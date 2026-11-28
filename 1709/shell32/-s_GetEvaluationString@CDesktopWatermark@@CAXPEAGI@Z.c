/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800CF994
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800CC93C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RtlULongLongAdd @ 0x180047B10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180047B30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180047B50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180422738 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  unsigned int *v1; // rax
  unsigned int *v2; // r10
  char v3; // r15
  unsigned int *v4; // rdi
  unsigned int *v5; // rbx
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // r12
  size_t v10; // r14
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // rsi
  unsigned int v14; // r13d
  int v15; // eax
  int v16; // r10d
  int v17; // esi
  int v18; // eax
  unsigned int v19; // r9d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r9d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r9d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // eax
  int v33; // r10d
  int v34; // eax
  unsigned int v35; // r9d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  unsigned int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  unsigned int v43; // esi
  HANDLE v44; // rax
  void *v45; // rax
  unsigned int *v46; // r9
  unsigned int v47; // r11d
  _DWORD *v48; // rcx
  int *v49; // r9
  int v50; // eax
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  _DWORD *v54; // r9
  void *v55; // rcx
  int *v56; // r9
  int v57; // eax
  __int64 v58; // rcx
  unsigned __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  __int64 v62; // rdx
  unsigned int *v63; // r9
  void *v64; // rdx
  void *v65; // rcx
  __int64 v66; // r13
  int *v67; // r9
  int v68; // eax
  size_t v69; // rdx
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  _DWORD *v73; // r9
  _QWORD *v74; // rax
  int v75; // r14d
  int *v76; // r9
  int v77; // eax
  __int64 v78; // rcx
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  _DWORD *v81; // r9
  __int64 v82; // r11
  void *v83; // rcx
  int *v84; // r9
  int v85; // eax
  unsigned __int64 v86; // r9
  unsigned int v87; // r10d
  int v88; // r11d
  _DWORD *v89; // r9
  _DWORD *v90; // rcx
  int *v91; // r9
  int v92; // eax
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  int v95; // r11d
  _DWORD *v96; // r9
  _DWORD *v97; // rcx
  int v98; // eax
  unsigned int v99; // ecx
  int v100; // r10d
  int v101; // eax
  unsigned int v102; // r10d
  int v103; // r9d
  int v104; // eax
  int v105; // eax
  int v106; // r9d
  int v107; // eax
  int v108; // r9d
  int v109; // eax
  int v110; // r9d
  int v111; // eax
  int v112; // r9d
  int v113; // eax
  unsigned int v114; // r12d
  unsigned int *v115; // r13
  int v116; // esi
  size_t v117; // r9
  unsigned int v118; // eax
  unsigned int v119; // esi
  HANDLE v120; // rax
  char *v121; // rax
  char *v122; // r14
  __int64 v123; // rdx
  SIZE_T v124; // rcx
  _QWORD *v125; // r13
  unsigned __int64 v126; // r14
  _BYTE *v127; // rax
  unsigned __int8 *v128; // r11
  unsigned __int8 v129; // dl
  unsigned __int64 i; // rcx
  int v131; // esi
  _BYTE *v132; // r12
  unsigned int v133; // r8d
  int v134; // r9d
  unsigned __int64 v135; // rax
  int v136; // ebx
  _BYTE *v137; // r13
  int v138; // edi
  unsigned __int8 *v139; // r14
  unsigned __int64 v140; // r12
  int v141; // r11d
  int v142; // r10d
  int v143; // eax
  int v144; // r11d
  int v145; // r10d
  int v146; // esi
  unsigned int v147; // r9d
  int v148; // esi
  int v149; // r9d
  int v150; // esi
  unsigned int v151; // r9d
  int v152; // esi
  int v153; // r9d
  int v154; // esi
  int v155; // r9d
  int v156; // esi
  int v157; // r9d
  unsigned int v158; // esi
  unsigned int v159; // r9d
  int v160; // esi
  int v161; // r9d
  int v162; // esi
  int v163; // r9d
  int v164; // esi
  int v165; // r9d
  int v166; // esi
  int v167; // r9d
  unsigned int v168; // esi
  int v169; // r9d
  void *v170; // rsi
  unsigned int v171; // r12d
  HANDLE v172; // rax
  _DWORD *v173; // rax
  _DWORD *v174; // r14
  HANDLE v175; // rax
  void *v176; // rax
  HANDLE v177; // rax
  _OWORD *v178; // rax
  HANDLE v179; // rax
  _QWORD *v180; // rax
  int v181; // esi
  void *v182; // r14
  HANDLE v183; // rax
  const void **v184; // r14
  int v185; // esi
  unsigned int v186; // eax
  unsigned int v187; // esi
  HANDLE v188; // rax
  _DWORD *v189; // rax
  void *v190; // r12
  int v191; // eax
  SIZE_T v192; // rcx
  int v193; // eax
  SIZE_T v194; // rcx
  int v195; // eax
  int v196; // r14d
  int v197; // eax
  int v198; // ecx
  unsigned int v199; // eax
  int v200; // eax
  unsigned int v201; // r9d
  unsigned int *v202; // rcx
  unsigned int v203; // r12d
  int v204; // r10d
  int v205; // r10d
  SIZE_T v206; // rax
  unsigned int *v207; // rcx
  unsigned int v208; // r12d
  int v209; // r9d
  int v210; // r10d
  int v211; // r10d
  SIZE_T v212; // rax
  int v213; // r11d
  unsigned int v214; // eax
  unsigned int v215; // esi
  HANDLE v216; // rax
  unsigned int *v217; // rax
  unsigned int *v218; // r14
  FARPROC ProcAddress; // rax
  int v220; // eax
  unsigned int v221; // edx
  unsigned int v222; // r10d
  unsigned __int64 v223; // r12
  signed int v224; // esi
  unsigned __int64 v225; // r8
  unsigned __int64 v226; // rax
  unsigned int v227; // ecx
  unsigned int v228; // r11d
  unsigned __int64 v229; // r13
  unsigned int v230; // eax
  unsigned int v231; // r8d
  unsigned __int64 v232; // rcx
  unsigned __int64 v233; // rax
  unsigned int v234; // eax
  unsigned int v235; // r9d
  unsigned int v236; // r8d
  SIZE_T v237; // rsi
  unsigned int v238; // eax
  unsigned int v239; // ecx
  unsigned int v240; // eax
  int v241; // r9d
  HANDLE v242; // rax
  _QWORD *v243; // rax
  size_t v244; // r14
  HANDLE v245; // rax
  size_t v246; // rsi
  void *v247; // rax
  HANDLE v248; // rax
  size_t v249; // rsi
  void *v250; // rax
  const void *v251; // rsi
  unsigned int v252; // eax
  unsigned int v253; // r12d
  HANDLE v254; // rax
  void *v255; // rax
  _QWORD *v256; // r14
  DirectUI *v257; // r14
  unsigned int *v258; // rsi
  __int64 v259; // r12
  size_t v260; // r12
  DirectUI *v261; // rax
  void *v262; // rdx
  DirectUI *v263; // r13
  unsigned int *v264; // r11
  DirectUI *v265; // r9
  int v266; // r14d
  unsigned int v267; // esi
  int v268; // r8d
  size_t v269; // rax
  int v270; // ebx
  _BYTE *v271; // r13
  unsigned __int8 *v272; // r12
  size_t v273; // rdi
  int v274; // r11d
  int v275; // r10d
  int v276; // eax
  unsigned int v277; // r11d
  int v278; // esi
  int v279; // r10d
  unsigned int v280; // r14d
  int v281; // esi
  unsigned int v282; // r14d
  int v283; // esi
  int v284; // r14d
  unsigned int v285; // esi
  int v286; // r14d
  int v287; // esi
  int v288; // r14d
  unsigned int v289; // esi
  int v290; // r14d
  int v291; // esi
  unsigned int v292; // r9d
  int v293; // esi
  int v294; // r9d
  int v295; // esi
  int v296; // r9d
  unsigned int v297; // r8d
  int v298; // r9d
  int v299; // r8d
  int v300; // r9d
  unsigned int v301; // r8d
  int v302; // r9d
  unsigned int v303; // ecx
  size_t j; // rax
  int v305; // esi
  int v306; // edx
  int v307; // esi
  __int64 v308; // rdx
  unsigned int v309; // r11d
  SIZE_T v310; // r13
  int v311; // edx
  __int64 v312; // r9
  SIZE_T v313; // r10
  const void *v314; // r14
  void *v315; // rax
  SIZE_T v316; // r9
  SIZE_T v317; // r11
  int *v318; // r9
  SIZE_T v319; // r11
  int v320; // eax
  unsigned __int64 v321; // r9
  unsigned int v322; // r10d
  HANDLE v323; // rax
  void *v324; // r14
  HANDLE v325; // rax
  _QWORD *v326; // r14
  void *v327; // r12
  HANDLE v328; // rax
  void *v329; // r12
  HANDLE v330; // rax
  void *v331; // r12
  HANDLE v332; // rax
  HANDLE v333; // rax
  void *v334; // r14
  HANDLE v335; // rax
  void *v336; // r14
  HANDLE v337; // rax
  void *v338; // r14
  HANDLE v339; // rax
  void *v340; // r14
  HANDLE v341; // rax
  void *v342; // r14
  HANDLE v343; // rax
  HANDLE v344; // rax
  void *v345; // r14
  HANDLE v346; // rax
  int v347; // edx
  int v348; // r9d
  int *v349; // rax
  unsigned __int64 v350; // rcx
  unsigned int v351; // r10d
  int v352; // eax
  int v353; // r9d
  int v354; // r9d
  _QWORD *v355; // rax
  unsigned __int64 v356; // rcx
  unsigned int v357; // r10d
  int v358; // eax
  int v359; // r9d
  int v360; // r9d
  _DWORD *v361; // rax
  unsigned __int64 v362; // rcx
  unsigned int v363; // r10d
  int v364; // eax
  int v365; // r9d
  int v366; // r11d
  const void *v367; // r14
  unsigned __int64 v368; // rcx
  unsigned int v369; // r10d
  int v370; // eax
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
  void *v382; // r14
  HANDLE v383; // rax
  void *v384; // r14
  HANDLE v385; // rax
  HANDLE v386; // rax
  void *v387; // r14
  HANDLE v388; // rax
  int v389; // r14d
  int v390; // r14d
  unsigned int v391; // eax
  char v392; // bl
  unsigned __int8 v393; // di
  unsigned int v394; // esi
  unsigned __int16 *v395; // r14
  int v396; // eax
  int v397; // edx
  int v398; // edx
  int v399; // eax
  int v400; // edx
  int v401; // eax
  int v402; // eax
  int v403; // edx
  int v404; // r10d
  int v405; // eax
  int v406; // edx
  int v407; // eax
  int v408; // edx
  HANDLE v409; // rax
  int v410; // esi
  char v411; // r8
  int v412; // eax
  int v413; // ecx
  unsigned int v414; // esi
  int v415; // eax
  int v416; // eax
  void *v417; // r12
  HANDLE v418; // rax
  void *v419; // r12
  HANDLE v420; // rax
  void *v421; // r12
  HANDLE v422; // rax
  HANDLE v423; // rax
  void *v424; // r14
  HANDLE v425; // rax
  void *v426; // r14
  HANDLE v427; // rax
  void *v428; // r14
  HANDLE v429; // rax
  HANDLE v430; // rax
  HANDLE v431; // rax
  signed int LastError; // eax
  void *v433; // r12
  HANDLE v434; // rax
  void *v435; // r12
  HANDLE v436; // rax
  void *v437; // r12
  HANDLE v438; // rax
  HANDLE v439; // rax
  void *v440; // r12
  HANDLE v441; // rax
  void *v442; // r12
  HANDLE v443; // rax
  void *v444; // r12
  HANDLE v445; // rax
  HANDLE v446; // rax
  char v447; // r9
  int v448; // eax
  unsigned int v449; // r14d
  int v450; // eax
  int v451; // eax
  HANDLE v452; // rax
  void *v453; // r12
  void *v454; // r14
  HANDLE v455; // rax
  unsigned int *v456; // rax
  unsigned int *v457; // r13
  size_t v458; // r14
  HANDLE v459; // rax
  void *v460; // rax
  void *v461; // rbx
  unsigned int v462; // r12d
  unsigned int v463; // r11d
  int v464; // eax
  unsigned int v465; // r11d
  int v466; // r9d
  int v467; // eax
  unsigned int v468; // r11d
  int v469; // r9d
  int v470; // eax
  int v471; // r9d
  unsigned int v472; // ebx
  HANDLE v473; // rax
  void *v474; // rax
  unsigned int *v475; // r9
  unsigned int v476; // r11d
  _DWORD *v477; // rcx
  int v478; // r9d
  int *v479; // r10
  unsigned __int64 v480; // r10
  int v481; // eax
  unsigned int v482; // r9d
  int v483; // r11d
  int v484; // ebx
  _DWORD *v485; // r10
  void *v486; // rcx
  void *v487; // rbx
  HANDLE v488; // rax
  void *v489; // rbx
  HANDLE v490; // rax
  HANDLE v491; // rax
  HANDLE v492; // rax
  unsigned int v493; // r11d
  int *v494; // r10
  unsigned __int64 v495; // r10
  int v496; // eax
  unsigned int v497; // r9d
  int v498; // r11d
  int v499; // ebx
  unsigned int *v500; // r10
  const void *v501; // rdx
  void *v502; // rcx
  unsigned int v503; // r11d
  int *v504; // r10
  unsigned __int64 v505; // r10
  int v506; // eax
  unsigned int v507; // r9d
  int v508; // r11d
  _DWORD *v509; // r10
  _QWORD *v510; // rax
  unsigned int v511; // ecx
  unsigned int v512; // r9d
  unsigned int v513; // r12d
  _QWORD *v514; // r13
  int v515; // ebx
  size_t v516; // r9
  unsigned int v517; // eax
  unsigned int v518; // ebx
  HANDLE v519; // rax
  char *v520; // rax
  char *v521; // r14
  __int64 v522; // rdx
  SIZE_T v523; // rcx
  HANDLE v524; // rax
  int v525; // ebx
  _QWORD *v526; // r13
  int v527; // ebx
  SIZE_T v528; // r14
  _BYTE *v529; // rax
  unsigned __int8 v530; // dl
  bool v531; // zf
  unsigned __int8 *v532; // r12
  SIZE_T v533; // rcx
  int v534; // ebx
  _BYTE *v535; // r11
  unsigned int v536; // r8d
  int v537; // r9d
  int v538; // ebx
  char v539; // r8
  int v540; // eax
  int v541; // ecx
  unsigned int v542; // ebx
  int v543; // eax
  int v544; // eax
  SIZE_T v545; // rax
  int v546; // edi
  unsigned __int8 *v547; // rdx
  int v548; // r13d
  _BYTE *v549; // r14
  SIZE_T v550; // r12
  int v551; // r11d
  int v552; // eax
  int v553; // r10d
  int v554; // r10d
  int v555; // ebx
  unsigned int v556; // r9d
  int v557; // ebx
  int v558; // r9d
  int v559; // ebx
  unsigned int v560; // r9d
  int v561; // ebx
  int v562; // r9d
  int v563; // ebx
  int v564; // r9d
  int v565; // ebx
  int v566; // r9d
  unsigned int v567; // ebx
  unsigned int v568; // r9d
  int v569; // ebx
  int v570; // r9d
  int v571; // ebx
  int v572; // r9d
  int v573; // ebx
  int v574; // r9d
  int v575; // ebx
  int v576; // r9d
  unsigned int v577; // ebx
  int v578; // eax
  int v579; // ebx
  void *v580; // rbx
  unsigned int v581; // r12d
  HANDLE v582; // rax
  _DWORD *v583; // rax
  _DWORD *v584; // r14
  HANDLE v585; // rax
  void *v586; // rax
  HANDLE v587; // rax
  _OWORD *v588; // rax
  HANDLE v589; // rax
  _QWORD *v590; // rax
  void *v591; // r12
  HANDLE v592; // rax
  void *v593; // r12
  HANDLE v594; // rax
  void *v595; // r12
  HANDLE v596; // rax
  HANDLE v597; // rax
  void *v598; // r14
  HANDLE v599; // rax
  void *v600; // r14
  HANDLE v601; // rax
  void *v602; // r14
  HANDLE v603; // rax
  void *v604; // r14
  HANDLE v605; // rax
  HANDLE v606; // rax
  const void **v607; // r14
  int v608; // ebx
  unsigned int v609; // eax
  unsigned int v610; // ebx
  HANDLE v611; // rax
  _DWORD *v612; // rax
  void *v613; // r12
  int v614; // eax
  SIZE_T v615; // rcx
  int v616; // eax
  SIZE_T v617; // rcx
  int v618; // eax
  HANDLE v619; // rax
  int v620; // r14d
  int v621; // eax
  int v622; // ecx
  unsigned int v623; // eax
  int v624; // eax
  unsigned int v625; // r9d
  unsigned int *v626; // rcx
  unsigned int v627; // r12d
  int v628; // r10d
  int v629; // r10d
  unsigned int *v630; // rax
  unsigned int v631; // ebx
  HANDLE v632; // rax
  unsigned int *v633; // rax
  unsigned int *v634; // r14
  unsigned int *v635; // rcx
  unsigned int v636; // r12d
  int v637; // r9d
  int v638; // r10d
  int v639; // r10d
  unsigned int *v640; // rax
  int v641; // r11d
  unsigned int v642; // eax
  FARPROC v643; // rax
  int v644; // eax
  unsigned int v645; // edx
  signed int v646; // eax
  signed int v647; // ebx
  unsigned int v648; // r10d
  unsigned __int64 v649; // r12
  unsigned __int64 v650; // r8
  unsigned __int64 v651; // rax
  unsigned int v652; // ecx
  unsigned int v653; // r11d
  unsigned __int64 v654; // r13
  unsigned int v655; // eax
  unsigned int v656; // r8d
  unsigned __int64 v657; // rcx
  unsigned __int64 v658; // rax
  unsigned int v659; // eax
  unsigned int v660; // r9d
  unsigned int v661; // r8d
  __int64 v662; // rbx
  unsigned int v663; // eax
  unsigned int v664; // ecx
  unsigned int v665; // eax
  int v666; // r9d
  HANDLE v667; // rax
  _QWORD *v668; // rax
  _QWORD *v669; // r14
  unsigned __int8 *v670; // rbx
  unsigned int v671; // eax
  unsigned __int64 v672; // r13
  void *v673; // rax
  unsigned __int64 v674; // rdx
  DirectUI *v675; // r12
  unsigned __int8 *v676; // r10
  _BYTE *v677; // r9
  int v678; // r8d
  int v679; // r14d
  int v680; // ebx
  int v681; // r11d
  char v682; // si
  int v683; // eax
  HANDLE v684; // rax
  size_t v685; // rbx
  void *v686; // rax
  HANDLE v687; // rax
  size_t v688; // rbx
  void *v689; // rax
  void *v690; // r12
  unsigned int v691; // eax
  unsigned int v692; // ebx
  HANDLE v693; // rax
  void *v694; // rax
  void *v695; // r12
  HANDLE v696; // rax
  void *v697; // r12
  HANDLE v698; // rax
  void *v699; // r12
  HANDLE v700; // rax
  HANDLE v701; // rax
  _QWORD *v702; // r14
  void *v703; // r12
  HANDLE v704; // rax
  void *v705; // r12
  HANDLE v706; // rax
  void *v707; // r12
  HANDLE v708; // rax
  HANDLE v709; // rax
  unsigned int v710; // ebx
  unsigned int v711; // r14d
  int v712; // eax
  int v713; // eax
  int v714; // r14d
  unsigned __int64 v715; // rax
  int v716; // edi
  _BYTE *v717; // r12
  int v718; // esi
  unsigned __int8 *v719; // r13
  unsigned __int64 v720; // rdx
  int v721; // r11d
  int v722; // r10d
  int v723; // eax
  int v724; // r11d
  int v725; // ebx
  int v726; // r10d
  unsigned int v727; // r14d
  int v728; // ebx
  unsigned int v729; // r14d
  int v730; // ebx
  int v731; // r14d
  unsigned int v732; // ebx
  int v733; // r14d
  int v734; // ebx
  int v735; // r14d
  unsigned int v736; // ebx
  int v737; // r14d
  int v738; // ebx
  unsigned int v739; // r9d
  int v740; // ebx
  int v741; // r9d
  int v742; // ebx
  int v743; // r9d
  unsigned int v744; // ebx
  int v745; // r9d
  int v746; // ebx
  int v747; // r9d
  unsigned int v748; // ebx
  int v749; // r9d
  int v750; // ecx
  unsigned __int64 k; // rax
  DirectUI *v752; // r14
  int v753; // ebx
  HANDLE v754; // rax
  int v755; // edx
  int v756; // ebx
  __int64 v757; // rdx
  unsigned int v758; // r11d
  SIZE_T v759; // r13
  int v760; // edx
  __int64 v761; // r9
  void *v762; // r10
  void *v763; // r14
  void *v764; // rax
  LPVOID v765; // r9
  SIZE_T v766; // r11
  int *v767; // r9
  SIZE_T v768; // r11
  int v769; // eax
  unsigned __int64 v770; // r9
  unsigned int v771; // r10d
  HANDLE v772; // rax
  void *v773; // r14
  HANDLE v774; // rax
  _QWORD *v775; // r14
  void *v776; // r12
  HANDLE v777; // rax
  void *v778; // r12
  HANDLE v779; // rax
  void *v780; // r12
  HANDLE v781; // rax
  HANDLE v782; // rax
  void *v783; // r14
  HANDLE v784; // rax
  void *v785; // r14
  HANDLE v786; // rax
  void *v787; // r14
  HANDLE v788; // rax
  void *v789; // r14
  HANDLE v790; // rax
  void *v791; // r14
  HANDLE v792; // rax
  HANDLE v793; // rax
  void *v794; // r14
  HANDLE v795; // rax
  unsigned int *v796; // rbx
  unsigned int v797; // r9d
  int v798; // r10d
  __int64 v799; // r11
  int *v800; // rax
  int v801; // r9d
  int v802; // r9d
  _QWORD *v803; // rax
  int LicensePolicyValueDWORD; // eax
  int v805; // eax
  int v806; // ecx
  UINT v807; // edi
  unsigned int v808; // ebx
  int v809; // [rsp+38h] [rbp-D0h]
  int v810; // [rsp+38h] [rbp-D0h]
  unsigned int v811; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  size_t m; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v814; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v815; // [rsp+58h] [rbp-B0h]
  SIZE_T v816; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int *v817; // [rsp+68h] [rbp-A0h]
  __int64 v818; // [rsp+70h] [rbp-98h]
  size_t v819; // [rsp+78h] [rbp-90h] BYREF
  void *v820; // [rsp+80h] [rbp-88h]
  int v821; // [rsp+88h] [rbp-80h]
  int v822; // [rsp+8Ch] [rbp-7Ch]
  int v823; // [rsp+90h] [rbp-78h]
  int v824; // [rsp+94h] [rbp-74h]
  SIZE_T v825; // [rsp+98h] [rbp-70h] BYREF
  int v826; // [rsp+A0h] [rbp-68h]
  int v827; // [rsp+A4h] [rbp-64h]
  unsigned int v828; // [rsp+A8h] [rbp-60h]
  unsigned int v829; // [rsp+ACh] [rbp-5Ch]
  unsigned int *v830; // [rsp+B0h] [rbp-58h] BYREF
  void *v831; // [rsp+B8h] [rbp-50h] BYREF
  size_t v832; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v833; // [rsp+C8h] [rbp-40h]
  SIZE_T v834; // [rsp+D0h] [rbp-38h] BYREF
  void *v835; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v836; // [rsp+E0h] [rbp-28h]
  unsigned int v837; // [rsp+E4h] [rbp-24h]
  int v838; // [rsp+E8h] [rbp-20h]
  int v839; // [rsp+ECh] [rbp-1Ch]
  int v840; // [rsp+F0h] [rbp-18h]
  unsigned int v841; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v842; // [rsp+F8h] [rbp-10h] BYREF
  SIZE_T v843; // [rsp+100h] [rbp-8h] BYREF
  size_t pcchLength; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v845; // [rsp+110h] [rbp+8h]
  unsigned int v846; // [rsp+114h] [rbp+Ch]
  unsigned __int64 v847; // [rsp+118h] [rbp+10h]
  LPVOID v848; // [rsp+120h] [rbp+18h]
  LPVOID v849; // [rsp+128h] [rbp+20h] BYREF
  void *v850; // [rsp+130h] [rbp+28h] BYREF
  int v851; // [rsp+138h] [rbp+30h]
  void *v852; // [rsp+140h] [rbp+38h] BYREF
  int v853; // [rsp+148h] [rbp+40h]
  int v854; // [rsp+14Ch] [rbp+44h]
  int v855; // [rsp+150h] [rbp+48h]
  unsigned int v856; // [rsp+154h] [rbp+4Ch]
  unsigned int v857; // [rsp+158h] [rbp+50h] BYREF
  int v858; // [rsp+15Ch] [rbp+54h]
  int v859; // [rsp+160h] [rbp+58h]
  unsigned int v860; // [rsp+164h] [rbp+5Ch]
  unsigned int v861; // [rsp+168h] [rbp+60h] BYREF
  LPVOID v862; // [rsp+170h] [rbp+68h]
  int v863; // [rsp+178h] [rbp+70h]
  int v864; // [rsp+180h] [rbp+78h]
  LPVOID v865; // [rsp+188h] [rbp+80h]
  int v866; // [rsp+190h] [rbp+88h]
  int v867; // [rsp+194h] [rbp+8Ch]
  unsigned int v868; // [rsp+198h] [rbp+90h]
  DirectUI *v869; // [rsp+1A0h] [rbp+98h]
  DirectUI *v870; // [rsp+1A8h] [rbp+A0h]
  unsigned int v871; // [rsp+1B0h] [rbp+A8h]
  unsigned int v872; // [rsp+1B4h] [rbp+ACh]
  unsigned int v873; // [rsp+1B8h] [rbp+B0h] BYREF
  int v874; // [rsp+1BCh] [rbp+B4h]
  unsigned int v875; // [rsp+1C0h] [rbp+B8h]
  unsigned int v876; // [rsp+1C4h] [rbp+BCh]
  int v877; // [rsp+1C8h] [rbp+C0h]
  unsigned __int64 v878; // [rsp+1D0h] [rbp+C8h]
  LPVOID v879; // [rsp+1D8h] [rbp+D0h]
  unsigned int *v880; // [rsp+1E0h] [rbp+D8h]
  unsigned int v881; // [rsp+1E8h] [rbp+E0h]
  unsigned int v882; // [rsp+1ECh] [rbp+E4h] BYREF
  LPVOID v883; // [rsp+1F0h] [rbp+E8h]
  LPVOID v884; // [rsp+1F8h] [rbp+F0h]
  int v885; // [rsp+200h] [rbp+F8h]
  int v886; // [rsp+204h] [rbp+FCh]
  int v887; // [rsp+208h] [rbp+100h]
  int v888; // [rsp+20Ch] [rbp+104h]
  int v889; // [rsp+210h] [rbp+108h]
  int v890; // [rsp+214h] [rbp+10Ch]
  int v891; // [rsp+218h] [rbp+110h]
  int v892; // [rsp+220h] [rbp+118h]
  int v893; // [rsp+228h] [rbp+120h]
  int v894; // [rsp+22Ch] [rbp+124h]
  int v895; // [rsp+230h] [rbp+128h]
  int v896; // [rsp+234h] [rbp+12Ch]
  int v897; // [rsp+238h] [rbp+130h]
  int v898; // [rsp+23Ch] [rbp+134h]
  unsigned int v899; // [rsp+240h] [rbp+138h]
  int v900; // [rsp+248h] [rbp+140h]
  LPVOID v901; // [rsp+250h] [rbp+148h]
  int v902; // [rsp+258h] [rbp+150h]
  LPVOID lpMem; // [rsp+260h] [rbp+158h]
  int v904; // [rsp+268h] [rbp+160h]
  int v905; // [rsp+26Ch] [rbp+164h]
  int v906; // [rsp+270h] [rbp+168h]
  unsigned int v907; // [rsp+274h] [rbp+16Ch]
  int v908; // [rsp+278h] [rbp+170h]
  size_t v909; // [rsp+280h] [rbp+178h]
  size_t v910; // [rsp+288h] [rbp+180h]
  unsigned __int64 v911; // [rsp+290h] [rbp+188h]
  unsigned __int64 v912; // [rsp+298h] [rbp+190h]
  unsigned __int64 v913; // [rsp+2A0h] [rbp+198h]
  size_t Size; // [rsp+2A8h] [rbp+1A0h]
  size_t v915; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v916; // [rsp+2B8h] [rbp+1B0h]
  size_t v917; // [rsp+2C0h] [rbp+1B8h]
  void *Src; // [rsp+2C8h] [rbp+1C0h]
  void *v919; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v920; // [rsp+2D8h] [rbp+1D0h]
  int v921; // [rsp+2E0h] [rbp+1D8h]
  unsigned int *v922; // [rsp+2E8h] [rbp+1E0h]
  __int64 *v923; // [rsp+2F0h] [rbp+1E8h]
  __int64 v924; // [rsp+2F8h] [rbp+1F0h]
  _OWORD *v925; // [rsp+300h] [rbp+1F8h]
  __int64 v926; // [rsp+308h] [rbp+200h]
  unsigned int *v927; // [rsp+310h] [rbp+208h]
  unsigned int *v928; // [rsp+318h] [rbp+210h]
  HMODULE phModule; // [rsp+320h] [rbp+218h] BYREF
  int *v930; // [rsp+328h] [rbp+220h]
  _QWORD *v931; // [rsp+330h] [rbp+228h]
  _DWORD *v932; // [rsp+338h] [rbp+230h]
  const void *v933; // [rsp+340h] [rbp+238h]
  _DWORD *v934; // [rsp+348h] [rbp+240h]
  _DWORD *v935; // [rsp+350h] [rbp+248h]
  __int64 v936; // [rsp+358h] [rbp+250h]
  void *v937; // [rsp+360h] [rbp+258h]
  void *v938; // [rsp+368h] [rbp+260h]
  unsigned __int64 v939; // [rsp+370h] [rbp+268h]
  unsigned __int64 v940; // [rsp+378h] [rbp+270h]
  unsigned int *v941; // [rsp+380h] [rbp+278h]
  __int64 *v942; // [rsp+388h] [rbp+280h]
  __int64 v943; // [rsp+390h] [rbp+288h]
  _OWORD *v944; // [rsp+398h] [rbp+290h]
  __int64 v945; // [rsp+3A0h] [rbp+298h]
  unsigned int *v946; // [rsp+3A8h] [rbp+2A0h]
  unsigned int *v947; // [rsp+3B0h] [rbp+2A8h]
  HMODULE hModule; // [rsp+3B8h] [rbp+2B0h] BYREF
  LPWSTR lpBuffer; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v950; // [rsp+3C8h] [rbp+2C0h]
  int v951; // [rsp+3CCh] [rbp+2C4h]
  _QWORD v952[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v953; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v954; // [rsp+3E4h] [rbp+2DCh]
  int v955; // [rsp+3E8h] [rbp+2E0h]
  _QWORD v956[2]; // [rsp+3F0h] [rbp+2E8h] BYREF
  int v957; // [rsp+400h] [rbp+2F8h]
  unsigned int v958; // [rsp+404h] [rbp+2FCh]
  int v959; // [rsp+408h] [rbp+300h]
  __int64 v960; // [rsp+410h] [rbp+308h]
  int *v961; // [rsp+418h] [rbp+310h]
  _QWORD *v962; // [rsp+420h] [rbp+318h]
  unsigned int v963; // [rsp+428h] [rbp+320h] BYREF
  unsigned int v964; // [rsp+42Ch] [rbp+324h]
  WCHAR v965[128]; // [rsp+438h] [rbp+330h] BYREF
  WCHAR Buffer[128]; // [rsp+538h] [rbp+430h] BYREF

  lpBuffer = a1;
  v964 = 0;
  v880 = 0LL;
  v904 = 0;
  v877 = 0;
  v858 = 0;
  v871 = 0;
  v1 = (unsigned int *)LocalAlloc(0x40u, 4uLL);
  v2 = 0LL;
  v852 = v1;
  v3 = 1;
  v4 = v1;
  if ( !v1 )
  {
    v4 = v880;
    v17 = -2147024882;
    v389 = v864;
    goto LABEL_1095;
  }
  v5 = v1;
  v843 = (SIZE_T)v1;
  v849 = 0LL;
  v819 = 0LL;
  v820 = 0LL;
  v6 = 0LL;
  v847 = 0LL;
  v848 = 0LL;
  Src = &unk_1805EF7B0;
  v874 = 0;
  v851 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v839 = -1;
  v2 = 0LL;
  v9 = v8;
  if ( !v8 )
    goto LABEL_484;
  memcpy_0(v8, Src, Size);
  v10 = (unsigned int)Size;
  v6 = v9;
  v815 = v9;
  v917 = 8LL;
  v919 = &unk_1805EF7A0;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v2 = 0LL;
  v831 = v12;
  v13 = v12;
  if ( !v12 )
  {
LABEL_484:
    v17 = -1073741801;
    v809 = -1073741801;
    goto LABEL_460;
  }
  memcpy_0(v12, v919, v917);
  v14 = v917;
  v849 = v13;
  v916 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v15 = RtlUIntAdd(4u, 4, &v814);
  v16 = v838;
  v17 = v15;
  v809 = v15;
  if ( v15 >= 0 )
    v16 = v814;
  v838 = v16;
  if ( v15 < 0 )
    goto LABEL_486;
  v18 = RtlUIntAdd(0, v16, &dwBytes);
  v17 = v18 | 0x10000000;
  v809 = v18 | 0x10000000;
  if ( v18 < 0 )
    goto LABEL_486;
  v20 = RtlUIntAdd(v19, v10, &v814);
  v809 = v20;
  v17 = v20;
  if ( v20 >= 0 )
    v21 = v814;
  v838 = v21;
  if ( v20 < 0 )
    goto LABEL_486;
  v22 = RtlUIntAdd(dwBytes, v21, &dwBytes);
  v17 = v22 | 0x10000000;
  v809 = v22 | 0x10000000;
  if ( v22 < 0 )
    goto LABEL_486;
  v24 = RtlUIntAdd(v23, v14, &v814);
  v809 = v24;
  v17 = v24;
  if ( v24 >= 0 )
    v25 = v814;
  v838 = v25;
  if ( v24 < 0 )
    goto LABEL_486;
  v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
  v17 = v26 | 0x10000000;
  v809 = v26 | 0x10000000;
  if ( v26 < 0 )
    goto LABEL_486;
  v28 = RtlUIntAdd(v27, 8, &v814);
  v809 = v28;
  v17 = v28;
  if ( v28 >= 0 )
    v29 = v814;
  v838 = v29;
  if ( v28 < 0 || (v30 = RtlUIntAdd(dwBytes, v29, &dwBytes), v17 = v30 | 0x10000000, v809 = v30 | 0x10000000, v30 < 0) )
  {
LABEL_486:
    v6 = v9;
    v2 = 0LL;
    goto LABEL_460;
  }
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v31, &pcchLength) < 0 )
  {
    v17 = -1073741762;
    v809 = -1073741762;
    goto LABEL_486;
  }
  v32 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v814);
  v809 = v32;
  v17 = v32;
  if ( v32 >= 0 )
    v33 = v814;
  v838 = v33;
  if ( v32 < 0 )
    goto LABEL_486;
  v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
  v17 = v34 | 0x10000000;
  v809 = v34 | 0x10000000;
  if ( v34 < 0 )
    goto LABEL_486;
  v36 = RtlUIntAdd(v35, v35, &v814);
  v809 = v36;
  v17 = v36;
  if ( v36 >= 0 )
    v37 = v814;
  v838 = v37;
  if ( v36 < 0 )
    goto LABEL_486;
  v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
  v17 = v38 | 0x10000000;
  v809 = v38 | 0x10000000;
  if ( v38 < 0 )
    goto LABEL_486;
  v40 = RtlUIntAdd(v39, v39, &v814);
  v809 = v40;
  v17 = v40;
  if ( v40 >= 0 )
    v41 = v814;
  v838 = v41;
  if ( v40 < 0 )
    goto LABEL_486;
  v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
  v17 = v42 | 0x10000000;
  v809 = v42 | 0x10000000;
  if ( v42 < 0 )
    goto LABEL_486;
  HIDWORD(v819) = dwBytes;
  v43 = dwBytes;
  v44 = GetProcessHeap();
  v45 = HeapAlloc(v44, 8u, v43);
  v2 = 0LL;
  if ( !v45 )
  {
    v17 = -1073741801;
LABEL_509:
    v809 = v17;
    goto LABEL_510;
  }
  v820 = v45;
  LODWORD(v819) = 0;
  v900 = 0;
  v809 = RtlULongLongAdd((unsigned __int64)v45, 4LL, &v835);
  v17 = v809;
  if ( v809 >= 0 )
  {
    if ( v46 + 2 > (unsigned int *)((char *)v46 + HIDWORD(v819)) )
      goto LABEL_506;
    v48 = v835;
    *v46 = v47;
    *v48 = v900;
    LODWORD(v819) = v819 + 1;
  }
  if ( v809 < 0 )
    goto LABEL_510;
  if ( v820 == v2 )
  {
    v396 = RtlUIntAdd(v47, v10, &v814);
    v397 = v866;
    v17 = v396;
    v809 = v396;
    if ( v396 >= 0 )
      v397 = v814;
    v866 = v397;
    if ( v396 >= 0 )
    {
      v809 = RtlUIntAdd(HIDWORD(v819), v397, (_DWORD *)&v819 + 1);
      v17 = v809;
      if ( v809 >= 0 )
      {
        LODWORD(v819) = v819 + 1;
        goto LABEL_50;
      }
    }
  }
  else
  {
    v49 = (int *)v820;
    m = (size_t)v820;
    if ( (unsigned int)v819 <= (unsigned int)v2 )
    {
LABEL_45:
      v809 = RtlULongLongAdd((unsigned __int64)v49, 4LL, &v835);
      v17 = v809;
      if ( v809 < 0 )
        goto LABEL_49;
      if ( (char *)v54 + v10 + 4 > (char *)v820 + HIDWORD(v819) )
        goto LABEL_506;
      v55 = v835;
      *v54 = v10;
      memcpy_0(v55, v9, v10);
      LODWORD(v819) = v819 + 1;
    }
    else
    {
      while ( 1 )
      {
        v50 = RtlUIntAdd(4u, *v49, &v814);
        v809 = v50;
        v17 = v50;
        if ( v50 >= 0 )
          v52 = v814;
        v866 = v52;
        if ( v50 < 0 )
          break;
        v809 = RtlULongLongAdd(v51, v52, &m);
        v17 = v809;
        if ( v809 < 0 )
          break;
        v49 = (int *)m;
        if ( v53 + 1 >= (unsigned int)v819 )
          goto LABEL_45;
      }
    }
    v2 = 0LL;
  }
LABEL_49:
  if ( v17 < 0 )
    goto LABEL_510;
LABEL_50:
  if ( !v14 )
  {
    v17 = -1073741811;
    v809 = -1073741811;
LABEL_62:
    v66 = 4LL;
    goto LABEL_63;
  }
  if ( v820 != v2 )
  {
    v56 = (int *)v820;
    m = (size_t)v820;
    if ( (unsigned int)v819 > (unsigned int)v2 )
    {
      while ( 1 )
      {
        v57 = RtlUIntAdd(4u, *v56, &v814);
        v809 = v57;
        v17 = v57;
        if ( v57 >= 0 )
          v60 = v814;
        v867 = v60;
        if ( v57 < 0 )
          break;
        v809 = RtlULongLongAdd(v59, v60, &m);
        v17 = v809;
        if ( v809 < 0 )
          goto LABEL_61;
        v56 = (int *)m;
        if ( v61 + 1 >= (unsigned int)v819 )
          goto LABEL_58;
      }
      v2 = 0LL;
      v66 = v58;
      goto LABEL_63;
    }
LABEL_58:
    v809 = RtlULongLongAdd((unsigned __int64)v56, 4LL, &v835);
    v17 = v809;
    if ( v809 < 0 )
    {
      v66 = v62;
      goto LABEL_63;
    }
    if ( (char *)v63 + v14 + 4 <= (char *)v820 + HIDWORD(v819) )
    {
      v64 = v831;
      v65 = v835;
      *v63 = v14;
      memcpy_0(v65, v64, v14);
      LODWORD(v819) = v819 + 1;
LABEL_61:
      v2 = 0LL;
      goto LABEL_62;
    }
LABEL_506:
    v17 = -1073741789;
    goto LABEL_509;
  }
  v398 = v14;
  v66 = 4LL;
  v399 = RtlUIntAdd(4u, v398, &v814);
  v400 = v867;
  v17 = v399;
  v809 = v399;
  if ( v399 >= 0 )
    v400 = v814;
  v867 = v400;
  if ( v399 >= 0 )
  {
    v809 = RtlUIntAdd(HIDWORD(v819), v400, (_DWORD *)&v819 + 1);
    v17 = v809;
    if ( v809 >= 0 )
    {
      LODWORD(v819) = v819 + 1;
      goto LABEL_64;
    }
  }
LABEL_63:
  if ( v17 < 0 )
    goto LABEL_510;
LABEL_64:
  v920 = v916;
  if ( v820 != v2 )
  {
    v67 = (int *)v820;
    m = (size_t)v820;
    if ( (unsigned int)v819 > (unsigned int)v2 )
    {
      while ( 1 )
      {
        v68 = RtlUIntAdd(v66, *v67, &v814);
        v809 = v68;
        v17 = v68;
        if ( v68 >= 0 )
          v71 = v814;
        v868 = v71;
        if ( v68 < 0 )
          break;
        v809 = RtlULongLongAdd(v70, v71, &m);
        v17 = v809;
        if ( v809 < 0 )
          break;
        v67 = (int *)m;
        if ( v72 + 1 >= (unsigned int)v819 )
          goto LABEL_71;
      }
      v2 = 0LL;
LABEL_74:
      if ( v17 >= 0 )
        goto LABEL_75;
LABEL_510:
      v6 = v9;
      goto LABEL_460;
    }
LABEL_71:
    v809 = RtlULongLongAdd((unsigned __int64)v67, v66, &v835);
    v17 = v809;
    if ( v809 < 0 )
      goto LABEL_74;
    if ( v73 + 3 <= (_DWORD *)((char *)v820 + HIDWORD(v819)) )
    {
      v74 = v835;
      *v73 = 8;
      *v74 = v920;
      LODWORD(v819) = v819 + 1;
      goto LABEL_74;
    }
    goto LABEL_506;
  }
  v401 = RtlUIntAdd(v66, 8, &v814);
  v69 = v868;
  v17 = v401;
  v809 = v401;
  if ( v401 >= 0 )
    v69 = (unsigned int)v814;
  v868 = v69;
  if ( v401 < 0 )
    goto LABEL_74;
  v809 = RtlUIntAdd(HIDWORD(v819), v69, (_DWORD *)&v819 + 1);
  v17 = v809;
  if ( v809 < 0 )
    goto LABEL_74;
  LODWORD(v819) = v819 + 1;
LABEL_75:
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v69, &m) < 0 )
  {
    v17 = -1073741762;
    goto LABEL_509;
  }
  v809 = RtlULongLongAdd(m, 1LL, &m);
  v17 = v809;
  if ( v809 >= 0 )
  {
    if ( 2 * (_DWORD)m )
    {
      if ( v820 == v2 )
      {
        v402 = RtlUIntAdd(v66, 2 * (int)m, &v814);
        v403 = v853;
        v17 = v402;
        v809 = v402;
        if ( v402 >= 0 )
          v403 = v814;
        v853 = v403;
        if ( v402 >= 0 )
        {
          v809 = RtlUIntAdd(HIDWORD(v819), v403, (_DWORD *)&v819 + 1);
          v17 = v809;
          if ( v809 >= 0 )
          {
            LODWORD(v819) = v819 + 1;
            v17 = v404;
            v809 = v404;
          }
        }
      }
      else
      {
        v75 = (int)v2;
        v76 = (int *)v820;
        m = (size_t)v820;
        if ( (unsigned int)v819 <= (unsigned int)v2 )
        {
LABEL_86:
          v809 = RtlULongLongAdd((unsigned __int64)v76, v66, &v835);
          v17 = v809;
          if ( v809 >= 0 )
          {
            if ( (char *)v81 + v82 + 4 > (char *)v820 + HIDWORD(v819) )
            {
              v17 = -1073741789;
              v809 = -1073741789;
            }
            else
            {
              v83 = v835;
              *v81 = v82;
              memcpy_0(v83, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v82);
              LODWORD(v819) = v819 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v77 = RtlUIntAdd(4u, *v76, &v814);
            v809 = v77;
            v17 = v77;
            if ( v77 >= 0 )
              v80 = v814;
            v853 = v80;
            if ( v77 < 0 )
              break;
            v809 = RtlULongLongAdd(v79, v80, &m);
            v17 = v809;
            if ( v809 < 0 )
            {
              v66 = 4LL;
              goto LABEL_89;
            }
            v76 = (int *)m;
            if ( ++v75 >= (unsigned int)v819 )
            {
              v66 = 4LL;
              goto LABEL_86;
            }
          }
          v66 = v78;
        }
      }
    }
    else
    {
      v17 = -1073741811;
      v809 = -1073741811;
    }
LABEL_89:
    v2 = 0LL;
  }
  if ( v17 < 0 )
    goto LABEL_459;
  v902 = v858;
  if ( v820 == v2 )
  {
    v405 = RtlUIntAdd(v66, v66, &v814);
    v406 = v854;
    v17 = v405;
    v809 = v405;
    if ( v405 >= 0 )
      v406 = v814;
    v854 = v406;
    if ( v405 >= 0 )
    {
      v809 = RtlUIntAdd(HIDWORD(v819), v406, (_DWORD *)&v819 + 1);
      v17 = v809;
      if ( v809 >= 0 )
      {
        LODWORD(v819) = v819 + 1;
        goto LABEL_102;
      }
    }
  }
  else
  {
    v84 = (int *)v820;
    m = (size_t)v820;
    if ( (unsigned int)v819 <= (unsigned int)v2 )
    {
LABEL_98:
      v809 = RtlULongLongAdd((unsigned __int64)v84, v66, &v835);
      v17 = v809;
      if ( v809 >= 0 )
      {
        if ( v89 + 2 > (_DWORD *)((char *)v820 + HIDWORD(v819)) )
          goto LABEL_525;
        v90 = v835;
        *v89 = v66;
        *v90 = v902;
        LODWORD(v819) = v819 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v85 = RtlUIntAdd(v66, *v84, &v814);
        v809 = v85;
        v17 = v85;
        if ( v85 >= 0 )
          v87 = v814;
        v854 = v87;
        if ( v85 < 0 )
          break;
        v809 = RtlULongLongAdd(v86, v87, &m);
        v17 = v809;
        if ( v809 < 0 )
          break;
        v84 = (int *)m;
        if ( v88 + 1 >= (unsigned int)v819 )
          goto LABEL_98;
      }
      v2 = 0LL;
    }
  }
  if ( v17 < 0 )
    goto LABEL_459;
LABEL_102:
  v863 = v66;
  if ( v820 == v2 )
  {
    v407 = RtlUIntAdd(v66, v66, &v814);
    v408 = v855;
    v17 = v407;
    v809 = v407;
    if ( v407 >= 0 )
      v408 = v814;
    v855 = v408;
    if ( v407 >= 0 )
    {
      v809 = RtlUIntAdd(HIDWORD(v819), v408, (_DWORD *)&v819 + 1);
      v17 = v809;
      if ( v809 >= 0 )
      {
        LODWORD(v819) = v819 + 1;
        goto LABEL_113;
      }
    }
  }
  else
  {
    v91 = (int *)v820;
    m = (size_t)v820;
    if ( (unsigned int)v819 > (unsigned int)v2 )
    {
      while ( 1 )
      {
        v92 = RtlUIntAdd(v66, *v91, &v814);
        v809 = v92;
        v17 = v92;
        if ( v92 >= 0 )
          v94 = v814;
        v855 = v94;
        if ( v92 < 0 )
          break;
        v809 = RtlULongLongAdd(v93, v94, &m);
        v17 = v809;
        if ( v809 < 0 )
          break;
        v91 = (int *)m;
        if ( v95 + 1 >= (unsigned int)v819 )
          goto LABEL_109;
      }
      v2 = 0LL;
      goto LABEL_112;
    }
LABEL_109:
    v809 = RtlULongLongAdd((unsigned __int64)v91, v66, &v835);
    v17 = v809;
    if ( v809 >= 0 )
    {
      if ( v96 + 2 <= (_DWORD *)((char *)v820 + HIDWORD(v819)) )
      {
        v97 = v835;
        *v96 = v66;
        *v97 = v863;
        LODWORD(v819) = v819 + 1;
        goto LABEL_112;
      }
LABEL_525:
      v17 = -1073741789;
      v809 = -1073741789;
      goto LABEL_459;
    }
  }
LABEL_112:
  if ( v17 < 0 )
    goto LABEL_459;
LABEL_113:
  v98 = RtlUIntAdd(v66, v66, &v814);
  v100 = v840;
  v17 = v98;
  v809 = v98;
  if ( v98 >= 0 )
    v100 = v814;
  v840 = v100;
  if ( v98 < 0 )
    goto LABEL_533;
  LODWORD(dwBytes) = v100;
  v101 = RtlUIntAdd(v99, 8, &v814);
  v809 = v101;
  v103 = v102;
  v17 = v101;
  if ( v101 >= 0 )
    v103 = v814;
  v840 = v103;
  if ( v101 < 0 )
  {
LABEL_533:
    v2 = 0LL;
LABEL_534:
    v113 = v863;
    goto LABEL_137;
  }
  v104 = RtlUIntAdd(v102, v103, &dwBytes);
  v2 = 0LL;
  v809 = v104;
  v17 = v104;
  if ( v104 < 0 )
    goto LABEL_534;
  v105 = RtlUIntAdd(v66, v66, &v814);
  v809 = v105;
  v17 = v105;
  if ( v105 >= 0 )
    v106 = v814;
  v840 = v106;
  if ( v105 < 0 )
    goto LABEL_534;
  v809 = RtlUIntAdd(dwBytes, v106, &dwBytes);
  v17 = v809;
  if ( v809 < 0 )
    goto LABEL_534;
  v107 = RtlUIntAdd(v66, v66, &v814);
  v809 = v107;
  v17 = v107;
  if ( v107 >= 0 )
    v108 = v814;
  v840 = v108;
  if ( v107 < 0 )
    goto LABEL_534;
  v809 = RtlUIntAdd(dwBytes, v108, &dwBytes);
  v17 = v809;
  if ( v809 < 0 )
    goto LABEL_534;
  v109 = RtlUIntAdd(v66, v66, &v814);
  v809 = v109;
  v17 = v109;
  if ( v109 >= 0 )
    v110 = v814;
  v840 = v110;
  if ( v109 < 0 )
    goto LABEL_534;
  v809 = RtlUIntAdd(dwBytes, v110, &dwBytes);
  v17 = v809;
  if ( v809 < 0 )
    goto LABEL_534;
  v111 = RtlUIntAdd(v66, v66, &v814);
  v809 = v111;
  v17 = v111;
  if ( v111 >= 0 )
    v112 = v814;
  v840 = v112;
  if ( v111 < 0 )
    goto LABEL_534;
  v17 = RtlUIntAdd(dwBytes, v112, &dwBytes);
  v809 = v17;
  v113 = v863;
  if ( v17 >= 0 )
    v113 = dwBytes;
LABEL_137:
  LODWORD(v825) = v113;
  if ( v17 < 0 )
    goto LABEL_459;
  m = (size_t)v2;
  v114 = (unsigned int)v2;
  v883 = v2;
  v862 = v2;
  v115 = v2;
  LODWORD(v830) = (_DWORD)v2;
  v865 = v2;
  v836 = (unsigned int)v2;
  v817 = v2;
  v831 = v2;
  v846 = (unsigned int)v2;
  v913 = __rdtsc();
  v841 = 8;
  v116 = RtlUIntAdd(8u, SHIDWORD(v819), &v841);
  if ( v116 >= 0 )
  {
    v118 = (v841 + 7) & 0xFFFFFFF8;
    if ( v118 < v841 )
    {
      v116 = -1073741675;
    }
    else
    {
      v841 = (v841 + 7) & 0xFFFFFFF8;
      v119 = v118;
      v120 = GetProcessHeap();
      v121 = (char *)HeapAlloc(v120, 8u, v119);
      v2 = 0LL;
      v122 = v121;
      if ( v121 )
      {
        v816 = (SIZE_T)v121;
        *(_DWORD *)v121 = v819;
        v116 = RtlULongLongAdd((unsigned __int64)v121, 4LL, &v816);
        if ( v116 < 0
          || (v124 = v816, *(_DWORD *)v816 = HIDWORD(v819), v116 = RtlULongLongAdd(v124, v123, &v816), v116 < 0) )
        {
          v117 = (size_t)v115;
        }
        else
        {
          *(_QWORD *)&v122[v841 - 8] = v913;
          memcpy_0((void *)v816, v820, HIDWORD(v819));
          v114 = v841;
          v2 = 0LL;
          v117 = (size_t)v122;
          m = (size_t)v122;
          v122 = 0LL;
        }
        if ( v122 )
        {
          v409 = GetProcessHeap();
          HeapFree(v409, 0, v122);
          v117 = m;
          v2 = 0LL;
        }
      }
      else
      {
        v116 = -1073741801;
        v117 = (size_t)v115;
      }
    }
  }
  v17 = v116 | 0x10000000;
  v809 = v17;
  if ( v17 < 0 )
    goto LABEL_352;
  v923 = (__int64 *)v2;
  v125 = v2;
  v924 = (__int64)v2;
  v925 = v2;
  v926 = (__int64)v2;
  lpMem = v2;
  v922 = v2;
  v816 = (SIZE_T)v2;
  if ( v117 )
  {
    v126 = v114;
    v814 = v114;
    if ( v114 && (v127 = DirectUI::HAlloc((DirectUI *)(v114 + 8LL)), v2 = 0LL, (v834 = (SIZE_T)v127) != 0) )
    {
      v128 = (unsigned __int8 *)m;
      v129 = 0;
      for ( i = 0LL; i < v114; ++i )
        v129 ^= *(_BYTE *)(i + m);
      v131 = -1;
      v828 = 0;
      v823 = -1;
      v810 = 0;
      v132 = v127;
      LODWORD(dwBytes) = 0;
      v133 = 0;
      v134 = v126 & 7;
      if ( (v126 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v410 = 0;
        v411 = 56;
        do
        {
          v412 = *v128;
          if ( (int)v2 >= 4 )
          {
            v413 = dwBytes;
            v410 |= v412 << v411;
          }
          else
          {
            v413 = (v412 << (v411 - 32)) | dwBytes;
            LODWORD(dwBytes) = v413;
          }
          LODWORD(v2) = (_DWORD)v2 + 1;
          v411 -= 8;
          ++v128;
        }
        while ( (int)v2 < v134 );
        v810 = v410;
        v414 = v410 ^ 0x42F6B18D;
        v823 = v414;
        v133 = v413 ^ 0xB17A307A;
        v415 = 0;
        v828 = v413 ^ 0xB17A307A;
        if ( (v126 & 7) != 0 )
        {
          do
          {
            if ( v415 >= 4 )
            {
              v414 = __ROL4__(v414, 8);
              *v132 = v414;
            }
            else
            {
              v133 = __ROL4__(v133, 8);
              *v132 = v133;
            }
            ++v415;
            ++v132;
          }
          while ( v415 < v134 );
          v133 = v828;
          v414 = v823;
        }
        v416 = v134 - 4;
        if ( v134 - 4 <= 0 )
        {
          v823 = 0;
          v131 = 0;
          if ( v416 < 0 )
          {
            v133 = v133 >> (-8 * v416) << (-8 * v416);
            v828 = v133;
          }
        }
        else
        {
          v131 = v414 >> (8 * (4 - v416)) << (8 * (4 - v416));
          v823 = v131;
        }
      }
      v135 = v126 >> 3;
      if ( v126 >> 3 )
      {
        v136 = v810;
        v137 = v132 + 7;
        v138 = dwBytes;
        v139 = v128 + 2;
        v140 = v135;
        do
        {
          v141 = *(v139 - 1) | (*(v139 - 2) << 8);
          v142 = v139[2] << 8;
          v143 = *v139;
          v139 += 8;
          v144 = *(v139 - 7) | ((v143 | (v141 << 8)) << 8);
          v145 = *(v139 - 3) | ((*(v139 - 4) | ((*(v139 - 5) | v142) << 8)) << 8);
          v146 = v145 ^ v131;
          v147 = v133 ^ v144 ^ (v146 - 19032) ^ 0xC81ECB17;
          v148 = (__ROR4__(v147, 7) + 45493 * __ROR4__(v133 ^ v144 ^ (v146 - 19032), 15)) ^ v146;
          v149 = (51991 * __ROR4__(v148 - 1313519016, 9) - __ROR4__(v148, 10)) ^ v147;
          v150 = (__ROL4__(v149, 5) + 51230 * __ROL4__(v149 ^ 0xCB17, 4)) ^ v148;
          v151 = (-937506025 - (v150 ^ 0xB1B54A58)) ^ v149;
          v152 = (45493 * v151 - (v151 >> 6) - 865822776) ^ v150;
          v153 = (19032 * (__ROR4__(v152, 15) ^ 0xCB17)) ^ v151;
          v154 = (51991 * (__ROR4__(~v153, 3) + 51230)) ^ v152;
          v155 = (v154 + 937486993) ^ v153;
          v156 = (45493 * (v155 ^ 0xC81E)) ^ __ROR4__(v155, 10) ^ v154;
          v157 = __ROR4__(v156, 3) ^ (51991 * __ROL4__(v156 ^ 0x4A58, 6)) ^ v155;
          v158 = (19032 * (__ROR4__(v157, 15) - 51230)) ^ v156;
          v159 = (v158 >> 15) ^ (19032 * __ROL4__(v158 - 51991, 3)) ^ (v158 >> 1) ^ (19032 * (v158 ^ 0xC81E)) ^ v157;
          v160 = (45493 * v159 - (v159 >> 13) + 1929740733) ^ v158;
          v161 = __ROR4__(v160, 11) ^ (51991 * __ROR4__(-1313519016 - v160, 9)) ^ v159;
          v162 = (v161 + 1313467786) ^ v160;
          v163 = (19032 * (v162 ^ 0xB1B5) - __ROR4__(v162, 7)) ^ v161;
          v164 = (45493 * __ROL4__(v163 ^ 0xC81E, 4) - __ROR4__(v163, 16)) ^ v162;
          v165 = (__ROR4__(v164, 4) + 51991 * __ROR4__(-1313519016 - v164, 10)) ^ v163;
          v166 = __ROR4__(v165, 9) ^ (51230 * __ROR4__(v165 + 1313519016, 4)) ^ v164;
          v167 = (19032 * __ROL4__(v166 ^ 0xC81ECB17, 8) - __ROL4__(v166, 2)) ^ v165;
          v168 = (45493 * __ROR4__(-937506025 - v167, 11) - __ROR4__(v167, 12)) ^ v166;
          v169 = (v168 >> 8) ^ (51991 * (v168 ^ 0xB1B5)) ^ v167;
          v828 = v138 ^ v169;
          v138 = v144;
          v823 = v136 ^ v169 ^ v168 ^ 0x79AB814F;
          v136 = v145;
          *(v137 - 4) = v828;
          v828 = __ROR4__(v828, 8);
          *v137 = v823;
          v137 += 8;
          v823 = __ROR4__(v823, 8);
          *(v137 - 13) = v828;
          v828 = __ROR4__(v828, 8);
          *(v137 - 9) = v823;
          v823 = __ROR4__(v823, 8);
          *(v137 - 14) = v828;
          v828 = __ROR4__(v828, 8);
          *(v137 - 10) = v823;
          v823 = __ROR4__(v823, 8);
          *(v137 - 15) = v828;
          *(v137 - 11) = v823;
          v133 = __ROR4__(v828, 8);
          v131 = __ROR4__(v823, 8);
          v828 = v133;
          v823 = v131;
          --v140;
        }
        while ( v140 );
        v5 = (unsigned int *)v843;
        v4 = (unsigned int *)v852;
        v125 = (_QWORD *)v816;
        v126 = v814;
      }
      v170 = (void *)v834;
      v171 = v126 + 8;
      *(_QWORD *)(v834 + v126) = v129;
      lpMem = v170;
      v922 = (unsigned int *)(v126 + 8);
      v923 = &qword_1805EF7A8;
      v924 = 8LL;
      v926 = 160LL;
      v925 = xmmword_1805EF700;
      v172 = GetProcessHeap();
      v173 = HeapAlloc(v172, 8u, 0x30uLL);
      v2 = 0LL;
      v174 = v173;
      if ( v173 )
      {
        *v173 = v171;
        v175 = GetProcessHeap();
        v176 = HeapAlloc(v175, 8u, v171);
        v2 = 0LL;
        if ( !v176 )
          goto LABEL_555;
        *((_QWORD *)v174 + 1) = v176;
        memcpy_0(v176, v170, v171);
        v174[4] = 160;
        v177 = GetProcessHeap();
        v178 = HeapAlloc(v177, 8u, 0xA0uLL);
        v2 = 0LL;
        if ( !v178 )
          goto LABEL_555;
        *((_QWORD *)v174 + 3) = v178;
        *v178 = xmmword_1805EF700[0];
        v178[1] = xmmword_1805EF700[1];
        v178[2] = xmmword_1805EF700[2];
        v178[3] = xmmword_1805EF700[3];
        v178[4] = xmmword_1805EF700[4];
        v178[5] = xmmword_1805EF700[5];
        v178[6] = xmmword_1805EF700[6];
        v178[7] = xmmword_1805EF700[7];
        v178[8] = xmmword_1805EF700[8];
        v178[9] = xmmword_1805EF700[9];
        v174[8] = 8;
        v179 = GetProcessHeap();
        v180 = HeapAlloc(v179, 8u, 8uLL);
        v2 = 0LL;
        if ( v180 )
        {
          *((_QWORD *)v174 + 5) = v180;
          v125 = v174;
          *v180 = qword_1805EF7A8;
          v181 = 0;
          v174 = 0LL;
        }
        else
        {
LABEL_555:
          v181 = -1073741801;
        }
        if ( v174 )
        {
          v417 = (void *)*((_QWORD *)v174 + 1);
          if ( v417 )
          {
            v418 = GetProcessHeap();
            HeapFree(v418, 0, v417);
            *((_QWORD *)v174 + 1) = 0LL;
          }
          v419 = (void *)*((_QWORD *)v174 + 3);
          if ( v419 )
          {
            v420 = GetProcessHeap();
            HeapFree(v420, 0, v419);
            *((_QWORD *)v174 + 3) = 0LL;
          }
          v421 = (void *)*((_QWORD *)v174 + 5);
          if ( v421 )
          {
            v422 = GetProcessHeap();
            HeapFree(v422, 0, v421);
            *((_QWORD *)v174 + 5) = 0LL;
          }
          v423 = GetProcessHeap();
          HeapFree(v423, 0, v174);
          v2 = 0LL;
        }
      }
      else
      {
        v181 = -1073741801;
      }
      if ( v181 >= 0 )
      {
        v883 = v125;
        v125 = 0LL;
      }
    }
    else
    {
      v181 = -1073741823;
    }
    v182 = lpMem;
    if ( lpMem )
    {
      v183 = GetProcessHeap();
      HeapFree(v183, 0, v182);
      v2 = 0LL;
      lpMem = 0LL;
    }
    if ( v125 )
    {
      v424 = (void *)v125[1];
      if ( v424 )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v424);
        v125[1] = 0LL;
      }
      v426 = (void *)v125[3];
      if ( v426 )
      {
        v427 = GetProcessHeap();
        HeapFree(v427, 0, v426);
        v125[3] = 0LL;
      }
      v428 = (void *)v125[5];
      if ( v428 )
      {
        v429 = GetProcessHeap();
        HeapFree(v429, 0, v428);
        v125[5] = 0LL;
      }
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v125);
      v2 = 0LL;
    }
  }
  else
  {
    v181 = -1073741811;
  }
  v17 = v181 | 0x10000000;
  v809 = v17;
  if ( v17 < 0 )
    goto LABEL_351;
  v184 = (const void **)v883;
  LODWORD(dwBytes) = 4;
  v185 = RtlUIntAdd(4u, *(_DWORD *)v883, &dwBytes);
  if ( v185 < 0
    || (v185 = RtlUIntAdd(dwBytes, 4, &dwBytes), v185 < 0)
    || (v185 = RtlUIntAdd(dwBytes, *((_DWORD *)v184 + 4), &dwBytes), v185 < 0)
    || (v185 = RtlUIntAdd(dwBytes, 4, &dwBytes), v185 < 0) )
  {
    v186 = v856;
  }
  else
  {
    v185 = RtlUIntAdd(dwBytes, *((_DWORD *)v184 + 8), &dwBytes);
    v186 = v856;
    if ( v185 >= 0 )
      v186 = dwBytes;
    v856 = v186;
  }
  if ( v185 >= 0 )
  {
    v187 = v186;
    v188 = GetProcessHeap();
    v189 = HeapAlloc(v188, 8u, v187);
    v2 = 0LL;
    v190 = v189;
    if ( v189 )
    {
      v816 = (SIZE_T)v189;
      *v189 = *(_DWORD *)v184;
      v185 = RtlULongLongAdd((unsigned __int64)v189, 4LL, &v816);
      if ( v185 >= 0 )
      {
        memcpy_0((void *)v816, v184[1], *(unsigned int *)v184);
        v191 = RtlULongLongAdd(v816, *(unsigned int *)v184, &v816);
        v2 = 0LL;
        v185 = v191;
        if ( v191 >= 0 )
        {
          v192 = v816;
          *(_DWORD *)v816 = *((_DWORD *)v184 + 4);
          v185 = RtlULongLongAdd(v192, 4LL, &v816);
          if ( v185 >= 0 )
          {
            memcpy_0((void *)v816, v184[3], *((unsigned int *)v184 + 4));
            v193 = RtlULongLongAdd(v816, *((unsigned int *)v184 + 4), &v816);
            v2 = 0LL;
            v185 = v193;
            if ( v193 >= 0 )
            {
              v194 = v816;
              *(_DWORD *)v816 = *((_DWORD *)v184 + 8);
              v185 = RtlULongLongAdd(v194, 4LL, &v816);
              if ( v185 >= 0 )
              {
                memcpy_0((void *)v816, v184[5], *((unsigned int *)v184 + 8));
                v195 = RtlULongLongAdd(v816, *((unsigned int *)v184 + 8), &v816);
                v2 = 0LL;
                v185 = v195;
                if ( v195 >= 0 )
                {
                  v862 = v190;
                  v190 = 0LL;
                  LODWORD(v830) = v856;
                }
              }
            }
          }
        }
      }
      if ( v190 )
      {
        v431 = GetProcessHeap();
        HeapFree(v431, 0, v190);
        v2 = 0LL;
      }
    }
    else
    {
      v185 = -1073741801;
    }
  }
  v17 = v185 | 0x10000000;
  v809 = v17;
  if ( v17 < 0 )
    goto LABEL_351;
  v927 = v2;
  v905 = (int)v2;
  v196 = (int)v2;
  v928 = v2;
  v906 = (int)v2;
  v857 = 8;
  v197 = RtlUIntAdd(8u, v825, &v857);
  v17 = v197 | 0x10000000;
  v809 = v197 | 0x10000000;
  if ( v197 >= 0 )
  {
    v199 = (v857 + 7) & 0xFFFFFFF8;
    if ( v199 < v857 )
    {
      v17 = -1073741675;
      v809 = -1073741675;
    }
    else
    {
      v882 = (v857 + 7) & 0xFFFFFFF8;
      v200 = RtlUIntAdd(v199, v198, &v882);
      v201 = v876;
      v17 = v200;
      v809 = v200;
      if ( v200 >= 0 )
        v201 = v882;
      v876 = v201;
    }
    if ( v17 < 0 )
      goto LABEL_351;
    if ( v820 == v2 || (unsigned int)v819 <= 1 )
    {
      v17 = -1073741811;
      v809 = -1073741811;
    }
    else
    {
      v202 = (unsigned int *)v820;
      v816 = (SIZE_T)v820;
      do
      {
        v203 = *v202;
        v809 = RtlULongLongAdd((unsigned __int64)v202, 4LL, &v816);
        v17 = v809;
        if ( v809 < 0 )
          goto LABEL_575;
        v809 = RtlULongLongAdd(v816, v203, &v816);
        v17 = v809;
        if ( v809 < 0 )
          goto LABEL_575;
        v202 = (unsigned int *)v816;
      }
      while ( v204 == -1 );
      v809 = RtlULongLongAdd(v816, 4LL, &v816);
      v17 = v809;
      if ( v809 < 0 )
      {
LABEL_575:
        v2 = 0LL;
        goto LABEL_204;
      }
      v206 = v816;
      v905 = v205;
      if ( !v205 )
        v206 = 0LL;
      v2 = 0LL;
      v927 = (unsigned int *)v206;
LABEL_204:
      if ( v17 >= 0 )
      {
        if ( (unsigned int)v819 <= 2 )
        {
          v17 = -1073741811;
          v809 = -1073741811;
        }
        else
        {
          v207 = (unsigned int *)v820;
          v816 = (SIZE_T)v820;
          do
          {
            v208 = *v207;
            v809 = RtlULongLongAdd((unsigned __int64)v207, 4LL, &v816);
            v17 = v809;
            if ( v809 < 0 )
              goto LABEL_578;
            v809 = RtlULongLongAdd(v816, v208, &v816);
            v17 = v809;
            if ( v809 < 0 )
              goto LABEL_578;
            v207 = (unsigned int *)v816;
          }
          while ( (unsigned int)(v210 + 1) < 2 );
          v809 = RtlULongLongAdd(v816, 4LL, &v816);
          v17 = v809;
          if ( v809 < 0 )
          {
LABEL_578:
            v2 = 0LL;
            goto LABEL_214;
          }
          v212 = v816;
          v196 = v211;
          v906 = v211;
          if ( !v211 )
            v212 = 0LL;
          v2 = 0LL;
          v928 = (unsigned int *)v212;
LABEL_214:
          if ( v17 < 0 )
            goto LABEL_351;
          LODWORD(dwBytes) = 4;
          v809 = RtlUIntAdd(4u, v209, &dwBytes);
          v17 = v809;
          if ( v809 < 0
            || (v809 = RtlUIntAdd(dwBytes, 4, &dwBytes), v17 = v809, v809 < 0)
            || (v809 = RtlUIntAdd(dwBytes, v213, &dwBytes), v17 = v809, v809 < 0)
            || (v809 = RtlUIntAdd(dwBytes, 4, &dwBytes), v17 = v809, v809 < 0) )
          {
            v214 = v875;
          }
          else
          {
            v17 = RtlUIntAdd(dwBytes, v196, &dwBytes);
            v809 = v17;
            v214 = v875;
            if ( v17 >= 0 )
              v214 = dwBytes;
            v875 = v214;
          }
          if ( v17 < 0 )
            goto LABEL_351;
          if ( v214 > 0x400000 )
          {
            v17 = -2147418113;
            goto LABEL_350;
          }
          v836 = v214;
        }
      }
    }
  }
  if ( v17 < 0 )
    goto LABEL_351;
  v215 = v836;
  v216 = GetProcessHeap();
  v217 = (unsigned int *)HeapAlloc(v216, 8u, v215);
  v2 = 0LL;
  if ( v217 )
  {
    v218 = v217;
    v865 = v217;
    v17 = 0x10000000;
  }
  else
  {
    v218 = (unsigned int *)v865;
    v17 = -805306345;
  }
  v809 = v17;
  if ( v17 < 0 )
    goto LABEL_351;
  if ( !v862 || !v218 )
  {
    v17 = -2147024809;
    goto LABEL_350;
  }
  v952[0] = v862;
  v953 = (int)v830;
  v954 = v836;
  v952[1] = v218;
  v955 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v220 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v952);
      v221 = v836;
      v17 = v220 | 0x10000000;
      if ( v220 >= 0 )
        v221 = v954;
      v836 = v221;
      goto LABEL_236;
    }
  }
  LastError = GetLastError();
  v809 = LastError;
  v17 = LastError;
  if ( LastError > 0 )
  {
    v17 = (unsigned __int16)LastError | 0x80070000;
    v809 = v17;
  }
  v221 = v836;
  if ( v17 >= 0 )
  {
    v17 = -2147467259;
LABEL_236:
    v809 = v17;
  }
  v2 = 0LL;
  if ( v17 == -805306333 )
  {
    v17 = -2147024774;
    goto LABEL_350;
  }
  if ( v17 < 0 )
  {
LABEL_351:
    v115 = v817;
    goto LABEL_352;
  }
  pcchLength = 0LL;
  if ( v221 < 4 )
  {
    v224 = -1073741762;
LABEL_591:
    v115 = v817;
    goto LABEL_294;
  }
  v222 = *v218;
  LODWORD(v814) = *v218;
  v223 = -1LL;
  if ( v218 + 1 >= v218 )
    v223 = (unsigned __int64)(v218 + 1);
  v224 = v218 + 1 < v218 ? 0xC0000095 : 0;
  if ( v218 + 1 < v218 )
  {
LABEL_590:
    v2 = 0LL;
    goto LABEL_591;
  }
  if ( v221 - 4 < v222 )
    goto LABEL_589;
  v225 = -1LL;
  v834 = v222;
  v226 = v223 + v222;
  if ( v226 >= v223 )
    v225 = v223 + v222;
  v224 = v226 < v223 ? 0xC0000095 : 0;
  if ( v226 < v223 )
  {
    v115 = v817;
LABEL_612:
    v2 = 0LL;
    goto LABEL_294;
  }
  v227 = -1;
  if ( v222 + 4 >= 4 )
    v227 = v222 + 4;
  v224 = v222 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( v222 + 4 < 4 )
    goto LABEL_590;
  if ( v221 - v227 < 4 )
    goto LABEL_589;
  v228 = *(_DWORD *)v225;
  LODWORD(v830) = *(_DWORD *)v225;
  v229 = -1LL;
  if ( v225 + 4 >= v225 )
    v229 = v225 + 4;
  v224 = v225 + 4 < v225 ? 0xC0000095 : 0;
  if ( v225 + 4 < v225 )
    goto LABEL_590;
  v230 = v227 + 4;
  v231 = -1;
  if ( v227 + 4 >= v227 )
    v231 = v227 + 4;
  v224 = v230 < v227 ? 0xC0000095 : 0;
  if ( v230 < v227 )
    goto LABEL_590;
  if ( v221 - v231 < v228 )
    goto LABEL_589;
  v232 = -1LL;
  v816 = v228;
  v233 = v229 + v228;
  if ( v233 >= v229 )
    v232 = v229 + v228;
  v224 = v233 < v229 ? 0xC0000095 : 0;
  if ( v233 < v229 )
    goto LABEL_590;
  v234 = v228 + v231;
  v235 = -1;
  if ( v228 + v231 >= v231 )
    v235 = v228 + v231;
  v224 = v234 < v231 ? 0xC0000095 : 0;
  if ( v234 < v231 )
    goto LABEL_590;
  if ( v221 - v235 < 4 )
    goto LABEL_589;
  v236 = *(_DWORD *)v232;
  v237 = -1LL;
  LODWORD(v825) = *(_DWORD *)v232;
  if ( v232 + 4 >= v232 )
    v237 = v232 + 4;
  dwBytes = v237;
  v224 = v232 + 4 < v232 ? 0xC0000095 : 0;
  if ( v232 + 4 < v232 )
    goto LABEL_590;
  v238 = v235 + 4;
  v239 = -1;
  if ( v235 + 4 >= v235 )
    v239 = v235 + 4;
  v224 = v238 < v235 ? 0xC0000095 : 0;
  if ( v238 < v235 )
    goto LABEL_590;
  if ( v221 - v239 < v236 )
    goto LABEL_589;
  v240 = v236 + v239;
  v241 = -1;
  if ( v236 + v239 >= v239 )
    v241 = v236 + v239;
  v224 = v240 < v239 ? 0xC0000095 : 0;
  if ( v240 < v239 )
    goto LABEL_590;
  if ( v221 != v241 || v222 + v236 + v228 + 12LL != v221 )
  {
LABEL_589:
    v224 = -1073741762;
    goto LABEL_590;
  }
  v242 = GetProcessHeap();
  v243 = HeapAlloc(v242, 8u, 0x30uLL);
  v2 = 0LL;
  v244 = (size_t)v243;
  if ( !v243 )
  {
    v224 = -1073741801;
    goto LABEL_289;
  }
  if ( v223 )
  {
    *(_DWORD *)v243 = v814;
    v245 = GetProcessHeap();
    v246 = v834;
    v247 = HeapAlloc(v245, 8u, v834);
    v2 = 0LL;
    if ( !v247 )
      goto LABEL_593;
    *(_QWORD *)(v244 + 8) = v247;
    memcpy_0(v247, (const void *)v223, v246);
    v2 = 0LL;
  }
  else
  {
    *(_DWORD *)v243 = 0;
    v243[1] = 0LL;
  }
  if ( v229 )
  {
    *(_DWORD *)(v244 + 16) = (_DWORD)v830;
    v248 = GetProcessHeap();
    v249 = v816;
    v250 = HeapAlloc(v248, 8u, v816);
    v2 = 0LL;
    if ( !v250 )
      goto LABEL_593;
    *(_QWORD *)(v244 + 24) = v250;
    memcpy_0(v250, (const void *)v229, v249);
    v2 = 0LL;
  }
  else
  {
    *(_DWORD *)(v244 + 16) = 0;
    *(_QWORD *)(v244 + 24) = 0LL;
  }
  v251 = (const void *)dwBytes;
  if ( !dwBytes )
  {
    *(_DWORD *)(v244 + 32) = 0;
    *(_QWORD *)(v244 + 40) = 0LL;
    goto LABEL_287;
  }
  v252 = v825;
  *(_DWORD *)(v244 + 32) = v825;
  v253 = v252;
  v254 = GetProcessHeap();
  v255 = HeapAlloc(v254, 8u, v253);
  v2 = 0LL;
  if ( v255 )
  {
    *(_QWORD *)(v244 + 40) = v255;
    memcpy_0(v255, v251, v253);
    v2 = 0LL;
LABEL_287:
    pcchLength = v244;
    v224 = 0;
    v244 = 0LL;
    goto LABEL_288;
  }
LABEL_593:
  v224 = -1073741801;
LABEL_288:
  if ( v244 )
  {
    v433 = *(void **)(v244 + 8);
    if ( v433 )
    {
      v434 = GetProcessHeap();
      HeapFree(v434, 0, v433);
      *(_QWORD *)(v244 + 8) = 0LL;
    }
    v435 = *(void **)(v244 + 24);
    if ( v435 )
    {
      v436 = GetProcessHeap();
      HeapFree(v436, 0, v435);
      *(_QWORD *)(v244 + 24) = 0LL;
    }
    v437 = *(void **)(v244 + 40);
    if ( v437 )
    {
      v438 = GetProcessHeap();
      HeapFree(v438, 0, v437);
      *(_QWORD *)(v244 + 40) = 0LL;
    }
    v439 = GetProcessHeap();
    HeapFree(v439, 0, (LPVOID)v244);
    v2 = 0LL;
  }
LABEL_289:
  v115 = v817;
  if ( v224 >= 0 )
    v115 = (unsigned int *)pcchLength;
  v817 = v115;
  v256 = 0LL;
  if ( v224 < 0 )
    v256 = (_QWORD *)pcchLength;
  if ( v256 )
  {
    v440 = (void *)v256[1];
    if ( v440 )
    {
      v441 = GetProcessHeap();
      HeapFree(v441, 0, v440);
      v256[1] = 0LL;
    }
    v442 = (void *)v256[3];
    if ( v442 )
    {
      v443 = GetProcessHeap();
      HeapFree(v443, 0, v442);
      v256[3] = 0LL;
    }
    v444 = (void *)v256[5];
    if ( v444 )
    {
      v445 = GetProcessHeap();
      HeapFree(v445, 0, v444);
      v256[5] = 0LL;
    }
    v446 = GetProcessHeap();
    HeapFree(v446, 0, v256);
    goto LABEL_612;
  }
LABEL_294:
  v17 = v224 | 0x10000000;
  v809 = v17;
  if ( v17 < 0 )
    goto LABEL_352;
  v870 = 0LL;
  v257 = 0LL;
  v915 = 0LL;
  if ( !v115 || (v258 = (unsigned int *)*((_QWORD *)v115 + 1), (v830 = v258) == 0LL) || !*v115 )
  {
    v17 = -805306355;
    v809 = -805306355;
    goto LABEL_317;
  }
  v259 = *v115;
  LODWORD(v814) = 0;
  if ( !v259 )
    goto LABEL_631;
  v260 = v259 - 8;
  pcchLength = v260;
  v261 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v260);
  v2 = 0LL;
  v816 = (SIZE_T)v261;
  v263 = v261;
  if ( !v261 )
  {
    v257 = v870;
LABEL_631:
    v17 = -805306367;
    goto LABEL_314;
  }
  v826 = 0;
  v811 = 0;
  LOBYTE(v262) = 0;
  LOBYTE(v818) = 0;
  v264 = v258;
  v265 = v261;
  v266 = 0;
  v267 = 0;
  v268 = v260 & 7;
  if ( (v260 & 7) != 0 )
  {
    v821 = -1;
    LODWORD(dwBytes) = 0;
    v447 = 56;
    do
    {
      v448 = *(unsigned __int8 *)v264;
      if ( (int)v2 >= 4 )
        v266 |= v448 << v447;
      else
        v267 |= v448 << (v447 - 32);
      LODWORD(v2) = (_DWORD)v2 + 1;
      v447 -= 8;
      v264 = (unsigned int *)((char *)v264 + 1);
    }
    while ( (int)v2 < v268 );
    v811 = v267;
    v265 = v263;
    LODWORD(dwBytes) = v266;
    v267 ^= 0x92F65A5u;
    v449 = v266 ^ 0x699A899C;
    v2 = 0LL;
    v826 = v267;
    v821 = v449;
    v450 = 0;
    if ( (v260 & 7) != 0 )
    {
      do
      {
        if ( v450 >= 4 )
        {
          v449 = __ROL4__(v449, 8);
          *(_BYTE *)v265 = v449;
        }
        else
        {
          v267 = __ROL4__(v267, 8);
          *(_BYTE *)v265 = v267;
        }
        ++v450;
        v265 = (DirectUI *)((char *)v265 + 1);
      }
      while ( v450 < v268 );
      v267 = v826;
      v449 = v821;
    }
    v451 = v268 - 4;
    if ( v268 - 4 <= 0 )
    {
      v821 = 0;
      v266 = 0;
      if ( v451 < 0 )
      {
        v267 = v267 >> (-8 * v451) << (-8 * v451);
        v826 = v267;
      }
    }
    else
    {
      v266 = v449 >> (8 * (4 - v451)) << (8 * (4 - v451));
      v821 = v266;
    }
  }
  else
  {
    LODWORD(dwBytes) = -1;
    v821 = 0;
  }
  v269 = v260 >> 3;
  if ( v260 >> 3 )
  {
    v270 = dwBytes;
    v271 = (char *)v265 + 7;
    LODWORD(v262) = v811;
    v272 = (unsigned __int8 *)v264 + 2;
    v273 = v269;
    do
    {
      v274 = *(v272 - 1) | (*(v272 - 2) << 8);
      v275 = v272[2] << 8;
      v276 = *v272;
      v272 += 8;
      v277 = *(v272 - 7) | ((v276 | (v274 << 8)) << 8);
      v278 = v277 ^ v267;
      v279 = *(v272 - 3) | ((*(v272 - 4) | ((*(v272 - 5) | v275) << 8)) << 8);
      v280 = v278 ^ v279 ^ v266 ^ 0xAC987321;
      v281 = (__ROL4__(v280, 10) + 4991 * __ROL4__(v280 + 1419157410, 5)) ^ v278;
      v282 = (43881 * __ROR4__(v281 + 133239679, 9) - __ROL4__(v281, 2)) ^ v280;
      v283 = (24670 * v282 - (v282 >> 13) - 123127970) ^ v281;
      v284 = (2033 * __ROL4__(v283 ^ 0xAB69, 6) - __ROL4__(v283, 2)) ^ v282;
      v285 = (133239679 - (v284 ^ 0xAB69605E)) ^ v283;
      v286 = (43881 * (v285 ^ 0x137F)) ^ __ROR4__(v285, 6) ^ v284;
      v287 = (__ROL4__(v286, 2) + 24670 * __ROR4__(v286 + 133239679, 15)) ^ v285;
      v288 = (2033 * __ROR4__(v287 + 1419157410, 14) - __ROL4__(v287, 8)) ^ v286;
      v289 = __ROR4__(v288, 10) ^ (4991 * __ROR4__(v288 ^ 0xAB69605E, 12)) ^ v287;
      v290 = (v289 >> 10) ^ (43881 * (v289 ^ 0x7F1)) ^ v288;
      v291 = (2033 * (__ROR4__(~v290, 5) + 24670)) ^ v289;
      v292 = v290 ^ (v291 - 2033) ^ 0xAB69605E;
      v293 = ((v292 >> 2) + 4991 * __ROL4__(v290 ^ (v291 - 2033) ^ 0xAB6967AF, 2)) ^ v291;
      v294 = (__ROL4__(v293, 7) + 43881 * __ROR4__(v293 - 133239679, 6)) ^ v292;
      v295 = (24670 * (v294 ^ 0x137F) + __ROR4__(v294, 9)) ^ v293;
      v296 = (__ROL4__(v295, 7) + 2033 * __ROL4__(v295 ^ 0xAB69, 5)) ^ v294;
      v297 = v295 ^ v296 ^ 0xAC987321;
      v298 = (4991 * (__ROR4__(v297, 3) - 43881)) ^ v296;
      v299 = (24670 * __ROR4__(v298 - 133239679, 1) - __ROR4__(v298, 6)) ^ v297;
      v300 = (__ROL4__(v299, 14) + 2033 * __ROL4__(v299 - 1419157410, 3)) ^ v298;
      v301 = (4991 * __ROL4__(v300 - 1419157410, 15) - __ROR4__(v300, 14)) ^ v299;
      v302 = (v301 >> 3) ^ (43881 * (v301 ^ 0x605E)) ^ v300;
      v821 = v270 ^ v302;
      v270 = v279;
      v303 = (unsigned int)v262 ^ __ROL4__(v302, 2) ^ (24670 * __ROL4__(v302 ^ 0x7F1137F, 4));
      v262 = (void *)v277;
      v826 = v303 ^ v301;
      *(v271 - 4) = v303 ^ v301;
      v826 = __ROR4__(v826, 8);
      *v271 = v821;
      v271 += 8;
      v821 = __ROR4__(v821, 8);
      *(v271 - 13) = v826;
      v826 = __ROR4__(v826, 8);
      *(v271 - 9) = v821;
      v821 = __ROR4__(v821, 8);
      *(v271 - 14) = v826;
      v826 = __ROR4__(v826, 8);
      *(v271 - 10) = v821;
      v821 = __ROR4__(v821, 8);
      *(v271 - 15) = v826;
      *(v271 - 11) = v821;
      v267 = __ROR4__(v826, 8);
      v266 = __ROR4__(v821, 8);
      v826 = v267;
      v821 = v266;
      --v273;
    }
    while ( v273 );
    LOBYTE(v262) = v818;
    v2 = 0LL;
    v5 = (unsigned int *)v843;
    v4 = (unsigned int *)v852;
    v260 = pcchLength;
    v263 = (DirectUI *)v816;
  }
  for ( j = 0LL; j < v260; ++j )
    LOBYTE(v262) = *((_BYTE *)v263 + j) ^ (unsigned __int8)v262;
  if ( (unsigned __int8)v262 == *(_QWORD *)((char *)v830 + v260) )
  {
    v305 = v814;
    v257 = v263;
    v870 = v263;
    v263 = 0LL;
    v915 = v260;
  }
  else
  {
    v257 = v870;
    v305 = -1073425151;
  }
  if ( v263 )
  {
    DirectUI::HFree(v263, v262);
    v257 = v870;
    v2 = 0LL;
  }
  if ( v305 < 0 )
    goto LABEL_631;
  v17 = 0x10000000;
  v831 = v257;
  v257 = 0LL;
  v846 = v915;
  v870 = 0LL;
LABEL_314:
  v809 = v17;
  if ( v257 )
  {
    v452 = GetProcessHeap();
    HeapFree(v452, 0, v257);
    v2 = 0LL;
    v870 = 0LL;
  }
  v115 = v817;
LABEL_317:
  if ( v17 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v816 = (SIZE_T)v831;
    if ( v846 >= 4 )
    {
      LODWORD(v830) = *(_DWORD *)v831;
      v307 = RtlULongLongAdd((unsigned __int64)v831, 4LL, &v816);
      if ( v307 < 0 )
        goto LABEL_349;
      v307 = RtlUIntAdd(0, v306, &dwBytes);
      if ( v307 < 0 )
        goto LABEL_349;
      if ( v846 - (unsigned int)dwBytes >= v309 )
      {
        v310 = *(unsigned int *)v816;
        v307 = RtlULongLongAdd(v816, v308, &v816);
        if ( v307 < 0 )
          goto LABEL_349;
        v307 = RtlUIntAdd(dwBytes, v311, &dwBytes);
        if ( v307 < 0 )
          goto LABEL_349;
        if ( v846 - (unsigned int)dwBytes >= (unsigned int)v310 )
        {
          v307 = RtlUIntAdd(dwBytes, v310, &dwBytes);
          if ( v307 < 0 )
            goto LABEL_349;
          v314 = (const void *)v816;
          if ( v312 + (unsigned __int64)v846 >= v816 + v310 && v846 + v312 - v310 - v816 < 8 )
          {
            LODWORD(dwBytes) = v313;
            v315 = (void *)v313;
            v816 = v313;
            v307 = v313;
            if ( !v314 )
            {
LABEL_341:
              if ( (_DWORD)v310 )
              {
                v323 = GetProcessHeap();
                v315 = HeapAlloc(v323, 8u, v310);
                v816 = (SIZE_T)v315;
                if ( !v315 )
                {
                  v307 = -1073741801;
                  goto LABEL_347;
                }
                v307 = 0;
              }
              if ( v314 )
              {
                memcpy_0(v315, v314, v310);
                v315 = (void *)v816;
              }
              v848 = v315;
              v847 = __PAIR64__(v310, dwBytes);
LABEL_347:
              if ( v307 < 0 || (_DWORD)v830 == (_DWORD)v847 )
                goto LABEL_349;
              goto LABEL_634;
            }
            v307 = RtlULongLongAdd((unsigned __int64)v314, (unsigned int)v310, &v834);
            if ( v307 < 0 )
              goto LABEL_347;
            v317 = v834;
            if ( (unsigned __int64)v314 < v834 )
            {
              do
              {
                v307 = RtlULongLongAdd(v316, 4LL, &v834);
                if ( v307 < 0 )
                  goto LABEL_349;
                if ( v834 > v319 )
                  goto LABEL_632;
                v320 = RtlUIntAdd(4u, *v318, &v814);
                v307 = v320;
                if ( v320 >= 0 )
                  v322 = v814;
                v907 = v322;
                if ( v320 < 0 )
                  goto LABEL_349;
                v307 = RtlULongLongAdd(v321, v322, &v843);
                if ( v307 < 0 )
                  goto LABEL_349;
                v316 = v843;
                if ( v843 > v317 )
                  goto LABEL_632;
                LODWORD(dwBytes) = dwBytes + 1;
              }
              while ( v843 < v317 );
            }
            if ( v316 == v317 )
            {
              v315 = (void *)v816;
              goto LABEL_341;
            }
LABEL_632:
            v307 = -1073741811;
LABEL_349:
            v17 = v307 | 0x10000000;
            v2 = 0LL;
LABEL_350:
            v809 = v17;
            goto LABEL_351;
          }
        }
      }
    }
LABEL_634:
    v307 = -1073741762;
    goto LABEL_349;
  }
LABEL_352:
  v324 = (void *)m;
  if ( m )
  {
    v325 = GetProcessHeap();
    HeapFree(v325, 0, v324);
    v2 = 0LL;
  }
  v326 = v883;
  if ( v883 )
  {
    v327 = (void *)*((_QWORD *)v883 + 1);
    if ( v327 )
    {
      v328 = GetProcessHeap();
      HeapFree(v328, 0, v327);
      v326[1] = 0LL;
    }
    v329 = (void *)v326[3];
    if ( v329 )
    {
      v330 = GetProcessHeap();
      HeapFree(v330, 0, v329);
      v326[3] = 0LL;
    }
    v331 = (void *)v326[5];
    if ( v331 )
    {
      v332 = GetProcessHeap();
      HeapFree(v332, 0, v331);
      v326[5] = 0LL;
    }
    v333 = GetProcessHeap();
    HeapFree(v333, 0, v326);
    v2 = 0LL;
    v883 = 0LL;
  }
  v334 = v862;
  if ( v862 )
  {
    v335 = GetProcessHeap();
    HeapFree(v335, 0, v334);
    v2 = 0LL;
  }
  v336 = v865;
  if ( v865 )
  {
    v337 = GetProcessHeap();
    HeapFree(v337, 0, v336);
    v2 = 0LL;
  }
  if ( v115 )
  {
    v338 = (void *)*((_QWORD *)v115 + 1);
    if ( v338 )
    {
      v339 = GetProcessHeap();
      HeapFree(v339, 0, v338);
      *((_QWORD *)v115 + 1) = 0LL;
    }
    v340 = (void *)*((_QWORD *)v115 + 3);
    if ( v340 )
    {
      v341 = GetProcessHeap();
      HeapFree(v341, 0, v340);
      *((_QWORD *)v115 + 3) = 0LL;
    }
    v342 = (void *)*((_QWORD *)v115 + 5);
    if ( v342 )
    {
      v343 = GetProcessHeap();
      HeapFree(v343, 0, v342);
      *((_QWORD *)v115 + 5) = 0LL;
    }
    v344 = GetProcessHeap();
    HeapFree(v344, 0, v115);
    v2 = 0LL;
  }
  v345 = v831;
  if ( v831 )
  {
    v346 = GetProcessHeap();
    HeapFree(v346, 0, v345);
    v2 = 0LL;
  }
  if ( v17 < 0 )
    goto LABEL_459;
  if ( !(_DWORD)v847 )
    goto LABEL_635;
  if ( v848 == v2 || (unsigned int)v847 <= (unsigned int)v2 )
  {
    v17 = -1073741811;
    v809 = -1073741811;
  }
  else
  {
    v843 = (SIZE_T)v848;
    v809 = RtlULongLongAdd((unsigned __int64)v848, 4LL, &v843);
    v17 = v809;
    if ( v809 < 0 )
    {
      v348 = v908;
      v349 = v930;
    }
    else
    {
      v349 = (int *)v843;
      v908 = v348;
      if ( !v348 )
        v349 = (int *)v2;
      v930 = v349;
    }
    if ( v809 < 0 )
      goto LABEL_459;
    if ( v348 != v347 )
      goto LABEL_638;
    v851 = *v349;
  }
  if ( v17 < 0 )
    goto LABEL_459;
  v17 = v851;
  if ( v851 == -805306333 )
    v17 = -2147024774;
  v809 = v17;
  v851 = v17;
  if ( v17 != -2147024774 && v17 < 0 )
    goto LABEL_459;
  if ( (_DWORD)v847 != 6 )
  {
LABEL_635:
    v17 = -1073425151;
    goto LABEL_458;
  }
  if ( v848 == v2 )
  {
    v17 = -1073741811;
    v809 = -1073741811;
    goto LABEL_405;
  }
  v350 = (unsigned __int64)v848;
  m = (size_t)v848;
  do
  {
    v809 = RtlULongLongAdd(v350, 4LL, &m);
    v17 = v809;
    if ( v809 < 0 )
    {
      v2 = 0LL;
      goto LABEL_641;
    }
    v352 = RtlULongLongAdd(m, v351, &m);
    v2 = 0LL;
    v809 = v352;
    v17 = v352;
    if ( v352 < 0 )
      goto LABEL_641;
    v350 = m;
  }
  while ( v353 == -1 );
  v809 = RtlULongLongAdd(m, 4LL, &m);
  v17 = v809;
  if ( v809 < 0 )
  {
LABEL_641:
    v354 = v885;
    v355 = v931;
    goto LABEL_402;
  }
  v355 = (_QWORD *)m;
  v885 = v354;
  if ( !v354 )
    v355 = v2;
  v931 = v355;
LABEL_402:
  if ( v17 < 0 )
    goto LABEL_459;
  if ( v354 != 8 )
    goto LABEL_638;
  v936 = *v355;
LABEL_405:
  if ( v17 < 0 )
    goto LABEL_459;
  if ( v848 == v2 )
  {
    v17 = -1073741811;
    v809 = -1073741811;
    goto LABEL_418;
  }
  v356 = (unsigned __int64)v848;
  m = (size_t)v848;
  while ( 2 )
  {
    v809 = RtlULongLongAdd(v356, 4LL, &m);
    v17 = v809;
    if ( v809 < 0 )
    {
      v2 = 0LL;
      goto LABEL_644;
    }
    v358 = RtlULongLongAdd(m, v357, &m);
    v2 = 0LL;
    v809 = v358;
    v17 = v358;
    if ( v358 < 0 )
      goto LABEL_644;
    v356 = m;
    if ( (unsigned int)(v359 + 1) < 2 )
      continue;
    break;
  }
  v809 = RtlULongLongAdd(m, 4LL, &m);
  v17 = v809;
  if ( v809 < 0 )
  {
LABEL_644:
    v360 = v886;
    v361 = v932;
    goto LABEL_415;
  }
  v361 = (_DWORD *)m;
  v886 = v360;
  if ( !v360 )
    v361 = v2;
  v932 = v361;
LABEL_415:
  if ( v17 < 0 )
    goto LABEL_459;
  if ( v360 != 4 )
    goto LABEL_638;
  v891 = *v361;
LABEL_418:
  if ( v17 < 0 )
    goto LABEL_459;
  if ( v848 == v2 )
  {
    v17 = -1073741811;
    goto LABEL_458;
  }
  v362 = (unsigned __int64)v848;
  m = (size_t)v848;
  while ( 2 )
  {
    v809 = RtlULongLongAdd(v362, 4LL, &m);
    v17 = v809;
    if ( v809 < 0 )
    {
      v2 = 0LL;
      goto LABEL_647;
    }
    v364 = RtlULongLongAdd(m, v363, &m);
    v2 = 0LL;
    v809 = v364;
    v17 = v364;
    if ( v364 < 0 )
      goto LABEL_647;
    v362 = m;
    if ( (unsigned int)(v365 + 1) < 3 )
      continue;
    break;
  }
  v809 = RtlULongLongAdd(m, 4LL, &m);
  v17 = v809;
  if ( v809 < 0 )
  {
LABEL_647:
    v367 = v933;
    goto LABEL_428;
  }
  v367 = (const void *)m;
  v887 = v366;
  if ( !v366 )
    v367 = v2;
  v933 = v367;
LABEL_428:
  if ( v17 < 0 )
    goto LABEL_459;
  v368 = (unsigned __int64)v848;
  m = (size_t)v848;
  while ( 2 )
  {
    v809 = RtlULongLongAdd(v368, 4LL, &m);
    v17 = v809;
    if ( v809 < 0 )
    {
      v2 = 0LL;
      goto LABEL_649;
    }
    v370 = RtlULongLongAdd(m, v369, &m);
    v2 = 0LL;
    v809 = v370;
    v17 = v370;
    if ( v370 < 0 )
      goto LABEL_649;
    v368 = m;
    if ( (unsigned int)(v371 + 1) < 4 )
      continue;
    break;
  }
  v809 = RtlULongLongAdd(m, 4LL, &m);
  v17 = v809;
  if ( v809 < 0 )
  {
LABEL_649:
    v372 = v888;
    v373 = v934;
    goto LABEL_437;
  }
  v373 = (_DWORD *)m;
  v888 = v372;
  if ( !v372 )
    v373 = v2;
  v934 = v373;
LABEL_437:
  if ( v17 < 0 )
  {
LABEL_440:
    if ( v17 >= 0 )
    {
      v374 = (unsigned int *)v848;
      m = (size_t)v848;
      do
      {
        v375 = *v374;
        v809 = RtlULongLongAdd((unsigned __int64)v374, 4LL, &m);
        v17 = v809;
        if ( v809 < 0 )
          goto LABEL_651;
        v809 = RtlULongLongAdd(m, v375, &m);
        v17 = v809;
        if ( v809 < 0 )
          goto LABEL_651;
        v374 = (unsigned int *)m;
      }
      while ( (unsigned int)(v378 + 1) < 5 );
      v809 = RtlULongLongAdd(m, 4LL, &m);
      v17 = v809;
      if ( v809 < 0 )
      {
LABEL_651:
        v379 = v890;
        v380 = v935;
        goto LABEL_449;
      }
      v380 = (_DWORD *)m;
      v890 = v379;
      if ( !v379 )
        v380 = 0LL;
      v935 = v380;
LABEL_449:
      if ( v17 < 0 )
      {
        v381 = v874;
      }
      else
      {
        if ( v379 != 4 )
        {
          v17 = -1073741789;
LABEL_654:
          v809 = v17;
          goto LABEL_655;
        }
        v381 = *v380;
        v874 = *v380;
      }
      if ( v17 >= 0 )
      {
        if ( v916 == v936 )
        {
          v877 = v891;
          v871 = v376;
          v858 = v381;
          if ( v376 <= 4 && v377 <= 4 )
          {
            memcpy_0(v4, v367, v377);
            v2 = 0LL;
            if ( v851 )
              v17 = v851;
            goto LABEL_458;
          }
          v17 = -2147024774;
        }
        else
        {
          v17 = -1073425151;
        }
        goto LABEL_654;
      }
    }
LABEL_655:
    v2 = 0LL;
    goto LABEL_459;
  }
  if ( v372 == 4 )
  {
    v889 = *v373;
    goto LABEL_440;
  }
LABEL_638:
  v17 = -1073741789;
LABEL_458:
  v809 = v17;
LABEL_459:
  v6 = v815;
LABEL_460:
  v819 = 0LL;
  v382 = v820;
  if ( v820 )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v382);
    v2 = 0LL;
    v820 = 0LL;
  }
  v847 = 0LL;
  v384 = v848;
  if ( v848 )
  {
    v385 = GetProcessHeap();
    HeapFree(v385, 0, v384);
    v2 = 0LL;
    v848 = 0LL;
  }
  if ( v6 )
  {
    v386 = GetProcessHeap();
    HeapFree(v386, 0, v6);
    v2 = 0LL;
  }
  v387 = v849;
  if ( v849 )
  {
    v388 = GetProcessHeap();
    HeapFree(v388, 0, v387);
    v2 = 0LL;
  }
  if ( v17 < 0 )
  {
    v4 = v880;
    v389 = v864;
    goto LABEL_471;
  }
  if ( v858 == (_DWORD)v2 )
    goto LABEL_470;
  v815 = v2;
  v832 = 0LL;
  v833 = 0LL;
  v453 = v2;
  v878 = 0LL;
  v454 = v2;
  v879 = 0LL;
  v937 = &unk_1805EF7B0;
  v864 = (int)v2;
  v909 = 160LL;
  v455 = GetProcessHeap();
  v456 = (unsigned int *)HeapAlloc(v455, 8u, 0xA0uLL);
  v2 = 0LL;
  v457 = v456;
  if ( !v456 )
    goto LABEL_686;
  memcpy_0(v456, v937, v909);
  v458 = (unsigned int)v909;
  v453 = v457;
  v817 = v457;
  v910 = 8LL;
  v938 = &unk_1805EF7A0;
  v459 = GetProcessHeap();
  v460 = HeapAlloc(v459, 8u, 8uLL);
  v2 = 0LL;
  v834 = (SIZE_T)v460;
  v461 = v460;
  if ( !v460 )
    goto LABEL_685;
  memcpy_0(v460, v938, v910);
  v462 = v910;
  v815 = v461;
  v939 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v814) < 0
    || (v859 = v814, (int)RtlUIntAdd(0, v814, &dwBytes) < 0)
    || (int)RtlUIntAdd(v463, v458, &v814) < 0
    || (v859 = v814, v464 = RtlUIntAdd(dwBytes, v814, &dwBytes), (v466 | v464) < 0)
    || (int)RtlUIntAdd(v465, v462, &v814) < 0
    || (v859 = v814, v467 = RtlUIntAdd(dwBytes, v814, &dwBytes), (v469 | v467) < 0)
    || (int)RtlUIntAdd(v468, (int)v2 + 8, &v814) < 0
    || (v859 = v814, v470 = RtlUIntAdd(dwBytes, v814, &dwBytes), (v471 | v470) < 0) )
  {
    v453 = v457;
    v454 = v461;
    goto LABEL_686;
  }
  HIDWORD(v832) = dwBytes;
  v472 = dwBytes;
  v473 = GetProcessHeap();
  v474 = HeapAlloc(v473, 8u, v472);
  v2 = 0LL;
  if ( !v474 )
    goto LABEL_684;
  v833 = v474;
  LODWORD(v832) = 0;
  v892 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v474, 4LL, &v850) < 0
    || v475 + 2 > (unsigned int *)((char *)v475 + HIDWORD(v832)) )
  {
    goto LABEL_684;
  }
  v477 = v850;
  *v475 = v476;
  *v477 = v892;
  v478 = v832 + 1;
  LODWORD(v832) = v832 + 1;
  if ( !(_DWORD)v458 )
  {
    v484 = -1073741811;
    goto LABEL_695;
  }
  if ( v833 != v2 )
  {
    v479 = (int *)v833;
    v831 = v833;
    if ( v478 )
    {
      while ( (int)RtlUIntAdd(4u, *v479, &v814) >= 0 )
      {
        v893 = v814;
        v481 = RtlULongLongAdd(v480, (unsigned int)v814, &v831);
        v2 = 0LL;
        if ( v481 < 0 )
          goto LABEL_684;
        v479 = (int *)v831;
        if ( v483 + 1 >= v482 )
          goto LABEL_680;
      }
      goto LABEL_683;
    }
LABEL_680:
    v484 = RtlULongLongAdd((unsigned __int64)v479, 4LL, &v850);
    if ( v484 < 0 )
      goto LABEL_683;
    if ( (char *)v485 + v458 + 4 > (char *)v833 + HIDWORD(v832) )
      goto LABEL_1082;
    v486 = v850;
    *v485 = v458;
    memcpy_0(v486, v457, v458);
    v478 = v832 + 1;
    v2 = 0LL;
    LODWORD(v832) = v832 + 1;
    v476 = 4;
LABEL_695:
    if ( v484 < 0 )
      goto LABEL_684;
LABEL_696:
    if ( !v462 )
    {
      v499 = -1073741811;
LABEL_709:
      if ( v499 < 0 )
        goto LABEL_684;
      v493 = 4;
LABEL_711:
      v940 = v939;
      if ( v833 == v2 )
      {
        if ( (int)RtlUIntAdd(v493, 8, &v814) < 0 )
          goto LABEL_684;
        v895 = v814;
        if ( (int)RtlUIntAdd(HIDWORD(v832), v814, (_DWORD *)&v832 + 1) < 0 )
          goto LABEL_684;
        LODWORD(v832) = v832 + 1;
LABEL_722:
        if ( (int)RtlUIntAdd(v503, v503, &v814) < 0 )
          goto LABEL_684;
        v896 = v814;
        LODWORD(v830) = v814;
        if ( (int)RtlUIntAdd(v511, 8, &v814) < 0 )
          goto LABEL_684;
        v896 = v814;
        if ( (int)RtlUIntAdd(v512, v814, &v830) < 0 )
          goto LABEL_684;
        m = (size_t)v2;
        v513 = (unsigned int)v2;
        v884 = v2;
        v865 = v2;
        v514 = v2;
        LODWORD(v814) = (_DWORD)v2;
        v862 = v2;
        v837 = (unsigned int)v2;
        v816 = (SIZE_T)v2;
        pcchLength = (size_t)v2;
        v845 = (unsigned int)v2;
        v911 = __rdtsc();
        v842 = 8;
        v515 = RtlUIntAdd(8u, SHIDWORD(v832), &v842);
        if ( v515 >= 0 )
        {
          v517 = (v842 + 7) & 0xFFFFFFF8;
          if ( v517 >= v842 )
          {
            v842 = (v842 + 7) & 0xFFFFFFF8;
            v518 = v517;
            v519 = GetProcessHeap();
            v520 = (char *)HeapAlloc(v519, 8u, v518);
            v2 = 0LL;
            v521 = v520;
            if ( v520 )
            {
              v825 = (SIZE_T)v520;
              *(_DWORD *)v520 = v832;
              v515 = RtlULongLongAdd((unsigned __int64)v520, 4LL, &v825);
              if ( v515 < 0
                || (v523 = v825, *(_DWORD *)v825 = HIDWORD(v832), v515 = RtlULongLongAdd(v523, v522, &v825), v515 < 0) )
              {
                v516 = (size_t)v514;
              }
              else
              {
                *(_QWORD *)&v521[v842 - 8] = v911;
                memcpy_0((void *)v825, v833, HIDWORD(v832));
                v513 = v842;
                v2 = 0LL;
                v516 = (size_t)v521;
                m = (size_t)v521;
                v521 = 0LL;
              }
              if ( v521 )
              {
                v524 = GetProcessHeap();
                HeapFree(v524, 0, v521);
                v516 = m;
                v2 = 0LL;
              }
            }
            else
            {
              v515 = -1073741801;
              v516 = (size_t)v514;
            }
          }
          else
          {
            v515 = -1073741675;
          }
        }
        v525 = v515 | 0x10000000;
        if ( v525 < 0 )
          goto LABEL_1037;
        v942 = (__int64 *)v2;
        v526 = v2;
        v943 = (__int64)v2;
        v944 = v2;
        v945 = (__int64)v2;
        v901 = v2;
        v941 = v2;
        v849 = v2;
        if ( v516 )
        {
          v528 = v513;
          v843 = v513;
          if ( v513 && (v529 = DirectUI::HAlloc((DirectUI *)(v513 + 8LL)), v2 = 0LL, (v831 = v529) != 0LL) )
          {
            v530 = 0;
            v531 = v513 == 0;
            v532 = (unsigned __int8 *)m;
            v533 = 0LL;
            LOBYTE(v818) = 0;
            if ( !v531 )
            {
              do
              {
                v530 ^= *(_BYTE *)(v533 + m);
                ++v533;
              }
              while ( v533 < v528 );
              LOBYTE(v818) = v530;
            }
            v534 = -1;
            v829 = 0;
            v824 = -1;
            LODWORD(v825) = 0;
            v535 = v529;
            LODWORD(dwBytes) = 0;
            v536 = 0;
            v537 = v528 & 7;
            if ( (v528 & 7) != 0 )
            {
              v538 = 0;
              LODWORD(v825) = 0;
              LODWORD(dwBytes) = 0;
              v539 = 56;
              do
              {
                v540 = *v532;
                if ( (int)v2 >= 4 )
                {
                  v541 = dwBytes;
                  v538 |= v540 << v539;
                }
                else
                {
                  v541 = (v540 << (v539 - 32)) | dwBytes;
                  LODWORD(dwBytes) = v541;
                }
                LODWORD(v2) = (_DWORD)v2 + 1;
                v539 -= 8;
                ++v532;
              }
              while ( (int)v2 < v537 );
              LODWORD(v825) = v538;
              v542 = v538 ^ 0x42F6B18D;
              v824 = v542;
              v536 = v541 ^ 0xB17A307A;
              v543 = 0;
              v829 = v541 ^ 0xB17A307A;
              if ( (v528 & 7) != 0 )
              {
                do
                {
                  if ( v543 >= 4 )
                  {
                    v542 = __ROL4__(v542, 8);
                    *v535 = v542;
                  }
                  else
                  {
                    v536 = __ROL4__(v536, 8);
                    *v535 = v536;
                  }
                  ++v543;
                  ++v535;
                }
                while ( v543 < v537 );
                v536 = v829;
                v542 = v824;
              }
              v544 = v537 - 4;
              if ( v537 - 4 <= 0 )
              {
                v534 = 0;
                v824 = 0;
                if ( v544 < 0 )
                {
                  v536 = v536 >> (-8 * v544) << (-8 * v544);
                  v829 = v536;
                }
              }
              else
              {
                v534 = v542 >> (8 * (4 - v544)) << (8 * (4 - v544));
                v824 = v534;
              }
            }
            v545 = v528 >> 3;
            if ( v528 >> 3 )
            {
              v546 = v825;
              v547 = v532 + 2;
              v548 = dwBytes;
              v549 = v535 + 7;
              v550 = v545;
              do
              {
                v551 = v547[1] | ((*v547 | ((*(v547 - 1) | (*(v547 - 2) << 8)) << 8)) << 8);
                v552 = v547[5];
                v553 = (v547[4] | ((v547[3] | (v547[2] << 8)) << 8)) << 8;
                v547 += 8;
                v554 = v552 | v553;
                v555 = v554 ^ v534;
                v556 = v536 ^ v551 ^ (v555 - 19032) ^ 0xC81ECB17;
                v557 = (__ROR4__(v556, 7) + 45493 * __ROR4__(v536 ^ v551 ^ (v555 - 19032), 15)) ^ v555;
                v558 = (51991 * __ROR4__(v557 - 1313519016, 9) - __ROR4__(v557, 10)) ^ v556;
                v559 = (__ROL4__(v558, 5) + 51230 * __ROL4__(v558 ^ 0xCB17, 4)) ^ v557;
                v560 = (-937506025 - (v559 ^ 0xB1B54A58)) ^ v558;
                v561 = (45493 * v560 - (v560 >> 6) - 865822776) ^ v559;
                v562 = (19032 * (__ROR4__(v561, 15) ^ 0xCB17)) ^ v560;
                v563 = (51991 * (__ROR4__(~v562, 3) + 51230)) ^ v561;
                v564 = (v563 + 937486993) ^ v562;
                v565 = (45493 * (v564 ^ 0xC81E)) ^ __ROR4__(v564, 10) ^ v563;
                v566 = __ROR4__(v565, 3) ^ (51991 * __ROL4__(v565 ^ 0x4A58, 6)) ^ v564;
                v567 = (19032 * (__ROR4__(v566, 15) - 51230)) ^ v565;
                v568 = (v567 >> 15) ^ (19032 * __ROL4__(v567 - 51991, 3)) ^ (v567 >> 1) ^ (19032 * (v567 ^ 0xC81E)) ^ v566;
                v569 = (45493 * v568 - (v568 >> 13) + 1929740733) ^ v567;
                v570 = __ROR4__(v569, 11) ^ (51991 * __ROR4__(-1313519016 - v569, 9)) ^ v568;
                v571 = (v570 + 1313467786) ^ v569;
                v572 = (19032 * (v571 ^ 0xB1B5) - __ROR4__(v571, 7)) ^ v570;
                v573 = (45493 * __ROL4__(v572 ^ 0xC81E, 4) - __ROR4__(v572, 16)) ^ v571;
                v574 = (__ROR4__(v573, 4) + 51991 * __ROR4__(-1313519016 - v573, 10)) ^ v572;
                v575 = __ROR4__(v574, 9) ^ (51230 * __ROR4__(v574 + 1313519016, 4)) ^ v573;
                v576 = (19032 * __ROL4__(v575 ^ 0xC81ECB17, 8) - __ROL4__(v575, 2)) ^ v574;
                v577 = (45493 * __ROR4__(-937506025 - v576, 11) - __ROR4__(v576, 12)) ^ v575;
                v578 = (v577 >> 8) ^ (51991 * (v577 ^ 0xB1B5)) ^ v576;
                v829 = v548 ^ v578;
                v548 = v551;
                v579 = v546 ^ v578 ^ v577 ^ 0x79AB814F;
                v546 = v554;
                v824 = v579;
                *(v549 - 4) = v829;
                v829 = __ROR4__(v829, 8);
                *v549 = v824;
                v549 += 8;
                v824 = __ROR4__(v824, 8);
                *(v549 - 13) = v829;
                v829 = __ROR4__(v829, 8);
                *(v549 - 9) = v824;
                v824 = __ROR4__(v824, 8);
                *(v549 - 14) = v829;
                v829 = __ROR4__(v829, 8);
                *(v549 - 10) = v824;
                v824 = __ROR4__(v824, 8);
                *(v549 - 15) = v829;
                *(v549 - 11) = v824;
                v536 = __ROR4__(v829, 8);
                v534 = __ROR4__(v824, 8);
                v829 = v536;
                v824 = v534;
                --v550;
              }
              while ( v550 );
              v530 = v818;
              v4 = (unsigned int *)v852;
              v526 = v849;
              v528 = v843;
            }
            v580 = v831;
            v581 = v528 + 8;
            *(_QWORD *)((char *)v831 + v528) = v530;
            v901 = v580;
            v941 = (unsigned int *)(v528 + 8);
            v942 = &qword_1805EF7A8;
            v943 = 8LL;
            v945 = 160LL;
            v944 = xmmword_1805EF700;
            v582 = GetProcessHeap();
            v583 = HeapAlloc(v582, 8u, 0x30uLL);
            v2 = 0LL;
            v584 = v583;
            if ( v583 )
            {
              *v583 = v581;
              v585 = GetProcessHeap();
              v586 = HeapAlloc(v585, 8u, v581);
              v2 = 0LL;
              if ( !v586 )
                goto LABEL_770;
              *((_QWORD *)v584 + 1) = v586;
              memcpy_0(v586, v580, v581);
              v584[4] = 160;
              v587 = GetProcessHeap();
              v588 = HeapAlloc(v587, 8u, 0xA0uLL);
              v2 = 0LL;
              if ( !v588 )
                goto LABEL_770;
              *((_QWORD *)v584 + 3) = v588;
              *v588 = xmmword_1805EF700[0];
              v588[1] = xmmword_1805EF700[1];
              v588[2] = xmmword_1805EF700[2];
              v588[3] = xmmword_1805EF700[3];
              v588[4] = xmmword_1805EF700[4];
              v588[5] = xmmword_1805EF700[5];
              v588[6] = xmmword_1805EF700[6];
              v588[7] = xmmword_1805EF700[7];
              v588[8] = xmmword_1805EF700[8];
              v588[9] = xmmword_1805EF700[9];
              v584[8] = 8;
              v589 = GetProcessHeap();
              v590 = HeapAlloc(v589, 8u, 8uLL);
              v2 = 0LL;
              if ( v590 )
              {
                *((_QWORD *)v584 + 5) = v590;
                v526 = v584;
                *v590 = qword_1805EF7A8;
                v527 = 0;
                v584 = 0LL;
              }
              else
              {
LABEL_770:
                v527 = -1073741801;
              }
              if ( v584 )
              {
                v591 = (void *)*((_QWORD *)v584 + 1);
                if ( v591 )
                {
                  v592 = GetProcessHeap();
                  HeapFree(v592, 0, v591);
                  *((_QWORD *)v584 + 1) = 0LL;
                }
                v593 = (void *)*((_QWORD *)v584 + 3);
                if ( v593 )
                {
                  v594 = GetProcessHeap();
                  HeapFree(v594, 0, v593);
                  *((_QWORD *)v584 + 3) = 0LL;
                }
                v595 = (void *)*((_QWORD *)v584 + 5);
                if ( v595 )
                {
                  v596 = GetProcessHeap();
                  HeapFree(v596, 0, v595);
                  *((_QWORD *)v584 + 5) = 0LL;
                }
                v597 = GetProcessHeap();
                HeapFree(v597, 0, v584);
                v2 = 0LL;
              }
            }
            else
            {
              v527 = -1073741801;
            }
            if ( v527 >= 0 )
            {
              v884 = v526;
              v526 = 0LL;
            }
          }
          else
          {
            v527 = -1073741823;
          }
          v598 = v901;
          if ( v901 )
          {
            v599 = GetProcessHeap();
            HeapFree(v599, 0, v598);
            v2 = 0LL;
            v901 = 0LL;
          }
          if ( v526 )
          {
            v600 = (void *)v526[1];
            if ( v600 )
            {
              v601 = GetProcessHeap();
              HeapFree(v601, 0, v600);
              v526[1] = 0LL;
            }
            v602 = (void *)v526[3];
            if ( v602 )
            {
              v603 = GetProcessHeap();
              HeapFree(v603, 0, v602);
              v526[3] = 0LL;
            }
            v604 = (void *)v526[5];
            if ( v604 )
            {
              v605 = GetProcessHeap();
              HeapFree(v605, 0, v604);
              v526[5] = 0LL;
            }
            v606 = GetProcessHeap();
            HeapFree(v606, 0, v526);
            v2 = 0LL;
          }
        }
        else
        {
          v527 = -1073741811;
        }
        v525 = v527 | 0x10000000;
        if ( v525 < 0 )
          goto LABEL_1036;
        v607 = (const void **)v884;
        LODWORD(dwBytes) = 4;
        v608 = RtlUIntAdd(4u, *(_DWORD *)v884, &dwBytes);
        if ( v608 < 0
          || (v608 = RtlUIntAdd(dwBytes, 4, &dwBytes), v608 < 0)
          || (v608 = RtlUIntAdd(dwBytes, *((_DWORD *)v607 + 4), &dwBytes), v608 < 0)
          || (v608 = RtlUIntAdd(dwBytes, 4, &dwBytes), v608 < 0) )
        {
          v609 = v860;
        }
        else
        {
          v608 = RtlUIntAdd(dwBytes, *((_DWORD *)v607 + 8), &dwBytes);
          v609 = v860;
          if ( v608 >= 0 )
            v609 = dwBytes;
          v860 = v609;
        }
        if ( v608 >= 0 )
        {
          v610 = v609;
          v611 = GetProcessHeap();
          v612 = HeapAlloc(v611, 8u, v610);
          v2 = 0LL;
          v613 = v612;
          if ( v612 )
          {
            *v612 = *(_DWORD *)v607;
            v825 = (SIZE_T)v612;
            v608 = RtlULongLongAdd((unsigned __int64)v612, 4LL, &v825);
            if ( v608 >= 0 )
            {
              memcpy_0((void *)v825, v607[1], *(unsigned int *)v607);
              v614 = RtlULongLongAdd(v825, *(unsigned int *)v607, &v825);
              v2 = 0LL;
              v608 = v614;
              if ( v614 >= 0 )
              {
                v615 = v825;
                *(_DWORD *)v825 = *((_DWORD *)v607 + 4);
                v608 = RtlULongLongAdd(v615, 4LL, &v825);
                if ( v608 >= 0 )
                {
                  memcpy_0((void *)v825, v607[3], *((unsigned int *)v607 + 4));
                  v616 = RtlULongLongAdd(v825, *((unsigned int *)v607 + 4), &v825);
                  v2 = 0LL;
                  v608 = v616;
                  if ( v616 >= 0 )
                  {
                    v617 = v825;
                    *(_DWORD *)v825 = *((_DWORD *)v607 + 8);
                    v608 = RtlULongLongAdd(v617, 4LL, &v825);
                    if ( v608 >= 0 )
                    {
                      memcpy_0((void *)v825, v607[5], *((unsigned int *)v607 + 8));
                      v618 = RtlULongLongAdd(v825, *((unsigned int *)v607 + 8), &v825);
                      v2 = 0LL;
                      v608 = v618;
                      if ( v618 >= 0 )
                      {
                        v865 = v613;
                        v613 = 0LL;
                        LODWORD(v814) = v860;
                      }
                    }
                  }
                }
              }
            }
            if ( v613 )
            {
              v619 = GetProcessHeap();
              HeapFree(v619, 0, v613);
              v2 = 0LL;
            }
          }
          else
          {
            v608 = -1073741801;
          }
        }
        v525 = v608 | 0x10000000;
        if ( v525 < 0 )
          goto LABEL_1036;
        v946 = v2;
        v897 = (int)v2;
        v620 = (int)v2;
        v947 = v2;
        v898 = (int)v2;
        v861 = 8;
        v621 = RtlUIntAdd(8u, (int)v830, &v861);
        v525 = v621 | 0x10000000;
        if ( v621 >= 0 )
        {
          v623 = (v861 + 7) & 0xFFFFFFF8;
          if ( v623 >= v861 )
          {
            v873 = (v861 + 7) & 0xFFFFFFF8;
            v624 = RtlUIntAdd(v623, v622, &v873);
            v625 = v872;
            v525 = v624;
            if ( v624 >= 0 )
              v625 = v873;
            v872 = v625;
          }
          else
          {
            v525 = -1073741675;
          }
          if ( v525 < 0 )
            goto LABEL_1036;
          if ( v833 == v2 || (unsigned int)v832 <= 1 )
          {
            v525 = -1073741811;
          }
          else
          {
            v626 = (unsigned int *)v833;
            v830 = (unsigned int *)v833;
            do
            {
              v627 = *v626;
              v525 = RtlULongLongAdd((unsigned __int64)v626, 4LL, &v830);
              if ( v525 < 0 )
                goto LABEL_832;
              v525 = RtlULongLongAdd((unsigned __int64)v830, v627, &v830);
              if ( v525 < 0 )
                goto LABEL_832;
              v626 = v830;
            }
            while ( v628 == -1 );
            v525 = RtlULongLongAdd((unsigned __int64)v830, 4LL, &v830);
            if ( v525 < 0 )
            {
LABEL_832:
              v2 = 0LL;
              goto LABEL_833;
            }
            v630 = v830;
            v897 = v629;
            if ( !v629 )
              v630 = 0LL;
            v2 = 0LL;
            v946 = v630;
LABEL_833:
            if ( v525 >= 0 )
            {
              if ( (unsigned int)v832 > 2 )
              {
                v635 = (unsigned int *)v833;
                v830 = (unsigned int *)v833;
                do
                {
                  v636 = *v635;
                  v525 = RtlULongLongAdd((unsigned __int64)v635, 4LL, &v830);
                  if ( v525 < 0 )
                    goto LABEL_847;
                  v525 = RtlULongLongAdd((unsigned __int64)v830, v636, &v830);
                  if ( v525 < 0 )
                    goto LABEL_847;
                  v635 = v830;
                }
                while ( (unsigned int)(v638 + 1) < 2 );
                v525 = RtlULongLongAdd((unsigned __int64)v830, 4LL, &v830);
                if ( v525 < 0 )
                {
LABEL_847:
                  v2 = 0LL;
                  goto LABEL_848;
                }
                v640 = v830;
                v620 = v639;
                v898 = v639;
                if ( !v639 )
                  v640 = 0LL;
                v2 = 0LL;
                v947 = v640;
LABEL_848:
                if ( v525 < 0 )
                  goto LABEL_1036;
                LODWORD(dwBytes) = 4;
                v525 = RtlUIntAdd(4u, v637, &dwBytes);
                if ( v525 < 0
                  || (v525 = RtlUIntAdd(dwBytes, 4, &dwBytes), v525 < 0)
                  || (v525 = RtlUIntAdd(dwBytes, v641, &dwBytes), v525 < 0)
                  || (v525 = RtlUIntAdd(dwBytes, 4, &dwBytes), v525 < 0) )
                {
                  v642 = v881;
                }
                else
                {
                  v525 = RtlUIntAdd(dwBytes, v620, &dwBytes);
                  v642 = v881;
                  if ( v525 >= 0 )
                    v642 = dwBytes;
                  v881 = v642;
                }
                if ( v525 < 0 )
                  goto LABEL_1036;
                if ( v642 > 0x400000 )
                {
                  v525 = -2147418113;
                  goto LABEL_1036;
                }
                v837 = v642;
              }
              else
              {
                v525 = -1073741811;
              }
            }
          }
        }
        if ( v525 < 0 )
          goto LABEL_1036;
        v631 = v837;
        v632 = GetProcessHeap();
        v633 = (unsigned int *)HeapAlloc(v632, 8u, v631);
        v2 = 0LL;
        if ( v633 )
        {
          v634 = v633;
          v862 = v633;
          v525 = 0x10000000;
        }
        else
        {
          v634 = (unsigned int *)v862;
          v525 = -805306345;
        }
        if ( v525 < 0 )
          goto LABEL_1036;
        if ( v865 && v634 )
        {
          v956[0] = v865;
          v957 = v814;
          v958 = v837;
          v956[1] = v634;
          v959 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v643 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v644 = ((__int64 (__fastcall *)(__int64, _QWORD *))v643)(134LL, v956);
            v645 = v837;
            v525 = v644 | 0x10000000;
            if ( v644 >= 0 )
              v645 = v958;
            v837 = v645;
          }
          else
          {
            v646 = GetLastError();
            v525 = v646;
            if ( v646 > 0 )
              v525 = (unsigned __int16)v646 | 0x80070000;
            if ( v525 >= 0 )
              v525 = -2147467259;
            v645 = v837;
          }
          v2 = 0LL;
          if ( v525 == -805306333 )
          {
            v525 = -2147024774;
            goto LABEL_1036;
          }
          if ( v525 < 0 )
            goto LABEL_1036;
          v849 = 0LL;
          if ( v645 < 4 )
          {
            v647 = -1073741762;
LABEL_922:
            v514 = (_QWORD *)v816;
            goto LABEL_923;
          }
          v648 = *v634;
          LODWORD(v814) = *v634;
          v649 = -1LL;
          if ( v634 + 1 >= v634 )
            v649 = (unsigned __int64)(v634 + 1);
          v647 = v634 + 1 < v634 ? 0xC0000095 : 0;
          if ( v634 + 1 >= v634 )
          {
            if ( v645 - 4 < v648 )
            {
LABEL_920:
              v647 = -1073741762;
              goto LABEL_921;
            }
            v650 = -1LL;
            v834 = v648;
            v651 = v649 + v648;
            if ( v651 >= v649 )
              v650 = v649 + v648;
            v647 = v651 < v649 ? 0xC0000095 : 0;
            if ( v651 < v649 )
            {
              v514 = (_QWORD *)v816;
              goto LABEL_967;
            }
            v652 = -1;
            if ( v648 + 4 >= 4 )
              v652 = v648 + 4;
            v647 = v648 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( v648 + 4 >= 4 )
            {
              if ( v645 - v652 >= 4 )
              {
                v653 = *(_DWORD *)v650;
                LODWORD(v830) = *(_DWORD *)v650;
                v654 = -1LL;
                if ( v650 + 4 >= v650 )
                  v654 = v650 + 4;
                v647 = v650 + 4 < v650 ? 0xC0000095 : 0;
                if ( v650 + 4 < v650 )
                  goto LABEL_921;
                v655 = v652 + 4;
                v656 = -1;
                if ( v652 + 4 >= v652 )
                  v656 = v652 + 4;
                v647 = v655 < v652 ? 0xC0000095 : 0;
                if ( v655 < v652 )
                  goto LABEL_921;
                if ( v645 - v656 >= v653 )
                {
                  v657 = -1LL;
                  v843 = v653;
                  v658 = v654 + v653;
                  if ( v658 >= v654 )
                    v657 = v654 + v653;
                  v647 = v658 < v654 ? 0xC0000095 : 0;
                  if ( v658 < v654 )
                    goto LABEL_921;
                  v659 = v653 + v656;
                  v660 = -1;
                  if ( v653 + v656 >= v656 )
                    v660 = v653 + v656;
                  v647 = v659 < v656 ? 0xC0000095 : 0;
                  if ( v659 < v656 )
                    goto LABEL_921;
                  if ( v645 - v660 >= 4 )
                  {
                    v661 = *(_DWORD *)v657;
                    LODWORD(v825) = *(_DWORD *)v657;
                    v662 = -1LL;
                    if ( v657 + 4 >= v657 )
                      v662 = v657 + 4;
                    v831 = (void *)v662;
                    v647 = v657 + 4 < v657 ? 0xC0000095 : 0;
                    if ( v657 + 4 < v657 )
                      goto LABEL_921;
                    v663 = v660 + 4;
                    v664 = -1;
                    if ( v660 + 4 >= v660 )
                      v664 = v660 + 4;
                    v647 = v663 < v660 ? 0xC0000095 : 0;
                    if ( v663 < v660 )
                      goto LABEL_921;
                    if ( v645 - v664 >= v661 )
                    {
                      v665 = v661 + v664;
                      v666 = -1;
                      if ( v661 + v664 >= v664 )
                        v666 = v661 + v664;
                      v647 = v665 < v664 ? 0xC0000095 : 0;
                      if ( v665 < v664 )
                        goto LABEL_921;
                      if ( v645 == v666 && v648 + v661 + v653 + 12LL == v645 )
                      {
                        v667 = GetProcessHeap();
                        v668 = HeapAlloc(v667, 8u, 0x30uLL);
                        v2 = 0LL;
                        v669 = v668;
                        if ( !v668 )
                        {
                          v647 = -1073741801;
LABEL_954:
                          v514 = (_QWORD *)v816;
                          if ( v647 >= 0 )
                            v514 = v849;
                          v816 = (SIZE_T)v514;
                          v702 = 0LL;
                          if ( v647 < 0 )
                            v702 = v849;
                          if ( !v702 )
                          {
LABEL_923:
                            v525 = v647 | 0x10000000;
                            if ( v525 < 0 )
                              goto LABEL_1037;
                            v869 = 0LL;
                            v912 = 0LL;
                            if ( !v514
                              || (v670 = (unsigned __int8 *)v514[1], (v831 = v670) == 0LL)
                              || (v671 = *(_DWORD *)v514) == 0 )
                            {
                              v525 = -805306355;
                              goto LABEL_1000;
                            }
                            LODWORD(v814) = 0;
                            v672 = v671 - 8LL;
                            v843 = v672;
                            v673 = DirectUI::HAlloc((DirectUI *)v672);
                            v2 = 0LL;
                            v849 = v673;
                            v675 = (DirectUI *)v673;
                            if ( v673 )
                            {
                              LOBYTE(v674) = 0;
                              LOBYTE(v818) = 0;
                              v676 = v670;
                              v677 = v673;
                              v678 = v672 & 7;
                              if ( (v672 & 7) != 0 )
                              {
                                v822 = -1;
                                v679 = 0;
                                v827 = 0;
                                v680 = 0;
                                v839 = 0;
                                v681 = 0;
                                LODWORD(v825) = 0;
                                v682 = 56;
                                do
                                {
                                  v683 = *v676;
                                  if ( v681 >= 4 )
                                    v679 |= v683 << v682;
                                  else
                                    v680 |= v683 << (v682 - 32);
                                  ++v681;
                                  v682 -= 8;
                                  ++v676;
                                }
                                while ( v681 < v678 );
                                v17 = v809;
                                v839 = v679;
                                LODWORD(v825) = v680;
                                v710 = v680 ^ 0x92F65A5;
                                v711 = v679 ^ 0x699A899C;
                                v827 = v710;
                                v712 = 0;
                                v822 = v711;
                                if ( (v672 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v712 >= 4 )
                                    {
                                      v711 = __ROL4__(v711, 8);
                                      *v677 = v711;
                                    }
                                    else
                                    {
                                      v710 = __ROL4__(v710, 8);
                                      *v677 = v710;
                                    }
                                    ++v712;
                                    ++v677;
                                  }
                                  while ( v712 < v678 );
                                  v710 = v827;
                                  v711 = v822;
                                }
                                v713 = v678 - 4;
                                if ( v678 - 4 <= 0 )
                                {
                                  v822 = 0;
                                  v714 = 0;
                                  if ( v713 < 0 )
                                  {
                                    v710 = v710 >> (-8 * v713) << (-8 * v713);
                                    v827 = v710;
                                  }
                                }
                                else
                                {
                                  v714 = v711 >> (8 * (4 - v713)) << (8 * (4 - v713));
                                  v822 = v714;
                                }
                              }
                              else
                              {
                                LODWORD(v825) = 0;
                                v714 = 0;
                                v822 = 0;
                                v710 = 0;
                                v827 = 0;
                              }
                              v715 = v672 >> 3;
                              if ( v672 >> 3 )
                              {
                                v716 = v825;
                                v717 = v677 + 7;
                                v718 = v839;
                                v719 = v676 + 2;
                                v720 = v715;
                                do
                                {
                                  v721 = *(v719 - 1) | (*(v719 - 2) << 8);
                                  v722 = v719[2] << 8;
                                  v723 = *v719;
                                  v719 += 8;
                                  v724 = *(v719 - 7) | ((v723 | (v721 << 8)) << 8);
                                  v725 = v724 ^ v710;
                                  v726 = *(v719 - 3) | ((*(v719 - 4) | ((*(v719 - 5) | v722) << 8)) << 8);
                                  v727 = v725 ^ v726 ^ v714 ^ 0xAC987321;
                                  v728 = (__ROL4__(v727, 10) + 4991 * __ROL4__(v727 + 1419157410, 5)) ^ v725;
                                  v729 = (43881 * __ROR4__(v728 + 133239679, 9) - __ROL4__(v728, 2)) ^ v727;
                                  v730 = (24670 * v729 - (v729 >> 13) - 123127970) ^ v728;
                                  v731 = (2033 * __ROL4__(v730 ^ 0xAB69, 6) - __ROL4__(v730, 2)) ^ v729;
                                  v732 = (133239679 - (v731 ^ 0xAB69605E)) ^ v730;
                                  v733 = (43881 * (v732 ^ 0x137F)) ^ __ROR4__(v732, 6) ^ v731;
                                  v734 = (__ROL4__(v733, 2) + 24670 * __ROR4__(v733 + 133239679, 15)) ^ v732;
                                  v735 = (2033 * __ROR4__(v734 + 1419157410, 14) - __ROL4__(v734, 8)) ^ v733;
                                  v736 = __ROR4__(v735, 10) ^ (4991 * __ROR4__(v735 ^ 0xAB69605E, 12)) ^ v734;
                                  v737 = (v736 >> 10) ^ (43881 * (v736 ^ 0x7F1)) ^ v735;
                                  v738 = (2033 * (__ROR4__(~v737, 5) + 24670)) ^ v736;
                                  v739 = v737 ^ (v738 - 2033) ^ 0xAB69605E;
                                  v740 = ((v739 >> 2) + 4991 * __ROL4__(v737 ^ (v738 - 2033) ^ 0xAB6967AF, 2)) ^ v738;
                                  v741 = (__ROL4__(v740, 7) + 43881 * __ROR4__(v740 - 133239679, 6)) ^ v739;
                                  v742 = (24670 * (v741 ^ 0x137F) + __ROR4__(v741, 9)) ^ v740;
                                  v743 = (__ROL4__(v742, 7) + 2033 * __ROL4__(v742 ^ 0xAB69, 5)) ^ v741;
                                  v744 = v743 ^ v742 ^ 0xAC987321;
                                  v745 = (4991 * (__ROR4__(v744, 3) - 43881)) ^ v743;
                                  v746 = (24670 * __ROR4__(v745 - 133239679, 1) - __ROR4__(v745, 6)) ^ v744;
                                  v747 = (__ROL4__(v746, 14) + 2033 * __ROL4__(v746 - 1419157410, 3)) ^ v745;
                                  v748 = (4991 * __ROL4__(v747 - 1419157410, 15) - __ROR4__(v747, 14)) ^ v746;
                                  v749 = (v748 >> 3) ^ (43881 * (v748 ^ 0x605E)) ^ v747;
                                  v822 = v718 ^ v749;
                                  v718 = v726;
                                  v750 = v716 ^ __ROL4__(v749, 2) ^ (24670 * __ROL4__(v749 ^ 0x7F1137F, 4));
                                  v716 = v724;
                                  v827 = v750 ^ v748;
                                  *(v717 - 4) = v750 ^ v748;
                                  v827 = __ROR4__(v827, 8);
                                  *v717 = v822;
                                  v717 += 8;
                                  v822 = __ROR4__(v822, 8);
                                  *(v717 - 13) = v827;
                                  v827 = __ROR4__(v827, 8);
                                  *(v717 - 9) = v822;
                                  v822 = __ROR4__(v822, 8);
                                  *(v717 - 14) = v827;
                                  v827 = __ROR4__(v827, 8);
                                  *(v717 - 10) = v822;
                                  v822 = __ROR4__(v822, 8);
                                  *(v717 - 15) = v827;
                                  *(v717 - 11) = v822;
                                  v710 = __ROR4__(v827, 8);
                                  v714 = __ROR4__(v822, 8);
                                  v827 = v710;
                                  v822 = v714;
                                  --v720;
                                }
                                while ( v720 );
                                v674 = (unsigned __int8)v818;
                                v4 = (unsigned int *)v852;
                                v17 = v809;
                                v675 = (DirectUI *)v849;
                                v672 = v843;
                              }
                              v2 = 0LL;
                              for ( k = 0LL; k < v672; ++k )
                                LOBYTE(v674) = *((_BYTE *)v675 + k) ^ v674;
                              if ( (unsigned __int8)v674 == *(_QWORD *)((char *)v831 + v672) )
                              {
                                v753 = v814;
                                v752 = v675;
                                v869 = v675;
                                v675 = 0LL;
                                v912 = v672;
                              }
                              else
                              {
                                v752 = v869;
                                v753 = -1073425151;
                              }
                              if ( v675 )
                              {
                                DirectUI::HFree(v675, (void *)v674);
                                v752 = v869;
                                v2 = 0LL;
                              }
                              if ( v753 >= 0 )
                              {
                                v525 = 0x10000000;
                                pcchLength = (size_t)v752;
                                v752 = 0LL;
                                v845 = v912;
                                v869 = 0LL;
LABEL_997:
                                if ( v752 )
                                {
                                  v754 = GetProcessHeap();
                                  HeapFree(v754, 0, v752);
                                  v2 = 0LL;
                                  v869 = 0LL;
                                }
                                v514 = (_QWORD *)v816;
LABEL_1000:
                                if ( v525 >= 0 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v852 = (void *)pcchLength;
                                  if ( v845 >= 4 )
                                  {
                                    LODWORD(v830) = *(_DWORD *)pcchLength;
                                    v756 = RtlULongLongAdd(pcchLength, 4LL, &v852);
                                    if ( v756 < 0 )
                                      goto LABEL_1035;
                                    v756 = RtlUIntAdd(0, v755, &dwBytes);
                                    if ( v756 < 0 )
                                      goto LABEL_1035;
                                    if ( v845 - (unsigned int)dwBytes >= v758 )
                                    {
                                      v759 = *(unsigned int *)v852;
                                      v756 = RtlULongLongAdd((unsigned __int64)v852, v757, &v852);
                                      if ( v756 < 0 )
                                        goto LABEL_1035;
                                      v756 = RtlUIntAdd(dwBytes, v760, &dwBytes);
                                      if ( v756 < 0 )
                                        goto LABEL_1035;
                                      if ( v845 - (unsigned int)dwBytes >= (unsigned int)v759 )
                                      {
                                        v756 = RtlUIntAdd(dwBytes, v759, &dwBytes);
                                        if ( v756 < 0 )
                                          goto LABEL_1035;
                                        v763 = v852;
                                        if ( (unsigned __int64)v845 + v761 >= (unsigned __int64)v852 + v759
                                          && v761 + v845 - (_QWORD)v852 - v759 < 8 )
                                        {
                                          v839 = (int)v762;
                                          v764 = v762;
                                          v831 = v762;
                                          v756 = (int)v762;
                                          if ( !v852 )
                                          {
LABEL_1024:
                                            if ( (_DWORD)v759 )
                                            {
                                              v772 = GetProcessHeap();
                                              v764 = HeapAlloc(v772, 8u, v759);
                                              v831 = v764;
                                              if ( !v764 )
                                              {
                                                v756 = -1073741801;
                                                goto LABEL_1032;
                                              }
                                              v756 = 0;
                                            }
                                            if ( v763 )
                                            {
                                              memcpy_0(v764, v763, v759);
                                              v764 = v831;
                                            }
                                            v879 = v764;
                                            v878 = __PAIR64__(v759, v839);
LABEL_1032:
                                            if ( v756 < 0 || (_DWORD)v830 == (_DWORD)v878 )
                                              goto LABEL_1035;
                                            goto LABEL_1034;
                                          }
                                          v756 = RtlULongLongAdd((unsigned __int64)v852, (unsigned int)v759, &v834);
                                          if ( v756 < 0 )
                                            goto LABEL_1032;
                                          v766 = v834;
                                          if ( (unsigned __int64)v763 < v834 )
                                          {
                                            do
                                            {
                                              v756 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v834);
                                              if ( v756 < 0 )
                                                goto LABEL_1035;
                                              if ( v834 > v768 )
                                                goto LABEL_1027;
                                              v769 = RtlUIntAdd(4u, *v767, &v814);
                                              v756 = v769;
                                              if ( v769 >= 0 )
                                                v771 = v814;
                                              v899 = v771;
                                              if ( v769 < 0 )
                                                goto LABEL_1035;
                                              v756 = RtlULongLongAdd(v770, v771, &v849);
                                              if ( v756 < 0 )
                                                goto LABEL_1035;
                                              v765 = v849;
                                              if ( (unsigned __int64)v849 > v766 )
                                                goto LABEL_1027;
                                              ++v839;
                                            }
                                            while ( (unsigned __int64)v849 < v766 );
                                          }
                                          if ( v765 == (LPVOID)v766 )
                                          {
                                            v764 = v831;
                                            goto LABEL_1024;
                                          }
LABEL_1027:
                                          v756 = -1073741811;
LABEL_1035:
                                          v525 = v756 | 0x10000000;
                                          v2 = 0LL;
                                          goto LABEL_1036;
                                        }
                                      }
                                    }
                                  }
LABEL_1034:
                                  v756 = -1073741762;
                                  goto LABEL_1035;
                                }
LABEL_1037:
                                v773 = (void *)m;
                                if ( m )
                                {
                                  v774 = GetProcessHeap();
                                  HeapFree(v774, 0, v773);
                                  v2 = 0LL;
                                }
                                v775 = v884;
                                if ( v884 )
                                {
                                  v776 = (void *)*((_QWORD *)v884 + 1);
                                  if ( v776 )
                                  {
                                    v777 = GetProcessHeap();
                                    HeapFree(v777, 0, v776);
                                    v775[1] = 0LL;
                                  }
                                  v778 = (void *)v775[3];
                                  if ( v778 )
                                  {
                                    v779 = GetProcessHeap();
                                    HeapFree(v779, 0, v778);
                                    v775[3] = 0LL;
                                  }
                                  v780 = (void *)v775[5];
                                  if ( v780 )
                                  {
                                    v781 = GetProcessHeap();
                                    HeapFree(v781, 0, v780);
                                    v775[5] = 0LL;
                                  }
                                  v782 = GetProcessHeap();
                                  HeapFree(v782, 0, v775);
                                  v2 = 0LL;
                                  v884 = 0LL;
                                }
                                v783 = v865;
                                if ( v865 )
                                {
                                  v784 = GetProcessHeap();
                                  HeapFree(v784, 0, v783);
                                  v2 = 0LL;
                                }
                                v785 = v862;
                                if ( v862 )
                                {
                                  v786 = GetProcessHeap();
                                  HeapFree(v786, 0, v785);
                                  v2 = 0LL;
                                }
                                if ( v514 )
                                {
                                  v787 = (void *)v514[1];
                                  if ( v787 )
                                  {
                                    v788 = GetProcessHeap();
                                    HeapFree(v788, 0, v787);
                                    v514[1] = 0LL;
                                  }
                                  v789 = (void *)v514[3];
                                  if ( v789 )
                                  {
                                    v790 = GetProcessHeap();
                                    HeapFree(v790, 0, v789);
                                    v514[3] = 0LL;
                                  }
                                  v791 = (void *)v514[5];
                                  if ( v791 )
                                  {
                                    v792 = GetProcessHeap();
                                    HeapFree(v792, 0, v791);
                                    v514[5] = 0LL;
                                  }
                                  v793 = GetProcessHeap();
                                  HeapFree(v793, 0, v514);
                                  v2 = 0LL;
                                }
                                v794 = (void *)pcchLength;
                                if ( pcchLength )
                                {
                                  v795 = GetProcessHeap();
                                  HeapFree(v795, 0, v794);
                                  v2 = 0LL;
                                }
                                if ( v525 < 0 || !(_DWORD)v878 || (v796 = (unsigned int *)v879) == 0LL )
                                {
LABEL_1080:
                                  v453 = v817;
                                  goto LABEL_685;
                                }
                                v849 = v879;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v879, 4LL, &v849) >= 0 )
                                {
                                  v800 = (int *)v849;
                                  v921 = v798;
                                  if ( !v798 )
                                    v800 = 0LL;
                                  v961 = v800;
                                  if ( v798 == (_DWORD)v799 )
                                  {
                                    v864 = *v800;
                                    v2 = 0LL;
                                    if ( v864 >= 0 && v797 > 1 )
                                    {
                                      for ( m = (size_t)v796;
                                            (int)RtlULongLongAdd((unsigned __int64)v796, v799, &m) >= 0
                                         && (int)RtlULongLongAdd(m, *v796, &m) >= 0;
                                            v796 = (unsigned int *)m )
                                      {
                                        if ( v801 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(m, v799, &m) >= 0 )
                                          {
                                            v803 = (_QWORD *)m;
                                            v951 = v802;
                                            if ( !v802 )
                                              v803 = v2;
                                            v962 = v803;
                                            if ( v802 == 8 )
                                              v960 = *v803;
                                          }
                                          goto LABEL_1080;
                                        }
                                      }
                                    }
                                    goto LABEL_1080;
                                  }
                                }
                                v453 = v817;
LABEL_1083:
                                v2 = 0LL;
                                goto LABEL_685;
                              }
                            }
                            else
                            {
                              v752 = v869;
                            }
                            v525 = -805306367;
                            goto LABEL_997;
                          }
                          v703 = (void *)v702[1];
                          if ( v703 )
                          {
                            v704 = GetProcessHeap();
                            HeapFree(v704, 0, v703);
                            v702[1] = 0LL;
                          }
                          v705 = (void *)v702[3];
                          if ( v705 )
                          {
                            v706 = GetProcessHeap();
                            HeapFree(v706, 0, v705);
                            v702[3] = 0LL;
                          }
                          v707 = (void *)v702[5];
                          if ( v707 )
                          {
                            v708 = GetProcessHeap();
                            HeapFree(v708, 0, v707);
                            v702[5] = 0LL;
                          }
                          v709 = GetProcessHeap();
                          HeapFree(v709, 0, v702);
LABEL_967:
                          v2 = 0LL;
                          goto LABEL_923;
                        }
                        if ( v649 )
                        {
                          *(_DWORD *)v668 = v814;
                          v684 = GetProcessHeap();
                          v685 = v834;
                          v686 = HeapAlloc(v684, 8u, v834);
                          v2 = 0LL;
                          if ( !v686 )
                            goto LABEL_935;
                          v669[1] = v686;
                          memcpy_0(v686, (const void *)v649, v685);
                          v2 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v668 = 0;
                          v668[1] = 0LL;
                        }
                        if ( v654 )
                        {
                          *((_DWORD *)v669 + 4) = (_DWORD)v830;
                          v687 = GetProcessHeap();
                          v688 = v843;
                          v689 = HeapAlloc(v687, 8u, v843);
                          v2 = 0LL;
                          if ( !v689 )
                            goto LABEL_935;
                          v669[3] = v689;
                          memcpy_0(v689, (const void *)v654, v688);
                          v2 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v669 + 4) = 0;
                          v669[3] = 0LL;
                        }
                        v690 = v831;
                        if ( !v831 )
                        {
                          *((_DWORD *)v669 + 8) = 0;
                          v669[5] = 0LL;
                          goto LABEL_945;
                        }
                        v691 = v825;
                        *((_DWORD *)v669 + 8) = v825;
                        v692 = v691;
                        v693 = GetProcessHeap();
                        v694 = HeapAlloc(v693, 8u, v692);
                        v2 = 0LL;
                        if ( v694 )
                        {
                          v669[5] = v694;
                          memcpy_0(v694, v690, v692);
                          v2 = 0LL;
LABEL_945:
                          v849 = v669;
                          v647 = 0;
                          v669 = 0LL;
LABEL_946:
                          if ( v669 )
                          {
                            v695 = (void *)v669[1];
                            if ( v695 )
                            {
                              v696 = GetProcessHeap();
                              HeapFree(v696, 0, v695);
                              v669[1] = 0LL;
                            }
                            v697 = (void *)v669[3];
                            if ( v697 )
                            {
                              v698 = GetProcessHeap();
                              HeapFree(v698, 0, v697);
                              v669[3] = 0LL;
                            }
                            v699 = (void *)v669[5];
                            if ( v699 )
                            {
                              v700 = GetProcessHeap();
                              HeapFree(v700, 0, v699);
                              v669[5] = 0LL;
                            }
                            v701 = GetProcessHeap();
                            HeapFree(v701, 0, v669);
                            v2 = 0LL;
                          }
                          goto LABEL_954;
                        }
LABEL_935:
                        v647 = -1073741801;
                        goto LABEL_946;
                      }
                    }
                  }
                }
              }
              goto LABEL_920;
            }
          }
LABEL_921:
          v2 = 0LL;
          goto LABEL_922;
        }
        v525 = -2147024809;
LABEL_1036:
        v514 = (_QWORD *)v816;
        goto LABEL_1037;
      }
      v504 = (int *)v833;
      v831 = v833;
      if ( v478 )
      {
        while ( (int)RtlUIntAdd(4u, *v504, &v814) >= 0 )
        {
          v895 = v814;
          v506 = RtlULongLongAdd(v505, (unsigned int)v814, &v831);
          v2 = 0LL;
          if ( v506 < 0 )
            goto LABEL_684;
          v504 = (int *)v831;
          if ( v508 + 1 >= v507 )
            goto LABEL_719;
        }
        goto LABEL_683;
      }
LABEL_719:
      if ( (int)RtlULongLongAdd((unsigned __int64)v504, 4LL, &v835) >= 0
        && v509 + 3 <= (_DWORD *)((char *)v833 + HIDWORD(v832)) )
      {
        v510 = v835;
        *v509 = 8;
        *v510 = v940;
        LODWORD(v832) = v832 + 1;
        goto LABEL_722;
      }
LABEL_1082:
      v453 = v457;
      goto LABEL_1083;
    }
    if ( v833 == v2 )
    {
      if ( (int)RtlUIntAdd(v476, v462, &v814) < 0 )
        goto LABEL_684;
      v894 = v814;
      if ( (int)RtlUIntAdd(HIDWORD(v832), v814, (_DWORD *)&v832 + 1) < 0 )
        goto LABEL_684;
      v478 = v832 + 1;
      LODWORD(v832) = v832 + 1;
      goto LABEL_711;
    }
    v494 = (int *)v833;
    v831 = v833;
    if ( v478 )
    {
      while ( (int)RtlUIntAdd(4u, *v494, &v814) >= 0 )
      {
        v894 = v814;
        v496 = RtlULongLongAdd(v495, (unsigned int)v814, &v831);
        v2 = 0LL;
        if ( v496 < 0 )
          goto LABEL_684;
        v494 = (int *)v831;
        if ( v498 + 1 >= v497 )
          goto LABEL_705;
      }
      goto LABEL_683;
    }
LABEL_705:
    v499 = RtlULongLongAdd((unsigned __int64)v494, 4LL, &v850);
    if ( v499 >= 0 )
    {
      if ( (char *)v500 + v462 + 4 > (char *)v833 + HIDWORD(v832) )
        goto LABEL_1082;
      v501 = (const void *)v834;
      v502 = v850;
      *v500 = v462;
      memcpy_0(v502, v501, v462);
      v478 = v832 + 1;
      LODWORD(v832) = v832 + 1;
      v2 = 0LL;
      goto LABEL_709;
    }
LABEL_683:
    v2 = 0LL;
    goto LABEL_684;
  }
  if ( (int)RtlUIntAdd(v476, v458, &v814) >= 0 )
  {
    v893 = v814;
    if ( (int)RtlUIntAdd(HIDWORD(v832), v814, (_DWORD *)&v832 + 1) >= 0 )
    {
      v478 = v832 + 1;
      LODWORD(v832) = v832 + 1;
      goto LABEL_696;
    }
  }
LABEL_684:
  v453 = v457;
LABEL_685:
  v454 = v815;
LABEL_686:
  v832 = 0LL;
  v487 = v833;
  if ( v833 )
  {
    v488 = GetProcessHeap();
    HeapFree(v488, 0, v487);
    v2 = 0LL;
    v833 = 0LL;
  }
  v878 = 0LL;
  v489 = v879;
  if ( v879 )
  {
    v490 = GetProcessHeap();
    HeapFree(v490, 0, v489);
    v2 = 0LL;
    v879 = 0LL;
  }
  if ( v453 )
  {
    v491 = GetProcessHeap();
    HeapFree(v491, 0, v453);
    v2 = 0LL;
  }
  if ( v454 )
  {
    v492 = GetProcessHeap();
    HeapFree(v492, 0, v454);
    v2 = 0LL;
  }
LABEL_470:
  v5 = v2;
  v389 = v877;
  v950 = v871;
  v880 = v4;
LABEL_471:
  if ( v5 != v2 )
  {
    LocalFree(v5);
    v4 = v880;
    v2 = 0LL;
  }
  if ( v17 < (int)v2 )
  {
    switch ( v17 )
    {
      case -805306316:
        v17 = -1073418222;
LABEL_1088:
        v390 = v17;
        goto LABEL_476;
      case -805306139:
      case -1073425151:
        v17 = -1073418201;
        break;
      case -805306306:
        v17 = -1073418200;
        goto LABEL_1088;
    }
LABEL_1095:
    if ( v17 >= (int)v2 )
      goto LABEL_474;
    if ( v17 == -2147024774 )
      goto LABEL_1097;
    goto LABEL_1088;
  }
LABEL_474:
  if ( v389 == 4 )
  {
    v390 = v904;
    v964 = *v4;
    goto LABEL_476;
  }
LABEL_1097:
  v390 = -1073418210;
LABEL_476:
  if ( v4 != v2 )
  {
    LocalFree(v4);
    LODWORD(v2) = 0;
    v880 = 0LL;
  }
  v391 = v963;
  v392 = (char)v2;
  v393 = (unsigned __int8)v2;
  if ( v390 >= (int)v2 )
    v391 = v964;
  v394 = (unsigned int)v2;
  v963 = v391;
  if ( v390 >= (int)v2 && v391 - 1 <= 3 )
  {
    v392 = 1;
    LicensePolicyValueDWORD = CDesktopWatermark::s_GetLicensePolicyValueDWORD(
                                &v963,
                                L"Security-SPP-Reserved-TBLRemainingTime");
    LOWORD(v2) = 0;
    if ( LicensePolicyValueDWORD >= 0 )
    {
      if ( v963 )
      {
        v394 = v963;
        v805 = CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v963, L"Security-SPP-Reserved-TBLState");
        LOWORD(v2) = 0;
        if ( v805 >= 0 )
        {
          if ( v963 == 3 )
            v393 = 1;
          v392 = v963 != 1;
        }
        v3 = 0;
      }
    }
  }
  v395 = lpBuffer;
  *lpBuffer = (unsigned __int16)v2;
  if ( v392 != (_BYTE)v2 )
  {
    if ( v3 == (_BYTE)v2 )
    {
      v806 = v393;
      if ( v394 >= 0x5A0 )
      {
        v807 = 33113;
        v808 = (v394 + 720) / 0x5A0;
      }
      else
      {
        v807 = 33114;
        v808 = v394 / 0x3C;
      }
      Buffer[0] = (unsigned __int16)v2;
      LoadStringW(g_hinst, v806 + 33115, Buffer, 128);
      v965[0] = 0;
      LoadStringW(g_hinst, v807, v965, 128);
      StringCchPrintfW(v395, 128LL, Buffer, v808, v965);
    }
    else
    {
      LoadStringW(g_hinst, 0x8158u, v395, 128);
    }
  }
}
