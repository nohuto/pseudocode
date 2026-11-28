/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180289140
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
 *     ?IsLaptop@@YAHXZ @ 0x1800FC780 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  BOOL v3; // r14d
  unsigned int v4; // ebx
  HLOCAL v5; // rax
  int v6; // edi
  unsigned __int8 *v7; // r14
  void *v8; // r13
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v10; // rax
  unsigned __int8 *v11; // r10
  unsigned __int8 *v12; // r15
  size_t v13; // rsi
  HANDLE v14; // rax
  void *v15; // rax
  void *v16; // r12
  unsigned int v17; // r14d
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  void *v34; // rbx
  HANDLE v35; // rax
  void *v36; // rbx
  HANDLE v37; // rax
  HANDLE v38; // rax
  HANDLE v39; // rax
  unsigned __int8 *v40; // r14
  void *v41; // r13
  HANDLE v42; // rax
  unsigned __int8 *v43; // rax
  unsigned __int8 *v44; // r15
  size_t v45; // rsi
  HANDLE v46; // rax
  void *v47; // rax
  void *v48; // r12
  unsigned int v49; // r14d
  unsigned int v50; // r11d
  int v51; // eax
  unsigned int v52; // r11d
  int v53; // r9d
  int v54; // eax
  unsigned int v55; // r11d
  int v56; // r9d
  int v57; // eax
  int v58; // r9d
  unsigned int v59; // ebx
  HANDLE v60; // rax
  void *v61; // rax
  unsigned int *v62; // r9
  unsigned int v63; // r11d
  _DWORD *v64; // rcx
  int v65; // r9d
  int v66; // eax
  int v67; // r10d
  int v68; // eax
  int v69; // eax
  int v70; // r10d
  int v71; // eax
  int v72; // r9d
  int v73; // eax
  int v74; // r10d
  int v75; // eax
  int v76; // r9d
  unsigned int v77; // ebx
  HANDLE v78; // rax
  void *v79; // rax
  unsigned int *v80; // r9
  unsigned int v81; // r11d
  _DWORD *v82; // rcx
  int v83; // eax
  int v84; // edx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  void *v91; // rcx
  __int64 v92; // r12
  int v93; // eax
  int v94; // edx
  int *v95; // r9
  int v96; // eax
  __int64 v97; // rcx
  unsigned __int64 v98; // r9
  unsigned int v99; // r10d
  int v100; // r11d
  __int64 v101; // rdx
  unsigned int *v102; // r9
  void *v103; // rcx
  int v104; // eax
  size_t v105; // rdx
  int *v106; // r9
  int v107; // eax
  unsigned __int64 v108; // r9
  unsigned int v109; // r10d
  int v110; // r11d
  _DWORD *v111; // r9
  _QWORD *v112; // rax
  int v113; // eax
  int v114; // edx
  int v115; // r10d
  int v116; // ebx
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int v124; // eax
  int v125; // edx
  int *v126; // r9
  int v127; // eax
  unsigned __int64 v128; // r9
  unsigned int v129; // r10d
  int v130; // r11d
  _DWORD *v131; // r9
  _DWORD *v132; // rcx
  int v133; // eax
  int v134; // edx
  int *v135; // r9
  int v136; // eax
  unsigned __int64 v137; // r9
  unsigned int v138; // r10d
  int v139; // r11d
  _DWORD *v140; // r9
  _DWORD *v141; // rcx
  int v142; // eax
  unsigned int v143; // ecx
  int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // r9d
  int v148; // eax
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
  int v157; // eax
  unsigned __int8 *v158; // r13
  unsigned int v159; // r14d
  unsigned int v160; // r15d
  unsigned int *v161; // r12
  int v162; // edi
  unsigned int v163; // eax
  unsigned int v164; // ebx
  HANDLE v165; // rax
  char *v166; // rax
  char *v167; // rbx
  __int64 v168; // rdx
  void *v169; // rcx
  HANDLE v170; // rax
  _QWORD *v171; // rsi
  int v172; // edi
  unsigned __int64 v173; // rdi
  _BYTE *v174; // rax
  char *v175; // r12
  unsigned __int8 v176; // dl
  unsigned __int64 i; // rcx
  int v178; // ebx
  unsigned __int8 *v179; // r11
  _BYTE *v180; // r14
  unsigned int v181; // r8d
  int v182; // r13d
  int v183; // r9d
  int v184; // ebx
  char v185; // r8
  int v186; // eax
  unsigned int v187; // ebx
  int v188; // eax
  int v189; // eax
  unsigned __int64 v190; // r15
  int v191; // esi
  unsigned __int8 *v192; // r12
  _BYTE *v193; // r14
  int v194; // r11d
  int v195; // r10d
  int v196; // eax
  int v197; // r11d
  int v198; // r10d
  int v199; // ebx
  unsigned int v200; // r9d
  int v201; // ebx
  int v202; // r9d
  int v203; // ebx
  unsigned int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  unsigned int v211; // ebx
  unsigned int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  int v220; // r9d
  unsigned int v221; // ebx
  int v222; // r9d
  unsigned int v223; // edi
  HANDLE v224; // rax
  _DWORD *v225; // rax
  _DWORD *v226; // rbx
  HANDLE v227; // rax
  void *v228; // rax
  HANDLE v229; // rax
  _OWORD *v230; // rax
  HANDLE v231; // rax
  _QWORD *v232; // rax
  void *v233; // r14
  HANDLE v234; // rax
  void *v235; // r14
  HANDLE v236; // rax
  void *v237; // r14
  HANDLE v238; // rax
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  void *v246; // rbx
  HANDLE v247; // rax
  HANDLE v248; // rax
  const void **v249; // rsi
  int v250; // ecx
  int v251; // edi
  unsigned int v252; // eax
  unsigned int v253; // ebx
  HANDLE v254; // rax
  _DWORD *v255; // rax
  void *v256; // rbx
  int v257; // eax
  SIZE_T v258; // rcx
  int v259; // eax
  SIZE_T v260; // rcx
  int v261; // eax
  HANDLE v262; // rax
  int v263; // ebx
  int v264; // eax
  int v265; // ecx
  unsigned int v266; // eax
  int v267; // eax
  unsigned int v268; // r9d
  unsigned int *v269; // rcx
  unsigned int v270; // esi
  int v271; // r10d
  int v272; // r10d
  SIZE_T v273; // rax
  unsigned int *v274; // rcx
  unsigned int v275; // esi
  int v276; // r9d
  int v277; // r10d
  int v278; // r10d
  SIZE_T v279; // rax
  bool v280; // zf
  int v281; // ecx
  int v282; // r11d
  unsigned int v283; // eax
  unsigned int v284; // ebx
  int v285; // edi
  HANDLE v286; // rax
  unsigned int *v287; // rax
  signed int LastError; // eax
  unsigned int v289; // edx
  FARPROC ProcAddress; // rax
  int v291; // eax
  _QWORD *v292; // rsi
  signed int v293; // edi
  SIZE_T v294; // r13
  unsigned __int64 v295; // r14
  unsigned __int64 v296; // r8
  unsigned __int64 v297; // rax
  unsigned int v298; // ecx
  SIZE_T v299; // r10
  unsigned __int64 v300; // r15
  unsigned int v301; // eax
  unsigned int v302; // r8d
  unsigned __int64 v303; // rcx
  unsigned int v304; // eax
  unsigned int v305; // r9d
  SIZE_T v306; // r12
  __int64 v307; // r8
  unsigned int v308; // eax
  unsigned int v309; // ecx
  unsigned int v310; // eax
  int v311; // r8d
  HANDLE v312; // rax
  _QWORD *v313; // rax
  _QWORD *v314; // rbx
  HANDLE v315; // rax
  void *v316; // rax
  HANDLE v317; // rax
  size_t v318; // r14
  void *v319; // rax
  void *v320; // r14
  HANDLE v321; // rax
  void *v322; // rax
  void *v323; // r14
  HANDLE v324; // rax
  void *v325; // r14
  HANDLE v326; // rax
  void *v327; // r14
  HANDLE v328; // rax
  HANDLE v329; // rax
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  HANDLE v336; // rax
  int v337; // edi
  unsigned __int8 *v338; // rsi
  unsigned __int64 v339; // r14
  DirectUI *v340; // rax
  void *v341; // rdx
  DirectUI *v342; // r15
  unsigned __int8 *v343; // r11
  DirectUI *v344; // r12
  int v345; // esi
  unsigned int v346; // ebx
  int v347; // r8d
  char v348; // r9
  int v349; // eax
  unsigned int v350; // esi
  int v351; // eax
  int v352; // eax
  unsigned __int64 v353; // r13
  unsigned __int8 *v354; // r14
  int v355; // r15d
  _BYTE *v356; // r12
  int v357; // r11d
  int v358; // r10d
  int v359; // eax
  int v360; // r11d
  int v361; // ebx
  unsigned int v362; // r10d
  unsigned int v363; // esi
  int v364; // ebx
  unsigned int v365; // esi
  int v366; // ebx
  int v367; // esi
  unsigned int v368; // ebx
  int v369; // esi
  int v370; // ebx
  int v371; // esi
  unsigned int v372; // ebx
  int v373; // esi
  int v374; // ebx
  unsigned int v375; // r9d
  int v376; // ebx
  int v377; // r9d
  int v378; // ebx
  int v379; // r9d
  unsigned int v380; // r8d
  int v381; // r9d
  int v382; // r8d
  int v383; // r9d
  unsigned int v384; // r8d
  int v385; // r9d
  int v386; // ecx
  unsigned __int64 j; // rax
  DirectUI *v388; // rbx
  int v389; // esi
  HANDLE v390; // rax
  int v391; // r13d
  int v392; // edx
  int v393; // edi
  __int64 v394; // rdx
  unsigned int v395; // r11d
  SIZE_T v396; // r14
  int v397; // edx
  __int64 v398; // r9
  void *v399; // r10
  void *v400; // rbx
  void *v401; // r15
  unsigned int v402; // r12d
  SIZE_T v403; // r9
  void *v404; // r11
  int *v405; // r9
  unsigned __int64 v406; // r11
  int v407; // eax
  unsigned __int64 v408; // r9
  unsigned int v409; // r10d
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  _QWORD *v413; // rsi
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  _QWORD *v425; // rsi
  void *v426; // rbx
  HANDLE v427; // rax
  void *v428; // rbx
  HANDLE v429; // rax
  void *v430; // rbx
  HANDLE v431; // rax
  HANDLE v432; // rax
  void *v433; // rbx
  HANDLE v434; // rax
  int v435; // r9d
  int *v436; // rax
  unsigned __int64 v437; // rcx
  unsigned int v438; // r10d
  int v439; // eax
  int v440; // r9d
  int v441; // r9d
  _QWORD *v442; // rax
  unsigned __int64 v443; // rcx
  unsigned int v444; // r10d
  int v445; // eax
  int v446; // r9d
  int v447; // r9d
  _DWORD *v448; // rax
  unsigned __int64 v449; // rcx
  unsigned int v450; // r10d
  int v451; // r9d
  int v452; // r10d
  const void *v453; // rbx
  unsigned __int64 v454; // rcx
  unsigned int v455; // r11d
  int v456; // r9d
  int v457; // r9d
  _DWORD *v458; // rax
  unsigned int *v459; // rcx
  unsigned int v460; // esi
  unsigned int v461; // r10d
  unsigned int v462; // r11d
  int v463; // r9d
  int v464; // r9d
  _DWORD *v465; // rax
  int v466; // ecx
  int *v467; // r10
  unsigned __int64 v468; // r10
  int v469; // eax
  unsigned int v470; // r9d
  int v471; // r11d
  int v472; // ebx
  _DWORD *v473; // r10
  void *v474; // rcx
  unsigned int v475; // r11d
  int *v476; // r10
  unsigned __int64 v477; // r10
  int v478; // eax
  unsigned int v479; // r9d
  int v480; // r11d
  int v481; // ebx
  unsigned int *v482; // r10
  void *v483; // rcx
  unsigned int v484; // r11d
  int *v485; // r10
  unsigned __int64 v486; // r10
  int v487; // eax
  unsigned int v488; // r9d
  int v489; // r11d
  _DWORD *v490; // r10
  _QWORD *v491; // rax
  unsigned int v492; // ecx
  unsigned int v493; // r9d
  unsigned __int8 *v494; // rbx
  unsigned int v495; // r15d
  int v496; // r13d
  unsigned __int8 *v497; // r12
  int v498; // esi
  unsigned int v499; // eax
  unsigned int v500; // ebx
  HANDLE v501; // rax
  char *v502; // rax
  char *v503; // rbx
  __int64 v504; // rdx
  size_t v505; // rcx
  HANDLE v506; // rax
  int v507; // esi
  _QWORD *v508; // r14
  int v509; // esi
  size_t v510; // rsi
  _BYTE *v511; // rax
  char *v512; // r13
  unsigned __int8 v513; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v515; // r15
  int v516; // ebx
  _BYTE *v517; // r11
  unsigned int v518; // r8d
  int v519; // r9d
  unsigned int v520; // ebx
  int v521; // r12d
  char v522; // r8
  int v523; // eax
  unsigned int v524; // ebx
  int v525; // eax
  int v526; // eax
  size_t v527; // r12
  int v528; // r14d
  _BYTE *v529; // rsi
  int v530; // r13d
  unsigned __int8 *v531; // r15
  int v532; // r11d
  int v533; // r10d
  int v534; // eax
  int v535; // r11d
  int v536; // r10d
  int v537; // ebx
  unsigned int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  int v541; // ebx
  unsigned int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  int v547; // ebx
  int v548; // r9d
  unsigned int v549; // ebx
  unsigned int v550; // r9d
  int v551; // ebx
  int v552; // r9d
  int v553; // ebx
  int v554; // r9d
  int v555; // ebx
  int v556; // r9d
  int v557; // ebx
  int v558; // r9d
  unsigned int v559; // ebx
  int v560; // r9d
  unsigned int v561; // esi
  HANDLE v562; // rax
  _DWORD *v563; // rax
  _DWORD *v564; // rbx
  HANDLE v565; // rax
  void *v566; // rax
  HANDLE v567; // rax
  _OWORD *v568; // rax
  HANDLE v569; // rax
  _QWORD *v570; // rax
  void *v571; // r15
  HANDLE v572; // rax
  void *v573; // r15
  HANDLE v574; // rax
  void *v575; // r15
  HANDLE v576; // rax
  HANDLE v577; // rax
  void *v578; // rbx
  HANDLE v579; // rax
  void *v580; // rbx
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  HANDLE v586; // rax
  const void **v587; // r14
  int v588; // esi
  unsigned int v589; // eax
  unsigned int v590; // ebx
  HANDLE v591; // rax
  _DWORD *v592; // rax
  void *v593; // rbx
  int v594; // eax
  void *v595; // rcx
  int v596; // eax
  void *v597; // rcx
  int v598; // eax
  HANDLE v599; // rax
  int v600; // ebx
  int v601; // eax
  int v602; // ecx
  unsigned int v603; // eax
  int v604; // eax
  unsigned int v605; // r9d
  unsigned int *v606; // rcx
  unsigned int v607; // r14d
  int v608; // r10d
  int v609; // r10d
  unsigned int *v610; // rax
  unsigned int v611; // ebx
  int v612; // esi
  HANDLE v613; // rax
  unsigned __int8 *v614; // rax
  unsigned int *v615; // rcx
  unsigned int v616; // r14d
  int v617; // r9d
  int v618; // r10d
  int v619; // r10d
  unsigned int *v620; // rax
  int v621; // r11d
  unsigned int v622; // eax
  signed int v623; // eax
  unsigned int v624; // edx
  FARPROC v625; // rax
  int v626; // eax
  _QWORD *v627; // r14
  signed int v628; // esi
  size_t v629; // r10
  unsigned __int64 v630; // r15
  unsigned __int64 v631; // r8
  unsigned int v632; // ecx
  unsigned int v633; // r11d
  unsigned __int64 v634; // r12
  unsigned int v635; // eax
  unsigned int v636; // r8d
  unsigned __int64 v637; // rcx
  unsigned __int64 v638; // rax
  unsigned int v639; // eax
  unsigned int v640; // r9d
  SIZE_T v641; // r13
  size_t v642; // r8
  unsigned int v643; // eax
  unsigned int v644; // ecx
  unsigned int v645; // eax
  int v646; // r8d
  HANDLE v647; // rax
  _QWORD *v648; // rax
  _QWORD *v649; // rbx
  HANDLE v650; // rax
  void *v651; // rax
  HANDLE v652; // rax
  size_t v653; // r15
  void *v654; // rax
  const void *v655; // r12
  HANDLE v656; // rax
  void *v657; // rax
  void *v658; // r15
  HANDLE v659; // rax
  void *v660; // r15
  HANDLE v661; // rax
  void *v662; // r15
  HANDLE v663; // rax
  HANDLE v664; // rax
  void *v665; // rbx
  HANDLE v666; // rax
  void *v667; // rbx
  HANDLE v668; // rax
  void *v669; // rbx
  HANDLE v670; // rax
  HANDLE v671; // rax
  DirectUI *v672; // rbx
  int v673; // esi
  unsigned __int8 *v674; // r14
  __int64 v675; // r15
  size_t v676; // r15
  DirectUI *v677; // rax
  unsigned __int64 v678; // rdx
  DirectUI *v679; // r12
  unsigned __int8 *v680; // r10
  DirectUI *v681; // r9
  int v682; // r8d
  int v683; // r14d
  int v684; // r13d
  int v685; // r11d
  char v686; // bl
  int v687; // eax
  unsigned int v688; // r14d
  unsigned int v689; // ebx
  int v690; // eax
  int v691; // eax
  int v692; // r14d
  size_t v693; // rax
  int v694; // esi
  _BYTE *v695; // r12
  unsigned __int8 *v696; // r15
  size_t v697; // rdx
  int v698; // r11d
  int v699; // r10d
  int v700; // eax
  int v701; // r11d
  int v702; // ebx
  int v703; // r10d
  unsigned int v704; // r14d
  int v705; // ebx
  unsigned int v706; // r14d
  int v707; // ebx
  int v708; // r14d
  unsigned int v709; // ebx
  int v710; // r14d
  int v711; // ebx
  int v712; // r14d
  unsigned int v713; // ebx
  int v714; // r14d
  int v715; // ebx
  unsigned int v716; // r9d
  int v717; // ebx
  int v718; // r9d
  int v719; // ebx
  int v720; // r9d
  unsigned int v721; // r8d
  int v722; // r9d
  int v723; // r8d
  int v724; // r9d
  unsigned int v725; // r8d
  int v726; // r9d
  int v727; // ecx
  size_t m; // rax
  int v729; // r14d
  HANDLE v730; // rax
  int v731; // edx
  int v732; // esi
  __int64 v733; // rdx
  unsigned int v734; // r11d
  SIZE_T v735; // r15
  int v736; // edx
  __int64 v737; // r9
  void *v738; // r10
  const void *v739; // rbx
  void *v740; // r12
  unsigned int v741; // r13d
  size_t v742; // r9
  size_t v743; // r11
  int *v744; // r9
  SIZE_T v745; // r11
  int v746; // eax
  unsigned __int64 v747; // r9
  unsigned int v748; // r10d
  HANDLE v749; // rax
  void *v750; // r14
  HANDLE v751; // rax
  _QWORD *v752; // r14
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  HANDLE v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  _QWORD *v764; // r14
  void *v765; // rbx
  HANDLE v766; // rax
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  unsigned int *v774; // rbx
  unsigned int v775; // r9d
  int v776; // r10d
  __int64 v777; // r11
  int *v778; // rax
  int v779; // r9d
  int v780; // r9d
  _QWORD *v781; // rax
  void *v782; // rbx
  HANDLE v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  HANDLE v786; // rax
  HANDLE v787; // rax
  int v788; // ebx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v791; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 *v792; // [rsp+48h] [rbp-C0h]
  SIZE_T v793; // [rsp+50h] [rbp-B8h] BYREF
  void *n; // [rsp+58h] [rbp-B0h] BYREF
  size_t v795; // [rsp+60h] [rbp-A8h] BYREF
  size_t v796; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  int v798; // [rsp+78h] [rbp-90h]
  int v799; // [rsp+7Ch] [rbp-8Ch]
  int v800; // [rsp+80h] [rbp-88h]
  int v801; // [rsp+84h] [rbp-84h]
  int v802; // [rsp+88h] [rbp-80h]
  int v803; // [rsp+8Ch] [rbp-7Ch]
  unsigned __int8 v804; // [rsp+90h] [rbp-78h]
  int v805; // [rsp+94h] [rbp-74h]
  unsigned int v806; // [rsp+98h] [rbp-70h]
  void *v807; // [rsp+A0h] [rbp-68h] BYREF
  size_t v808; // [rsp+A8h] [rbp-60h] BYREF
  void *v809; // [rsp+B0h] [rbp-58h]
  unsigned int v810; // [rsp+B8h] [rbp-50h]
  LPVOID v811; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v813; // [rsp+D0h] [rbp-38h]
  unsigned int v814; // [rsp+D4h] [rbp-34h]
  void *v815; // [rsp+D8h] [rbp-30h] BYREF
  int v816; // [rsp+E0h] [rbp-28h]
  SIZE_T v817; // [rsp+E8h] [rbp-20h] BYREF
  void *v818; // [rsp+F0h] [rbp-18h] BYREF
  int v819; // [rsp+F8h] [rbp-10h]
  unsigned int v820; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v821; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v822; // [rsp+104h] [rbp-4h]
  unsigned int v823; // [rsp+108h] [rbp+0h]
  unsigned __int64 v824; // [rsp+110h] [rbp+8h]
  LPVOID v825; // [rsp+118h] [rbp+10h]
  int v826; // [rsp+120h] [rbp+18h]
  int v827; // [rsp+124h] [rbp+1Ch]
  LPVOID v828; // [rsp+128h] [rbp+20h] BYREF
  int v829; // [rsp+130h] [rbp+28h]
  unsigned int v830; // [rsp+134h] [rbp+2Ch]
  int v831; // [rsp+138h] [rbp+30h]
  int v832; // [rsp+140h] [rbp+38h]
  int v833; // [rsp+144h] [rbp+3Ch]
  int v834; // [rsp+148h] [rbp+40h]
  int v835; // [rsp+14Ch] [rbp+44h]
  unsigned int v836; // [rsp+150h] [rbp+48h]
  unsigned int v837; // [rsp+154h] [rbp+4Ch] BYREF
  LPVOID v838; // [rsp+158h] [rbp+50h]
  LPVOID v839; // [rsp+160h] [rbp+58h]
  int v840; // [rsp+168h] [rbp+60h]
  int v841; // [rsp+16Ch] [rbp+64h]
  int v842; // [rsp+170h] [rbp+68h]
  unsigned int v843; // [rsp+174h] [rbp+6Ch] BYREF
  int v844; // [rsp+178h] [rbp+70h]
  int v845; // [rsp+17Ch] [rbp+74h]
  DirectUI *v846; // [rsp+180h] [rbp+78h]
  DirectUI *v847; // [rsp+188h] [rbp+80h]
  unsigned int v848; // [rsp+190h] [rbp+88h]
  unsigned int v849; // [rsp+194h] [rbp+8Ch]
  unsigned int v850; // [rsp+198h] [rbp+90h]
  int v851; // [rsp+19Ch] [rbp+94h]
  int v852; // [rsp+1A0h] [rbp+98h]
  unsigned int v853; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v854; // [rsp+1A8h] [rbp+A0h]
  int v855; // [rsp+1ACh] [rbp+A4h]
  unsigned int v856; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v857; // [rsp+1B4h] [rbp+ACh] BYREF
  unsigned __int64 v858; // [rsp+1B8h] [rbp+B0h]
  LPVOID v859; // [rsp+1C0h] [rbp+B8h]
  LPVOID v860; // [rsp+1C8h] [rbp+C0h]
  LPVOID v861; // [rsp+1D0h] [rbp+C8h]
  int v862; // [rsp+1D8h] [rbp+D0h]
  int v863; // [rsp+1DCh] [rbp+D4h]
  unsigned int v864; // [rsp+1E0h] [rbp+D8h]
  LPVOID v865; // [rsp+1E8h] [rbp+E0h]
  int v866; // [rsp+1F0h] [rbp+E8h]
  int v867; // [rsp+1F8h] [rbp+F0h]
  int v868; // [rsp+200h] [rbp+F8h]
  int v869; // [rsp+204h] [rbp+FCh]
  unsigned int v870; // [rsp+208h] [rbp+100h]
  int v871; // [rsp+20Ch] [rbp+104h]
  int v872; // [rsp+210h] [rbp+108h]
  int v873; // [rsp+214h] [rbp+10Ch]
  int v874; // [rsp+218h] [rbp+110h]
  LPVOID v875; // [rsp+220h] [rbp+118h]
  int v876; // [rsp+228h] [rbp+120h]
  int v877; // [rsp+22Ch] [rbp+124h]
  int v878; // [rsp+230h] [rbp+128h]
  int *v879; // [rsp+238h] [rbp+130h] BYREF
  int v880; // [rsp+240h] [rbp+138h]
  int v881; // [rsp+248h] [rbp+140h]
  int v882; // [rsp+250h] [rbp+148h]
  int v883; // [rsp+254h] [rbp+14Ch]
  int v884; // [rsp+258h] [rbp+150h]
  int v885; // [rsp+25Ch] [rbp+154h]
  unsigned __int64 v886; // [rsp+260h] [rbp+158h]
  unsigned __int64 v887; // [rsp+268h] [rbp+160h]
  size_t Size; // [rsp+270h] [rbp+168h]
  unsigned __int64 v889; // [rsp+278h] [rbp+170h]
  size_t v890; // [rsp+280h] [rbp+178h]
  size_t v891; // [rsp+288h] [rbp+180h]
  unsigned __int64 v892; // [rsp+290h] [rbp+188h]
  size_t v893; // [rsp+298h] [rbp+190h]
  void *v894; // [rsp+2A0h] [rbp+198h]
  int *v895; // [rsp+2A8h] [rbp+1A0h]
  size_t v896; // [rsp+2B0h] [rbp+1A8h]
  void *v897; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v898; // [rsp+2C0h] [rbp+1B8h]
  SIZE_T v899; // [rsp+2C8h] [rbp+1C0h]
  __int64 *v900; // [rsp+2D0h] [rbp+1C8h]
  int v901; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int8 *v902; // [rsp+2E0h] [rbp+1D8h]
  __int64 v903; // [rsp+2E8h] [rbp+1E0h]
  unsigned int *v904; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v905; // [rsp+2F8h] [rbp+1F0h]
  HMODULE phModule; // [rsp+300h] [rbp+1F8h] BYREF
  int *v907; // [rsp+308h] [rbp+200h]
  _QWORD *v908; // [rsp+310h] [rbp+208h]
  _DWORD *v909; // [rsp+318h] [rbp+210h]
  const void *v910; // [rsp+320h] [rbp+218h]
  _DWORD *v911; // [rsp+328h] [rbp+220h]
  _DWORD *v912; // [rsp+330h] [rbp+228h]
  __int64 v913; // [rsp+338h] [rbp+230h]
  void *v914; // [rsp+340h] [rbp+238h]
  void *v915; // [rsp+348h] [rbp+240h]
  unsigned __int64 v916; // [rsp+350h] [rbp+248h]
  unsigned __int64 v917; // [rsp+358h] [rbp+250h]
  __int64 v918; // [rsp+360h] [rbp+258h]
  SIZE_T v919; // [rsp+368h] [rbp+260h]
  __int64 *v920; // [rsp+370h] [rbp+268h]
  __int64 v921; // [rsp+378h] [rbp+270h]
  unsigned __int8 *v922; // [rsp+380h] [rbp+278h]
  __int64 v923; // [rsp+388h] [rbp+280h]
  unsigned int *v924; // [rsp+390h] [rbp+288h]
  unsigned int *v925; // [rsp+398h] [rbp+290h]
  HMODULE hModule; // [rsp+3A0h] [rbp+298h] BYREF
  int v927; // [rsp+3A8h] [rbp+2A0h]
  unsigned int v928; // [rsp+3ACh] [rbp+2A4h]
  void *Src; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v930[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v931; // [rsp+3C8h] [rbp+2C0h]
  unsigned int v932; // [rsp+3CCh] [rbp+2C4h]
  int v933; // [rsp+3D0h] [rbp+2C8h]
  _QWORD v934[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  unsigned int v935; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v936; // [rsp+3ECh] [rbp+2E4h]
  int v937; // [rsp+3F0h] [rbp+2E8h]
  int *v938; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v939; // [rsp+400h] [rbp+2F8h]
  __int64 v940; // [rsp+408h] [rbp+300h]
  int v941; // [rsp+410h] [rbp+308h]

  v2 = a2;
  v895 = a2;
  v852 = IsLaptop();
  v3 = v852;
  v4 = 0;
  if ( !v852 )
    goto LABEL_1066;
  v941 = 0;
  v879 = 0LL;
  v827 = 0;
  v851 = 0;
  v828 = 0LL;
  v840 = 0;
  v850 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v828, (__int64)v5);
  v894 = v828;
  if ( !v828 )
  {
    v6 = -2147024882;
LABEL_1049:
    v788 = v832;
    goto LABEL_1050;
  }
  v855 = 0;
  v7 = 0LL;
  v826 = 0;
  v8 = 0LL;
  v796 = 0LL;
  lpMem = 0LL;
  Src = &unk_1805EC690;
  v824 = 0LL;
  v825 = 0LL;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v844 = -1;
  v11 = 0LL;
  v12 = (unsigned __int8 *)v10;
  if ( !v10 )
  {
    v6 = -1073741801;
    goto LABEL_28;
  }
  memcpy_0(v10, Src, Size);
  v13 = (unsigned int)Size;
  v7 = v12;
  v792 = v12;
  v897 = &unk_1805EC5E0;
  v896 = 8LL;
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, 8uLL);
  v11 = 0LL;
  v16 = v15;
  if ( !v15 )
  {
    v6 = -1073741801;
    goto LABEL_28;
  }
  memcpy_0(v15, v897, v896);
  v17 = v896;
  v8 = v16;
  n = v16;
  v889 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v18 = RtlUIntAdd(4u, 4, &v791);
  v19 = v816;
  v6 = v18;
  if ( v18 >= 0 )
    v19 = v791;
  v816 = v19;
  if ( v18 < 0 )
    goto LABEL_26;
  v20 = RtlUIntAdd(0, v19, &dwBytes);
  v6 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_26;
  v21 = RtlUIntAdd(4u, v13, &v791);
  v6 = v21;
  if ( v21 >= 0 )
    v22 = v791;
  v816 = v22;
  if ( v21 < 0 )
    goto LABEL_26;
  v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
  v6 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_26;
  v25 = RtlUIntAdd(4u, v17, &v791);
  v6 = v25;
  if ( v25 >= 0 )
    v26 = v791;
  v816 = v26;
  if ( v25 < 0 )
    goto LABEL_26;
  v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
  v6 = v28 | v27;
  if ( (v28 | v27) < 0 )
    goto LABEL_26;
  v29 = RtlUIntAdd(4u, 8, &v791);
  v6 = v29;
  if ( v29 >= 0 )
    v30 = v791;
  v816 = v30;
  if ( v29 < 0 )
    goto LABEL_26;
  v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
  v6 = v33 | v31;
  if ( (v33 | v31) < 0 )
    goto LABEL_26;
  if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v32, &pcchLength) < 0 )
  {
    v6 = -1073741762;
LABEL_26:
    v11 = 0LL;
    goto LABEL_27;
  }
  v66 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v791);
  v6 = v66;
  if ( v66 >= 0 )
    v67 = v791;
  v816 = v67;
  if ( v66 < 0 )
    goto LABEL_26;
  v68 = RtlUIntAdd(dwBytes, v67, &dwBytes);
  v6 = v68 | 0x10000000;
  if ( v68 < 0 )
    goto LABEL_26;
  v69 = RtlUIntAdd(4u, 4, &v791);
  v6 = v69;
  if ( v69 >= 0 )
    v70 = v791;
  v816 = v70;
  if ( v69 < 0 )
    goto LABEL_26;
  v71 = RtlUIntAdd(dwBytes, v70, &dwBytes);
  v6 = v72 | v71;
  if ( (v72 | v71) < 0 )
    goto LABEL_26;
  v73 = RtlUIntAdd(4u, 4, &v791);
  v6 = v73;
  if ( v73 >= 0 )
    v74 = v791;
  v816 = v74;
  if ( v73 < 0 )
    goto LABEL_26;
  v75 = RtlUIntAdd(dwBytes, v74, &dwBytes);
  v6 = v76 | v75;
  if ( (v76 | v75) < 0 )
    goto LABEL_26;
  HIDWORD(v796) = dwBytes;
  v77 = dwBytes;
  v78 = GetProcessHeap();
  v79 = HeapAlloc(v78, 8u, v77);
  v11 = 0LL;
  if ( !v79 )
  {
    v6 = -1073741801;
    goto LABEL_27;
  }
  lpMem = v79;
  LODWORD(v796) = 0;
  v866 = 0;
  v6 = RtlULongLongAdd((unsigned __int64)v79, 4LL, &v818);
  if ( v6 >= 0 )
  {
    if ( v80 + 2 > (unsigned int *)((char *)v80 + HIDWORD(v796)) )
    {
LABEL_72:
      v6 = -1073741789;
      goto LABEL_27;
    }
    v82 = v818;
    *v80 = v81;
    *v82 = v866;
    LODWORD(v796) = v796 + 1;
  }
  if ( v6 < 0 )
    goto LABEL_27;
  if ( (_DWORD)v13 )
  {
    if ( lpMem == v11 )
    {
      v83 = RtlUIntAdd(v81, v13, &v791);
      v84 = v845;
      v6 = v83;
      if ( v83 >= 0 )
        v84 = v791;
      v845 = v84;
      if ( v83 >= 0 )
      {
        v6 = RtlUIntAdd(HIDWORD(v796), v84, (_DWORD *)&v796 + 1);
        if ( v6 >= 0 )
        {
          LODWORD(v796) = v796 + 1;
          goto LABEL_93;
        }
      }
    }
    else
    {
      v85 = (int *)lpMem;
      v795 = (size_t)lpMem;
      if ( (unsigned int)v796 <= (unsigned int)v11 )
      {
LABEL_88:
        v6 = RtlULongLongAdd((unsigned __int64)v85, 4LL, &v818);
        if ( v6 < 0 )
          goto LABEL_92;
        if ( (char *)v90 + v13 + 4 > (char *)lpMem + HIDWORD(v796) )
          goto LABEL_72;
        v91 = v818;
        *v90 = v13;
        memcpy_0(v91, v12, v13);
        LODWORD(v796) = v796 + 1;
      }
      else
      {
        while ( 1 )
        {
          v86 = RtlUIntAdd(4u, *v85, &v791);
          v6 = v86;
          if ( v86 >= 0 )
            v88 = v791;
          v845 = v88;
          if ( v86 < 0 )
            break;
          v6 = RtlULongLongAdd(v87, v88, &v795);
          if ( v6 < 0 )
            break;
          v85 = (int *)v795;
          if ( v89 + 1 >= (unsigned int)v796 )
            goto LABEL_88;
        }
      }
      v11 = 0LL;
    }
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_92:
  if ( v6 < 0 )
    goto LABEL_27;
LABEL_93:
  if ( !v17 )
  {
    v6 = -1073741811;
    goto LABEL_111;
  }
  if ( lpMem != v11 )
  {
    v95 = (int *)lpMem;
    v795 = (size_t)lpMem;
    if ( (unsigned int)v796 > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v96 = RtlUIntAdd(4u, *v95, &v791);
        v6 = v96;
        if ( v96 >= 0 )
          v99 = v791;
        v829 = v99;
        if ( v96 < 0 )
          break;
        v6 = RtlULongLongAdd(v98, v99, &v795);
        if ( v6 < 0 )
          goto LABEL_110;
        v95 = (int *)v795;
        if ( v100 + 1 >= (unsigned int)v796 )
          goto LABEL_107;
      }
      v11 = 0LL;
      v92 = v97;
      goto LABEL_115;
    }
LABEL_107:
    v6 = RtlULongLongAdd((unsigned __int64)v95, 4LL, &v818);
    if ( v6 < 0 )
    {
      v92 = v101;
      goto LABEL_115;
    }
    if ( (char *)v102 + v17 + 4 > (char *)lpMem + HIDWORD(v796) )
      goto LABEL_72;
    v103 = v818;
    *v102 = v17;
    memcpy_0(v103, v16, v17);
    LODWORD(v796) = v796 + 1;
LABEL_110:
    v11 = 0LL;
LABEL_111:
    v92 = 4LL;
    goto LABEL_115;
  }
  v92 = 4LL;
  v93 = RtlUIntAdd(4u, v17, &v791);
  v94 = v829;
  v6 = v93;
  if ( v93 >= 0 )
    v94 = v791;
  v829 = v94;
  if ( v93 >= 0 )
  {
    v6 = RtlUIntAdd(HIDWORD(v796), v94, (_DWORD *)&v796 + 1);
    if ( v6 >= 0 )
    {
      LODWORD(v796) = v796 + 1;
      goto LABEL_116;
    }
  }
LABEL_115:
  if ( v6 < 0 )
    goto LABEL_27;
LABEL_116:
  v898 = v889;
  if ( lpMem == v11 )
  {
    v104 = RtlUIntAdd(v92, 8, &v791);
    v105 = v830;
    v6 = v104;
    if ( v104 >= 0 )
      v105 = (unsigned int)v791;
    v830 = v105;
    if ( v104 >= 0 )
    {
      v6 = RtlUIntAdd(HIDWORD(v796), v105, (_DWORD *)&v796 + 1);
      if ( v6 >= 0 )
      {
        LODWORD(v796) = v796 + 1;
        goto LABEL_133;
      }
    }
  }
  else
  {
    v106 = (int *)lpMem;
    v795 = (size_t)lpMem;
    if ( (unsigned int)v796 <= (unsigned int)v11 )
    {
LABEL_128:
      v6 = RtlULongLongAdd((unsigned __int64)v106, v92, &v818);
      if ( v6 >= 0 )
      {
        if ( v111 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v796)) )
          goto LABEL_72;
        v112 = v818;
        *v111 = 8;
        *v112 = v898;
        LODWORD(v796) = v796 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v107 = RtlUIntAdd(v92, *v106, &v791);
        v6 = v107;
        if ( v107 >= 0 )
          v109 = v791;
        v830 = v109;
        if ( v107 < 0 )
          break;
        v6 = RtlULongLongAdd(v108, v109, &v795);
        if ( v6 < 0 )
          break;
        v106 = (int *)v795;
        if ( v110 + 1 >= (unsigned int)v796 )
          goto LABEL_128;
      }
      v11 = 0LL;
    }
  }
  if ( v6 < 0 )
    goto LABEL_27;
LABEL_133:
  if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v105, &v795) < 0 )
  {
    v6 = -1073741762;
    goto LABEL_27;
  }
  v6 = RtlULongLongAdd(v795, 1LL, &v795);
  if ( v6 >= 0 )
  {
    if ( 2 * (_DWORD)v795 )
    {
      if ( lpMem == v11 )
      {
        v113 = RtlUIntAdd(v92, 2 * (int)v795, &v791);
        v114 = v833;
        v6 = v113;
        if ( v113 >= 0 )
          v114 = v791;
        v833 = v114;
        if ( v113 >= 0 )
        {
          v6 = RtlUIntAdd(HIDWORD(v796), v114, (_DWORD *)&v796 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v796) = v796 + 1;
            v6 = v115;
          }
        }
      }
      else
      {
        v116 = (int)v11;
        v117 = (int *)lpMem;
        v795 = (size_t)lpMem;
        if ( (unsigned int)v796 <= (unsigned int)v11 )
        {
LABEL_149:
          v6 = RtlULongLongAdd((unsigned __int64)v117, v92, &v818);
          if ( v6 >= 0 )
          {
            if ( (char *)v121 + v122 + 4 <= (char *)lpMem + HIDWORD(v796) )
            {
              v123 = v818;
              *v121 = v122;
              memcpy_0(v123, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v122);
              LODWORD(v796) = v796 + 1;
            }
            else
            {
              v6 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v118 = RtlUIntAdd(v92, *v117, &v791);
            v6 = v118;
            if ( v118 >= 0 )
              v120 = v791;
            v833 = v120;
            if ( v118 < 0 )
              break;
            v6 = RtlULongLongAdd(v119, v120, &v795);
            if ( v6 < 0 )
              break;
            v117 = (int *)v795;
            if ( ++v116 >= (unsigned int)v796 )
              goto LABEL_149;
          }
        }
      }
    }
    else
    {
      v6 = -1073741811;
    }
    v11 = 0LL;
  }
  if ( v6 < 0 )
  {
LABEL_27:
    v7 = v12;
    goto LABEL_28;
  }
  v867 = v840;
  if ( lpMem == v11 )
  {
    v124 = RtlUIntAdd(v92, v92, &v791);
    v125 = v834;
    v6 = v124;
    if ( v124 >= 0 )
      v125 = v791;
    v834 = v125;
    if ( v124 >= 0 )
    {
      v6 = RtlUIntAdd(HIDWORD(v796), v125, (_DWORD *)&v796 + 1);
      if ( v6 >= 0 )
      {
        LODWORD(v796) = v796 + 1;
        goto LABEL_174;
      }
    }
  }
  else
  {
    v126 = (int *)lpMem;
    v795 = (size_t)lpMem;
    if ( (unsigned int)v796 <= (unsigned int)v11 )
    {
LABEL_168:
      v6 = RtlULongLongAdd((unsigned __int64)v126, v92, &v818);
      if ( v6 >= 0 )
      {
        if ( v131 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v796)) )
          goto LABEL_170;
        v132 = v818;
        *v131 = v92;
        *v132 = v867;
        LODWORD(v796) = v796 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v127 = RtlUIntAdd(v92, *v126, &v791);
        v6 = v127;
        if ( v127 >= 0 )
          v129 = v791;
        v834 = v129;
        if ( v127 < 0 )
          break;
        v6 = RtlULongLongAdd(v128, v129, &v795);
        if ( v6 < 0 )
          break;
        v126 = (int *)v795;
        if ( v130 + 1 >= (unsigned int)v796 )
          goto LABEL_168;
      }
      v11 = 0LL;
    }
  }
  if ( v6 < 0 )
    goto LABEL_27;
LABEL_174:
  v831 = v92;
  if ( lpMem != v11 )
  {
    v135 = (int *)lpMem;
    v795 = (size_t)lpMem;
    if ( (unsigned int)v796 > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v136 = RtlUIntAdd(v92, *v135, &v791);
        v6 = v136;
        if ( v136 >= 0 )
          v138 = v791;
        v835 = v138;
        if ( v136 < 0 )
          break;
        v6 = RtlULongLongAdd(v137, v138, &v795);
        if ( v6 < 0 )
          break;
        v135 = (int *)v795;
        if ( v139 + 1 >= (unsigned int)v796 )
          goto LABEL_186;
      }
      v11 = 0LL;
      goto LABEL_190;
    }
LABEL_186:
    v6 = RtlULongLongAdd((unsigned __int64)v135, v92, &v818);
    if ( v6 < 0 )
      goto LABEL_190;
    if ( v140 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v796)) )
    {
      v141 = v818;
      *v140 = v92;
      *v141 = v831;
      LODWORD(v796) = v796 + 1;
      goto LABEL_190;
    }
LABEL_170:
    v6 = -1073741789;
    goto LABEL_27;
  }
  v133 = RtlUIntAdd(v92, v92, &v791);
  v134 = v835;
  v6 = v133;
  if ( v133 >= 0 )
    v134 = v791;
  v835 = v134;
  if ( v133 >= 0 )
  {
    v6 = RtlUIntAdd(HIDWORD(v796), v134, (_DWORD *)&v796 + 1);
    if ( v6 >= 0 )
    {
      LODWORD(v796) = v796 + 1;
      goto LABEL_191;
    }
  }
LABEL_190:
  if ( v6 < 0 )
    goto LABEL_27;
LABEL_191:
  v142 = RtlUIntAdd(v92, v92, &v791);
  v144 = v819;
  v6 = v142;
  if ( v142 >= 0 )
    v144 = v791;
  v819 = v144;
  if ( v142 < 0 )
    goto LABEL_216;
  LODWORD(dwBytes) = v144;
  v145 = RtlUIntAdd(v143, 8, &v791);
  v147 = v146;
  v6 = v145;
  if ( v145 >= 0 )
    v147 = v791;
  v819 = v147;
  if ( v145 < 0 )
  {
LABEL_216:
    v11 = 0LL;
LABEL_217:
    v157 = v831;
    goto LABEL_218;
  }
  v148 = RtlUIntAdd(v146, v147, &dwBytes);
  v11 = 0LL;
  v6 = v148;
  if ( v148 < 0 )
    goto LABEL_217;
  v149 = RtlUIntAdd(v92, v92, &v791);
  v6 = v149;
  if ( v149 >= 0 )
    v150 = v791;
  v819 = v150;
  if ( v149 < 0 )
    goto LABEL_217;
  v6 = RtlUIntAdd(dwBytes, v150, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_217;
  v151 = RtlUIntAdd(v92, v92, &v791);
  v6 = v151;
  if ( v151 >= 0 )
    v152 = v791;
  v819 = v152;
  if ( v151 < 0 )
    goto LABEL_217;
  v6 = RtlUIntAdd(dwBytes, v152, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_217;
  v153 = RtlUIntAdd(v92, v92, &v791);
  v6 = v153;
  if ( v153 >= 0 )
    v154 = v791;
  v819 = v154;
  if ( v153 < 0 )
    goto LABEL_217;
  v6 = RtlUIntAdd(dwBytes, v154, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_217;
  v155 = RtlUIntAdd(v92, v92, &v791);
  v6 = v155;
  if ( v155 >= 0 )
    v156 = v791;
  v819 = v156;
  if ( v155 < 0 )
    goto LABEL_217;
  v6 = RtlUIntAdd(dwBytes, v156, &dwBytes);
  v157 = v831;
  if ( v6 >= 0 )
    v157 = dwBytes;
LABEL_218:
  LODWORD(v815) = v157;
  if ( v6 < 0 )
    goto LABEL_27;
  v158 = v11;
  pcchLength = (size_t)v11;
  v159 = (unsigned int)v11;
  v860 = v11;
  v838 = v11;
  v160 = (unsigned int)v11;
  v810 = (unsigned int)v11;
  v161 = (unsigned int *)v11;
  v795 = (size_t)v11;
  v813 = (unsigned int)v11;
  v839 = v11;
  v811 = v11;
  v822 = (unsigned int)v11;
  v886 = __rdtsc();
  v821 = 8;
  v162 = RtlUIntAdd(8u, SHIDWORD(v796), &v821);
  if ( v162 >= 0 )
  {
    v163 = (v821 + 7) & 0xFFFFFFF8;
    if ( v163 >= v821 )
    {
      v821 = (v821 + 7) & 0xFFFFFFF8;
      v164 = v163;
      v165 = GetProcessHeap();
      v166 = (char *)HeapAlloc(v165, 8u, v164);
      v11 = 0LL;
      v167 = v166;
      if ( v166 )
      {
        *(_DWORD *)v166 = v796;
        v807 = v166;
        v162 = RtlULongLongAdd((unsigned __int64)v166, 4LL, &v807);
        if ( v162 >= 0 )
        {
          v169 = v807;
          *(_DWORD *)v807 = HIDWORD(v796);
          v162 = RtlULongLongAdd((unsigned __int64)v169, v168, &v807);
          if ( v162 >= 0 )
          {
            *(_QWORD *)&v167[v821 - 8] = v886;
            memcpy_0(v807, lpMem, HIDWORD(v796));
            v159 = v821;
            v11 = 0LL;
            v158 = (unsigned __int8 *)v167;
            pcchLength = (size_t)v167;
            v167 = 0LL;
          }
        }
        if ( v167 )
        {
          v170 = GetProcessHeap();
          HeapFree(v170, 0, v167);
          v11 = 0LL;
        }
      }
      else
      {
        v162 = -1073741801;
      }
    }
    else
    {
      v162 = -1073741675;
    }
  }
  v6 = v162 | 0x10000000;
  if ( v6 < 0 )
    goto LABEL_522;
  v900 = (__int64 *)v11;
  v171 = v11;
  v918 = (__int64)v11;
  v902 = v11;
  v903 = (__int64)v11;
  v875 = v11;
  v899 = (SIZE_T)v11;
  v807 = v11;
  if ( v158 )
  {
    v173 = v159;
    if ( v159
      && (v791 = v159 + 8LL,
          v174 = DirectUI::HAlloc((DirectUI *)v791),
          v11 = 0LL,
          v793 = (SIZE_T)v174,
          (v175 = v174) != 0LL) )
    {
      v176 = 0;
      for ( i = 0LL; i < v159; ++i )
        v176 ^= v158[i];
      v178 = -1;
      v805 = 0;
      v800 = -1;
      LODWORD(dwBytes) = 0;
      v179 = v158;
      v180 = v174;
      v181 = 0;
      v182 = 0;
      v183 = v173 & 7;
      if ( (v173 & 7) != 0 )
      {
        v184 = 0;
        LODWORD(dwBytes) = 0;
        v185 = 56;
        do
        {
          v186 = *v179;
          if ( (int)v11 >= 4 )
            v182 |= v186 << v185;
          else
            v184 |= v186 << (v185 - 32);
          LODWORD(v11) = (_DWORD)v11 + 1;
          v185 -= 8;
          ++v179;
        }
        while ( (int)v11 < v183 );
        LODWORD(dwBytes) = v184;
        v181 = v184 ^ 0xB17A307A;
        v187 = v182 ^ 0x42F6B18D;
        v805 = v181;
        v800 = v182 ^ 0x42F6B18D;
        v188 = 0;
        if ( (v173 & 7) != 0 )
        {
          do
          {
            if ( v188 >= 4 )
            {
              v187 = __ROL4__(v187, 8);
              *v180 = v187;
            }
            else
            {
              v181 = __ROL4__(v181, 8);
              *v180 = v181;
            }
            ++v188;
            ++v180;
          }
          while ( v188 < v183 );
          v181 = v805;
          v187 = v800;
        }
        v189 = v183 - 4;
        if ( v183 - 4 <= 0 )
        {
          v178 = 0;
          v800 = 0;
          if ( v189 < 0 )
          {
            v181 = v181 >> (-8 * v189) << (-8 * v189);
            v805 = v181;
          }
        }
        else
        {
          v178 = v187 >> (8 * (4 - v189)) << (8 * (4 - v189));
          v800 = v178;
        }
      }
      v190 = v173 >> 3;
      if ( v173 >> 3 )
      {
        v191 = dwBytes;
        v192 = v179 + 2;
        v193 = v180 + 7;
        do
        {
          v194 = *(v192 - 1) | (*(v192 - 2) << 8);
          v195 = v192[2] << 8;
          v196 = *v192;
          v192 += 8;
          v197 = *(v192 - 7) | ((v196 | (v194 << 8)) << 8);
          v198 = *(v192 - 3) | ((*(v192 - 4) | ((*(v192 - 5) | v195) << 8)) << 8);
          v199 = v198 ^ v178;
          v200 = v181 ^ v197 ^ (v199 - 19032) ^ 0xC81ECB17;
          v201 = (__ROR4__(v200, 7) + 45493 * __ROR4__(v181 ^ v197 ^ (v199 - 19032), 15)) ^ v199;
          v202 = (51991 * __ROR4__(v201 - 1313519016, 9) - __ROR4__(v201, 10)) ^ v200;
          v203 = (__ROL4__(v202, 5) + 51230 * __ROL4__(v202 ^ 0xCB17, 4)) ^ v201;
          v204 = (-937506025 - (v203 ^ 0xB1B54A58)) ^ v202;
          v205 = (45493 * (v204 - 19032) - (v204 >> 6)) ^ v203;
          v206 = (19032 * (__ROR4__(v205, 15) ^ 0xCB17)) ^ v204;
          v207 = (51991 * (__ROR4__(~v206, 3) + 51230)) ^ v205;
          v208 = (v207 + 937486993) ^ v206;
          v209 = (45493 * (v208 ^ 0xC81E)) ^ __ROR4__(v208, 10) ^ v207;
          v210 = __ROR4__(v209, 3) ^ (51991 * __ROL4__(v209 ^ 0x4A58, 6)) ^ v208;
          v211 = (19032 * (__ROR4__(v210, 15) - 51230)) ^ v209;
          v212 = (v211 >> 15) ^ (19032 * __ROL4__(v211 - 51991, 3)) ^ (v211 >> 1) ^ (19032 * (v211 ^ 0xC81E)) ^ v210;
          v213 = (45493 * (v212 - 51991) - (v212 >> 13)) ^ v211;
          v214 = __ROR4__(v213, 11) ^ (51991 * __ROR4__(-1313519016 - v213, 9)) ^ v212;
          v215 = (v214 + 1313467786) ^ v213;
          v216 = (19032 * (v215 ^ 0xB1B5) - __ROR4__(v215, 7)) ^ v214;
          v217 = (45493 * __ROL4__(v216 ^ 0xC81E, 4) - __ROR4__(v216, 16)) ^ v215;
          v218 = (__ROR4__(v217, 4) + 51991 * __ROR4__(-1313519016 - v217, 10)) ^ v216;
          v219 = __ROR4__(v218, 9) ^ (51230 * __ROR4__(v218 + 1313519016, 4)) ^ v217;
          v220 = (19032 * __ROL4__(v219 ^ 0xC81ECB17, 8) - __ROL4__(v219, 2)) ^ v218;
          v221 = (45493 * __ROR4__(-937506025 - v220, 11) - __ROR4__(v220, 12)) ^ v219;
          v222 = (v221 >> 8) ^ (51991 * (v221 ^ 0xB1B5)) ^ v220;
          v805 = v191 ^ v222;
          v191 = v197;
          v800 = v182 ^ v222 ^ v221 ^ 0x79AB814F;
          v182 = v198;
          *(v193 - 4) = v805;
          v805 = __ROR4__(v805, 8);
          *v193 = v800;
          v193 += 8;
          v800 = __ROR4__(v800, 8);
          *(v193 - 13) = v805;
          v805 = __ROR4__(v805, 8);
          *(v193 - 9) = v800;
          v800 = __ROR4__(v800, 8);
          *(v193 - 14) = v805;
          v805 = __ROR4__(v805, 8);
          *(v193 - 10) = v800;
          v800 = __ROR4__(v800, 8);
          *(v193 - 15) = v805;
          *(v193 - 11) = v800;
          v181 = __ROR4__(v805, 8);
          v178 = __ROR4__(v800, 8);
          v805 = v181;
          v800 = v178;
          --v190;
        }
        while ( v190 );
        v171 = v807;
        v175 = (char *)v793;
      }
      *(_QWORD *)&v175[v173] = v176;
      v223 = v791;
      v899 = v791;
      v875 = v175;
      v900 = &qword_1805EC5E8;
      v918 = 8LL;
      v902 = (unsigned __int8 *)xmmword_1805EC5F0;
      v903 = 160LL;
      v224 = GetProcessHeap();
      v225 = HeapAlloc(v224, 8u, 0x30uLL);
      v11 = 0LL;
      v226 = v225;
      if ( v225 )
      {
        *v225 = v223;
        v227 = GetProcessHeap();
        v228 = HeapAlloc(v227, 8u, v223);
        v11 = 0LL;
        if ( !v228 )
          goto LABEL_259;
        *((_QWORD *)v226 + 1) = v228;
        memcpy_0(v228, v175, v223);
        v226[4] = 160;
        v229 = GetProcessHeap();
        v230 = HeapAlloc(v229, 8u, 0xA0uLL);
        v11 = 0LL;
        if ( !v230 )
          goto LABEL_259;
        *((_QWORD *)v226 + 3) = v230;
        *v230 = xmmword_1805EC5F0[0];
        v230[1] = xmmword_1805EC5F0[1];
        v230[2] = xmmword_1805EC5F0[2];
        v230[3] = xmmword_1805EC5F0[3];
        v230[4] = xmmword_1805EC5F0[4];
        v230[5] = xmmword_1805EC5F0[5];
        v230[6] = xmmword_1805EC5F0[6];
        v230[7] = xmmword_1805EC5F0[7];
        v230[8] = xmmword_1805EC5F0[8];
        v230[9] = xmmword_1805EC5F0[9];
        v226[8] = 8;
        v231 = GetProcessHeap();
        v232 = HeapAlloc(v231, 8u, 8uLL);
        v11 = 0LL;
        if ( v232 )
        {
          *((_QWORD *)v226 + 5) = v232;
          v171 = v226;
          *v232 = qword_1805EC5E8;
          v172 = 0;
          v226 = 0LL;
        }
        else
        {
LABEL_259:
          v172 = -1073741801;
        }
        if ( v226 )
        {
          v233 = (void *)*((_QWORD *)v226 + 1);
          if ( v233 )
          {
            v234 = GetProcessHeap();
            HeapFree(v234, 0, v233);
            *((_QWORD *)v226 + 1) = 0LL;
          }
          v235 = (void *)*((_QWORD *)v226 + 3);
          if ( v235 )
          {
            v236 = GetProcessHeap();
            HeapFree(v236, 0, v235);
            *((_QWORD *)v226 + 3) = 0LL;
          }
          v237 = (void *)*((_QWORD *)v226 + 5);
          if ( v237 )
          {
            v238 = GetProcessHeap();
            HeapFree(v238, 0, v237);
            *((_QWORD *)v226 + 5) = 0LL;
          }
          v239 = GetProcessHeap();
          HeapFree(v239, 0, v226);
          v11 = 0LL;
        }
      }
      else
      {
        v172 = -1073741801;
      }
      v160 = v810;
      if ( v172 >= 0 )
      {
        v860 = v171;
        v171 = 0LL;
      }
    }
    else
    {
      v172 = -1073741823;
    }
    v240 = v875;
    if ( v875 )
    {
      v241 = GetProcessHeap();
      HeapFree(v241, 0, v240);
      v11 = 0LL;
      v875 = 0LL;
    }
    if ( v171 )
    {
      v242 = (void *)v171[1];
      if ( v242 )
      {
        v243 = GetProcessHeap();
        HeapFree(v243, 0, v242);
        v171[1] = 0LL;
      }
      v244 = (void *)v171[3];
      if ( v244 )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, v244);
        v171[3] = 0LL;
      }
      v246 = (void *)v171[5];
      if ( v246 )
      {
        v247 = GetProcessHeap();
        HeapFree(v247, 0, v246);
        v171[5] = 0LL;
      }
      v248 = GetProcessHeap();
      HeapFree(v248, 0, v171);
      v11 = 0LL;
    }
    v161 = (unsigned int *)v795;
  }
  else
  {
    v172 = -1073741811;
  }
  v6 = v172 | 0x10000000;
  if ( v6 < 0 )
    goto LABEL_522;
  v249 = (const void **)v860;
  LODWORD(dwBytes) = 4;
  v251 = RtlUIntAdd(4u, *(_DWORD *)v860, &dwBytes);
  if ( v251 < 0
    || (v251 = RtlUIntAdd(dwBytes, v250, &dwBytes), v251 < 0)
    || (v251 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 4), &dwBytes), v251 < 0)
    || (v251 = RtlUIntAdd(dwBytes, 4, &dwBytes), v251 < 0) )
  {
    v252 = v836;
  }
  else
  {
    v251 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 8), &dwBytes);
    v252 = v836;
    if ( v251 >= 0 )
      v252 = dwBytes;
    v836 = v252;
  }
  if ( v251 >= 0 )
  {
    v253 = v252;
    v254 = GetProcessHeap();
    v255 = HeapAlloc(v254, 8u, v253);
    v11 = 0LL;
    v256 = v255;
    if ( v255 )
    {
      *v255 = *(_DWORD *)v249;
      v791 = (SIZE_T)v255;
      v251 = RtlULongLongAdd((unsigned __int64)v255, 4LL, &v791);
      if ( v251 >= 0 )
      {
        memcpy_0((void *)v791, v249[1], *(unsigned int *)v249);
        v257 = RtlULongLongAdd(v791, *(unsigned int *)v249, &v791);
        v11 = 0LL;
        v251 = v257;
        if ( v257 >= 0 )
        {
          v258 = v791;
          *(_DWORD *)v791 = *((_DWORD *)v249 + 4);
          v251 = RtlULongLongAdd(v258, 4LL, &v791);
          if ( v251 >= 0 )
          {
            memcpy_0((void *)v791, v249[3], *((unsigned int *)v249 + 4));
            v259 = RtlULongLongAdd(v791, *((unsigned int *)v249 + 4), &v791);
            v11 = 0LL;
            v251 = v259;
            if ( v259 >= 0 )
            {
              v260 = v791;
              *(_DWORD *)v791 = *((_DWORD *)v249 + 8);
              v251 = RtlULongLongAdd(v260, 4LL, &v791);
              if ( v251 >= 0 )
              {
                memcpy_0((void *)v791, v249[5], *((unsigned int *)v249 + 8));
                v261 = RtlULongLongAdd(v791, *((unsigned int *)v249 + 8), &v791);
                v11 = 0LL;
                v251 = v261;
                if ( v261 >= 0 )
                {
                  v160 = v836;
                  v838 = v256;
                  v256 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v256 )
      {
        v262 = GetProcessHeap();
        HeapFree(v262, 0, v256);
        v11 = 0LL;
      }
    }
    else
    {
      v251 = -1073741801;
    }
  }
  v6 = v251 | 0x10000000;
  if ( v6 < 0 )
    goto LABEL_522;
  v263 = (int)v11;
  v904 = (unsigned int *)v11;
  v869 = (int)v11;
  v868 = (int)v11;
  v905 = (unsigned int *)v11;
  v837 = 8;
  v264 = RtlUIntAdd(8u, (int)v815, &v837);
  v6 = v264 | 0x10000000;
  if ( v264 < 0 )
  {
LABEL_350:
    if ( v6 < 0 )
      goto LABEL_522;
    v284 = v813;
    v285 = (int)v11;
    v286 = GetProcessHeap();
    v287 = (unsigned int *)HeapAlloc(v286, 8u, v284);
    v11 = 0LL;
    if ( v287 )
    {
      v161 = v287;
      v795 = (size_t)v287;
    }
    else
    {
      v285 = -1073741801;
    }
    v6 = v285 | 0x10000000;
    if ( v6 < 0 )
      goto LABEL_522;
    if ( !v838 || !v161 )
    {
      v6 = -2147024809;
      goto LABEL_522;
    }
    v934[0] = v838;
    v936 = v813;
    v935 = v160;
    v934[1] = v161;
    v937 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v291 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v934);
      v289 = v813;
      v6 = v291 | 0x10000000;
      if ( v291 >= 0 )
        v289 = v936;
      v813 = v289;
    }
    else
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      if ( v6 >= 0 )
        v6 = -2147467259;
      v289 = v813;
    }
    v11 = 0LL;
    if ( v6 == -805306333 )
    {
      v6 = -2147024774;
      goto LABEL_522;
    }
    if ( v6 < 0 )
      goto LABEL_522;
    v292 = 0LL;
    if ( v289 < 4 )
      goto LABEL_372;
    v294 = *v161;
    v295 = -1LL;
    if ( v161 + 1 >= v161 )
      v295 = (unsigned __int64)(v161 + 1);
    v293 = v161 + 1 < v161 ? 0xC0000095 : 0;
    if ( v161 + 1 < v161 )
      goto LABEL_446;
    if ( v289 - 4 < (unsigned int)v294 )
      goto LABEL_372;
    v296 = -1LL;
    v297 = v295 + (unsigned int)v294;
    if ( v297 >= v295 )
      v296 = v295 + (unsigned int)v294;
    v293 = v297 < v295 ? 0xC0000095 : 0;
    if ( v297 < v295 )
      goto LABEL_446;
    v298 = -1;
    if ( (unsigned int)v294 < 0xFFFFFFFC )
      v298 = v294 + 4;
    v293 = (unsigned int)v294 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v294 + 4) < 4 )
      goto LABEL_446;
    if ( v289 - v298 < 4 )
    {
LABEL_372:
      v293 = -1073741762;
      goto LABEL_446;
    }
    v299 = *(unsigned int *)v296;
    LODWORD(v791) = *(_DWORD *)v296;
    v300 = -1LL;
    if ( v296 + 4 >= v296 )
      v300 = v296 + 4;
    v293 = v296 + 4 < v296 ? 0xC0000095 : 0;
    if ( v296 + 4 < v296 )
      goto LABEL_445;
    v301 = v298 + 4;
    v302 = -1;
    if ( v298 + 4 >= v298 )
      v302 = v298 + 4;
    v293 = v301 < v298 ? 0xC0000095 : 0;
    if ( v301 < v298 )
      goto LABEL_445;
    if ( v289 - v302 < (unsigned int)v299 )
      goto LABEL_391;
    v303 = -1LL;
    v793 = v299;
    if ( v300 + v299 >= v300 )
      v303 = v300 + v299;
    v293 = v300 + v299 < v300 ? 0xC0000095 : 0;
    if ( v300 + v299 < v300 )
      goto LABEL_445;
    v304 = v299 + v302;
    v305 = -1;
    if ( (unsigned int)v299 + v302 >= v302 )
      v305 = v299 + v302;
    v293 = v304 < v302 ? 0xC0000095 : 0;
    if ( v304 < v302 )
      goto LABEL_445;
    if ( v289 - v305 < 4 )
      goto LABEL_391;
    v306 = *(unsigned int *)v303;
    v307 = -1LL;
    if ( v303 + 4 >= v303 )
      v307 = v303 + 4;
    v293 = v303 + 4 < v303 ? 0xC0000095 : 0;
    v815 = (void *)v307;
    if ( v303 + 4 < v303 )
      goto LABEL_445;
    v308 = v305 + 4;
    v309 = -1;
    if ( v305 + 4 >= v305 )
      v309 = v305 + 4;
    v293 = v308 < v305 ? 0xC0000095 : 0;
    if ( v308 < v305 )
      goto LABEL_445;
    if ( v289 - v309 < (unsigned int)v306 )
      goto LABEL_391;
    v310 = v306 + v309;
    v311 = -1;
    if ( (unsigned int)v306 + v309 >= v309 )
      v311 = v306 + v309;
    v293 = v310 < v309 ? 0xC0000095 : 0;
    if ( v310 < v309 )
      goto LABEL_445;
    if ( v289 != v311 || (unsigned int)(v294 + v306 + v299) + 12LL != v289 )
    {
LABEL_391:
      v293 = -1073741762;
LABEL_445:
      v11 = 0LL;
      goto LABEL_446;
    }
    v312 = GetProcessHeap();
    v313 = HeapAlloc(v312, 8u, 0x30uLL);
    v11 = 0LL;
    v314 = v313;
    if ( !v313 )
    {
      v293 = -1073741801;
      goto LABEL_435;
    }
    v293 = 0;
    if ( v295 )
    {
      *(_DWORD *)v313 = v294;
      v315 = GetProcessHeap();
      v316 = HeapAlloc(v315, 8u, v294);
      v11 = 0LL;
      if ( !v316 )
      {
LABEL_415:
        v293 = -1073741801;
        goto LABEL_427;
      }
      v314[1] = v316;
      memcpy_0(v316, (const void *)v295, v294);
      v11 = 0LL;
    }
    else
    {
      *(_DWORD *)v313 = 0;
      v313[1] = 0LL;
    }
    if ( v300 )
    {
      *((_DWORD *)v314 + 4) = v791;
      v317 = GetProcessHeap();
      v318 = v793;
      v319 = HeapAlloc(v317, 8u, v793);
      v11 = 0LL;
      if ( !v319 )
        goto LABEL_415;
      v314[3] = v319;
      v293 = 0;
      memcpy_0(v319, (const void *)v300, v318);
      v11 = 0LL;
    }
    else
    {
      *((_DWORD *)v314 + 4) = 0;
      v314[3] = 0LL;
    }
    v320 = v815;
    if ( v815 )
    {
      *((_DWORD *)v314 + 8) = v306;
      v321 = GetProcessHeap();
      v322 = HeapAlloc(v321, 8u, v306);
      v11 = 0LL;
      if ( !v322 )
        goto LABEL_415;
      v314[5] = v322;
      v293 = 0;
      memcpy_0(v322, v320, v306);
      v11 = 0LL;
    }
    else
    {
      *((_DWORD *)v314 + 8) = 0;
      v314[5] = 0LL;
    }
    v292 = v314;
    v314 = 0LL;
LABEL_427:
    if ( v314 )
    {
      v323 = (void *)v314[1];
      if ( v323 )
      {
        v324 = GetProcessHeap();
        HeapFree(v324, 0, v323);
        v314[1] = 0LL;
      }
      v325 = (void *)v314[3];
      if ( v325 )
      {
        v326 = GetProcessHeap();
        HeapFree(v326, 0, v325);
        v314[3] = 0LL;
      }
      v327 = (void *)v314[5];
      if ( v327 )
      {
        v328 = GetProcessHeap();
        HeapFree(v328, 0, v327);
        v314[5] = 0LL;
      }
      v329 = GetProcessHeap();
      HeapFree(v329, 0, v314);
      v11 = 0LL;
    }
LABEL_435:
    if ( v293 >= 0 )
    {
      v839 = v292;
      v292 = 0LL;
    }
    if ( v292 )
    {
      v330 = (void *)v292[1];
      if ( v330 )
      {
        v331 = GetProcessHeap();
        HeapFree(v331, 0, v330);
        v292[1] = 0LL;
      }
      v332 = (void *)v292[3];
      if ( v332 )
      {
        v333 = GetProcessHeap();
        HeapFree(v333, 0, v332);
        v292[3] = 0LL;
      }
      v334 = (void *)v292[5];
      if ( v334 )
      {
        v335 = GetProcessHeap();
        HeapFree(v335, 0, v334);
        v292[5] = 0LL;
      }
      v336 = GetProcessHeap();
      HeapFree(v336, 0, v292);
      goto LABEL_445;
    }
LABEL_446:
    v6 = v293 | 0x10000000;
    if ( v6 < 0 )
      goto LABEL_522;
    v847 = 0LL;
    v337 = 0;
    v887 = 0LL;
    if ( !v839 || (v338 = (unsigned __int8 *)*((_QWORD *)v839 + 1), (v815 = v338) == 0LL) || !*(_DWORD *)v839 )
    {
      v337 = -1073741811;
      goto LABEL_487;
    }
    v339 = *(unsigned int *)v839 - 8LL;
    v807 = (void *)v339;
    v340 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v339);
    v11 = 0LL;
    v793 = (SIZE_T)v340;
    v342 = v340;
    if ( !v340 )
    {
      v388 = v847;
      goto LABEL_484;
    }
    LOBYTE(v341) = 0;
    v804 = 0;
    v343 = v338;
    v344 = v340;
    v345 = 0;
    v346 = 0;
    v347 = v339 & 7;
    if ( (v339 & 7) != 0 )
    {
      v798 = -1;
      v802 = 0;
      LODWORD(dwBytes) = 0;
      v810 = 0;
      v348 = 56;
      do
      {
        v349 = *v343;
        if ( (int)v11 >= 4 )
          v345 |= v349 << v348;
        else
          v346 |= v349 << (v348 - 32);
        LODWORD(v11) = (_DWORD)v11 + 1;
        v348 -= 8;
        ++v343;
      }
      while ( (int)v11 < v347 );
      v810 = v346;
      LODWORD(dwBytes) = v345;
      v346 ^= 0x92F65A5u;
      v350 = v345 ^ 0x699A899C;
      v11 = 0LL;
      v802 = v346;
      v798 = v350;
      v351 = 0;
      if ( (v339 & 7) != 0 )
      {
        do
        {
          if ( v351 >= 4 )
          {
            v350 = __ROL4__(v350, 8);
            *(_BYTE *)v344 = v350;
          }
          else
          {
            v346 = __ROL4__(v346, 8);
            *(_BYTE *)v344 = v346;
          }
          ++v351;
          v344 = (DirectUI *)((char *)v344 + 1);
        }
        while ( v351 < v347 );
        v346 = v802;
        v350 = v798;
      }
      v352 = v347 - 4;
      if ( v347 - 4 > 0 )
      {
        v345 = v350 >> (8 * (4 - v352)) << (8 * (4 - v352));
        v798 = v345;
        goto LABEL_470;
      }
      v798 = 0;
      v345 = 0;
      if ( v352 >= 0 )
      {
LABEL_470:
        v353 = v339 >> 3;
        if ( v339 >> 3 )
        {
          LODWORD(v341) = dwBytes;
          v354 = v343 + 2;
          v355 = v810;
          v356 = (char *)v344 + 7;
          do
          {
            v357 = *(v354 - 1) | (*(v354 - 2) << 8);
            v358 = v354[2] << 8;
            v359 = *v354;
            v354 += 8;
            v360 = *(v354 - 7) | ((v359 | (v357 << 8)) << 8);
            v361 = v360 ^ v346;
            v362 = *(v354 - 3) | ((*(v354 - 4) | ((*(v354 - 5) | v358) << 8)) << 8);
            v363 = v361 ^ v362 ^ v345 ^ 0xAC987321;
            v364 = (__ROL4__(v363, 10) + 4991 * __ROL4__(v363 + 1419157410, 5)) ^ v361;
            v365 = (43881 * __ROR4__(v364 + 133239679, 9) - __ROL4__(v364, 2)) ^ v363;
            v366 = (24670 * (v365 - 4991) - (v365 >> 13)) ^ v364;
            v367 = (2033 * __ROL4__(v366 ^ 0xAB69, 6) - __ROL4__(v366, 2)) ^ v365;
            v368 = (133239679 - (v367 ^ 0xAB69605E)) ^ v366;
            v369 = (43881 * (v368 ^ 0x137F)) ^ __ROR4__(v368, 6) ^ v367;
            v370 = (__ROL4__(v369, 2) + 24670 * __ROR4__(v369 + 133239679, 15)) ^ v368;
            v371 = (2033 * __ROR4__(v370 + 1419157410, 14) - __ROL4__(v370, 8)) ^ v369;
            v372 = __ROR4__(v371, 10) ^ (4991 * __ROR4__(v371 ^ 0xAB69605E, 12)) ^ v370;
            v373 = (v372 >> 10) ^ (43881 * (v372 ^ 0x7F1)) ^ v371;
            v374 = (2033 * (__ROR4__(~v373, 5) + 24670)) ^ v372;
            v375 = v373 ^ (v374 - 2033) ^ 0xAB69605E;
            v376 = ((v375 >> 2) + 4991 * __ROL4__(v373 ^ (v374 - 2033) ^ 0xAB6967AF, 2)) ^ v374;
            v377 = (__ROL4__(v376, 7) + 43881 * __ROR4__(v376 - 133239679, 6)) ^ v375;
            v378 = (24670 * (v377 ^ 0x137F) + __ROR4__(v377, 9)) ^ v376;
            v379 = (__ROL4__(v378, 7) + 2033 * __ROL4__(v378 ^ 0xAB69, 5)) ^ v377;
            v380 = v378 ^ v379 ^ 0xAC987321;
            v381 = (4991 * (__ROR4__(v380, 3) - 43881)) ^ v379;
            v382 = (24670 * __ROR4__(v381 - 133239679, 1) - __ROR4__(v381, 6)) ^ v380;
            v383 = (__ROL4__(v382, 14) + 2033 * __ROL4__(v382 - 1419157410, 3)) ^ v381;
            v384 = (4991 * __ROL4__(v383 - 1419157410, 15) - __ROR4__(v383, 14)) ^ v382;
            v385 = (v384 >> 3) ^ (43881 * (v384 ^ 0x605E)) ^ v383;
            v798 = (unsigned int)v341 ^ v385;
            v341 = (void *)v362;
            v386 = v355 ^ __ROL4__(v385, 2) ^ (24670 * __ROL4__(v385 ^ 0x7F1137F, 4));
            v355 = v360;
            v802 = v386 ^ v384;
            *(v356 - 4) = v386 ^ v384;
            v802 = __ROR4__(v802, 8);
            *v356 = v798;
            v356 += 8;
            v798 = __ROR4__(v798, 8);
            *(v356 - 13) = v802;
            v802 = __ROR4__(v802, 8);
            *(v356 - 9) = v798;
            v798 = __ROR4__(v798, 8);
            *(v356 - 14) = v802;
            v802 = __ROR4__(v802, 8);
            *(v356 - 10) = v798;
            v798 = __ROR4__(v798, 8);
            *(v356 - 15) = v802;
            *(v356 - 11) = v798;
            v346 = __ROR4__(v802, 8);
            v345 = __ROR4__(v798, 8);
            v802 = v346;
            v798 = v345;
            --v353;
          }
          while ( v353 );
          LOBYTE(v341) = v804;
          v11 = 0LL;
          v339 = (unsigned __int64)v807;
          v342 = (DirectUI *)v793;
        }
        for ( j = 0LL; j < v339; ++j )
          LOBYTE(v341) = *((_BYTE *)v342 + j) ^ (unsigned __int8)v341;
        if ( (unsigned __int8)v341 == *(_QWORD *)((char *)v815 + v339) )
        {
          v388 = v342;
          v887 = v339;
          v847 = v342;
          v342 = 0LL;
          v389 = 0;
        }
        else
        {
          v388 = v847;
          v389 = -1073425151;
        }
        if ( v342 )
        {
          DirectUI::HFree(v342, v341);
          v388 = v847;
          v11 = 0LL;
        }
        if ( v389 >= 0 )
        {
          v811 = v388;
          v388 = 0LL;
          v847 = 0LL;
          v822 = v887;
          goto LABEL_485;
        }
LABEL_484:
        v337 = -1073741823;
LABEL_485:
        if ( v388 )
        {
          v390 = GetProcessHeap();
          HeapFree(v390, 0, v388);
          v11 = 0LL;
          v847 = 0LL;
        }
LABEL_487:
        v6 = v337 | 0x10000000;
        if ( v6 < 0 )
          goto LABEL_522;
        LODWORD(dwBytes) = 0;
        v807 = v811;
        if ( v822 >= 4 )
        {
          v391 = *(_DWORD *)v811;
          v393 = RtlULongLongAdd((unsigned __int64)v811, 4LL, &v807);
          if ( v393 < 0 )
            goto LABEL_521;
          v393 = RtlUIntAdd(0, v392, &dwBytes);
          if ( v393 < 0 )
            goto LABEL_521;
          if ( v822 - (unsigned int)dwBytes >= v395 )
          {
            v396 = *(unsigned int *)v807;
            v393 = RtlULongLongAdd((unsigned __int64)v807, v394, &v807);
            if ( v393 < 0 )
              goto LABEL_521;
            v393 = RtlUIntAdd(dwBytes, v397, &dwBytes);
            if ( v393 < 0 )
              goto LABEL_521;
            if ( v822 - (unsigned int)dwBytes >= (unsigned int)v396 )
            {
              v393 = RtlUIntAdd(dwBytes, v396, &dwBytes);
              if ( v393 < 0 )
                goto LABEL_521;
              v400 = v807;
              if ( (unsigned __int64)v822 + v398 >= (unsigned __int64)v807 + v396
                && v398 + v822 - v396 - (unsigned __int64)v807 < 8 )
              {
                v401 = v399;
                v393 = (int)v399;
                v402 = (unsigned int)v399;
                if ( !v807 )
                  goto LABEL_510;
                v393 = RtlULongLongAdd((unsigned __int64)v807, (unsigned int)v396, &v807);
                if ( v393 < 0 )
                  goto LABEL_518;
                v404 = v807;
                if ( v400 < v807 )
                {
                  do
                  {
                    v393 = RtlULongLongAdd(v403, 4LL, &v807);
                    if ( v393 < 0 )
                      goto LABEL_521;
                    if ( (unsigned __int64)v807 > v406 )
                      goto LABEL_513;
                    v407 = RtlUIntAdd(4u, *v405, &v791);
                    v393 = v407;
                    if ( v407 >= 0 )
                      v409 = v791;
                    v870 = v409;
                    if ( v407 < 0 )
                      goto LABEL_521;
                    v393 = RtlULongLongAdd(v408, v409, &v793);
                    if ( v393 < 0 )
                      goto LABEL_521;
                    v403 = v793;
                    if ( v793 > (unsigned __int64)v404 )
                      goto LABEL_513;
                    ++v402;
                  }
                  while ( v793 < (unsigned __int64)v404 );
                }
                if ( (void *)v403 == v404 )
                {
LABEL_510:
                  if ( (_DWORD)v396 )
                  {
                    v410 = GetProcessHeap();
                    v401 = HeapAlloc(v410, 8u, v396);
                    if ( !v401 )
                    {
                      v393 = -1073741801;
                      goto LABEL_518;
                    }
                    v393 = 0;
                  }
                  if ( v400 )
                    memcpy_0(v401, v400, v396);
                  v825 = v401;
                  v824 = __PAIR64__(v396, v402);
LABEL_518:
                  if ( v393 < 0 || v391 == (_DWORD)v824 )
                    goto LABEL_521;
                  goto LABEL_520;
                }
LABEL_513:
                v393 = -1073741811;
LABEL_521:
                v6 = v393 | 0x10000000;
                v11 = 0LL;
                goto LABEL_522;
              }
            }
          }
        }
LABEL_520:
        v393 = -1073741762;
        goto LABEL_521;
      }
      v346 = v346 >> (-8 * v352) << (-8 * v352);
    }
    else
    {
      LODWORD(dwBytes) = -1;
      v810 = 0;
      v798 = 0;
    }
    v802 = v346;
    goto LABEL_470;
  }
  v266 = (v837 + 7) & 0xFFFFFFF8;
  if ( v266 >= v837 )
  {
    v856 = (v837 + 7) & 0xFFFFFFF8;
    v267 = RtlUIntAdd(v266, v265, &v856);
    v268 = v853;
    v6 = v267;
    if ( v267 >= 0 )
      v268 = v856;
    v853 = v268;
  }
  else
  {
    v6 = -1073741675;
  }
  if ( v6 < 0 )
    goto LABEL_522;
  if ( lpMem == v11 || (unsigned int)v796 <= 1 )
    goto LABEL_315;
  v269 = (unsigned int *)lpMem;
  v793 = (SIZE_T)lpMem;
  do
  {
    v270 = *v269;
    v6 = RtlULongLongAdd((unsigned __int64)v269, 4LL, &v793);
    if ( v6 < 0 )
      goto LABEL_325;
    v6 = RtlULongLongAdd(v793, v270, &v793);
    if ( v6 < 0 )
      goto LABEL_325;
    v269 = (unsigned int *)v793;
  }
  while ( v271 == -1 );
  v6 = RtlULongLongAdd(v793, 4LL, &v793);
  if ( v6 < 0 )
  {
LABEL_325:
    v11 = 0LL;
    goto LABEL_326;
  }
  v273 = v793;
  v868 = v272;
  if ( !v272 )
    v273 = 0LL;
  v11 = 0LL;
  v904 = (unsigned int *)v273;
LABEL_326:
  if ( v6 < 0 )
    goto LABEL_522;
  if ( (unsigned int)v796 <= 2 )
  {
LABEL_315:
    v6 = -1073741811;
    goto LABEL_350;
  }
  v274 = (unsigned int *)lpMem;
  v793 = (SIZE_T)lpMem;
  do
  {
    v275 = *v274;
    v6 = RtlULongLongAdd((unsigned __int64)v274, 4LL, &v793);
    if ( v6 < 0 )
      goto LABEL_336;
    v6 = RtlULongLongAdd(v793, v275, &v793);
    if ( v6 < 0 )
      goto LABEL_336;
    v274 = (unsigned int *)v793;
  }
  while ( (unsigned int)(v277 + 1) < 2 );
  v6 = RtlULongLongAdd(v793, 4LL, &v793);
  if ( v6 < 0 )
  {
LABEL_336:
    v11 = 0LL;
    goto LABEL_337;
  }
  v279 = v793;
  v280 = v278 == 0;
  v263 = v278;
  v11 = 0LL;
  if ( v280 )
    v279 = 0LL;
  v869 = v263;
  v905 = (unsigned int *)v279;
LABEL_337:
  if ( v6 < 0 )
    goto LABEL_522;
  LODWORD(dwBytes) = 4;
  v6 = RtlUIntAdd(4u, v276, &dwBytes);
  if ( v6 < 0
    || (v6 = RtlUIntAdd(dwBytes, v281, &dwBytes), v6 < 0)
    || (v6 = RtlUIntAdd(dwBytes, v282, &dwBytes), v6 < 0)
    || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
  {
    v283 = v854;
  }
  else
  {
    v6 = RtlUIntAdd(dwBytes, v263, &dwBytes);
    v283 = v854;
    if ( v6 >= 0 )
      v283 = dwBytes;
    v854 = v283;
  }
  if ( v6 < 0 )
    goto LABEL_522;
  if ( v283 <= 0x400000 )
  {
    v813 = v283;
    goto LABEL_350;
  }
  v6 = -2147418113;
LABEL_522:
  v411 = (void *)pcchLength;
  if ( pcchLength )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, v411);
    v11 = 0LL;
  }
  v413 = v860;
  if ( v860 )
  {
    v414 = (void *)*((_QWORD *)v860 + 1);
    if ( v414 )
    {
      v415 = GetProcessHeap();
      HeapFree(v415, 0, v414);
      v413[1] = 0LL;
    }
    v416 = (void *)v413[3];
    if ( v416 )
    {
      v417 = GetProcessHeap();
      HeapFree(v417, 0, v416);
      v413[3] = 0LL;
    }
    v418 = (void *)v413[5];
    if ( v418 )
    {
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v418);
      v413[5] = 0LL;
    }
    v420 = GetProcessHeap();
    HeapFree(v420, 0, v413);
    v11 = 0LL;
    v860 = 0LL;
  }
  v421 = v838;
  if ( v838 )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v421);
    v11 = 0LL;
  }
  v423 = (void *)v795;
  if ( v795 )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
    v11 = 0LL;
  }
  v425 = v839;
  if ( v839 )
  {
    v426 = (void *)*((_QWORD *)v839 + 1);
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      v425[1] = 0LL;
    }
    v428 = (void *)v425[3];
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      v425[3] = 0LL;
    }
    v430 = (void *)v425[5];
    if ( v430 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v430);
      v425[5] = 0LL;
    }
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v425);
    v11 = 0LL;
  }
  v433 = v811;
  if ( v811 )
  {
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v433);
    v11 = 0LL;
  }
  if ( v6 < 0 )
    goto LABEL_549;
  if ( !(_DWORD)v824 )
  {
LABEL_548:
    v6 = -1073425151;
    goto LABEL_549;
  }
  if ( v825 == v11 || (unsigned int)v824 <= (unsigned int)v11 )
  {
    v6 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v825;
    v6 = RtlULongLongAdd((unsigned __int64)v825, 4LL, &pcchLength);
    if ( v6 < 0 )
    {
      v435 = v871;
      v436 = v907;
    }
    else
    {
      v436 = (int *)pcchLength;
      v871 = v435;
      if ( !v435 )
        v436 = (int *)v11;
      v907 = v436;
    }
    if ( v6 < 0 )
      goto LABEL_549;
    if ( v435 != 4 )
      goto LABEL_560;
    v826 = *v436;
  }
  if ( v6 < 0 )
    goto LABEL_549;
  v6 = v826;
  if ( v826 == -805306333 )
    v6 = -2147024774;
  v826 = v6;
  if ( v6 != -2147024774 && v6 < 0 )
  {
LABEL_549:
    v7 = v792;
    v8 = n;
    goto LABEL_28;
  }
  if ( (_DWORD)v824 != 6 )
    goto LABEL_548;
  if ( v825 == v11 )
  {
    v6 = -1073741811;
    goto LABEL_583;
  }
  v437 = (unsigned __int64)v825;
  v793 = (SIZE_T)v825;
  do
  {
    v6 = RtlULongLongAdd(v437, 4LL, &v793);
    if ( v6 < 0 )
    {
      v11 = 0LL;
      goto LABEL_579;
    }
    v439 = RtlULongLongAdd(v793, v438, &v793);
    v11 = 0LL;
    v6 = v439;
    if ( v439 < 0 )
      goto LABEL_579;
    v437 = v793;
  }
  while ( v440 == -1 );
  v6 = RtlULongLongAdd(v793, 4LL, &v793);
  if ( v6 < 0 )
  {
LABEL_579:
    v441 = v872;
    v442 = v908;
    goto LABEL_580;
  }
  v442 = (_QWORD *)v793;
  v872 = v441;
  if ( !v441 )
    v442 = v11;
  v908 = v442;
LABEL_580:
  if ( v6 < 0 )
    goto LABEL_549;
  if ( v441 != 8 )
  {
LABEL_560:
    v6 = -1073741789;
    goto LABEL_549;
  }
  v913 = *v442;
LABEL_583:
  if ( v6 < 0 )
    goto LABEL_549;
  if ( v825 == v11 )
  {
    v6 = -1073741811;
    goto LABEL_599;
  }
  v443 = (unsigned __int64)v825;
  v793 = (SIZE_T)v825;
  while ( 2 )
  {
    v6 = RtlULongLongAdd(v443, 4LL, &v793);
    if ( v6 < 0 )
    {
      v11 = 0LL;
      goto LABEL_595;
    }
    v445 = RtlULongLongAdd(v793, v444, &v793);
    v11 = 0LL;
    v6 = v445;
    if ( v445 < 0 )
      goto LABEL_595;
    v443 = v793;
    if ( (unsigned int)(v446 + 1) < 2 )
      continue;
    break;
  }
  v6 = RtlULongLongAdd(v793, 4LL, &v793);
  if ( v6 < 0 )
  {
LABEL_595:
    v447 = v873;
    v448 = v909;
    goto LABEL_596;
  }
  v448 = (_DWORD *)v793;
  v873 = v447;
  if ( !v447 )
    v448 = v11;
  v909 = v448;
LABEL_596:
  if ( v6 < 0 )
    goto LABEL_549;
  if ( v447 != 4 )
    goto LABEL_560;
  v880 = *v448;
LABEL_599:
  if ( v6 < 0 )
    goto LABEL_549;
  if ( v825 == v11 )
  {
    v6 = -1073741811;
    goto LABEL_549;
  }
  v449 = (unsigned __int64)v825;
  v793 = (SIZE_T)v825;
  do
  {
    v6 = RtlULongLongAdd(v449, 4LL, &v793);
    if ( v6 < 0 )
      goto LABEL_610;
    v6 = RtlULongLongAdd(v793, v450, &v793);
    if ( v6 < 0 )
      goto LABEL_610;
    v449 = v793;
  }
  while ( (unsigned int)(v451 + 1) < 3 );
  v6 = RtlULongLongAdd(v793, 4LL, &v793);
  if ( v6 < 0 )
  {
LABEL_610:
    v453 = v910;
    goto LABEL_611;
  }
  v453 = (const void *)v793;
  v874 = v452;
  if ( !v452 )
    v453 = 0LL;
  v910 = v453;
LABEL_611:
  if ( v6 < 0 )
    goto LABEL_624;
  v454 = (unsigned __int64)v825;
  v793 = (SIZE_T)v825;
  do
  {
    v6 = RtlULongLongAdd(v454, 4LL, &v793);
    if ( v6 < 0 )
      goto LABEL_620;
    v6 = RtlULongLongAdd(v793, v455, &v793);
    if ( v6 < 0 )
      goto LABEL_620;
    v454 = v793;
  }
  while ( (unsigned int)(v456 + 1) < 4 );
  v6 = RtlULongLongAdd(v793, 4LL, &v793);
  if ( v6 < 0 )
  {
LABEL_620:
    v457 = v876;
    v458 = v911;
    goto LABEL_621;
  }
  v458 = (_DWORD *)v793;
  v876 = v457;
  if ( !v457 )
    v458 = 0LL;
  v911 = v458;
LABEL_621:
  if ( v6 >= 0 )
  {
    if ( v457 != 4 )
      goto LABEL_623;
    v877 = *v458;
  }
  if ( v6 < 0 )
    goto LABEL_624;
  v459 = (unsigned int *)v825;
  v793 = (SIZE_T)v825;
  do
  {
    v460 = *v459;
    v6 = RtlULongLongAdd((unsigned __int64)v459, 4LL, &v793);
    if ( v6 < 0 )
      goto LABEL_635;
    v6 = RtlULongLongAdd(v793, v460, &v793);
    if ( v6 < 0 )
      goto LABEL_635;
    v459 = (unsigned int *)v793;
  }
  while ( (unsigned int)(v463 + 1) < 5 );
  v6 = RtlULongLongAdd(v793, 4LL, &v793);
  if ( v6 < 0 )
  {
LABEL_635:
    v464 = v878;
    v465 = v912;
    goto LABEL_636;
  }
  v465 = (_DWORD *)v793;
  v878 = v464;
  if ( !v464 )
    v465 = 0LL;
  v912 = v465;
LABEL_636:
  if ( v6 < 0 )
  {
    v466 = v855;
LABEL_640:
    if ( v6 < 0 )
      goto LABEL_624;
    if ( v889 != v913 )
    {
      v6 = -1073425151;
      goto LABEL_624;
    }
    v851 = v880;
    v850 = v462;
    v840 = v466;
    if ( v462 > 4 || v461 > 4 )
    {
      v6 = -2147024774;
      goto LABEL_624;
    }
    memcpy_0(v894, v453, v461);
    v11 = 0LL;
    if ( v826 )
      v6 = v826;
    goto LABEL_549;
  }
  if ( v464 == 4 )
  {
    v466 = *v465;
    v855 = *v465;
    goto LABEL_640;
  }
LABEL_623:
  v6 = -1073741789;
LABEL_624:
  v7 = v792;
  v11 = 0LL;
  v8 = n;
LABEL_28:
  v796 = 0LL;
  v34 = lpMem;
  if ( lpMem )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
    v11 = 0LL;
    lpMem = 0LL;
  }
  v824 = 0LL;
  v36 = v825;
  if ( v825 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v36);
    v11 = 0LL;
    v825 = 0LL;
  }
  if ( v7 )
  {
    v38 = GetProcessHeap();
    HeapFree(v38, 0, v7);
    v11 = 0LL;
  }
  if ( v8 )
  {
    v39 = GetProcessHeap();
    HeapFree(v39, 0, v8);
    v11 = 0LL;
  }
  if ( v6 < 0 )
  {
    v3 = v852;
    v2 = v895;
    goto LABEL_1049;
  }
  if ( v840 == (_DWORD)v11 )
    goto LABEL_1047;
  v832 = (int)v11;
  v808 = 0LL;
  v40 = v11;
  v809 = 0LL;
  v41 = v11;
  v858 = 0LL;
  v859 = 0LL;
  v914 = &unk_1805EC690;
  v890 = 160LL;
  v42 = GetProcessHeap();
  v43 = (unsigned __int8 *)HeapAlloc(v42, 8u, 0xA0uLL);
  v11 = 0LL;
  v44 = v43;
  if ( !v43 )
    goto LABEL_1039;
  memcpy_0(v43, v914, v890);
  v45 = (unsigned int)v890;
  v40 = v44;
  v792 = v44;
  v915 = &unk_1805EC5E0;
  v891 = 8LL;
  v46 = GetProcessHeap();
  v47 = HeapAlloc(v46, 8u, 8uLL);
  v11 = 0LL;
  v48 = v47;
  if ( !v47 )
    goto LABEL_1039;
  memcpy_0(v47, v915, v891);
  v49 = v891;
  v41 = v48;
  v793 = (SIZE_T)v48;
  v916 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v791) < 0 )
    goto LABEL_1038;
  v841 = v791;
  if ( (int)RtlUIntAdd(0, v791, &dwBytes) < 0 )
    goto LABEL_1038;
  if ( (int)RtlUIntAdd(v50, v45, &v791) < 0 )
    goto LABEL_1038;
  v841 = v791;
  v51 = RtlUIntAdd(dwBytes, v791, &dwBytes);
  if ( (v53 | v51) < 0 )
    goto LABEL_1038;
  if ( (int)RtlUIntAdd(v52, v49, &v791) < 0 )
    goto LABEL_1038;
  v841 = v791;
  v54 = RtlUIntAdd(dwBytes, v791, &dwBytes);
  if ( (v56 | v54) < 0 )
    goto LABEL_1038;
  if ( (int)RtlUIntAdd(v55, (int)v11 + 8, &v791) < 0 )
    goto LABEL_1038;
  v841 = v791;
  v57 = RtlUIntAdd(dwBytes, v791, &dwBytes);
  if ( (v58 | v57) < 0 )
    goto LABEL_1038;
  HIDWORD(v808) = dwBytes;
  v59 = dwBytes;
  v60 = GetProcessHeap();
  v61 = HeapAlloc(v60, 8u, v59);
  v11 = 0LL;
  if ( !v61 )
    goto LABEL_1038;
  v809 = v61;
  LODWORD(v808) = 0;
  v881 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v61, 4LL, &v818) < 0
    || v62 + 2 > (unsigned int *)((char *)v62 + HIDWORD(v808)) )
  {
    goto LABEL_1038;
  }
  v64 = v818;
  *v62 = v63;
  *v64 = v881;
  v65 = v808 + 1;
  LODWORD(v808) = v808 + 1;
  if ( !(_DWORD)v45 )
  {
    v472 = -1073741811;
    goto LABEL_657;
  }
  if ( v809 != v11 )
  {
    v467 = (int *)v809;
    v811 = v809;
    if ( v65 )
    {
      while ( (int)RtlUIntAdd(4u, *v467, &v791) >= 0 )
      {
        v882 = v791;
        v469 = RtlULongLongAdd(v468, (unsigned int)v791, &v811);
        v11 = 0LL;
        if ( v469 < 0 )
          goto LABEL_1038;
        v467 = (int *)v811;
        if ( v471 + 1 >= v470 )
          goto LABEL_653;
      }
      goto LABEL_1037;
    }
LABEL_653:
    v472 = RtlULongLongAdd((unsigned __int64)v467, 4LL, &v818);
    if ( v472 < 0 || (char *)v473 + v45 + 4 > (char *)v809 + HIDWORD(v808) )
      goto LABEL_1037;
    v474 = v818;
    *v473 = v45;
    memcpy_0(v474, v44, v45);
    v65 = v808 + 1;
    v11 = 0LL;
    LODWORD(v808) = v808 + 1;
    v63 = 4;
LABEL_657:
    if ( v472 < 0 )
      goto LABEL_1038;
LABEL_658:
    if ( v49 )
    {
      if ( v809 == v11 )
      {
        if ( (int)RtlUIntAdd(v63, v49, &v791) < 0 )
          goto LABEL_1038;
        v883 = v791;
        if ( (int)RtlUIntAdd(HIDWORD(v808), v791, (_DWORD *)&v808 + 1) < 0 )
          goto LABEL_1038;
        v65 = v808 + 1;
        LODWORD(v808) = v808 + 1;
        goto LABEL_673;
      }
      v476 = (int *)v809;
      v811 = v809;
      if ( v65 )
      {
        while ( (int)RtlUIntAdd(4u, *v476, &v791) >= 0 )
        {
          v883 = v791;
          v478 = RtlULongLongAdd(v477, (unsigned int)v791, &v811);
          v11 = 0LL;
          if ( v478 < 0 )
            goto LABEL_1038;
          v476 = (int *)v811;
          if ( v480 + 1 >= v479 )
            goto LABEL_667;
        }
        goto LABEL_1037;
      }
LABEL_667:
      v481 = RtlULongLongAdd((unsigned __int64)v476, 4LL, &v818);
      if ( v481 < 0 || (char *)v482 + v49 + 4 > (char *)v809 + HIDWORD(v808) )
      {
LABEL_1037:
        v11 = 0LL;
        goto LABEL_1038;
      }
      v483 = v818;
      *v482 = v49;
      memcpy_0(v483, v48, v49);
      v65 = v808 + 1;
      LODWORD(v808) = v808 + 1;
      v11 = 0LL;
    }
    else
    {
      v481 = -1073741811;
    }
    if ( v481 < 0 )
      goto LABEL_1038;
    v475 = 4;
LABEL_673:
    v917 = v916;
    if ( v809 == v11 )
    {
      if ( (int)RtlUIntAdd(v475, 8, &v791) < 0 )
        goto LABEL_1038;
      v884 = v791;
      if ( (int)RtlUIntAdd(HIDWORD(v808), v791, (_DWORD *)&v808 + 1) < 0 )
        goto LABEL_1038;
      LODWORD(v808) = v808 + 1;
LABEL_684:
      if ( (int)RtlUIntAdd(v484, v484, &v791) < 0 )
        goto LABEL_1038;
      v885 = v791;
      if ( (int)RtlUIntAdd(v492, 8, &v815) < 0 )
        goto LABEL_1038;
      v885 = (int)v815;
      if ( (int)RtlUIntAdd(v493, (int)v815, &v791) < 0 )
        goto LABEL_1038;
      v494 = v11;
      v861 = v11;
      v807 = v11;
      v495 = (unsigned int)v11;
      v811 = v11;
      v496 = (int)v11;
      LODWORD(v815) = (_DWORD)v11;
      v497 = v11;
      v828 = v11;
      v814 = (unsigned int)v11;
      v839 = v11;
      v838 = v11;
      v823 = (unsigned int)v11;
      v892 = __rdtsc();
      v820 = 8;
      v498 = RtlUIntAdd(8u, SHIDWORD(v808), &v820);
      if ( v498 >= 0 )
      {
        v499 = (v820 + 7) & 0xFFFFFFF8;
        if ( v499 >= v820 )
        {
          v820 = (v820 + 7) & 0xFFFFFFF8;
          v500 = v499;
          v501 = GetProcessHeap();
          v502 = (char *)HeapAlloc(v501, 8u, v500);
          v11 = 0LL;
          v503 = v502;
          if ( v502 )
          {
            v795 = (size_t)v502;
            *(_DWORD *)v502 = v808;
            v498 = RtlULongLongAdd((unsigned __int64)v502, 4LL, &v795);
            if ( v498 >= 0 )
            {
              v505 = v795;
              *(_DWORD *)v795 = HIDWORD(v808);
              v498 = RtlULongLongAdd(v505, v504, &v795);
              if ( v498 >= 0 )
              {
                *(_QWORD *)&v503[v820 - 8] = v892;
                memcpy_0((void *)v795, v809, HIDWORD(v808));
                v495 = v820;
                v11 = 0LL;
                v807 = v503;
                v503 = 0LL;
              }
            }
            if ( v503 )
            {
              v506 = GetProcessHeap();
              HeapFree(v506, 0, v503);
              v11 = 0LL;
            }
            v494 = (unsigned __int8 *)v807;
          }
          else
          {
            v498 = -1073741801;
            v494 = v497;
          }
        }
        else
        {
          v498 = -1073741675;
        }
      }
      v507 = v498 | 0x10000000;
      if ( v507 >= 0 )
      {
        v920 = (__int64 *)v11;
        v508 = v11;
        v921 = (__int64)v11;
        v922 = v11;
        v923 = (__int64)v11;
        v865 = v11;
        v919 = (SIZE_T)v11;
        pcchLength = (size_t)v11;
        if ( v494 )
        {
          v510 = v495;
          v795 = v495;
          if ( v495
            && (v817 = v495 + 8LL, v511 = DirectUI::HAlloc((DirectUI *)v817), v11 = 0LL, n = v511, (v512 = v511) != 0LL) )
          {
            v513 = 0;
            for ( k = 0LL; k < v495; ++k )
              v513 ^= v494[k];
            v515 = v494;
            v806 = 0;
            v516 = -1;
            v810 = 0;
            v801 = -1;
            LODWORD(dwBytes) = 0;
            v517 = v511;
            v518 = 0;
            v519 = v510 & 7;
            if ( (v510 & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              v520 = 0;
              v810 = 0;
              v521 = 0;
              v522 = 56;
              do
              {
                v523 = *v515;
                if ( (int)v11 >= 4 )
                  v520 |= v523 << v522;
                else
                  v521 |= v523 << (v522 - 32);
                LODWORD(v11) = (_DWORD)v11 + 1;
                v522 -= 8;
                ++v515;
              }
              while ( (int)v11 < v519 );
              LODWORD(dwBytes) = v521;
              v810 = v520;
              v524 = v520 ^ 0x42F6B18D;
              v801 = v524;
              v518 = v521 ^ 0xB17A307A;
              v525 = 0;
              v806 = v521 ^ 0xB17A307A;
              if ( (v510 & 7) != 0 )
              {
                do
                {
                  if ( v525 >= 4 )
                  {
                    v524 = __ROL4__(v524, 8);
                    *v517 = v524;
                  }
                  else
                  {
                    v518 = __ROL4__(v518, 8);
                    *v517 = v518;
                  }
                  ++v525;
                  ++v517;
                }
                while ( v525 < v519 );
                v518 = v806;
                v524 = v801;
              }
              v526 = v519 - 4;
              if ( v519 - 4 <= 0 )
              {
                v516 = 0;
                v801 = 0;
                if ( v526 < 0 )
                {
                  v518 = v518 >> (-8 * v526) << (-8 * v526);
                  v806 = v518;
                }
              }
              else
              {
                v516 = v524 >> (8 * (4 - v526)) << (8 * (4 - v526));
                v801 = v516;
              }
            }
            v527 = v510 >> 3;
            if ( v510 >> 3 )
            {
              v528 = v810;
              v529 = v517 + 7;
              v530 = dwBytes;
              v531 = v515 + 2;
              do
              {
                v532 = *(v531 - 1) | (*(v531 - 2) << 8);
                v533 = v531[2] << 8;
                v534 = *v531;
                v531 += 8;
                v535 = *(v531 - 7) | ((v534 | (v532 << 8)) << 8);
                v536 = *(v531 - 3) | ((*(v531 - 4) | ((*(v531 - 5) | v533) << 8)) << 8);
                v537 = v536 ^ v516;
                v538 = v518 ^ v535 ^ (v537 - 19032) ^ 0xC81ECB17;
                v539 = (__ROR4__(v538, 7) + 45493 * __ROR4__(v518 ^ v535 ^ (v537 - 19032), 15)) ^ v537;
                v540 = (51991 * __ROR4__(v539 - 1313519016, 9) - __ROR4__(v539, 10)) ^ v538;
                v541 = (__ROL4__(v540, 5) + 51230 * __ROL4__(v540 ^ 0xCB17, 4)) ^ v539;
                v542 = (-937506025 - (v541 ^ 0xB1B54A58)) ^ v540;
                v543 = (45493 * (v542 - 19032) - (v542 >> 6)) ^ v541;
                v544 = (19032 * (__ROR4__(v543, 15) ^ 0xCB17)) ^ v542;
                v545 = (51991 * (__ROR4__(~v544, 3) + 51230)) ^ v543;
                v546 = (v545 + 937486993) ^ v544;
                v547 = (45493 * (v546 ^ 0xC81E)) ^ __ROR4__(v546, 10) ^ v545;
                v548 = __ROR4__(v547, 3) ^ (51991 * __ROL4__(v547 ^ 0x4A58, 6)) ^ v546;
                v549 = (19032 * (__ROR4__(v548, 15) - 51230)) ^ v547;
                v550 = (v549 >> 15) ^ (19032 * __ROL4__(v549 - 51991, 3)) ^ (v549 >> 1) ^ (19032 * (v549 ^ 0xC81E)) ^ v548;
                v551 = (45493 * (v550 - 51991) - (v550 >> 13)) ^ v549;
                v552 = __ROR4__(v551, 11) ^ (51991 * __ROR4__(-1313519016 - v551, 9)) ^ v550;
                v553 = (v552 + 1313467786) ^ v551;
                v554 = (19032 * (v553 ^ 0xB1B5) - __ROR4__(v553, 7)) ^ v552;
                v555 = (45493 * __ROL4__(v554 ^ 0xC81E, 4) - __ROR4__(v554, 16)) ^ v553;
                v556 = (__ROR4__(v555, 4) + 51991 * __ROR4__(-1313519016 - v555, 10)) ^ v554;
                v557 = __ROR4__(v556, 9) ^ (51230 * __ROR4__(v556 + 1313519016, 4)) ^ v555;
                v558 = (19032 * __ROL4__(v557 ^ 0xC81ECB17, 8) - __ROL4__(v557, 2)) ^ v556;
                v559 = (45493 * __ROR4__(-937506025 - v558, 11) - __ROR4__(v558, 12)) ^ v557;
                v560 = (v559 >> 8) ^ (51991 * (v559 ^ 0xB1B5)) ^ v558;
                v806 = v530 ^ v560;
                v530 = v535;
                v801 = v528 ^ v560 ^ v559 ^ 0x79AB814F;
                v528 = v536;
                *(v529 - 4) = v806;
                v806 = __ROR4__(v806, 8);
                *v529 = v801;
                v529 += 8;
                v801 = __ROR4__(v801, 8);
                *(v529 - 13) = v806;
                v806 = __ROR4__(v806, 8);
                *(v529 - 9) = v801;
                v801 = __ROR4__(v801, 8);
                *(v529 - 14) = v806;
                v806 = __ROR4__(v806, 8);
                *(v529 - 10) = v801;
                v801 = __ROR4__(v801, 8);
                *(v529 - 15) = v806;
                *(v529 - 11) = v801;
                v518 = __ROR4__(v806, 8);
                v516 = __ROR4__(v801, 8);
                v806 = v518;
                v801 = v516;
                --v527;
              }
              while ( v527 );
              v508 = (_QWORD *)pcchLength;
              v510 = v795;
              v512 = (char *)n;
            }
            *(_QWORD *)&v512[v510] = v513;
            v561 = v817;
            v919 = v817;
            v865 = v512;
            v920 = &qword_1805EC5E8;
            v921 = 8LL;
            v923 = 160LL;
            v922 = (unsigned __int8 *)xmmword_1805EC5F0;
            v562 = GetProcessHeap();
            v563 = HeapAlloc(v562, 8u, 0x30uLL);
            v11 = 0LL;
            v564 = v563;
            if ( v563 )
            {
              *v563 = v561;
              v565 = GetProcessHeap();
              v566 = HeapAlloc(v565, 8u, v561);
              v11 = 0LL;
              if ( !v566 )
                goto LABEL_728;
              *((_QWORD *)v564 + 1) = v566;
              memcpy_0(v566, v512, v561);
              v564[4] = 160;
              v567 = GetProcessHeap();
              v568 = HeapAlloc(v567, 8u, 0xA0uLL);
              v11 = 0LL;
              if ( !v568 )
                goto LABEL_728;
              *((_QWORD *)v564 + 3) = v568;
              *v568 = xmmword_1805EC5F0[0];
              v568[1] = xmmword_1805EC5F0[1];
              v568[2] = xmmword_1805EC5F0[2];
              v568[3] = xmmword_1805EC5F0[3];
              v568[4] = xmmword_1805EC5F0[4];
              v568[5] = xmmword_1805EC5F0[5];
              v568[6] = xmmword_1805EC5F0[6];
              v568[7] = xmmword_1805EC5F0[7];
              v568[8] = xmmword_1805EC5F0[8];
              v568[9] = xmmword_1805EC5F0[9];
              v564[8] = 8;
              v569 = GetProcessHeap();
              v570 = HeapAlloc(v569, 8u, 8uLL);
              v11 = 0LL;
              if ( v570 )
              {
                *((_QWORD *)v564 + 5) = v570;
                v508 = v564;
                *v570 = qword_1805EC5E8;
                v509 = 0;
                v564 = 0LL;
              }
              else
              {
LABEL_728:
                v509 = -1073741801;
              }
              if ( v564 )
              {
                v571 = (void *)*((_QWORD *)v564 + 1);
                if ( v571 )
                {
                  v572 = GetProcessHeap();
                  HeapFree(v572, 0, v571);
                  *((_QWORD *)v564 + 1) = 0LL;
                }
                v573 = (void *)*((_QWORD *)v564 + 3);
                if ( v573 )
                {
                  v574 = GetProcessHeap();
                  HeapFree(v574, 0, v573);
                  *((_QWORD *)v564 + 3) = 0LL;
                }
                v575 = (void *)*((_QWORD *)v564 + 5);
                if ( v575 )
                {
                  v576 = GetProcessHeap();
                  HeapFree(v576, 0, v575);
                  *((_QWORD *)v564 + 5) = 0LL;
                }
                v577 = GetProcessHeap();
                HeapFree(v577, 0, v564);
                v11 = 0LL;
              }
            }
            else
            {
              v509 = -1073741801;
            }
            v497 = (unsigned __int8 *)v828;
            if ( v509 >= 0 )
            {
              v861 = v508;
              v508 = 0LL;
            }
          }
          else
          {
            v509 = -1073741823;
          }
          v578 = v865;
          if ( v865 )
          {
            v579 = GetProcessHeap();
            HeapFree(v579, 0, v578);
            v11 = 0LL;
            v865 = 0LL;
          }
          if ( v508 )
          {
            v580 = (void *)v508[1];
            if ( v580 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, v580);
              v508[1] = 0LL;
            }
            v582 = (void *)v508[3];
            if ( v582 )
            {
              v583 = GetProcessHeap();
              HeapFree(v583, 0, v582);
              v508[3] = 0LL;
            }
            v584 = (void *)v508[5];
            if ( v584 )
            {
              v585 = GetProcessHeap();
              HeapFree(v585, 0, v584);
              v508[5] = 0LL;
            }
            v586 = GetProcessHeap();
            HeapFree(v586, 0, v508);
            v11 = 0LL;
          }
          v496 = (int)v815;
        }
        else
        {
          v509 = -1073741811;
        }
        v507 = v509 | 0x10000000;
        if ( v507 >= 0 )
        {
          v587 = (const void **)v861;
          LODWORD(dwBytes) = 4;
          v588 = RtlUIntAdd(4u, *(_DWORD *)v861, &dwBytes);
          if ( v588 < 0
            || (v588 = RtlUIntAdd(dwBytes, 4, &dwBytes), v588 < 0)
            || (v588 = RtlUIntAdd(dwBytes, *((_DWORD *)v587 + 4), &dwBytes), v588 < 0)
            || (v588 = RtlUIntAdd(dwBytes, 4, &dwBytes), v588 < 0) )
          {
            v589 = v842;
          }
          else
          {
            v588 = RtlUIntAdd(dwBytes, *((_DWORD *)v587 + 8), &dwBytes);
            v589 = v842;
            if ( v588 >= 0 )
              v589 = dwBytes;
            v842 = v589;
          }
          if ( v588 >= 0 )
          {
            v590 = v589;
            v591 = GetProcessHeap();
            v592 = HeapAlloc(v591, 8u, v590);
            v11 = 0LL;
            v593 = v592;
            if ( v592 )
            {
              *v592 = *(_DWORD *)v587;
              n = v592;
              v588 = RtlULongLongAdd((unsigned __int64)v592, 4LL, &n);
              if ( v588 >= 0 )
              {
                memcpy_0(n, v587[1], *(unsigned int *)v587);
                v594 = RtlULongLongAdd((unsigned __int64)n, *(unsigned int *)v587, &n);
                v11 = 0LL;
                v588 = v594;
                if ( v594 >= 0 )
                {
                  v595 = n;
                  *(_DWORD *)n = *((_DWORD *)v587 + 4);
                  v588 = RtlULongLongAdd((unsigned __int64)v595, 4LL, &n);
                  if ( v588 >= 0 )
                  {
                    memcpy_0(n, v587[3], *((unsigned int *)v587 + 4));
                    v596 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v587 + 4), &n);
                    v11 = 0LL;
                    v588 = v596;
                    if ( v596 >= 0 )
                    {
                      v597 = n;
                      *(_DWORD *)n = *((_DWORD *)v587 + 8);
                      v588 = RtlULongLongAdd((unsigned __int64)v597, 4LL, &n);
                      if ( v588 >= 0 )
                      {
                        memcpy_0(n, v587[5], *((unsigned int *)v587 + 8));
                        v598 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v587 + 8), &n);
                        v11 = 0LL;
                        v588 = v598;
                        if ( v598 >= 0 )
                        {
                          v496 = v842;
                          v811 = v593;
                          v593 = 0LL;
                        }
                      }
                    }
                  }
                }
              }
              if ( v593 )
              {
                v599 = GetProcessHeap();
                HeapFree(v599, 0, v593);
                v11 = 0LL;
              }
            }
            else
            {
              v588 = -1073741801;
            }
          }
          v507 = v588 | 0x10000000;
          if ( v507 >= 0 )
          {
            v600 = (int)v11;
            v924 = (unsigned int *)v11;
            v863 = (int)v11;
            v862 = (int)v11;
            v925 = (unsigned int *)v11;
            v843 = 8;
            v601 = RtlUIntAdd(8u, v791, &v843);
            v507 = v601 | 0x10000000;
            if ( v601 >= 0 )
            {
              v603 = (v843 + 7) & 0xFFFFFFF8;
              if ( v603 >= v843 )
              {
                v857 = (v843 + 7) & 0xFFFFFFF8;
                v604 = RtlUIntAdd(v603, v602, &v857);
                v605 = v848;
                v507 = v604;
                if ( v604 >= 0 )
                  v605 = v857;
                v848 = v605;
              }
              else
              {
                v507 = -1073741675;
              }
              if ( v507 < 0 )
                goto LABEL_992;
              if ( v809 == v11 || (unsigned int)v808 <= 1 )
              {
                v507 = -1073741811;
              }
              else
              {
                v606 = (unsigned int *)v809;
                n = v809;
                do
                {
                  v607 = *v606;
                  v507 = RtlULongLongAdd((unsigned __int64)v606, 4LL, &n);
                  if ( v507 < 0 )
                    goto LABEL_794;
                  v507 = RtlULongLongAdd((unsigned __int64)n, v607, &n);
                  if ( v507 < 0 )
                    goto LABEL_794;
                  v606 = (unsigned int *)n;
                }
                while ( v608 == -1 );
                v507 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
                if ( v507 < 0 )
                {
LABEL_794:
                  v11 = 0LL;
                  goto LABEL_795;
                }
                v610 = (unsigned int *)n;
                v862 = v609;
                if ( !v609 )
                  v610 = 0LL;
                v11 = 0LL;
                v924 = v610;
LABEL_795:
                if ( v507 >= 0 )
                {
                  if ( (unsigned int)v808 > 2 )
                  {
                    v615 = (unsigned int *)v809;
                    n = v809;
                    do
                    {
                      v616 = *v615;
                      v507 = RtlULongLongAdd((unsigned __int64)v615, 4LL, &n);
                      if ( v507 < 0 )
                        goto LABEL_809;
                      v507 = RtlULongLongAdd((unsigned __int64)n, v616, &n);
                      if ( v507 < 0 )
                        goto LABEL_809;
                      v615 = (unsigned int *)n;
                    }
                    while ( (unsigned int)(v618 + 1) < 2 );
                    v507 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
                    if ( v507 < 0 )
                    {
LABEL_809:
                      v11 = 0LL;
                      goto LABEL_810;
                    }
                    v620 = (unsigned int *)n;
                    v280 = v619 == 0;
                    v600 = v619;
                    v11 = 0LL;
                    if ( v280 )
                      v620 = 0LL;
                    v863 = v600;
                    v925 = v620;
LABEL_810:
                    if ( v507 < 0 )
                      goto LABEL_992;
                    LODWORD(dwBytes) = 4;
                    v507 = RtlUIntAdd(4u, v617, &dwBytes);
                    if ( v507 < 0
                      || (v507 = RtlUIntAdd(dwBytes, 4, &dwBytes), v507 < 0)
                      || (v507 = RtlUIntAdd(dwBytes, v621, &dwBytes), v507 < 0)
                      || (v507 = RtlUIntAdd(dwBytes, 4, &dwBytes), v507 < 0) )
                    {
                      v622 = v849;
                    }
                    else
                    {
                      v507 = RtlUIntAdd(dwBytes, v600, &dwBytes);
                      v622 = v849;
                      if ( v507 >= 0 )
                        v622 = dwBytes;
                      v849 = v622;
                    }
                    if ( v507 < 0 )
                      goto LABEL_992;
                    if ( v622 > 0x400000 )
                    {
                      v507 = -2147418113;
                      goto LABEL_992;
                    }
                    v814 = v622;
                  }
                  else
                  {
                    v507 = -1073741811;
                  }
                }
              }
            }
            if ( v507 >= 0 )
            {
              v611 = v814;
              v612 = (int)v11;
              v613 = GetProcessHeap();
              v614 = (unsigned __int8 *)HeapAlloc(v613, 8u, v611);
              v11 = 0LL;
              if ( v614 )
              {
                v497 = v614;
                v828 = v614;
              }
              else
              {
                v612 = -1073741801;
              }
              v507 = v612 | 0x10000000;
              if ( v507 >= 0 )
              {
                if ( !v811 || !v497 )
                {
                  v507 = -2147024809;
                  goto LABEL_992;
                }
                v930[0] = v811;
                v932 = v814;
                v931 = v496;
                v930[1] = v497;
                v933 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v625 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v626 = ((__int64 (__fastcall *)(__int64, _QWORD *))v625)(134LL, v930);
                  v624 = v814;
                  v507 = v626 | 0x10000000;
                  if ( v626 >= 0 )
                    v624 = v932;
                  v814 = v624;
                }
                else
                {
                  v623 = GetLastError();
                  v507 = v623;
                  if ( v623 > 0 )
                    v507 = (unsigned __int16)v623 | 0x80070000;
                  if ( v507 >= 0 )
                    v507 = -2147467259;
                  v624 = v814;
                }
                v11 = 0LL;
                if ( v507 == -805306333 )
                {
                  v507 = -2147024774;
                  goto LABEL_992;
                }
                if ( v507 >= 0 )
                {
                  v627 = 0LL;
                  if ( v624 < 4 )
                  {
                    v628 = -1073741762;
                    goto LABEL_916;
                  }
                  v629 = *(unsigned int *)v497;
                  LODWORD(v791) = *(_DWORD *)v497;
                  v630 = -1LL;
                  if ( v497 + 4 >= v497 )
                    v630 = (unsigned __int64)(v497 + 4);
                  v628 = v497 + 4 < v497 ? 0xC0000095 : 0;
                  if ( v497 + 4 < v497 )
                    goto LABEL_915;
                  if ( v624 - 4 < (unsigned int)v629 )
                    goto LABEL_847;
                  v631 = -1LL;
                  pcchLength = v629;
                  if ( v630 + v629 >= v630 )
                    v631 = v630 + v629;
                  v628 = v630 + v629 < v630 ? 0xC0000095 : 0;
                  if ( v630 + v629 < v630 )
                    goto LABEL_915;
                  v632 = -1;
                  if ( (unsigned int)v629 < 0xFFFFFFFC )
                    v632 = v629 + 4;
                  v628 = (unsigned int)v629 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( (unsigned int)(v629 + 4) < 4 )
                    goto LABEL_915;
                  if ( v624 - v632 < 4 )
                    goto LABEL_847;
                  v633 = *(_DWORD *)v631;
                  LODWORD(v815) = *(_DWORD *)v631;
                  v634 = -1LL;
                  if ( v631 + 4 >= v631 )
                    v634 = v631 + 4;
                  v628 = v631 + 4 < v631 ? 0xC0000095 : 0;
                  if ( v631 + 4 < v631 )
                    goto LABEL_915;
                  v635 = v632 + 4;
                  v636 = -1;
                  if ( v632 + 4 >= v632 )
                    v636 = v632 + 4;
                  v628 = v635 < v632 ? 0xC0000095 : 0;
                  if ( v635 < v632 )
                    goto LABEL_915;
                  if ( v624 - v636 < v633 )
                    goto LABEL_847;
                  v637 = -1LL;
                  v817 = v633;
                  v638 = v634 + v633;
                  if ( v638 >= v634 )
                    v637 = v634 + v633;
                  v628 = v638 < v634 ? 0xC0000095 : 0;
                  if ( v638 < v634 )
                    goto LABEL_915;
                  v639 = v633 + v636;
                  v640 = -1;
                  if ( v633 + v636 >= v636 )
                    v640 = v633 + v636;
                  v628 = v639 < v636 ? 0xC0000095 : 0;
                  if ( v639 < v636 )
                    goto LABEL_915;
                  if ( v624 - v640 < 4 )
                    goto LABEL_847;
                  v641 = *(unsigned int *)v637;
                  v642 = -1LL;
                  if ( v637 + 4 >= v637 )
                    v642 = v637 + 4;
                  v795 = v642;
                  v628 = v637 + 4 < v637 ? 0xC0000095 : 0;
                  if ( v637 + 4 < v637 )
                    goto LABEL_915;
                  v643 = v640 + 4;
                  v644 = -1;
                  if ( v640 + 4 >= v640 )
                    v644 = v640 + 4;
                  v628 = v643 < v640 ? 0xC0000095 : 0;
                  if ( v643 < v640 )
                    goto LABEL_915;
                  if ( v624 - v644 < (unsigned int)v641 )
                    goto LABEL_847;
                  v645 = v644 + v641;
                  v646 = -1;
                  if ( v644 + (unsigned int)v641 >= v644 )
                    v646 = v644 + v641;
                  v628 = v645 < v644 ? 0xC0000095 : 0;
                  if ( v645 < v644 )
                    goto LABEL_915;
                  if ( v624 != v646 || (unsigned int)v629 + v633 + (_DWORD)v641 + 12LL != v624 )
                  {
LABEL_847:
                    v628 = -1073741762;
                    goto LABEL_915;
                  }
                  v647 = GetProcessHeap();
                  v648 = HeapAlloc(v647, 8u, 0x30uLL);
                  v11 = 0LL;
                  v649 = v648;
                  if ( !v648 )
                  {
                    v628 = -1073741801;
LABEL_905:
                    if ( v628 >= 0 )
                    {
                      v839 = v627;
                      v627 = 0LL;
                    }
                    if ( !v627 )
                    {
LABEL_916:
                      v507 = v628 | 0x10000000;
                      if ( v507 < 0 )
                        goto LABEL_992;
                      v672 = 0LL;
                      v846 = 0LL;
                      v673 = 0;
                      v893 = 0LL;
                      LODWORD(v791) = 0;
                      if ( !v839
                        || (v674 = (unsigned __int8 *)*((_QWORD *)v839 + 1), (n = v674) == 0LL)
                        || !*(_DWORD *)v839 )
                      {
                        v673 = -1073741811;
                        goto LABEL_957;
                      }
                      v675 = *(unsigned int *)v839;
                      LODWORD(v815) = 0;
                      if ( v675 )
                      {
                        v676 = v675 - 8;
                        pcchLength = v676;
                        v677 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v676);
                        v11 = 0LL;
                        v795 = (size_t)v677;
                        v679 = v677;
                        if ( v677 )
                        {
                          LOBYTE(v678) = 0;
                          v804 = 0;
                          v680 = v674;
                          v681 = v677;
                          v682 = v676 & 7;
                          if ( (v676 & 7) != 0 )
                          {
                            v799 = -1;
                            v683 = 0;
                            v803 = 0;
                            v684 = 0;
                            v844 = 0;
                            v685 = 0;
                            v686 = 56;
                            do
                            {
                              v687 = *v680;
                              if ( v685 >= 4 )
                                v683 |= v687 << v686;
                              else
                                v684 |= v687 << (v686 - 32);
                              ++v685;
                              v686 -= 8;
                              ++v680;
                            }
                            while ( v685 < v682 );
                            v844 = v683;
                            v688 = v683 ^ 0x699A899C;
                            v689 = v684 ^ 0x92F65A5;
                            v799 = v688;
                            v803 = v684 ^ 0x92F65A5;
                            v690 = 0;
                            if ( (v676 & 7) != 0 )
                            {
                              do
                              {
                                if ( v690 >= 4 )
                                {
                                  v688 = __ROL4__(v688, 8);
                                  *(_BYTE *)v681 = v688;
                                }
                                else
                                {
                                  v689 = __ROL4__(v689, 8);
                                  *(_BYTE *)v681 = v689;
                                }
                                ++v690;
                                v681 = (DirectUI *)((char *)v681 + 1);
                              }
                              while ( v690 < v682 );
                              v689 = v803;
                              v688 = v799;
                            }
                            v691 = v682 - 4;
                            if ( v682 - 4 <= 0 )
                            {
                              v799 = 0;
                              v692 = 0;
                              if ( v691 < 0 )
                              {
                                v689 = v689 >> (-8 * v691) << (-8 * v691);
                                v803 = v689;
                              }
                            }
                            else
                            {
                              v692 = v688 >> (8 * (4 - v691)) << (8 * (4 - v691));
                              v799 = v692;
                            }
                          }
                          else
                          {
                            v684 = 0;
                            v799 = 0;
                            v692 = 0;
                            v803 = 0;
                            v689 = 0;
                          }
                          v693 = v676 >> 3;
                          if ( v676 >> 3 )
                          {
                            v694 = v844;
                            v695 = (char *)v681 + 7;
                            v696 = v680 + 2;
                            v697 = v693;
                            do
                            {
                              v698 = *(v696 - 1) | (*(v696 - 2) << 8);
                              v699 = v696[2] << 8;
                              v700 = *v696;
                              v696 += 8;
                              v701 = *(v696 - 7) | ((v700 | (v698 << 8)) << 8);
                              v702 = v701 ^ v689;
                              v703 = *(v696 - 3) | ((*(v696 - 4) | ((*(v696 - 5) | v699) << 8)) << 8);
                              v704 = v702 ^ v703 ^ v692 ^ 0xAC987321;
                              v705 = (__ROL4__(v704, 10) + 4991 * __ROL4__(v704 + 1419157410, 5)) ^ v702;
                              v706 = (43881 * __ROR4__(v705 + 133239679, 9) - __ROL4__(v705, 2)) ^ v704;
                              v707 = (24670 * (v706 - 4991) - (v706 >> 13)) ^ v705;
                              v708 = (2033 * __ROL4__(v707 ^ 0xAB69, 6) - __ROL4__(v707, 2)) ^ v706;
                              v709 = (133239679 - (v708 ^ 0xAB69605E)) ^ v707;
                              v710 = (43881 * (v709 ^ 0x137F)) ^ __ROR4__(v709, 6) ^ v708;
                              v711 = (__ROL4__(v710, 2) + 24670 * __ROR4__(v710 + 133239679, 15)) ^ v709;
                              v712 = (2033 * __ROR4__(v711 + 1419157410, 14) - __ROL4__(v711, 8)) ^ v710;
                              v713 = __ROR4__(v712, 10) ^ (4991 * __ROR4__(v712 ^ 0xAB69605E, 12)) ^ v711;
                              v714 = (v713 >> 10) ^ (43881 * (v713 ^ 0x7F1)) ^ v712;
                              v715 = (2033 * (__ROR4__(~v714, 5) + 24670)) ^ v713;
                              v716 = v714 ^ (v715 - 2033) ^ 0xAB69605E;
                              v717 = ((v716 >> 2) + 4991 * __ROL4__(v714 ^ (v715 - 2033) ^ 0xAB6967AF, 2)) ^ v715;
                              v718 = (__ROL4__(v717, 7) + 43881 * __ROR4__(v717 - 133239679, 6)) ^ v716;
                              v719 = (24670 * (v718 ^ 0x137F) + __ROR4__(v718, 9)) ^ v717;
                              v720 = (__ROL4__(v719, 7) + 2033 * __ROL4__(v719 ^ 0xAB69, 5)) ^ v718;
                              v721 = v719 ^ v720 ^ 0xAC987321;
                              v722 = (4991 * (__ROR4__(v721, 3) - 43881)) ^ v720;
                              v723 = (24670 * __ROR4__(v722 - 133239679, 1) - __ROR4__(v722, 6)) ^ v721;
                              v724 = (__ROL4__(v723, 14) + 2033 * __ROL4__(v723 - 1419157410, 3)) ^ v722;
                              v725 = (4991 * __ROL4__(v724 - 1419157410, 15) - __ROR4__(v724, 14)) ^ v723;
                              v726 = (v725 >> 3) ^ (43881 * (v725 ^ 0x605E)) ^ v724;
                              v799 = v694 ^ v726;
                              v694 = v703;
                              v727 = v684 ^ __ROL4__(v726, 2) ^ (24670 * __ROL4__(v726 ^ 0x7F1137F, 4));
                              v684 = v701;
                              v803 = v727 ^ v725;
                              *(v695 - 4) = v727 ^ v725;
                              v803 = __ROR4__(v803, 8);
                              *v695 = v799;
                              v695 += 8;
                              v799 = __ROR4__(v799, 8);
                              *(v695 - 13) = v803;
                              v803 = __ROR4__(v803, 8);
                              *(v695 - 9) = v799;
                              v799 = __ROR4__(v799, 8);
                              *(v695 - 14) = v803;
                              v803 = __ROR4__(v803, 8);
                              *(v695 - 10) = v799;
                              v799 = __ROR4__(v799, 8);
                              *(v695 - 15) = v803;
                              *(v695 - 11) = v799;
                              v689 = __ROR4__(v803, 8);
                              v692 = __ROR4__(v799, 8);
                              v803 = v689;
                              v799 = v692;
                              --v697;
                            }
                            while ( v697 );
                            v678 = v804;
                            v673 = v791;
                            v676 = pcchLength;
                            v679 = (DirectUI *)v795;
                          }
                          v11 = 0LL;
                          for ( m = 0LL; m < v676; ++m )
                            LOBYTE(v678) = *((_BYTE *)v679 + m) ^ v678;
                          if ( (unsigned __int8)v678 == *(_QWORD *)((char *)n + v676) )
                          {
                            v729 = (int)v815;
                            v672 = v679;
                            v846 = v679;
                            v679 = 0LL;
                            v893 = v676;
                          }
                          else
                          {
                            v672 = v846;
                            v729 = -1073425151;
                          }
                          if ( v679 )
                          {
                            DirectUI::HFree(v679, (void *)v678);
                            v672 = v846;
                            v11 = 0LL;
                          }
                          if ( v729 >= 0 )
                          {
                            v838 = v672;
                            v672 = 0LL;
                            v846 = 0LL;
                            v823 = v893;
                            goto LABEL_955;
                          }
                        }
                        else
                        {
                          v672 = v846;
                        }
                      }
                      v673 = -1073741823;
LABEL_955:
                      if ( v672 )
                      {
                        v730 = GetProcessHeap();
                        HeapFree(v730, 0, v672);
                        v11 = 0LL;
                        v846 = 0LL;
                      }
LABEL_957:
                      v507 = v673 | 0x10000000;
                      if ( v507 < 0 )
                        goto LABEL_992;
                      LODWORD(dwBytes) = 0;
                      v795 = (size_t)v838;
                      if ( v823 >= 4 )
                      {
                        LODWORD(v815) = *(_DWORD *)v838;
                        v732 = RtlULongLongAdd((unsigned __int64)v838, 4LL, &v795);
                        if ( v732 < 0 )
                          goto LABEL_991;
                        v732 = RtlUIntAdd(0, v731, &dwBytes);
                        if ( v732 < 0 )
                          goto LABEL_991;
                        if ( v823 - (unsigned int)dwBytes >= v734 )
                        {
                          v735 = *(unsigned int *)v795;
                          v732 = RtlULongLongAdd(v795, v733, &v795);
                          if ( v732 < 0 )
                            goto LABEL_991;
                          v732 = RtlUIntAdd(dwBytes, v736, &dwBytes);
                          if ( v732 < 0 )
                            goto LABEL_991;
                          if ( v823 - (unsigned int)dwBytes >= (unsigned int)v735 )
                          {
                            v732 = RtlUIntAdd(dwBytes, v735, &dwBytes);
                            if ( v732 < 0 )
                              goto LABEL_991;
                            v739 = (const void *)v795;
                            if ( v737 + (unsigned __int64)v823 >= v735 + v795 && v823 + v737 - v735 - v795 < 8 )
                            {
                              v740 = v738;
                              v732 = (int)v738;
                              v741 = (unsigned int)v738;
                              if ( !v795 )
                                goto LABEL_980;
                              v732 = RtlULongLongAdd(v795, (unsigned int)v735, &v817);
                              if ( v732 < 0 )
                                goto LABEL_988;
                              v743 = v817;
                              if ( (unsigned __int64)v739 < v817 )
                              {
                                do
                                {
                                  v732 = RtlULongLongAdd(v742, 4LL, &v817);
                                  if ( v732 < 0 )
                                    goto LABEL_991;
                                  if ( v817 > v745 )
                                    goto LABEL_983;
                                  v746 = RtlUIntAdd(4u, *v744, &v791);
                                  v732 = v746;
                                  if ( v746 >= 0 )
                                    v748 = v791;
                                  v864 = v748;
                                  if ( v746 < 0 )
                                    goto LABEL_991;
                                  v732 = RtlULongLongAdd(v747, v748, &pcchLength);
                                  if ( v732 < 0 )
                                    goto LABEL_991;
                                  v742 = pcchLength;
                                  if ( pcchLength > v743 )
                                    goto LABEL_983;
                                  ++v741;
                                }
                                while ( pcchLength < v743 );
                              }
                              if ( v742 == v743 )
                              {
LABEL_980:
                                if ( (_DWORD)v735 )
                                {
                                  v749 = GetProcessHeap();
                                  v740 = HeapAlloc(v749, 8u, v735);
                                  if ( !v740 )
                                  {
                                    v732 = -1073741801;
                                    goto LABEL_988;
                                  }
                                  v732 = 0;
                                }
                                if ( v739 )
                                  memcpy_0(v740, v739, v735);
                                v859 = v740;
                                v858 = __PAIR64__(v735, v741);
LABEL_988:
                                if ( v732 < 0 || (_DWORD)v815 == (_DWORD)v858 )
                                  goto LABEL_991;
                                goto LABEL_990;
                              }
LABEL_983:
                              v732 = -1073741811;
LABEL_991:
                              v507 = v732 | 0x10000000;
                              v11 = 0LL;
                              goto LABEL_992;
                            }
                          }
                        }
                      }
LABEL_990:
                      v732 = -1073741762;
                      goto LABEL_991;
                    }
                    v665 = (void *)v627[1];
                    if ( v665 )
                    {
                      v666 = GetProcessHeap();
                      HeapFree(v666, 0, v665);
                      v627[1] = 0LL;
                    }
                    v667 = (void *)v627[3];
                    if ( v667 )
                    {
                      v668 = GetProcessHeap();
                      HeapFree(v668, 0, v667);
                      v627[3] = 0LL;
                    }
                    v669 = (void *)v627[5];
                    if ( v669 )
                    {
                      v670 = GetProcessHeap();
                      HeapFree(v670, 0, v669);
                      v627[5] = 0LL;
                    }
                    v671 = GetProcessHeap();
                    HeapFree(v671, 0, v627);
LABEL_915:
                    v11 = 0LL;
                    goto LABEL_916;
                  }
                  v628 = 0;
                  if ( v630 )
                  {
                    *(_DWORD *)v648 = v791;
                    v650 = GetProcessHeap();
                    v651 = HeapAlloc(v650, 8u, pcchLength);
                    v11 = 0LL;
                    if ( !v651 )
                    {
LABEL_885:
                      v628 = -1073741801;
                      goto LABEL_897;
                    }
                    v649[1] = v651;
                    memcpy_0(v651, (const void *)v630, pcchLength);
                    v11 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v648 = 0;
                    v648[1] = 0LL;
                  }
                  if ( v634 )
                  {
                    *((_DWORD *)v649 + 4) = (_DWORD)v815;
                    v652 = GetProcessHeap();
                    v653 = v817;
                    v654 = HeapAlloc(v652, 8u, v817);
                    v11 = 0LL;
                    if ( !v654 )
                      goto LABEL_885;
                    v649[3] = v654;
                    v628 = 0;
                    memcpy_0(v654, (const void *)v634, v653);
                    v11 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v649 + 4) = 0;
                    v649[3] = 0LL;
                  }
                  v655 = (const void *)v795;
                  if ( v795 )
                  {
                    *((_DWORD *)v649 + 8) = v641;
                    v656 = GetProcessHeap();
                    v657 = HeapAlloc(v656, 8u, v641);
                    v11 = 0LL;
                    if ( !v657 )
                      goto LABEL_885;
                    v649[5] = v657;
                    v628 = 0;
                    memcpy_0(v657, v655, v641);
                    v11 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v649 + 8) = 0;
                    v649[5] = 0LL;
                  }
                  v627 = v649;
                  v649 = 0LL;
LABEL_897:
                  if ( v649 )
                  {
                    v658 = (void *)v649[1];
                    if ( v658 )
                    {
                      v659 = GetProcessHeap();
                      HeapFree(v659, 0, v658);
                      v649[1] = 0LL;
                    }
                    v660 = (void *)v649[3];
                    if ( v660 )
                    {
                      v661 = GetProcessHeap();
                      HeapFree(v661, 0, v660);
                      v649[3] = 0LL;
                    }
                    v662 = (void *)v649[5];
                    if ( v662 )
                    {
                      v663 = GetProcessHeap();
                      HeapFree(v663, 0, v662);
                      v649[5] = 0LL;
                    }
                    v664 = GetProcessHeap();
                    HeapFree(v664, 0, v649);
                    v11 = 0LL;
                  }
                  goto LABEL_905;
                }
              }
            }
          }
        }
      }
LABEL_992:
      v750 = v807;
      if ( v807 )
      {
        v751 = GetProcessHeap();
        HeapFree(v751, 0, v750);
        v11 = 0LL;
      }
      v752 = v861;
      if ( v861 )
      {
        v753 = (void *)*((_QWORD *)v861 + 1);
        if ( v753 )
        {
          v754 = GetProcessHeap();
          HeapFree(v754, 0, v753);
          v752[1] = 0LL;
        }
        v755 = (void *)v752[3];
        if ( v755 )
        {
          v756 = GetProcessHeap();
          HeapFree(v756, 0, v755);
          v752[3] = 0LL;
        }
        v757 = (void *)v752[5];
        if ( v757 )
        {
          v758 = GetProcessHeap();
          HeapFree(v758, 0, v757);
          v752[5] = 0LL;
        }
        v759 = GetProcessHeap();
        HeapFree(v759, 0, v752);
        v11 = 0LL;
        v861 = 0LL;
      }
      v760 = v811;
      if ( v811 )
      {
        v761 = GetProcessHeap();
        HeapFree(v761, 0, v760);
        v11 = 0LL;
      }
      v762 = v828;
      if ( v828 )
      {
        v763 = GetProcessHeap();
        HeapFree(v763, 0, v762);
        v11 = 0LL;
      }
      v764 = v839;
      if ( v839 )
      {
        v765 = (void *)*((_QWORD *)v839 + 1);
        if ( v765 )
        {
          v766 = GetProcessHeap();
          HeapFree(v766, 0, v765);
          v764[1] = 0LL;
        }
        v767 = (void *)v764[3];
        if ( v767 )
        {
          v768 = GetProcessHeap();
          HeapFree(v768, 0, v767);
          v764[3] = 0LL;
        }
        v769 = (void *)v764[5];
        if ( v769 )
        {
          v770 = GetProcessHeap();
          HeapFree(v770, 0, v769);
          v764[5] = 0LL;
        }
        v771 = GetProcessHeap();
        HeapFree(v771, 0, v764);
        v11 = 0LL;
      }
      v772 = v838;
      if ( v838 )
      {
        v773 = GetProcessHeap();
        HeapFree(v773, 0, v772);
        v11 = 0LL;
      }
      if ( v507 >= 0 )
      {
        if ( (_DWORD)v858 )
        {
          v774 = (unsigned int *)v859;
          if ( v859 )
          {
            pcchLength = (size_t)v859;
            if ( (int)RtlULongLongAdd((unsigned __int64)v859, 4LL, &pcchLength) < 0 )
              goto LABEL_1036;
            v778 = (int *)pcchLength;
            v927 = v776;
            if ( !v776 )
              v778 = 0LL;
            v938 = v778;
            if ( v776 != (_DWORD)v777 )
            {
LABEL_1036:
              v40 = v792;
              v11 = 0LL;
              v41 = (void *)v793;
              goto LABEL_1039;
            }
            v832 = *v778;
            v11 = 0LL;
            if ( v832 >= 0 && v775 > 1 )
            {
              for ( n = v774;
                    (int)RtlULongLongAdd((unsigned __int64)v774, v777, &n) >= 0
                 && (int)RtlULongLongAdd((unsigned __int64)n, *v774, &n) >= 0;
                    v774 = (unsigned int *)n )
              {
                if ( v779 != -1 )
                {
                  if ( (int)RtlULongLongAdd((unsigned __int64)n, v777, &n) >= 0 )
                  {
                    v781 = n;
                    v901 = v780;
                    if ( !v780 )
                      v781 = v11;
                    v939 = v781;
                    if ( v780 == 8 )
                      v940 = *v781;
                  }
                  break;
                }
              }
            }
          }
        }
      }
      v40 = v792;
      v41 = (void *)v793;
      goto LABEL_1039;
    }
    v485 = (int *)v809;
    v811 = v809;
    if ( v65 )
    {
      while ( (int)RtlUIntAdd(4u, *v485, &v791) >= 0 )
      {
        v884 = v791;
        v487 = RtlULongLongAdd(v486, (unsigned int)v791, &v811);
        v11 = 0LL;
        if ( v487 < 0 )
          goto LABEL_1038;
        v485 = (int *)v811;
        if ( v489 + 1 >= v488 )
          goto LABEL_681;
      }
    }
    else
    {
LABEL_681:
      if ( (int)RtlULongLongAdd((unsigned __int64)v485, 4LL, &v818) >= 0
        && v490 + 3 <= (_DWORD *)((char *)v809 + HIDWORD(v808)) )
      {
        v491 = v818;
        *v490 = 8;
        *v491 = v917;
        LODWORD(v808) = v808 + 1;
        goto LABEL_684;
      }
    }
    goto LABEL_1037;
  }
  if ( (int)RtlUIntAdd(v63, v45, &v791) >= 0 )
  {
    v882 = v791;
    if ( (int)RtlUIntAdd(HIDWORD(v808), v791, (_DWORD *)&v808 + 1) >= 0 )
    {
      v65 = v808 + 1;
      LODWORD(v808) = v808 + 1;
      goto LABEL_658;
    }
  }
LABEL_1038:
  v40 = v44;
LABEL_1039:
  v808 = 0LL;
  v782 = v809;
  if ( v809 )
  {
    v783 = GetProcessHeap();
    HeapFree(v783, 0, v782);
    v11 = 0LL;
    v809 = 0LL;
  }
  v858 = 0LL;
  v784 = v859;
  if ( v859 )
  {
    v785 = GetProcessHeap();
    HeapFree(v785, 0, v784);
    v11 = 0LL;
    v859 = 0LL;
  }
  if ( v40 )
  {
    v786 = GetProcessHeap();
    HeapFree(v786, 0, v40);
    v11 = 0LL;
  }
  if ( v41 )
  {
    v787 = GetProcessHeap();
    HeapFree(v787, 0, v41);
    v11 = 0LL;
  }
LABEL_1047:
  v788 = v851;
  v3 = v852;
  v2 = v895;
  v928 = v850;
  v879 = (int *)v894;
  v828 = v11;
LABEL_1050:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v828);
  if ( v6 >= 0 )
  {
    if ( v788 != 4 )
      goto LABEL_1060;
    v941 = *v879;
  }
  else
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
        goto LABEL_1053;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        goto LABEL_1053;
      case -2147024774:
LABEL_1060:
        v827 = -1073418210;
        break;
      default:
LABEL_1053:
        v827 = v6;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v879);
  v4 = v827;
  if ( v827 >= 0 && v941 )
    v3 = SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
LABEL_1066:
  *v2 = v3;
  return v4;
}
