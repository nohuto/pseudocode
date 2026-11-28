/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18005F580
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005C570 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x18006208C (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
  unsigned int v17; // r10d
  int v18; // r14d
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r10d
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // eax
  int v27; // r9d
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  int v36; // eax
  unsigned int v37; // r10d
  int v38; // eax
  int v39; // r9d
  int v40; // eax
  unsigned int v41; // r10d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // esi
  HANDLE v45; // rax
  LPVOID v46; // rax
  int v47; // edx
  _DWORD *v48; // r9
  _DWORD *v49; // rcx
  unsigned int *v50; // r9
  int v51; // eax
  size_t v52; // rdx
  __int64 v53; // r9
  unsigned int v54; // r10d
  int v55; // r11d
  _DWORD *v56; // r9
  const void *v57; // rdx
  void *v58; // rcx
  unsigned int *v59; // r9
  int v60; // eax
  __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  unsigned int *v64; // r9
  void *v65; // rdx
  void *v66; // rcx
  unsigned int *v67; // r9
  int v68; // eax
  __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  _QWORD *v73; // rax
  unsigned int v74; // r11d
  int v75; // esi
  unsigned int *v76; // r9
  int v77; // eax
  __int64 v78; // r9
  unsigned int v79; // r10d
  _DWORD *v80; // r9
  __int64 v81; // r11
  void *v82; // rcx
  unsigned int *v83; // r9
  int v84; // eax
  __int64 v85; // r9
  unsigned int v86; // r10d
  int v87; // r11d
  _DWORD *v88; // r9
  _DWORD *v89; // rcx
  unsigned int *v90; // r9
  int v91; // eax
  __int64 v92; // r9
  unsigned int v93; // r10d
  int v94; // r11d
  _DWORD *v95; // r9
  _DWORD *v96; // rcx
  int v97; // eax
  __int64 v98; // rcx
  unsigned int v99; // r10d
  int v100; // eax
  unsigned int v101; // r10d
  unsigned int v102; // r9d
  int v103; // eax
  int v104; // eax
  unsigned int v105; // r9d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // eax
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  int v112; // eax
  unsigned __int8 *v113; // rsi
  unsigned int v114; // r12d
  unsigned int *v115; // r13
  int v116; // r14d
  unsigned int v117; // eax
  unsigned int v118; // esi
  HANDLE v119; // rax
  char *v120; // rax
  char *v121; // rsi
  __int64 v122; // rdx
  SIZE_T v123; // rcx
  _QWORD *v124; // r13
  unsigned __int64 v125; // r14
  _BYTE *v126; // rax
  unsigned __int8 v127; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v129; // r10
  int v130; // esi
  _BYTE *v131; // r11
  unsigned int v132; // r8d
  int v133; // r9d
  unsigned __int64 v134; // r12
  int v135; // edi
  _BYTE *v136; // r13
  int v137; // ebx
  unsigned __int8 *v138; // r14
  int v139; // r11d
  int v140; // r10d
  int v141; // eax
  int v142; // r11d
  int v143; // r10d
  int v144; // esi
  unsigned int v145; // r9d
  int v146; // esi
  int v147; // r9d
  int v148; // esi
  unsigned int v149; // r9d
  int v150; // esi
  int v151; // r9d
  int v152; // esi
  int v153; // r9d
  int v154; // esi
  int v155; // r9d
  unsigned int v156; // esi
  unsigned int v157; // r9d
  int v158; // esi
  int v159; // r9d
  int v160; // esi
  int v161; // r9d
  int v162; // esi
  int v163; // r9d
  int v164; // esi
  int v165; // r9d
  unsigned int v166; // esi
  int v167; // r9d
  void *v168; // r12
  unsigned int v169; // r14d
  HANDLE v170; // rax
  _DWORD *v171; // rax
  _DWORD *v172; // rsi
  HANDLE v173; // rax
  void *v174; // rax
  HANDLE v175; // rax
  _OWORD *v176; // rax
  HANDLE v177; // rax
  _QWORD *v178; // rax
  int v179; // r14d
  void *v180; // rsi
  HANDLE v181; // rax
  const void **v182; // r12
  int v183; // r14d
  unsigned int v184; // eax
  unsigned int v185; // esi
  HANDLE v186; // rax
  _DWORD *v187; // rax
  void *v188; // rsi
  int v189; // eax
  SIZE_T v190; // rcx
  int v191; // eax
  SIZE_T v192; // rcx
  int v193; // eax
  unsigned int v194; // esi
  int v195; // eax
  unsigned int v196; // ecx
  unsigned int v197; // eax
  int v198; // eax
  unsigned int v199; // r9d
  unsigned int *v200; // rcx
  unsigned int v201; // r12d
  int v202; // r10d
  int v203; // r10d
  unsigned int *v204; // rax
  unsigned int *v205; // rcx
  unsigned int v206; // r12d
  unsigned int v207; // r9d
  int v208; // r10d
  unsigned int v209; // r10d
  unsigned int *v210; // rax
  unsigned int v211; // r11d
  unsigned int v212; // eax
  unsigned int v213; // esi
  int v214; // r14d
  HANDLE v215; // rax
  _DWORD *v216; // rax
  _DWORD *v217; // rsi
  FARPROC ProcAddress; // rax
  int v219; // eax
  unsigned int v220; // edx
  unsigned int *v221; // r13
  SIZE_T v222; // rcx
  _DWORD *v223; // r8
  _DWORD *v224; // r10
  SIZE_T v225; // r9
  _DWORD *v226; // r11
  unsigned int v227; // r10d
  unsigned int *v228; // r8
  unsigned int v229; // r11d
  SIZE_T v230; // r12
  unsigned int v231; // r8d
  HANDLE v232; // rax
  _QWORD *v233; // rax
  _QWORD *v234; // rsi
  int v235; // r14d
  HANDLE v236; // rax
  void *v237; // rax
  HANDLE v238; // rax
  void *v239; // rax
  HANDLE v240; // rax
  void *v241; // rax
  DirectUI *v242; // rsi
  int v243; // r14d
  unsigned int *v244; // r13
  __int64 v245; // r12
  unsigned __int64 v246; // r12
  DirectUI *v247; // rax
  void *v248; // rdx
  DirectUI *v249; // r11
  unsigned int *v250; // r9
  DirectUI *v251; // r10
  int v252; // r8d
  int v253; // r13d
  unsigned int v254; // esi
  unsigned __int64 v255; // rax
  int v256; // ebx
  _BYTE *v257; // r12
  unsigned __int8 *v258; // r14
  unsigned __int64 v259; // rdi
  int v260; // r11d
  int v261; // r10d
  int v262; // eax
  unsigned int v263; // r11d
  int v264; // esi
  int v265; // r10d
  unsigned int v266; // r13d
  int v267; // esi
  unsigned int v268; // r13d
  int v269; // esi
  int v270; // r13d
  unsigned int v271; // esi
  int v272; // r13d
  int v273; // esi
  int v274; // r13d
  unsigned int v275; // esi
  int v276; // r13d
  int v277; // esi
  unsigned int v278; // r9d
  int v279; // esi
  int v280; // r9d
  int v281; // esi
  int v282; // r9d
  unsigned int v283; // r8d
  int v284; // r9d
  int v285; // r8d
  int v286; // r9d
  unsigned int v287; // r8d
  int v288; // r9d
  unsigned int v289; // ecx
  unsigned __int64 j; // rax
  int v291; // r12d
  __int64 v292; // rdx
  int v293; // r14d
  __int64 v294; // rdx
  unsigned int v295; // r11d
  SIZE_T v296; // r13
  __int64 v297; // rdx
  __int64 v298; // r9
  void *v299; // r10
  void *v300; // rsi
  void *v301; // rax
  void *v302; // r9
  SIZE_T v303; // r11
  unsigned int *v304; // r9
  SIZE_T v305; // r11
  int v306; // eax
  __int64 v307; // r9
  unsigned int v308; // r10d
  HANDLE v309; // rax
  void *v310; // r12
  HANDLE v311; // rax
  _QWORD *v312; // r12
  void *v313; // rsi
  HANDLE v314; // rax
  void *v315; // rsi
  HANDLE v316; // rax
  void *v317; // rsi
  HANDLE v318; // rax
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  void *v324; // rsi
  HANDLE v325; // rax
  void *v326; // rsi
  HANDLE v327; // rax
  void *v328; // rsi
  HANDLE v329; // rax
  HANDLE v330; // rax
  void *v331; // rsi
  HANDLE v332; // rax
  int v333; // edx
  int v334; // r9d
  int *v335; // rax
  unsigned int *v336; // rcx
  unsigned int v337; // r10d
  int v338; // eax
  int v339; // r9d
  int v340; // r9d
  unsigned int *v341; // rax
  unsigned int *v342; // rcx
  unsigned int v343; // r10d
  int v344; // eax
  int v345; // r9d
  int v346; // r9d
  unsigned int *v347; // rax
  unsigned int *v348; // rcx
  unsigned int v349; // r10d
  int v350; // r9d
  int v351; // r10d
  const void *v352; // rsi
  unsigned int *v353; // rcx
  unsigned int v354; // r11d
  int v355; // r9d
  int v356; // r9d
  _DWORD *v357; // rax
  unsigned int *v358; // rcx
  unsigned int v359; // r12d
  unsigned int v360; // r10d
  unsigned int v361; // r11d
  int v362; // r9d
  int v363; // r9d
  _DWORD *v364; // rax
  int v365; // ecx
  void *v366; // rsi
  HANDLE v367; // rax
  void *v368; // rsi
  HANDLE v369; // rax
  HANDLE v370; // rax
  HANDLE v371; // rax
  int v372; // esi
  unsigned int v373; // eax
  char v374; // di
  char v375; // bl
  unsigned int v376; // esi
  unsigned __int16 *v377; // r14
  int LicensePolicyValueDWORD; // eax
  int v379; // eax
  BOOL v380; // ecx
  UINT v381; // edi
  unsigned int v382; // ebx
  int v383; // eax
  int v384; // eax
  int v385; // eax
  int v386; // eax
  __int64 v387; // rdx
  int v388; // r10d
  int v389; // eax
  __int64 v390; // rdx
  int v391; // eax
  __int64 v392; // rdx
  HANDLE v393; // rax
  int v394; // r12d
  int v395; // esi
  char v396; // r8
  int v397; // eax
  int v398; // ecx
  unsigned int v399; // esi
  int v400; // eax
  int v401; // eax
  void *v402; // r12
  HANDLE v403; // rax
  void *v404; // r12
  HANDLE v405; // rax
  void *v406; // r12
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  HANDLE v415; // rax
  HANDLE v416; // rax
  signed int LastError; // eax
  HANDLE v418; // rax
  HANDLE v419; // rax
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
  int v432; // r13d
  char v433; // si
  int v434; // ebx
  int v435; // eax
  int v436; // ecx
  unsigned int v437; // r13d
  int v438; // eax
  int v439; // eax
  HANDLE v440; // rax
  void *v441; // r12
  void *v442; // rsi
  HANDLE v443; // rax
  void *v444; // rax
  void *v445; // r13
  size_t v446; // rsi
  HANDLE v447; // rax
  void *v448; // rax
  void *v449; // rbx
  unsigned int v450; // r12d
  unsigned int v451; // r11d
  int v452; // eax
  unsigned int v453; // r11d
  int v454; // r9d
  int v455; // eax
  unsigned int v456; // r11d
  int v457; // r9d
  int v458; // eax
  int v459; // r9d
  unsigned int v460; // ebx
  HANDLE v461; // rax
  LPVOID v462; // rax
  unsigned int v463; // r11d
  int v464; // eax
  unsigned int *v465; // r9
  _DWORD *v466; // rdx
  unsigned int *v467; // r9
  __int64 v468; // r9
  int v469; // r10d
  int v470; // eax
  _DWORD *v471; // r9
  int v472; // ebx
  void *v473; // rcx
  void *v474; // rbx
  HANDLE v475; // rax
  void *v476; // rbx
  HANDLE v477; // rax
  HANDLE v478; // rax
  HANDLE v479; // rax
  unsigned int v480; // r11d
  unsigned int *v481; // r9
  __int64 v482; // r9
  int v483; // r10d
  int v484; // eax
  unsigned int *v485; // r9
  int v486; // ebx
  const void *v487; // rdx
  void *v488; // rcx
  unsigned int *v489; // r9
  __int64 v490; // r9
  int v491; // r10d
  int v492; // eax
  _DWORD *v493; // r9
  _QWORD *v494; // rcx
  __int64 v495; // rcx
  unsigned int v496; // r9d
  size_t v497; // rbx
  unsigned int v498; // r12d
  unsigned int *v499; // r13
  int v500; // esi
  unsigned int v501; // eax
  unsigned int v502; // ebx
  HANDLE v503; // rax
  char *v504; // rax
  char *v505; // rbx
  __int64 v506; // rdx
  SIZE_T v507; // rcx
  HANDLE v508; // rax
  int v509; // esi
  _QWORD *v510; // r13
  int v511; // esi
  unsigned __int64 v512; // rsi
  _BYTE *v513; // rax
  unsigned __int8 v514; // dl
  unsigned __int64 v515; // rcx
  unsigned __int8 *v516; // r11
  int v517; // ebx
  _BYTE *v518; // r10
  unsigned int v519; // r8d
  int v520; // r9d
  int v521; // r12d
  int v522; // ebx
  char v523; // r8
  int v524; // eax
  int v525; // ecx
  unsigned int v526; // ebx
  int v527; // eax
  int v528; // eax
  unsigned __int64 v529; // r12
  int v530; // edi
  _BYTE *v531; // rsi
  int v532; // r13d
  unsigned __int8 *v533; // rdx
  int v534; // r11d
  int v535; // eax
  int v536; // r10d
  int v537; // r10d
  int v538; // ebx
  unsigned int v539; // r9d
  int v540; // ebx
  int v541; // r9d
  int v542; // ebx
  unsigned int v543; // r9d
  int v544; // ebx
  int v545; // r9d
  int v546; // ebx
  int v547; // r9d
  int v548; // ebx
  int v549; // r9d
  unsigned int v550; // ebx
  unsigned int v551; // r9d
  int v552; // ebx
  int v553; // r9d
  int v554; // ebx
  int v555; // r9d
  int v556; // ebx
  int v557; // r9d
  int v558; // ebx
  int v559; // r9d
  unsigned int v560; // ebx
  int v561; // r9d
  void *v562; // r12
  unsigned int v563; // esi
  HANDLE v564; // rax
  _DWORD *v565; // rax
  _DWORD *v566; // rbx
  HANDLE v567; // rax
  void *v568; // rax
  HANDLE v569; // rax
  _OWORD *v570; // rax
  HANDLE v571; // rax
  _QWORD *v572; // rax
  void *v573; // r12
  HANDLE v574; // rax
  void *v575; // r12
  HANDLE v576; // rax
  void *v577; // r12
  HANDLE v578; // rax
  HANDLE v579; // rax
  void *v580; // rbx
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  HANDLE v588; // rax
  const void **v589; // r12
  int v590; // esi
  unsigned int v591; // eax
  unsigned int v592; // ebx
  HANDLE v593; // rax
  _DWORD *v594; // rax
  void *v595; // rbx
  int v596; // eax
  SIZE_T v597; // rcx
  int v598; // eax
  SIZE_T v599; // rcx
  int v600; // eax
  HANDLE v601; // rax
  unsigned int v602; // ebx
  int v603; // eax
  unsigned int v604; // ecx
  unsigned int v605; // eax
  int v606; // eax
  unsigned int v607; // r9d
  unsigned int *v608; // rcx
  unsigned int v609; // r12d
  int v610; // r10d
  int v611; // r10d
  unsigned int *v612; // rax
  unsigned int *v613; // rcx
  unsigned int v614; // r12d
  unsigned int v615; // r9d
  int v616; // r10d
  unsigned int v617; // r10d
  unsigned int *v618; // rax
  bool v619; // zf
  unsigned int v620; // r11d
  unsigned int v621; // eax
  unsigned int v622; // ebx
  int v623; // esi
  HANDLE v624; // rax
  _DWORD *v625; // rax
  _DWORD *v626; // rbx
  FARPROC v627; // rax
  int v628; // eax
  unsigned int v629; // edx
  signed int v630; // eax
  unsigned int *v631; // r13
  size_t v632; // rcx
  _DWORD *v633; // r8
  _DWORD *v634; // r11
  SIZE_T v635; // r8
  _DWORD *v636; // r9
  unsigned int v637; // r11d
  unsigned int *v638; // rbx
  unsigned int v639; // r10d
  SIZE_T v640; // r12
  unsigned int v641; // r9d
  HANDLE v642; // rax
  _QWORD *v643; // rax
  _QWORD *v644; // rbx
  int v645; // esi
  HANDLE v646; // rax
  HANDLE v647; // rax
  HANDLE v648; // rax
  void *v649; // rax
  HANDLE v650; // rax
  void *v651; // rax
  HANDLE v652; // rax
  void *v653; // rax
  void *v654; // r12
  HANDLE v655; // rax
  void *v656; // r12
  HANDLE v657; // rax
  void *v658; // r12
  HANDLE v659; // rax
  HANDLE v660; // rax
  void *v661; // rbx
  HANDLE v662; // rax
  void *v663; // rbx
  HANDLE v664; // rax
  void *v665; // rbx
  DirectUI *v666; // rbx
  int v667; // esi
  SIZE_T v668; // r13
  __int64 v669; // r12
  unsigned __int64 v670; // r12
  DirectUI *v671; // rax
  unsigned __int64 v672; // rdx
  DirectUI *v673; // r9
  unsigned __int8 *v674; // r11
  DirectUI *v675; // r10
  int v676; // r8d
  int v677; // r13d
  int v678; // ebx
  char v679; // r14
  int v680; // eax
  int v681; // ecx
  int v682; // eax
  int v683; // ebx
  unsigned int v684; // r13d
  unsigned int v685; // ebx
  int v686; // eax
  int v687; // r13d
  unsigned __int64 v688; // rax
  int v689; // edi
  _BYTE *v690; // r12
  int v691; // r14d
  unsigned __int8 *v692; // rsi
  unsigned __int64 v693; // rdx
  int v694; // r11d
  int v695; // r10d
  int v696; // eax
  int v697; // r11d
  int v698; // ebx
  int v699; // r10d
  unsigned int v700; // r13d
  int v701; // ebx
  unsigned int v702; // r13d
  int v703; // ebx
  int v704; // r13d
  unsigned int v705; // ebx
  int v706; // r13d
  int v707; // ebx
  int v708; // r13d
  unsigned int v709; // ebx
  int v710; // r13d
  int v711; // ebx
  unsigned int v712; // r9d
  int v713; // ebx
  int v714; // r9d
  int v715; // ebx
  int v716; // r9d
  unsigned int v717; // r8d
  int v718; // r9d
  int v719; // r8d
  int v720; // r9d
  unsigned int v721; // r8d
  int v722; // r9d
  int v723; // ecx
  unsigned __int64 k; // rax
  int v725; // r12d
  HANDLE v726; // rax
  __int64 v727; // rdx
  int v728; // esi
  __int64 v729; // rdx
  unsigned int v730; // r11d
  SIZE_T v731; // r13
  __int64 v732; // rdx
  __int64 v733; // r9
  SIZE_T v734; // r10
  void *v735; // rbx
  void *v736; // rax
  void *v737; // r9
  SIZE_T v738; // r11
  unsigned int *v739; // r9
  SIZE_T v740; // r11
  int v741; // eax
  __int64 v742; // r9
  unsigned int v743; // r10d
  HANDLE v744; // rax
  void *v745; // r12
  HANDLE v746; // rax
  _QWORD *v747; // r12
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  HANDLE v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  unsigned int *v768; // rbx
  unsigned int v769; // r9d
  int v770; // r10d
  __int64 v771; // r11
  int *v772; // rax
  int v773; // r9d
  int v774; // r9d
  unsigned int *v775; // rax
  int v776; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v777; // [rsp+38h] [rbp-D0h]
  void *v778; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  void *v780; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v781; // [rsp+50h] [rbp-B8h]
  LPVOID v782; // [rsp+58h] [rbp-B0h]
  unsigned int *m; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v784; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v785; // [rsp+70h] [rbp-98h]
  __int128 v786; // [rsp+78h] [rbp-90h] BYREF
  size_t v787; // [rsp+88h] [rbp-80h] BYREF
  int v788; // [rsp+90h] [rbp-78h]
  int v789; // [rsp+94h] [rbp-74h]
  int v790; // [rsp+98h] [rbp-70h]
  int v791; // [rsp+9Ch] [rbp-6Ch]
  unsigned int *v792; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v793; // [rsp+A8h] [rbp-60h]
  int v794; // [rsp+ACh] [rbp-5Ch]
  unsigned int v795; // [rsp+B0h] [rbp-58h]
  unsigned int v796; // [rsp+B4h] [rbp-54h]
  __int128 v797; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v798; // [rsp+C8h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  int v800; // [rsp+D8h] [rbp-30h]
  unsigned int v801; // [rsp+DCh] [rbp-2Ch]
  unsigned int v802; // [rsp+E0h] [rbp-28h]
  SIZE_T v803; // [rsp+E8h] [rbp-20h] BYREF
  void *v804; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v805; // [rsp+F8h] [rbp-10h]
  unsigned int v806; // [rsp+FCh] [rbp-Ch]
  unsigned int v807; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v808; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v809; // [rsp+108h] [rbp+0h]
  unsigned int v810; // [rsp+10Ch] [rbp+4h]
  __int128 v811; // [rsp+110h] [rbp+8h]
  LPVOID v812; // [rsp+120h] [rbp+18h]
  LPVOID v813; // [rsp+128h] [rbp+20h]
  void *v814; // [rsp+130h] [rbp+28h] BYREF
  int v815; // [rsp+138h] [rbp+30h]
  void *v816; // [rsp+140h] [rbp+38h]
  void *v817; // [rsp+148h] [rbp+40h] BYREF
  void *v818; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v819; // [rsp+158h] [rbp+50h]
  unsigned int v820; // [rsp+15Ch] [rbp+54h]
  unsigned int v821; // [rsp+160h] [rbp+58h]
  unsigned int v822; // [rsp+164h] [rbp+5Ch]
  unsigned int v823; // [rsp+168h] [rbp+60h]
  unsigned int v824; // [rsp+16Ch] [rbp+64h]
  int v825; // [rsp+170h] [rbp+68h]
  unsigned int v826; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v827; // [rsp+178h] [rbp+70h]
  int v828; // [rsp+17Ch] [rbp+74h]
  int v829; // [rsp+180h] [rbp+78h]
  unsigned int v830; // [rsp+184h] [rbp+7Ch]
  unsigned int v831; // [rsp+188h] [rbp+80h] BYREF
  DirectUI *v832; // [rsp+190h] [rbp+88h]
  DirectUI *v833; // [rsp+198h] [rbp+90h]
  __int128 v834; // [rsp+1A0h] [rbp+98h]
  unsigned int v835; // [rsp+1B0h] [rbp+A8h]
  int v836; // [rsp+1B4h] [rbp+ACh]
  int v837; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v838; // [rsp+1C0h] [rbp+B8h]
  unsigned int v839; // [rsp+1C4h] [rbp+BCh] BYREF
  int v840; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int *v841; // [rsp+1D0h] [rbp+C8h]
  int v842; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v843; // [rsp+1E0h] [rbp+D8h]
  int v844; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v845; // [rsp+1F0h] [rbp+E8h]
  unsigned int v846; // [rsp+1F4h] [rbp+ECh]
  int v847; // [rsp+1F8h] [rbp+F0h]
  unsigned int v848; // [rsp+1FCh] [rbp+F4h] BYREF
  LPVOID v849; // [rsp+200h] [rbp+F8h]
  LPVOID v850; // [rsp+208h] [rbp+100h]
  unsigned int v851; // [rsp+210h] [rbp+108h]
  int v852; // [rsp+214h] [rbp+10Ch]
  int v853; // [rsp+218h] [rbp+110h]
  int v854; // [rsp+21Ch] [rbp+114h]
  int v855; // [rsp+220h] [rbp+118h]
  int v856; // [rsp+224h] [rbp+11Ch]
  int v857; // [rsp+228h] [rbp+120h]
  int v858; // [rsp+22Ch] [rbp+124h]
  int v859; // [rsp+230h] [rbp+128h]
  int v860; // [rsp+234h] [rbp+12Ch]
  int v861; // [rsp+238h] [rbp+130h]
  int v862; // [rsp+23Ch] [rbp+134h]
  int v863; // [rsp+240h] [rbp+138h]
  LPVOID v864; // [rsp+248h] [rbp+140h]
  int v865; // [rsp+250h] [rbp+148h]
  unsigned int v866; // [rsp+254h] [rbp+14Ch]
  int v867; // [rsp+258h] [rbp+150h]
  unsigned int v868; // [rsp+25Ch] [rbp+154h]
  unsigned int v869; // [rsp+260h] [rbp+158h]
  int v870; // [rsp+264h] [rbp+15Ch]
  LPVOID lpMem; // [rsp+268h] [rbp+160h]
  size_t v872; // [rsp+270h] [rbp+168h]
  size_t v873; // [rsp+278h] [rbp+170h]
  unsigned __int64 v874; // [rsp+280h] [rbp+178h] BYREF
  unsigned __int64 v875; // [rsp+288h] [rbp+180h]
  unsigned __int64 v876; // [rsp+290h] [rbp+188h]
  size_t v877; // [rsp+298h] [rbp+190h]
  unsigned __int64 v878; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned __int64 v879; // [rsp+2A8h] [rbp+1A0h]
  size_t Size; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v881; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v882; // [rsp+2C0h] [rbp+1B8h]
  void *v883; // [rsp+2C8h] [rbp+1C0h]
  int v884; // [rsp+2D0h] [rbp+1C8h]
  void *Src; // [rsp+2D8h] [rbp+1D0h]
  SIZE_T v886; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v887; // [rsp+2E8h] [rbp+1E0h]
  __int64 v888; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v889; // [rsp+2F8h] [rbp+1F0h]
  __int64 v890; // [rsp+300h] [rbp+1F8h]
  unsigned int *v891; // [rsp+308h] [rbp+200h]
  unsigned int *v892; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  int *v894; // [rsp+320h] [rbp+218h]
  unsigned int *v895; // [rsp+328h] [rbp+220h]
  unsigned int *v896; // [rsp+330h] [rbp+228h]
  const void *v897; // [rsp+338h] [rbp+230h]
  _DWORD *v898; // [rsp+340h] [rbp+238h]
  _DWORD *v899; // [rsp+348h] [rbp+240h]
  __int64 v900; // [rsp+350h] [rbp+248h]
  void *v901; // [rsp+358h] [rbp+250h]
  void *v902; // [rsp+360h] [rbp+258h]
  unsigned __int64 v903; // [rsp+368h] [rbp+260h]
  SIZE_T v904; // [rsp+370h] [rbp+268h]
  __int64 *v905; // [rsp+378h] [rbp+270h]
  __int64 v906; // [rsp+380h] [rbp+278h]
  unsigned int *v907; // [rsp+388h] [rbp+280h]
  __int64 v908; // [rsp+390h] [rbp+288h]
  unsigned int *v909; // [rsp+398h] [rbp+290h]
  unsigned int *v910; // [rsp+3A0h] [rbp+298h]
  HMODULE hModule; // [rsp+3A8h] [rbp+2A0h] BYREF
  LPWSTR lpBuffer; // [rsp+3B0h] [rbp+2A8h]
  unsigned int v913; // [rsp+3B8h] [rbp+2B0h]
  int v914; // [rsp+3BCh] [rbp+2B4h]
  _QWORD v915[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v916; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v917; // [rsp+3D4h] [rbp+2CCh]
  int v918; // [rsp+3D8h] [rbp+2D0h]
  _QWORD v919[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v920; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v921; // [rsp+3F4h] [rbp+2ECh]
  int v922; // [rsp+3F8h] [rbp+2F0h]
  unsigned int *v923; // [rsp+400h] [rbp+2F8h]
  __int64 v924; // [rsp+408h] [rbp+300h]
  int *v925; // [rsp+410h] [rbp+308h]
  unsigned int v926; // [rsp+418h] [rbp+310h] BYREF
  unsigned int v927; // [rsp+41Ch] [rbp+314h]
  WCHAR v928[128]; // [rsp+428h] [rbp+320h] BYREF
  WCHAR Buffer[128]; // [rsp+528h] [rbp+420h] BYREF

  lpBuffer = a1;
  v927 = 0;
  v841 = 0LL;
  v852 = 0;
  v847 = 0;
  v828 = 0;
  v846 = 0;
  v1 = (unsigned int *)LocalAlloc(0x40u, 4uLL);
  v2 = 0LL;
  v814 = v1;
  v3 = 1;
  v4 = v1;
  if ( !v1 )
  {
    v4 = v841;
    v18 = -2147024882;
    v372 = v825;
LABEL_1070:
    if ( v18 >= (int)v2 )
      goto LABEL_457;
    if ( v18 == -2147024774 )
      goto LABEL_1072;
    goto LABEL_459;
  }
  v5 = v1;
  v812 = v1;
  v786 = 0uLL;
  v6 = 0LL;
  v811 = 0uLL;
  v7 = 0LL;
  Src = &unk_1806BB0A0;
  v836 = 0;
  v815 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v800 = -1;
  v2 = 0LL;
  v798 = (SIZE_T)v9;
  v10 = v9;
  if ( !v9 )
  {
    v18 = -1073741801;
    v776 = -1073741801;
    goto LABEL_443;
  }
  memcpy_0(v9, Src, Size);
  v11 = (unsigned int)Size;
  v6 = v10;
  v782 = v10;
  v877 = 8LL;
  v883 = &unk_1806BB090;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  v2 = 0LL;
  v816 = v13;
  v14 = v13;
  if ( !v13 )
  {
    v18 = -1073741801;
    v7 = 0LL;
    v776 = -1073741801;
    goto LABEL_443;
  }
  memcpy_0(v13, v883, v877);
  v15 = v877;
  v781 = v14;
  v882 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v16 = RtlUIntAdd(4LL, 4LL, &v780);
  v17 = v805;
  v18 = v16;
  v776 = v16;
  if ( v16 >= 0 )
    v17 = (unsigned int)v780;
  v805 = v17;
  if ( v16 < 0 )
    goto LABEL_489;
  v19 = RtlUIntAdd(0LL, v17, &dwBytes);
  v18 = v19 | 0x10000000;
  v776 = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_489;
  v20 = RtlUIntAdd(4LL, (unsigned int)v11, &v780);
  v776 = v20;
  v18 = v20;
  if ( v20 >= 0 )
    v21 = (unsigned int)v780;
  v805 = v21;
  if ( v20 < 0 )
    goto LABEL_489;
  v22 = RtlUIntAdd((unsigned int)dwBytes, v21, &dwBytes);
  v18 = v23 | v22;
  v776 = v23 | v22;
  if ( (v23 | v22) < 0 )
    goto LABEL_489;
  v24 = RtlUIntAdd(4LL, v15, &v780);
  v776 = v24;
  v18 = v24;
  if ( v24 >= 0 )
    v25 = (unsigned int)v780;
  v805 = v25;
  if ( v24 < 0 )
    goto LABEL_489;
  v26 = RtlUIntAdd((unsigned int)dwBytes, v25, &dwBytes);
  v18 = v27 | v26;
  v776 = v27 | v26;
  if ( (v27 | v26) < 0 )
    goto LABEL_489;
  v28 = RtlUIntAdd(4LL, 8LL, &v780);
  v776 = v28;
  v18 = v28;
  if ( v28 >= 0 )
    v29 = (unsigned int)v780;
  v805 = v29;
  if ( v28 < 0
    || (v30 = RtlUIntAdd((unsigned int)dwBytes, v29, &dwBytes), v18 = v32 | v30, v776 = v32 | v30, (v32 | v30) < 0) )
  {
LABEL_489:
    v7 = v14;
    v2 = 0LL;
    goto LABEL_442;
  }
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v31, &pcchLength) < 0 )
  {
    v18 = -1073741762;
    v776 = -1073741762;
    goto LABEL_489;
  }
  v33 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v780);
  v776 = v33;
  v18 = v33;
  if ( v33 >= 0 )
    v34 = (unsigned int)v780;
  v805 = v34;
  if ( v33 < 0 )
    goto LABEL_489;
  v35 = RtlUIntAdd((unsigned int)dwBytes, v34, &dwBytes);
  v18 = v35 | 0x10000000;
  v776 = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_489;
  v36 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v36;
  v18 = v36;
  if ( v36 >= 0 )
    v37 = (unsigned int)v780;
  v805 = v37;
  if ( v36 < 0 )
    goto LABEL_489;
  v38 = RtlUIntAdd((unsigned int)dwBytes, v37, &dwBytes);
  v18 = v39 | v38;
  v776 = v39 | v38;
  if ( (v39 | v38) < 0 )
    goto LABEL_489;
  v40 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v40;
  v18 = v40;
  if ( v40 >= 0 )
    v41 = (unsigned int)v780;
  v805 = v41;
  if ( v40 < 0 )
    goto LABEL_489;
  v42 = RtlUIntAdd((unsigned int)dwBytes, v41, &dwBytes);
  v18 = v43 | v42;
  v776 = v43 | v42;
  if ( (v43 | v42) < 0 )
    goto LABEL_489;
  DWORD1(v786) = dwBytes;
  v44 = dwBytes;
  v45 = GetProcessHeap();
  v46 = HeapAlloc(v45, 8u, v44);
  v2 = 0LL;
  if ( !v46 )
  {
    v18 = -1073741801;
    goto LABEL_440;
  }
  *((_QWORD *)&v786 + 1) = v46;
  LODWORD(v786) = 0;
  v844 = 0;
  if ( &v844 )
  {
    v776 = RtlULongLongAdd(v46, 4LL, &v804);
    v18 = v776;
    if ( v776 >= 0 )
    {
      if ( v48 + 2 > (_DWORD *)((char *)v48 + DWORD1(v786)) )
        goto LABEL_491;
      v49 = v804;
      *v48 = v47;
      *v49 = v844;
      LODWORD(v786) = v786 + 1;
    }
  }
  else
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  if ( *((unsigned int **)&v786 + 1) == v2 )
  {
    v383 = RtlUIntAdd(4LL, (unsigned int)v11, &v780);
    v52 = v824;
    v18 = v383;
    v776 = v383;
    if ( v383 >= 0 )
      v52 = (unsigned int)v780;
    v824 = v52;
    if ( v383 >= 0 )
    {
      v776 = RtlUIntAdd(DWORD1(v786), v52, (char *)&v786 + 4);
      v18 = v776;
      if ( v776 >= 0 )
      {
        LODWORD(v786) = v786 + 1;
        goto LABEL_51;
      }
    }
  }
  else
  {
    v50 = (unsigned int *)*((_QWORD *)&v786 + 1);
    v787 = *((_QWORD *)&v786 + 1);
    if ( (unsigned int)v786 <= (unsigned int)v2 )
    {
LABEL_46:
      v776 = RtlULongLongAdd(v50, 4LL, &v804);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_50;
      if ( (unsigned __int64)v56 + v11 + 4 > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
        goto LABEL_491;
      v57 = (const void *)v798;
      v58 = v804;
      *v56 = v11;
      memcpy_0(v58, v57, v11);
      LODWORD(v786) = v786 + 1;
    }
    else
    {
      while ( 1 )
      {
        v51 = RtlUIntAdd(4LL, *v50, &v780);
        v776 = v51;
        v18 = v51;
        if ( v51 >= 0 )
          v54 = (unsigned int)v780;
        v824 = v54;
        if ( v51 < 0 )
          break;
        v776 = RtlULongLongAdd(v53, v54, &v787);
        v18 = v776;
        if ( v776 < 0 )
          break;
        v50 = (unsigned int *)v787;
        if ( v55 + 1 >= (unsigned int)v786 )
          goto LABEL_46;
      }
    }
    v2 = 0LL;
  }
LABEL_50:
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_51:
  if ( v15 )
  {
    if ( *((unsigned int **)&v786 + 1) == v2 )
    {
      v384 = RtlUIntAdd(4LL, v15, &v780);
      v52 = v823;
      v18 = v384;
      v776 = v384;
      if ( v384 >= 0 )
        v52 = (unsigned int)v780;
      v823 = v52;
      if ( v384 >= 0 )
      {
        v776 = RtlUIntAdd(DWORD1(v786), v52, (char *)&v786 + 4);
        v18 = v776;
        if ( v776 >= 0 )
        {
          LODWORD(v786) = v786 + 1;
          goto LABEL_64;
        }
      }
    }
    else
    {
      v59 = (unsigned int *)*((_QWORD *)&v786 + 1);
      v787 = *((_QWORD *)&v786 + 1);
      if ( (unsigned int)v786 <= (unsigned int)v2 )
      {
LABEL_59:
        v776 = RtlULongLongAdd(v59, 4LL, &v804);
        v18 = v776;
        if ( v776 < 0 )
          goto LABEL_63;
        if ( (unsigned __int64)v64 + v15 + 4 > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
          goto LABEL_491;
        v65 = v816;
        v66 = v804;
        *v64 = v15;
        memcpy_0(v66, v65, v15);
        LODWORD(v786) = v786 + 1;
      }
      else
      {
        while ( 1 )
        {
          v60 = RtlUIntAdd(4LL, *v59, &v780);
          v776 = v60;
          v18 = v60;
          if ( v60 >= 0 )
            v62 = (unsigned int)v780;
          v823 = v62;
          if ( v60 < 0 )
            break;
          v776 = RtlULongLongAdd(v61, v62, &v787);
          v18 = v776;
          if ( v776 < 0 )
            break;
          v59 = (unsigned int *)v787;
          if ( v63 + 1 >= (unsigned int)v786 )
            goto LABEL_59;
        }
      }
      v2 = 0LL;
    }
  }
  else
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
LABEL_63:
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_64:
  v878 = v882;
  if ( &v878 )
  {
    if ( *((unsigned int **)&v786 + 1) == v2 )
    {
      v385 = RtlUIntAdd(4LL, 8LL, &v780);
      v52 = v821;
      v18 = v385;
      v776 = v385;
      if ( v385 >= 0 )
        v52 = (unsigned int)v780;
      v821 = v52;
      if ( v385 >= 0 )
      {
        v776 = RtlUIntAdd(DWORD1(v786), v52, (char *)&v786 + 4);
        v18 = v776;
        if ( v776 >= 0 )
        {
          LODWORD(v786) = v786 + 1;
          goto LABEL_76;
        }
      }
    }
    else
    {
      v67 = (unsigned int *)*((_QWORD *)&v786 + 1);
      v787 = *((_QWORD *)&v786 + 1);
      if ( (unsigned int)v786 <= (unsigned int)v2 )
      {
LABEL_72:
        v776 = RtlULongLongAdd(v67, 4LL, &v804);
        v18 = v776;
        if ( v776 >= 0 )
        {
          if ( (unsigned __int64)(v72 + 3) > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
            goto LABEL_491;
          v73 = v804;
          *v72 = 8;
          *v73 = v878;
          LODWORD(v786) = v786 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4LL, *v67, &v780);
          v776 = v68;
          v18 = v68;
          if ( v68 >= 0 )
            v70 = (unsigned int)v780;
          v821 = v70;
          if ( v68 < 0 )
            break;
          v776 = RtlULongLongAdd(v69, v70, &v787);
          v18 = v776;
          if ( v776 < 0 )
            break;
          v67 = (unsigned int *)v787;
          if ( v71 + 1 >= (unsigned int)v786 )
            goto LABEL_72;
        }
        v2 = 0LL;
      }
    }
  }
  else
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_76:
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v52, &v787) < 0 )
  {
    v18 = -1073741762;
    goto LABEL_440;
  }
  v776 = RtlULongLongAdd(v787, 1LL, &v787);
  v18 = v776;
  if ( v776 >= 0 )
  {
    v74 = 2 * v787;
    if ( L"Security-SPP-Reserved-TBLProductKeyType" )
    {
      if ( v74 )
        goto LABEL_80;
    }
    else if ( !v74 )
    {
LABEL_80:
      if ( *((unsigned int **)&v786 + 1) == v2 )
      {
        v386 = RtlUIntAdd(4LL, v74, &v780);
        v387 = v820;
        v18 = v386;
        v776 = v386;
        if ( v386 >= 0 )
          v387 = (unsigned int)v780;
        v820 = v387;
        if ( v386 >= 0 )
        {
          v776 = RtlUIntAdd(DWORD1(v786), v387, (char *)&v786 + 4);
          v18 = v776;
          if ( v776 >= 0 )
          {
            LODWORD(v786) = v786 + 1;
            v18 = v388;
            v776 = v388;
          }
        }
      }
      else
      {
        v75 = (int)v2;
        v76 = (unsigned int *)*((_QWORD *)&v786 + 1);
        v787 = *((_QWORD *)&v786 + 1);
        if ( (unsigned int)v786 <= (unsigned int)v2 )
        {
LABEL_87:
          v776 = RtlULongLongAdd(v76, 4LL, &v804);
          v18 = v776;
          if ( v776 >= 0 )
          {
            if ( (unsigned __int64)v80 + v81 + 4 > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
            {
              v18 = -1073741789;
              v776 = -1073741789;
            }
            else
            {
              v82 = v804;
              *v80 = v81;
              memcpy_0(v82, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v81);
              LODWORD(v786) = v786 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v77 = RtlUIntAdd(4LL, *v76, &v780);
            v776 = v77;
            v18 = v77;
            if ( v77 >= 0 )
              v79 = (unsigned int)v780;
            v820 = v79;
            if ( v77 < 0 )
              break;
            v776 = RtlULongLongAdd(v78, v79, &v787);
            v18 = v776;
            if ( v776 < 0 )
              break;
            v76 = (unsigned int *)v787;
            if ( ++v75 >= (unsigned int)v786 )
              goto LABEL_87;
          }
        }
      }
      goto LABEL_90;
    }
    v18 = -1073741811;
    v776 = -1073741811;
LABEL_90:
    v2 = 0LL;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  v842 = v828;
  if ( &v842 )
  {
    if ( *((unsigned int **)&v786 + 1) == v2 )
    {
      v389 = RtlUIntAdd(4LL, 4LL, &v780);
      v390 = v827;
      v18 = v389;
      v776 = v389;
      if ( v389 >= 0 )
        v390 = (unsigned int)v780;
      v827 = v390;
      if ( v389 >= 0 )
      {
        v776 = RtlUIntAdd(DWORD1(v786), v390, (char *)&v786 + 4);
        v18 = v776;
        if ( v776 >= 0 )
        {
          LODWORD(v786) = v786 + 1;
          goto LABEL_104;
        }
      }
    }
    else
    {
      v83 = (unsigned int *)*((_QWORD *)&v786 + 1);
      v787 = *((_QWORD *)&v786 + 1);
      if ( (unsigned int)v786 <= (unsigned int)v2 )
      {
LABEL_100:
        v776 = RtlULongLongAdd(v83, 4LL, &v804);
        v18 = v776;
        if ( v776 >= 0 )
        {
          if ( (unsigned __int64)(v88 + 2) > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
            goto LABEL_525;
          v89 = v804;
          *v88 = 4;
          *v89 = v842;
          LODWORD(v786) = v786 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v84 = RtlUIntAdd(4LL, *v83, &v780);
          v776 = v84;
          v18 = v84;
          if ( v84 >= 0 )
            v86 = (unsigned int)v780;
          v827 = v86;
          if ( v84 < 0 )
            break;
          v776 = RtlULongLongAdd(v85, v86, &v787);
          v18 = v776;
          if ( v776 < 0 )
            break;
          v83 = (unsigned int *)v787;
          if ( v87 + 1 >= (unsigned int)v786 )
            goto LABEL_100;
        }
        v2 = 0LL;
      }
    }
  }
  else
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_104:
  v840 = 4;
  if ( &v840 )
  {
    if ( *((unsigned int **)&v786 + 1) == v2 )
    {
      v391 = RtlUIntAdd(4LL, 4LL, &v780);
      v392 = v819;
      v18 = v391;
      v776 = v391;
      if ( v391 >= 0 )
        v392 = (unsigned int)v780;
      v819 = v392;
      if ( v391 >= 0 )
      {
        v776 = RtlUIntAdd(DWORD1(v786), v392, (char *)&v786 + 4);
        v18 = v776;
        if ( v776 >= 0 )
        {
          LODWORD(v786) = v786 + 1;
          goto LABEL_116;
        }
      }
    }
    else
    {
      v90 = (unsigned int *)*((_QWORD *)&v786 + 1);
      v787 = *((_QWORD *)&v786 + 1);
      if ( (unsigned int)v786 > (unsigned int)v2 )
      {
        while ( 1 )
        {
          v91 = RtlUIntAdd(4LL, *v90, &v780);
          v776 = v91;
          v18 = v91;
          if ( v91 >= 0 )
            v93 = (unsigned int)v780;
          v819 = v93;
          if ( v91 < 0 )
            break;
          v776 = RtlULongLongAdd(v92, v93, &v787);
          v18 = v776;
          if ( v776 < 0 )
            break;
          v90 = (unsigned int *)v787;
          if ( v94 + 1 >= (unsigned int)v786 )
            goto LABEL_112;
        }
        v2 = 0LL;
        goto LABEL_115;
      }
LABEL_112:
      v776 = RtlULongLongAdd(v90, 4LL, &v804);
      v18 = v776;
      if ( v776 >= 0 )
      {
        if ( (unsigned __int64)(v95 + 2) <= *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
        {
          v96 = v804;
          *v95 = 4;
          *v96 = v840;
          LODWORD(v786) = v786 + 1;
          goto LABEL_115;
        }
LABEL_525:
        v18 = -1073741789;
        v776 = -1073741789;
        goto LABEL_441;
      }
    }
  }
  else
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
LABEL_115:
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_116:
  v97 = RtlUIntAdd(4LL, 4LL, &v780);
  v99 = v806;
  v18 = v97;
  v776 = v97;
  if ( v97 >= 0 )
    v99 = (unsigned int)v780;
  v806 = v99;
  if ( v97 < 0 )
    goto LABEL_484;
  LODWORD(dwBytes) = v99;
  v100 = RtlUIntAdd(v98, 8LL, &v780);
  v776 = v100;
  v102 = v101;
  v18 = v100;
  if ( v100 >= 0 )
    v102 = (unsigned int)v780;
  v806 = v102;
  if ( v100 < 0 )
  {
LABEL_484:
    v2 = 0LL;
LABEL_485:
    v112 = v927;
    goto LABEL_140;
  }
  v103 = RtlUIntAdd(v101, v102, &dwBytes);
  v2 = 0LL;
  v776 = v103;
  v18 = v103;
  if ( v103 < 0 )
    goto LABEL_485;
  v104 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v104;
  v18 = v104;
  if ( v104 >= 0 )
    v105 = (unsigned int)v780;
  v806 = v105;
  if ( v104 < 0 )
    goto LABEL_485;
  v776 = RtlUIntAdd((unsigned int)dwBytes, v105, &dwBytes);
  v18 = v776;
  if ( v776 < 0 )
    goto LABEL_485;
  v106 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v106;
  v18 = v106;
  if ( v106 >= 0 )
    v107 = (unsigned int)v780;
  v806 = v107;
  if ( v106 < 0 )
    goto LABEL_485;
  v776 = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
  v18 = v776;
  if ( v776 < 0 )
    goto LABEL_485;
  v108 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v108;
  v18 = v108;
  if ( v108 >= 0 )
    v109 = (unsigned int)v780;
  v806 = v109;
  if ( v108 < 0 )
    goto LABEL_485;
  v776 = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
  v18 = v776;
  if ( v776 < 0 )
    goto LABEL_485;
  v110 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v110;
  v18 = v110;
  if ( v110 >= 0 )
    v111 = (unsigned int)v780;
  v806 = v111;
  if ( v110 < 0 )
    goto LABEL_485;
  v18 = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
  v776 = v18;
  v112 = v927;
  if ( v18 >= 0 )
    v112 = dwBytes;
LABEL_140:
  LODWORD(v792) = v112;
  if ( v18 < 0 )
    goto LABEL_441;
  v113 = (unsigned __int8 *)v2;
  v813 = v2;
  v114 = (unsigned int)v2;
  v849 = v2;
  v816 = v2;
  v115 = v2;
  LODWORD(v780) = (_DWORD)v2;
  v787 = (size_t)v2;
  v801 = (unsigned int)v2;
  m = v2;
  v798 = (SIZE_T)v2;
  v809 = (unsigned int)v2;
  v879 = __rdtsc();
  v807 = 8;
  v116 = RtlUIntAdd(8LL, DWORD1(v786), &v807);
  if ( v116 >= 0 )
  {
    v117 = (v807 + 7) & 0xFFFFFFF8;
    if ( v117 < v807 )
    {
      v116 = -1073741675;
    }
    else
    {
      v807 = (v807 + 7) & 0xFFFFFFF8;
      v118 = v117;
      v119 = GetProcessHeap();
      v120 = (char *)HeapAlloc(v119, 8u, v118);
      v2 = 0LL;
      v121 = v120;
      if ( v120 )
      {
        v784 = (SIZE_T)v120;
        *(_DWORD *)v120 = v786;
        v116 = RtlULongLongAdd(v120, 4LL, &v784);
        if ( v116 >= 0 )
        {
          v123 = v784;
          *(_DWORD *)v784 = DWORD1(v786);
          v116 = RtlULongLongAdd(v123, v122, &v784);
          if ( v116 >= 0 )
          {
            *(_QWORD *)&v121[v807 - 8] = v879;
            memcpy_0((void *)v784, *((const void **)&v786 + 1), DWORD1(v786));
            v114 = v807;
            v2 = 0LL;
            v813 = v121;
            v121 = 0LL;
          }
        }
        if ( v121 )
        {
          v393 = GetProcessHeap();
          HeapFree(v393, 0, v121);
          v2 = 0LL;
        }
        v113 = (unsigned __int8 *)v813;
      }
      else
      {
        v116 = -1073741801;
        v113 = (unsigned __int8 *)v115;
      }
    }
  }
  v18 = v116 | 0x10000000;
  v776 = v18;
  if ( v18 < 0 )
    goto LABEL_334;
  v887 = (__int64 *)v2;
  v124 = v2;
  v888 = (__int64)v2;
  v889 = v2;
  v890 = (__int64)v2;
  lpMem = v2;
  v886 = (SIZE_T)v2;
  pcchLength = (size_t)v2;
  if ( v113 )
  {
    v125 = v114;
    v777 = v114;
    if ( v114 && (v803 = v114 + 8LL, v126 = DirectUI::HAlloc((DirectUI *)v803), v2 = 0LL, (v817 = v126) != 0LL) )
    {
      v127 = 0;
      for ( i = 0LL; i < v114; ++i )
        v127 ^= v113[i];
      v129 = v113;
      v130 = -1;
      v795 = 0;
      v790 = -1;
      LODWORD(v784) = 0;
      v131 = v126;
      LODWORD(dwBytes) = 0;
      v132 = 0;
      v133 = v114 & 7;
      if ( (v114 & 7) != 0 )
      {
        LODWORD(v784) = 0;
        LODWORD(dwBytes) = 0;
        v394 = 0;
        v395 = 0;
        v396 = 56;
        do
        {
          v397 = *v129;
          if ( v395 >= 4 )
          {
            v398 = dwBytes;
            v394 |= v397 << v396;
          }
          else
          {
            v398 = (v397 << (v396 - 32)) | dwBytes;
            LODWORD(dwBytes) = v398;
          }
          ++v129;
          ++v395;
          v396 -= 8;
        }
        while ( v395 < v133 );
        LODWORD(v784) = v394;
        v132 = v398 ^ 0xB17A307A;
        v399 = v394 ^ 0x42F6B18D;
        v795 = v398 ^ 0xB17A307A;
        v790 = v394 ^ 0x42F6B18D;
        v400 = 0;
        if ( (v125 & 7) != 0 )
        {
          do
          {
            if ( v400 >= 4 )
            {
              v399 = __ROL4__(v399, 8);
              *v131 = v399;
            }
            else
            {
              v132 = __ROL4__(v132, 8);
              *v131 = v132;
            }
            ++v131;
            ++v400;
          }
          while ( v400 < v133 );
          v132 = v795;
          v399 = v790;
        }
        v401 = v133 - 4;
        if ( v133 - 4 <= 0 )
        {
          v790 = 0;
          v130 = 0;
          if ( v401 < 0 )
          {
            v132 = v132 >> (-8 * v401) << (-8 * v401);
            v795 = v132;
          }
        }
        else
        {
          v130 = v399 >> (8 * (4 - v401)) << (8 * (4 - v401));
          v790 = v130;
        }
      }
      v134 = v125 >> 3;
      if ( v125 >> 3 )
      {
        v135 = v784;
        v136 = v131 + 7;
        v137 = dwBytes;
        v138 = v129 + 2;
        do
        {
          v139 = *(v138 - 1) | (*(v138 - 2) << 8);
          v140 = v138[2] << 8;
          v141 = *v138;
          v138 += 8;
          v142 = *(v138 - 7) | ((v141 | (v139 << 8)) << 8);
          v143 = *(v138 - 3) | ((*(v138 - 4) | ((*(v138 - 5) | v140) << 8)) << 8);
          v144 = v143 ^ v130;
          v145 = v132 ^ v142 ^ (v144 - 19032) ^ 0xC81ECB17;
          v146 = (__ROR4__(v145, 7) + 45493 * __ROR4__(v132 ^ v142 ^ (v144 - 19032), 15)) ^ v144;
          v147 = (51991 * __ROR4__(v146 - 1313519016, 9) - __ROR4__(v146, 10)) ^ v145;
          v148 = (__ROL4__(v147, 5) + 51230 * __ROL4__(v147 ^ 0xCB17, 4)) ^ v146;
          v149 = (-937506025 - (v148 ^ 0xB1B54A58)) ^ v147;
          v150 = (45493 * (v149 - 19032) - (v149 >> 6)) ^ v148;
          v151 = (19032 * (__ROR4__(v150, 15) ^ 0xCB17)) ^ v149;
          v152 = (51991 * (__ROR4__(~v151, 3) + 51230)) ^ v150;
          v153 = (v152 + 937486993) ^ v151;
          v154 = (45493 * (v153 ^ 0xC81E)) ^ __ROR4__(v153, 10) ^ v152;
          v155 = __ROR4__(v154, 3) ^ (51991 * __ROL4__(v154 ^ 0x4A58, 6)) ^ v153;
          v156 = (19032 * (__ROR4__(v155, 15) - 51230)) ^ v154;
          v157 = (v156 >> 15) ^ (19032 * __ROL4__(v156 - 51991, 3)) ^ (v156 >> 1) ^ (19032 * (v156 ^ 0xC81E)) ^ v155;
          v158 = (45493 * (v157 - 51991) - (v157 >> 13)) ^ v156;
          v159 = __ROR4__(v158, 11) ^ (51991 * __ROR4__(-1313519016 - v158, 9)) ^ v157;
          v160 = (v159 + 1313467786) ^ v158;
          v161 = (19032 * (v160 ^ 0xB1B5) - __ROR4__(v160, 7)) ^ v159;
          v162 = (45493 * __ROL4__(v161 ^ 0xC81E, 4) - __ROR4__(v161, 16)) ^ v160;
          v163 = (__ROR4__(v162, 4) + 51991 * __ROR4__(-1313519016 - v162, 10)) ^ v161;
          v164 = __ROR4__(v163, 9) ^ (51230 * __ROR4__(v163 + 1313519016, 4)) ^ v162;
          v165 = (19032 * __ROL4__(v164 ^ 0xC81ECB17, 8) - __ROL4__(v164, 2)) ^ v163;
          v166 = (45493 * __ROR4__(-937506025 - v165, 11) - __ROR4__(v165, 12)) ^ v164;
          v167 = (v166 >> 8) ^ (51991 * (v166 ^ 0xB1B5)) ^ v165;
          v795 = v137 ^ v167;
          v137 = v142;
          v790 = v135 ^ v167 ^ v166 ^ 0x79AB814F;
          v135 = v143;
          *(v136 - 4) = v795;
          v795 = __ROR4__(v795, 8);
          *v136 = v790;
          v136 += 8;
          v790 = __ROR4__(v790, 8);
          *(v136 - 13) = v795;
          v795 = __ROR4__(v795, 8);
          *(v136 - 9) = v790;
          v790 = __ROR4__(v790, 8);
          *(v136 - 14) = v795;
          v795 = __ROR4__(v795, 8);
          *(v136 - 10) = v790;
          v790 = __ROR4__(v790, 8);
          *(v136 - 15) = v795;
          *(v136 - 11) = v790;
          v132 = __ROR4__(v795, 8);
          v130 = __ROR4__(v790, 8);
          v795 = v132;
          v790 = v130;
          --v134;
        }
        while ( v134 );
        v5 = (unsigned int *)v812;
        v4 = (unsigned int *)v814;
        v124 = (_QWORD *)pcchLength;
        v125 = v777;
      }
      v168 = v817;
      *(_QWORD *)((char *)v817 + v125) = v127;
      v169 = v803;
      v886 = v803;
      lpMem = v168;
      v887 = &qword_1806BB098;
      v888 = 8LL;
      v890 = 160LL;
      v889 = (unsigned int *)xmmword_1806BAFF0;
      v170 = GetProcessHeap();
      v171 = HeapAlloc(v170, 8u, 0x30uLL);
      v2 = 0LL;
      v172 = v171;
      if ( v171 )
      {
        *v171 = v169;
        v173 = GetProcessHeap();
        v174 = HeapAlloc(v173, 8u, v169);
        v2 = 0LL;
        if ( !v174 )
          goto LABEL_553;
        *((_QWORD *)v172 + 1) = v174;
        memcpy_0(v174, v168, v169);
        v172[4] = 160;
        v175 = GetProcessHeap();
        v176 = HeapAlloc(v175, 8u, 0xA0uLL);
        v2 = 0LL;
        if ( !v176 )
          goto LABEL_553;
        *((_QWORD *)v172 + 3) = v176;
        *v176 = xmmword_1806BAFF0[0];
        v176[1] = xmmword_1806BAFF0[1];
        v176[2] = xmmword_1806BAFF0[2];
        v176[3] = xmmword_1806BAFF0[3];
        v176[4] = xmmword_1806BAFF0[4];
        v176[5] = xmmword_1806BAFF0[5];
        v176[6] = xmmword_1806BAFF0[6];
        v176[7] = xmmword_1806BAFF0[7];
        v176[8] = xmmword_1806BAFF0[8];
        v176[9] = xmmword_1806BAFF0[9];
        v172[8] = 8;
        v177 = GetProcessHeap();
        v178 = HeapAlloc(v177, 8u, 8uLL);
        v2 = 0LL;
        if ( v178 )
        {
          *((_QWORD *)v172 + 5) = v178;
          v124 = v172;
          *v178 = qword_1806BB098;
          v179 = 0;
          v172 = 0LL;
        }
        else
        {
LABEL_553:
          v179 = -1073741801;
        }
        if ( v172 )
        {
          v402 = (void *)*((_QWORD *)v172 + 1);
          if ( v402 )
          {
            v403 = GetProcessHeap();
            HeapFree(v403, 0, v402);
            *((_QWORD *)v172 + 1) = 0LL;
          }
          v404 = (void *)*((_QWORD *)v172 + 3);
          if ( v404 )
          {
            v405 = GetProcessHeap();
            HeapFree(v405, 0, v404);
            *((_QWORD *)v172 + 3) = 0LL;
          }
          v406 = (void *)*((_QWORD *)v172 + 5);
          if ( v406 )
          {
            v407 = GetProcessHeap();
            HeapFree(v407, 0, v406);
            *((_QWORD *)v172 + 5) = 0LL;
          }
          v408 = GetProcessHeap();
          HeapFree(v408, 0, v172);
          v2 = 0LL;
        }
      }
      else
      {
        v179 = -1073741801;
      }
      if ( v179 >= 0 )
      {
        v849 = v124;
        v124 = 0LL;
      }
    }
    else
    {
      v179 = -1073741823;
    }
    v180 = lpMem;
    if ( lpMem )
    {
      v181 = GetProcessHeap();
      HeapFree(v181, 0, v180);
      v2 = 0LL;
      lpMem = 0LL;
    }
    if ( v124 )
    {
      v409 = (void *)v124[1];
      if ( v409 )
      {
        v410 = GetProcessHeap();
        HeapFree(v410, 0, v409);
        v124[1] = 0LL;
      }
      v411 = (void *)v124[3];
      if ( v411 )
      {
        v412 = GetProcessHeap();
        HeapFree(v412, 0, v411);
        v124[3] = 0LL;
      }
      v413 = (void *)v124[5];
      if ( v413 )
      {
        v414 = GetProcessHeap();
        HeapFree(v414, 0, v413);
        v124[5] = 0LL;
      }
      v415 = GetProcessHeap();
      HeapFree(v415, 0, v124);
      v2 = 0LL;
    }
  }
  else
  {
    v179 = -1073741811;
  }
  v18 = v179 | 0x10000000;
  v776 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  v182 = (const void **)v849;
  LODWORD(dwBytes) = 4;
  v183 = RtlUIntAdd(4LL, *(unsigned int *)v849, &dwBytes);
  if ( v183 < 0
    || (v183 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v183 < 0)
    || (v183 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v182 + 4), &dwBytes), v183 < 0)
    || (v183 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v183 < 0) )
  {
    v184 = v822;
  }
  else
  {
    v183 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v182 + 8), &dwBytes);
    v184 = v822;
    if ( v183 >= 0 )
      v184 = dwBytes;
    v822 = v184;
  }
  if ( v183 >= 0 )
  {
    v185 = v184;
    v186 = GetProcessHeap();
    v187 = HeapAlloc(v186, 8u, v185);
    v2 = 0LL;
    v188 = v187;
    if ( v187 )
    {
      v784 = (SIZE_T)v187;
      *v187 = *(_DWORD *)v182;
      v183 = RtlULongLongAdd(v187, 4LL, &v784);
      if ( v183 >= 0 )
      {
        memcpy_0((void *)v784, v182[1], *(unsigned int *)v182);
        v189 = RtlULongLongAdd(v784, *(unsigned int *)v182, &v784);
        v2 = 0LL;
        v183 = v189;
        if ( v189 >= 0 )
        {
          v190 = v784;
          *(_DWORD *)v784 = *((_DWORD *)v182 + 4);
          v183 = RtlULongLongAdd(v190, 4LL, &v784);
          if ( v183 >= 0 )
          {
            memcpy_0((void *)v784, v182[3], *((unsigned int *)v182 + 4));
            v191 = RtlULongLongAdd(v784, *((unsigned int *)v182 + 4), &v784);
            v2 = 0LL;
            v183 = v191;
            if ( v191 >= 0 )
            {
              v192 = v784;
              *(_DWORD *)v784 = *((_DWORD *)v182 + 8);
              v183 = RtlULongLongAdd(v192, 4LL, &v784);
              if ( v183 >= 0 )
              {
                memcpy_0((void *)v784, v182[5], *((unsigned int *)v182 + 8));
                v193 = RtlULongLongAdd(v784, *((unsigned int *)v182 + 8), &v784);
                v2 = 0LL;
                v183 = v193;
                if ( v193 >= 0 )
                {
                  v816 = v188;
                  v188 = 0LL;
                  LODWORD(v780) = v822;
                }
              }
            }
          }
        }
      }
      if ( v188 )
      {
        v416 = GetProcessHeap();
        HeapFree(v416, 0, v188);
        v2 = 0LL;
      }
    }
    else
    {
      v183 = -1073741801;
    }
  }
  v18 = v183 | 0x10000000;
  v776 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  v891 = v2;
  v867 = (int)v2;
  v194 = (unsigned int)v2;
  v892 = v2;
  v868 = (unsigned int)v2;
  v826 = 8;
  v195 = RtlUIntAdd(8LL, (unsigned int)v792, &v826);
  v18 = v195 | 0x10000000;
  v776 = v195 | 0x10000000;
  if ( v195 >= 0 )
  {
    v197 = (v826 + 7) & 0xFFFFFFF8;
    if ( v197 < v826 )
    {
      v18 = -1073741675;
      v776 = -1073741675;
    }
    else
    {
      v839 = (v826 + 7) & 0xFFFFFFF8;
      v198 = RtlUIntAdd(v197, v196, &v839);
      v199 = v835;
      v18 = v198;
      v776 = v198;
      if ( v198 >= 0 )
        v199 = v839;
      v835 = v199;
    }
    if ( v18 < 0 )
      goto LABEL_333;
    if ( *((unsigned int **)&v786 + 1) == v2 || (unsigned int)v786 <= 1 )
      goto LABEL_572;
    v200 = (unsigned int *)*((_QWORD *)&v786 + 1);
    v792 = (unsigned int *)*((_QWORD *)&v786 + 1);
    do
    {
      v201 = *v200;
      v776 = RtlULongLongAdd(v200, 4LL, &v792);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_573;
      v776 = RtlULongLongAdd(v792, v201, &v792);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_573;
      v200 = v792;
    }
    while ( v202 == -1 );
    v776 = RtlULongLongAdd(v792, 4LL, &v792);
    v18 = v776;
    if ( v776 < 0 )
    {
LABEL_573:
      v2 = 0LL;
      goto LABEL_208;
    }
    v204 = v792;
    v867 = v203;
    if ( !v203 )
      v204 = 0LL;
    v2 = 0LL;
    v891 = v204;
LABEL_208:
    if ( v18 < 0 )
      goto LABEL_333;
    if ( (unsigned int)v786 <= 2 )
    {
LABEL_572:
      v18 = -1073741811;
      v776 = -1073741811;
    }
    else
    {
      v205 = (unsigned int *)*((_QWORD *)&v786 + 1);
      v792 = (unsigned int *)*((_QWORD *)&v786 + 1);
      do
      {
        v206 = *v205;
        v776 = RtlULongLongAdd(v205, 4LL, &v792);
        v18 = v776;
        if ( v776 < 0 )
          goto LABEL_574;
        v776 = RtlULongLongAdd(v792, v206, &v792);
        v18 = v776;
        if ( v776 < 0 )
          goto LABEL_574;
        v205 = v792;
      }
      while ( (unsigned int)(v208 + 1) < 2 );
      v776 = RtlULongLongAdd(v792, 4LL, &v792);
      v18 = v776;
      if ( v776 < 0 )
      {
LABEL_574:
        v2 = 0LL;
        goto LABEL_218;
      }
      v210 = v792;
      v194 = v209;
      v868 = v209;
      if ( !v209 )
        v210 = 0LL;
      v2 = 0LL;
      v892 = v210;
LABEL_218:
      if ( v18 < 0 )
        goto LABEL_333;
      LODWORD(dwBytes) = 4;
      v776 = RtlUIntAdd(4LL, v207, &dwBytes);
      v18 = v776;
      if ( v776 < 0
        || (v776 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v18 = v776, v776 < 0)
        || (v776 = RtlUIntAdd((unsigned int)dwBytes, v211, &dwBytes), v18 = v776, v776 < 0)
        || (v776 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v18 = v776, v776 < 0) )
      {
        v212 = v838;
      }
      else
      {
        v18 = RtlUIntAdd((unsigned int)dwBytes, v194, &dwBytes);
        v776 = v18;
        v212 = v838;
        if ( v18 >= 0 )
          v212 = dwBytes;
        v838 = v212;
      }
      if ( v18 < 0 )
        goto LABEL_333;
      if ( v212 > 0x400000 )
      {
        v18 = -2147418113;
        goto LABEL_332;
      }
      v801 = v212;
    }
  }
  if ( v18 < 0 )
    goto LABEL_333;
  v213 = v801;
  v214 = (int)v2;
  v215 = GetProcessHeap();
  v216 = HeapAlloc(v215, 8u, v213);
  v2 = 0LL;
  if ( v216 )
  {
    v217 = v216;
    v787 = (size_t)v216;
  }
  else
  {
    v217 = (_DWORD *)v787;
    v214 = -1073741801;
  }
  v18 = v214 | 0x10000000;
  v776 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  if ( !v816 || !v217 )
  {
    v18 = -2147024809;
    goto LABEL_332;
  }
  v915[0] = v816;
  v916 = (int)v780;
  v917 = v801;
  v915[1] = v217;
  v918 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v219 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v915);
      v220 = v801;
      v18 = v219 | 0x10000000;
      if ( v219 >= 0 )
        v220 = v917;
      v801 = v220;
      goto LABEL_240;
    }
  }
  LastError = GetLastError();
  v776 = LastError;
  v18 = LastError;
  if ( LastError > 0 )
  {
    v18 = (unsigned __int16)LastError | 0x80070000;
    v776 = v18;
  }
  v220 = v801;
  if ( v18 >= 0 )
  {
    v18 = -2147467259;
LABEL_240:
    v776 = v18;
  }
  v2 = 0LL;
  if ( v18 == -805306333 )
  {
    v18 = -2147024774;
    goto LABEL_332;
  }
  if ( v18 < 0 )
  {
LABEL_333:
    v115 = m;
    goto LABEL_334;
  }
  v221 = 0LL;
  if ( v220 < 4 )
    goto LABEL_584;
  v222 = (unsigned int)*v217;
  v223 = v217 + 1;
  LODWORD(v780) = *v217;
  if ( v217 + 1 < v217 )
  {
LABEL_482:
    v235 = -1073741675;
    goto LABEL_276;
  }
  if ( v220 - 4 < (unsigned int)v222 )
  {
LABEL_584:
    v235 = -1073741762;
    goto LABEL_276;
  }
  v224 = (_DWORD *)((char *)v223 + v222);
  v784 = v222;
  if ( (_DWORD *)((char *)v223 + v222) < v223 || (unsigned int)v222 >= 0xFFFFFFFC )
    goto LABEL_481;
  if ( v220 - ((_DWORD)v222 + 4) < 4 )
    goto LABEL_585;
  v225 = (unsigned int)*v224;
  v226 = v224 + 1;
  LODWORD(v792) = *v224;
  v778 = v224 + 1;
  if ( v224 + 1 < v224 )
    goto LABEL_481;
  v227 = v222 + 8;
  if ( (int)v222 + 8 < (unsigned int)(v222 + 4) )
    goto LABEL_481;
  if ( v220 - v227 < (unsigned int)v225 )
    goto LABEL_585;
  v228 = (_DWORD *)((char *)v226 + v225);
  dwBytes = v225;
  if ( (_DWORD *)((char *)v226 + v225) < v226 )
    goto LABEL_481;
  v229 = v225 + v227;
  if ( (unsigned int)v225 + v227 < v227 )
    goto LABEL_481;
  if ( v220 - v229 < 4 )
    goto LABEL_585;
  v230 = *v228;
  pcchLength = (size_t)(v228 + 1);
  if ( v228 + 1 < v228 )
    goto LABEL_481;
  v231 = v229 + 4;
  if ( v229 + 4 < v229 )
    goto LABEL_481;
  if ( v220 - v231 < (unsigned int)v230 )
  {
LABEL_585:
    v235 = -1073741762;
LABEL_587:
    v2 = 0LL;
    goto LABEL_276;
  }
  if ( (unsigned int)v230 + v231 < v231 )
  {
LABEL_481:
    v2 = 0LL;
    goto LABEL_482;
  }
  if ( v220 != (_DWORD)v230 + v231 || (unsigned int)(v230 + v225 + v222) + 12LL != v220 )
    goto LABEL_585;
  v232 = GetProcessHeap();
  v233 = HeapAlloc(v232, 8u, 0x30uLL);
  v2 = 0LL;
  v234 = v233;
  if ( !v233 )
  {
    v235 = -1073741801;
    goto LABEL_273;
  }
  v235 = 0;
  if ( v787 == -4LL )
  {
    *(_DWORD *)v233 = 0;
    v233[1] = 0LL;
  }
  else
  {
    *(_DWORD *)v233 = (_DWORD)v780;
    v236 = GetProcessHeap();
    v237 = HeapAlloc(v236, 8u, v784);
    v2 = 0LL;
    if ( !v237 )
      goto LABEL_589;
    v234[1] = v237;
    memcpy_0(v237, (const void *)(v787 + 4), v784);
    v2 = 0LL;
  }
  if ( v778 )
  {
    *((_DWORD *)v234 + 4) = (_DWORD)v792;
    v238 = GetProcessHeap();
    v239 = HeapAlloc(v238, 8u, dwBytes);
    v2 = 0LL;
    if ( !v239 )
      goto LABEL_589;
    v234[3] = v239;
    v235 = 0;
    memcpy_0(v239, v778, dwBytes);
    v2 = 0LL;
  }
  else
  {
    *((_DWORD *)v234 + 4) = 0;
    v234[3] = 0LL;
  }
  if ( !pcchLength )
  {
    *((_DWORD *)v234 + 8) = 0;
    v234[5] = 0LL;
    goto LABEL_271;
  }
  *((_DWORD *)v234 + 8) = v230;
  v240 = GetProcessHeap();
  v241 = HeapAlloc(v240, 8u, v230);
  v2 = 0LL;
  if ( v241 )
  {
    v234[5] = v241;
    v235 = 0;
    memcpy_0(v241, (const void *)pcchLength, v230);
    v2 = 0LL;
LABEL_271:
    v221 = (unsigned int *)v234;
    v234 = 0LL;
    goto LABEL_272;
  }
LABEL_589:
  v235 = -1073741801;
LABEL_272:
  if ( v234 )
  {
    v420 = (void *)v234[1];
    if ( v420 )
    {
      v421 = GetProcessHeap();
      HeapFree(v421, 0, v420);
      v234[1] = 0LL;
    }
    v422 = (void *)v234[3];
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      v234[3] = 0LL;
    }
    v424 = (void *)v234[5];
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      v234[5] = 0LL;
    }
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v234);
    v2 = 0LL;
  }
LABEL_273:
  if ( v235 >= 0 )
  {
    m = v221;
    v221 = 0LL;
  }
  if ( v221 )
  {
    v427 = (void *)*((_QWORD *)v221 + 1);
    if ( v427 )
    {
      v428 = GetProcessHeap();
      HeapFree(v428, 0, v427);
      *((_QWORD *)v221 + 1) = 0LL;
    }
    v429 = (void *)*((_QWORD *)v221 + 3);
    if ( v429 )
    {
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v429);
      *((_QWORD *)v221 + 3) = 0LL;
    }
    v431 = (void *)*((_QWORD *)v221 + 5);
    if ( v431 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v431);
      *((_QWORD *)v221 + 5) = 0LL;
    }
    v419 = GetProcessHeap();
    HeapFree(v419, 0, v221);
    goto LABEL_587;
  }
LABEL_276:
  v18 = v235 | 0x10000000;
  v776 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  v115 = m;
  v242 = 0LL;
  v833 = 0LL;
  v243 = 0;
  v881 = 0LL;
  if ( m )
  {
    v244 = (unsigned int *)*((_QWORD *)m + 1);
    v792 = v244;
    if ( !v244 )
    {
      v243 = -1073741811;
LABEL_298:
      v115 = m;
      goto LABEL_299;
    }
    if ( *m )
    {
      v245 = *m;
      LODWORD(v780) = 0;
      if ( v245 )
      {
        v246 = v245 - 8;
        v817 = (void *)v246;
        v247 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v246);
        v2 = 0LL;
        pcchLength = (size_t)v247;
        v249 = v247;
        if ( v247 )
        {
          LOBYTE(v248) = 0;
          LOBYTE(v785) = 0;
          v250 = v244;
          v251 = v247;
          v252 = v246 & 7;
          if ( (v246 & 7) != 0 )
          {
            v788 = -1;
            v793 = 0;
            LODWORD(dwBytes) = 0;
            LODWORD(v784) = 0;
            v432 = 0;
            v433 = 56;
            v434 = 0;
            do
            {
              v435 = *(unsigned __int8 *)v250;
              if ( v432 >= 4 )
              {
                v436 = (v435 << v433) | dwBytes;
                LODWORD(dwBytes) = v436;
              }
              else
              {
                v436 = dwBytes;
                v434 |= v435 << (v433 - 32);
              }
              v250 = (unsigned int *)((char *)v250 + 1);
              ++v432;
              v433 -= 8;
            }
            while ( v432 < v252 );
            LODWORD(v784) = v434;
            v5 = (unsigned int *)v812;
            v254 = v784 ^ 0x92F65A5;
            v437 = v436 ^ 0x699A899C;
            v793 = v784 ^ 0x92F65A5;
            v788 = v436 ^ 0x699A899C;
            v438 = 0;
            if ( (v246 & 7) != 0 )
            {
              do
              {
                if ( v438 >= 4 )
                {
                  v437 = __ROL4__(v437, 8);
                  *(_BYTE *)v251 = v437;
                }
                else
                {
                  v254 = __ROL4__(v254, 8);
                  *(_BYTE *)v251 = v254;
                }
                v251 = (DirectUI *)((char *)v251 + 1);
                ++v438;
              }
              while ( v438 < v252 );
              v254 = v793;
              v437 = v788;
            }
            v439 = v252 - 4;
            if ( v252 - 4 <= 0 )
            {
              v788 = 0;
              v253 = 0;
              if ( v439 < 0 )
              {
                v254 = v254 >> (-8 * v439) << (-8 * v439);
                v793 = v254;
              }
            }
            else
            {
              v253 = v437 >> (8 * (4 - v439)) << (8 * (4 - v439));
              v788 = v253;
            }
          }
          else
          {
            LODWORD(dwBytes) = -1;
            v253 = 0;
            LODWORD(v784) = 0;
            v254 = 0;
            v788 = 0;
            v793 = 0;
          }
          v255 = v246 >> 3;
          if ( v246 >> 3 )
          {
            v256 = dwBytes;
            v257 = (char *)v251 + 7;
            LODWORD(v248) = v784;
            v258 = (unsigned __int8 *)v250 + 2;
            v259 = v255;
            do
            {
              v260 = *(v258 - 1) | (*(v258 - 2) << 8);
              v261 = v258[2] << 8;
              v262 = *v258;
              v258 += 8;
              v263 = *(v258 - 7) | ((v262 | (v260 << 8)) << 8);
              v264 = v263 ^ v254;
              v265 = *(v258 - 3) | ((*(v258 - 4) | ((*(v258 - 5) | v261) << 8)) << 8);
              v266 = v264 ^ v265 ^ v253 ^ 0xAC987321;
              v267 = (__ROL4__(v266, 10) + 4991 * __ROL4__(v266 + 1419157410, 5)) ^ v264;
              v268 = (43881 * __ROR4__(v267 + 133239679, 9) - __ROL4__(v267, 2)) ^ v266;
              v269 = (24670 * (v268 - 4991) - (v268 >> 13)) ^ v267;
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
              v283 = v281 ^ v282 ^ 0xAC987321;
              v284 = (4991 * (__ROR4__(v283, 3) - 43881)) ^ v282;
              v285 = (24670 * __ROR4__(v284 - 133239679, 1) - __ROR4__(v284, 6)) ^ v283;
              v286 = (__ROL4__(v285, 14) + 2033 * __ROL4__(v285 - 1419157410, 3)) ^ v284;
              v287 = (4991 * __ROL4__(v286 - 1419157410, 15) - __ROR4__(v286, 14)) ^ v285;
              v288 = (v287 >> 3) ^ (43881 * (v287 ^ 0x605E)) ^ v286;
              v788 = v256 ^ v288;
              v256 = v265;
              v289 = (unsigned int)v248 ^ __ROL4__(v288, 2) ^ (24670 * __ROL4__(v288 ^ 0x7F1137F, 4));
              v248 = (void *)v263;
              v793 = v289 ^ v287;
              *(v257 - 4) = v289 ^ v287;
              v793 = __ROR4__(v793, 8);
              *v257 = v788;
              v257 += 8;
              v788 = __ROR4__(v788, 8);
              *(v257 - 13) = v793;
              v793 = __ROR4__(v793, 8);
              *(v257 - 9) = v788;
              v788 = __ROR4__(v788, 8);
              *(v257 - 14) = v793;
              v793 = __ROR4__(v793, 8);
              *(v257 - 10) = v788;
              v788 = __ROR4__(v788, 8);
              *(v257 - 15) = v793;
              *(v257 - 11) = v788;
              v254 = __ROR4__(v793, 8);
              v253 = __ROR4__(v788, 8);
              v793 = v254;
              v788 = v253;
              --v259;
            }
            while ( v259 );
            LOBYTE(v248) = v785;
            v5 = (unsigned int *)v812;
            v4 = (unsigned int *)v814;
            v243 = 0;
            v246 = (unsigned __int64)v817;
            v249 = (DirectUI *)pcchLength;
          }
          v2 = 0LL;
          for ( j = 0LL; j < v246; ++j )
            LOBYTE(v248) = *((_BYTE *)v249 + j) ^ (unsigned __int8)v248;
          if ( (unsigned __int8)v248 == *(_QWORD *)((char *)v792 + v246) )
          {
            v242 = v249;
            v833 = v249;
            v881 = v246;
            v249 = 0LL;
            v291 = (int)v780;
          }
          else
          {
            v242 = v833;
            v291 = -1073425151;
          }
          if ( v249 )
          {
            DirectUI::HFree(v249, v248);
            v242 = v833;
            v2 = 0LL;
          }
          if ( v291 >= 0 )
          {
            v798 = (SIZE_T)v242;
            v242 = 0LL;
            v809 = v881;
            v833 = 0LL;
            goto LABEL_296;
          }
        }
        else
        {
          v242 = v833;
        }
      }
      v243 = -1073741823;
LABEL_296:
      if ( v242 )
      {
        v440 = GetProcessHeap();
        HeapFree(v440, 0, v242);
        v2 = 0LL;
        v833 = 0LL;
      }
      goto LABEL_298;
    }
    v243 = -1073741811;
    v115 = m;
  }
  else
  {
    v243 = -1073741811;
  }
LABEL_299:
  v18 = v243 | 0x10000000;
  v776 = v18;
  if ( v18 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v780 = (void *)v798;
    if ( v809 >= 4 )
    {
      LODWORD(v792) = *(_DWORD *)v798;
      v293 = RtlULongLongAdd(v798, 4LL, &v780);
      if ( v293 < 0 )
        goto LABEL_331;
      v293 = RtlUIntAdd(0LL, v292, &dwBytes);
      if ( v293 < 0 )
        goto LABEL_331;
      if ( v809 - (unsigned int)dwBytes >= v295 )
      {
        v296 = *(unsigned int *)v780;
        v293 = RtlULongLongAdd(v780, v294, &v780);
        if ( v293 < 0 )
          goto LABEL_331;
        v293 = RtlUIntAdd((unsigned int)dwBytes, v297, &dwBytes);
        if ( v293 < 0 )
          goto LABEL_331;
        if ( v809 - (unsigned int)dwBytes >= (unsigned int)v296 )
        {
          v293 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v296, &dwBytes);
          if ( v293 < 0 )
            goto LABEL_331;
          v300 = v780;
          if ( (unsigned __int64)v809 + v298 >= (unsigned __int64)v780 + v296
            && v298 + v809 - v296 - (unsigned __int64)v780 < 8 )
          {
            LODWORD(v784) = (_DWORD)v299;
            v301 = v299;
            v812 = v299;
            v293 = (int)v299;
            if ( !v780 )
            {
LABEL_323:
              if ( (_DWORD)v296 )
              {
                v309 = GetProcessHeap();
                v301 = HeapAlloc(v309, 8u, v296);
                v812 = v301;
                if ( !v301 )
                {
                  v293 = -1073741801;
                  goto LABEL_329;
                }
                v293 = 0;
              }
              if ( v300 )
              {
                memcpy_0(v301, v300, v296);
                v301 = v812;
              }
              *((_QWORD *)&v811 + 1) = v301;
              *(_QWORD *)&v811 = __PAIR64__(v296, v784);
LABEL_329:
              if ( v293 < 0 || (_DWORD)v792 == (_DWORD)v811 )
                goto LABEL_331;
              goto LABEL_628;
            }
            v293 = RtlULongLongAdd(v780, (unsigned int)v296, &v803);
            if ( v293 < 0 )
              goto LABEL_329;
            v303 = v803;
            if ( (unsigned __int64)v300 < v803 )
            {
              do
              {
                v293 = RtlULongLongAdd(v302, 4LL, &v803);
                if ( v293 < 0 )
                  goto LABEL_329;
                if ( v803 > v305 )
                  goto LABEL_626;
                v306 = RtlUIntAdd(4LL, *v304, &v780);
                v293 = v306;
                if ( v306 >= 0 )
                  v308 = (unsigned int)v780;
                v869 = v308;
                if ( v306 < 0 )
                  goto LABEL_331;
                v293 = RtlULongLongAdd(v307, v308, &v817);
                if ( v293 < 0 )
                  goto LABEL_331;
                v302 = v817;
                if ( (unsigned __int64)v817 > v303 )
                  goto LABEL_626;
                LODWORD(v784) = v784 + 1;
              }
              while ( (unsigned __int64)v817 < v303 );
            }
            if ( v302 == (void *)v303 )
            {
              v301 = v812;
              goto LABEL_323;
            }
LABEL_626:
            v293 = -1073741811;
LABEL_331:
            v18 = v293 | 0x10000000;
            v2 = 0LL;
LABEL_332:
            v776 = v18;
            goto LABEL_333;
          }
        }
      }
    }
LABEL_628:
    v293 = -1073741762;
    goto LABEL_331;
  }
LABEL_334:
  v310 = v813;
  if ( v813 )
  {
    v311 = GetProcessHeap();
    HeapFree(v311, 0, v310);
    v2 = 0LL;
  }
  v312 = v849;
  if ( v849 )
  {
    v313 = (void *)*((_QWORD *)v849 + 1);
    if ( v313 )
    {
      v314 = GetProcessHeap();
      HeapFree(v314, 0, v313);
      v312[1] = 0LL;
    }
    v315 = (void *)v312[3];
    if ( v315 )
    {
      v316 = GetProcessHeap();
      HeapFree(v316, 0, v315);
      v312[3] = 0LL;
    }
    v317 = (void *)v312[5];
    if ( v317 )
    {
      v318 = GetProcessHeap();
      HeapFree(v318, 0, v317);
      v312[5] = 0LL;
    }
    v319 = GetProcessHeap();
    HeapFree(v319, 0, v312);
    v2 = 0LL;
    v849 = 0LL;
  }
  v320 = v816;
  if ( v816 )
  {
    v321 = GetProcessHeap();
    HeapFree(v321, 0, v320);
    v2 = 0LL;
  }
  v322 = (void *)v787;
  if ( v787 )
  {
    v323 = GetProcessHeap();
    HeapFree(v323, 0, v322);
    v2 = 0LL;
  }
  if ( v115 )
  {
    v324 = (void *)*((_QWORD *)v115 + 1);
    if ( v324 )
    {
      v325 = GetProcessHeap();
      HeapFree(v325, 0, v324);
      *((_QWORD *)v115 + 1) = 0LL;
    }
    v326 = (void *)*((_QWORD *)v115 + 3);
    if ( v326 )
    {
      v327 = GetProcessHeap();
      HeapFree(v327, 0, v326);
      *((_QWORD *)v115 + 3) = 0LL;
    }
    v328 = (void *)*((_QWORD *)v115 + 5);
    if ( v328 )
    {
      v329 = GetProcessHeap();
      HeapFree(v329, 0, v328);
      *((_QWORD *)v115 + 5) = 0LL;
    }
    v330 = GetProcessHeap();
    HeapFree(v330, 0, v115);
    v2 = 0LL;
  }
  v331 = (void *)v798;
  if ( v798 )
  {
    v332 = GetProcessHeap();
    HeapFree(v332, 0, v331);
    v2 = 0LL;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  if ( !(_DWORD)v811 )
    goto LABEL_629;
  if ( *((unsigned int **)&v811 + 1) == v2 || (unsigned int)v811 <= (unsigned int)v2 )
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
  else
  {
    pcchLength = *((_QWORD *)&v811 + 1);
    v776 = RtlULongLongAdd(*((_QWORD *)&v811 + 1), 4LL, &pcchLength);
    v18 = v776;
    if ( v776 < 0 )
    {
      v334 = v870;
      v335 = v894;
    }
    else
    {
      v335 = (int *)pcchLength;
      v870 = v334;
      if ( !v334 )
        v335 = (int *)v2;
      v894 = v335;
    }
    if ( v776 < 0 )
      goto LABEL_441;
    if ( v334 != v333 )
      goto LABEL_491;
    v815 = *v335;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  v18 = v815;
  if ( v815 == -805306333 )
    v18 = -2147024774;
  v776 = v18;
  v815 = v18;
  if ( v18 != -2147024774 && v18 < 0 )
    goto LABEL_441;
  if ( (_DWORD)v811 != 6 )
  {
LABEL_629:
    v18 = -1073425151;
    goto LABEL_440;
  }
  if ( *((unsigned int **)&v811 + 1) == v2 )
  {
    v18 = -1073741811;
    v776 = -1073741811;
    goto LABEL_387;
  }
  v336 = (unsigned int *)*((_QWORD *)&v811 + 1);
  m = (unsigned int *)*((_QWORD *)&v811 + 1);
  do
  {
    v776 = RtlULongLongAdd(v336, 4LL, &m);
    v18 = v776;
    if ( v776 < 0 )
    {
      v2 = 0LL;
      goto LABEL_634;
    }
    v338 = RtlULongLongAdd(m, v337, &m);
    v2 = 0LL;
    v776 = v338;
    v18 = v338;
    if ( v338 < 0 )
      goto LABEL_634;
    v336 = m;
  }
  while ( v339 == -1 );
  v776 = RtlULongLongAdd(m, 4LL, &m);
  v18 = v776;
  if ( v776 < 0 )
  {
LABEL_634:
    v340 = v853;
    v341 = v895;
    goto LABEL_384;
  }
  v341 = m;
  v853 = v340;
  if ( !v340 )
    v341 = v2;
  v895 = v341;
LABEL_384:
  if ( v18 < 0 )
    goto LABEL_441;
  if ( v340 != 8 )
    goto LABEL_491;
  v900 = *(_QWORD *)v341;
LABEL_387:
  if ( v18 < 0 )
    goto LABEL_441;
  if ( *((unsigned int **)&v811 + 1) == v2 )
  {
    v18 = -1073741811;
    v776 = -1073741811;
LABEL_400:
    if ( v18 < 0 )
      goto LABEL_441;
    if ( *((unsigned int **)&v811 + 1) == v2 )
    {
      v18 = -1073741811;
      goto LABEL_440;
    }
    v348 = (unsigned int *)*((_QWORD *)&v811 + 1);
    m = (unsigned int *)*((_QWORD *)&v811 + 1);
    do
    {
      v776 = RtlULongLongAdd(v348, 4LL, &m);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_639;
      v776 = RtlULongLongAdd(m, v349, &m);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_639;
      v348 = m;
    }
    while ( (unsigned int)(v350 + 1) < 3 );
    v776 = RtlULongLongAdd(m, 4LL, &m);
    v18 = v776;
    if ( v776 < 0 )
    {
LABEL_639:
      v352 = v897;
      goto LABEL_410;
    }
    v352 = m;
    v855 = v351;
    if ( !v351 )
      v352 = 0LL;
    v897 = v352;
LABEL_410:
    if ( v18 < 0 )
      goto LABEL_478;
    v353 = (unsigned int *)*((_QWORD *)&v811 + 1);
    m = (unsigned int *)*((_QWORD *)&v811 + 1);
    do
    {
      v776 = RtlULongLongAdd(v353, 4LL, &m);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_640;
      v776 = RtlULongLongAdd(m, v354, &m);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_640;
      v353 = m;
    }
    while ( (unsigned int)(v355 + 1) < 4 );
    v776 = RtlULongLongAdd(m, 4LL, &m);
    v18 = v776;
    if ( v776 < 0 )
    {
LABEL_640:
      v356 = v856;
      v357 = v898;
      goto LABEL_419;
    }
    v357 = m;
    v856 = v356;
    if ( !v356 )
      v357 = 0LL;
    v898 = v357;
LABEL_419:
    if ( v18 >= 0 )
    {
      if ( v356 != 4 )
        goto LABEL_641;
      v857 = *v357;
    }
    if ( v18 < 0 )
      goto LABEL_478;
    v358 = (unsigned int *)*((_QWORD *)&v811 + 1);
    m = (unsigned int *)*((_QWORD *)&v811 + 1);
    do
    {
      v359 = *v358;
      v776 = RtlULongLongAdd(v358, 4LL, &m);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_645;
      v776 = RtlULongLongAdd(m, v359, &m);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_645;
      v358 = m;
    }
    while ( (unsigned int)(v362 + 1) < 5 );
    v776 = RtlULongLongAdd(m, 4LL, &m);
    v18 = v776;
    if ( v776 < 0 )
    {
LABEL_645:
      v363 = v858;
      v364 = v899;
      goto LABEL_431;
    }
    v364 = m;
    v858 = v363;
    if ( !v363 )
      v364 = 0LL;
    v899 = v364;
LABEL_431:
    if ( v18 < 0 )
    {
      v365 = v836;
LABEL_434:
      if ( v18 >= 0 )
      {
        if ( v882 == v900 )
        {
          v847 = v859;
          v846 = v361;
          v828 = v365;
          if ( v361 <= 4 && v360 <= 4 )
          {
            memcpy_0(v4, v352, v360);
            v2 = 0LL;
            if ( v815 )
              v18 = v815;
            goto LABEL_440;
          }
          v18 = -2147024774;
        }
        else
        {
          v18 = -1073425151;
        }
        goto LABEL_643;
      }
LABEL_478:
      v2 = 0LL;
      goto LABEL_441;
    }
    if ( v363 == 4 )
    {
      v365 = *v364;
      v836 = *v364;
      goto LABEL_434;
    }
LABEL_641:
    v18 = -1073741789;
LABEL_643:
    v776 = v18;
    goto LABEL_478;
  }
  v342 = (unsigned int *)*((_QWORD *)&v811 + 1);
  m = (unsigned int *)*((_QWORD *)&v811 + 1);
  do
  {
    v776 = RtlULongLongAdd(v342, 4LL, &m);
    v18 = v776;
    if ( v776 < 0 )
    {
      v2 = 0LL;
      goto LABEL_637;
    }
    v344 = RtlULongLongAdd(m, v343, &m);
    v2 = 0LL;
    v776 = v344;
    v18 = v344;
    if ( v344 < 0 )
      goto LABEL_637;
    v342 = m;
  }
  while ( (unsigned int)(v345 + 1) < 2 );
  v776 = RtlULongLongAdd(m, 4LL, &m);
  v18 = v776;
  if ( v776 < 0 )
  {
LABEL_637:
    v346 = v854;
    v347 = v896;
    goto LABEL_397;
  }
  v347 = m;
  v854 = v346;
  if ( !v346 )
    v347 = v2;
  v896 = v347;
LABEL_397:
  if ( v18 >= 0 )
  {
    if ( v346 == 4 )
    {
      v859 = *v347;
      goto LABEL_400;
    }
LABEL_491:
    v18 = -1073741789;
LABEL_440:
    v776 = v18;
  }
LABEL_441:
  v7 = v781;
LABEL_442:
  v6 = v782;
LABEL_443:
  *(_QWORD *)&v786 = 0LL;
  v366 = (void *)*((_QWORD *)&v786 + 1);
  if ( *((_QWORD *)&v786 + 1) )
  {
    v367 = GetProcessHeap();
    HeapFree(v367, 0, v366);
    v2 = 0LL;
    *((_QWORD *)&v786 + 1) = 0LL;
  }
  *(_QWORD *)&v811 = 0LL;
  v368 = (void *)*((_QWORD *)&v811 + 1);
  if ( *((_QWORD *)&v811 + 1) )
  {
    v369 = GetProcessHeap();
    HeapFree(v369, 0, v368);
    v2 = 0LL;
    *((_QWORD *)&v811 + 1) = 0LL;
  }
  if ( v6 )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v6);
    v2 = 0LL;
  }
  if ( v7 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v7);
    v2 = 0LL;
  }
  if ( v18 < 0 )
  {
    v4 = v841;
    v372 = v825;
    goto LABEL_454;
  }
  if ( v828 == (_DWORD)v2 )
    goto LABEL_453;
  v782 = v2;
  *(_QWORD *)((char *)&v797 + 4) = 0LL;
  HIDWORD(v797) = 0;
  v441 = v2;
  *(_QWORD *)((char *)&v834 + 4) = 0LL;
  v442 = v2;
  HIDWORD(v834) = 0;
  v901 = &unk_1806BB0A0;
  LODWORD(v797) = (_DWORD)v2;
  LODWORD(v834) = (_DWORD)v2;
  v825 = (int)v2;
  v872 = 160LL;
  v443 = GetProcessHeap();
  v444 = HeapAlloc(v443, 8u, 0xA0uLL);
  v2 = 0LL;
  v445 = v444;
  if ( !v444 )
    goto LABEL_680;
  memcpy_0(v444, v901, v872);
  v446 = (unsigned int)v872;
  v441 = v445;
  v781 = v445;
  v873 = 8LL;
  v902 = &unk_1806BB090;
  v447 = GetProcessHeap();
  v448 = HeapAlloc(v447, 8u, 8uLL);
  v2 = 0LL;
  v803 = (SIZE_T)v448;
  v449 = v448;
  if ( !v448 )
    goto LABEL_679;
  memcpy_0(v448, v902, v873);
  v450 = v873;
  v782 = v449;
  v903 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4LL, 4LL, &v780) < 0
    || (v829 = (int)v780, (int)RtlUIntAdd(0LL, (unsigned int)v780, &dwBytes) < 0)
    || (int)RtlUIntAdd(v451, (unsigned int)v446, &v780) < 0
    || (v829 = (int)v780, v452 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v780, &dwBytes), (v454 | v452) < 0)
    || (int)RtlUIntAdd(v453, v450, &v780) < 0
    || (v829 = (int)v780, v455 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v780, &dwBytes), (v457 | v455) < 0)
    || (int)RtlUIntAdd(v456, (unsigned int)((_DWORD)v2 + 8), &v780) < 0
    || (v829 = (int)v780, v458 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v780, &dwBytes), (v459 | v458) < 0) )
  {
    v441 = v445;
    v442 = v449;
    goto LABEL_680;
  }
  DWORD1(v797) = dwBytes;
  v460 = dwBytes;
  v461 = GetProcessHeap();
  v462 = HeapAlloc(v461, 8u, v460);
  v2 = 0LL;
  if ( !v462 )
    goto LABEL_678;
  *((_QWORD *)&v797 + 1) = v462;
  LODWORD(v797) = 0;
  v463 = 4;
  v837 = 4;
  if ( &v837 )
  {
    v464 = RtlULongLongAdd(v462, 4LL, &v818);
    if ( v464 >= 0 && v465 + 2 <= (unsigned int *)((char *)v465 + DWORD1(v797)) )
    {
      v466 = v818;
      *v465 = v463;
      *v466 = v837;
      LODWORD(v797) = v797 + 1;
      goto LABEL_664;
    }
    goto LABEL_678;
  }
  v464 = -1073741811;
LABEL_664:
  if ( v464 < 0 )
  {
LABEL_678:
    v441 = v445;
    goto LABEL_679;
  }
  if ( !(_DWORD)v446 )
  {
    v472 = -1073741811;
    goto LABEL_689;
  }
  if ( *((unsigned int **)&v797 + 1) != v2 )
  {
    v467 = (unsigned int *)*((_QWORD *)&v797 + 1);
    v798 = *((_QWORD *)&v797 + 1);
    if ( (_DWORD)v797 )
    {
      while ( (int)RtlUIntAdd(4LL, *v467, &v780) >= 0 )
      {
        v860 = (int)v780;
        if ( (int)RtlULongLongAdd(v468, (unsigned int)v780, &v798) < 0 )
        {
LABEL_677:
          v2 = 0LL;
          goto LABEL_678;
        }
        v467 = (unsigned int *)v798;
        if ( v469 + 1 >= (unsigned int)v797 )
          goto LABEL_674;
      }
      goto LABEL_1058;
    }
LABEL_674:
    v470 = RtlULongLongAdd(v467, 4LL, &v818);
    v2 = 0LL;
    v472 = v470;
    if ( v470 < 0 || (unsigned __int64)v471 + v446 + 4 > *((_QWORD *)&v797 + 1) + (unsigned __int64)DWORD1(v797) )
      goto LABEL_678;
    v473 = v818;
    *v471 = v446;
    memcpy_0(v473, v445, v446);
    LODWORD(v797) = v797 + 1;
    v2 = 0LL;
    v463 = 4;
LABEL_689:
    if ( v472 < 0 )
      goto LABEL_678;
    goto LABEL_690;
  }
  if ( (int)RtlUIntAdd(v463, (unsigned int)v446, &v780) < 0 )
    goto LABEL_678;
  v860 = (int)v780;
  if ( (int)RtlUIntAdd(DWORD1(v797), (unsigned int)v780, (char *)&v797 + 4) < 0 )
    goto LABEL_678;
  LODWORD(v797) = v797 + 1;
LABEL_690:
  if ( !v450 )
  {
    v486 = -1073741811;
    goto LABEL_703;
  }
  if ( *((unsigned int **)&v797 + 1) != v2 )
  {
    v481 = (unsigned int *)*((_QWORD *)&v797 + 1);
    v798 = *((_QWORD *)&v797 + 1);
    if ( (_DWORD)v797 )
    {
      while ( (int)RtlUIntAdd(4LL, *v481, &v780) >= 0 )
      {
        v861 = (int)v780;
        if ( (int)RtlULongLongAdd(v482, (unsigned int)v780, &v798) < 0 )
          goto LABEL_677;
        v481 = (unsigned int *)v798;
        if ( v483 + 1 >= (unsigned int)v797 )
          goto LABEL_699;
      }
      goto LABEL_1058;
    }
LABEL_699:
    v484 = RtlULongLongAdd(v481, 4LL, &v818);
    v2 = 0LL;
    v486 = v484;
    if ( v484 < 0 || (unsigned __int64)v485 + v450 + 4 > *((_QWORD *)&v797 + 1) + (unsigned __int64)DWORD1(v797) )
      goto LABEL_678;
    v487 = (const void *)v803;
    v488 = v818;
    *v485 = v450;
    memcpy_0(v488, v487, v450);
    LODWORD(v797) = v797 + 1;
    v2 = 0LL;
LABEL_703:
    if ( v486 < 0 )
      goto LABEL_678;
    v480 = 4;
    goto LABEL_705;
  }
  if ( (int)RtlUIntAdd(v463, v450, &v780) < 0 )
    goto LABEL_678;
  v861 = (int)v780;
  if ( (int)RtlUIntAdd(DWORD1(v797), (unsigned int)v780, (char *)&v797 + 4) < 0 )
    goto LABEL_678;
  LODWORD(v797) = v797 + 1;
LABEL_705:
  v874 = v903;
  if ( !&v874 )
  {
    v492 = -1073741811;
    goto LABEL_718;
  }
  if ( *((unsigned int **)&v797 + 1) != v2 )
  {
    v489 = (unsigned int *)*((_QWORD *)&v797 + 1);
    v798 = *((_QWORD *)&v797 + 1);
    if ( (_DWORD)v797 )
    {
      while ( (int)RtlUIntAdd(4LL, *v489, &v780) >= 0 )
      {
        v862 = (int)v780;
        if ( (int)RtlULongLongAdd(v490, (unsigned int)v780, &v798) < 0 )
          break;
        v489 = (unsigned int *)v798;
        if ( v491 + 1 >= (unsigned int)v797 )
          goto LABEL_714;
      }
LABEL_1058:
      v441 = v445;
      goto LABEL_1059;
    }
LABEL_714:
    v492 = RtlULongLongAdd(v489, 4LL, &v804);
    v2 = 0LL;
    if ( v492 < 0 || (unsigned __int64)(v493 + 3) > *((_QWORD *)&v797 + 1) + (unsigned __int64)DWORD1(v797) )
      goto LABEL_678;
    v494 = v804;
    *v493 = 8;
    *v494 = v874;
    LODWORD(v797) = v797 + 1;
LABEL_718:
    if ( v492 < 0 )
      goto LABEL_678;
    goto LABEL_719;
  }
  if ( (int)RtlUIntAdd(v480, 8LL, &v780) < 0 )
    goto LABEL_678;
  v862 = (int)v780;
  if ( (int)RtlUIntAdd(DWORD1(v797), (unsigned int)v780, (char *)&v797 + 4) < 0 )
    goto LABEL_678;
  LODWORD(v797) = v797 + 1;
LABEL_719:
  if ( (int)RtlUIntAdd(v480, v480, &v780) < 0 )
    goto LABEL_678;
  v863 = (int)v780;
  if ( (int)RtlUIntAdd(v495, 8LL, &v792) < 0 )
    goto LABEL_678;
  v863 = (int)v792;
  if ( (int)RtlUIntAdd(v496, (unsigned int)v792, &v780) < 0 )
    goto LABEL_678;
  v497 = (size_t)v2;
  v850 = v2;
  v787 = (size_t)v2;
  v498 = (unsigned int)v2;
  v816 = v2;
  v499 = v2;
  LODWORD(v792) = (_DWORD)v2;
  v813 = v2;
  v802 = (unsigned int)v2;
  m = v2;
  v812 = v2;
  v810 = (unsigned int)v2;
  v875 = __rdtsc();
  v808 = 8;
  v500 = RtlUIntAdd(8LL, DWORD1(v797), &v808);
  if ( v500 >= 0 )
  {
    v501 = (v808 + 7) & 0xFFFFFFF8;
    if ( v501 >= v808 )
    {
      v808 = (v808 + 7) & 0xFFFFFFF8;
      v502 = v501;
      v503 = GetProcessHeap();
      v504 = (char *)HeapAlloc(v503, 8u, v502);
      v2 = 0LL;
      v505 = v504;
      if ( v504 )
      {
        v784 = (SIZE_T)v504;
        *(_DWORD *)v504 = v797;
        v500 = RtlULongLongAdd(v504, 4LL, &v784);
        if ( v500 >= 0 )
        {
          v507 = v784;
          *(_DWORD *)v784 = DWORD1(v797);
          v500 = RtlULongLongAdd(v507, v506, &v784);
          if ( v500 >= 0 )
          {
            *(_QWORD *)&v505[v808 - 8] = v875;
            memcpy_0((void *)v784, *((const void **)&v797 + 1), DWORD1(v797));
            v498 = v808;
            v2 = 0LL;
            v787 = (size_t)v505;
            v505 = 0LL;
          }
        }
        if ( v505 )
        {
          v508 = GetProcessHeap();
          HeapFree(v508, 0, v505);
          v2 = 0LL;
        }
        v497 = v787;
      }
      else
      {
        v500 = -1073741801;
        v497 = (size_t)v499;
      }
    }
    else
    {
      v500 = -1073741675;
    }
  }
  v509 = v500 | 0x10000000;
  if ( v509 < 0 )
    goto LABEL_1013;
  v905 = (__int64 *)v2;
  v510 = v2;
  v906 = (__int64)v2;
  v907 = v2;
  v908 = (__int64)v2;
  v864 = v2;
  v904 = (SIZE_T)v2;
  v803 = (SIZE_T)v2;
  if ( v497 )
  {
    v512 = v498;
    v817 = (void *)v498;
    if ( v498
      && (v798 = v498 + 8LL, v513 = DirectUI::HAlloc((DirectUI *)v798), v2 = 0LL, (pcchLength = (size_t)v513) != 0) )
    {
      v514 = 0;
      v515 = 0LL;
      LOBYTE(v785) = 0;
      do
      {
        v514 ^= *(_BYTE *)(v515 + v497);
        ++v515;
      }
      while ( v515 < v498 );
      LOBYTE(v785) = v514;
      v516 = (unsigned __int8 *)v497;
      v517 = -1;
      v796 = 0;
      v791 = -1;
      LODWORD(dwBytes) = 0;
      v518 = v513;
      LODWORD(v784) = 0;
      v519 = 0;
      v520 = v498 & 7;
      if ( (v498 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        LODWORD(v784) = 0;
        v521 = 0;
        v522 = 0;
        v523 = 56;
        do
        {
          v524 = *v516;
          if ( v522 >= 4 )
          {
            v525 = v784;
            v521 |= v524 << v523;
          }
          else
          {
            v525 = (v524 << (v523 - 32)) | v784;
            LODWORD(v784) = v525;
          }
          ++v516;
          ++v522;
          v523 -= 8;
        }
        while ( v522 < v520 );
        LODWORD(dwBytes) = v521;
        v519 = v525 ^ 0xB17A307A;
        v526 = v521 ^ 0x42F6B18D;
        v796 = v525 ^ 0xB17A307A;
        v791 = v521 ^ 0x42F6B18D;
        v527 = 0;
        if ( (v512 & 7) != 0 )
        {
          do
          {
            if ( v527 >= 4 )
            {
              v526 = __ROL4__(v526, 8);
              *v518 = v526;
            }
            else
            {
              v519 = __ROL4__(v519, 8);
              *v518 = v519;
            }
            ++v518;
            ++v527;
          }
          while ( v527 < v520 );
          v519 = v796;
          v526 = v791;
        }
        v528 = v520 - 4;
        if ( v520 - 4 <= 0 )
        {
          v791 = 0;
          v517 = 0;
          if ( v528 < 0 )
          {
            v519 = v519 >> (-8 * v528) << (-8 * v528);
            v796 = v519;
          }
        }
        else
        {
          v517 = v526 >> (8 * (4 - v528)) << (8 * (4 - v528));
          v791 = v517;
        }
      }
      v529 = v512 >> 3;
      if ( v512 >> 3 )
      {
        v530 = dwBytes;
        v531 = v518 + 7;
        v532 = v784;
        v533 = v516 + 2;
        do
        {
          v534 = v533[1] | ((*v533 | ((*(v533 - 1) | (*(v533 - 2) << 8)) << 8)) << 8);
          v535 = v533[5];
          v536 = (v533[4] | ((v533[3] | (v533[2] << 8)) << 8)) << 8;
          v533 += 8;
          v537 = v535 | v536;
          v538 = v537 ^ v517;
          v539 = v519 ^ v534 ^ (v538 - 19032) ^ 0xC81ECB17;
          v540 = (__ROR4__(v539, 7) + 45493 * __ROR4__(v519 ^ v534 ^ (v538 - 19032), 15)) ^ v538;
          v541 = (51991 * __ROR4__(v540 - 1313519016, 9) - __ROR4__(v540, 10)) ^ v539;
          v542 = (__ROL4__(v541, 5) + 51230 * __ROL4__(v541 ^ 0xCB17, 4)) ^ v540;
          v543 = (-937506025 - (v542 ^ 0xB1B54A58)) ^ v541;
          v544 = (45493 * (v543 - 19032) - (v543 >> 6)) ^ v542;
          v545 = (19032 * (__ROR4__(v544, 15) ^ 0xCB17)) ^ v543;
          v546 = (51991 * (__ROR4__(~v545, 3) + 51230)) ^ v544;
          v547 = (v546 + 937486993) ^ v545;
          v548 = (45493 * (v547 ^ 0xC81E)) ^ __ROR4__(v547, 10) ^ v546;
          v549 = __ROR4__(v548, 3) ^ (51991 * __ROL4__(v548 ^ 0x4A58, 6)) ^ v547;
          v550 = (19032 * (__ROR4__(v549, 15) - 51230)) ^ v548;
          v551 = (v550 >> 15) ^ (19032 * __ROL4__(v550 - 51991, 3)) ^ (v550 >> 1) ^ (19032 * (v550 ^ 0xC81E)) ^ v549;
          v552 = (45493 * (v551 - 51991) - (v551 >> 13)) ^ v550;
          v553 = __ROR4__(v552, 11) ^ (51991 * __ROR4__(-1313519016 - v552, 9)) ^ v551;
          v554 = (v553 + 1313467786) ^ v552;
          v555 = (19032 * (v554 ^ 0xB1B5) - __ROR4__(v554, 7)) ^ v553;
          v556 = (45493 * __ROL4__(v555 ^ 0xC81E, 4) - __ROR4__(v555, 16)) ^ v554;
          v557 = (__ROR4__(v556, 4) + 51991 * __ROR4__(-1313519016 - v556, 10)) ^ v555;
          v558 = __ROR4__(v557, 9) ^ (51230 * __ROR4__(v557 + 1313519016, 4)) ^ v556;
          v559 = (19032 * __ROL4__(v558 ^ 0xC81ECB17, 8) - __ROL4__(v558, 2)) ^ v557;
          v560 = (45493 * __ROR4__(-937506025 - v559, 11) - __ROR4__(v559, 12)) ^ v558;
          v561 = (v560 >> 8) ^ (51991 * (v560 ^ 0xB1B5)) ^ v559;
          v796 = v532 ^ v561;
          v532 = v534;
          v791 = v530 ^ v561 ^ v560 ^ 0x79AB814F;
          v530 = v537;
          *(v531 - 4) = v796;
          v796 = __ROR4__(v796, 8);
          *v531 = v791;
          v531 += 8;
          v791 = __ROR4__(v791, 8);
          *(v531 - 13) = v796;
          v796 = __ROR4__(v796, 8);
          *(v531 - 9) = v791;
          v791 = __ROR4__(v791, 8);
          *(v531 - 14) = v796;
          v796 = __ROR4__(v796, 8);
          *(v531 - 10) = v791;
          v791 = __ROR4__(v791, 8);
          *(v531 - 15) = v796;
          *(v531 - 11) = v791;
          v519 = __ROR4__(v796, 8);
          v517 = __ROR4__(v791, 8);
          v796 = v519;
          v791 = v517;
          --v529;
        }
        while ( v529 );
        v514 = v785;
        v4 = (unsigned int *)v814;
        v510 = (_QWORD *)v803;
        v512 = (unsigned __int64)v817;
      }
      v562 = (void *)pcchLength;
      *(_QWORD *)(pcchLength + v512) = v514;
      v563 = v798;
      v904 = v798;
      v864 = v562;
      v905 = &qword_1806BB098;
      v906 = 8LL;
      v908 = 160LL;
      v907 = (unsigned int *)xmmword_1806BAFF0;
      v564 = GetProcessHeap();
      v565 = HeapAlloc(v564, 8u, 0x30uLL);
      v2 = 0LL;
      v566 = v565;
      if ( v565 )
      {
        *v565 = v563;
        v567 = GetProcessHeap();
        v568 = HeapAlloc(v567, 8u, v563);
        v2 = 0LL;
        if ( !v568 )
          goto LABEL_766;
        *((_QWORD *)v566 + 1) = v568;
        memcpy_0(v568, v562, v563);
        v566[4] = 160;
        v569 = GetProcessHeap();
        v570 = HeapAlloc(v569, 8u, 0xA0uLL);
        v2 = 0LL;
        if ( !v570 )
          goto LABEL_766;
        *((_QWORD *)v566 + 3) = v570;
        *v570 = xmmword_1806BAFF0[0];
        v570[1] = xmmword_1806BAFF0[1];
        v570[2] = xmmword_1806BAFF0[2];
        v570[3] = xmmword_1806BAFF0[3];
        v570[4] = xmmword_1806BAFF0[4];
        v570[5] = xmmword_1806BAFF0[5];
        v570[6] = xmmword_1806BAFF0[6];
        v570[7] = xmmword_1806BAFF0[7];
        v570[8] = xmmword_1806BAFF0[8];
        v570[9] = xmmword_1806BAFF0[9];
        v566[8] = 8;
        v571 = GetProcessHeap();
        v572 = HeapAlloc(v571, 8u, 8uLL);
        v2 = 0LL;
        if ( v572 )
        {
          *((_QWORD *)v566 + 5) = v572;
          v510 = v566;
          *v572 = qword_1806BB098;
          v511 = 0;
          v566 = 0LL;
        }
        else
        {
LABEL_766:
          v511 = -1073741801;
        }
        if ( v566 )
        {
          v573 = (void *)*((_QWORD *)v566 + 1);
          if ( v573 )
          {
            v574 = GetProcessHeap();
            HeapFree(v574, 0, v573);
            *((_QWORD *)v566 + 1) = 0LL;
          }
          v575 = (void *)*((_QWORD *)v566 + 3);
          if ( v575 )
          {
            v576 = GetProcessHeap();
            HeapFree(v576, 0, v575);
            *((_QWORD *)v566 + 3) = 0LL;
          }
          v577 = (void *)*((_QWORD *)v566 + 5);
          if ( v577 )
          {
            v578 = GetProcessHeap();
            HeapFree(v578, 0, v577);
            *((_QWORD *)v566 + 5) = 0LL;
          }
          v579 = GetProcessHeap();
          HeapFree(v579, 0, v566);
          v2 = 0LL;
        }
      }
      else
      {
        v511 = -1073741801;
      }
      if ( v511 >= 0 )
      {
        v850 = v510;
        v510 = 0LL;
      }
    }
    else
    {
      v511 = -1073741823;
    }
    v580 = v864;
    if ( v864 )
    {
      v581 = GetProcessHeap();
      HeapFree(v581, 0, v580);
      v2 = 0LL;
      v864 = 0LL;
    }
    if ( v510 )
    {
      v582 = (void *)v510[1];
      if ( v582 )
      {
        v583 = GetProcessHeap();
        HeapFree(v583, 0, v582);
        v510[1] = 0LL;
      }
      v584 = (void *)v510[3];
      if ( v584 )
      {
        v585 = GetProcessHeap();
        HeapFree(v585, 0, v584);
        v510[3] = 0LL;
      }
      v586 = (void *)v510[5];
      if ( v586 )
      {
        v587 = GetProcessHeap();
        HeapFree(v587, 0, v586);
        v510[5] = 0LL;
      }
      v588 = GetProcessHeap();
      HeapFree(v588, 0, v510);
      v2 = 0LL;
    }
  }
  else
  {
    v511 = -1073741811;
  }
  v509 = v511 | 0x10000000;
  if ( v509 < 0 )
    goto LABEL_1012;
  v589 = (const void **)v850;
  LODWORD(dwBytes) = 4;
  v590 = RtlUIntAdd(4LL, *(unsigned int *)v850, &dwBytes);
  if ( v590 < 0
    || (v590 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v590 < 0)
    || (v590 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v589 + 4), &dwBytes), v590 < 0)
    || (v590 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v590 < 0) )
  {
    v591 = v830;
  }
  else
  {
    v590 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v589 + 8), &dwBytes);
    v591 = v830;
    if ( v590 >= 0 )
      v591 = dwBytes;
    v830 = v591;
  }
  if ( v590 >= 0 )
  {
    v592 = v591;
    v593 = GetProcessHeap();
    v594 = HeapAlloc(v593, 8u, v592);
    v2 = 0LL;
    v595 = v594;
    if ( v594 )
    {
      v784 = (SIZE_T)v594;
      *v594 = *(_DWORD *)v589;
      v590 = RtlULongLongAdd(v594, 4LL, &v784);
      if ( v590 >= 0 )
      {
        memcpy_0((void *)v784, v589[1], *(unsigned int *)v589);
        v596 = RtlULongLongAdd(v784, *(unsigned int *)v589, &v784);
        v2 = 0LL;
        v590 = v596;
        if ( v596 >= 0 )
        {
          v597 = v784;
          *(_DWORD *)v784 = *((_DWORD *)v589 + 4);
          v590 = RtlULongLongAdd(v597, 4LL, &v784);
          if ( v590 >= 0 )
          {
            memcpy_0((void *)v784, v589[3], *((unsigned int *)v589 + 4));
            v598 = RtlULongLongAdd(v784, *((unsigned int *)v589 + 4), &v784);
            v2 = 0LL;
            v590 = v598;
            if ( v598 >= 0 )
            {
              v599 = v784;
              *(_DWORD *)v784 = *((_DWORD *)v589 + 8);
              v590 = RtlULongLongAdd(v599, 4LL, &v784);
              if ( v590 >= 0 )
              {
                memcpy_0((void *)v784, v589[5], *((unsigned int *)v589 + 8));
                v600 = RtlULongLongAdd(v784, *((unsigned int *)v589 + 8), &v784);
                v2 = 0LL;
                v590 = v600;
                if ( v600 >= 0 )
                {
                  v816 = v595;
                  v595 = 0LL;
                  LODWORD(v792) = v830;
                }
              }
            }
          }
        }
      }
      if ( v595 )
      {
        v601 = GetProcessHeap();
        HeapFree(v601, 0, v595);
        v2 = 0LL;
      }
    }
    else
    {
      v590 = -1073741801;
    }
  }
  v509 = v590 | 0x10000000;
  if ( v509 < 0 )
    goto LABEL_1012;
  v602 = (unsigned int)v2;
  v909 = v2;
  v866 = (unsigned int)v2;
  v865 = (int)v2;
  v910 = v2;
  v831 = 8;
  v603 = RtlUIntAdd(8LL, (unsigned int)v780, &v831);
  v509 = v603 | 0x10000000;
  if ( v603 < 0 )
    goto LABEL_853;
  v605 = (v831 + 7) & 0xFFFFFFF8;
  if ( v605 >= v831 )
  {
    v848 = (v831 + 7) & 0xFFFFFFF8;
    v606 = RtlUIntAdd(v605, v604, &v848);
    v607 = v843;
    v509 = v606;
    if ( v606 >= 0 )
      v607 = v848;
    v843 = v607;
  }
  else
  {
    v509 = -1073741675;
  }
  if ( v509 < 0 )
    goto LABEL_1012;
  if ( *((unsigned int **)&v797 + 1) == v2 || (unsigned int)v797 <= 1 )
    goto LABEL_827;
  v608 = (unsigned int *)*((_QWORD *)&v797 + 1);
  v780 = (void *)*((_QWORD *)&v797 + 1);
  do
  {
    v609 = *v608;
    v509 = RtlULongLongAdd(v608, 4LL, &v780);
    if ( v509 < 0 )
      goto LABEL_828;
    v509 = RtlULongLongAdd(v780, v609, &v780);
    if ( v509 < 0 )
      goto LABEL_828;
    v608 = (unsigned int *)v780;
  }
  while ( v610 == -1 );
  v509 = RtlULongLongAdd(v780, 4LL, &v780);
  if ( v509 < 0 )
  {
LABEL_828:
    v2 = 0LL;
    goto LABEL_829;
  }
  v612 = (unsigned int *)v780;
  v865 = v611;
  if ( !v611 )
    v612 = 0LL;
  v2 = 0LL;
  v909 = v612;
LABEL_829:
  if ( v509 < 0 )
    goto LABEL_1012;
  if ( (unsigned int)v797 <= 2 )
  {
LABEL_827:
    v509 = -1073741811;
    goto LABEL_853;
  }
  v613 = (unsigned int *)*((_QWORD *)&v797 + 1);
  v780 = (void *)*((_QWORD *)&v797 + 1);
  do
  {
    v614 = *v613;
    v509 = RtlULongLongAdd(v613, 4LL, &v780);
    if ( v509 < 0 )
      goto LABEL_839;
    v509 = RtlULongLongAdd(v780, v614, &v780);
    if ( v509 < 0 )
      goto LABEL_839;
    v613 = (unsigned int *)v780;
  }
  while ( (unsigned int)(v616 + 1) < 2 );
  v509 = RtlULongLongAdd(v780, 4LL, &v780);
  if ( v509 < 0 )
  {
LABEL_839:
    v2 = 0LL;
    goto LABEL_840;
  }
  v618 = (unsigned int *)v780;
  v619 = v617 == 0;
  v602 = v617;
  v2 = 0LL;
  if ( v619 )
    v618 = 0LL;
  v866 = v602;
  v910 = v618;
LABEL_840:
  if ( v509 < 0 )
    goto LABEL_1012;
  LODWORD(dwBytes) = 4;
  v509 = RtlUIntAdd(4LL, v615, &dwBytes);
  if ( v509 < 0
    || (v509 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v509 < 0)
    || (v509 = RtlUIntAdd((unsigned int)dwBytes, v620, &dwBytes), v509 < 0)
    || (v509 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v509 < 0) )
  {
    v621 = v845;
  }
  else
  {
    v509 = RtlUIntAdd((unsigned int)dwBytes, v602, &dwBytes);
    v621 = v845;
    if ( v509 >= 0 )
      v621 = dwBytes;
    v845 = v621;
  }
  if ( v509 < 0 )
    goto LABEL_1012;
  if ( v621 > 0x400000 )
  {
    v509 = -2147418113;
    goto LABEL_1012;
  }
  v802 = v621;
LABEL_853:
  if ( v509 < 0 )
    goto LABEL_1012;
  v622 = v802;
  v623 = (int)v2;
  v624 = GetProcessHeap();
  v625 = HeapAlloc(v624, 8u, v622);
  v2 = 0LL;
  if ( v625 )
  {
    v626 = v625;
    v813 = v625;
  }
  else
  {
    v626 = v813;
    v623 = -1073741801;
  }
  v509 = v623 | 0x10000000;
  if ( v509 < 0 )
    goto LABEL_1012;
  if ( !v816 || !v626 )
  {
    v509 = -2147024809;
    goto LABEL_1012;
  }
  v919[0] = v816;
  v920 = (int)v792;
  v921 = v802;
  v919[1] = v626;
  v922 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v627 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v628 = ((__int64 (__fastcall *)(__int64, _QWORD *))v627)(134LL, v919);
    v629 = v802;
    v509 = v628 | 0x10000000;
    if ( v628 >= 0 )
      v629 = v921;
    v802 = v629;
  }
  else
  {
    v630 = GetLastError();
    v509 = v630;
    if ( v630 > 0 )
      v509 = (unsigned __int16)v630 | 0x80070000;
    if ( v509 >= 0 )
      v509 = -2147467259;
    v629 = v802;
  }
  v2 = 0LL;
  if ( v509 == -805306333 )
  {
    v509 = -2147024774;
    goto LABEL_1012;
  }
  if ( v509 < 0 )
  {
LABEL_1012:
    v499 = m;
    goto LABEL_1013;
  }
  v631 = 0LL;
  if ( v629 < 4 )
    goto LABEL_894;
  v632 = (unsigned int)*v626;
  v633 = v626 + 1;
  LODWORD(v780) = *v626;
  if ( v626 + 1 < v626 )
  {
LABEL_930:
    v645 = -1073741675;
    goto LABEL_931;
  }
  if ( v629 - 4 < (unsigned int)v632 )
  {
LABEL_894:
    v645 = -1073741762;
    goto LABEL_931;
  }
  v634 = (_DWORD *)((char *)v633 + v632);
  pcchLength = v632;
  v784 = (SIZE_T)v633 + v632;
  if ( (_DWORD *)((char *)v633 + v632) < v633 )
    goto LABEL_930;
  if ( (unsigned int)v632 >= 0xFFFFFFFC )
    goto LABEL_929;
  if ( v629 - ((_DWORD)v632 + 4) < 4 )
    goto LABEL_895;
  v635 = (unsigned int)*v634;
  v636 = v634 + 1;
  LODWORD(v792) = *v634;
  if ( v634 + 1 < v634 )
    goto LABEL_929;
  v637 = v632 + 8;
  if ( (int)v632 + 8 < (unsigned int)(v632 + 4) )
    goto LABEL_929;
  if ( v629 - v637 < (unsigned int)v635 )
    goto LABEL_895;
  v638 = (_DWORD *)((char *)v636 + v635);
  v798 = v635;
  if ( (_DWORD *)((char *)v636 + v635) < v636 )
    goto LABEL_929;
  v639 = v635 + v637;
  if ( (unsigned int)v635 + v637 < v637 )
    goto LABEL_929;
  if ( v629 - v639 < 4 )
    goto LABEL_895;
  v640 = *v638;
  dwBytes = (SIZE_T)(v638 + 1);
  if ( v638 + 1 < v638 )
    goto LABEL_929;
  v641 = v639 + 4;
  if ( v639 + 4 < v639 )
    goto LABEL_929;
  if ( v629 - v641 < (unsigned int)v640 )
  {
LABEL_895:
    v645 = -1073741762;
    goto LABEL_897;
  }
  if ( (unsigned int)v640 + v641 < v641 )
  {
LABEL_929:
    v2 = 0LL;
    goto LABEL_930;
  }
  if ( v629 != (_DWORD)v640 + v641 || (unsigned int)(v640 + v635 + v632) + 12LL != v629 )
    goto LABEL_895;
  v642 = GetProcessHeap();
  v643 = HeapAlloc(v642, 8u, 0x30uLL);
  v2 = 0LL;
  v644 = v643;
  if ( !v643 )
  {
    v645 = -1073741801;
    goto LABEL_920;
  }
  v645 = 0;
  if ( v813 == (LPVOID)-4LL )
  {
    *(_DWORD *)v643 = 0;
    v643[1] = 0LL;
LABEL_903:
    if ( v784 == -4LL )
    {
      *((_DWORD *)v644 + 4) = 0;
      v644[3] = 0LL;
    }
    else
    {
      *((_DWORD *)v644 + 4) = (_DWORD)v792;
      v650 = GetProcessHeap();
      v651 = HeapAlloc(v650, 8u, v798);
      v2 = 0LL;
      if ( !v651 )
        goto LABEL_901;
      v644[3] = v651;
      v645 = 0;
      memcpy_0(v651, (const void *)(v784 + 4), v798);
      v2 = 0LL;
    }
    if ( dwBytes )
    {
      *((_DWORD *)v644 + 8) = v640;
      v652 = GetProcessHeap();
      v653 = HeapAlloc(v652, 8u, v640);
      v2 = 0LL;
      if ( !v653 )
        goto LABEL_901;
      v644[5] = v653;
      v645 = 0;
      memcpy_0(v653, (const void *)dwBytes, v640);
      v2 = 0LL;
    }
    else
    {
      *((_DWORD *)v644 + 8) = 0;
      v644[5] = 0LL;
    }
    v631 = (unsigned int *)v644;
    v644 = 0LL;
  }
  else
  {
    *(_DWORD *)v643 = (_DWORD)v780;
    v648 = GetProcessHeap();
    v649 = HeapAlloc(v648, 8u, pcchLength);
    v2 = 0LL;
    if ( v649 )
    {
      v644[1] = v649;
      memcpy_0(v649, (char *)v813 + 4, pcchLength);
      v2 = 0LL;
      goto LABEL_903;
    }
LABEL_901:
    v645 = -1073741801;
  }
  if ( v644 )
  {
    v654 = (void *)v644[1];
    if ( v654 )
    {
      v655 = GetProcessHeap();
      HeapFree(v655, 0, v654);
      v644[1] = 0LL;
    }
    v656 = (void *)v644[3];
    if ( v656 )
    {
      v657 = GetProcessHeap();
      HeapFree(v657, 0, v656);
      v644[3] = 0LL;
    }
    v658 = (void *)v644[5];
    if ( v658 )
    {
      v659 = GetProcessHeap();
      HeapFree(v659, 0, v658);
      v644[5] = 0LL;
    }
    v660 = GetProcessHeap();
    HeapFree(v660, 0, v644);
    v2 = 0LL;
  }
LABEL_920:
  if ( v645 >= 0 )
  {
    m = v631;
    v631 = 0LL;
  }
  if ( v631 )
  {
    v661 = (void *)*((_QWORD *)v631 + 1);
    if ( v661 )
    {
      v662 = GetProcessHeap();
      HeapFree(v662, 0, v661);
      *((_QWORD *)v631 + 1) = 0LL;
    }
    v663 = (void *)*((_QWORD *)v631 + 3);
    if ( v663 )
    {
      v664 = GetProcessHeap();
      HeapFree(v664, 0, v663);
      *((_QWORD *)v631 + 3) = 0LL;
    }
    v665 = (void *)*((_QWORD *)v631 + 5);
    if ( v665 )
    {
      v646 = GetProcessHeap();
      HeapFree(v646, 0, v665);
      *((_QWORD *)v631 + 5) = 0LL;
    }
    v647 = GetProcessHeap();
    HeapFree(v647, 0, v631);
LABEL_897:
    v2 = 0LL;
  }
LABEL_931:
  v509 = v645 | 0x10000000;
  if ( v509 < 0 )
    goto LABEL_1012;
  v499 = m;
  v666 = 0LL;
  v832 = 0LL;
  v667 = 0;
  v876 = 0LL;
  LODWORD(v780) = 0;
  if ( !m )
  {
    v667 = -1073741811;
    goto LABEL_976;
  }
  v668 = *((_QWORD *)m + 1);
  v798 = v668;
  if ( !v668 )
  {
    v667 = -1073741811;
    goto LABEL_975;
  }
  if ( !*m )
  {
    v667 = -1073741811;
    v499 = m;
    goto LABEL_976;
  }
  v669 = *m;
  LODWORD(v792) = 0;
  if ( !v669 )
  {
LABEL_972:
    v667 = -1073741823;
    goto LABEL_973;
  }
  v670 = v669 - 8;
  v817 = (void *)v670;
  v671 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v670);
  v2 = 0LL;
  pcchLength = (size_t)v671;
  v673 = v671;
  if ( !v671 )
  {
    v666 = v832;
    goto LABEL_972;
  }
  LOBYTE(v672) = 0;
  LOBYTE(v785) = 0;
  v674 = (unsigned __int8 *)v668;
  v675 = v671;
  v676 = v670 & 7;
  if ( (v670 & 7) != 0 )
  {
    v789 = -1;
    v794 = 0;
    v677 = 0;
    v800 = 0;
    v678 = 0;
    LODWORD(v784) = 0;
    v679 = 56;
    do
    {
      v680 = *v674;
      if ( v678 >= 4 )
      {
        v681 = (v680 << v679) | v800;
        v800 = v681;
      }
      else
      {
        v681 = v800;
        v677 |= v680 << (v679 - 32);
      }
      ++v674;
      ++v678;
      v679 -= 8;
    }
    while ( v678 < v676 );
    v18 = v776;
    v682 = 0;
    LODWORD(v784) = v677;
    v683 = v677;
    v684 = v681 ^ 0x699A899C;
    v685 = v683 ^ 0x92F65A5;
    v794 = v685;
    v789 = v681 ^ 0x699A899C;
    if ( (v670 & 7) != 0 )
    {
      do
      {
        if ( v682 >= 4 )
        {
          v684 = __ROL4__(v684, 8);
          *(_BYTE *)v675 = v684;
        }
        else
        {
          v685 = __ROL4__(v685, 8);
          *(_BYTE *)v675 = v685;
        }
        v675 = (DirectUI *)((char *)v675 + 1);
        ++v682;
      }
      while ( v682 < v676 );
      v685 = v794;
      v684 = v789;
    }
    v686 = v676 - 4;
    if ( v676 - 4 > 0 )
    {
      v687 = v684 >> (8 * (4 - v686)) << (8 * (4 - v686));
      v789 = v687;
      goto LABEL_958;
    }
    v789 = 0;
    v687 = 0;
    if ( v686 < 0 )
    {
      v685 = v685 >> (-8 * v686) << (-8 * v686);
      goto LABEL_957;
    }
  }
  else
  {
    LODWORD(v784) = 0;
    v687 = 0;
    v789 = 0;
    v685 = 0;
LABEL_957:
    v794 = v685;
  }
LABEL_958:
  v688 = v670 >> 3;
  if ( v670 >> 3 )
  {
    v689 = v784;
    v690 = (char *)v675 + 7;
    v691 = v800;
    v692 = v674 + 2;
    v693 = v688;
    do
    {
      v694 = *(v692 - 1) | (*(v692 - 2) << 8);
      v695 = v692[2] << 8;
      v696 = *v692;
      v692 += 8;
      v697 = *(v692 - 7) | ((v696 | (v694 << 8)) << 8);
      v698 = v697 ^ v685;
      v699 = *(v692 - 3) | ((*(v692 - 4) | ((*(v692 - 5) | v695) << 8)) << 8);
      v700 = v698 ^ v699 ^ v687 ^ 0xAC987321;
      v701 = (__ROL4__(v700, 10) + 4991 * __ROL4__(v700 + 1419157410, 5)) ^ v698;
      v702 = (43881 * __ROR4__(v701 + 133239679, 9) - __ROL4__(v701, 2)) ^ v700;
      v703 = (24670 * (v702 - 4991) - (v702 >> 13)) ^ v701;
      v704 = (2033 * __ROL4__(v703 ^ 0xAB69, 6) - __ROL4__(v703, 2)) ^ v702;
      v705 = (133239679 - (v704 ^ 0xAB69605E)) ^ v703;
      v706 = (43881 * (v705 ^ 0x137F)) ^ __ROR4__(v705, 6) ^ v704;
      v707 = (__ROL4__(v706, 2) + 24670 * __ROR4__(v706 + 133239679, 15)) ^ v705;
      v708 = (2033 * __ROR4__(v707 + 1419157410, 14) - __ROL4__(v707, 8)) ^ v706;
      v709 = __ROR4__(v708, 10) ^ (4991 * __ROR4__(v708 ^ 0xAB69605E, 12)) ^ v707;
      v710 = (v709 >> 10) ^ (43881 * (v709 ^ 0x7F1)) ^ v708;
      v711 = (2033 * (__ROR4__(~v710, 5) + 24670)) ^ v709;
      v712 = v710 ^ (v711 - 2033) ^ 0xAB69605E;
      v713 = ((v712 >> 2) + 4991 * __ROL4__(v710 ^ (v711 - 2033) ^ 0xAB6967AF, 2)) ^ v711;
      v714 = (__ROL4__(v713, 7) + 43881 * __ROR4__(v713 - 133239679, 6)) ^ v712;
      v715 = (24670 * (v714 ^ 0x137F) + __ROR4__(v714, 9)) ^ v713;
      v716 = (__ROL4__(v715, 7) + 2033 * __ROL4__(v715 ^ 0xAB69, 5)) ^ v714;
      v717 = v715 ^ v716 ^ 0xAC987321;
      v718 = (4991 * (__ROR4__(v717, 3) - 43881)) ^ v716;
      v719 = (24670 * __ROR4__(v718 - 133239679, 1) - __ROR4__(v718, 6)) ^ v717;
      v720 = (__ROL4__(v719, 14) + 2033 * __ROL4__(v719 - 1419157410, 3)) ^ v718;
      v721 = (4991 * __ROL4__(v720 - 1419157410, 15) - __ROR4__(v720, 14)) ^ v719;
      v722 = (v721 >> 3) ^ (43881 * (v721 ^ 0x605E)) ^ v720;
      v789 = v691 ^ v722;
      v691 = v699;
      v723 = v689 ^ __ROL4__(v722, 2) ^ (24670 * __ROL4__(v722 ^ 0x7F1137F, 4));
      v689 = v697;
      v794 = v723 ^ v721;
      *(v690 - 4) = v723 ^ v721;
      v794 = __ROR4__(v794, 8);
      *v690 = v789;
      v690 += 8;
      v789 = __ROR4__(v789, 8);
      *(v690 - 13) = v794;
      v794 = __ROR4__(v794, 8);
      *(v690 - 9) = v789;
      v789 = __ROR4__(v789, 8);
      *(v690 - 14) = v794;
      v794 = __ROR4__(v794, 8);
      *(v690 - 10) = v789;
      v789 = __ROR4__(v789, 8);
      *(v690 - 15) = v794;
      *(v690 - 11) = v789;
      v685 = __ROR4__(v794, 8);
      v687 = __ROR4__(v789, 8);
      v794 = v685;
      v789 = v687;
      --v693;
    }
    while ( v693 );
    v672 = (unsigned __int8)v785;
    v4 = (unsigned int *)v814;
    v18 = v776;
    v667 = (int)v780;
    v670 = (unsigned __int64)v817;
    v673 = (DirectUI *)pcchLength;
  }
  v2 = 0LL;
  for ( k = 0LL; k < v670; ++k )
    LOBYTE(v672) = *((_BYTE *)v673 + k) ^ v672;
  if ( (unsigned __int8)v672 == *(_QWORD *)(v670 + v798) )
  {
    v666 = v673;
    v876 = v670;
    v725 = (int)v792;
    v673 = 0LL;
    v832 = v666;
  }
  else
  {
    v666 = v832;
    v725 = -1073425151;
  }
  if ( v673 )
  {
    DirectUI::HFree(v673, (void *)v672);
    v666 = v832;
    v2 = 0LL;
  }
  if ( v725 < 0 )
    goto LABEL_972;
  v812 = v666;
  v666 = 0LL;
  v832 = 0LL;
  v810 = v876;
LABEL_973:
  if ( v666 )
  {
    v726 = GetProcessHeap();
    HeapFree(v726, 0, v666);
    v2 = 0LL;
    v832 = 0LL;
  }
LABEL_975:
  v499 = m;
LABEL_976:
  v509 = v667 | 0x10000000;
  if ( v509 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v814 = v812;
    if ( v810 >= 4 )
    {
      LODWORD(v792) = *(_DWORD *)v812;
      v728 = RtlULongLongAdd(v812, 4LL, &v814);
      if ( v728 < 0 )
        goto LABEL_1011;
      v728 = RtlUIntAdd(0LL, v727, &dwBytes);
      if ( v728 < 0 )
        goto LABEL_1011;
      if ( v810 - (unsigned int)dwBytes >= v730 )
      {
        v731 = *(unsigned int *)v814;
        v728 = RtlULongLongAdd(v814, v729, &v814);
        if ( v728 < 0 )
          goto LABEL_1011;
        v728 = RtlUIntAdd((unsigned int)dwBytes, v732, &dwBytes);
        if ( v728 < 0 )
          goto LABEL_1011;
        if ( v810 - (unsigned int)dwBytes >= (unsigned int)v731 )
        {
          v728 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v731, &dwBytes);
          if ( v728 < 0 )
            goto LABEL_1011;
          v735 = v814;
          if ( (unsigned __int64)v810 + v733 >= (unsigned __int64)v814 + v731 && v733 + v810 - (_QWORD)v814 - v731 < 8 )
          {
            v800 = v734;
            v736 = (void *)v734;
            v798 = v734;
            v728 = v734;
            if ( !v814 )
              goto LABEL_1000;
            v728 = RtlULongLongAdd(v814, (unsigned int)v731, &v803);
            if ( v728 >= 0 )
            {
              v738 = v803;
              if ( (unsigned __int64)v735 < v803 )
              {
                while ( 1 )
                {
                  v728 = RtlULongLongAdd(v737, 4LL, &v803);
                  if ( v728 < 0 )
                    break;
                  if ( v803 > v740 )
                    goto LABEL_1003;
                  v741 = RtlUIntAdd(4LL, *v739, &v780);
                  v728 = v741;
                  if ( v741 >= 0 )
                    v743 = (unsigned int)v780;
                  v851 = v743;
                  if ( v741 < 0 )
                    break;
                  v728 = RtlULongLongAdd(v742, v743, &v817);
                  if ( v728 < 0 )
                    break;
                  v737 = v817;
                  if ( (unsigned __int64)v817 > v738 )
                    goto LABEL_1003;
                  ++v800;
                  if ( (unsigned __int64)v817 >= v738 )
                    goto LABEL_998;
                }
LABEL_1011:
                v509 = v728 | 0x10000000;
                v2 = 0LL;
                goto LABEL_1012;
              }
LABEL_998:
              if ( v737 != (void *)v738 )
              {
LABEL_1003:
                v728 = -1073741811;
                goto LABEL_1011;
              }
              v736 = (void *)v798;
LABEL_1000:
              if ( (_DWORD)v731 )
              {
                v744 = GetProcessHeap();
                v736 = HeapAlloc(v744, 8u, v731);
                v798 = (SIZE_T)v736;
                if ( !v736 )
                {
                  v728 = -1073741801;
                  goto LABEL_1008;
                }
                v728 = 0;
              }
              if ( v735 )
              {
                memcpy_0(v736, v735, v731);
                v736 = (void *)v798;
              }
              *((_QWORD *)&v834 + 1) = v736;
              *(_QWORD *)&v834 = __PAIR64__(v731, v800);
            }
LABEL_1008:
            if ( v728 < 0 || (_DWORD)v792 == (_DWORD)v834 )
              goto LABEL_1011;
          }
        }
      }
    }
    v728 = -1073741762;
    goto LABEL_1011;
  }
LABEL_1013:
  v745 = (void *)v787;
  if ( v787 )
  {
    v746 = GetProcessHeap();
    HeapFree(v746, 0, v745);
    v2 = 0LL;
  }
  v747 = v850;
  if ( v850 )
  {
    v748 = (void *)*((_QWORD *)v850 + 1);
    if ( v748 )
    {
      v749 = GetProcessHeap();
      HeapFree(v749, 0, v748);
      v747[1] = 0LL;
    }
    v750 = (void *)v747[3];
    if ( v750 )
    {
      v751 = GetProcessHeap();
      HeapFree(v751, 0, v750);
      v747[3] = 0LL;
    }
    v752 = (void *)v747[5];
    if ( v752 )
    {
      v753 = GetProcessHeap();
      HeapFree(v753, 0, v752);
      v747[5] = 0LL;
    }
    v754 = GetProcessHeap();
    HeapFree(v754, 0, v747);
    v2 = 0LL;
    v850 = 0LL;
  }
  v755 = v816;
  if ( v816 )
  {
    v756 = GetProcessHeap();
    HeapFree(v756, 0, v755);
    v2 = 0LL;
  }
  v757 = v813;
  if ( v813 )
  {
    v758 = GetProcessHeap();
    HeapFree(v758, 0, v757);
    v2 = 0LL;
  }
  if ( v499 )
  {
    v759 = (void *)*((_QWORD *)v499 + 1);
    if ( v759 )
    {
      v760 = GetProcessHeap();
      HeapFree(v760, 0, v759);
      *((_QWORD *)v499 + 1) = 0LL;
    }
    v761 = (void *)*((_QWORD *)v499 + 3);
    if ( v761 )
    {
      v762 = GetProcessHeap();
      HeapFree(v762, 0, v761);
      *((_QWORD *)v499 + 3) = 0LL;
    }
    v763 = (void *)*((_QWORD *)v499 + 5);
    if ( v763 )
    {
      v764 = GetProcessHeap();
      HeapFree(v764, 0, v763);
      *((_QWORD *)v499 + 5) = 0LL;
    }
    v765 = GetProcessHeap();
    HeapFree(v765, 0, v499);
    v2 = 0LL;
  }
  v766 = v812;
  if ( v812 )
  {
    v767 = GetProcessHeap();
    HeapFree(v767, 0, v766);
    v2 = 0LL;
  }
  if ( v509 >= 0 && (_DWORD)v834 && (v768 = (unsigned int *)*((_QWORD *)&v834 + 1)) != 0LL )
  {
    pcchLength = *((_QWORD *)&v834 + 1);
    if ( (int)RtlULongLongAdd(*((_QWORD *)&v834 + 1), 4LL, &pcchLength) >= 0 )
    {
      v772 = (int *)pcchLength;
      v884 = v770;
      if ( !v770 )
        v772 = 0LL;
      v925 = v772;
      if ( v770 == (_DWORD)v771 )
      {
        v825 = *v772;
        v2 = 0LL;
        if ( v825 >= 0 && v769 > 1 )
        {
          for ( m = v768; (int)RtlULongLongAdd(v768, v771, &m) >= 0 && (int)RtlULongLongAdd(m, *v768, &m) >= 0; v768 = m )
          {
            if ( v773 != -1 )
            {
              if ( (int)RtlULongLongAdd(m, v771, &m) >= 0 )
              {
                v775 = m;
                v914 = v774;
                if ( !v774 )
                  v775 = v2;
                v923 = v775;
                if ( v774 == 8 )
                  v924 = *(_QWORD *)v775;
              }
              goto LABEL_1056;
            }
          }
        }
        goto LABEL_1056;
      }
    }
    v441 = v781;
LABEL_1059:
    v2 = 0LL;
  }
  else
  {
LABEL_1056:
    v441 = v781;
  }
LABEL_679:
  v442 = v782;
LABEL_680:
  *(_QWORD *)&v797 = 0LL;
  v474 = (void *)*((_QWORD *)&v797 + 1);
  if ( *((_QWORD *)&v797 + 1) )
  {
    v475 = GetProcessHeap();
    HeapFree(v475, 0, v474);
    v2 = 0LL;
    *((_QWORD *)&v797 + 1) = 0LL;
  }
  *(_QWORD *)&v834 = 0LL;
  v476 = (void *)*((_QWORD *)&v834 + 1);
  if ( *((_QWORD *)&v834 + 1) )
  {
    v477 = GetProcessHeap();
    HeapFree(v477, 0, v476);
    v2 = 0LL;
    *((_QWORD *)&v834 + 1) = 0LL;
  }
  if ( v441 )
  {
    v478 = GetProcessHeap();
    HeapFree(v478, 0, v441);
    v2 = 0LL;
  }
  if ( v442 )
  {
    v479 = GetProcessHeap();
    HeapFree(v479, 0, v442);
    v2 = 0LL;
  }
LABEL_453:
  v5 = v2;
  v372 = v847;
  v913 = v846;
  v841 = v4;
LABEL_454:
  if ( v5 != v2 )
  {
    LocalFree(v5);
    v4 = v841;
    v2 = 0LL;
  }
  if ( v18 < (int)v2 )
  {
    switch ( v18 )
    {
      case -805306316:
        v18 = -1073418222;
        goto LABEL_459;
      case -805306139:
      case -1073425151:
        v18 = -1073418201;
        break;
      case -805306306:
        v18 = -1073418200;
        goto LABEL_459;
    }
    goto LABEL_1070;
  }
LABEL_457:
  if ( v372 == 4 )
  {
    v18 = v852;
    v927 = *v4;
    goto LABEL_459;
  }
LABEL_1072:
  v18 = -1073418210;
LABEL_459:
  if ( v4 != v2 )
  {
    LocalFree(v4);
    LODWORD(v2) = 0;
    v841 = 0LL;
  }
  v373 = v926;
  v374 = (char)v2;
  v375 = (char)v2;
  if ( v18 >= (int)v2 )
    v373 = v927;
  v376 = (unsigned int)v2;
  v926 = v373;
  if ( v18 >= (int)v2 && v373 - 1 <= 3 )
  {
    v374 = 1;
    LicensePolicyValueDWORD = CDesktopWatermark::s_GetLicensePolicyValueDWORD(
                                &v926,
                                L"Security-SPP-Reserved-TBLRemainingTime");
    LOWORD(v2) = 0;
    if ( LicensePolicyValueDWORD >= 0 )
    {
      if ( v926 )
      {
        v376 = v926;
        v379 = CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v926, L"Security-SPP-Reserved-TBLState");
        LOWORD(v2) = 0;
        if ( v379 >= 0 )
        {
          if ( v926 == 3 )
            v375 = 1;
          v374 = v926 != 1;
        }
        v3 = 0;
      }
    }
  }
  v377 = lpBuffer;
  *lpBuffer = (unsigned __int16)v2;
  if ( v374 != (_BYTE)v2 )
  {
    if ( v3 == (_BYTE)v2 )
    {
      v380 = v375 != 0;
      if ( v376 >= 0x5A0 )
      {
        v381 = 33113;
        v382 = (v376 + 720) / 0x5A0;
      }
      else
      {
        v381 = 33114;
        v382 = v376 / 0x3C;
      }
      Buffer[0] = (unsigned __int16)v2;
      LoadStringW(g_hinst, v380 + 33115, Buffer, 128);
      v928[0] = 0;
      LoadStringW(g_hinst, v381, v928, 128);
      StringCchPrintfW(v377, 0x80uLL, Buffer, v382, v928);
    }
    else
    {
      LoadStringW(g_hinst, 0x8158u, v377, 128);
    }
  }
}
