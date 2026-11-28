/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006FE44
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180072A78 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800C4068 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  unsigned int *v1; // rax
  unsigned int *v2; // r10
  char v3; // r15
  unsigned int *v4; // rdi
  unsigned int *v5; // rbx
  void *v6; // r13
  void *v7; // r12
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  void *v10; // rsi
  size_t v11; // r12
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rsi
  unsigned int v15; // r13d
  int v16; // eax
  int v17; // r10d
  int v18; // r14d
  int v19; // eax
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  int v27; // r9d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // esi
  HANDLE v45; // rax
  void *v46; // rax
  unsigned int *v47; // r9
  unsigned int v48; // r11d
  _DWORD *v49; // rcx
  int *v50; // r9
  int v51; // eax
  unsigned __int64 v52; // r9
  unsigned int v53; // r10d
  int v54; // r11d
  _DWORD *v55; // r9
  const void *v56; // rdx
  void *v57; // rcx
  int *v58; // r9
  int v59; // eax
  __int64 v60; // rcx
  unsigned __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  __int64 v64; // rdx
  unsigned int *v65; // r9
  void *v66; // rdx
  void *v67; // rcx
  __int64 v68; // r13
  int *v69; // r9
  int v70; // eax
  size_t v71; // rdx
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  _QWORD *v76; // rax
  int v77; // esi
  int *v78; // r9
  int v79; // eax
  __int64 v80; // rcx
  unsigned __int64 v81; // r9
  unsigned int v82; // r10d
  _DWORD *v83; // r9
  __int64 v84; // r11
  void *v85; // rcx
  int *v86; // r9
  int v87; // eax
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  _DWORD *v92; // rcx
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  _DWORD *v99; // rcx
  int v100; // eax
  unsigned int v101; // ecx
  int v102; // r10d
  int v103; // eax
  unsigned int v104; // r10d
  int v105; // r9d
  int v106; // eax
  int v107; // eax
  int v108; // r9d
  int v109; // eax
  int v110; // r9d
  int v111; // eax
  int v112; // r9d
  int v113; // eax
  int v114; // r9d
  int v115; // eax
  size_t v116; // rsi
  unsigned int v117; // r12d
  _QWORD *v118; // r13
  unsigned __int64 v119; // rdx
  int v120; // r14d
  unsigned int v121; // eax
  unsigned int v122; // esi
  HANDLE v123; // rax
  char *v124; // rax
  char *v125; // rsi
  void *v126; // rcx
  _QWORD *v127; // r13
  unsigned __int64 v128; // r14
  _BYTE *v129; // rax
  unsigned __int8 v130; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v132; // r11
  int v133; // esi
  _BYTE *v134; // r12
  unsigned int v135; // r8d
  int v136; // r9d
  unsigned __int64 v137; // rax
  int v138; // ebx
  _BYTE *v139; // r13
  int v140; // edi
  unsigned __int8 *v141; // r14
  unsigned __int64 v142; // r12
  int v143; // r11d
  int v144; // r10d
  int v145; // eax
  int v146; // r11d
  int v147; // r10d
  int v148; // esi
  unsigned int v149; // r9d
  int v150; // esi
  int v151; // r9d
  int v152; // esi
  unsigned int v153; // r9d
  int v154; // esi
  int v155; // r9d
  int v156; // esi
  int v157; // r9d
  int v158; // esi
  int v159; // r9d
  unsigned int v160; // esi
  unsigned int v161; // r9d
  int v162; // esi
  int v163; // r9d
  int v164; // esi
  int v165; // r9d
  int v166; // esi
  int v167; // r9d
  int v168; // esi
  int v169; // r9d
  unsigned int v170; // esi
  int v171; // r9d
  void *v172; // r12
  unsigned int v173; // r14d
  HANDLE v174; // rax
  _DWORD *v175; // rax
  _DWORD *v176; // rsi
  HANDLE v177; // rax
  void *v178; // rax
  HANDLE v179; // rax
  _OWORD *v180; // rax
  HANDLE v181; // rax
  _QWORD *v182; // rax
  int v183; // r14d
  void *v184; // rsi
  HANDLE v185; // rax
  const void **v186; // r12
  int v187; // r14d
  unsigned int v188; // eax
  unsigned int v189; // esi
  HANDLE v190; // rax
  _DWORD *v191; // rax
  void *v192; // rsi
  int v193; // eax
  void *v194; // rcx
  int v195; // eax
  void *v196; // rcx
  int v197; // eax
  int v198; // esi
  int v199; // eax
  int v200; // ecx
  unsigned int v201; // eax
  int v202; // eax
  unsigned int v203; // r9d
  unsigned int *v204; // rcx
  unsigned int v205; // r12d
  int v206; // r10d
  int v207; // r10d
  unsigned int *v208; // rax
  unsigned int *v209; // rcx
  unsigned int v210; // r12d
  int v211; // r9d
  int v212; // r10d
  int v213; // r10d
  unsigned int *v214; // rax
  int v215; // r11d
  unsigned int v216; // eax
  unsigned int v217; // esi
  int v218; // r14d
  HANDLE v219; // rax
  unsigned int *v220; // rax
  unsigned int *v221; // rsi
  FARPROC ProcAddress; // rax
  int v223; // eax
  unsigned __int64 v224; // rdx
  unsigned int *v225; // r13
  unsigned int v226; // r10d
  SIZE_T v227; // r9
  unsigned __int64 v228; // r12
  signed int v229; // r14d
  unsigned __int64 v230; // r8
  unsigned __int64 v231; // rax
  unsigned int v232; // ecx
  unsigned int v233; // r11d
  unsigned int v234; // eax
  unsigned int v235; // r8d
  unsigned __int64 v236; // rcx
  SIZE_T v237; // rax
  unsigned int v238; // eax
  unsigned int v239; // r9d
  unsigned int v240; // r8d
  __int64 v241; // rsi
  unsigned int v242; // eax
  unsigned int v243; // ecx
  unsigned int v244; // eax
  int v245; // r9d
  HANDLE v246; // rax
  _QWORD *v247; // rax
  _QWORD *v248; // rsi
  HANDLE v249; // rax
  void *v250; // rax
  const void *v251; // r12
  HANDLE v252; // rax
  void *v253; // rax
  void *v254; // r12
  SIZE_T v255; // rax
  unsigned int v256; // r14d
  HANDLE v257; // rax
  void *v258; // rax
  DirectUI *v259; // rsi
  int v260; // r14d
  unsigned __int8 *v261; // r13
  __int64 v262; // r12
  unsigned __int64 v263; // r12
  void *v264; // rax
  void *v265; // rdx
  DirectUI *v266; // r9
  char *v267; // r10
  int v268; // r8d
  int v269; // r13d
  unsigned int v270; // esi
  unsigned __int64 v271; // rax
  unsigned __int8 *v272; // r14
  int v273; // ebx
  _BYTE *v274; // r12
  unsigned __int64 v275; // rdi
  int v276; // r11d
  int v277; // r10d
  int v278; // eax
  unsigned int v279; // r11d
  int v280; // esi
  int v281; // r10d
  unsigned int v282; // r13d
  int v283; // esi
  unsigned int v284; // r13d
  int v285; // esi
  int v286; // r13d
  unsigned int v287; // esi
  int v288; // r13d
  int v289; // esi
  int v290; // r13d
  unsigned int v291; // esi
  int v292; // r13d
  int v293; // esi
  unsigned int v294; // r9d
  int v295; // esi
  int v296; // r9d
  int v297; // esi
  int v298; // r9d
  unsigned int v299; // r8d
  int v300; // r9d
  int v301; // r8d
  int v302; // r9d
  unsigned int v303; // r8d
  int v304; // r9d
  unsigned int v305; // ecx
  unsigned __int64 j; // rax
  int v307; // r12d
  int v308; // edx
  int v309; // r14d
  __int64 v310; // rdx
  unsigned int v311; // r11d
  SIZE_T v312; // r13
  int v313; // edx
  __int64 v314; // r9
  SIZE_T v315; // r10
  char *v316; // rsi
  void *v317; // rax
  SIZE_T v318; // r9
  SIZE_T v319; // r11
  int *v320; // r9
  unsigned __int64 v321; // r11
  int v322; // eax
  unsigned __int64 v323; // r9
  unsigned int v324; // r10d
  HANDLE v325; // rax
  void *v326; // r12
  HANDLE v327; // rax
  _QWORD *v328; // r12
  void *v329; // rsi
  HANDLE v330; // rax
  void *v331; // rsi
  HANDLE v332; // rax
  void *v333; // rsi
  HANDLE v334; // rax
  HANDLE v335; // rax
  void *v336; // rsi
  HANDLE v337; // rax
  void *v338; // rsi
  HANDLE v339; // rax
  void *v340; // rsi
  HANDLE v341; // rax
  void *v342; // rsi
  HANDLE v343; // rax
  void *v344; // rsi
  HANDLE v345; // rax
  HANDLE v346; // rax
  void *v347; // rsi
  HANDLE v348; // rax
  int v349; // edx
  int v350; // r9d
  int *v351; // rax
  LPVOID v352; // rcx
  unsigned int v353; // r10d
  int v354; // eax
  int v355; // r9d
  int v356; // r9d
  _QWORD *v357; // rax
  LPVOID v358; // rcx
  unsigned int v359; // r10d
  int v360; // eax
  int v361; // r9d
  int v362; // r9d
  _DWORD *v363; // rax
  LPVOID v364; // rcx
  unsigned int v365; // r10d
  int v366; // r9d
  int v367; // r10d
  unsigned int *v368; // rsi
  LPVOID v369; // rcx
  unsigned int v370; // r11d
  int v371; // r9d
  int v372; // r9d
  _DWORD *v373; // rax
  unsigned int *v374; // rcx
  unsigned int v375; // r12d
  unsigned int v376; // r10d
  unsigned int v377; // r11d
  int v378; // r9d
  int v379; // r9d
  _DWORD *v380; // rax
  int v381; // ecx
  void *v382; // rsi
  HANDLE v383; // rax
  void *v384; // rsi
  HANDLE v385; // rax
  HANDLE v386; // rax
  HANDLE v387; // rax
  int v388; // esi
  unsigned int v389; // eax
  char v390; // di
  char v391; // bl
  unsigned int v392; // esi
  unsigned __int16 *v393; // r14
  int LicensePolicyValueDWORD; // eax
  int v395; // eax
  BOOL v396; // ecx
  UINT v397; // edi
  unsigned int v398; // ebx
  int v399; // eax
  int v400; // edx
  int v401; // edx
  int v402; // eax
  int v403; // edx
  int v404; // eax
  int v405; // eax
  int v406; // edx
  int v407; // r10d
  int v408; // eax
  int v409; // edx
  int v410; // eax
  int v411; // edx
  HANDLE v412; // rax
  int v413; // esi
  char v414; // r8
  int v415; // eax
  int v416; // ecx
  unsigned int v417; // esi
  int v418; // eax
  int v419; // eax
  void *v420; // r12
  HANDLE v421; // rax
  void *v422; // r12
  HANDLE v423; // rax
  void *v424; // r12
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  void *v431; // rsi
  HANDLE v432; // rax
  HANDLE v433; // rax
  HANDLE v434; // rax
  signed int LastError; // eax
  void *v436; // r12
  HANDLE v437; // rax
  void *v438; // r12
  HANDLE v439; // rax
  void *v440; // r12
  HANDLE v441; // rax
  HANDLE v442; // rax
  void *v443; // rsi
  HANDLE v444; // rax
  void *v445; // rsi
  HANDLE v446; // rax
  void *v447; // rsi
  HANDLE v448; // rax
  HANDLE v449; // rax
  int v450; // r13d
  int v451; // esi
  int v452; // r11d
  unsigned __int8 *v453; // rdi
  char v454; // r10
  int v455; // eax
  DirectUI *v456; // rcx
  unsigned int v457; // r13d
  int v458; // eax
  int v459; // eax
  HANDLE v460; // rax
  void *v461; // r12
  void *v462; // rsi
  HANDLE v463; // rax
  void *v464; // rax
  void *v465; // r13
  size_t v466; // rsi
  HANDLE v467; // rax
  char *v468; // rax
  char *v469; // rbx
  unsigned int v470; // r12d
  unsigned int v471; // r11d
  int v472; // eax
  unsigned int v473; // r11d
  int v474; // r9d
  int v475; // eax
  unsigned int v476; // r11d
  int v477; // r9d
  int v478; // eax
  int v479; // r9d
  unsigned int v480; // ebx
  HANDLE v481; // rax
  void *v482; // rax
  unsigned int *v483; // r9
  unsigned int v484; // r11d
  _DWORD *v485; // rcx
  int v486; // r9d
  int *v487; // r10
  unsigned __int64 v488; // r10
  int v489; // eax
  unsigned int v490; // r9d
  int v491; // r11d
  int v492; // ebx
  _DWORD *v493; // r10
  void *v494; // rcx
  void *v495; // rbx
  HANDLE v496; // rax
  void *v497; // rbx
  HANDLE v498; // rax
  HANDLE v499; // rax
  HANDLE v500; // rax
  unsigned int v501; // r11d
  int *v502; // r10
  unsigned __int64 v503; // r10
  int v504; // eax
  unsigned int v505; // r9d
  int v506; // r11d
  int v507; // ebx
  unsigned int *v508; // r10
  const void *v509; // rdx
  void *v510; // rcx
  unsigned int v511; // r11d
  int *v512; // r10
  unsigned __int64 v513; // r10
  int v514; // eax
  unsigned int v515; // r9d
  int v516; // r11d
  _DWORD *v517; // r10
  _QWORD *v518; // rax
  unsigned int v519; // ecx
  unsigned int v520; // r9d
  size_t v521; // rbx
  unsigned int v522; // r12d
  _QWORD *v523; // r13
  unsigned __int64 v524; // rdx
  int v525; // esi
  unsigned int v526; // eax
  unsigned int v527; // ebx
  HANDLE v528; // rax
  char *v529; // rax
  char *v530; // rbx
  SIZE_T v531; // rcx
  HANDLE v532; // rax
  int v533; // esi
  _QWORD *v534; // r13
  int v535; // esi
  unsigned __int64 v536; // rsi
  _BYTE *v537; // rax
  unsigned __int8 v538; // dl
  unsigned __int64 v539; // rcx
  unsigned __int8 *v540; // r12
  int v541; // ebx
  _BYTE *v542; // r11
  unsigned int v543; // r8d
  int v544; // r9d
  int v545; // ebx
  char v546; // r8
  int v547; // eax
  int v548; // ecx
  unsigned int v549; // ebx
  int v550; // eax
  int v551; // eax
  unsigned __int64 v552; // rax
  int v553; // edi
  unsigned __int8 *v554; // rdx
  int v555; // r13d
  _BYTE *v556; // rsi
  unsigned __int64 v557; // r12
  int v558; // r11d
  int v559; // eax
  int v560; // r10d
  int v561; // r10d
  int v562; // ebx
  unsigned int v563; // r9d
  int v564; // ebx
  int v565; // r9d
  int v566; // ebx
  unsigned int v567; // r9d
  int v568; // ebx
  int v569; // r9d
  int v570; // ebx
  int v571; // r9d
  int v572; // ebx
  int v573; // r9d
  unsigned int v574; // ebx
  unsigned int v575; // r9d
  int v576; // ebx
  int v577; // r9d
  int v578; // ebx
  int v579; // r9d
  int v580; // ebx
  int v581; // r9d
  int v582; // ebx
  int v583; // r9d
  unsigned int v584; // ebx
  int v585; // r9d
  void *v586; // r12
  unsigned int v587; // esi
  HANDLE v588; // rax
  _DWORD *v589; // rax
  _DWORD *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rax
  HANDLE v593; // rax
  _OWORD *v594; // rax
  HANDLE v595; // rax
  _QWORD *v596; // rax
  void *v597; // r12
  HANDLE v598; // rax
  void *v599; // r12
  HANDLE v600; // rax
  void *v601; // r12
  HANDLE v602; // rax
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  HANDLE v612; // rax
  const void **v613; // r12
  int v614; // esi
  unsigned int v615; // eax
  unsigned int v616; // ebx
  HANDLE v617; // rax
  _DWORD *v618; // rax
  void *v619; // rbx
  int v620; // eax
  SIZE_T v621; // rcx
  int v622; // eax
  SIZE_T v623; // rcx
  int v624; // eax
  HANDLE v625; // rax
  int v626; // ebx
  int v627; // eax
  int v628; // ecx
  unsigned int v629; // eax
  int v630; // eax
  unsigned int v631; // r9d
  unsigned int *v632; // rcx
  unsigned int v633; // r12d
  int v634; // r10d
  int v635; // r10d
  unsigned int *v636; // rax
  unsigned int *v637; // rcx
  unsigned int v638; // r12d
  int v639; // r9d
  int v640; // r10d
  int v641; // r10d
  unsigned int *v642; // rax
  bool v643; // zf
  int v644; // r11d
  unsigned int v645; // eax
  unsigned int v646; // ebx
  int v647; // esi
  HANDLE v648; // rax
  unsigned int *v649; // rax
  unsigned int *v650; // rbx
  FARPROC v651; // rax
  int v652; // eax
  unsigned __int64 v653; // rdx
  signed int v654; // eax
  unsigned int *v655; // r13
  unsigned int v656; // r11d
  unsigned __int64 v657; // rcx
  unsigned __int64 v658; // r12
  signed int v659; // esi
  unsigned __int64 v660; // r9
  unsigned __int64 v661; // rax
  unsigned int v662; // r8d
  SIZE_T v663; // rbx
  unsigned int v664; // eax
  unsigned int v665; // r9d
  unsigned __int64 v666; // r10
  unsigned __int64 v667; // rax
  unsigned int v668; // eax
  unsigned int v669; // r8d
  unsigned int v670; // r9d
  SIZE_T v671; // rcx
  unsigned int v672; // eax
  unsigned int v673; // ecx
  unsigned int v674; // eax
  int v675; // r8d
  HANDLE v676; // rax
  _QWORD *v677; // rax
  _QWORD *v678; // rbx
  HANDLE v679; // rax
  void *v680; // rax
  const void *v681; // r12
  HANDLE v682; // rax
  void *v683; // rax
  unsigned int v684; // eax
  unsigned int v685; // r12d
  HANDLE v686; // rax
  void *v687; // rax
  void *v688; // r12
  HANDLE v689; // rax
  void *v690; // r12
  HANDLE v691; // rax
  void *v692; // r12
  HANDLE v693; // rax
  HANDLE v694; // rax
  void *v695; // rbx
  HANDLE v696; // rax
  void *v697; // rbx
  HANDLE v698; // rax
  void *v699; // rbx
  HANDLE v700; // rax
  HANDLE v701; // rax
  DirectUI *v702; // rbx
  int v703; // esi
  unsigned __int8 *v704; // r13
  __int64 v705; // r12
  SIZE_T v706; // r12
  void *v707; // rax
  unsigned __int64 v708; // rdx
  DirectUI *v709; // r9
  unsigned __int8 *v710; // r11
  _BYTE *v711; // r10
  int v712; // r8d
  int v713; // r13d
  int v714; // ebx
  char v715; // r14
  int v716; // eax
  int v717; // ecx
  int v718; // eax
  int v719; // ebx
  unsigned int v720; // r13d
  unsigned int v721; // ebx
  int v722; // eax
  int v723; // r13d
  SIZE_T v724; // rax
  int v725; // edi
  _BYTE *v726; // r12
  int v727; // r14d
  unsigned __int8 *v728; // rsi
  SIZE_T v729; // rdx
  int v730; // r11d
  int v731; // r10d
  int v732; // eax
  int v733; // r11d
  int v734; // ebx
  int v735; // r10d
  unsigned int v736; // r13d
  int v737; // ebx
  unsigned int v738; // r13d
  int v739; // ebx
  int v740; // r13d
  unsigned int v741; // ebx
  int v742; // r13d
  int v743; // ebx
  int v744; // r13d
  unsigned int v745; // ebx
  int v746; // r13d
  int v747; // ebx
  unsigned int v748; // r9d
  int v749; // ebx
  int v750; // r9d
  int v751; // ebx
  int v752; // r9d
  unsigned int v753; // r8d
  int v754; // r9d
  int v755; // r8d
  int v756; // r9d
  unsigned int v757; // r8d
  int v758; // r9d
  int v759; // ecx
  SIZE_T m; // rax
  int v761; // r12d
  HANDLE v762; // rax
  int v763; // edx
  int v764; // esi
  __int64 v765; // rdx
  unsigned int v766; // r11d
  SIZE_T v767; // r13
  int v768; // edx
  __int64 v769; // r9
  SIZE_T v770; // r10
  char *v771; // rbx
  void *v772; // rax
  SIZE_T v773; // r9
  SIZE_T v774; // r11
  int *v775; // r9
  unsigned __int64 v776; // r11
  int v777; // eax
  unsigned __int64 v778; // r9
  unsigned int v779; // r10d
  HANDLE v780; // rax
  void *v781; // r12
  HANDLE v782; // rax
  _QWORD *v783; // r12
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  HANDLE v790; // rax
  void *v791; // rbx
  HANDLE v792; // rax
  void *v793; // rbx
  HANDLE v794; // rax
  void *v795; // rbx
  HANDLE v796; // rax
  void *v797; // rbx
  HANDLE v798; // rax
  void *v799; // rbx
  HANDLE v800; // rax
  HANDLE v801; // rax
  void *v802; // rbx
  HANDLE v803; // rax
  unsigned int *v804; // rbx
  unsigned int v805; // r9d
  int v806; // r10d
  __int64 v807; // r11
  int *v808; // rax
  int v809; // r9d
  int v810; // r9d
  _QWORD *v811; // rax
  int v812; // [rsp+38h] [rbp-D0h]
  int v813; // [rsp+38h] [rbp-D0h]
  void *v814; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T dwBytes; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v816; // [rsp+50h] [rbp-B8h]
  LPVOID v817; // [rsp+58h] [rbp-B0h]
  unsigned int *k; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v819; // [rsp+68h] [rbp-A0h]
  SIZE_T v820; // [rsp+70h] [rbp-98h] BYREF
  size_t v821; // [rsp+78h] [rbp-90h] BYREF
  void *v822; // [rsp+80h] [rbp-88h]
  size_t v823; // [rsp+88h] [rbp-80h] BYREF
  int v824; // [rsp+90h] [rbp-78h]
  int v825; // [rsp+94h] [rbp-74h]
  int v826; // [rsp+98h] [rbp-70h]
  int v827; // [rsp+9Ch] [rbp-6Ch]
  unsigned __int8 *v828; // [rsp+A0h] [rbp-68h] BYREF
  int v829; // [rsp+A8h] [rbp-60h]
  int v830; // [rsp+ACh] [rbp-5Ch]
  unsigned int v831; // [rsp+B0h] [rbp-58h]
  unsigned int v832; // [rsp+B4h] [rbp-54h]
  size_t v833; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v834; // [rsp+C0h] [rbp-48h]
  SIZE_T v835; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v836; // [rsp+D0h] [rbp-38h]
  unsigned int v837; // [rsp+D4h] [rbp-34h]
  char *v838; // [rsp+D8h] [rbp-30h] BYREF
  void *v839; // [rsp+E0h] [rbp-28h] BYREF
  int v840; // [rsp+E8h] [rbp-20h]
  int v841; // [rsp+ECh] [rbp-1Ch]
  unsigned int v842; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v843; // [rsp+F4h] [rbp-14h] BYREF
  SIZE_T v844; // [rsp+F8h] [rbp-10h] BYREF
  size_t pcchLength; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v846; // [rsp+108h] [rbp+0h]
  int v847; // [rsp+10Ch] [rbp+4h]
  unsigned int v848; // [rsp+110h] [rbp+8h]
  unsigned __int64 v849; // [rsp+118h] [rbp+10h]
  LPVOID v850; // [rsp+120h] [rbp+18h]
  void *v851; // [rsp+128h] [rbp+20h] BYREF
  SIZE_T v852; // [rsp+130h] [rbp+28h] BYREF
  void *v853; // [rsp+138h] [rbp+30h] BYREF
  int v854; // [rsp+140h] [rbp+38h]
  void *v855; // [rsp+148h] [rbp+40h]
  void *v856; // [rsp+150h] [rbp+48h]
  int v857; // [rsp+158h] [rbp+50h]
  int v858; // [rsp+15Ch] [rbp+54h]
  unsigned int v859; // [rsp+160h] [rbp+58h]
  int v860; // [rsp+164h] [rbp+5Ch]
  int v861; // [rsp+168h] [rbp+60h]
  int v862; // [rsp+16Ch] [rbp+64h]
  unsigned int v863; // [rsp+170h] [rbp+68h]
  unsigned int v864; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v865; // [rsp+178h] [rbp+70h] BYREF
  int v866; // [rsp+17Ch] [rbp+74h]
  int v867; // [rsp+180h] [rbp+78h]
  void *v868; // [rsp+188h] [rbp+80h]
  unsigned int v869; // [rsp+190h] [rbp+88h]
  LPVOID v870; // [rsp+198h] [rbp+90h]
  int v871; // [rsp+1A0h] [rbp+98h]
  int v872; // [rsp+1A4h] [rbp+9Ch]
  DirectUI *v873; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v874; // [rsp+1B0h] [rbp+A8h]
  int v875; // [rsp+1B8h] [rbp+B0h]
  unsigned __int64 v876; // [rsp+1C0h] [rbp+B8h]
  LPVOID v877; // [rsp+1C8h] [rbp+C0h]
  int v878; // [rsp+1D0h] [rbp+C8h]
  unsigned int v879; // [rsp+1D4h] [rbp+CCh]
  unsigned int v880; // [rsp+1D8h] [rbp+D0h]
  unsigned int *v881; // [rsp+1E0h] [rbp+D8h]
  unsigned int v882; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v883; // [rsp+1ECh] [rbp+E4h]
  unsigned int v884; // [rsp+1F0h] [rbp+E8h]
  unsigned int v885; // [rsp+1F4h] [rbp+ECh] BYREF
  unsigned int v886; // [rsp+1F8h] [rbp+F0h]
  LPVOID v887; // [rsp+200h] [rbp+F8h]
  LPVOID v888; // [rsp+208h] [rbp+100h]
  unsigned int v889; // [rsp+210h] [rbp+108h]
  int v890; // [rsp+214h] [rbp+10Ch]
  int v891; // [rsp+218h] [rbp+110h]
  int v892; // [rsp+21Ch] [rbp+114h]
  int v893; // [rsp+220h] [rbp+118h]
  int v894; // [rsp+224h] [rbp+11Ch]
  int v895; // [rsp+228h] [rbp+120h]
  int v896; // [rsp+230h] [rbp+128h]
  int v897; // [rsp+234h] [rbp+12Ch]
  int v898; // [rsp+238h] [rbp+130h]
  LPVOID lpMem; // [rsp+240h] [rbp+138h]
  int v900; // [rsp+248h] [rbp+140h]
  unsigned int v901; // [rsp+24Ch] [rbp+144h]
  int v902; // [rsp+250h] [rbp+148h]
  LPVOID v903; // [rsp+258h] [rbp+150h]
  int v904; // [rsp+260h] [rbp+158h]
  int v905; // [rsp+264h] [rbp+15Ch]
  int v906; // [rsp+268h] [rbp+160h]
  int v907; // [rsp+270h] [rbp+168h]
  int v908; // [rsp+278h] [rbp+170h]
  int v909; // [rsp+27Ch] [rbp+174h]
  int v910; // [rsp+280h] [rbp+178h]
  int v911; // [rsp+284h] [rbp+17Ch]
  int v912; // [rsp+288h] [rbp+180h]
  SIZE_T v913; // [rsp+290h] [rbp+188h]
  size_t Size; // [rsp+298h] [rbp+190h]
  unsigned __int64 v915; // [rsp+2A0h] [rbp+198h]
  size_t v916; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v917; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v918; // [rsp+2B8h] [rbp+1B0h]
  size_t v919; // [rsp+2C0h] [rbp+1B8h]
  size_t v920; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v921; // [rsp+2D0h] [rbp+1C8h]
  int v922; // [rsp+2D8h] [rbp+1D0h]
  unsigned int v923; // [rsp+2DCh] [rbp+1D4h]
  int v924; // [rsp+2E0h] [rbp+1D8h]
  SIZE_T v925; // [rsp+2E8h] [rbp+1E0h]
  __int64 *v926; // [rsp+2F0h] [rbp+1E8h]
  __int64 v927; // [rsp+2F8h] [rbp+1F0h]
  _OWORD *v928; // [rsp+300h] [rbp+1F8h]
  __int64 v929; // [rsp+308h] [rbp+200h]
  unsigned int *v930; // [rsp+310h] [rbp+208h]
  unsigned int *v931; // [rsp+318h] [rbp+210h]
  HMODULE phModule; // [rsp+320h] [rbp+218h] BYREF
  unsigned __int64 v933; // [rsp+328h] [rbp+220h]
  int *v934; // [rsp+330h] [rbp+228h]
  _QWORD *v935; // [rsp+338h] [rbp+230h]
  _DWORD *v936; // [rsp+340h] [rbp+238h]
  unsigned int *v937; // [rsp+348h] [rbp+240h]
  _DWORD *v938; // [rsp+350h] [rbp+248h]
  _DWORD *v939; // [rsp+358h] [rbp+250h]
  __int64 v940; // [rsp+360h] [rbp+258h]
  void *v941; // [rsp+368h] [rbp+260h]
  void *v942; // [rsp+370h] [rbp+268h]
  unsigned __int64 v943; // [rsp+378h] [rbp+270h]
  unsigned __int64 v944; // [rsp+380h] [rbp+278h]
  SIZE_T v945; // [rsp+388h] [rbp+280h]
  __int64 *v946; // [rsp+390h] [rbp+288h]
  __int64 v947; // [rsp+398h] [rbp+290h]
  _OWORD *v948; // [rsp+3A0h] [rbp+298h]
  __int64 v949; // [rsp+3A8h] [rbp+2A0h]
  unsigned int *v950; // [rsp+3B0h] [rbp+2A8h]
  unsigned int *v951; // [rsp+3B8h] [rbp+2B0h]
  HMODULE hModule; // [rsp+3C0h] [rbp+2B8h] BYREF
  LPWSTR lpBuffer; // [rsp+3C8h] [rbp+2C0h]
  void *v954; // [rsp+3D0h] [rbp+2C8h]
  void *Src; // [rsp+3D8h] [rbp+2D0h]
  _QWORD v956[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v957; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v958; // [rsp+3F4h] [rbp+2ECh]
  int v959; // [rsp+3F8h] [rbp+2F0h]
  _QWORD v960[2]; // [rsp+400h] [rbp+2F8h] BYREF
  int v961; // [rsp+410h] [rbp+308h]
  unsigned int v962; // [rsp+414h] [rbp+30Ch]
  int v963; // [rsp+418h] [rbp+310h]
  _QWORD *v964; // [rsp+420h] [rbp+318h]
  int *v965; // [rsp+428h] [rbp+320h]
  __int64 v966; // [rsp+430h] [rbp+328h]
  unsigned int v967; // [rsp+438h] [rbp+330h] BYREF
  unsigned int v968; // [rsp+43Ch] [rbp+334h]
  WCHAR v969[128]; // [rsp+448h] [rbp+340h] BYREF
  WCHAR Buffer[128]; // [rsp+548h] [rbp+440h] BYREF

  lpBuffer = a1;
  v968 = 0;
  v881 = 0LL;
  v891 = 0;
  v878 = 0;
  v872 = 0;
  v879 = 0;
  v1 = (unsigned int *)LocalAlloc(0x40u, 4uLL);
  v2 = 0LL;
  v851 = v1;
  v3 = 1;
  v4 = v1;
  if ( !v1 )
  {
    v4 = v881;
    v18 = -2147024882;
    v388 = v866;
LABEL_1093:
    if ( v18 >= (int)v2 )
      goto LABEL_473;
    if ( v18 == -2147024774 )
      goto LABEL_1095;
    goto LABEL_475;
  }
  v5 = v1;
  v844 = (SIZE_T)v1;
  v875 = 0;
  v821 = 0LL;
  v822 = 0LL;
  v6 = 0LL;
  v849 = 0LL;
  v7 = 0LL;
  v850 = 0LL;
  Src = &unk_1805EC690;
  v854 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v847 = -1;
  v2 = 0LL;
  v835 = (SIZE_T)v9;
  v10 = v9;
  if ( !v9 )
  {
    v18 = -1073741801;
    v812 = -1073741801;
    goto LABEL_459;
  }
  memcpy_0(v9, Src, Size);
  v11 = (unsigned int)Size;
  v6 = v10;
  v817 = v10;
  v916 = 8LL;
  v954 = &unk_1805EC5E0;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  v2 = 0LL;
  v856 = v13;
  v14 = v13;
  if ( !v13 )
  {
    v18 = -1073741801;
    v7 = 0LL;
    v812 = -1073741801;
    goto LABEL_459;
  }
  memcpy_0(v13, v954, v916);
  v15 = v916;
  v816 = v14;
  v918 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v16 = RtlUIntAdd(4u, 4, &v814);
  v17 = v840;
  v18 = v16;
  v812 = v16;
  if ( v16 >= 0 )
    v17 = (int)v814;
  v840 = v17;
  if ( v16 < 0 )
    goto LABEL_500;
  v19 = RtlUIntAdd(0, v17, &dwBytes);
  v18 = v19 | 0x10000000;
  v812 = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_500;
  v20 = RtlUIntAdd(4u, v11, &v814);
  v812 = v20;
  v18 = v20;
  if ( v20 >= 0 )
    v21 = (int)v814;
  v840 = v21;
  if ( v20 < 0 )
    goto LABEL_500;
  v22 = RtlUIntAdd(dwBytes, v21, &dwBytes);
  v18 = v23 | v22;
  v812 = v23 | v22;
  if ( (v23 | v22) < 0 )
    goto LABEL_500;
  v24 = RtlUIntAdd(4u, v15, &v814);
  v812 = v24;
  v18 = v24;
  if ( v24 >= 0 )
    v25 = (int)v814;
  v840 = v25;
  if ( v24 < 0 )
    goto LABEL_500;
  v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
  v18 = v27 | v26;
  v812 = v27 | v26;
  if ( (v27 | v26) < 0 )
    goto LABEL_500;
  v28 = RtlUIntAdd(4u, 8, &v814);
  v812 = v28;
  v18 = v28;
  if ( v28 >= 0 )
    v29 = (int)v814;
  v840 = v29;
  if ( v28 < 0 )
    goto LABEL_500;
  v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
  v18 = v32 | v30;
  v812 = v32 | v30;
  if ( (v32 | v30) < 0 )
    goto LABEL_500;
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v31, &pcchLength) < 0 )
  {
    v18 = -1073741762;
LABEL_499:
    v812 = v18;
    goto LABEL_500;
  }
  v33 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v814);
  v812 = v33;
  v18 = v33;
  if ( v33 >= 0 )
    v34 = (int)v814;
  v840 = v34;
  if ( v33 < 0 )
    goto LABEL_500;
  v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
  v18 = v35 | 0x10000000;
  v812 = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_500;
  v36 = RtlUIntAdd(4u, 4, &v814);
  v812 = v36;
  v18 = v36;
  if ( v36 >= 0 )
    v37 = (int)v814;
  v840 = v37;
  if ( v36 < 0 )
    goto LABEL_500;
  v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
  v18 = v39 | v38;
  v812 = v39 | v38;
  if ( (v39 | v38) < 0 )
    goto LABEL_500;
  v40 = RtlUIntAdd(4u, 4, &v814);
  v812 = v40;
  v18 = v40;
  if ( v40 >= 0 )
    v41 = (int)v814;
  v840 = v41;
  if ( v40 < 0 )
    goto LABEL_500;
  v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
  v18 = v43 | v42;
  v812 = v43 | v42;
  if ( (v43 | v42) < 0 )
    goto LABEL_500;
  HIDWORD(v821) = dwBytes;
  v44 = dwBytes;
  v45 = GetProcessHeap();
  v46 = HeapAlloc(v45, 8u, v44);
  v2 = 0LL;
  if ( !v46 )
  {
    v18 = -1073741801;
    goto LABEL_457;
  }
  v822 = v46;
  LODWORD(v821) = 0;
  v902 = 0;
  v812 = RtlULongLongAdd((unsigned __int64)v46, 4LL, &v839);
  v18 = v812;
  if ( v812 >= 0 )
  {
    if ( v47 + 2 > (unsigned int *)((char *)v47 + HIDWORD(v821)) )
      goto LABEL_502;
    v49 = v839;
    *v47 = v48;
    *v49 = v902;
    LODWORD(v821) = v821 + 1;
  }
  if ( v812 < 0 )
    goto LABEL_458;
  if ( v822 == v2 )
  {
    v399 = RtlUIntAdd(v48, v11, &v814);
    v400 = v857;
    v18 = v399;
    v812 = v399;
    if ( v399 >= 0 )
      v400 = (int)v814;
    v857 = v400;
    if ( v399 >= 0 )
    {
      v812 = RtlUIntAdd(HIDWORD(v821), v400, (_DWORD *)&v821 + 1);
      v18 = v812;
      if ( v812 >= 0 )
      {
        LODWORD(v821) = v821 + 1;
        goto LABEL_50;
      }
    }
  }
  else
  {
    v50 = (int *)v822;
    v823 = (size_t)v822;
    if ( (unsigned int)v821 <= (unsigned int)v2 )
    {
LABEL_45:
      v812 = RtlULongLongAdd((unsigned __int64)v50, 4LL, &v839);
      v18 = v812;
      if ( v812 < 0 )
        goto LABEL_49;
      if ( (char *)v55 + v11 + 4 > (char *)v822 + HIDWORD(v821) )
        goto LABEL_502;
      v56 = (const void *)v835;
      v57 = v839;
      *v55 = v11;
      memcpy_0(v57, v56, v11);
      LODWORD(v821) = v821 + 1;
    }
    else
    {
      while ( 1 )
      {
        v51 = RtlUIntAdd(4u, *v50, &v814);
        v812 = v51;
        v18 = v51;
        if ( v51 >= 0 )
          v53 = (unsigned int)v814;
        v857 = v53;
        if ( v51 < 0 )
          break;
        v812 = RtlULongLongAdd(v52, v53, &v823);
        v18 = v812;
        if ( v812 < 0 )
          break;
        v50 = (int *)v823;
        if ( v54 + 1 >= (unsigned int)v821 )
          goto LABEL_45;
      }
    }
    v2 = 0LL;
  }
LABEL_49:
  if ( v18 < 0 )
    goto LABEL_458;
LABEL_50:
  if ( !v15 )
  {
    v18 = -1073741811;
    v812 = -1073741811;
LABEL_62:
    v68 = 4LL;
    goto LABEL_63;
  }
  if ( v822 == v2 )
  {
    v401 = v15;
    v68 = 4LL;
    v402 = RtlUIntAdd(4u, v401, &v814);
    v403 = v858;
    v18 = v402;
    v812 = v402;
    if ( v402 >= 0 )
      v403 = (int)v814;
    v858 = v403;
    if ( v402 >= 0 )
    {
      v812 = RtlUIntAdd(HIDWORD(v821), v403, (_DWORD *)&v821 + 1);
      v18 = v812;
      if ( v812 >= 0 )
      {
        LODWORD(v821) = v821 + 1;
        goto LABEL_64;
      }
    }
  }
  else
  {
    v58 = (int *)v822;
    v823 = (size_t)v822;
    if ( (unsigned int)v821 > (unsigned int)v2 )
    {
      while ( 1 )
      {
        v59 = RtlUIntAdd(4u, *v58, &v814);
        v812 = v59;
        v18 = v59;
        if ( v59 >= 0 )
          v62 = (unsigned int)v814;
        v858 = v62;
        if ( v59 < 0 )
          break;
        v812 = RtlULongLongAdd(v61, v62, &v823);
        v18 = v812;
        if ( v812 < 0 )
          goto LABEL_61;
        v58 = (int *)v823;
        if ( v63 + 1 >= (unsigned int)v821 )
          goto LABEL_58;
      }
      v2 = 0LL;
      v68 = v60;
      goto LABEL_63;
    }
LABEL_58:
    v812 = RtlULongLongAdd((unsigned __int64)v58, 4LL, &v839);
    v18 = v812;
    if ( v812 >= 0 )
    {
      if ( (char *)v65 + v15 + 4 > (char *)v822 + HIDWORD(v821) )
        goto LABEL_502;
      v66 = v856;
      v67 = v839;
      *v65 = v15;
      memcpy_0(v67, v66, v15);
      LODWORD(v821) = v821 + 1;
LABEL_61:
      v2 = 0LL;
      goto LABEL_62;
    }
    v68 = v64;
  }
LABEL_63:
  if ( v18 < 0 )
    goto LABEL_458;
LABEL_64:
  v933 = v918;
  if ( v822 == v2 )
  {
    v404 = RtlUIntAdd(v68, 8, &v814);
    v71 = v859;
    v18 = v404;
    v812 = v404;
    if ( v404 >= 0 )
      v71 = (unsigned int)v814;
    v859 = v71;
    if ( v404 >= 0 )
    {
      v812 = RtlUIntAdd(HIDWORD(v821), v71, (_DWORD *)&v821 + 1);
      v18 = v812;
      if ( v812 >= 0 )
      {
        LODWORD(v821) = v821 + 1;
        goto LABEL_75;
      }
    }
  }
  else
  {
    v69 = (int *)v822;
    v823 = (size_t)v822;
    if ( (unsigned int)v821 <= (unsigned int)v2 )
    {
LABEL_71:
      v812 = RtlULongLongAdd((unsigned __int64)v69, v68, &v839);
      v18 = v812;
      if ( v812 >= 0 )
      {
        if ( v75 + 3 > (_DWORD *)((char *)v822 + HIDWORD(v821)) )
          goto LABEL_502;
        v76 = v839;
        *v75 = 8;
        *v76 = v933;
        LODWORD(v821) = v821 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v70 = RtlUIntAdd(v68, *v69, &v814);
        v812 = v70;
        v18 = v70;
        if ( v70 >= 0 )
          v73 = (unsigned int)v814;
        v859 = v73;
        if ( v70 < 0 )
          break;
        v812 = RtlULongLongAdd(v72, v73, &v823);
        v18 = v812;
        if ( v812 < 0 )
          break;
        v69 = (int *)v823;
        if ( v74 + 1 >= (unsigned int)v821 )
          goto LABEL_71;
      }
      v2 = 0LL;
    }
  }
  if ( v18 < 0 )
    goto LABEL_458;
LABEL_75:
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v71, &v823) < 0 )
  {
    v18 = -1073741762;
    goto LABEL_457;
  }
  v812 = RtlULongLongAdd(v823, 1LL, &v823);
  v18 = v812;
  if ( v812 >= 0 )
  {
    if ( 2 * (_DWORD)v823 )
    {
      if ( v822 == v2 )
      {
        v405 = RtlUIntAdd(v68, 2 * (int)v823, &v814);
        v406 = v860;
        v18 = v405;
        v812 = v405;
        if ( v405 >= 0 )
          v406 = (int)v814;
        v860 = v406;
        if ( v405 >= 0 )
        {
          v812 = RtlUIntAdd(HIDWORD(v821), v406, (_DWORD *)&v821 + 1);
          v18 = v812;
          if ( v812 >= 0 )
          {
            LODWORD(v821) = v821 + 1;
            v18 = v407;
            v812 = v407;
          }
        }
      }
      else
      {
        v77 = (int)v2;
        v78 = (int *)v822;
        v823 = (size_t)v822;
        if ( (unsigned int)v821 <= (unsigned int)v2 )
        {
LABEL_86:
          v812 = RtlULongLongAdd((unsigned __int64)v78, v68, &v839);
          v18 = v812;
          if ( v812 >= 0 )
          {
            if ( (char *)v83 + v84 + 4 > (char *)v822 + HIDWORD(v821) )
            {
              v18 = -1073741789;
              v812 = -1073741789;
            }
            else
            {
              v85 = v839;
              *v83 = v84;
              memcpy_0(v85, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v84);
              LODWORD(v821) = v821 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v79 = RtlUIntAdd(4u, *v78, &v814);
            v812 = v79;
            v18 = v79;
            if ( v79 >= 0 )
              v82 = (unsigned int)v814;
            v860 = v82;
            if ( v79 < 0 )
              break;
            v812 = RtlULongLongAdd(v81, v82, &v823);
            v18 = v812;
            if ( v812 < 0 )
            {
              v68 = 4LL;
              goto LABEL_89;
            }
            v78 = (int *)v823;
            if ( ++v77 >= (unsigned int)v821 )
            {
              v68 = 4LL;
              goto LABEL_86;
            }
          }
          v68 = v80;
        }
      }
    }
    else
    {
      v18 = -1073741811;
      v812 = -1073741811;
    }
LABEL_89:
    v2 = 0LL;
  }
  if ( v18 < 0 )
    goto LABEL_458;
  v907 = v872;
  if ( v822 == v2 )
  {
    v408 = RtlUIntAdd(v68, v68, &v814);
    v409 = v861;
    v18 = v408;
    v812 = v408;
    if ( v408 >= 0 )
      v409 = (int)v814;
    v861 = v409;
    if ( v408 >= 0 )
    {
      v812 = RtlUIntAdd(HIDWORD(v821), v409, (_DWORD *)&v821 + 1);
      v18 = v812;
      if ( v812 >= 0 )
      {
        LODWORD(v821) = v821 + 1;
        goto LABEL_102;
      }
    }
  }
  else
  {
    v86 = (int *)v822;
    v823 = (size_t)v822;
    if ( (unsigned int)v821 <= (unsigned int)v2 )
    {
LABEL_98:
      v812 = RtlULongLongAdd((unsigned __int64)v86, v68, &v839);
      v18 = v812;
      if ( v812 >= 0 )
      {
        if ( v91 + 2 > (_DWORD *)((char *)v822 + HIDWORD(v821)) )
          goto LABEL_537;
        v92 = v839;
        *v91 = v68;
        *v92 = v907;
        LODWORD(v821) = v821 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v87 = RtlUIntAdd(v68, *v86, &v814);
        v812 = v87;
        v18 = v87;
        if ( v87 >= 0 )
          v89 = (unsigned int)v814;
        v861 = v89;
        if ( v87 < 0 )
          break;
        v812 = RtlULongLongAdd(v88, v89, &v823);
        v18 = v812;
        if ( v812 < 0 )
          break;
        v86 = (int *)v823;
        if ( v90 + 1 >= (unsigned int)v821 )
          goto LABEL_98;
      }
      v2 = 0LL;
    }
  }
  if ( v18 < 0 )
    goto LABEL_458;
LABEL_102:
  v867 = v68;
  if ( v822 == v2 )
  {
    v410 = RtlUIntAdd(v68, v68, &v814);
    v411 = v871;
    v18 = v410;
    v812 = v410;
    if ( v410 >= 0 )
      v411 = (int)v814;
    v871 = v411;
    if ( v410 >= 0 )
    {
      v812 = RtlUIntAdd(HIDWORD(v821), v411, (_DWORD *)&v821 + 1);
      v18 = v812;
      if ( v812 >= 0 )
      {
        LODWORD(v821) = v821 + 1;
        goto LABEL_113;
      }
    }
  }
  else
  {
    v93 = (int *)v822;
    v823 = (size_t)v822;
    if ( (unsigned int)v821 > (unsigned int)v2 )
    {
      while ( 1 )
      {
        v94 = RtlUIntAdd(v68, *v93, &v814);
        v812 = v94;
        v18 = v94;
        if ( v94 >= 0 )
          v96 = (unsigned int)v814;
        v871 = v96;
        if ( v94 < 0 )
          break;
        v812 = RtlULongLongAdd(v95, v96, &v823);
        v18 = v812;
        if ( v812 < 0 )
          break;
        v93 = (int *)v823;
        if ( v97 + 1 >= (unsigned int)v821 )
          goto LABEL_109;
      }
      v2 = 0LL;
      goto LABEL_112;
    }
LABEL_109:
    v812 = RtlULongLongAdd((unsigned __int64)v93, v68, &v839);
    v18 = v812;
    if ( v812 >= 0 )
    {
      if ( v98 + 2 <= (_DWORD *)((char *)v822 + HIDWORD(v821)) )
      {
        v99 = v839;
        *v98 = v68;
        *v99 = v867;
        LODWORD(v821) = v821 + 1;
        goto LABEL_112;
      }
LABEL_537:
      v18 = -1073741789;
      v812 = -1073741789;
      goto LABEL_458;
    }
  }
LABEL_112:
  if ( v18 < 0 )
    goto LABEL_458;
LABEL_113:
  v100 = RtlUIntAdd(v68, v68, &v814);
  v102 = v841;
  v18 = v100;
  v812 = v100;
  if ( v100 >= 0 )
    v102 = (int)v814;
  v841 = v102;
  if ( v100 < 0 )
    goto LABEL_545;
  LODWORD(dwBytes) = v102;
  v103 = RtlUIntAdd(v101, 8, &v814);
  v812 = v103;
  v105 = v104;
  v18 = v103;
  if ( v103 >= 0 )
    v105 = (int)v814;
  v841 = v105;
  if ( v103 < 0 )
  {
LABEL_545:
    v2 = 0LL;
LABEL_546:
    v115 = v867;
    goto LABEL_137;
  }
  v106 = RtlUIntAdd(v104, v105, &dwBytes);
  v2 = 0LL;
  v812 = v106;
  v18 = v106;
  if ( v106 < 0 )
    goto LABEL_546;
  v107 = RtlUIntAdd(v68, v68, &v814);
  v812 = v107;
  v18 = v107;
  if ( v107 >= 0 )
    v108 = (int)v814;
  v841 = v108;
  if ( v107 < 0 )
    goto LABEL_546;
  v812 = RtlUIntAdd(dwBytes, v108, &dwBytes);
  v18 = v812;
  if ( v812 < 0 )
    goto LABEL_546;
  v109 = RtlUIntAdd(v68, v68, &v814);
  v812 = v109;
  v18 = v109;
  if ( v109 >= 0 )
    v110 = (int)v814;
  v841 = v110;
  if ( v109 < 0 )
    goto LABEL_546;
  v812 = RtlUIntAdd(dwBytes, v110, &dwBytes);
  v18 = v812;
  if ( v812 < 0 )
    goto LABEL_546;
  v111 = RtlUIntAdd(v68, v68, &v814);
  v812 = v111;
  v18 = v111;
  if ( v111 >= 0 )
    v112 = (int)v814;
  v841 = v112;
  if ( v111 < 0 )
    goto LABEL_546;
  v812 = RtlUIntAdd(dwBytes, v112, &dwBytes);
  v18 = v812;
  if ( v812 < 0 )
    goto LABEL_546;
  v113 = RtlUIntAdd(v68, v68, &v814);
  v812 = v113;
  v18 = v113;
  if ( v113 >= 0 )
    v114 = (int)v814;
  v841 = v114;
  if ( v113 < 0 )
    goto LABEL_546;
  v18 = RtlUIntAdd(dwBytes, v114, &dwBytes);
  v812 = v18;
  v115 = v867;
  if ( v18 >= 0 )
    v115 = dwBytes;
LABEL_137:
  LODWORD(v820) = v115;
  if ( v18 < 0 )
    goto LABEL_458;
  v116 = (size_t)v2;
  v823 = (size_t)v2;
  v117 = (unsigned int)v2;
  v888 = v2;
  v870 = v2;
  v118 = v2;
  LODWORD(v828) = (_DWORD)v2;
  v856 = v2;
  v837 = (unsigned int)v2;
  k = v2;
  v835 = (SIZE_T)v2;
  v846 = (unsigned int)v2;
  v915 = __rdtsc();
  v842 = 8;
  v120 = RtlUIntAdd(8u, SHIDWORD(v821), &v842);
  if ( v120 >= 0 )
  {
    v121 = (v842 + 7) & 0xFFFFFFF8;
    if ( v121 < v842 )
    {
      v120 = -1073741675;
    }
    else
    {
      v842 = (v842 + 7) & 0xFFFFFFF8;
      v122 = v121;
      v123 = GetProcessHeap();
      v124 = (char *)HeapAlloc(v123, 8u, v122);
      v2 = 0LL;
      v125 = v124;
      if ( v124 )
      {
        v814 = v124;
        *(_DWORD *)v124 = v821;
        v120 = RtlULongLongAdd((unsigned __int64)v124, 4LL, &v814);
        if ( v120 >= 0 )
        {
          v126 = v814;
          *(_DWORD *)v814 = HIDWORD(v821);
          v120 = RtlULongLongAdd((unsigned __int64)v126, v119, &v814);
          if ( v120 >= 0 )
          {
            *(_QWORD *)&v125[v842 - 8] = v915;
            memcpy_0(v814, v822, HIDWORD(v821));
            v117 = v842;
            v2 = 0LL;
            v823 = (size_t)v125;
            v125 = 0LL;
          }
        }
        if ( v125 )
        {
          v412 = GetProcessHeap();
          HeapFree(v412, 0, v125);
          v2 = 0LL;
        }
        v116 = v823;
      }
      else
      {
        v120 = -1073741801;
        v116 = (size_t)v118;
      }
    }
  }
  v18 = v120 | 0x10000000;
  v812 = v18;
  if ( v18 < 0 )
    goto LABEL_351;
  v926 = (__int64 *)v2;
  v127 = v2;
  v927 = (__int64)v2;
  v928 = v2;
  v929 = (__int64)v2;
  lpMem = v2;
  v925 = (SIZE_T)v2;
  v814 = v2;
  if ( v116 )
  {
    v128 = v117;
    v868 = (void *)v117;
    if ( v117 && (v852 = v117 + 8LL, v129 = DirectUI::HAlloc((DirectUI *)v852, v119), v2 = 0LL, (v855 = v129) != 0LL) )
    {
      v130 = 0;
      for ( i = 0LL; i < v117; ++i )
        v130 ^= *(_BYTE *)(i + v116);
      v132 = (unsigned __int8 *)v116;
      v831 = 0;
      v133 = -1;
      v813 = 0;
      v826 = -1;
      LODWORD(dwBytes) = 0;
      v134 = v129;
      v135 = 0;
      v136 = v128 & 7;
      if ( (v128 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v413 = 0;
        v414 = 56;
        do
        {
          v415 = *v132;
          if ( (int)v2 >= 4 )
          {
            v416 = dwBytes;
            v413 |= v415 << v414;
          }
          else
          {
            v416 = (v415 << (v414 - 32)) | dwBytes;
            LODWORD(dwBytes) = v416;
          }
          LODWORD(v2) = (_DWORD)v2 + 1;
          v414 -= 8;
          ++v132;
        }
        while ( (int)v2 < v136 );
        v813 = v413;
        v417 = v413 ^ 0x42F6B18D;
        v826 = v417;
        v135 = v416 ^ 0xB17A307A;
        v418 = 0;
        v831 = v416 ^ 0xB17A307A;
        if ( (v128 & 7) != 0 )
        {
          do
          {
            if ( v418 >= 4 )
            {
              v417 = __ROL4__(v417, 8);
              *v134 = v417;
            }
            else
            {
              v135 = __ROL4__(v135, 8);
              *v134 = v135;
            }
            ++v418;
            ++v134;
          }
          while ( v418 < v136 );
          v135 = v831;
          v417 = v826;
        }
        v419 = v136 - 4;
        if ( v136 - 4 <= 0 )
        {
          v826 = 0;
          v133 = 0;
          if ( v419 < 0 )
          {
            v135 = v135 >> (-8 * v419) << (-8 * v419);
            v831 = v135;
          }
        }
        else
        {
          v133 = v417 >> (8 * (4 - v419)) << (8 * (4 - v419));
          v826 = v133;
        }
      }
      v137 = v128 >> 3;
      if ( v128 >> 3 )
      {
        v138 = v813;
        v139 = v134 + 7;
        v140 = dwBytes;
        v141 = v132 + 2;
        v142 = v137;
        do
        {
          v143 = *(v141 - 1) | (*(v141 - 2) << 8);
          v144 = v141[2] << 8;
          v145 = *v141;
          v141 += 8;
          v146 = *(v141 - 7) | ((v145 | (v143 << 8)) << 8);
          v147 = *(v141 - 3) | ((*(v141 - 4) | ((*(v141 - 5) | v144) << 8)) << 8);
          v148 = v147 ^ v133;
          v149 = v135 ^ v146 ^ (v148 - 19032) ^ 0xC81ECB17;
          v150 = (__ROR4__(v149, 7) + 45493 * __ROR4__(v135 ^ v146 ^ (v148 - 19032), 15)) ^ v148;
          v151 = (51991 * __ROR4__(v150 - 1313519016, 9) - __ROR4__(v150, 10)) ^ v149;
          v152 = (__ROL4__(v151, 5) + 51230 * __ROL4__(v151 ^ 0xCB17, 4)) ^ v150;
          v153 = (-937506025 - (v152 ^ 0xB1B54A58)) ^ v151;
          v154 = (45493 * (v153 - 19032) - (v153 >> 6)) ^ v152;
          v155 = (19032 * (__ROR4__(v154, 15) ^ 0xCB17)) ^ v153;
          v156 = (51991 * (__ROR4__(~v155, 3) + 51230)) ^ v154;
          v157 = (v156 + 937486993) ^ v155;
          v158 = (45493 * (v157 ^ 0xC81E)) ^ __ROR4__(v157, 10) ^ v156;
          v159 = __ROR4__(v158, 3) ^ (51991 * __ROL4__(v158 ^ 0x4A58, 6)) ^ v157;
          v160 = (19032 * (__ROR4__(v159, 15) - 51230)) ^ v158;
          v161 = (v160 >> 15) ^ (19032 * __ROL4__(v160 - 51991, 3)) ^ (v160 >> 1) ^ (19032 * (v160 ^ 0xC81E)) ^ v159;
          v162 = (45493 * (v161 - 51991) - (v161 >> 13)) ^ v160;
          v163 = __ROR4__(v162, 11) ^ (51991 * __ROR4__(-1313519016 - v162, 9)) ^ v161;
          v164 = (v163 + 1313467786) ^ v162;
          v165 = (19032 * (v164 ^ 0xB1B5) - __ROR4__(v164, 7)) ^ v163;
          v166 = (45493 * __ROL4__(v165 ^ 0xC81E, 4) - __ROR4__(v165, 16)) ^ v164;
          v167 = (__ROR4__(v166, 4) + 51991 * __ROR4__(-1313519016 - v166, 10)) ^ v165;
          v168 = __ROR4__(v167, 9) ^ (51230 * __ROR4__(v167 + 1313519016, 4)) ^ v166;
          v169 = (19032 * __ROL4__(v168 ^ 0xC81ECB17, 8) - __ROL4__(v168, 2)) ^ v167;
          v170 = (45493 * __ROR4__(-937506025 - v169, 11) - __ROR4__(v169, 12)) ^ v168;
          v171 = (v170 >> 8) ^ (51991 * (v170 ^ 0xB1B5)) ^ v169;
          v831 = v140 ^ v171;
          v140 = v146;
          v826 = v138 ^ v171 ^ v170 ^ 0x79AB814F;
          v138 = v147;
          *(v139 - 4) = v831;
          v831 = __ROR4__(v831, 8);
          *v139 = v826;
          v139 += 8;
          v826 = __ROR4__(v826, 8);
          *(v139 - 13) = v831;
          v831 = __ROR4__(v831, 8);
          *(v139 - 9) = v826;
          v826 = __ROR4__(v826, 8);
          *(v139 - 14) = v831;
          v831 = __ROR4__(v831, 8);
          *(v139 - 10) = v826;
          v826 = __ROR4__(v826, 8);
          *(v139 - 15) = v831;
          *(v139 - 11) = v826;
          v135 = __ROR4__(v831, 8);
          v133 = __ROR4__(v826, 8);
          v831 = v135;
          v826 = v133;
          --v142;
        }
        while ( v142 );
        v5 = (unsigned int *)v844;
        v4 = (unsigned int *)v851;
        v127 = v814;
        v128 = (unsigned __int64)v868;
      }
      v172 = v855;
      *(_QWORD *)((char *)v855 + v128) = v130;
      v173 = v852;
      v925 = v852;
      lpMem = v172;
      v926 = &qword_1805EC5E8;
      v927 = 8LL;
      v929 = 160LL;
      v928 = xmmword_1805EC5F0;
      v174 = GetProcessHeap();
      v175 = HeapAlloc(v174, 8u, 0x30uLL);
      v2 = 0LL;
      v176 = v175;
      if ( v175 )
      {
        *v175 = v173;
        v177 = GetProcessHeap();
        v178 = HeapAlloc(v177, 8u, v173);
        v2 = 0LL;
        if ( !v178 )
          goto LABEL_566;
        *((_QWORD *)v176 + 1) = v178;
        memcpy_0(v178, v172, v173);
        v176[4] = 160;
        v179 = GetProcessHeap();
        v180 = HeapAlloc(v179, 8u, 0xA0uLL);
        v2 = 0LL;
        if ( !v180 )
          goto LABEL_566;
        *((_QWORD *)v176 + 3) = v180;
        *v180 = xmmword_1805EC5F0[0];
        v180[1] = xmmword_1805EC5F0[1];
        v180[2] = xmmword_1805EC5F0[2];
        v180[3] = xmmword_1805EC5F0[3];
        v180[4] = xmmword_1805EC5F0[4];
        v180[5] = xmmword_1805EC5F0[5];
        v180[6] = xmmword_1805EC5F0[6];
        v180[7] = xmmword_1805EC5F0[7];
        v180[8] = xmmword_1805EC5F0[8];
        v180[9] = xmmword_1805EC5F0[9];
        v176[8] = 8;
        v181 = GetProcessHeap();
        v182 = HeapAlloc(v181, 8u, 8uLL);
        v2 = 0LL;
        if ( v182 )
        {
          *((_QWORD *)v176 + 5) = v182;
          v127 = v176;
          *v182 = qword_1805EC5E8;
          v183 = 0;
          v176 = 0LL;
        }
        else
        {
LABEL_566:
          v183 = -1073741801;
        }
        if ( v176 )
        {
          v420 = (void *)*((_QWORD *)v176 + 1);
          if ( v420 )
          {
            v421 = GetProcessHeap();
            HeapFree(v421, 0, v420);
            *((_QWORD *)v176 + 1) = 0LL;
          }
          v422 = (void *)*((_QWORD *)v176 + 3);
          if ( v422 )
          {
            v423 = GetProcessHeap();
            HeapFree(v423, 0, v422);
            *((_QWORD *)v176 + 3) = 0LL;
          }
          v424 = (void *)*((_QWORD *)v176 + 5);
          if ( v424 )
          {
            v425 = GetProcessHeap();
            HeapFree(v425, 0, v424);
            *((_QWORD *)v176 + 5) = 0LL;
          }
          v426 = GetProcessHeap();
          HeapFree(v426, 0, v176);
          v2 = 0LL;
        }
      }
      else
      {
        v183 = -1073741801;
      }
      if ( v183 >= 0 )
      {
        v888 = v127;
        v127 = 0LL;
      }
    }
    else
    {
      v183 = -1073741823;
    }
    v184 = lpMem;
    if ( lpMem )
    {
      v185 = GetProcessHeap();
      HeapFree(v185, 0, v184);
      v2 = 0LL;
      lpMem = 0LL;
    }
    if ( v127 )
    {
      v427 = (void *)v127[1];
      if ( v427 )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v427);
        v127[1] = 0LL;
      }
      v429 = (void *)v127[3];
      if ( v429 )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v429);
        v127[3] = 0LL;
      }
      v431 = (void *)v127[5];
      if ( v431 )
      {
        v432 = GetProcessHeap();
        HeapFree(v432, 0, v431);
        v127[5] = 0LL;
      }
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v127);
      v2 = 0LL;
    }
  }
  else
  {
    v183 = -1073741811;
  }
  v18 = v183 | 0x10000000;
  v812 = v18;
  if ( v18 < 0 )
    goto LABEL_350;
  v186 = (const void **)v888;
  LODWORD(dwBytes) = 4;
  v187 = RtlUIntAdd(4u, *(_DWORD *)v888, &dwBytes);
  if ( v187 < 0
    || (v187 = RtlUIntAdd(dwBytes, 4, &dwBytes), v187 < 0)
    || (v187 = RtlUIntAdd(dwBytes, *((_DWORD *)v186 + 4), &dwBytes), v187 < 0)
    || (v187 = RtlUIntAdd(dwBytes, 4, &dwBytes), v187 < 0) )
  {
    v188 = v869;
  }
  else
  {
    v187 = RtlUIntAdd(dwBytes, *((_DWORD *)v186 + 8), &dwBytes);
    v188 = v869;
    if ( v187 >= 0 )
      v188 = dwBytes;
    v869 = v188;
  }
  if ( v187 >= 0 )
  {
    v189 = v188;
    v190 = GetProcessHeap();
    v191 = HeapAlloc(v190, 8u, v189);
    v2 = 0LL;
    v192 = v191;
    if ( v191 )
    {
      v814 = v191;
      *v191 = *(_DWORD *)v186;
      v187 = RtlULongLongAdd((unsigned __int64)v191, 4LL, &v814);
      if ( v187 >= 0 )
      {
        memcpy_0(v814, v186[1], *(unsigned int *)v186);
        v193 = RtlULongLongAdd((unsigned __int64)v814, *(unsigned int *)v186, &v814);
        v2 = 0LL;
        v187 = v193;
        if ( v193 >= 0 )
        {
          v194 = v814;
          *(_DWORD *)v814 = *((_DWORD *)v186 + 4);
          v187 = RtlULongLongAdd((unsigned __int64)v194, 4LL, &v814);
          if ( v187 >= 0 )
          {
            memcpy_0(v814, v186[3], *((unsigned int *)v186 + 4));
            v195 = RtlULongLongAdd((unsigned __int64)v814, *((unsigned int *)v186 + 4), &v814);
            v2 = 0LL;
            v187 = v195;
            if ( v195 >= 0 )
            {
              v196 = v814;
              *(_DWORD *)v814 = *((_DWORD *)v186 + 8);
              v187 = RtlULongLongAdd((unsigned __int64)v196, 4LL, &v814);
              if ( v187 >= 0 )
              {
                memcpy_0(v814, v186[5], *((unsigned int *)v186 + 8));
                v197 = RtlULongLongAdd((unsigned __int64)v814, *((unsigned int *)v186 + 8), &v814);
                v2 = 0LL;
                v187 = v197;
                if ( v197 >= 0 )
                {
                  v870 = v192;
                  v192 = 0LL;
                  LODWORD(v828) = v869;
                }
              }
            }
          }
        }
      }
      if ( v192 )
      {
        v434 = GetProcessHeap();
        HeapFree(v434, 0, v192);
        v2 = 0LL;
      }
    }
    else
    {
      v187 = -1073741801;
    }
  }
  v18 = v187 | 0x10000000;
  v812 = v18;
  if ( v18 < 0 )
    goto LABEL_350;
  v930 = v2;
  v906 = (int)v2;
  v198 = (int)v2;
  v931 = v2;
  v904 = (int)v2;
  v865 = 8;
  v199 = RtlUIntAdd(8u, v820, &v865);
  v18 = v199 | 0x10000000;
  v812 = v199 | 0x10000000;
  if ( v199 >= 0 )
  {
    v201 = (v865 + 7) & 0xFFFFFFF8;
    if ( v201 < v865 )
    {
      v18 = -1073741675;
      v812 = -1073741675;
    }
    else
    {
      v882 = (v865 + 7) & 0xFFFFFFF8;
      v202 = RtlUIntAdd(v201, v200, &v882);
      v203 = v883;
      v18 = v202;
      v812 = v202;
      if ( v202 >= 0 )
        v203 = v882;
      v883 = v203;
    }
    if ( v18 < 0 )
      goto LABEL_350;
    if ( v822 == v2 || (unsigned int)v821 <= 1 )
      goto LABEL_585;
    v204 = (unsigned int *)v822;
    v814 = v822;
    do
    {
      v205 = *v204;
      v812 = RtlULongLongAdd((unsigned __int64)v204, 4LL, &v814);
      v18 = v812;
      if ( v812 < 0 )
        goto LABEL_586;
      v812 = RtlULongLongAdd((unsigned __int64)v814, v205, &v814);
      v18 = v812;
      if ( v812 < 0 )
        goto LABEL_586;
      v204 = (unsigned int *)v814;
    }
    while ( v206 == -1 );
    v812 = RtlULongLongAdd((unsigned __int64)v814, 4LL, &v814);
    v18 = v812;
    if ( v812 < 0 )
    {
LABEL_586:
      v2 = 0LL;
      goto LABEL_205;
    }
    v208 = (unsigned int *)v814;
    v906 = v207;
    if ( !v207 )
      v208 = 0LL;
    v2 = 0LL;
    v930 = v208;
LABEL_205:
    if ( v18 < 0 )
      goto LABEL_350;
    if ( (unsigned int)v821 <= 2 )
    {
LABEL_585:
      v18 = -1073741811;
      v812 = -1073741811;
    }
    else
    {
      v209 = (unsigned int *)v822;
      v814 = v822;
      do
      {
        v210 = *v209;
        v812 = RtlULongLongAdd((unsigned __int64)v209, 4LL, &v814);
        v18 = v812;
        if ( v812 < 0 )
          goto LABEL_587;
        v812 = RtlULongLongAdd((unsigned __int64)v814, v210, &v814);
        v18 = v812;
        if ( v812 < 0 )
          goto LABEL_587;
        v209 = (unsigned int *)v814;
      }
      while ( (unsigned int)(v212 + 1) < 2 );
      v812 = RtlULongLongAdd((unsigned __int64)v814, 4LL, &v814);
      v18 = v812;
      if ( v812 < 0 )
      {
LABEL_587:
        v2 = 0LL;
        goto LABEL_215;
      }
      v214 = (unsigned int *)v814;
      v198 = v213;
      v904 = v213;
      if ( !v213 )
        v214 = 0LL;
      v2 = 0LL;
      v931 = v214;
LABEL_215:
      if ( v18 < 0 )
        goto LABEL_350;
      LODWORD(dwBytes) = 4;
      v812 = RtlUIntAdd(4u, v211, &dwBytes);
      v18 = v812;
      if ( v812 < 0
        || (v812 = RtlUIntAdd(dwBytes, 4, &dwBytes), v18 = v812, v812 < 0)
        || (v812 = RtlUIntAdd(dwBytes, v215, &dwBytes), v18 = v812, v812 < 0)
        || (v812 = RtlUIntAdd(dwBytes, 4, &dwBytes), v18 = v812, v812 < 0) )
      {
        v216 = v886;
      }
      else
      {
        v18 = RtlUIntAdd(dwBytes, v198, &dwBytes);
        v812 = v18;
        v216 = v886;
        if ( v18 >= 0 )
          v216 = dwBytes;
        v886 = v216;
      }
      if ( v18 < 0 )
        goto LABEL_350;
      if ( v216 > 0x400000 )
      {
        v18 = -2147418113;
        goto LABEL_349;
      }
      v837 = v216;
    }
  }
  if ( v18 < 0 )
    goto LABEL_350;
  v217 = v837;
  v218 = (int)v2;
  v219 = GetProcessHeap();
  v220 = (unsigned int *)HeapAlloc(v219, 8u, v217);
  v2 = 0LL;
  if ( v220 )
  {
    v221 = v220;
    v856 = v220;
  }
  else
  {
    v221 = (unsigned int *)v856;
    v218 = -1073741801;
  }
  v18 = v218 | 0x10000000;
  v812 = v18;
  if ( v18 < 0 )
    goto LABEL_350;
  if ( !v870 || !v221 )
  {
    v18 = -2147024809;
    goto LABEL_349;
  }
  v956[0] = v870;
  v957 = (int)v828;
  v958 = v837;
  v956[1] = v221;
  v959 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v223 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v956);
    v224 = v837;
    v18 = v223 | 0x10000000;
    if ( v223 >= 0 )
      v224 = v958;
    v837 = v224;
  }
  else
  {
    LastError = GetLastError();
    v812 = LastError;
    v18 = LastError;
    if ( LastError > 0 )
    {
      v18 = (unsigned __int16)LastError | 0x80070000;
      v812 = v18;
    }
    v224 = v837;
    if ( v18 < 0 )
      goto LABEL_238;
    v18 = -2147467259;
  }
  v812 = v18;
LABEL_238:
  v2 = 0LL;
  if ( v18 == -805306333 )
  {
    v18 = -2147024774;
    goto LABEL_349;
  }
  if ( v18 < 0 )
  {
LABEL_350:
    v118 = k;
    goto LABEL_351;
  }
  v225 = 0LL;
  if ( (unsigned int)v224 < 4 )
  {
    v229 = -1073741762;
    goto LABEL_293;
  }
  v226 = *v221;
  v227 = -1LL;
  LODWORD(v814) = *v221;
  v228 = -1LL;
  if ( v221 + 1 >= v221 )
    v228 = (unsigned __int64)(v221 + 1);
  v229 = v221 + 1 < v221 ? 0xC0000095 : 0;
  if ( v221 + 1 < v221 )
    goto LABEL_618;
  if ( (int)v224 - 4 < v226 )
    goto LABEL_598;
  v230 = -1LL;
  pcchLength = v226;
  v231 = v228 + v226;
  if ( v231 >= v228 )
    v230 = v228 + v226;
  v229 = v231 < v228 ? 0xC0000095 : 0;
  if ( v231 < v228 )
    goto LABEL_618;
  v232 = -1;
  if ( v226 < 0xFFFFFFFC )
    v232 = v226 + 4;
  v229 = v226 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( v226 + 4 < 4 )
    goto LABEL_618;
  if ( (unsigned int)v224 - v232 < 4 )
    goto LABEL_598;
  v233 = *(_DWORD *)v230;
  LODWORD(v828) = *(_DWORD *)v230;
  if ( v230 + 4 >= v230 )
    v227 = v230 + 4;
  v229 = v230 + 4 < v230 ? 0xC0000095 : 0;
  v852 = v227;
  if ( v230 + 4 < v230 )
    goto LABEL_618;
  v234 = v232 + 4;
  v235 = -1;
  if ( v232 + 4 >= v232 )
    v235 = v232 + 4;
  v229 = v234 < v232 ? 0xC0000095 : 0;
  if ( v234 < v232 )
    goto LABEL_618;
  if ( (unsigned int)v224 - v235 < v233 )
    goto LABEL_598;
  v236 = -1LL;
  dwBytes = v233;
  v237 = v227 + v233;
  if ( v237 >= v227 )
    v236 = v227 + v233;
  v229 = v237 < v227 ? 0xC0000095 : 0;
  if ( v237 < v227 )
    goto LABEL_618;
  v238 = v233 + v235;
  v239 = -1;
  if ( v233 + v235 >= v235 )
    v239 = v233 + v235;
  v229 = v238 < v235 ? 0xC0000095 : 0;
  if ( v238 < v235 )
    goto LABEL_618;
  if ( (unsigned int)v224 - v239 < 4 )
    goto LABEL_598;
  v240 = *(_DWORD *)v236;
  v241 = -1LL;
  LODWORD(v820) = *(_DWORD *)v236;
  if ( v236 + 4 >= v236 )
    v241 = v236 + 4;
  v229 = v236 + 4 < v236 ? 0xC0000095 : 0;
  v855 = (void *)v241;
  if ( v236 + 4 < v236 )
    goto LABEL_618;
  v242 = v239 + 4;
  v243 = -1;
  if ( v239 + 4 >= v239 )
    v243 = v239 + 4;
  v229 = v242 < v239 ? 0xC0000095 : 0;
  if ( v242 < v239 )
    goto LABEL_618;
  if ( (unsigned int)v224 - v243 < v240 )
    goto LABEL_598;
  v244 = v240 + v243;
  v245 = -1;
  if ( v240 + v243 >= v243 )
    v245 = v240 + v243;
  v229 = v244 < v243 ? 0xC0000095 : 0;
  if ( v244 < v243 )
    goto LABEL_618;
  if ( (_DWORD)v224 != v245 || v226 + v240 + v233 + 12LL != (unsigned int)v224 )
  {
LABEL_598:
    v229 = -1073741762;
LABEL_618:
    v2 = 0LL;
    goto LABEL_293;
  }
  v246 = GetProcessHeap();
  v247 = HeapAlloc(v246, 8u, 0x30uLL);
  v2 = 0LL;
  v248 = v247;
  if ( !v247 )
  {
    v229 = -1073741801;
    goto LABEL_290;
  }
  v229 = 0;
  if ( v228 )
  {
    *(_DWORD *)v247 = (_DWORD)v814;
    v249 = GetProcessHeap();
    v250 = HeapAlloc(v249, 8u, pcchLength);
    v2 = 0LL;
    if ( !v250 )
      goto LABEL_600;
    v248[1] = v250;
    memcpy_0(v250, (const void *)v228, pcchLength);
    v2 = 0LL;
  }
  else
  {
    *(_DWORD *)v247 = 0;
    v247[1] = 0LL;
  }
  v251 = (const void *)v852;
  if ( v852 )
  {
    *((_DWORD *)v248 + 4) = (_DWORD)v828;
    v252 = GetProcessHeap();
    v253 = HeapAlloc(v252, 8u, dwBytes);
    v2 = 0LL;
    if ( !v253 )
      goto LABEL_600;
    v248[3] = v253;
    v229 = 0;
    memcpy_0(v253, v251, dwBytes);
    v2 = 0LL;
  }
  else
  {
    *((_DWORD *)v248 + 4) = 0;
    v248[3] = 0LL;
  }
  v254 = v855;
  if ( !v855 )
  {
    *((_DWORD *)v248 + 8) = 0;
    v248[5] = 0LL;
    goto LABEL_288;
  }
  v255 = (unsigned int)v820;
  *((_DWORD *)v248 + 8) = v820;
  v256 = v255;
  v852 = v255;
  v257 = GetProcessHeap();
  v258 = HeapAlloc(v257, 8u, v256);
  v2 = 0LL;
  if ( v258 )
  {
    v248[5] = v258;
    v229 = 0;
    memcpy_0(v258, v254, v852);
    v2 = 0LL;
LABEL_288:
    v225 = (unsigned int *)v248;
    v248 = 0LL;
    goto LABEL_289;
  }
LABEL_600:
  v229 = -1073741801;
LABEL_289:
  if ( v248 )
  {
    v436 = (void *)v248[1];
    if ( v436 )
    {
      v437 = GetProcessHeap();
      HeapFree(v437, 0, v436);
      v248[1] = 0LL;
    }
    v438 = (void *)v248[3];
    if ( v438 )
    {
      v439 = GetProcessHeap();
      HeapFree(v439, 0, v438);
      v248[3] = 0LL;
    }
    v440 = (void *)v248[5];
    if ( v440 )
    {
      v441 = GetProcessHeap();
      HeapFree(v441, 0, v440);
      v248[5] = 0LL;
    }
    v442 = GetProcessHeap();
    HeapFree(v442, 0, v248);
    v2 = 0LL;
  }
LABEL_290:
  if ( v229 >= 0 )
  {
    k = v225;
    v225 = 0LL;
  }
  if ( v225 )
  {
    v443 = (void *)*((_QWORD *)v225 + 1);
    if ( v443 )
    {
      v444 = GetProcessHeap();
      HeapFree(v444, 0, v443);
      *((_QWORD *)v225 + 1) = 0LL;
    }
    v445 = (void *)*((_QWORD *)v225 + 3);
    if ( v445 )
    {
      v446 = GetProcessHeap();
      HeapFree(v446, 0, v445);
      *((_QWORD *)v225 + 3) = 0LL;
    }
    v447 = (void *)*((_QWORD *)v225 + 5);
    if ( v447 )
    {
      v448 = GetProcessHeap();
      HeapFree(v448, 0, v447);
      *((_QWORD *)v225 + 5) = 0LL;
    }
    v449 = GetProcessHeap();
    HeapFree(v449, 0, v225);
    goto LABEL_618;
  }
LABEL_293:
  v18 = v229 | 0x10000000;
  v812 = v18;
  if ( v18 < 0 )
    goto LABEL_350;
  v118 = k;
  v259 = 0LL;
  v873 = 0LL;
  v260 = 0;
  v917 = 0LL;
  if ( k )
  {
    v261 = (unsigned __int8 *)*((_QWORD *)k + 1);
    v838 = (char *)v261;
    if ( !v261 )
    {
      v260 = -1073741811;
LABEL_315:
      v118 = k;
      goto LABEL_316;
    }
    if ( *k )
    {
      v262 = *k;
      LODWORD(v814) = 0;
      if ( v262 )
      {
        v263 = v262 - 8;
        v855 = (void *)v263;
        v264 = DirectUI::HAlloc((DirectUI *)v263, v224);
        v2 = 0LL;
        v868 = v264;
        v266 = (DirectUI *)v264;
        if ( v264 )
        {
          LOBYTE(v265) = 0;
          v828 = v261;
          LOBYTE(v819) = 0;
          pcchLength = (size_t)v264;
          v267 = (char *)v261;
          v268 = v263 & 7;
          if ( (v263 & 7) != 0 )
          {
            v824 = -1;
            v829 = 0;
            v450 = 0;
            LODWORD(dwBytes) = 0;
            v451 = 0;
            LODWORD(v820) = 0;
            v452 = 0;
            v453 = v828;
            v454 = 56;
            do
            {
              v455 = *v453;
              if ( v452 >= 4 )
                v450 |= v455 << v454;
              else
                v451 |= v455 << (v454 - 32);
              ++v452;
              v454 -= 8;
              ++v453;
            }
            while ( v452 < v268 );
            v828 = v453;
            v456 = v266;
            v4 = (unsigned int *)v851;
            v267 = (char *)v828;
            LODWORD(v820) = v451;
            LODWORD(dwBytes) = v450;
            v270 = v451 ^ 0x92F65A5;
            v457 = v450 ^ 0x699A899C;
            v829 = v270;
            v824 = v457;
            v458 = 0;
            if ( (v263 & 7) != 0 )
            {
              do
              {
                if ( v458 >= 4 )
                {
                  v457 = __ROL4__(v457, 8);
                  *(_BYTE *)v456 = v457;
                }
                else
                {
                  v270 = __ROL4__(v270, 8);
                  *(_BYTE *)v456 = v270;
                }
                ++v458;
                v456 = (DirectUI *)((char *)v456 + 1);
              }
              while ( v458 < v268 );
              v270 = v829;
              v457 = v824;
              pcchLength = (size_t)v456;
            }
            v459 = v268 - 4;
            if ( v268 - 4 <= 0 )
            {
              v824 = 0;
              v269 = 0;
              if ( v459 < 0 )
              {
                v270 = v270 >> (-8 * v459) << (-8 * v459);
                v829 = v270;
              }
            }
            else
            {
              v269 = v457 >> (8 * (4 - v459)) << (8 * (4 - v459));
              v824 = v269;
            }
          }
          else
          {
            LODWORD(dwBytes) = -1;
            v269 = 0;
            LODWORD(v820) = 0;
            v270 = 0;
            v824 = 0;
            v829 = 0;
          }
          v271 = v263 >> 3;
          if ( v263 >> 3 )
          {
            v272 = (unsigned __int8 *)(v267 + 2);
            v273 = dwBytes;
            v274 = (_BYTE *)(pcchLength + 7);
            LODWORD(v265) = v820;
            v275 = v271;
            do
            {
              v276 = *(v272 - 1) | (*(v272 - 2) << 8);
              v277 = v272[2] << 8;
              v278 = *v272;
              v272 += 8;
              v279 = *(v272 - 7) | ((v278 | (v276 << 8)) << 8);
              v280 = v279 ^ v270;
              v281 = *(v272 - 3) | ((*(v272 - 4) | ((*(v272 - 5) | v277) << 8)) << 8);
              v282 = v280 ^ v281 ^ v269 ^ 0xAC987321;
              v283 = (__ROL4__(v282, 10) + 4991 * __ROL4__(v282 + 1419157410, 5)) ^ v280;
              v284 = (43881 * __ROR4__(v283 + 133239679, 9) - __ROL4__(v283, 2)) ^ v282;
              v285 = (24670 * (v284 - 4991) - (v284 >> 13)) ^ v283;
              v286 = (2033 * __ROL4__(v285 ^ 0xAB69, 6) - __ROL4__(v285, 2)) ^ v284;
              v287 = (133239679 - (v286 ^ 0xAB69605E)) ^ v285;
              v288 = (43881 * (v287 ^ 0x137F)) ^ __ROR4__(v287, 6) ^ v286;
              v289 = (__ROL4__(v288, 2) + 24670 * __ROR4__(v288 + 133239679, 15)) ^ v287;
              v290 = (2033 * __ROR4__(v289 + 1419157410, 14) - __ROL4__(v289, 8)) ^ v288;
              v291 = __ROR4__(v290, 10) ^ (4991 * __ROR4__(v290 ^ 0xAB69605E, 12)) ^ v289;
              v292 = (v291 >> 10) ^ (43881 * (v291 ^ 0x7F1)) ^ v290;
              v293 = (2033 * (__ROR4__(~v292, 5) + 24670)) ^ v291;
              v294 = v292 ^ (v293 - 2033) ^ 0xAB69605E;
              v295 = ((v294 >> 2) + 4991 * __ROL4__(v292 ^ (v293 - 2033) ^ 0xAB6967AF, 2)) ^ v293;
              v296 = (__ROL4__(v295, 7) + 43881 * __ROR4__(v295 - 133239679, 6)) ^ v294;
              v297 = (24670 * (v296 ^ 0x137F) + __ROR4__(v296, 9)) ^ v295;
              v298 = (__ROL4__(v297, 7) + 2033 * __ROL4__(v297 ^ 0xAB69, 5)) ^ v296;
              v299 = v297 ^ v298 ^ 0xAC987321;
              v300 = (4991 * (__ROR4__(v299, 3) - 43881)) ^ v298;
              v301 = (24670 * __ROR4__(v300 - 133239679, 1) - __ROR4__(v300, 6)) ^ v299;
              v302 = (__ROL4__(v301, 14) + 2033 * __ROL4__(v301 - 1419157410, 3)) ^ v300;
              v303 = (4991 * __ROL4__(v302 - 1419157410, 15) - __ROR4__(v302, 14)) ^ v301;
              v304 = (v303 >> 3) ^ (43881 * (v303 ^ 0x605E)) ^ v302;
              v824 = v273 ^ v304;
              v273 = v281;
              v305 = (unsigned int)v265 ^ __ROL4__(v304, 2) ^ (24670 * __ROL4__(v304 ^ 0x7F1137F, 4));
              v265 = (void *)v279;
              v829 = v305 ^ v303;
              *(v274 - 4) = v305 ^ v303;
              v829 = __ROR4__(v829, 8);
              *v274 = v824;
              v274 += 8;
              v824 = __ROR4__(v824, 8);
              *(v274 - 13) = v829;
              v829 = __ROR4__(v829, 8);
              *(v274 - 9) = v824;
              v824 = __ROR4__(v824, 8);
              *(v274 - 14) = v829;
              v829 = __ROR4__(v829, 8);
              *(v274 - 10) = v824;
              v824 = __ROR4__(v824, 8);
              *(v274 - 15) = v829;
              *(v274 - 11) = v824;
              v270 = __ROR4__(v829, 8);
              v269 = __ROR4__(v824, 8);
              v829 = v270;
              v824 = v269;
              --v275;
            }
            while ( v275 );
            LOBYTE(v265) = v819;
            v5 = (unsigned int *)v844;
            v4 = (unsigned int *)v851;
            v260 = 0;
            v263 = (unsigned __int64)v855;
            v266 = (DirectUI *)v868;
          }
          v2 = 0LL;
          for ( j = 0LL; j < v263; ++j )
            LOBYTE(v265) = *((_BYTE *)v266 + j) ^ (unsigned __int8)v265;
          if ( (unsigned __int8)v265 == *(_QWORD *)&v838[v263] )
          {
            v259 = v266;
            v873 = v266;
            v917 = v263;
            v266 = 0LL;
            v307 = (int)v814;
          }
          else
          {
            v259 = v873;
            v307 = -1073425151;
          }
          if ( v266 )
          {
            DirectUI::HFree(v266, v265);
            v259 = v873;
            v2 = 0LL;
          }
          if ( v307 >= 0 )
          {
            v835 = (SIZE_T)v259;
            v259 = 0LL;
            v846 = v917;
            v873 = 0LL;
            goto LABEL_313;
          }
        }
        else
        {
          v259 = v873;
        }
      }
      v260 = -1073741823;
LABEL_313:
      if ( v259 )
      {
        v460 = GetProcessHeap();
        HeapFree(v460, 0, v259);
        v2 = 0LL;
        v873 = 0LL;
      }
      goto LABEL_315;
    }
    v260 = -1073741811;
    v118 = k;
  }
  else
  {
    v260 = -1073741811;
  }
LABEL_316:
  v18 = v260 | 0x10000000;
  v812 = v18;
  if ( v18 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v814 = (void *)v835;
    if ( v846 >= 4 )
    {
      LODWORD(v828) = *(_DWORD *)v835;
      v309 = RtlULongLongAdd(v835, 4LL, &v814);
      if ( v309 < 0 )
        goto LABEL_348;
      v309 = RtlUIntAdd(0, v308, &dwBytes);
      if ( v309 < 0 )
        goto LABEL_348;
      if ( v846 - (unsigned int)dwBytes >= v311 )
      {
        v312 = *(unsigned int *)v814;
        v309 = RtlULongLongAdd((unsigned __int64)v814, v310, &v814);
        if ( v309 < 0 )
          goto LABEL_348;
        v309 = RtlUIntAdd(dwBytes, v313, &dwBytes);
        if ( v309 < 0 )
          goto LABEL_348;
        if ( v846 - (unsigned int)dwBytes >= (unsigned int)v312 )
        {
          v309 = RtlUIntAdd(dwBytes, v312, &dwBytes);
          if ( v309 < 0 )
            goto LABEL_348;
          v316 = (char *)v814;
          if ( (unsigned __int64)v846 + v314 >= (unsigned __int64)v814 + v312
            && v314 + v846 - v312 - (unsigned __int64)v814 < 8 )
          {
            LODWORD(v820) = v315;
            v317 = (void *)v315;
            dwBytes = v315;
            v309 = v315;
            if ( !v814 )
            {
LABEL_340:
              if ( (_DWORD)v312 )
              {
                v325 = GetProcessHeap();
                v317 = HeapAlloc(v325, 8u, v312);
                dwBytes = (SIZE_T)v317;
                if ( !v317 )
                {
                  v309 = -1073741801;
                  goto LABEL_346;
                }
                v309 = 0;
              }
              if ( v316 )
              {
                memcpy_0(v317, v316, v312);
                v317 = (void *)dwBytes;
              }
              v850 = v317;
              v849 = __PAIR64__(v312, v820);
LABEL_346:
              if ( v309 < 0 || (_DWORD)v828 == (_DWORD)v849 )
                goto LABEL_348;
              goto LABEL_642;
            }
            v309 = RtlULongLongAdd((unsigned __int64)v814, (unsigned int)v312, &v838);
            if ( v309 < 0 )
              goto LABEL_346;
            v319 = (SIZE_T)v838;
            if ( v316 < v838 )
            {
              do
              {
                v309 = RtlULongLongAdd(v318, 4LL, &v838);
                if ( v309 < 0 )
                  goto LABEL_348;
                if ( (unsigned __int64)v838 > v321 )
                  goto LABEL_640;
                v322 = RtlUIntAdd(4u, *v320, &v814);
                v309 = v322;
                if ( v322 >= 0 )
                  v324 = (unsigned int)v814;
                v901 = v324;
                if ( v322 < 0 )
                  goto LABEL_348;
                v309 = RtlULongLongAdd(v323, v324, &v852);
                if ( v309 < 0 )
                  goto LABEL_348;
                v318 = v852;
                if ( v852 > v319 )
                  goto LABEL_640;
                LODWORD(v820) = v820 + 1;
              }
              while ( v852 < v319 );
            }
            if ( v318 == v319 )
            {
              v317 = (void *)dwBytes;
              goto LABEL_340;
            }
LABEL_640:
            v309 = -1073741811;
LABEL_348:
            v18 = v309 | 0x10000000;
            v2 = 0LL;
LABEL_349:
            v812 = v18;
            goto LABEL_350;
          }
        }
      }
    }
LABEL_642:
    v309 = -1073741762;
    goto LABEL_348;
  }
LABEL_351:
  v326 = (void *)v823;
  if ( v823 )
  {
    v327 = GetProcessHeap();
    HeapFree(v327, 0, v326);
    v2 = 0LL;
  }
  v328 = v888;
  if ( v888 )
  {
    v329 = (void *)*((_QWORD *)v888 + 1);
    if ( v329 )
    {
      v330 = GetProcessHeap();
      HeapFree(v330, 0, v329);
      v328[1] = 0LL;
    }
    v331 = (void *)v328[3];
    if ( v331 )
    {
      v332 = GetProcessHeap();
      HeapFree(v332, 0, v331);
      v328[3] = 0LL;
    }
    v333 = (void *)v328[5];
    if ( v333 )
    {
      v334 = GetProcessHeap();
      HeapFree(v334, 0, v333);
      v328[5] = 0LL;
    }
    v335 = GetProcessHeap();
    HeapFree(v335, 0, v328);
    v2 = 0LL;
    v888 = 0LL;
  }
  v336 = v870;
  if ( v870 )
  {
    v337 = GetProcessHeap();
    HeapFree(v337, 0, v336);
    v2 = 0LL;
  }
  v338 = v856;
  if ( v856 )
  {
    v339 = GetProcessHeap();
    HeapFree(v339, 0, v338);
    v2 = 0LL;
  }
  if ( v118 )
  {
    v340 = (void *)v118[1];
    if ( v340 )
    {
      v341 = GetProcessHeap();
      HeapFree(v341, 0, v340);
      v118[1] = 0LL;
    }
    v342 = (void *)v118[3];
    if ( v342 )
    {
      v343 = GetProcessHeap();
      HeapFree(v343, 0, v342);
      v118[3] = 0LL;
    }
    v344 = (void *)v118[5];
    if ( v344 )
    {
      v345 = GetProcessHeap();
      HeapFree(v345, 0, v344);
      v118[5] = 0LL;
    }
    v346 = GetProcessHeap();
    HeapFree(v346, 0, v118);
    v2 = 0LL;
  }
  v347 = (void *)v835;
  if ( v835 )
  {
    v348 = GetProcessHeap();
    HeapFree(v348, 0, v347);
    v2 = 0LL;
  }
  if ( v18 < 0 )
    goto LABEL_458;
  if ( !(_DWORD)v849 )
    goto LABEL_643;
  if ( v850 == v2 || (unsigned int)v849 <= (unsigned int)v2 )
  {
    v18 = -1073741811;
    v812 = -1073741811;
  }
  else
  {
    v844 = (SIZE_T)v850;
    v812 = RtlULongLongAdd((unsigned __int64)v850, 4LL, &v844);
    v18 = v812;
    if ( v812 < 0 )
    {
      v350 = v900;
      v351 = v934;
    }
    else
    {
      v351 = (int *)v844;
      v900 = v350;
      if ( !v350 )
        v351 = (int *)v2;
      v934 = v351;
    }
    if ( v812 < 0 )
      goto LABEL_458;
    if ( v350 != v349 )
      goto LABEL_502;
    v854 = *v351;
  }
  if ( v18 < 0 )
    goto LABEL_458;
  v18 = v854;
  if ( v854 == -805306333 )
    v18 = -2147024774;
  v812 = v18;
  v854 = v18;
  if ( v18 != -2147024774 && v18 < 0 )
    goto LABEL_458;
  if ( (_DWORD)v849 != 6 )
  {
LABEL_643:
    v18 = -1073425151;
    goto LABEL_457;
  }
  if ( v850 == v2 )
  {
    v18 = -1073741811;
    v812 = -1073741811;
    goto LABEL_404;
  }
  v352 = v850;
  k = (unsigned int *)v850;
  do
  {
    v812 = RtlULongLongAdd((unsigned __int64)v352, 4LL, &k);
    v18 = v812;
    if ( v812 < 0 )
    {
      v2 = 0LL;
      goto LABEL_648;
    }
    v354 = RtlULongLongAdd((unsigned __int64)k, v353, &k);
    v2 = 0LL;
    v812 = v354;
    v18 = v354;
    if ( v354 < 0 )
      goto LABEL_648;
    v352 = k;
  }
  while ( v355 == -1 );
  v812 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
  v18 = v812;
  if ( v812 < 0 )
  {
LABEL_648:
    v356 = v898;
    v357 = v935;
    goto LABEL_401;
  }
  v357 = k;
  v898 = v356;
  if ( !v356 )
    v357 = v2;
  v935 = v357;
LABEL_401:
  if ( v18 < 0 )
    goto LABEL_458;
  if ( v356 != 8 )
    goto LABEL_502;
  v940 = *v357;
LABEL_404:
  if ( v18 < 0 )
    goto LABEL_458;
  if ( v850 == v2 )
  {
    v18 = -1073741811;
    v812 = -1073741811;
LABEL_417:
    if ( v18 < 0 )
      goto LABEL_458;
    if ( v850 == v2 )
    {
      v18 = -1073741811;
      goto LABEL_457;
    }
    v364 = v850;
    k = (unsigned int *)v850;
    do
    {
      v812 = RtlULongLongAdd((unsigned __int64)v364, 4LL, &k);
      v18 = v812;
      if ( v812 < 0 )
        goto LABEL_653;
      v812 = RtlULongLongAdd((unsigned __int64)k, v365, &k);
      v18 = v812;
      if ( v812 < 0 )
        goto LABEL_653;
      v364 = k;
    }
    while ( (unsigned int)(v366 + 1) < 3 );
    v812 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
    v18 = v812;
    if ( v812 < 0 )
    {
LABEL_653:
      v368 = v937;
      goto LABEL_427;
    }
    v368 = k;
    v894 = v367;
    if ( !v367 )
      v368 = 0LL;
    v937 = v368;
LABEL_427:
    if ( v18 < 0 )
      goto LABEL_500;
    v369 = v850;
    k = (unsigned int *)v850;
    do
    {
      v812 = RtlULongLongAdd((unsigned __int64)v369, 4LL, &k);
      v18 = v812;
      if ( v812 < 0 )
        goto LABEL_654;
      v812 = RtlULongLongAdd((unsigned __int64)k, v370, &k);
      v18 = v812;
      if ( v812 < 0 )
        goto LABEL_654;
      v369 = k;
    }
    while ( (unsigned int)(v371 + 1) < 4 );
    v812 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
    v18 = v812;
    if ( v812 < 0 )
    {
LABEL_654:
      v372 = v890;
      v373 = v938;
      goto LABEL_436;
    }
    v373 = k;
    v890 = v372;
    if ( !v372 )
      v373 = 0LL;
    v938 = v373;
LABEL_436:
    if ( v18 >= 0 )
    {
      if ( v372 != 4 )
      {
LABEL_655:
        v18 = -1073741789;
        goto LABEL_499;
      }
      v905 = *v373;
    }
    if ( v18 < 0 )
      goto LABEL_500;
    v374 = (unsigned int *)v850;
    k = (unsigned int *)v850;
    do
    {
      v375 = *v374;
      v812 = RtlULongLongAdd((unsigned __int64)v374, 4LL, &k);
      v18 = v812;
      if ( v812 < 0 )
        goto LABEL_657;
      v812 = RtlULongLongAdd((unsigned __int64)k, v375, &k);
      v18 = v812;
      if ( v812 < 0 )
        goto LABEL_657;
      v374 = k;
    }
    while ( (unsigned int)(v378 + 1) < 5 );
    v812 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
    v18 = v812;
    if ( v812 < 0 )
    {
LABEL_657:
      v379 = v892;
      v380 = v939;
      goto LABEL_448;
    }
    v380 = k;
    v892 = v379;
    if ( !v379 )
      v380 = 0LL;
    v939 = v380;
LABEL_448:
    if ( v18 < 0 )
    {
      v381 = v875;
LABEL_451:
      if ( v18 >= 0 )
      {
        if ( v918 == v940 )
        {
          v878 = v893;
          v879 = v377;
          v872 = v381;
          if ( v377 <= 4 && v376 <= 4 )
          {
            memcpy_0(v4, v368, v376);
            v2 = 0LL;
            if ( v854 )
              v18 = v854;
            goto LABEL_457;
          }
          v18 = -2147024774;
        }
        else
        {
          v18 = -1073425151;
        }
        goto LABEL_499;
      }
LABEL_500:
      v2 = 0LL;
      goto LABEL_458;
    }
    if ( v379 == 4 )
    {
      v381 = *v380;
      v875 = *v380;
      goto LABEL_451;
    }
    goto LABEL_655;
  }
  v358 = v850;
  k = (unsigned int *)v850;
  do
  {
    v812 = RtlULongLongAdd((unsigned __int64)v358, 4LL, &k);
    v18 = v812;
    if ( v812 < 0 )
    {
      v2 = 0LL;
      goto LABEL_651;
    }
    v360 = RtlULongLongAdd((unsigned __int64)k, v359, &k);
    v2 = 0LL;
    v812 = v360;
    v18 = v360;
    if ( v360 < 0 )
      goto LABEL_651;
    v358 = k;
  }
  while ( (unsigned int)(v361 + 1) < 2 );
  v812 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
  v18 = v812;
  if ( v812 < 0 )
  {
LABEL_651:
    v362 = v896;
    v363 = v936;
    goto LABEL_414;
  }
  v363 = k;
  v896 = v362;
  if ( !v362 )
    v363 = v2;
  v936 = v363;
LABEL_414:
  if ( v18 >= 0 )
  {
    if ( v362 == 4 )
    {
      v893 = *v363;
      goto LABEL_417;
    }
LABEL_502:
    v18 = -1073741789;
LABEL_457:
    v812 = v18;
  }
LABEL_458:
  v6 = v817;
  v7 = v816;
LABEL_459:
  v821 = 0LL;
  v382 = v822;
  if ( v822 )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v382);
    v2 = 0LL;
    v822 = 0LL;
  }
  v849 = 0LL;
  v384 = v850;
  if ( v850 )
  {
    v385 = GetProcessHeap();
    HeapFree(v385, 0, v384);
    v2 = 0LL;
    v850 = 0LL;
  }
  if ( v6 )
  {
    v386 = GetProcessHeap();
    HeapFree(v386, 0, v6);
    v2 = 0LL;
  }
  if ( v7 )
  {
    v387 = GetProcessHeap();
    HeapFree(v387, 0, v7);
    v2 = 0LL;
  }
  if ( v18 < 0 )
  {
    v4 = v881;
    v388 = v866;
    goto LABEL_470;
  }
  if ( v872 == (_DWORD)v2 )
    goto LABEL_469;
  v817 = v2;
  v833 = 0LL;
  v834 = 0LL;
  v461 = v2;
  v876 = 0LL;
  v462 = v2;
  v877 = 0LL;
  v941 = &unk_1805EC690;
  v866 = (int)v2;
  v919 = 160LL;
  v463 = GetProcessHeap();
  v464 = HeapAlloc(v463, 8u, 0xA0uLL);
  v2 = 0LL;
  v465 = v464;
  if ( !v464 )
    goto LABEL_688;
  memcpy_0(v464, v941, v919);
  v466 = (unsigned int)v919;
  v461 = v465;
  v816 = v465;
  v920 = 8LL;
  v942 = &unk_1805EC5E0;
  v467 = GetProcessHeap();
  v468 = (char *)HeapAlloc(v467, 8u, 8uLL);
  v2 = 0LL;
  v838 = v468;
  v469 = v468;
  if ( !v468 )
    goto LABEL_687;
  memcpy_0(v468, v942, v920);
  v470 = v920;
  v817 = v469;
  v943 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v814) < 0
    || (v862 = (int)v814, (int)RtlUIntAdd(0, (int)v814, &dwBytes) < 0)
    || (int)RtlUIntAdd(v471, v466, &v814) < 0
    || (v862 = (int)v814, v472 = RtlUIntAdd(dwBytes, (int)v814, &dwBytes), (v474 | v472) < 0)
    || (int)RtlUIntAdd(v473, v470, &v814) < 0
    || (v862 = (int)v814, v475 = RtlUIntAdd(dwBytes, (int)v814, &dwBytes), (v477 | v475) < 0)
    || (int)RtlUIntAdd(v476, (int)v2 + 8, &v814) < 0
    || (v862 = (int)v814, v478 = RtlUIntAdd(dwBytes, (int)v814, &dwBytes), (v479 | v478) < 0) )
  {
    v461 = v465;
    v462 = v469;
    goto LABEL_688;
  }
  HIDWORD(v833) = dwBytes;
  v480 = dwBytes;
  v481 = GetProcessHeap();
  v482 = HeapAlloc(v481, 8u, v480);
  v2 = 0LL;
  if ( !v482 )
    goto LABEL_686;
  v834 = v482;
  LODWORD(v833) = 0;
  v895 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v482, 4LL, &v853) < 0
    || v483 + 2 > (unsigned int *)((char *)v483 + HIDWORD(v833)) )
  {
    goto LABEL_686;
  }
  v485 = v853;
  *v483 = v484;
  *v485 = v895;
  v486 = v833 + 1;
  LODWORD(v833) = v833 + 1;
  if ( !(_DWORD)v466 )
  {
    v492 = -1073741811;
    goto LABEL_697;
  }
  if ( v834 != v2 )
  {
    v487 = (int *)v834;
    v835 = (SIZE_T)v834;
    if ( v486 )
    {
      while ( (int)RtlUIntAdd(4u, *v487, &v814) >= 0 )
      {
        v897 = (int)v814;
        v489 = RtlULongLongAdd(v488, (unsigned int)v814, &v835);
        v2 = 0LL;
        if ( v489 < 0 )
          goto LABEL_686;
        v487 = (int *)v835;
        if ( v491 + 1 >= v490 )
          goto LABEL_682;
      }
      goto LABEL_685;
    }
LABEL_682:
    v492 = RtlULongLongAdd((unsigned __int64)v487, 4LL, &v853);
    if ( v492 < 0 )
      goto LABEL_685;
    if ( (char *)v493 + v466 + 4 > (char *)v834 + HIDWORD(v833) )
      goto LABEL_1081;
    v494 = v853;
    *v493 = v466;
    memcpy_0(v494, v465, v466);
    v486 = v833 + 1;
    v2 = 0LL;
    LODWORD(v833) = v833 + 1;
    v484 = 4;
LABEL_697:
    if ( v492 < 0 )
      goto LABEL_686;
LABEL_698:
    if ( !v470 )
    {
      v507 = -1073741811;
LABEL_711:
      if ( v507 < 0 )
        goto LABEL_686;
      v501 = 4;
LABEL_713:
      v944 = v943;
      if ( v834 == v2 )
      {
        if ( (int)RtlUIntAdd(v501, 8, &v814) < 0 )
          goto LABEL_686;
        v909 = (int)v814;
        if ( (int)RtlUIntAdd(HIDWORD(v833), (int)v814, (_DWORD *)&v833 + 1) < 0 )
          goto LABEL_686;
        LODWORD(v833) = v833 + 1;
        goto LABEL_724;
      }
      v512 = (int *)v834;
      v835 = (SIZE_T)v834;
      if ( v486 )
      {
        while ( (int)RtlUIntAdd(4u, *v512, &v814) >= 0 )
        {
          v909 = (int)v814;
          v514 = RtlULongLongAdd(v513, (unsigned int)v814, &v835);
          v2 = 0LL;
          if ( v514 < 0 )
            goto LABEL_686;
          v512 = (int *)v835;
          if ( v516 + 1 >= v515 )
            goto LABEL_721;
        }
        goto LABEL_685;
      }
LABEL_721:
      if ( (int)RtlULongLongAdd((unsigned __int64)v512, 4LL, &v839) >= 0
        && v517 + 3 <= (_DWORD *)((char *)v834 + HIDWORD(v833)) )
      {
        v518 = v839;
        *v517 = 8;
        *v518 = v944;
        LODWORD(v833) = v833 + 1;
LABEL_724:
        if ( (int)RtlUIntAdd(v511, v511, &v814) < 0 )
          goto LABEL_686;
        v910 = (int)v814;
        LODWORD(v828) = (_DWORD)v814;
        if ( (int)RtlUIntAdd(v519, 8, &v814) < 0 )
          goto LABEL_686;
        v910 = (int)v814;
        if ( (int)RtlUIntAdd(v520, (int)v814, &v828) < 0 )
          goto LABEL_686;
        v521 = (size_t)v2;
        v887 = v2;
        v823 = (size_t)v2;
        v522 = (unsigned int)v2;
        v856 = v2;
        v523 = v2;
        LODWORD(v814) = (_DWORD)v2;
        v870 = v2;
        v836 = (unsigned int)v2;
        k = v2;
        pcchLength = (size_t)v2;
        v848 = (unsigned int)v2;
        v921 = __rdtsc();
        v843 = 8;
        v525 = RtlUIntAdd(8u, SHIDWORD(v833), &v843);
        if ( v525 >= 0 )
        {
          v526 = (v843 + 7) & 0xFFFFFFF8;
          if ( v526 >= v843 )
          {
            v843 = (v843 + 7) & 0xFFFFFFF8;
            v527 = v526;
            v528 = GetProcessHeap();
            v529 = (char *)HeapAlloc(v528, 8u, v527);
            v2 = 0LL;
            v530 = v529;
            if ( v529 )
            {
              v820 = (SIZE_T)v529;
              *(_DWORD *)v529 = v833;
              v525 = RtlULongLongAdd((unsigned __int64)v529, 4LL, &v820);
              if ( v525 >= 0 )
              {
                v531 = v820;
                *(_DWORD *)v820 = HIDWORD(v833);
                v525 = RtlULongLongAdd(v531, v524, &v820);
                if ( v525 >= 0 )
                {
                  *(_QWORD *)&v530[v843 - 8] = v921;
                  memcpy_0((void *)v820, v834, HIDWORD(v833));
                  v522 = v843;
                  v2 = 0LL;
                  v823 = (size_t)v530;
                  v530 = 0LL;
                }
              }
              if ( v530 )
              {
                v532 = GetProcessHeap();
                HeapFree(v532, 0, v530);
                v2 = 0LL;
              }
              v521 = v823;
            }
            else
            {
              v525 = -1073741801;
              v521 = (size_t)v523;
            }
          }
          else
          {
            v525 = -1073741675;
          }
        }
        v533 = v525 | 0x10000000;
        if ( v533 < 0 )
          goto LABEL_1036;
        v946 = (__int64 *)v2;
        v534 = v2;
        v947 = (__int64)v2;
        v948 = v2;
        v949 = (__int64)v2;
        v903 = v2;
        v945 = (SIZE_T)v2;
        v852 = (SIZE_T)v2;
        if ( v521 )
        {
          v536 = v522;
          v855 = (void *)v522;
          if ( v522
            && (v844 = v522 + 8LL, v537 = DirectUI::HAlloc((DirectUI *)v844, v524), v2 = 0LL, (v868 = v537) != 0LL) )
          {
            v538 = 0;
            v539 = 0LL;
            LOBYTE(v819) = 0;
            do
            {
              v538 ^= *(_BYTE *)(v539 + v521);
              ++v539;
            }
            while ( v539 < v522 );
            LOBYTE(v819) = v538;
            v540 = (unsigned __int8 *)v521;
            v832 = 0;
            v541 = -1;
            LODWORD(v820) = 0;
            v827 = -1;
            LODWORD(dwBytes) = 0;
            v542 = v537;
            v543 = 0;
            v544 = v536 & 7;
            if ( (v536 & 7) != 0 )
            {
              v545 = 0;
              LODWORD(v820) = 0;
              LODWORD(dwBytes) = 0;
              v546 = 56;
              do
              {
                v547 = *v540;
                if ( (int)v2 >= 4 )
                {
                  v548 = dwBytes;
                  v545 |= v547 << v546;
                }
                else
                {
                  v548 = (v547 << (v546 - 32)) | dwBytes;
                  LODWORD(dwBytes) = v548;
                }
                LODWORD(v2) = (_DWORD)v2 + 1;
                v546 -= 8;
                ++v540;
              }
              while ( (int)v2 < v544 );
              LODWORD(v820) = v545;
              v549 = v545 ^ 0x42F6B18D;
              v827 = v549;
              v543 = v548 ^ 0xB17A307A;
              v550 = 0;
              v832 = v548 ^ 0xB17A307A;
              if ( (v536 & 7) != 0 )
              {
                do
                {
                  if ( v550 >= 4 )
                  {
                    v549 = __ROL4__(v549, 8);
                    *v542 = v549;
                  }
                  else
                  {
                    v543 = __ROL4__(v543, 8);
                    *v542 = v543;
                  }
                  ++v550;
                  ++v542;
                }
                while ( v550 < v544 );
                v543 = v832;
                v549 = v827;
              }
              v551 = v544 - 4;
              if ( v544 - 4 <= 0 )
              {
                v541 = 0;
                v827 = 0;
                if ( v551 < 0 )
                {
                  v543 = v543 >> (-8 * v551) << (-8 * v551);
                  v832 = v543;
                }
              }
              else
              {
                v541 = v549 >> (8 * (4 - v551)) << (8 * (4 - v551));
                v827 = v541;
              }
            }
            v552 = v536 >> 3;
            if ( v536 >> 3 )
            {
              v553 = v820;
              v554 = v540 + 2;
              v555 = dwBytes;
              v556 = v542 + 7;
              v557 = v552;
              do
              {
                v558 = v554[1] | ((*v554 | ((*(v554 - 1) | (*(v554 - 2) << 8)) << 8)) << 8);
                v559 = v554[5];
                v560 = (v554[4] | ((v554[3] | (v554[2] << 8)) << 8)) << 8;
                v554 += 8;
                v561 = v559 | v560;
                v562 = v561 ^ v541;
                v563 = v543 ^ v558 ^ (v562 - 19032) ^ 0xC81ECB17;
                v564 = (__ROR4__(v563, 7) + 45493 * __ROR4__(v543 ^ v558 ^ (v562 - 19032), 15)) ^ v562;
                v565 = (51991 * __ROR4__(v564 - 1313519016, 9) - __ROR4__(v564, 10)) ^ v563;
                v566 = (__ROL4__(v565, 5) + 51230 * __ROL4__(v565 ^ 0xCB17, 4)) ^ v564;
                v567 = (-937506025 - (v566 ^ 0xB1B54A58)) ^ v565;
                v568 = (45493 * (v567 - 19032) - (v567 >> 6)) ^ v566;
                v569 = (19032 * (__ROR4__(v568, 15) ^ 0xCB17)) ^ v567;
                v570 = (51991 * (__ROR4__(~v569, 3) + 51230)) ^ v568;
                v571 = (v570 + 937486993) ^ v569;
                v572 = (45493 * (v571 ^ 0xC81E)) ^ __ROR4__(v571, 10) ^ v570;
                v573 = __ROR4__(v572, 3) ^ (51991 * __ROL4__(v572 ^ 0x4A58, 6)) ^ v571;
                v574 = (19032 * (__ROR4__(v573, 15) - 51230)) ^ v572;
                v575 = (v574 >> 15) ^ (19032 * __ROL4__(v574 - 51991, 3)) ^ (v574 >> 1) ^ (19032 * (v574 ^ 0xC81E)) ^ v573;
                v576 = (45493 * (v575 - 51991) - (v575 >> 13)) ^ v574;
                v577 = __ROR4__(v576, 11) ^ (51991 * __ROR4__(-1313519016 - v576, 9)) ^ v575;
                v578 = (v577 + 1313467786) ^ v576;
                v579 = (19032 * (v578 ^ 0xB1B5) - __ROR4__(v578, 7)) ^ v577;
                v580 = (45493 * __ROL4__(v579 ^ 0xC81E, 4) - __ROR4__(v579, 16)) ^ v578;
                v581 = (__ROR4__(v580, 4) + 51991 * __ROR4__(-1313519016 - v580, 10)) ^ v579;
                v582 = __ROR4__(v581, 9) ^ (51230 * __ROR4__(v581 + 1313519016, 4)) ^ v580;
                v583 = (19032 * __ROL4__(v582 ^ 0xC81ECB17, 8) - __ROL4__(v582, 2)) ^ v581;
                v584 = (45493 * __ROR4__(-937506025 - v583, 11) - __ROR4__(v583, 12)) ^ v582;
                v585 = (v584 >> 8) ^ (51991 * (v584 ^ 0xB1B5)) ^ v583;
                v832 = v555 ^ v585;
                v555 = v558;
                v827 = v553 ^ v585 ^ v584 ^ 0x79AB814F;
                v553 = v561;
                *(v556 - 4) = v832;
                v832 = __ROR4__(v832, 8);
                *v556 = v827;
                v556 += 8;
                v827 = __ROR4__(v827, 8);
                *(v556 - 13) = v832;
                v832 = __ROR4__(v832, 8);
                *(v556 - 9) = v827;
                v827 = __ROR4__(v827, 8);
                *(v556 - 14) = v832;
                v832 = __ROR4__(v832, 8);
                *(v556 - 10) = v827;
                v827 = __ROR4__(v827, 8);
                *(v556 - 15) = v832;
                *(v556 - 11) = v827;
                v543 = __ROR4__(v832, 8);
                v541 = __ROR4__(v827, 8);
                v832 = v543;
                v827 = v541;
                --v557;
              }
              while ( v557 );
              v538 = v819;
              v4 = (unsigned int *)v851;
              v534 = (_QWORD *)v852;
              v536 = (unsigned __int64)v855;
            }
            v586 = v868;
            *(_QWORD *)((char *)v868 + v536) = v538;
            v587 = v844;
            v945 = v844;
            v903 = v586;
            v946 = &qword_1805EC5E8;
            v947 = 8LL;
            v949 = 160LL;
            v948 = xmmword_1805EC5F0;
            v588 = GetProcessHeap();
            v589 = HeapAlloc(v588, 8u, 0x30uLL);
            v2 = 0LL;
            v590 = v589;
            if ( v589 )
            {
              *v589 = v587;
              v591 = GetProcessHeap();
              v592 = HeapAlloc(v591, 8u, v587);
              v2 = 0LL;
              if ( !v592 )
                goto LABEL_771;
              *((_QWORD *)v590 + 1) = v592;
              memcpy_0(v592, v586, v587);
              v590[4] = 160;
              v593 = GetProcessHeap();
              v594 = HeapAlloc(v593, 8u, 0xA0uLL);
              v2 = 0LL;
              if ( !v594 )
                goto LABEL_771;
              *((_QWORD *)v590 + 3) = v594;
              *v594 = xmmword_1805EC5F0[0];
              v594[1] = xmmword_1805EC5F0[1];
              v594[2] = xmmword_1805EC5F0[2];
              v594[3] = xmmword_1805EC5F0[3];
              v594[4] = xmmword_1805EC5F0[4];
              v594[5] = xmmword_1805EC5F0[5];
              v594[6] = xmmword_1805EC5F0[6];
              v594[7] = xmmword_1805EC5F0[7];
              v594[8] = xmmword_1805EC5F0[8];
              v594[9] = xmmword_1805EC5F0[9];
              v590[8] = 8;
              v595 = GetProcessHeap();
              v596 = HeapAlloc(v595, 8u, 8uLL);
              v2 = 0LL;
              if ( v596 )
              {
                *((_QWORD *)v590 + 5) = v596;
                v534 = v590;
                *v596 = qword_1805EC5E8;
                v535 = 0;
                v590 = 0LL;
              }
              else
              {
LABEL_771:
                v535 = -1073741801;
              }
              if ( v590 )
              {
                v597 = (void *)*((_QWORD *)v590 + 1);
                if ( v597 )
                {
                  v598 = GetProcessHeap();
                  HeapFree(v598, 0, v597);
                  *((_QWORD *)v590 + 1) = 0LL;
                }
                v599 = (void *)*((_QWORD *)v590 + 3);
                if ( v599 )
                {
                  v600 = GetProcessHeap();
                  HeapFree(v600, 0, v599);
                  *((_QWORD *)v590 + 3) = 0LL;
                }
                v601 = (void *)*((_QWORD *)v590 + 5);
                if ( v601 )
                {
                  v602 = GetProcessHeap();
                  HeapFree(v602, 0, v601);
                  *((_QWORD *)v590 + 5) = 0LL;
                }
                v603 = GetProcessHeap();
                HeapFree(v603, 0, v590);
                v2 = 0LL;
              }
            }
            else
            {
              v535 = -1073741801;
            }
            if ( v535 >= 0 )
            {
              v887 = v534;
              v534 = 0LL;
            }
          }
          else
          {
            v535 = -1073741823;
          }
          v604 = v903;
          if ( v903 )
          {
            v605 = GetProcessHeap();
            HeapFree(v605, 0, v604);
            v2 = 0LL;
            v903 = 0LL;
          }
          if ( v534 )
          {
            v606 = (void *)v534[1];
            if ( v606 )
            {
              v607 = GetProcessHeap();
              HeapFree(v607, 0, v606);
              v534[1] = 0LL;
            }
            v608 = (void *)v534[3];
            if ( v608 )
            {
              v609 = GetProcessHeap();
              HeapFree(v609, 0, v608);
              v534[3] = 0LL;
            }
            v610 = (void *)v534[5];
            if ( v610 )
            {
              v611 = GetProcessHeap();
              HeapFree(v611, 0, v610);
              v534[5] = 0LL;
            }
            v612 = GetProcessHeap();
            HeapFree(v612, 0, v534);
            v2 = 0LL;
          }
        }
        else
        {
          v535 = -1073741811;
        }
        v533 = v535 | 0x10000000;
        if ( v533 < 0 )
          goto LABEL_1035;
        v613 = (const void **)v887;
        LODWORD(dwBytes) = 4;
        v614 = RtlUIntAdd(4u, *(_DWORD *)v887, &dwBytes);
        if ( v614 < 0
          || (v614 = RtlUIntAdd(dwBytes, 4, &dwBytes), v614 < 0)
          || (v614 = RtlUIntAdd(dwBytes, *((_DWORD *)v613 + 4), &dwBytes), v614 < 0)
          || (v614 = RtlUIntAdd(dwBytes, 4, &dwBytes), v614 < 0) )
        {
          v615 = v863;
        }
        else
        {
          v614 = RtlUIntAdd(dwBytes, *((_DWORD *)v613 + 8), &dwBytes);
          v615 = v863;
          if ( v614 >= 0 )
            v615 = dwBytes;
          v863 = v615;
        }
        if ( v614 >= 0 )
        {
          v616 = v615;
          v617 = GetProcessHeap();
          v618 = HeapAlloc(v617, 8u, v616);
          v2 = 0LL;
          v619 = v618;
          if ( v618 )
          {
            *v618 = *(_DWORD *)v613;
            v820 = (SIZE_T)v618;
            v614 = RtlULongLongAdd((unsigned __int64)v618, 4LL, &v820);
            if ( v614 >= 0 )
            {
              memcpy_0((void *)v820, v613[1], *(unsigned int *)v613);
              v620 = RtlULongLongAdd(v820, *(unsigned int *)v613, &v820);
              v2 = 0LL;
              v614 = v620;
              if ( v620 >= 0 )
              {
                v621 = v820;
                *(_DWORD *)v820 = *((_DWORD *)v613 + 4);
                v614 = RtlULongLongAdd(v621, 4LL, &v820);
                if ( v614 >= 0 )
                {
                  memcpy_0((void *)v820, v613[3], *((unsigned int *)v613 + 4));
                  v622 = RtlULongLongAdd(v820, *((unsigned int *)v613 + 4), &v820);
                  v2 = 0LL;
                  v614 = v622;
                  if ( v622 >= 0 )
                  {
                    v623 = v820;
                    *(_DWORD *)v820 = *((_DWORD *)v613 + 8);
                    v614 = RtlULongLongAdd(v623, 4LL, &v820);
                    if ( v614 >= 0 )
                    {
                      memcpy_0((void *)v820, v613[5], *((unsigned int *)v613 + 8));
                      v624 = RtlULongLongAdd(v820, *((unsigned int *)v613 + 8), &v820);
                      v2 = 0LL;
                      v614 = v624;
                      if ( v624 >= 0 )
                      {
                        v856 = v619;
                        v619 = 0LL;
                        LODWORD(v814) = v863;
                      }
                    }
                  }
                }
              }
            }
            if ( v619 )
            {
              v625 = GetProcessHeap();
              HeapFree(v625, 0, v619);
              v2 = 0LL;
            }
          }
          else
          {
            v614 = -1073741801;
          }
        }
        v533 = v614 | 0x10000000;
        if ( v533 < 0 )
          goto LABEL_1035;
        v626 = (int)v2;
        v950 = v2;
        v912 = (int)v2;
        v911 = (int)v2;
        v951 = v2;
        v864 = 8;
        v627 = RtlUIntAdd(8u, (int)v828, &v864);
        v533 = v627 | 0x10000000;
        if ( v627 >= 0 )
        {
          v629 = (v864 + 7) & 0xFFFFFFF8;
          if ( v629 >= v864 )
          {
            v885 = (v864 + 7) & 0xFFFFFFF8;
            v630 = RtlUIntAdd(v629, v628, &v885);
            v631 = v884;
            v533 = v630;
            if ( v630 >= 0 )
              v631 = v885;
            v884 = v631;
          }
          else
          {
            v533 = -1073741675;
          }
          if ( v533 < 0 )
            goto LABEL_1035;
          if ( v834 == v2 || (unsigned int)v833 <= 1 )
            goto LABEL_832;
          v632 = (unsigned int *)v834;
          v828 = (unsigned __int8 *)v834;
          do
          {
            v633 = *v632;
            v533 = RtlULongLongAdd((unsigned __int64)v632, 4LL, &v828);
            if ( v533 < 0 )
              goto LABEL_833;
            v533 = RtlULongLongAdd((unsigned __int64)v828, v633, &v828);
            if ( v533 < 0 )
              goto LABEL_833;
            v632 = (unsigned int *)v828;
          }
          while ( v634 == -1 );
          v533 = RtlULongLongAdd((unsigned __int64)v828, 4LL, &v828);
          if ( v533 < 0 )
          {
LABEL_833:
            v2 = 0LL;
            goto LABEL_834;
          }
          v636 = (unsigned int *)v828;
          v911 = v635;
          if ( !v635 )
            v636 = 0LL;
          v2 = 0LL;
          v950 = v636;
LABEL_834:
          if ( v533 < 0 )
            goto LABEL_1035;
          if ( (unsigned int)v833 <= 2 )
          {
LABEL_832:
            v533 = -1073741811;
          }
          else
          {
            v637 = (unsigned int *)v834;
            v828 = (unsigned __int8 *)v834;
            do
            {
              v638 = *v637;
              v533 = RtlULongLongAdd((unsigned __int64)v637, 4LL, &v828);
              if ( v533 < 0 )
                goto LABEL_844;
              v533 = RtlULongLongAdd((unsigned __int64)v828, v638, &v828);
              if ( v533 < 0 )
                goto LABEL_844;
              v637 = (unsigned int *)v828;
            }
            while ( (unsigned int)(v640 + 1) < 2 );
            v533 = RtlULongLongAdd((unsigned __int64)v828, 4LL, &v828);
            if ( v533 < 0 )
            {
LABEL_844:
              v2 = 0LL;
              goto LABEL_845;
            }
            v642 = (unsigned int *)v828;
            v643 = v641 == 0;
            v626 = v641;
            v2 = 0LL;
            if ( v643 )
              v642 = 0LL;
            v912 = v626;
            v951 = v642;
LABEL_845:
            if ( v533 < 0 )
              goto LABEL_1035;
            LODWORD(dwBytes) = 4;
            v533 = RtlUIntAdd(4u, v639, &dwBytes);
            if ( v533 < 0
              || (v533 = RtlUIntAdd(dwBytes, 4, &dwBytes), v533 < 0)
              || (v533 = RtlUIntAdd(dwBytes, v644, &dwBytes), v533 < 0)
              || (v533 = RtlUIntAdd(dwBytes, 4, &dwBytes), v533 < 0) )
            {
              v645 = v880;
            }
            else
            {
              v533 = RtlUIntAdd(dwBytes, v626, &dwBytes);
              v645 = v880;
              if ( v533 >= 0 )
                v645 = dwBytes;
              v880 = v645;
            }
            if ( v533 < 0 )
              goto LABEL_1035;
            if ( v645 > 0x400000 )
            {
              v533 = -2147418113;
LABEL_1035:
              v523 = k;
              goto LABEL_1036;
            }
            v836 = v645;
          }
        }
        if ( v533 < 0 )
          goto LABEL_1035;
        v646 = v836;
        v647 = (int)v2;
        v648 = GetProcessHeap();
        v649 = (unsigned int *)HeapAlloc(v648, 8u, v646);
        v2 = 0LL;
        if ( v649 )
        {
          v650 = v649;
          v870 = v649;
        }
        else
        {
          v650 = (unsigned int *)v870;
          v647 = -1073741801;
        }
        v533 = v647 | 0x10000000;
        if ( v533 < 0 )
          goto LABEL_1035;
        if ( !v856 || !v650 )
        {
          v533 = -2147024809;
          goto LABEL_1035;
        }
        v960[0] = v856;
        v961 = (int)v814;
        v962 = v836;
        v960[1] = v650;
        v963 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v651 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v652 = ((__int64 (__fastcall *)(__int64, _QWORD *))v651)(134LL, v960);
          v653 = v836;
          v533 = v652 | 0x10000000;
          if ( v652 >= 0 )
            v653 = v962;
          v836 = v653;
        }
        else
        {
          v654 = GetLastError();
          v533 = v654;
          if ( v654 > 0 )
            v533 = (unsigned __int16)v654 | 0x80070000;
          if ( v533 >= 0 )
            v533 = -2147467259;
          v653 = v836;
        }
        v2 = 0LL;
        if ( v533 == -805306333 )
        {
          v533 = -2147024774;
          goto LABEL_1035;
        }
        if ( v533 < 0 )
          goto LABEL_1035;
        v655 = 0LL;
        if ( (unsigned int)v653 < 4 )
          goto LABEL_919;
        v656 = *v650;
        v657 = -1LL;
        LODWORD(v814) = *v650;
        v658 = -1LL;
        if ( v650 + 1 >= v650 )
          v658 = (unsigned __int64)(v650 + 1);
        v659 = v650 + 1 < v650 ? 0xC0000095 : 0;
        if ( v650 + 1 < v650 )
          goto LABEL_954;
        if ( (int)v653 - 4 < v656 )
        {
LABEL_919:
          v659 = -1073741762;
          goto LABEL_954;
        }
        v660 = -1LL;
        v844 = v656;
        v661 = v658 + v656;
        if ( v661 >= v658 )
          v660 = v658 + v656;
        v659 = v661 < v658 ? 0xC0000095 : 0;
        if ( v661 < v658 )
          goto LABEL_954;
        v662 = -1;
        if ( v656 < 0xFFFFFFFC )
          v662 = v656 + 4;
        v659 = v656 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( v656 + 4 < 4 )
          goto LABEL_953;
        if ( (unsigned int)v653 - v662 < 4 )
          goto LABEL_920;
        v663 = *(unsigned int *)v660;
        LODWORD(v828) = *(_DWORD *)v660;
        if ( v660 + 4 >= v660 )
          v657 = v660 + 4;
        v659 = v660 + 4 < v660 ? 0xC0000095 : 0;
        v838 = (char *)v657;
        if ( v660 + 4 < v660 )
          goto LABEL_953;
        v664 = v662 + 4;
        v665 = -1;
        if ( v662 + 4 >= v662 )
          v665 = v662 + 4;
        v659 = v664 < v662 ? 0xC0000095 : 0;
        if ( v664 < v662 )
          goto LABEL_953;
        if ( (unsigned int)v653 - v665 < (unsigned int)v663 )
          goto LABEL_920;
        v666 = -1LL;
        v835 = v663;
        v667 = v657 + (unsigned int)v663;
        if ( v667 >= v657 )
          v666 = v657 + (unsigned int)v663;
        v659 = v667 < v657 ? 0xC0000095 : 0;
        if ( v667 < v657 )
          goto LABEL_953;
        v668 = v663 + v665;
        v669 = -1;
        if ( (unsigned int)v663 + v665 >= v665 )
          v669 = v663 + v665;
        v659 = v668 < v665 ? 0xC0000095 : 0;
        if ( v668 < v665 )
          goto LABEL_953;
        if ( (unsigned int)v653 - v669 < 4 )
          goto LABEL_920;
        v670 = *(_DWORD *)v666;
        LODWORD(v820) = *(_DWORD *)v666;
        v671 = -1LL;
        if ( v666 + 4 >= v666 )
          v671 = v666 + 4;
        v659 = v666 + 4 < v666 ? 0xC0000095 : 0;
        dwBytes = v671;
        if ( v666 + 4 < v666 )
          goto LABEL_953;
        v672 = v669 + 4;
        v673 = -1;
        if ( v669 + 4 >= v669 )
          v673 = v669 + 4;
        v659 = v672 < v669 ? 0xC0000095 : 0;
        if ( v672 < v669 )
          goto LABEL_953;
        if ( (unsigned int)v653 - v673 < v670 )
          goto LABEL_920;
        v674 = v670 + v673;
        v675 = -1;
        if ( v670 + v673 >= v673 )
          v675 = v670 + v673;
        v659 = v674 < v673 ? 0xC0000095 : 0;
        if ( v674 < v673 )
          goto LABEL_953;
        if ( (_DWORD)v653 != v675 || v656 + v670 + (_DWORD)v663 + 12LL != (unsigned int)v653 )
        {
LABEL_920:
          v659 = -1073741762;
LABEL_953:
          v2 = 0LL;
          goto LABEL_954;
        }
        v676 = GetProcessHeap();
        v677 = HeapAlloc(v676, 8u, 0x30uLL);
        v2 = 0LL;
        v678 = v677;
        if ( !v677 )
        {
          v659 = -1073741801;
          goto LABEL_943;
        }
        v659 = 0;
        if ( v658 )
        {
          *(_DWORD *)v677 = (_DWORD)v814;
          v679 = GetProcessHeap();
          v680 = HeapAlloc(v679, 8u, v844);
          v2 = 0LL;
          if ( !v680 )
            goto LABEL_924;
          v678[1] = v680;
          memcpy_0(v680, (const void *)v658, v844);
          v2 = 0LL;
        }
        else
        {
          *(_DWORD *)v677 = 0;
          v677[1] = 0LL;
        }
        v681 = v838;
        if ( v838 )
        {
          *((_DWORD *)v678 + 4) = (_DWORD)v828;
          v682 = GetProcessHeap();
          v683 = HeapAlloc(v682, 8u, v835);
          v2 = 0LL;
          if ( !v683 )
            goto LABEL_924;
          v678[3] = v683;
          v659 = 0;
          memcpy_0(v683, v681, v835);
          v2 = 0LL;
        }
        else
        {
          *((_DWORD *)v678 + 4) = 0;
          v678[3] = 0LL;
        }
        if ( !dwBytes )
        {
          *((_DWORD *)v678 + 8) = 0;
          v678[5] = 0LL;
          goto LABEL_934;
        }
        v684 = v820;
        *((_DWORD *)v678 + 8) = v820;
        v685 = v684;
        v686 = GetProcessHeap();
        v687 = HeapAlloc(v686, 8u, v685);
        v2 = 0LL;
        if ( v687 )
        {
          v678[5] = v687;
          v659 = 0;
          memcpy_0(v687, (const void *)dwBytes, v685);
          v2 = 0LL;
LABEL_934:
          v655 = (unsigned int *)v678;
          v678 = 0LL;
LABEL_935:
          if ( v678 )
          {
            v688 = (void *)v678[1];
            if ( v688 )
            {
              v689 = GetProcessHeap();
              HeapFree(v689, 0, v688);
              v678[1] = 0LL;
            }
            v690 = (void *)v678[3];
            if ( v690 )
            {
              v691 = GetProcessHeap();
              HeapFree(v691, 0, v690);
              v678[3] = 0LL;
            }
            v692 = (void *)v678[5];
            if ( v692 )
            {
              v693 = GetProcessHeap();
              HeapFree(v693, 0, v692);
              v678[5] = 0LL;
            }
            v694 = GetProcessHeap();
            HeapFree(v694, 0, v678);
            v2 = 0LL;
          }
LABEL_943:
          if ( v659 >= 0 )
          {
            k = v655;
            v655 = 0LL;
          }
          if ( v655 )
          {
            v695 = (void *)*((_QWORD *)v655 + 1);
            if ( v695 )
            {
              v696 = GetProcessHeap();
              HeapFree(v696, 0, v695);
              *((_QWORD *)v655 + 1) = 0LL;
            }
            v697 = (void *)*((_QWORD *)v655 + 3);
            if ( v697 )
            {
              v698 = GetProcessHeap();
              HeapFree(v698, 0, v697);
              *((_QWORD *)v655 + 3) = 0LL;
            }
            v699 = (void *)*((_QWORD *)v655 + 5);
            if ( v699 )
            {
              v700 = GetProcessHeap();
              HeapFree(v700, 0, v699);
              *((_QWORD *)v655 + 5) = 0LL;
            }
            v701 = GetProcessHeap();
            HeapFree(v701, 0, v655);
            goto LABEL_953;
          }
LABEL_954:
          v533 = v659 | 0x10000000;
          if ( v533 < 0 )
            goto LABEL_1035;
          v523 = k;
          v702 = 0LL;
          v874 = 0LL;
          v703 = 0;
          v913 = 0LL;
          LODWORD(v814) = 0;
          if ( !k )
          {
            v703 = -1073741811;
            goto LABEL_999;
          }
          v704 = (unsigned __int8 *)*((_QWORD *)k + 1);
          v868 = v704;
          if ( !v704 )
          {
            v703 = -1073741811;
LABEL_998:
            v523 = k;
LABEL_999:
            v533 = v703 | 0x10000000;
            if ( v533 < 0 )
            {
LABEL_1036:
              v781 = (void *)v823;
              if ( v823 )
              {
                v782 = GetProcessHeap();
                HeapFree(v782, 0, v781);
                v2 = 0LL;
              }
              v783 = v887;
              if ( v887 )
              {
                v784 = (void *)*((_QWORD *)v887 + 1);
                if ( v784 )
                {
                  v785 = GetProcessHeap();
                  HeapFree(v785, 0, v784);
                  v783[1] = 0LL;
                }
                v786 = (void *)v783[3];
                if ( v786 )
                {
                  v787 = GetProcessHeap();
                  HeapFree(v787, 0, v786);
                  v783[3] = 0LL;
                }
                v788 = (void *)v783[5];
                if ( v788 )
                {
                  v789 = GetProcessHeap();
                  HeapFree(v789, 0, v788);
                  v783[5] = 0LL;
                }
                v790 = GetProcessHeap();
                HeapFree(v790, 0, v783);
                v2 = 0LL;
                v887 = 0LL;
              }
              v791 = v856;
              if ( v856 )
              {
                v792 = GetProcessHeap();
                HeapFree(v792, 0, v791);
                v2 = 0LL;
              }
              v793 = v870;
              if ( v870 )
              {
                v794 = GetProcessHeap();
                HeapFree(v794, 0, v793);
                v2 = 0LL;
              }
              if ( v523 )
              {
                v795 = (void *)v523[1];
                if ( v795 )
                {
                  v796 = GetProcessHeap();
                  HeapFree(v796, 0, v795);
                  v523[1] = 0LL;
                }
                v797 = (void *)v523[3];
                if ( v797 )
                {
                  v798 = GetProcessHeap();
                  HeapFree(v798, 0, v797);
                  v523[3] = 0LL;
                }
                v799 = (void *)v523[5];
                if ( v799 )
                {
                  v800 = GetProcessHeap();
                  HeapFree(v800, 0, v799);
                  v523[5] = 0LL;
                }
                v801 = GetProcessHeap();
                HeapFree(v801, 0, v523);
                v2 = 0LL;
              }
              v802 = (void *)pcchLength;
              if ( pcchLength )
              {
                v803 = GetProcessHeap();
                HeapFree(v803, 0, v802);
                v2 = 0LL;
              }
              if ( v533 < 0 || !(_DWORD)v876 || (v804 = (unsigned int *)v877) == 0LL )
              {
LABEL_1079:
                v461 = v816;
                goto LABEL_687;
              }
              v844 = (SIZE_T)v877;
              if ( (int)RtlULongLongAdd((unsigned __int64)v877, 4LL, &v844) >= 0 )
              {
                v808 = (int *)v844;
                v924 = v806;
                if ( !v806 )
                  v808 = 0LL;
                v965 = v808;
                if ( v806 == (_DWORD)v807 )
                {
                  v866 = *v808;
                  v2 = 0LL;
                  if ( v866 >= 0 && v805 > 1 )
                  {
                    for ( k = v804;
                          (int)RtlULongLongAdd((unsigned __int64)v804, v807, &k) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)k, *v804, &k) >= 0;
                          v804 = k )
                    {
                      if ( v809 != -1 )
                      {
                        if ( (int)RtlULongLongAdd((unsigned __int64)k, v807, &k) >= 0 )
                        {
                          v811 = k;
                          v922 = v810;
                          if ( !v810 )
                            v811 = v2;
                          v964 = v811;
                          if ( v810 == 8 )
                            v966 = *v811;
                        }
                        goto LABEL_1079;
                      }
                    }
                  }
                  goto LABEL_1079;
                }
              }
              v461 = v816;
LABEL_1082:
              v2 = 0LL;
              goto LABEL_687;
            }
            LODWORD(dwBytes) = 0;
            v851 = (void *)pcchLength;
            if ( v848 >= 4 )
            {
              LODWORD(v828) = *(_DWORD *)pcchLength;
              v764 = RtlULongLongAdd(pcchLength, 4LL, &v851);
              if ( v764 < 0 )
                goto LABEL_1034;
              v764 = RtlUIntAdd(0, v763, &dwBytes);
              if ( v764 < 0 )
                goto LABEL_1034;
              if ( v848 - (unsigned int)dwBytes >= v766 )
              {
                v767 = *(unsigned int *)v851;
                v764 = RtlULongLongAdd((unsigned __int64)v851, v765, &v851);
                if ( v764 < 0 )
                  goto LABEL_1034;
                v764 = RtlUIntAdd(dwBytes, v768, &dwBytes);
                if ( v764 < 0 )
                  goto LABEL_1034;
                if ( v848 - (unsigned int)dwBytes >= (unsigned int)v767 )
                {
                  v764 = RtlUIntAdd(dwBytes, v767, &dwBytes);
                  if ( v764 < 0 )
                    goto LABEL_1034;
                  v771 = (char *)v851;
                  if ( (unsigned __int64)v848 + v769 >= (unsigned __int64)v851 + v767
                    && v769 + v848 - (_QWORD)v851 - v767 < 8 )
                  {
                    LODWORD(v820) = v770;
                    v772 = (void *)v770;
                    v835 = v770;
                    v764 = v770;
                    if ( !v851 )
                    {
LABEL_1023:
                      if ( (_DWORD)v767 )
                      {
                        v780 = GetProcessHeap();
                        v772 = HeapAlloc(v780, 8u, v767);
                        v835 = (SIZE_T)v772;
                        if ( !v772 )
                        {
                          v764 = -1073741801;
                          goto LABEL_1031;
                        }
                        v764 = 0;
                      }
                      if ( v771 )
                      {
                        memcpy_0(v772, v771, v767);
                        v772 = (void *)v835;
                      }
                      v877 = v772;
                      v876 = __PAIR64__(v767, v820);
LABEL_1031:
                      if ( v764 < 0 || (_DWORD)v828 == (_DWORD)v876 )
                        goto LABEL_1034;
                      goto LABEL_1033;
                    }
                    v764 = RtlULongLongAdd((unsigned __int64)v851, (unsigned int)v767, &v838);
                    if ( v764 < 0 )
                      goto LABEL_1031;
                    v774 = (SIZE_T)v838;
                    if ( v771 < v838 )
                    {
                      do
                      {
                        v764 = RtlULongLongAdd(v773, 4LL, &v838);
                        if ( v764 < 0 )
                          goto LABEL_1034;
                        if ( (unsigned __int64)v838 > v776 )
                          goto LABEL_1026;
                        v777 = RtlUIntAdd(4u, *v775, &v814);
                        v764 = v777;
                        if ( v777 >= 0 )
                          v779 = (unsigned int)v814;
                        v889 = v779;
                        if ( v777 < 0 )
                          goto LABEL_1034;
                        v764 = RtlULongLongAdd(v778, v779, &v852);
                        if ( v764 < 0 )
                          goto LABEL_1034;
                        v773 = v852;
                        if ( v852 > v774 )
                          goto LABEL_1026;
                        LODWORD(v820) = v820 + 1;
                      }
                      while ( v852 < v774 );
                    }
                    if ( v773 == v774 )
                    {
                      v772 = (void *)v835;
                      goto LABEL_1023;
                    }
LABEL_1026:
                    v764 = -1073741811;
LABEL_1034:
                    v533 = v764 | 0x10000000;
                    v2 = 0LL;
                    goto LABEL_1035;
                  }
                }
              }
            }
LABEL_1033:
            v764 = -1073741762;
            goto LABEL_1034;
          }
          if ( !*k )
          {
            v703 = -1073741811;
            v523 = k;
            goto LABEL_999;
          }
          v705 = *k;
          LODWORD(v828) = 0;
          if ( !v705 )
            goto LABEL_995;
          v706 = v705 - 8;
          v852 = v706;
          v707 = DirectUI::HAlloc((DirectUI *)v706, v653);
          v2 = 0LL;
          v855 = v707;
          v709 = (DirectUI *)v707;
          if ( !v707 )
          {
            v702 = v874;
            goto LABEL_995;
          }
          LOBYTE(v708) = 0;
          LOBYTE(v819) = 0;
          v710 = v704;
          v711 = v707;
          v712 = v706 & 7;
          if ( (v706 & 7) != 0 )
          {
            v825 = -1;
            v830 = 0;
            v713 = 0;
            v847 = 0;
            v714 = 0;
            LODWORD(v820) = 0;
            v715 = 56;
            do
            {
              v716 = *v710;
              if ( v714 >= 4 )
              {
                v717 = (v716 << v715) | v847;
                v847 = v717;
              }
              else
              {
                v717 = v847;
                v713 |= v716 << (v715 - 32);
              }
              ++v714;
              v715 -= 8;
              ++v710;
            }
            while ( v714 < v712 );
            v18 = v812;
            v718 = 0;
            LODWORD(v820) = v713;
            v719 = v713;
            v720 = v717 ^ 0x699A899C;
            v721 = v719 ^ 0x92F65A5;
            v830 = v721;
            v825 = v717 ^ 0x699A899C;
            if ( (v706 & 7) != 0 )
            {
              do
              {
                if ( v718 >= 4 )
                {
                  v720 = __ROL4__(v720, 8);
                  *v711 = v720;
                }
                else
                {
                  v721 = __ROL4__(v721, 8);
                  *v711 = v721;
                }
                ++v718;
                ++v711;
              }
              while ( v718 < v712 );
              v721 = v830;
              v720 = v825;
            }
            v722 = v712 - 4;
            if ( v712 - 4 > 0 )
            {
              v723 = v720 >> (8 * (4 - v722)) << (8 * (4 - v722));
              v825 = v723;
              goto LABEL_981;
            }
            v825 = 0;
            v723 = 0;
            if ( v722 >= 0 )
            {
LABEL_981:
              v724 = v706 >> 3;
              if ( v706 >> 3 )
              {
                v725 = v820;
                v726 = v711 + 7;
                v727 = v847;
                v728 = v710 + 2;
                v729 = v724;
                do
                {
                  v730 = *(v728 - 1) | (*(v728 - 2) << 8);
                  v731 = v728[2] << 8;
                  v732 = *v728;
                  v728 += 8;
                  v733 = *(v728 - 7) | ((v732 | (v730 << 8)) << 8);
                  v734 = v733 ^ v721;
                  v735 = *(v728 - 3) | ((*(v728 - 4) | ((*(v728 - 5) | v731) << 8)) << 8);
                  v736 = v734 ^ v735 ^ v723 ^ 0xAC987321;
                  v737 = (__ROL4__(v736, 10) + 4991 * __ROL4__(v736 + 1419157410, 5)) ^ v734;
                  v738 = (43881 * __ROR4__(v737 + 133239679, 9) - __ROL4__(v737, 2)) ^ v736;
                  v739 = (24670 * (v738 - 4991) - (v738 >> 13)) ^ v737;
                  v740 = (2033 * __ROL4__(v739 ^ 0xAB69, 6) - __ROL4__(v739, 2)) ^ v738;
                  v741 = (133239679 - (v740 ^ 0xAB69605E)) ^ v739;
                  v742 = (43881 * (v741 ^ 0x137F)) ^ __ROR4__(v741, 6) ^ v740;
                  v743 = (__ROL4__(v742, 2) + 24670 * __ROR4__(v742 + 133239679, 15)) ^ v741;
                  v744 = (2033 * __ROR4__(v743 + 1419157410, 14) - __ROL4__(v743, 8)) ^ v742;
                  v745 = __ROR4__(v744, 10) ^ (4991 * __ROR4__(v744 ^ 0xAB69605E, 12)) ^ v743;
                  v746 = (v745 >> 10) ^ (43881 * (v745 ^ 0x7F1)) ^ v744;
                  v747 = (2033 * (__ROR4__(~v746, 5) + 24670)) ^ v745;
                  v748 = v746 ^ (v747 - 2033) ^ 0xAB69605E;
                  v749 = ((v748 >> 2) + 4991 * __ROL4__(v746 ^ (v747 - 2033) ^ 0xAB6967AF, 2)) ^ v747;
                  v750 = (__ROL4__(v749, 7) + 43881 * __ROR4__(v749 - 133239679, 6)) ^ v748;
                  v751 = (24670 * (v750 ^ 0x137F) + __ROR4__(v750, 9)) ^ v749;
                  v752 = (__ROL4__(v751, 7) + 2033 * __ROL4__(v751 ^ 0xAB69, 5)) ^ v750;
                  v753 = v751 ^ v752 ^ 0xAC987321;
                  v754 = (4991 * (__ROR4__(v753, 3) - 43881)) ^ v752;
                  v755 = (24670 * __ROR4__(v754 - 133239679, 1) - __ROR4__(v754, 6)) ^ v753;
                  v756 = (__ROL4__(v755, 14) + 2033 * __ROL4__(v755 - 1419157410, 3)) ^ v754;
                  v757 = (4991 * __ROL4__(v756 - 1419157410, 15) - __ROR4__(v756, 14)) ^ v755;
                  v758 = (v757 >> 3) ^ (43881 * (v757 ^ 0x605E)) ^ v756;
                  v825 = v727 ^ v758;
                  v727 = v735;
                  v759 = v725 ^ __ROL4__(v758, 2) ^ (24670 * __ROL4__(v758 ^ 0x7F1137F, 4));
                  v725 = v733;
                  v830 = v759 ^ v757;
                  *(v726 - 4) = v759 ^ v757;
                  v830 = __ROR4__(v830, 8);
                  *v726 = v825;
                  v726 += 8;
                  v825 = __ROR4__(v825, 8);
                  *(v726 - 13) = v830;
                  v830 = __ROR4__(v830, 8);
                  *(v726 - 9) = v825;
                  v825 = __ROR4__(v825, 8);
                  *(v726 - 14) = v830;
                  v830 = __ROR4__(v830, 8);
                  *(v726 - 10) = v825;
                  v825 = __ROR4__(v825, 8);
                  *(v726 - 15) = v830;
                  *(v726 - 11) = v825;
                  v721 = __ROR4__(v830, 8);
                  v723 = __ROR4__(v825, 8);
                  v830 = v721;
                  v825 = v723;
                  --v729;
                }
                while ( v729 );
                v708 = (unsigned __int8)v819;
                v4 = (unsigned int *)v851;
                v18 = v812;
                v703 = (int)v814;
                v706 = v852;
                v709 = (DirectUI *)v855;
              }
              v2 = 0LL;
              for ( m = 0LL; m < v706; ++m )
                LOBYTE(v708) = *((_BYTE *)v709 + m) ^ v708;
              if ( (unsigned __int8)v708 == *(_QWORD *)((char *)v868 + v706) )
              {
                v702 = v709;
                v913 = v706;
                v761 = (int)v828;
                v709 = 0LL;
                v874 = v702;
              }
              else
              {
                v702 = v874;
                v761 = -1073425151;
              }
              if ( v709 )
              {
                DirectUI::HFree(v709, (void *)v708);
                v702 = v874;
                v2 = 0LL;
              }
              if ( v761 >= 0 )
              {
                pcchLength = (size_t)v702;
                v702 = 0LL;
                v874 = 0LL;
                v848 = v913;
                goto LABEL_996;
              }
LABEL_995:
              v703 = -1073741823;
LABEL_996:
              if ( v702 )
              {
                v762 = GetProcessHeap();
                HeapFree(v762, 0, v702);
                v2 = 0LL;
                v874 = 0LL;
              }
              goto LABEL_998;
            }
            v721 = v721 >> (-8 * v722) << (-8 * v722);
          }
          else
          {
            LODWORD(v820) = 0;
            v723 = 0;
            v825 = 0;
            v721 = 0;
          }
          v830 = v721;
          goto LABEL_981;
        }
LABEL_924:
        v659 = -1073741801;
        goto LABEL_935;
      }
LABEL_1081:
      v461 = v465;
      goto LABEL_1082;
    }
    if ( v834 == v2 )
    {
      if ( (int)RtlUIntAdd(v484, v470, &v814) < 0 )
        goto LABEL_686;
      v908 = (int)v814;
      if ( (int)RtlUIntAdd(HIDWORD(v833), (int)v814, (_DWORD *)&v833 + 1) < 0 )
        goto LABEL_686;
      v486 = v833 + 1;
      LODWORD(v833) = v833 + 1;
      goto LABEL_713;
    }
    v502 = (int *)v834;
    v835 = (SIZE_T)v834;
    if ( v486 )
    {
      while ( (int)RtlUIntAdd(4u, *v502, &v814) >= 0 )
      {
        v908 = (int)v814;
        v504 = RtlULongLongAdd(v503, (unsigned int)v814, &v835);
        v2 = 0LL;
        if ( v504 < 0 )
          goto LABEL_686;
        v502 = (int *)v835;
        if ( v506 + 1 >= v505 )
          goto LABEL_707;
      }
      goto LABEL_685;
    }
LABEL_707:
    v507 = RtlULongLongAdd((unsigned __int64)v502, 4LL, &v853);
    if ( v507 >= 0 )
    {
      if ( (char *)v508 + v470 + 4 > (char *)v834 + HIDWORD(v833) )
        goto LABEL_1081;
      v509 = v838;
      v510 = v853;
      *v508 = v470;
      memcpy_0(v510, v509, v470);
      v486 = v833 + 1;
      LODWORD(v833) = v833 + 1;
      v2 = 0LL;
      goto LABEL_711;
    }
LABEL_685:
    v2 = 0LL;
    goto LABEL_686;
  }
  if ( (int)RtlUIntAdd(v484, v466, &v814) >= 0 )
  {
    v897 = (int)v814;
    if ( (int)RtlUIntAdd(HIDWORD(v833), (int)v814, (_DWORD *)&v833 + 1) >= 0 )
    {
      v486 = v833 + 1;
      LODWORD(v833) = v833 + 1;
      goto LABEL_698;
    }
  }
LABEL_686:
  v461 = v465;
LABEL_687:
  v462 = v817;
LABEL_688:
  v833 = 0LL;
  v495 = v834;
  if ( v834 )
  {
    v496 = GetProcessHeap();
    HeapFree(v496, 0, v495);
    v2 = 0LL;
    v834 = 0LL;
  }
  v876 = 0LL;
  v497 = v877;
  if ( v877 )
  {
    v498 = GetProcessHeap();
    HeapFree(v498, 0, v497);
    v2 = 0LL;
    v877 = 0LL;
  }
  if ( v461 )
  {
    v499 = GetProcessHeap();
    HeapFree(v499, 0, v461);
    v2 = 0LL;
  }
  if ( v462 )
  {
    v500 = GetProcessHeap();
    HeapFree(v500, 0, v462);
    v2 = 0LL;
  }
LABEL_469:
  v5 = v2;
  v388 = v878;
  v923 = v879;
  v881 = v4;
LABEL_470:
  if ( v5 != v2 )
  {
    LocalFree(v5);
    v4 = v881;
    v2 = 0LL;
  }
  if ( v18 < (int)v2 )
  {
    switch ( v18 )
    {
      case -805306316:
        v18 = -1073418222;
        goto LABEL_475;
      case -805306139:
      case -1073425151:
        v18 = -1073418201;
        break;
      case -805306306:
        v18 = -1073418200;
        goto LABEL_475;
    }
    goto LABEL_1093;
  }
LABEL_473:
  if ( v388 == 4 )
  {
    v18 = v891;
    v968 = *v4;
    goto LABEL_475;
  }
LABEL_1095:
  v18 = -1073418210;
LABEL_475:
  if ( v4 != v2 )
  {
    LocalFree(v4);
    LODWORD(v2) = 0;
    v881 = 0LL;
  }
  v389 = v967;
  v390 = (char)v2;
  v391 = (char)v2;
  if ( v18 >= (int)v2 )
    v389 = v968;
  v392 = (unsigned int)v2;
  v967 = v389;
  if ( v18 >= (int)v2 && v389 - 1 <= 3 )
  {
    v390 = 1;
    LicensePolicyValueDWORD = CDesktopWatermark::s_GetLicensePolicyValueDWORD(
                                &v967,
                                L"Security-SPP-Reserved-TBLRemainingTime");
    LOWORD(v2) = 0;
    if ( LicensePolicyValueDWORD >= 0 )
    {
      if ( v967 )
      {
        v392 = v967;
        v395 = CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v967, L"Security-SPP-Reserved-TBLState");
        LOWORD(v2) = 0;
        if ( v395 >= 0 )
        {
          if ( v967 == 3 )
            v391 = 1;
          v390 = v967 != 1;
        }
        v3 = 0;
      }
    }
  }
  v393 = lpBuffer;
  *lpBuffer = (unsigned __int16)v2;
  if ( v390 != (_BYTE)v2 )
  {
    if ( v3 == (_BYTE)v2 )
    {
      v396 = v391 != 0;
      if ( v392 >= 0x5A0 )
      {
        v397 = 33113;
        v398 = (v392 + 720) / 0x5A0;
      }
      else
      {
        v397 = 33114;
        v398 = v392 / 0x3C;
      }
      Buffer[0] = (unsigned __int16)v2;
      LoadStringW(g_hinst, v396 + 33115, Buffer, 128);
      v969[0] = 0;
      LoadStringW(g_hinst, v397, v969, 128);
      StringCchPrintfW(v393, 128LL, Buffer, v398, v969);
    }
    else
    {
      LoadStringW(g_hinst, 0x8158u, v393, 128);
    }
  }
}
