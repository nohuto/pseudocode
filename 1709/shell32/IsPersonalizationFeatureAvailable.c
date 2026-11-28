/*
 * XREFs of IsPersonalizationFeatureAvailable @ 0x18043FCDC
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804456D8 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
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

char IsPersonalizationFeatureAvailable()
{
  char v0; // di
  HLOCAL v1; // rax
  int v2; // esi
  void *v3; // r12
  void *v4; // r14
  HANDLE ProcessHeap; // rax
  void *v6; // rax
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
  int v47; // eax
  int v48; // edx
  int *v49; // r9
  int v50; // eax
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  _DWORD *v54; // r9
  void *v55; // rcx
  __int64 v56; // r13
  int v57; // eax
  int v58; // edx
  int *v59; // r9
  int v60; // eax
  __int64 v61; // rcx
  unsigned __int64 v62; // r9
  unsigned int v63; // r10d
  int v64; // r11d
  __int64 v65; // rdx
  unsigned int *v66; // r9
  void *v67; // rcx
  int v68; // eax
  size_t v69; // rdx
  int *v70; // r9
  int v71; // eax
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  void *v76; // rbx
  HANDLE v77; // rax
  void *v78; // rbx
  HANDLE v79; // rax
  HANDLE v80; // rax
  HANDLE v81; // rax
  void *v82; // r15
  void *v83; // r14
  HANDLE v84; // rax
  void *v85; // rax
  void *v86; // r12
  size_t v87; // r14
  HANDLE v88; // rax
  void *v89; // rax
  void *v90; // r13
  unsigned int v91; // r15d
  unsigned int v92; // r11d
  int v93; // eax
  unsigned int v94; // r11d
  int v95; // r9d
  int v96; // eax
  unsigned int v97; // r11d
  int v98; // r9d
  int v99; // eax
  int v100; // r9d
  unsigned int v101; // ebx
  HANDLE v102; // rax
  void *v103; // rax
  unsigned int *v104; // r9
  unsigned int v105; // r11d
  _DWORD *v106; // rcx
  int v107; // r9d
  _QWORD *v108; // rax
  int v109; // eax
  int v110; // edx
  int v111; // ebx
  int *v112; // r9
  int v113; // eax
  unsigned __int64 v114; // r9
  unsigned int v115; // r10d
  _DWORD *v116; // r9
  __int64 v117; // r11
  void *v118; // rcx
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
  int v129; // edx
  int *v130; // r9
  int v131; // eax
  unsigned __int64 v132; // r9
  unsigned int v133; // r10d
  int v134; // r11d
  _DWORD *v135; // r9
  _DWORD *v136; // rcx
  int v137; // eax
  unsigned int v138; // ecx
  int v139; // r10d
  int v140; // eax
  unsigned int v141; // r10d
  int v142; // r9d
  int v143; // eax
  int v144; // r9d
  int v145; // eax
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  size_t v152; // rbx
  unsigned int v153; // r15d
  _DWORD *v154; // r13
  int v155; // r12d
  int v156; // esi
  unsigned int v157; // eax
  unsigned int v158; // ebx
  HANDLE v159; // rax
  _DWORD *v160; // rbx
  __int64 v161; // rdx
  void *v162; // rcx
  HANDLE v163; // rax
  _QWORD *v164; // r14
  int v165; // esi
  unsigned __int64 v166; // rsi
  _BYTE *v167; // rax
  char *v168; // r13
  unsigned __int8 v169; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v171; // r11
  int v172; // ebx
  _BYTE *v173; // r15
  unsigned int v174; // r8d
  int v175; // r9d
  int v176; // ebx
  int v177; // r10d
  char v178; // r8
  int v179; // eax
  unsigned int v180; // ebx
  int v181; // eax
  int v182; // eax
  unsigned __int64 v183; // r12
  int v184; // r14d
  unsigned __int8 *v185; // rsi
  int v186; // r13d
  _BYTE *v187; // r15
  int v188; // r11d
  int v189; // r10d
  int v190; // eax
  int v191; // r11d
  int v192; // r10d
  int v193; // ebx
  unsigned int v194; // r9d
  int v195; // ebx
  int v196; // r9d
  int v197; // ebx
  unsigned int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  int v201; // ebx
  int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  unsigned int v205; // ebx
  unsigned int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  unsigned int v215; // ebx
  int v216; // eax
  int v217; // eax
  unsigned int v218; // esi
  HANDLE v219; // rax
  _DWORD *v220; // rax
  _DWORD *v221; // rbx
  HANDLE v222; // rax
  void *v223; // rax
  HANDLE v224; // rax
  _OWORD *v225; // rax
  HANDLE v226; // rax
  _QWORD *v227; // rax
  void *v228; // r15
  HANDLE v229; // rax
  void *v230; // r15
  HANDLE v231; // rax
  void *v232; // r15
  HANDLE v233; // rax
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  void *v241; // rbx
  HANDLE v242; // rax
  HANDLE v243; // rax
  const void **v244; // r14
  int v245; // esi
  unsigned int v246; // eax
  unsigned int v247; // ebx
  HANDLE v248; // rax
  _DWORD *v249; // rbx
  void *v250; // rcx
  void *v251; // rcx
  HANDLE v252; // rax
  int v253; // ebx
  int v254; // eax
  int v255; // ecx
  unsigned int v256; // eax
  int v257; // eax
  unsigned int v258; // r9d
  unsigned int *v259; // rcx
  unsigned int v260; // r14d
  int v261; // r10d
  int v262; // r10d
  unsigned __int64 v263; // rax
  unsigned int *v264; // rcx
  unsigned int v265; // r14d
  int v266; // r9d
  int v267; // r10d
  int v268; // r10d
  unsigned __int64 v269; // rax
  int v270; // r11d
  unsigned int v271; // eax
  unsigned int v272; // ebx
  HANDLE v273; // rax
  unsigned int *v274; // rax
  unsigned int *v275; // rbx
  signed int LastError; // eax
  unsigned int v277; // edx
  FARPROC ProcAddress; // rax
  int v279; // eax
  signed int v280; // esi
  _DWORD *v281; // r14
  DirectUI *v282; // rbx
  SIZE_T v283; // r13
  unsigned __int64 v284; // r14
  unsigned __int64 v285; // r8
  unsigned int v286; // ecx
  unsigned int v287; // r10d
  unsigned __int64 v288; // r15
  unsigned int v289; // eax
  unsigned int v290; // r8d
  unsigned __int64 v291; // rcx
  unsigned __int64 v292; // rax
  unsigned int v293; // eax
  unsigned int v294; // r9d
  SIZE_T v295; // r12
  SIZE_T v296; // r8
  unsigned int v297; // eax
  unsigned int v298; // ecx
  unsigned int v299; // eax
  int v300; // r8d
  HANDLE v301; // rax
  _QWORD *v302; // rax
  _QWORD *v303; // rbx
  HANDLE v304; // rax
  void *v305; // rax
  HANDLE v306; // rax
  size_t v307; // rsi
  void *v308; // rax
  const void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // r14
  HANDLE v313; // rax
  void *v314; // r14
  HANDLE v315; // rax
  void *v316; // r14
  HANDLE v317; // rax
  HANDLE v318; // rax
  _QWORD *v319; // rbx
  void *v320; // r14
  HANDLE v321; // rax
  void *v322; // r14
  HANDLE v323; // rax
  void *v324; // r14
  HANDLE v325; // rax
  HANDLE v326; // rax
  unsigned __int8 *v327; // rsi
  __int64 v328; // r14
  SIZE_T v329; // r14
  DirectUI *v330; // rax
  void *v331; // rdx
  DirectUI *v332; // r15
  unsigned __int8 *v333; // r11
  DirectUI *v334; // rbx
  unsigned int v335; // esi
  int v336; // r9d
  int v337; // r13d
  int v338; // r10d
  char v339; // r8
  int v340; // eax
  unsigned int v341; // r8d
  int v342; // eax
  int v343; // eax
  int v344; // r8d
  SIZE_T v345; // r12
  _BYTE *v346; // r15
  unsigned __int8 *v347; // r14
  int v348; // ebx
  int v349; // r11d
  int v350; // eax
  unsigned int v351; // ebx
  int v352; // esi
  int v353; // r11d
  unsigned int v354; // r9d
  int v355; // esi
  unsigned int v356; // r9d
  int v357; // esi
  int v358; // r9d
  unsigned int v359; // esi
  int v360; // r9d
  int v361; // esi
  int v362; // r9d
  unsigned int v363; // esi
  int v364; // r9d
  int v365; // esi
  unsigned int v366; // r10d
  int v367; // esi
  int v368; // r10d
  int v369; // esi
  int v370; // r10d
  unsigned int v371; // r8d
  int v372; // r10d
  int v373; // r8d
  int v374; // r10d
  unsigned int v375; // r8d
  int v376; // r10d
  unsigned int v377; // ecx
  SIZE_T j; // rax
  int v379; // esi
  HANDLE v380; // rax
  int v381; // edx
  int v382; // esi
  __int64 v383; // rdx
  unsigned int v384; // r10d
  SIZE_T v385; // r15
  int v386; // edx
  __int64 v387; // r9
  void *v388; // rbx
  void *v389; // r12
  unsigned int v390; // r13d
  SIZE_T v391; // r9
  SIZE_T v392; // r11
  int *v393; // r9
  SIZE_T v394; // r11
  int v395; // eax
  unsigned __int64 v396; // r9
  unsigned int v397; // r10d
  HANDLE v398; // rax
  void *v399; // r14
  HANDLE v400; // rax
  _QWORD *v401; // r14
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  _QWORD *v413; // r14
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  int v423; // r9d
  int *v424; // rax
  LPVOID v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r9d
  _QWORD *v429; // rax
  LPVOID v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r9d
  _DWORD *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r10d
  int v437; // r9d
  int v438; // r10d
  const void *v439; // rbx
  LPVOID v440; // rcx
  unsigned int v441; // r11d
  int v442; // r9d
  int v443; // r9d
  _DWORD *v444; // rax
  unsigned int *v445; // rcx
  unsigned int v446; // r14d
  unsigned int v447; // r10d
  unsigned int v448; // r11d
  int v449; // r9d
  int v450; // r9d
  _DWORD *v451; // rax
  int v452; // ecx
  int *v453; // r10
  unsigned __int64 v454; // r10
  unsigned int v455; // r9d
  int v456; // r11d
  int v457; // ebx
  _DWORD *v458; // r10
  void *v459; // rcx
  unsigned int v460; // r11d
  int *v461; // r10
  unsigned __int64 v462; // r10
  unsigned int v463; // r9d
  int v464; // r11d
  int v465; // ebx
  unsigned int *v466; // r10
  void *v467; // rcx
  unsigned int v468; // r11d
  int *v469; // r10
  unsigned __int64 v470; // r10
  unsigned int v471; // r9d
  int v472; // r11d
  _DWORD *v473; // r10
  _QWORD *v474; // rax
  unsigned int v475; // ecx
  unsigned int v476; // r9d
  unsigned int v477; // r12d
  unsigned int *v478; // r13
  _QWORD *v479; // r15
  int v480; // ebx
  void *v481; // r9
  unsigned int v482; // eax
  unsigned int v483; // ebx
  HANDLE v484; // rax
  _DWORD *v485; // r14
  __int64 v486; // rdx
  size_t v487; // rcx
  HANDLE v488; // rax
  int v489; // ebx
  int v490; // ebx
  SIZE_T v491; // r14
  _BYTE *v492; // rax
  unsigned __int8 *v493; // r13
  unsigned __int8 v494; // dl
  unsigned __int64 k; // rcx
  int v496; // ebx
  _BYTE *v497; // r11
  unsigned int v498; // r8d
  int v499; // r9d
  int v500; // ebx
  int v501; // r12d
  int v502; // r10d
  char v503; // r8
  int v504; // eax
  unsigned int v505; // ebx
  int v506; // eax
  int v507; // eax
  SIZE_T v508; // r12
  int v509; // r15d
  _BYTE *v510; // rdi
  int v511; // r14d
  unsigned __int8 *v512; // r13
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
  int v541; // eax
  int v542; // eax
  void *v543; // rbx
  unsigned int v544; // r12d
  HANDLE v545; // rax
  _DWORD *v546; // rax
  _DWORD *v547; // r14
  HANDLE v548; // rax
  void *v549; // rax
  HANDLE v550; // rax
  _OWORD *v551; // rax
  HANDLE v552; // rax
  _QWORD *v553; // rax
  void *v554; // r12
  HANDLE v555; // rax
  void *v556; // r12
  HANDLE v557; // rax
  void *v558; // r12
  HANDLE v559; // rax
  HANDLE v560; // rax
  void *v561; // r14
  HANDLE v562; // rax
  void *v563; // r14
  HANDLE v564; // rax
  void *v565; // r14
  HANDLE v566; // rax
  void *v567; // r14
  HANDLE v568; // rax
  HANDLE v569; // rax
  const void **v570; // r14
  int v571; // ebx
  unsigned int v572; // eax
  unsigned int v573; // ebx
  HANDLE v574; // rax
  _DWORD *v575; // r15
  void *v576; // rcx
  void *v577; // rcx
  HANDLE v578; // rax
  int v579; // r14d
  int v580; // eax
  int v581; // ecx
  unsigned int v582; // eax
  int v583; // eax
  unsigned int v584; // r9d
  unsigned int *v585; // rcx
  unsigned int v586; // r15d
  int v587; // r10d
  int v588; // r10d
  unsigned __int64 v589; // rax
  unsigned int *v590; // rcx
  unsigned int v591; // r15d
  int v592; // r9d
  int v593; // r10d
  int v594; // r10d
  unsigned __int64 v595; // rax
  int v596; // r11d
  unsigned int v597; // eax
  void *v598; // r14
  HANDLE v599; // rax
  _QWORD *v600; // r14
  void *v601; // r12
  HANDLE v602; // rax
  void *v603; // r12
  HANDLE v604; // rax
  void *v605; // r12
  HANDLE v606; // rax
  HANDLE v607; // rax
  void *v608; // r14
  HANDLE v609; // rax
  void *v610; // r14
  HANDLE v611; // rax
  void *v612; // r14
  HANDLE v613; // rax
  void *v614; // r14
  HANDLE v615; // rax
  void *v616; // r14
  HANDLE v617; // rax
  HANDLE v618; // rax
  void *v619; // r14
  HANDLE v620; // rax
  unsigned int *v621; // rbx
  unsigned int v622; // r9d
  int v623; // r10d
  __int64 v624; // r11
  int *v625; // rax
  int v626; // r9d
  unsigned int v627; // ebx
  HANDLE v628; // rax
  unsigned int *v629; // rax
  signed int v630; // eax
  unsigned int v631; // edx
  FARPROC v632; // rax
  int v633; // eax
  signed int v634; // ebx
  unsigned int v635; // r14d
  unsigned int v636; // r10d
  unsigned __int64 v637; // r15
  unsigned __int64 v638; // r8
  unsigned __int64 v639; // rax
  unsigned int v640; // ecx
  unsigned int v641; // r11d
  unsigned __int64 v642; // r12
  unsigned int v643; // eax
  unsigned int v644; // r8d
  unsigned __int64 v645; // rcx
  unsigned __int64 v646; // rax
  unsigned int v647; // eax
  unsigned int v648; // r9d
  SIZE_T v649; // r13
  size_t v650; // r8
  unsigned int v651; // eax
  unsigned int v652; // ecx
  unsigned int v653; // eax
  int v654; // r8d
  HANDLE v655; // rax
  _QWORD *v656; // rax
  size_t v657; // r14
  HANDLE v658; // rax
  size_t v659; // rbx
  void *v660; // rax
  HANDLE v661; // rax
  size_t v662; // rbx
  void *v663; // rax
  const void *v664; // r15
  HANDLE v665; // rax
  void *v666; // rax
  void *v667; // r15
  HANDLE v668; // rax
  void *v669; // r15
  HANDLE v670; // rax
  void *v671; // r15
  HANDLE v672; // rax
  HANDLE v673; // rax
  _QWORD *v674; // r14
  void *v675; // r12
  HANDLE v676; // rax
  void *v677; // r12
  HANDLE v678; // rax
  void *v679; // r12
  HANDLE v680; // rax
  HANDLE v681; // rax
  size_t v682; // rbx
  unsigned int v683; // eax
  unsigned __int64 v684; // r12
  DirectUI *v685; // rax
  unsigned __int64 v686; // rdx
  DirectUI *v687; // r15
  unsigned __int8 *v688; // r11
  DirectUI *v689; // r10
  int v690; // r13d
  int v691; // r8d
  int v692; // r9d
  int v693; // r14d
  int v694; // eax
  unsigned int v695; // r8d
  int v696; // eax
  int v697; // eax
  unsigned __int64 v698; // rax
  int v699; // edi
  _BYTE *v700; // r15
  unsigned __int8 *v701; // r12
  unsigned __int64 v702; // rdx
  int v703; // ebx
  int v704; // r11d
  int v705; // eax
  int v706; // ebx
  int v707; // r14d
  int v708; // r11d
  unsigned int v709; // r9d
  int v710; // r14d
  unsigned int v711; // r9d
  int v712; // r14d
  int v713; // r9d
  unsigned int v714; // r14d
  int v715; // r9d
  int v716; // r14d
  int v717; // r9d
  unsigned int v718; // r14d
  int v719; // r9d
  int v720; // r14d
  unsigned int v721; // r10d
  int v722; // r14d
  int v723; // r10d
  int v724; // r14d
  int v725; // r10d
  unsigned int v726; // r14d
  int v727; // r10d
  int v728; // r14d
  int v729; // r10d
  unsigned int v730; // r14d
  int v731; // r10d
  int v732; // ecx
  unsigned __int64 m; // rax
  DirectUI *v734; // r14
  int v735; // ebx
  HANDLE v736; // rax
  int v737; // edx
  int v738; // ebx
  __int64 v739; // rdx
  unsigned int v740; // r10d
  SIZE_T v741; // r12
  int v742; // edx
  __int64 v743; // r9
  const void *v744; // r14
  void *v745; // r13
  SIZE_T v746; // r9
  SIZE_T v747; // r11
  int *v748; // r9
  SIZE_T v749; // r11
  int v750; // eax
  unsigned __int64 v751; // r9
  unsigned int v752; // r10d
  HANDLE v753; // rax
  int v754; // r9d
  _QWORD *v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  HANDLE v760; // rax
  HANDLE v761; // rax
  int v762; // ebx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  int v765[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v766; // [rsp+48h] [rbp-C0h]
  void *v767; // [rsp+50h] [rbp-B8h]
  size_t v768; // [rsp+58h] [rbp-B0h] BYREF
  size_t v769; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  int v771; // [rsp+70h] [rbp-98h]
  int v772; // [rsp+74h] [rbp-94h]
  int v773; // [rsp+78h] [rbp-90h]
  int v774; // [rsp+7Ch] [rbp-8Ch]
  int v775; // [rsp+80h] [rbp-88h]
  int v776; // [rsp+84h] [rbp-84h]
  int v777; // [rsp+88h] [rbp-80h]
  unsigned int v778; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v779; // [rsp+90h] [rbp-78h]
  void *v780; // [rsp+98h] [rbp-70h] BYREF
  void *v781; // [rsp+A0h] [rbp-68h] BYREF
  size_t v782; // [rsp+A8h] [rbp-60h] BYREF
  void *v783; // [rsp+B0h] [rbp-58h]
  void *v784; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v785; // [rsp+C0h] [rbp-48h] BYREF
  void *v786; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v787; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v788; // [rsp+D8h] [rbp-30h]
  unsigned int v789; // [rsp+DCh] [rbp-2Ch]
  int v790; // [rsp+E0h] [rbp-28h]
  SIZE_T v791; // [rsp+E8h] [rbp-20h] BYREF
  size_t pcchLength; // [rsp+F0h] [rbp-18h] BYREF
  int v793; // [rsp+F8h] [rbp-10h]
  unsigned int v794; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v795; // [rsp+100h] [rbp-8h] BYREF
  int v796; // [rsp+104h] [rbp-4h]
  unsigned int v797; // [rsp+108h] [rbp+0h]
  unsigned int v798; // [rsp+10Ch] [rbp+4h]
  unsigned __int64 v799; // [rsp+110h] [rbp+8h]
  LPVOID v800; // [rsp+118h] [rbp+10h]
  void *v801; // [rsp+120h] [rbp+18h] BYREF
  int v802; // [rsp+128h] [rbp+20h]
  int v803; // [rsp+12Ch] [rbp+24h]
  int v804; // [rsp+130h] [rbp+28h]
  int v805; // [rsp+134h] [rbp+2Ch]
  int v806; // [rsp+138h] [rbp+30h]
  int v807; // [rsp+13Ch] [rbp+34h]
  unsigned int v808; // [rsp+140h] [rbp+38h] BYREF
  int v809; // [rsp+144h] [rbp+3Ch]
  int v810; // [rsp+148h] [rbp+40h]
  unsigned int v811; // [rsp+14Ch] [rbp+44h]
  unsigned int v812; // [rsp+150h] [rbp+48h] BYREF
  LPVOID v813; // [rsp+158h] [rbp+50h]
  int v814; // [rsp+160h] [rbp+58h]
  int v815; // [rsp+168h] [rbp+60h]
  int v816; // [rsp+16Ch] [rbp+64h]
  int v817; // [rsp+170h] [rbp+68h]
  unsigned int v818; // [rsp+174h] [rbp+6Ch]
  DirectUI *v819; // [rsp+178h] [rbp+70h]
  DirectUI *v820; // [rsp+180h] [rbp+78h]
  LPVOID v821; // [rsp+188h] [rbp+80h]
  unsigned int v822; // [rsp+190h] [rbp+88h]
  unsigned int v823; // [rsp+194h] [rbp+8Ch]
  unsigned int v824; // [rsp+198h] [rbp+90h] BYREF
  int v825; // [rsp+19Ch] [rbp+94h]
  unsigned int v826; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v827; // [rsp+1A8h] [rbp+A0h]
  LPVOID v828; // [rsp+1B0h] [rbp+A8h]
  unsigned int v829; // [rsp+1B8h] [rbp+B0h]
  unsigned int v830; // [rsp+1BCh] [rbp+B4h]
  unsigned int v831; // [rsp+1C0h] [rbp+B8h] BYREF
  int v832; // [rsp+1C4h] [rbp+BCh]
  LPVOID v833; // [rsp+1C8h] [rbp+C0h]
  LPVOID v834; // [rsp+1D0h] [rbp+C8h]
  int v835; // [rsp+1D8h] [rbp+D0h]
  int v836; // [rsp+1DCh] [rbp+D4h]
  int v837; // [rsp+1E0h] [rbp+D8h]
  int v838; // [rsp+1E4h] [rbp+DCh]
  int v839; // [rsp+1E8h] [rbp+E0h]
  int v840; // [rsp+1ECh] [rbp+E4h]
  int v841; // [rsp+1F0h] [rbp+E8h]
  int v842; // [rsp+1F8h] [rbp+F0h]
  int v843; // [rsp+200h] [rbp+F8h]
  int v844; // [rsp+204h] [rbp+FCh]
  int v845; // [rsp+208h] [rbp+100h]
  int v846; // [rsp+20Ch] [rbp+104h]
  int v847; // [rsp+210h] [rbp+108h]
  int v848; // [rsp+214h] [rbp+10Ch]
  unsigned int v849; // [rsp+218h] [rbp+110h]
  LPVOID v850; // [rsp+220h] [rbp+118h]
  int *v851; // [rsp+228h] [rbp+120h] BYREF
  int v852; // [rsp+230h] [rbp+128h]
  LPVOID v853; // [rsp+238h] [rbp+130h]
  int v854; // [rsp+240h] [rbp+138h]
  int v855; // [rsp+248h] [rbp+140h]
  int v856; // [rsp+24Ch] [rbp+144h]
  unsigned int v857; // [rsp+250h] [rbp+148h]
  int v858; // [rsp+254h] [rbp+14Ch]
  size_t v859; // [rsp+258h] [rbp+150h]
  unsigned __int64 v860; // [rsp+260h] [rbp+158h]
  unsigned __int64 v861; // [rsp+268h] [rbp+160h]
  void *v862; // [rsp+270h] [rbp+168h]
  unsigned __int64 v863; // [rsp+278h] [rbp+170h]
  SIZE_T v864; // [rsp+280h] [rbp+178h]
  size_t Size; // [rsp+288h] [rbp+180h]
  size_t v866; // [rsp+290h] [rbp+188h]
  unsigned __int64 v867; // [rsp+298h] [rbp+190h]
  size_t v868; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v869; // [rsp+2A8h] [rbp+1A0h]
  int v870; // [rsp+2B0h] [rbp+1A8h]
  unsigned int v871; // [rsp+2B4h] [rbp+1ACh]
  SIZE_T v872; // [rsp+2B8h] [rbp+1B0h]
  __int64 *v873; // [rsp+2C0h] [rbp+1B8h]
  __int64 v874; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v875; // [rsp+2D0h] [rbp+1C8h]
  __int64 v876; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v877; // [rsp+2E0h] [rbp+1D8h]
  unsigned __int64 v878; // [rsp+2E8h] [rbp+1E0h]
  HMODULE phModule; // [rsp+2F0h] [rbp+1E8h] BYREF
  int *v880; // [rsp+2F8h] [rbp+1F0h]
  _QWORD *v881; // [rsp+300h] [rbp+1F8h]
  _DWORD *v882; // [rsp+308h] [rbp+200h]
  const void *v883; // [rsp+310h] [rbp+208h]
  _DWORD *v884; // [rsp+318h] [rbp+210h]
  _DWORD *v885; // [rsp+320h] [rbp+218h]
  __int64 v886; // [rsp+328h] [rbp+220h]
  void *v887; // [rsp+330h] [rbp+228h]
  void *v888; // [rsp+338h] [rbp+230h]
  unsigned __int64 v889; // [rsp+340h] [rbp+238h]
  unsigned __int64 v890; // [rsp+348h] [rbp+240h]
  SIZE_T v891; // [rsp+350h] [rbp+248h]
  __int64 *v892; // [rsp+358h] [rbp+250h]
  __int64 v893; // [rsp+360h] [rbp+258h]
  _OWORD *v894; // [rsp+368h] [rbp+260h]
  __int64 v895; // [rsp+370h] [rbp+268h]
  unsigned __int64 v896; // [rsp+378h] [rbp+270h]
  unsigned __int64 v897; // [rsp+380h] [rbp+278h]
  HMODULE hModule; // [rsp+388h] [rbp+280h] BYREF
  int v899; // [rsp+390h] [rbp+288h]
  void *Src; // [rsp+398h] [rbp+290h]
  void *v901; // [rsp+3A0h] [rbp+298h]
  _QWORD v902[2]; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v903; // [rsp+3B8h] [rbp+2B0h]
  unsigned __int64 v904; // [rsp+3BCh] [rbp+2B4h]
  _QWORD v905[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v906; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v907; // [rsp+3DCh] [rbp+2D4h]
  int *v908; // [rsp+3E8h] [rbp+2E0h]
  _QWORD *v909; // [rsp+3F0h] [rbp+2E8h]
  __int64 v910; // [rsp+3F8h] [rbp+2F0h]
  int v911; // [rsp+400h] [rbp+2F8h]

  v0 = 0;
  v851 = 0LL;
  v803 = 0;
  v825 = 0;
  v801 = 0LL;
  v809 = 0;
  v826 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v801, (__int64)v1);
  v862 = v801;
  if ( v801 )
  {
    v832 = 0;
    v769 = 0LL;
    lpMem = 0LL;
    v3 = 0LL;
    v799 = 0LL;
    v4 = 0LL;
    v800 = 0LL;
    Src = &unk_1805EF7B0;
    v796 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v802 = -1;
    v2 = -1073741801;
    v7 = v6;
    if ( !v6 )
      goto LABEL_100;
    memcpy_0(v6, Src, Size);
    v8 = (unsigned int)Size;
    v3 = v7;
    v766 = v7;
    v866 = 8LL;
    v901 = &unk_1805EF7A0;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v4 = 0LL;
      goto LABEL_100;
    }
    memcpy_0(v10, v901, v866);
    v12 = v866;
    v767 = v11;
    v867 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, v765);
    v14 = v790;
    v2 = v13;
    if ( v13 >= 0 )
      v14 = v765[0];
    v790 = v14;
    if ( v13 < 0 )
      goto LABEL_24;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v2 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_24;
    v17 = RtlUIntAdd(v16, v8, v765);
    v2 = v17;
    if ( v17 >= 0 )
      v18 = v765[0];
    v790 = v18;
    if ( v17 < 0 )
      goto LABEL_24;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v2 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_24;
    v21 = RtlUIntAdd(v20, v12, v765);
    v2 = v21;
    if ( v21 >= 0 )
      v22 = v765[0];
    v790 = v22;
    if ( v21 < 0 )
      goto LABEL_24;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v2 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_24;
    v25 = RtlUIntAdd(v24, v24 + 4, v765);
    v2 = v25;
    if ( v25 >= 0 )
      v26 = v765[0];
    v790 = v26;
    if ( v25 < 0 )
      goto LABEL_24;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v2 = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_24;
    if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
    {
      v2 = -1073741762;
LABEL_24:
      v4 = v11;
LABEL_99:
      v3 = v7;
      goto LABEL_100;
    }
    v30 = RtlUIntAdd(v29, 2 * ((int)pcchLength + 1), v765);
    v2 = v30;
    if ( v30 >= 0 )
      v31 = v765[0];
    v790 = v31;
    if ( v30 < 0 )
      goto LABEL_24;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v2 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_24;
    v34 = RtlUIntAdd(v33, v33, v765);
    v2 = v34;
    if ( v34 >= 0 )
      v35 = v765[0];
    v790 = v35;
    if ( v34 < 0 )
      goto LABEL_24;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v2 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_24;
    v38 = RtlUIntAdd(v37, v37, v765);
    v2 = v38;
    if ( v38 >= 0 )
      v39 = v765[0];
    v790 = v39;
    if ( v38 < 0 )
      goto LABEL_24;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v2 = v40 | 0x10000000;
    if ( v40 < 0 )
      goto LABEL_24;
    HIDWORD(v769) = dwBytes;
    v41 = dwBytes;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v2 = -1073741801;
      goto LABEL_24;
    }
    lpMem = v43;
    LODWORD(v769) = 0;
    v854 = 0;
    v2 = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v786);
    if ( v2 >= 0 )
    {
      if ( v44 + 2 > (unsigned int *)((char *)v44 + HIDWORD(v769)) )
      {
LABEL_41:
        v2 = -1073741789;
        goto LABEL_24;
      }
      v46 = v786;
      *v44 = v45;
      *v46 = v854;
      LODWORD(v769) = v769 + 1;
    }
    if ( v2 < 0 )
      goto LABEL_24;
    if ( (_DWORD)v8 )
    {
      if ( lpMem )
      {
        v49 = (int *)lpMem;
        v768 = (size_t)lpMem;
        if ( (_DWORD)v769 )
        {
          while ( 1 )
          {
            v50 = RtlUIntAdd(4u, *v49, v765);
            v2 = v50;
            if ( v50 >= 0 )
              v52 = v765[0];
            v816 = v52;
            if ( v50 < 0 )
              break;
            v2 = RtlULongLongAdd(v51, v52, &v768);
            if ( v2 < 0 )
              break;
            v49 = (int *)v768;
            if ( v53 + 1 >= (unsigned int)v769 )
              goto LABEL_57;
          }
        }
        else
        {
LABEL_57:
          v2 = RtlULongLongAdd((unsigned __int64)v49, 4LL, &v786);
          if ( v2 >= 0 )
          {
            if ( (char *)v54 + v8 + 4 > (char *)lpMem + HIDWORD(v769) )
              goto LABEL_41;
            v55 = v786;
            *v54 = v8;
            memcpy_0(v55, v7, v8);
            LODWORD(v769) = v769 + 1;
          }
        }
      }
      else
      {
        v47 = RtlUIntAdd(v45, v8, v765);
        v48 = v816;
        v2 = v47;
        if ( v47 >= 0 )
          v48 = v765[0];
        v816 = v48;
        if ( v47 >= 0 )
        {
          v2 = RtlUIntAdd(HIDWORD(v769), v48, (_DWORD *)&v769 + 1);
          if ( v2 >= 0 )
          {
            LODWORD(v769) = v769 + 1;
            goto LABEL_62;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_24;
LABEL_62:
    if ( v12 )
    {
      if ( !lpMem )
      {
        v56 = 4LL;
        v57 = RtlUIntAdd(4u, v12, v765);
        v58 = v817;
        v2 = v57;
        if ( v57 >= 0 )
          v58 = v765[0];
        v817 = v58;
        if ( v57 >= 0 )
        {
          v2 = RtlUIntAdd(HIDWORD(v769), v58, (_DWORD *)&v769 + 1);
          if ( v2 >= 0 )
          {
            LODWORD(v769) = v769 + 1;
LABEL_83:
            v869 = v867;
            if ( lpMem )
            {
              v70 = (int *)lpMem;
              v768 = (size_t)lpMem;
              if ( (_DWORD)v769 )
              {
                while ( 1 )
                {
                  v71 = RtlUIntAdd(v56, *v70, v765);
                  v2 = v71;
                  if ( v71 >= 0 )
                    v73 = v765[0];
                  v818 = v73;
                  if ( v71 < 0 )
                    break;
                  v2 = RtlULongLongAdd(v72, v73, &v768);
                  if ( v2 < 0 )
                    break;
                  v70 = (int *)v768;
                  if ( v74 + 1 >= (unsigned int)v769 )
                    goto LABEL_95;
                }
              }
              else
              {
LABEL_95:
                v2 = RtlULongLongAdd((unsigned __int64)v70, v56, &v786);
                if ( v2 >= 0 )
                {
                  if ( v75 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v769)) )
                  {
                    v2 = -1073741789;
                    goto LABEL_98;
                  }
                  v108 = v786;
                  *v75 = 8;
                  *v108 = v869;
                  LODWORD(v769) = v769 + 1;
                }
              }
            }
            else
            {
              v68 = RtlUIntAdd(v56, 8, v765);
              v69 = v818;
              v2 = v68;
              if ( v68 >= 0 )
                v69 = (unsigned int)v765[0];
              v818 = v69;
              if ( v68 >= 0 )
              {
                v2 = RtlUIntAdd(HIDWORD(v769), v69, (_DWORD *)&v769 + 1);
                if ( v2 >= 0 )
                {
                  LODWORD(v769) = v769 + 1;
                  goto LABEL_130;
                }
              }
            }
            if ( v2 >= 0 )
            {
LABEL_130:
              if ( StringCchLengthW(L"Personalization-Enabled", v69, &v768) < 0 )
              {
                v2 = -1073741762;
                goto LABEL_98;
              }
              v2 = RtlULongLongAdd(v768, 1LL, &v768);
              if ( v2 >= 0 )
              {
                if ( 2 * (_DWORD)v768 )
                {
                  if ( lpMem )
                  {
                    v111 = 0;
                    v112 = (int *)lpMem;
                    v768 = (size_t)lpMem;
                    if ( (_DWORD)v769 )
                    {
                      while ( 1 )
                      {
                        v113 = RtlUIntAdd(v56, *v112, v765);
                        v2 = v113;
                        if ( v113 >= 0 )
                          v115 = v765[0];
                        v804 = v115;
                        if ( v113 < 0 )
                          break;
                        v2 = RtlULongLongAdd(v114, v115, &v768);
                        if ( v2 < 0 )
                          break;
                        v112 = (int *)v768;
                        if ( ++v111 >= (unsigned int)v769 )
                          goto LABEL_146;
                      }
                    }
                    else
                    {
LABEL_146:
                      v2 = RtlULongLongAdd((unsigned __int64)v112, v56, &v786);
                      if ( v2 >= 0 )
                      {
                        if ( (char *)v116 + v117 + 4 <= (char *)lpMem + HIDWORD(v769) )
                        {
                          v118 = v786;
                          *v116 = v117;
                          memcpy_0(v118, L"Personalization-Enabled", (unsigned int)v117);
                          LODWORD(v769) = v769 + 1;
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
                    v109 = RtlUIntAdd(v56, 2 * (int)v768, v765);
                    v110 = v804;
                    v2 = v109;
                    if ( v109 >= 0 )
                      v110 = v765[0];
                    v804 = v110;
                    if ( v109 >= 0 )
                    {
                      v2 = RtlUIntAdd(HIDWORD(v769), v110, (_DWORD *)&v769 + 1);
                      if ( v2 >= 0 )
                      {
                        LODWORD(v769) = v769 + 1;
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
                goto LABEL_98;
              v852 = v809;
              if ( lpMem )
              {
                v121 = (int *)lpMem;
                v768 = (size_t)lpMem;
                if ( (_DWORD)v769 )
                {
                  while ( 1 )
                  {
                    v122 = RtlUIntAdd(v56, *v121, v765);
                    v2 = v122;
                    if ( v122 >= 0 )
                      v124 = v765[0];
                    v805 = v124;
                    if ( v122 < 0 )
                      break;
                    v2 = RtlULongLongAdd(v123, v124, &v768);
                    if ( v2 < 0 )
                      break;
                    v121 = (int *)v768;
                    if ( v125 + 1 >= (unsigned int)v769 )
                      goto LABEL_164;
                  }
                }
                else
                {
LABEL_164:
                  v2 = RtlULongLongAdd((unsigned __int64)v121, v56, &v786);
                  if ( v2 >= 0 )
                  {
                    if ( v126 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v769)) )
                      goto LABEL_166;
                    v127 = v786;
                    *v126 = v56;
                    *v127 = v852;
                    LODWORD(v769) = v769 + 1;
                  }
                }
              }
              else
              {
                v119 = RtlUIntAdd(v56, v56, v765);
                v120 = v805;
                v2 = v119;
                if ( v119 >= 0 )
                  v120 = v765[0];
                v805 = v120;
                if ( v119 >= 0 )
                {
                  v2 = RtlUIntAdd(HIDWORD(v769), v120, (_DWORD *)&v769 + 1);
                  if ( v2 >= 0 )
                  {
                    LODWORD(v769) = v769 + 1;
LABEL_169:
                    v814 = v56;
                    if ( !lpMem )
                    {
                      v128 = RtlUIntAdd(v56, v56, v765);
                      v129 = v806;
                      v2 = v128;
                      if ( v128 >= 0 )
                        v129 = v765[0];
                      v806 = v129;
                      if ( v128 >= 0 )
                      {
                        v2 = RtlUIntAdd(HIDWORD(v769), v129, (_DWORD *)&v769 + 1);
                        if ( v2 >= 0 )
                        {
                          LODWORD(v769) = v769 + 1;
                          goto LABEL_185;
                        }
                      }
LABEL_184:
                      if ( v2 < 0 )
                        goto LABEL_98;
LABEL_185:
                      v137 = RtlUIntAdd(v56, v56, v765);
                      v139 = v793;
                      v2 = v137;
                      if ( v137 >= 0 )
                        v139 = v765[0];
                      v793 = v139;
                      if ( v137 < 0 )
                        goto LABEL_210;
                      LODWORD(dwBytes) = v139;
                      v140 = RtlUIntAdd(v138, 8, v765);
                      v142 = v141;
                      v2 = v140;
                      if ( v140 >= 0 )
                        v142 = v765[0];
                      v793 = v142;
                      if ( v140 < 0 )
                        goto LABEL_210;
                      v2 = RtlUIntAdd(v141, v142, &dwBytes);
                      if ( v2 < 0 )
                        goto LABEL_210;
                      v143 = RtlUIntAdd(v56, v56, v765);
                      v2 = v143;
                      if ( v143 >= 0 )
                        v144 = v765[0];
                      v793 = v144;
                      if ( v143 < 0 )
                        goto LABEL_210;
                      v2 = RtlUIntAdd(dwBytes, v144, &dwBytes);
                      if ( v2 < 0 )
                        goto LABEL_210;
                      v145 = RtlUIntAdd(v56, v56, v765);
                      v2 = v145;
                      if ( v145 >= 0 )
                        v146 = v765[0];
                      v793 = v146;
                      if ( v145 < 0 )
                        goto LABEL_210;
                      v2 = RtlUIntAdd(dwBytes, v146, &dwBytes);
                      if ( v2 < 0 )
                        goto LABEL_210;
                      v147 = RtlUIntAdd(v56, v56, v765);
                      v2 = v147;
                      if ( v147 >= 0 )
                        v148 = v765[0];
                      v793 = v148;
                      if ( v147 < 0 )
                        goto LABEL_210;
                      v2 = RtlUIntAdd(dwBytes, v148, &dwBytes);
                      if ( v2 < 0 )
                        goto LABEL_210;
                      v149 = RtlUIntAdd(v56, v56, v765);
                      v2 = v149;
                      if ( v149 >= 0 )
                        v150 = v765[0];
                      v793 = v150;
                      if ( v149 < 0 )
                      {
LABEL_210:
                        v151 = v814;
                      }
                      else
                      {
                        v2 = RtlUIntAdd(dwBytes, v150, &dwBytes);
                        v151 = v814;
                        if ( v2 >= 0 )
                          v151 = dwBytes;
                      }
                      v765[0] = v151;
                      if ( v2 < 0 )
                        goto LABEL_98;
                      v152 = 0LL;
                      v833 = 0LL;
                      v768 = 0LL;
                      v153 = 0;
                      v154 = 0LL;
                      v821 = 0LL;
                      v155 = 0;
                      pcchLength = 0LL;
                      v788 = 0;
                      v813 = 0LL;
                      v787 = 0LL;
                      v798 = 0;
                      v863 = __rdtsc();
                      v794 = 8;
                      v156 = RtlUIntAdd(8u, SHIDWORD(v769), &v794);
                      if ( v156 >= 0 )
                      {
                        v157 = (v794 + 7) & 0xFFFFFFF8;
                        if ( v157 >= v794 )
                        {
                          v794 = (v794 + 7) & 0xFFFFFFF8;
                          v158 = v157;
                          v159 = GetProcessHeap();
                          v160 = HeapAlloc(v159, 8u, v158);
                          if ( v160 )
                          {
                            *v160 = v769;
                            v784 = v160;
                            v156 = RtlULongLongAdd((unsigned __int64)v160, 4LL, &v784);
                            if ( v156 >= 0 )
                            {
                              v162 = v784;
                              *(_DWORD *)v784 = HIDWORD(v769);
                              v156 = RtlULongLongAdd((unsigned __int64)v162, v161, &v784);
                              if ( v156 >= 0 )
                              {
                                *(_QWORD *)((char *)v160 + v794 - 8) = v863;
                                memcpy_0(v784, lpMem, HIDWORD(v769));
                                v153 = v794;
                                v768 = (size_t)v160;
                                v160 = 0LL;
                              }
                            }
                            if ( v160 )
                            {
                              v163 = GetProcessHeap();
                              HeapFree(v163, 0, v160);
                            }
                            v152 = v768;
                          }
                          else
                          {
                            v156 = -1073741801;
                            v152 = 0LL;
                          }
                        }
                        else
                        {
                          v156 = -1073741675;
                        }
                      }
                      v2 = v156 | 0x10000000;
                      if ( v2 >= 0 )
                      {
                        v873 = 0LL;
                        v164 = 0LL;
                        v874 = 0LL;
                        v875 = 0LL;
                        v876 = 0LL;
                        v853 = 0LL;
                        v872 = 0LL;
                        if ( v152 )
                        {
                          v166 = v153;
                          v784 = (void *)v153;
                          if ( v153
                            && (v785 = v153 + 8LL,
                                v167 = DirectUI::HAlloc((DirectUI *)v785),
                                v791 = (SIZE_T)v167,
                                (v168 = v167) != 0LL) )
                          {
                            v169 = 0;
                            for ( i = 0LL; i < v153; ++i )
                              v169 ^= *(_BYTE *)(i + v152);
                            v171 = (unsigned __int8 *)v152;
                            v778 = 0;
                            v172 = -1;
                            LODWORD(dwBytes) = 0;
                            v774 = -1;
                            LODWORD(v780) = 0;
                            v173 = v167;
                            v174 = 0;
                            v175 = v166 & 7;
                            if ( (v166 & 7) != 0 )
                            {
                              LODWORD(v780) = 0;
                              v176 = 0;
                              LODWORD(dwBytes) = 0;
                              v177 = 0;
                              v178 = 56;
                              do
                              {
                                v179 = *v171;
                                if ( v177 >= 4 )
                                  v176 |= v179 << v178;
                                else
                                  v155 |= v179 << (v178 - 32);
                                ++v177;
                                v178 -= 8;
                                ++v171;
                              }
                              while ( v177 < v175 );
                              LODWORD(v780) = v155;
                              LODWORD(dwBytes) = v176;
                              v180 = v176 ^ 0x42F6B18D;
                              v174 = v155 ^ 0xB17A307A;
                              v774 = v180;
                              v778 = v155 ^ 0xB17A307A;
                              v181 = 0;
                              if ( (v166 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v181 >= 4 )
                                  {
                                    v180 = __ROL4__(v180, 8);
                                    *v173 = v180;
                                  }
                                  else
                                  {
                                    v174 = __ROL4__(v174, 8);
                                    *v173 = v174;
                                  }
                                  ++v181;
                                  ++v173;
                                }
                                while ( v181 < v175 );
                                v174 = v778;
                                v180 = v774;
                              }
                              v182 = v175 - 4;
                              if ( v175 - 4 <= 0 )
                              {
                                v172 = 0;
                                v774 = 0;
                                if ( v182 < 0 )
                                {
                                  v174 = v174 >> (-8 * v182) << (-8 * v182);
                                  v778 = v174;
                                }
                              }
                              else
                              {
                                v172 = v180 >> (8 * (4 - v182)) << (8 * (4 - v182));
                                v774 = v172;
                              }
                            }
                            v183 = v166 >> 3;
                            if ( v166 >> 3 )
                            {
                              v184 = dwBytes;
                              v185 = v171 + 2;
                              v186 = (int)v780;
                              v187 = v173 + 7;
                              do
                              {
                                v188 = *(v185 - 1) | (*(v185 - 2) << 8);
                                v189 = v185[2] << 8;
                                v190 = *v185;
                                v185 += 8;
                                v191 = *(v185 - 7) | ((v190 | (v188 << 8)) << 8);
                                v192 = *(v185 - 3) | ((*(v185 - 4) | ((*(v185 - 5) | v189) << 8)) << 8);
                                v193 = v192 ^ v172;
                                v194 = v174 ^ v191 ^ (v193 - 19032) ^ 0xC81ECB17;
                                v195 = (__ROR4__(v194, 7) + 45493 * __ROR4__(v174 ^ v191 ^ (v193 - 19032), 15)) ^ v193;
                                v196 = (51991 * __ROR4__(v195 - 1313519016, 9) - __ROR4__(v195, 10)) ^ v194;
                                v197 = (__ROL4__(v196, 5) + 51230 * __ROL4__(v196 ^ 0xCB17, 4)) ^ v195;
                                v198 = (-937506025 - (v197 ^ 0xB1B54A58)) ^ v196;
                                v199 = (45493 * v198 - (v198 >> 6) - 865822776) ^ v197;
                                v200 = (19032 * (__ROR4__(v199, 15) ^ 0xCB17)) ^ v198;
                                v201 = (51991 * (__ROR4__(~v200, 3) + 51230)) ^ v199;
                                v202 = (v201 + 937486993) ^ v200;
                                v203 = (45493 * (v202 ^ 0xC81E)) ^ __ROR4__(v202, 10) ^ v201;
                                v204 = __ROR4__(v203, 3) ^ (51991 * __ROL4__(v203 ^ 0x4A58, 6)) ^ v202;
                                v205 = (19032 * (__ROR4__(v204, 15) - 51230)) ^ v203;
                                v206 = (v205 >> 15) ^ (19032 * __ROL4__(v205 - 51991, 3)) ^ (v205 >> 1) ^ (19032 * (v205 ^ 0xC81E)) ^ v204;
                                v207 = (45493 * v206 - (v206 >> 13) + 1929740733) ^ v205;
                                v208 = __ROR4__(v207, 11) ^ (51991 * __ROR4__(-1313519016 - v207, 9)) ^ v206;
                                v209 = (v208 + 1313467786) ^ v207;
                                v210 = (19032 * (v209 ^ 0xB1B5) - __ROR4__(v209, 7)) ^ v208;
                                v211 = (45493 * __ROL4__(v210 ^ 0xC81E, 4) - __ROR4__(v210, 16)) ^ v209;
                                v212 = (__ROR4__(v211, 4) + 51991 * __ROR4__(-1313519016 - v211, 10)) ^ v210;
                                v213 = __ROR4__(v212, 9) ^ (51230 * __ROR4__(v212 + 1313519016, 4)) ^ v211;
                                v214 = (19032 * __ROL4__(v213 ^ 0xC81ECB17, 8) - __ROL4__(v213, 2)) ^ v212;
                                v215 = (45493 * __ROR4__(-937506025 - v214, 11) - __ROR4__(v214, 12)) ^ v213;
                                v216 = (v215 >> 8) ^ (51991 * (v215 ^ 0xB1B5)) ^ v214;
                                v778 = v186 ^ v216;
                                v186 = v191;
                                v217 = v215 ^ v184 ^ v216 ^ 0x79AB814F;
                                v184 = v192;
                                v774 = v217;
                                *(v187 - 4) = v778;
                                v778 = __ROR4__(v778, 8);
                                *v187 = v774;
                                v187 += 8;
                                v774 = __ROR4__(v774, 8);
                                *(v187 - 13) = v778;
                                v778 = __ROR4__(v778, 8);
                                *(v187 - 9) = v774;
                                v774 = __ROR4__(v774, 8);
                                *(v187 - 14) = v778;
                                v778 = __ROR4__(v778, 8);
                                *(v187 - 10) = v774;
                                v774 = __ROR4__(v774, 8);
                                *(v187 - 15) = v778;
                                *(v187 - 11) = v774;
                                v174 = __ROR4__(v778, 8);
                                v172 = __ROR4__(v774, 8);
                                v778 = v174;
                                v774 = v172;
                                --v183;
                              }
                              while ( v183 );
                              v166 = (unsigned __int64)v784;
                              v164 = 0LL;
                              v168 = (char *)v791;
                            }
                            *(_QWORD *)&v168[v166] = v169;
                            v218 = v785;
                            v872 = v785;
                            v853 = v168;
                            v873 = &qword_1805EF7A8;
                            v874 = 8LL;
                            v876 = 160LL;
                            v875 = xmmword_1805EF700;
                            v219 = GetProcessHeap();
                            v220 = HeapAlloc(v219, 8u, 0x30uLL);
                            v221 = v220;
                            if ( v220 )
                            {
                              *v220 = v218;
                              v222 = GetProcessHeap();
                              v223 = HeapAlloc(v222, 8u, v218);
                              if ( !v223 )
                                goto LABEL_253;
                              *((_QWORD *)v221 + 1) = v223;
                              memcpy_0(v223, v168, v218);
                              v221[4] = 160;
                              v224 = GetProcessHeap();
                              v225 = HeapAlloc(v224, 8u, 0xA0uLL);
                              if ( !v225 )
                                goto LABEL_253;
                              *((_QWORD *)v221 + 3) = v225;
                              *v225 = xmmword_1805EF700[0];
                              v225[1] = xmmword_1805EF700[1];
                              v225[2] = xmmword_1805EF700[2];
                              v225[3] = xmmword_1805EF700[3];
                              v225[4] = xmmword_1805EF700[4];
                              v225[5] = xmmword_1805EF700[5];
                              v225[6] = xmmword_1805EF700[6];
                              v225[7] = xmmword_1805EF700[7];
                              v225[8] = xmmword_1805EF700[8];
                              v225[9] = xmmword_1805EF700[9];
                              v221[8] = 8;
                              v226 = GetProcessHeap();
                              v227 = HeapAlloc(v226, 8u, 8uLL);
                              if ( v227 )
                              {
                                *((_QWORD *)v221 + 5) = v227;
                                v164 = v221;
                                *v227 = qword_1805EF7A8;
                                v165 = 0;
                                v221 = 0LL;
                              }
                              else
                              {
LABEL_253:
                                v165 = -1073741801;
                              }
                              if ( v221 )
                              {
                                v228 = (void *)*((_QWORD *)v221 + 1);
                                if ( v228 )
                                {
                                  v229 = GetProcessHeap();
                                  HeapFree(v229, 0, v228);
                                  *((_QWORD *)v221 + 1) = 0LL;
                                }
                                v230 = (void *)*((_QWORD *)v221 + 3);
                                if ( v230 )
                                {
                                  v231 = GetProcessHeap();
                                  HeapFree(v231, 0, v230);
                                  *((_QWORD *)v221 + 3) = 0LL;
                                }
                                v232 = (void *)*((_QWORD *)v221 + 5);
                                if ( v232 )
                                {
                                  v233 = GetProcessHeap();
                                  HeapFree(v233, 0, v232);
                                  *((_QWORD *)v221 + 5) = 0LL;
                                }
                                v234 = GetProcessHeap();
                                HeapFree(v234, 0, v221);
                              }
                            }
                            else
                            {
                              v165 = -1073741801;
                            }
                            v155 = 0;
                            if ( v165 >= 0 )
                            {
                              v833 = v164;
                              v164 = 0LL;
                            }
                          }
                          else
                          {
                            v165 = -1073741823;
                          }
                          v235 = v853;
                          if ( v853 )
                          {
                            v236 = GetProcessHeap();
                            HeapFree(v236, 0, v235);
                            v853 = 0LL;
                          }
                          if ( v164 )
                          {
                            v237 = (void *)v164[1];
                            if ( v237 )
                            {
                              v238 = GetProcessHeap();
                              HeapFree(v238, 0, v237);
                              v164[1] = 0LL;
                            }
                            v239 = (void *)v164[3];
                            if ( v239 )
                            {
                              v240 = GetProcessHeap();
                              HeapFree(v240, 0, v239);
                              v164[3] = 0LL;
                            }
                            v241 = (void *)v164[5];
                            if ( v241 )
                            {
                              v242 = GetProcessHeap();
                              HeapFree(v242, 0, v241);
                              v164[5] = 0LL;
                            }
                            v243 = GetProcessHeap();
                            HeapFree(v243, 0, v164);
                          }
                          v154 = 0LL;
                        }
                        else
                        {
                          v165 = -1073741811;
                        }
                        v2 = v165 | 0x10000000;
                        if ( v2 >= 0 )
                        {
                          v244 = (const void **)v833;
                          LODWORD(dwBytes) = 4;
                          v245 = RtlUIntAdd(4u, *(_DWORD *)v833, &dwBytes);
                          if ( v245 < 0
                            || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0)
                            || (v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 4), &dwBytes), v245 < 0)
                            || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0) )
                          {
                            v246 = v807;
                          }
                          else
                          {
                            v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 8), &dwBytes);
                            v246 = v807;
                            if ( v245 >= 0 )
                              v246 = dwBytes;
                            v807 = v246;
                          }
                          if ( v245 >= 0 )
                          {
                            v247 = v246;
                            v248 = GetProcessHeap();
                            v249 = HeapAlloc(v248, 8u, v247);
                            if ( v249 )
                            {
                              *v249 = *(_DWORD *)v244;
                              v781 = v249;
                              v245 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &v781);
                              if ( v245 >= 0 )
                              {
                                memcpy_0(v781, v244[1], *(unsigned int *)v244);
                                v245 = RtlULongLongAdd((unsigned __int64)v781, *(unsigned int *)v244, &v781);
                                if ( v245 >= 0 )
                                {
                                  v250 = v781;
                                  *(_DWORD *)v781 = *((_DWORD *)v244 + 4);
                                  v245 = RtlULongLongAdd((unsigned __int64)v250, 4LL, &v781);
                                  if ( v245 >= 0 )
                                  {
                                    memcpy_0(v781, v244[3], *((unsigned int *)v244 + 4));
                                    v245 = RtlULongLongAdd((unsigned __int64)v781, *((unsigned int *)v244 + 4), &v781);
                                    if ( v245 >= 0 )
                                    {
                                      v251 = v781;
                                      *(_DWORD *)v781 = *((_DWORD *)v244 + 8);
                                      v245 = RtlULongLongAdd((unsigned __int64)v251, 4LL, &v781);
                                      if ( v245 >= 0 )
                                      {
                                        memcpy_0(v781, v244[5], *((unsigned int *)v244 + 8));
                                        v245 = RtlULongLongAdd(
                                                 (unsigned __int64)v781,
                                                 *((unsigned int *)v244 + 8),
                                                 &v781);
                                        if ( v245 >= 0 )
                                        {
                                          v155 = v807;
                                          v154 = v249;
                                          v821 = v249;
                                          v249 = 0LL;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v249 )
                              {
                                v252 = GetProcessHeap();
                                HeapFree(v252, 0, v249);
                              }
                            }
                            else
                            {
                              v245 = -1073741801;
                            }
                          }
                          v2 = v245 | 0x10000000;
                          if ( v2 >= 0 )
                          {
                            v253 = 0;
                            v877 = 0LL;
                            v856 = 0;
                            v855 = 0;
                            v878 = 0LL;
                            v808 = 8;
                            v254 = RtlUIntAdd(8u, v765[0], &v808);
                            v2 = v254 | 0x10000000;
                            if ( v254 >= 0 )
                            {
                              v256 = (v808 + 7) & 0xFFFFFFF8;
                              if ( v256 >= v808 )
                              {
                                v824 = (v808 + 7) & 0xFFFFFFF8;
                                v257 = RtlUIntAdd(v256, v255, &v824);
                                v258 = v823;
                                v2 = v257;
                                if ( v257 >= 0 )
                                  v258 = v824;
                                v823 = v258;
                              }
                              else
                              {
                                v2 = -1073741675;
                              }
                              if ( v2 < 0 )
                                goto LABEL_515;
                              if ( !lpMem || (unsigned int)v769 <= 1 )
                                goto LABEL_309;
                              v259 = (unsigned int *)lpMem;
                              *(_QWORD *)v765 = lpMem;
                              while ( 1 )
                              {
                                v260 = *v259;
                                v2 = RtlULongLongAdd((unsigned __int64)v259, 4LL, v765);
                                if ( v2 < 0 )
                                  break;
                                v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, v260, v765);
                                if ( v2 < 0 )
                                  break;
                                v259 = *(unsigned int **)v765;
                                if ( v261 != -1 )
                                {
                                  v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, 4LL, v765);
                                  if ( v2 >= 0 )
                                  {
                                    v263 = *(_QWORD *)v765;
                                    v855 = v262;
                                    if ( !v262 )
                                      v263 = 0LL;
                                    v877 = v263;
                                  }
                                  break;
                                }
                              }
                              if ( v2 < 0 )
                                goto LABEL_515;
                              if ( (unsigned int)v769 > 2 )
                              {
                                v264 = (unsigned int *)lpMem;
                                *(_QWORD *)v765 = lpMem;
                                while ( 1 )
                                {
                                  v265 = *v264;
                                  v2 = RtlULongLongAdd((unsigned __int64)v264, 4LL, v765);
                                  if ( v2 < 0 )
                                    break;
                                  v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, v265, v765);
                                  if ( v2 < 0 )
                                    break;
                                  v264 = *(unsigned int **)v765;
                                  if ( (unsigned int)(v267 + 1) >= 2 )
                                  {
                                    v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, 4LL, v765);
                                    if ( v2 >= 0 )
                                    {
                                      v269 = *(_QWORD *)v765;
                                      v253 = v268;
                                      if ( !v268 )
                                        v269 = 0LL;
                                      v856 = v268;
                                      v878 = v269;
                                    }
                                    break;
                                  }
                                }
                                if ( v2 < 0 )
                                  goto LABEL_515;
                                LODWORD(dwBytes) = 4;
                                v2 = RtlUIntAdd(4u, v266, &dwBytes);
                                if ( v2 < 0
                                  || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0)
                                  || (v2 = RtlUIntAdd(dwBytes, v270, &dwBytes), v2 < 0)
                                  || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0) )
                                {
                                  v271 = v822;
                                }
                                else
                                {
                                  v2 = RtlUIntAdd(dwBytes, v253, &dwBytes);
                                  v271 = v822;
                                  if ( v2 >= 0 )
                                    v271 = dwBytes;
                                  v822 = v271;
                                }
                                if ( v2 < 0 )
                                  goto LABEL_515;
                                if ( v271 > 0x400000 )
                                {
                                  v2 = -2147418113;
                                  goto LABEL_515;
                                }
                                v788 = v271;
                              }
                              else
                              {
LABEL_309:
                                v2 = -1073741811;
                              }
                            }
                            if ( v2 >= 0 )
                            {
                              v272 = v788;
                              v273 = GetProcessHeap();
                              v274 = (unsigned int *)HeapAlloc(v273, 8u, v272);
                              if ( v274 )
                              {
                                v275 = v274;
                                pcchLength = (size_t)v274;
                                v2 = 0x10000000;
                              }
                              else
                              {
                                v2 = -805306345;
                                v275 = 0LL;
                              }
                              if ( v2 >= 0 )
                              {
                                if ( !v154 || !v275 )
                                {
                                  v2 = -2147024809;
                                  goto LABEL_515;
                                }
                                v904 = v788;
                                v902[0] = v154;
                                v903 = v155;
                                v902[1] = v275;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v279 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v902);
                                  v277 = v788;
                                  v2 = v279 | 0x10000000;
                                  if ( v279 >= 0 )
                                    v277 = v904;
                                  v788 = v277;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v2 = LastError;
                                  if ( LastError > 0 )
                                    v2 = (unsigned __int16)LastError | 0x80070000;
                                  if ( v2 >= 0 )
                                    v2 = -2147467259;
                                  v277 = v788;
                                }
                                if ( v2 == -805306333 )
                                {
                                  v2 = -2147024774;
                                  goto LABEL_515;
                                }
                                if ( v2 >= 0 )
                                {
                                  v784 = 0LL;
                                  if ( v277 >= 4 )
                                  {
                                    v283 = *v275;
                                    v284 = -1LL;
                                    if ( v275 + 1 >= v275 )
                                      v284 = (unsigned __int64)(v275 + 1);
                                    v280 = v275 + 1 < v275 ? 0xC0000095 : 0;
                                    if ( v275 + 1 < v275 )
                                      goto LABEL_365;
                                    if ( v277 - 4 >= (unsigned int)v283 )
                                    {
                                      v285 = -1LL;
                                      if ( v284 + v283 >= v284 )
                                        v285 = v284 + v283;
                                      v280 = v284 + v283 < v284 ? 0xC0000095 : 0;
                                      if ( v284 + v283 < v284 )
                                        goto LABEL_365;
                                      v286 = -1;
                                      if ( (unsigned int)(v283 + 4) >= 4 )
                                        v286 = v283 + 4;
                                      v280 = (unsigned int)v283 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                      if ( (unsigned int)(v283 + 4) < 4 )
                                        goto LABEL_365;
                                      if ( v277 - v286 >= 4 )
                                      {
                                        v287 = *(_DWORD *)v285;
                                        v765[0] = *(_DWORD *)v285;
                                        v288 = -1LL;
                                        if ( v285 + 4 >= v285 )
                                          v288 = v285 + 4;
                                        v280 = v285 + 4 < v285 ? 0xC0000095 : 0;
                                        if ( v285 + 4 < v285 )
                                          goto LABEL_365;
                                        v289 = v286 + 4;
                                        v290 = -1;
                                        if ( v286 + 4 >= v286 )
                                          v290 = v286 + 4;
                                        v280 = v289 < v286 ? 0xC0000095 : 0;
                                        if ( v289 < v286 )
                                          goto LABEL_365;
                                        if ( v277 - v290 >= v287 )
                                        {
                                          v291 = -1LL;
                                          v785 = v287;
                                          v292 = v288 + v287;
                                          if ( v292 >= v288 )
                                            v291 = v288 + v287;
                                          v280 = v292 < v288 ? 0xC0000095 : 0;
                                          if ( v292 < v288 )
                                            goto LABEL_365;
                                          v293 = v287 + v290;
                                          v294 = -1;
                                          if ( v287 + v290 >= v290 )
                                            v294 = v287 + v290;
                                          v280 = v293 < v290 ? 0xC0000095 : 0;
                                          if ( v293 < v290 )
                                            goto LABEL_365;
                                          if ( v277 - v294 >= 4 )
                                          {
                                            v295 = *(unsigned int *)v291;
                                            v296 = -1LL;
                                            if ( v291 + 4 >= v291 )
                                              v296 = v291 + 4;
                                            v280 = v291 + 4 < v291 ? 0xC0000095 : 0;
                                            v791 = v296;
                                            if ( v291 + 4 < v291 )
                                              goto LABEL_365;
                                            v297 = v294 + 4;
                                            v298 = -1;
                                            if ( v294 + 4 >= v294 )
                                              v298 = v294 + 4;
                                            v280 = v297 < v294 ? 0xC0000095 : 0;
                                            if ( v297 < v294 )
                                              goto LABEL_365;
                                            if ( v277 - v298 >= (unsigned int)v295 )
                                            {
                                              v299 = v295 + v298;
                                              v300 = -1;
                                              if ( (unsigned int)v295 + v298 >= v298 )
                                                v300 = v295 + v298;
                                              v280 = v299 < v298 ? 0xC0000095 : 0;
                                              if ( v299 < v298 )
                                                goto LABEL_365;
                                              if ( v277 == v300
                                                && (unsigned int)v283 + (_DWORD)v295 + v287 + 12LL == v277 )
                                              {
                                                v301 = GetProcessHeap();
                                                v302 = HeapAlloc(v301, 8u, 0x30uLL);
                                                v303 = v302;
                                                if ( !v302 )
                                                {
                                                  v280 = -1073741801;
LABEL_430:
                                                  v281 = 0LL;
                                                  if ( v280 >= 0 )
                                                    v281 = v784;
                                                  v813 = v281;
                                                  v319 = 0LL;
                                                  if ( v280 < 0 )
                                                    v319 = v784;
                                                  if ( v319 )
                                                  {
                                                    v320 = (void *)v319[1];
                                                    if ( v320 )
                                                    {
                                                      v321 = GetProcessHeap();
                                                      HeapFree(v321, 0, v320);
                                                      v319[1] = 0LL;
                                                    }
                                                    v322 = (void *)v319[3];
                                                    if ( v322 )
                                                    {
                                                      v323 = GetProcessHeap();
                                                      HeapFree(v323, 0, v322);
                                                      v319[3] = 0LL;
                                                    }
                                                    v324 = (void *)v319[5];
                                                    if ( v324 )
                                                    {
                                                      v325 = GetProcessHeap();
                                                      HeapFree(v325, 0, v324);
                                                      v319[5] = 0LL;
                                                    }
                                                    v326 = GetProcessHeap();
                                                    HeapFree(v326, 0, v319);
                                                    v281 = v813;
                                                  }
LABEL_366:
                                                  v2 = v280 | 0x10000000;
                                                  if ( v2 < 0 )
                                                    goto LABEL_515;
                                                  v864 = 0LL;
                                                  v282 = 0LL;
                                                  v819 = 0LL;
                                                  if ( !v281
                                                    || (v327 = (unsigned __int8 *)*((_QWORD *)v281 + 1),
                                                        (v784 = v327) == 0LL)
                                                    || !*v281 )
                                                  {
                                                    v2 = -805306355;
                                                    goto LABEL_480;
                                                  }
                                                  v328 = (unsigned int)*v281;
                                                  if ( v328 )
                                                  {
                                                    v329 = v328 - 8;
                                                    v785 = v329;
                                                    v330 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v329);
                                                    v791 = (SIZE_T)v330;
                                                    v332 = v330;
                                                    if ( v330 )
                                                    {
                                                      v776 = 0;
                                                      v333 = v327;
                                                      LOBYTE(v331) = 0;
                                                      v334 = v330;
                                                      v335 = 0;
                                                      v336 = v329 & 7;
                                                      if ( (v329 & 7) != 0 )
                                                      {
                                                        v772 = -1;
                                                        v337 = 0;
                                                        LODWORD(v780) = 0;
                                                        v338 = 0;
                                                        v339 = 56;
                                                        do
                                                        {
                                                          v340 = *v333;
                                                          if ( v338 >= 4 )
                                                            v337 |= v340 << v339;
                                                          else
                                                            v335 |= v340 << (v339 - 32);
                                                          ++v338;
                                                          v339 -= 8;
                                                          ++v333;
                                                        }
                                                        while ( v338 < v336 );
                                                        LODWORD(v780) = v335;
                                                        v335 ^= 0x92F65A5u;
                                                        v341 = v337 ^ 0x699A899C;
                                                        v776 = v335;
                                                        v772 = v337 ^ 0x699A899C;
                                                        v342 = 0;
                                                        if ( (v329 & 7) != 0 )
                                                        {
                                                          do
                                                          {
                                                            if ( v342 >= 4 )
                                                            {
                                                              v341 = __ROL4__(v341, 8);
                                                              *(_BYTE *)v334 = v341;
                                                            }
                                                            else
                                                            {
                                                              v335 = __ROL4__(v335, 8);
                                                              *(_BYTE *)v334 = v335;
                                                            }
                                                            ++v342;
                                                            v334 = (DirectUI *)((char *)v334 + 1);
                                                          }
                                                          while ( v342 < v336 );
                                                          v335 = v776;
                                                          v341 = v772;
                                                        }
                                                        v343 = v336 - 4;
                                                        if ( v336 - 4 <= 0 )
                                                        {
                                                          v772 = 0;
                                                          v344 = 0;
                                                          if ( v343 < 0 )
                                                          {
                                                            v335 = v335 >> (-8 * v343) << (-8 * v343);
                                                            v776 = v335;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v344 = v341 >> (8 * (4 - v343)) << (8 * (4 - v343));
                                                          v772 = v344;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        LODWORD(v780) = 0;
                                                        v337 = -1;
                                                        v344 = 0;
                                                        v772 = 0;
                                                      }
                                                      v345 = v329 >> 3;
                                                      if ( v329 >> 3 )
                                                      {
                                                        LODWORD(v331) = (_DWORD)v780;
                                                        v346 = (char *)v334 + 7;
                                                        v347 = v333 + 2;
                                                        do
                                                        {
                                                          v348 = *(v347 - 1) | (*(v347 - 2) << 8);
                                                          v349 = v347[2] << 8;
                                                          v350 = *v347;
                                                          v347 += 8;
                                                          v351 = *(v347 - 7) | ((v350 | (v348 << 8)) << 8);
                                                          v352 = v351 ^ v335;
                                                          v353 = *(v347 - 3) | ((*(v347 - 4) | ((*(v347 - 5) | v349) << 8)) << 8);
                                                          v354 = v344 ^ v353 ^ v352 ^ 0xAC987321;
                                                          v355 = (__ROL4__(v354, 10)
                                                                + 4991 * __ROL4__(v354 + 1419157410, 5)) ^ v352;
                                                          v356 = (43881 * __ROR4__(v355 + 133239679, 9)
                                                                - __ROL4__(v355, 2)) ^ v354;
                                                          v357 = (24670 * v356 - (v356 >> 13) - 123127970) ^ v355;
                                                          v358 = (2033 * __ROL4__(v357 ^ 0xAB69, 6) - __ROL4__(v357, 2)) ^ v356;
                                                          v359 = (133239679 - (v358 ^ 0xAB69605E)) ^ v357;
                                                          v360 = (43881 * (v359 ^ 0x137F)) ^ __ROR4__(v359, 6) ^ v358;
                                                          v361 = (__ROL4__(v360, 2)
                                                                + 24670 * __ROR4__(v360 + 133239679, 15)) ^ v359;
                                                          v362 = (2033 * __ROR4__(v361 + 1419157410, 14)
                                                                - __ROL4__(v361, 8)) ^ v360;
                                                          v363 = __ROR4__(v362, 10) ^ (4991
                                                                                     * __ROR4__(v362 ^ 0xAB69605E, 12)) ^ v361;
                                                          v364 = (v363 >> 10) ^ (43881 * (v363 ^ 0x7F1)) ^ v362;
                                                          v365 = (2033 * (__ROR4__(~v364, 5) + 24670)) ^ v363;
                                                          v366 = v364 ^ (v365 - 2033) ^ 0xAB69605E;
                                                          v367 = ((v366 >> 2)
                                                                + 4991 * __ROL4__(v364 ^ (v365 - 2033) ^ 0xAB6967AF, 2)) ^ v365;
                                                          v368 = (__ROL4__(v367, 7)
                                                                + 43881 * __ROR4__(v367 - 133239679, 6)) ^ v366;
                                                          v369 = (24670 * (v368 ^ 0x137F) + __ROR4__(v368, 9)) ^ v367;
                                                          v370 = (__ROL4__(v369, 7) + 2033 * __ROL4__(v369 ^ 0xAB69, 5)) ^ v368;
                                                          v371 = v369 ^ v370 ^ 0xAC987321;
                                                          v372 = (4991 * (__ROR4__(v371, 3) - 43881)) ^ v370;
                                                          v373 = (24670 * __ROR4__(v372 - 133239679, 1)
                                                                - __ROR4__(v372, 6)) ^ v371;
                                                          v374 = (__ROL4__(v373, 14)
                                                                + 2033 * __ROL4__(v373 - 1419157410, 3)) ^ v372;
                                                          v375 = (4991 * __ROL4__(v374 - 1419157410, 15)
                                                                - __ROR4__(v374, 14)) ^ v373;
                                                          v376 = (v375 >> 3) ^ (43881 * (v375 ^ 0x605E)) ^ v374;
                                                          v772 = v337 ^ v376;
                                                          v337 = v353;
                                                          v377 = (unsigned int)v331 ^ __ROL4__(v376, 2) ^ (24670 * __ROL4__(v376 ^ 0x7F1137F, 4));
                                                          v331 = (void *)v351;
                                                          v776 = v377 ^ v375;
                                                          *(v346 - 4) = v377 ^ v375;
                                                          v776 = __ROR4__(v776, 8);
                                                          *v346 = v772;
                                                          v346 += 8;
                                                          v772 = __ROR4__(v772, 8);
                                                          *(v346 - 13) = v776;
                                                          v776 = __ROR4__(v776, 8);
                                                          *(v346 - 9) = v772;
                                                          v772 = __ROR4__(v772, 8);
                                                          *(v346 - 14) = v776;
                                                          v776 = __ROR4__(v776, 8);
                                                          *(v346 - 10) = v772;
                                                          v772 = __ROR4__(v772, 8);
                                                          *(v346 - 15) = v776;
                                                          *(v346 - 11) = v772;
                                                          v335 = __ROR4__(v776, 8);
                                                          v344 = __ROR4__(v772, 8);
                                                          v776 = v335;
                                                          v772 = v344;
                                                          --v345;
                                                        }
                                                        while ( v345 );
                                                        v329 = v785;
                                                        LOBYTE(v331) = 0;
                                                        v332 = (DirectUI *)v791;
                                                      }
                                                      for ( j = 0LL; j < v329; ++j )
                                                        LOBYTE(v331) = *((_BYTE *)v332 + j) ^ (unsigned __int8)v331;
                                                      if ( (unsigned __int8)v331 == *(_QWORD *)((char *)v784 + v329) )
                                                      {
                                                        v282 = v332;
                                                        v864 = v329;
                                                        v819 = v332;
                                                        v332 = 0LL;
                                                        v379 = 0;
                                                      }
                                                      else
                                                      {
                                                        v282 = v819;
                                                        v379 = -1073425151;
                                                      }
                                                      if ( v332 )
                                                      {
                                                        DirectUI::HFree(v332, v331);
                                                        v282 = v819;
                                                      }
                                                      if ( v379 >= 0 )
                                                      {
                                                        v2 = 0x10000000;
                                                        v787 = v282;
                                                        v282 = 0LL;
                                                        v819 = 0LL;
                                                        v798 = v864;
                                                        goto LABEL_478;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v282 = v819;
                                                    }
                                                  }
                                                  v2 = -805306367;
LABEL_478:
                                                  if ( v282 )
                                                  {
                                                    v380 = GetProcessHeap();
                                                    HeapFree(v380, 0, v282);
                                                    v819 = 0LL;
                                                  }
LABEL_480:
                                                  if ( v2 < 0 )
                                                    goto LABEL_515;
                                                  LODWORD(dwBytes) = 0;
                                                  v784 = v787;
                                                  if ( v798 >= 4 )
                                                  {
                                                    LODWORD(v781) = *(_DWORD *)v787;
                                                    v382 = RtlULongLongAdd((unsigned __int64)v787, 4LL, &v784);
                                                    if ( v382 < 0 )
                                                      goto LABEL_514;
                                                    v382 = RtlUIntAdd(0, v381, &dwBytes);
                                                    if ( v382 < 0 )
                                                      goto LABEL_514;
                                                    if ( v798 - (unsigned int)dwBytes >= v384 )
                                                    {
                                                      v385 = *(unsigned int *)v784;
                                                      v382 = RtlULongLongAdd((unsigned __int64)v784, v383, &v784);
                                                      if ( v382 < 0 )
                                                        goto LABEL_514;
                                                      v382 = RtlUIntAdd(dwBytes, v386, &dwBytes);
                                                      if ( v382 < 0 )
                                                        goto LABEL_514;
                                                      if ( v798 - (unsigned int)dwBytes >= (unsigned int)v385 )
                                                      {
                                                        v382 = RtlUIntAdd(dwBytes, v385, &dwBytes);
                                                        if ( v382 < 0 )
                                                          goto LABEL_514;
                                                        v388 = v784;
                                                        if ( v387 + (unsigned __int64)v798 >= (unsigned __int64)v784
                                                                                            + v385
                                                          && v798 + v387 - v385 - (unsigned __int64)v784 < 8 )
                                                        {
                                                          v389 = 0LL;
                                                          v382 = 0;
                                                          v390 = 0;
                                                          if ( !v784 )
                                                            goto LABEL_503;
                                                          v382 = RtlULongLongAdd(
                                                                   (unsigned __int64)v784,
                                                                   (unsigned int)v385,
                                                                   &v785);
                                                          if ( v382 < 0 )
                                                            goto LABEL_511;
                                                          v392 = v785;
                                                          if ( (unsigned __int64)v388 < v785 )
                                                          {
                                                            do
                                                            {
                                                              v382 = RtlULongLongAdd(v391, 4LL, &v785);
                                                              if ( v382 < 0 )
                                                                goto LABEL_511;
                                                              if ( v785 > v394 )
                                                                goto LABEL_506;
                                                              v395 = RtlUIntAdd(4u, *v393, v765);
                                                              v382 = v395;
                                                              if ( v395 >= 0 )
                                                                v397 = v765[0];
                                                              v857 = v397;
                                                              if ( v395 < 0 )
                                                                goto LABEL_511;
                                                              v382 = RtlULongLongAdd(v396, v397, &v791);
                                                              if ( v382 < 0 )
                                                                goto LABEL_511;
                                                              v391 = v791;
                                                              if ( v791 > v392 )
                                                                goto LABEL_506;
                                                              ++v390;
                                                            }
                                                            while ( v791 < v392 );
                                                          }
                                                          if ( v391 == v392 )
                                                          {
LABEL_503:
                                                            if ( (_DWORD)v385 )
                                                            {
                                                              v398 = GetProcessHeap();
                                                              v389 = HeapAlloc(v398, 8u, v385);
                                                              if ( !v389 )
                                                              {
                                                                v382 = -1073741801;
                                                                goto LABEL_511;
                                                              }
                                                              v382 = 0;
                                                            }
                                                            if ( v388 )
                                                              memcpy_0(v389, v388, v385);
                                                            v800 = v389;
                                                            v799 = __PAIR64__(v385, v390);
LABEL_511:
                                                            if ( v382 < 0 || (_DWORD)v781 == (_DWORD)v799 )
                                                              goto LABEL_514;
                                                            goto LABEL_513;
                                                          }
LABEL_506:
                                                          v382 = -1073741811;
LABEL_514:
                                                          v2 = v382 | 0x10000000;
                                                          goto LABEL_515;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_513:
                                                  v382 = -1073741762;
                                                  goto LABEL_514;
                                                }
                                                if ( v284 )
                                                {
                                                  *(_DWORD *)v302 = v283;
                                                  v304 = GetProcessHeap();
                                                  v305 = HeapAlloc(v304, 8u, v283);
                                                  if ( !v305 )
                                                  {
LABEL_410:
                                                    v280 = -1073741801;
                                                    goto LABEL_422;
                                                  }
                                                  v303[1] = v305;
                                                  memcpy_0(v305, (const void *)v284, v283);
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v302 = 0;
                                                  v302[1] = 0LL;
                                                }
                                                if ( v288 )
                                                {
                                                  *((_DWORD *)v303 + 4) = v765[0];
                                                  v306 = GetProcessHeap();
                                                  v307 = v785;
                                                  v308 = HeapAlloc(v306, 8u, v785);
                                                  if ( !v308 )
                                                    goto LABEL_410;
                                                  v303[3] = v308;
                                                  memcpy_0(v308, (const void *)v288, v307);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v303 + 4) = 0;
                                                  v303[3] = 0LL;
                                                }
                                                v309 = (const void *)v791;
                                                if ( v791 )
                                                {
                                                  *((_DWORD *)v303 + 8) = v295;
                                                  v310 = GetProcessHeap();
                                                  v311 = HeapAlloc(v310, 8u, v295);
                                                  if ( !v311 )
                                                    goto LABEL_410;
                                                  v303[5] = v311;
                                                  memcpy_0(v311, v309, v295);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v303 + 8) = 0;
                                                  v303[5] = 0LL;
                                                }
                                                v784 = v303;
                                                v280 = 0;
                                                v303 = 0LL;
LABEL_422:
                                                if ( v303 )
                                                {
                                                  v312 = (void *)v303[1];
                                                  if ( v312 )
                                                  {
                                                    v313 = GetProcessHeap();
                                                    HeapFree(v313, 0, v312);
                                                    v303[1] = 0LL;
                                                  }
                                                  v314 = (void *)v303[3];
                                                  if ( v314 )
                                                  {
                                                    v315 = GetProcessHeap();
                                                    HeapFree(v315, 0, v314);
                                                    v303[3] = 0LL;
                                                  }
                                                  v316 = (void *)v303[5];
                                                  if ( v316 )
                                                  {
                                                    v317 = GetProcessHeap();
                                                    HeapFree(v317, 0, v316);
                                                    v303[5] = 0LL;
                                                  }
                                                  v318 = GetProcessHeap();
                                                  HeapFree(v318, 0, v303);
                                                }
                                                goto LABEL_430;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v280 = -1073741762;
LABEL_365:
                                  v281 = 0LL;
                                  goto LABEL_366;
                                }
                              }
                            }
                          }
                        }
                      }
LABEL_515:
                      v399 = (void *)v768;
                      if ( v768 )
                      {
                        v400 = GetProcessHeap();
                        HeapFree(v400, 0, v399);
                      }
                      v401 = v833;
                      if ( v833 )
                      {
                        v402 = (void *)*((_QWORD *)v833 + 1);
                        if ( v402 )
                        {
                          v403 = GetProcessHeap();
                          HeapFree(v403, 0, v402);
                          v401[1] = 0LL;
                        }
                        v404 = (void *)v401[3];
                        if ( v404 )
                        {
                          v405 = GetProcessHeap();
                          HeapFree(v405, 0, v404);
                          v401[3] = 0LL;
                        }
                        v406 = (void *)v401[5];
                        if ( v406 )
                        {
                          v407 = GetProcessHeap();
                          HeapFree(v407, 0, v406);
                          v401[5] = 0LL;
                        }
                        v408 = GetProcessHeap();
                        HeapFree(v408, 0, v401);
                        v833 = 0LL;
                      }
                      v409 = v821;
                      if ( v821 )
                      {
                        v410 = GetProcessHeap();
                        HeapFree(v410, 0, v409);
                      }
                      v411 = (void *)pcchLength;
                      if ( pcchLength )
                      {
                        v412 = GetProcessHeap();
                        HeapFree(v412, 0, v411);
                      }
                      v413 = v813;
                      if ( v813 )
                      {
                        v414 = (void *)*((_QWORD *)v813 + 1);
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
                      }
                      v421 = v787;
                      if ( v787 )
                      {
                        v422 = GetProcessHeap();
                        HeapFree(v422, 0, v421);
                      }
                      if ( v2 < 0 )
                        goto LABEL_542;
                      if ( !(_DWORD)v799 )
                      {
LABEL_541:
                        v2 = -1073425151;
LABEL_542:
                        v3 = v766;
                        v4 = v767;
LABEL_100:
                        v76 = lpMem;
                        v769 = 0LL;
                        if ( lpMem )
                        {
                          v77 = GetProcessHeap();
                          HeapFree(v77, 0, v76);
                          lpMem = 0LL;
                        }
                        v78 = v800;
                        v799 = 0LL;
                        if ( v800 )
                        {
                          v79 = GetProcessHeap();
                          HeapFree(v79, 0, v78);
                          v800 = 0LL;
                        }
                        if ( v3 )
                        {
                          v80 = GetProcessHeap();
                          HeapFree(v80, 0, v3);
                        }
                        if ( v4 )
                        {
                          v81 = GetProcessHeap();
                          HeapFree(v81, 0, v4);
                        }
                        if ( v2 < 0 )
                          goto LABEL_1031;
                        if ( !v809 )
                        {
LABEL_1030:
                          v762 = v825;
                          v871 = v826;
                          v851 = (int *)v862;
                          v801 = 0LL;
                          goto LABEL_1032;
                        }
                        v815 = 0;
                        v782 = 0LL;
                        v82 = 0LL;
                        v783 = 0LL;
                        v83 = 0LL;
                        v827 = 0LL;
                        v828 = 0LL;
                        v887 = &unk_1805EF7B0;
                        v868 = 160LL;
                        v84 = GetProcessHeap();
                        v85 = HeapAlloc(v84, 8u, 0xA0uLL);
                        v86 = v85;
                        if ( !v85 )
                        {
LABEL_1022:
                          v782 = 0LL;
                          v756 = v783;
                          if ( v783 )
                          {
                            v757 = GetProcessHeap();
                            HeapFree(v757, 0, v756);
                            v783 = 0LL;
                          }
                          v827 = 0LL;
                          v758 = v828;
                          if ( v828 )
                          {
                            v759 = GetProcessHeap();
                            HeapFree(v759, 0, v758);
                            v828 = 0LL;
                          }
                          if ( v82 )
                          {
                            v760 = GetProcessHeap();
                            HeapFree(v760, 0, v82);
                          }
                          if ( v83 )
                          {
                            v761 = GetProcessHeap();
                            HeapFree(v761, 0, v83);
                          }
                          goto LABEL_1030;
                        }
                        memcpy_0(v85, v887, v868);
                        v87 = (unsigned int)v868;
                        v82 = v86;
                        v767 = v86;
                        v859 = 8LL;
                        v888 = &unk_1805EF7A0;
                        v88 = GetProcessHeap();
                        v89 = HeapAlloc(v88, 8u, 8uLL);
                        v90 = v89;
                        if ( !v89 )
                        {
                          v83 = 0LL;
                          goto LABEL_1022;
                        }
                        memcpy_0(v89, v888, v859);
                        v91 = v859;
                        v766 = v90;
                        v889 = __rdtsc();
                        LODWORD(dwBytes) = 0;
                        if ( (int)RtlUIntAdd(4u, 4, v765) < 0 )
                          goto LABEL_663;
                        v810 = v765[0];
                        if ( (int)RtlUIntAdd(0, v765[0], &dwBytes) < 0 )
                          goto LABEL_663;
                        if ( (int)RtlUIntAdd(v92, v87, v765) < 0 )
                          goto LABEL_663;
                        v810 = v765[0];
                        v93 = RtlUIntAdd(dwBytes, v765[0], &dwBytes);
                        if ( (v95 | v93) < 0 )
                          goto LABEL_663;
                        if ( (int)RtlUIntAdd(v94, v91, v765) < 0 )
                          goto LABEL_663;
                        v810 = v765[0];
                        v96 = RtlUIntAdd(dwBytes, v765[0], &dwBytes);
                        if ( (v98 | v96) < 0 )
                          goto LABEL_663;
                        if ( (int)RtlUIntAdd(v97, v97 + 4, v765) < 0 )
                          goto LABEL_663;
                        v810 = v765[0];
                        v99 = RtlUIntAdd(dwBytes, v765[0], &dwBytes);
                        if ( (v100 | v99) < 0 )
                          goto LABEL_663;
                        HIDWORD(v782) = dwBytes;
                        v101 = dwBytes;
                        v102 = GetProcessHeap();
                        v103 = HeapAlloc(v102, 8u, v101);
                        if ( !v103 )
                          goto LABEL_663;
                        v783 = v103;
                        LODWORD(v782) = 0;
                        v842 = 4;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v103, 4LL, &v786) < 0
                          || v104 + 2 > (unsigned int *)((char *)v104 + HIDWORD(v782)) )
                        {
                          goto LABEL_663;
                        }
                        v106 = v786;
                        *v104 = v105;
                        *v106 = v842;
                        v107 = v782 + 1;
                        LODWORD(v782) = v782 + 1;
                        if ( (_DWORD)v87 )
                        {
                          if ( !v783 )
                          {
                            if ( (int)RtlUIntAdd(v105, v87, v765) < 0 )
                              goto LABEL_663;
                            v843 = v765[0];
                            if ( (int)RtlUIntAdd(HIDWORD(v782), v765[0], (_DWORD *)&v782 + 1) < 0 )
                              goto LABEL_663;
                            v107 = v782 + 1;
                            LODWORD(v782) = v782 + 1;
                            goto LABEL_645;
                          }
                          v453 = (int *)v783;
                          v787 = v783;
                          if ( v107 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v453, v765) >= 0 )
                            {
                              v843 = v765[0];
                              if ( (int)RtlULongLongAdd(v454, (unsigned int)v765[0], &v787) < 0 )
                                break;
                              v453 = (int *)v787;
                              if ( v456 + 1 >= v455 )
                                goto LABEL_640;
                            }
                            goto LABEL_663;
                          }
LABEL_640:
                          v457 = RtlULongLongAdd((unsigned __int64)v453, 4LL, &v786);
                          if ( v457 < 0 || (char *)v458 + v87 + 4 > (char *)v783 + HIDWORD(v782) )
                            goto LABEL_663;
                          v459 = v786;
                          *v458 = v87;
                          memcpy_0(v459, v86, v87);
                          v105 = 4;
                          v107 = v782 + 1;
                          LODWORD(v782) = v782 + 1;
                        }
                        else
                        {
                          v457 = -1073741811;
                        }
                        if ( v457 < 0 )
                          goto LABEL_663;
LABEL_645:
                        if ( v91 )
                        {
                          if ( !v783 )
                          {
                            if ( (int)RtlUIntAdd(v105, v91, v765) < 0 )
                              goto LABEL_663;
                            v844 = v765[0];
                            if ( (int)RtlUIntAdd(HIDWORD(v782), v765[0], (_DWORD *)&v782 + 1) < 0 )
                              goto LABEL_663;
                            v107 = v782 + 1;
                            LODWORD(v782) = v782 + 1;
                            goto LABEL_660;
                          }
                          v461 = (int *)v783;
                          v787 = v783;
                          if ( v107 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v461, v765) >= 0 )
                            {
                              v844 = v765[0];
                              if ( (int)RtlULongLongAdd(v462, (unsigned int)v765[0], &v787) < 0 )
                                break;
                              v461 = (int *)v787;
                              if ( v464 + 1 >= v463 )
                                goto LABEL_654;
                            }
                            goto LABEL_663;
                          }
LABEL_654:
                          v465 = RtlULongLongAdd((unsigned __int64)v461, 4LL, &v786);
                          if ( v465 < 0 || (char *)v466 + v91 + 4 > (char *)v783 + HIDWORD(v782) )
                            goto LABEL_663;
                          v467 = v786;
                          *v466 = v91;
                          memcpy_0(v467, v90, v91);
                          v107 = v782 + 1;
                          LODWORD(v782) = v782 + 1;
                        }
                        else
                        {
                          v465 = -1073741811;
                        }
                        if ( v465 < 0 )
                          goto LABEL_663;
                        v460 = 4;
LABEL_660:
                        v890 = v889;
                        if ( v783 )
                        {
                          v469 = (int *)v783;
                          v787 = v783;
                          if ( v107 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v469, v765) >= 0 )
                            {
                              v845 = v765[0];
                              if ( (int)RtlULongLongAdd(v470, (unsigned int)v765[0], &v787) < 0 )
                                break;
                              v469 = (int *)v787;
                              if ( v472 + 1 >= v471 )
                                goto LABEL_668;
                            }
                            goto LABEL_663;
                          }
LABEL_668:
                          if ( (int)RtlULongLongAdd((unsigned __int64)v469, 4LL, &v786) < 0
                            || v473 + 3 > (_DWORD *)((char *)v783 + HIDWORD(v782)) )
                          {
                            goto LABEL_663;
                          }
                          v474 = v786;
                          *v473 = 8;
                          *v474 = v890;
                        }
                        else
                        {
                          if ( (int)RtlUIntAdd(v460, 8, v765) < 0 )
                            goto LABEL_663;
                          v845 = v765[0];
                          if ( (int)RtlUIntAdd(HIDWORD(v782), v765[0], (_DWORD *)&v782 + 1) < 0 )
                            goto LABEL_663;
                        }
                        LODWORD(v782) = v782 + 1;
                        if ( (int)RtlUIntAdd(v468, v468, v765) >= 0 )
                        {
                          v846 = v765[0];
                          if ( (int)RtlUIntAdd(v475, 8, &v781) >= 0 )
                          {
                            v846 = (int)v781;
                            if ( (int)RtlUIntAdd(v476, (int)v781, v765) >= 0 )
                            {
                              v784 = 0LL;
                              v477 = 0;
                              v834 = 0LL;
                              v787 = 0LL;
                              v478 = 0LL;
                              LODWORD(v781) = 0;
                              v479 = 0LL;
                              v821 = 0LL;
                              v789 = 0;
                              v801 = 0LL;
                              v813 = 0LL;
                              v797 = 0;
                              v860 = __rdtsc();
                              v795 = 8;
                              v480 = RtlUIntAdd(8u, SHIDWORD(v782), &v795);
                              if ( v480 >= 0 )
                              {
                                v482 = (v795 + 7) & 0xFFFFFFF8;
                                if ( v482 >= v795 )
                                {
                                  v795 = (v795 + 7) & 0xFFFFFFF8;
                                  v483 = v482;
                                  v484 = GetProcessHeap();
                                  v485 = HeapAlloc(v484, 8u, v483);
                                  if ( v485 )
                                  {
                                    v768 = (size_t)v485;
                                    *v485 = v782;
                                    v480 = RtlULongLongAdd((unsigned __int64)v485, 4LL, &v768);
                                    if ( v480 < 0
                                      || (v487 = v768,
                                          *(_DWORD *)v768 = HIDWORD(v782),
                                          v480 = RtlULongLongAdd(v487, v486, &v768),
                                          v480 < 0) )
                                    {
                                      v481 = 0LL;
                                    }
                                    else
                                    {
                                      *(_QWORD *)((char *)v485 + v795 - 8) = v860;
                                      memcpy_0((void *)v768, v783, HIDWORD(v782));
                                      v477 = v795;
                                      v481 = v485;
                                      v784 = v485;
                                      v485 = 0LL;
                                    }
                                    if ( v485 )
                                    {
                                      v488 = GetProcessHeap();
                                      HeapFree(v488, 0, v485);
                                      v481 = v784;
                                    }
                                  }
                                  else
                                  {
                                    v480 = -1073741801;
                                    v481 = 0LL;
                                  }
                                }
                                else
                                {
                                  v480 = -1073741675;
                                }
                              }
                              v489 = v480 | 0x10000000;
                              if ( v489 < 0 )
                                goto LABEL_803;
                              v892 = 0LL;
                              v893 = 0LL;
                              v894 = 0LL;
                              v895 = 0LL;
                              v850 = 0LL;
                              v891 = 0LL;
                              if ( v481 )
                              {
                                v491 = v477;
                                v785 = v477;
                                if ( v477
                                  && (v492 = DirectUI::HAlloc((DirectUI *)(v477 + 8LL)), (v791 = (SIZE_T)v492) != 0) )
                                {
                                  v493 = (unsigned __int8 *)v784;
                                  v494 = 0;
                                  for ( k = 0LL; k < v477; ++k )
                                    v494 ^= *((_BYTE *)v784 + k);
                                  v496 = -1;
                                  v779 = 0;
                                  v775 = -1;
                                  LODWORD(v780) = 0;
                                  v497 = v492;
                                  LODWORD(dwBytes) = 0;
                                  v498 = 0;
                                  v499 = v477 & 7;
                                  if ( (v477 & 7) != 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    v500 = 0;
                                    LODWORD(v780) = 0;
                                    v501 = 0;
                                    v502 = 0;
                                    v503 = 56;
                                    do
                                    {
                                      v504 = *v493;
                                      if ( v502 >= 4 )
                                        v500 |= v504 << v503;
                                      else
                                        v501 |= v504 << (v503 - 32);
                                      ++v502;
                                      v503 -= 8;
                                      ++v493;
                                    }
                                    while ( v502 < v499 );
                                    LODWORD(dwBytes) = v501;
                                    LODWORD(v780) = v500;
                                    v505 = v500 ^ 0x42F6B18D;
                                    v498 = v501 ^ 0xB17A307A;
                                    v775 = v505;
                                    v779 = v501 ^ 0xB17A307A;
                                    v506 = 0;
                                    if ( (v491 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v506 >= 4 )
                                        {
                                          v505 = __ROL4__(v505, 8);
                                          *v497 = v505;
                                        }
                                        else
                                        {
                                          v498 = __ROL4__(v498, 8);
                                          *v497 = v498;
                                        }
                                        ++v506;
                                        ++v497;
                                      }
                                      while ( v506 < v499 );
                                      v498 = v779;
                                      v505 = v775;
                                    }
                                    v507 = v499 - 4;
                                    if ( v499 - 4 <= 0 )
                                    {
                                      v496 = 0;
                                      v775 = 0;
                                      if ( v507 < 0 )
                                      {
                                        v498 = v498 >> (-8 * v507) << (-8 * v507);
                                        v779 = v498;
                                      }
                                    }
                                    else
                                    {
                                      v496 = v505 >> (8 * (4 - v507)) << (8 * (4 - v507));
                                      v775 = v496;
                                    }
                                  }
                                  v508 = v491 >> 3;
                                  if ( v491 >> 3 )
                                  {
                                    v509 = (int)v780;
                                    v510 = v497 + 7;
                                    v511 = dwBytes;
                                    v512 = v493 + 2;
                                    do
                                    {
                                      v513 = *(v512 - 1) | (*(v512 - 2) << 8);
                                      v514 = v512[2] << 8;
                                      v515 = *v512;
                                      v512 += 8;
                                      v516 = *(v512 - 7) | ((v515 | (v513 << 8)) << 8);
                                      v517 = *(v512 - 3) | ((*(v512 - 4) | ((*(v512 - 5) | v514) << 8)) << 8);
                                      v518 = v517 ^ v496;
                                      v519 = v498 ^ v516 ^ (v518 - 19032) ^ 0xC81ECB17;
                                      v520 = (__ROR4__(v519, 7) + 45493 * __ROR4__(v498 ^ v516 ^ (v518 - 19032), 15)) ^ v518;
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
                                      v541 = (v540 >> 8) ^ (51991 * (v540 ^ 0xB1B5)) ^ v539;
                                      v779 = v511 ^ v541;
                                      v511 = v516;
                                      v542 = v509 ^ v540 ^ v541 ^ 0x79AB814F;
                                      v509 = v517;
                                      v775 = v542;
                                      *(v510 - 4) = v779;
                                      v779 = __ROR4__(v779, 8);
                                      *v510 = v775;
                                      v510 += 8;
                                      v775 = __ROR4__(v775, 8);
                                      *(v510 - 13) = v779;
                                      v779 = __ROR4__(v779, 8);
                                      *(v510 - 9) = v775;
                                      v775 = __ROR4__(v775, 8);
                                      *(v510 - 14) = v779;
                                      v779 = __ROR4__(v779, 8);
                                      *(v510 - 10) = v775;
                                      v775 = __ROR4__(v775, 8);
                                      *(v510 - 15) = v779;
                                      *(v510 - 11) = v775;
                                      v498 = __ROR4__(v779, 8);
                                      v496 = __ROR4__(v775, 8);
                                      v779 = v498;
                                      v775 = v496;
                                      --v508;
                                    }
                                    while ( v508 );
                                    v491 = v785;
                                    v0 = 0;
                                    v479 = 0LL;
                                  }
                                  v543 = (void *)v791;
                                  v544 = v491 + 8;
                                  *(_QWORD *)(v791 + v491) = v494;
                                  v850 = v543;
                                  v891 = v491 + 8;
                                  v892 = &qword_1805EF7A8;
                                  v893 = 8LL;
                                  v895 = 160LL;
                                  v894 = xmmword_1805EF700;
                                  v545 = GetProcessHeap();
                                  v546 = HeapAlloc(v545, 8u, 0x30uLL);
                                  v547 = v546;
                                  if ( v546 )
                                  {
                                    *v546 = v544;
                                    v548 = GetProcessHeap();
                                    v549 = HeapAlloc(v548, 8u, v544);
                                    if ( !v549 )
                                      goto LABEL_715;
                                    *((_QWORD *)v547 + 1) = v549;
                                    memcpy_0(v549, v543, v544);
                                    v547[4] = 160;
                                    v550 = GetProcessHeap();
                                    v551 = HeapAlloc(v550, 8u, 0xA0uLL);
                                    if ( !v551 )
                                      goto LABEL_715;
                                    *((_QWORD *)v547 + 3) = v551;
                                    *v551 = xmmword_1805EF700[0];
                                    v551[1] = xmmword_1805EF700[1];
                                    v551[2] = xmmword_1805EF700[2];
                                    v551[3] = xmmword_1805EF700[3];
                                    v551[4] = xmmword_1805EF700[4];
                                    v551[5] = xmmword_1805EF700[5];
                                    v551[6] = xmmword_1805EF700[6];
                                    v551[7] = xmmword_1805EF700[7];
                                    v551[8] = xmmword_1805EF700[8];
                                    v551[9] = xmmword_1805EF700[9];
                                    v547[8] = 8;
                                    v552 = GetProcessHeap();
                                    v553 = HeapAlloc(v552, 8u, 8uLL);
                                    if ( v553 )
                                    {
                                      *((_QWORD *)v547 + 5) = v553;
                                      v479 = v547;
                                      *v553 = qword_1805EF7A8;
                                      v490 = 0;
                                      v547 = 0LL;
                                    }
                                    else
                                    {
LABEL_715:
                                      v490 = -1073741801;
                                    }
                                    if ( v547 )
                                    {
                                      v554 = (void *)*((_QWORD *)v547 + 1);
                                      if ( v554 )
                                      {
                                        v555 = GetProcessHeap();
                                        HeapFree(v555, 0, v554);
                                        *((_QWORD *)v547 + 1) = 0LL;
                                      }
                                      v556 = (void *)*((_QWORD *)v547 + 3);
                                      if ( v556 )
                                      {
                                        v557 = GetProcessHeap();
                                        HeapFree(v557, 0, v556);
                                        *((_QWORD *)v547 + 3) = 0LL;
                                      }
                                      v558 = (void *)*((_QWORD *)v547 + 5);
                                      if ( v558 )
                                      {
                                        v559 = GetProcessHeap();
                                        HeapFree(v559, 0, v558);
                                        *((_QWORD *)v547 + 5) = 0LL;
                                      }
                                      v560 = GetProcessHeap();
                                      HeapFree(v560, 0, v547);
                                    }
                                  }
                                  else
                                  {
                                    v490 = -1073741801;
                                  }
                                  v478 = 0LL;
                                  if ( v490 >= 0 )
                                  {
                                    v834 = v479;
                                    v479 = 0LL;
                                  }
                                }
                                else
                                {
                                  v490 = -1073741823;
                                }
                                v561 = v850;
                                if ( v850 )
                                {
                                  v562 = GetProcessHeap();
                                  HeapFree(v562, 0, v561);
                                  v850 = 0LL;
                                }
                                if ( v479 )
                                {
                                  v563 = (void *)v479[1];
                                  if ( v563 )
                                  {
                                    v564 = GetProcessHeap();
                                    HeapFree(v564, 0, v563);
                                    v479[1] = 0LL;
                                  }
                                  v565 = (void *)v479[3];
                                  if ( v565 )
                                  {
                                    v566 = GetProcessHeap();
                                    HeapFree(v566, 0, v565);
                                    v479[3] = 0LL;
                                  }
                                  v567 = (void *)v479[5];
                                  if ( v567 )
                                  {
                                    v568 = GetProcessHeap();
                                    HeapFree(v568, 0, v567);
                                    v479[5] = 0LL;
                                  }
                                  v569 = GetProcessHeap();
                                  HeapFree(v569, 0, v479);
                                }
                              }
                              else
                              {
                                v490 = -1073741811;
                              }
                              v489 = v490 | 0x10000000;
                              if ( v489 < 0 )
                                goto LABEL_802;
                              v570 = (const void **)v834;
                              LODWORD(dwBytes) = 4;
                              v571 = RtlUIntAdd(4u, *(_DWORD *)v834, &dwBytes);
                              if ( v571 < 0
                                || (v571 = RtlUIntAdd(dwBytes, 4, &dwBytes), v571 < 0)
                                || (v571 = RtlUIntAdd(dwBytes, *((_DWORD *)v570 + 4), &dwBytes), v571 < 0)
                                || (v571 = RtlUIntAdd(dwBytes, 4, &dwBytes), v571 < 0) )
                              {
                                v572 = v811;
                              }
                              else
                              {
                                v571 = RtlUIntAdd(dwBytes, *((_DWORD *)v570 + 8), &dwBytes);
                                v572 = v811;
                                if ( v571 >= 0 )
                                  v572 = dwBytes;
                                v811 = v572;
                              }
                              if ( v571 >= 0 )
                              {
                                v573 = v572;
                                v574 = GetProcessHeap();
                                v575 = HeapAlloc(v574, 8u, v573);
                                if ( v575 )
                                {
                                  *v575 = *(_DWORD *)v570;
                                  v780 = v575;
                                  v571 = RtlULongLongAdd((unsigned __int64)v575, 4LL, &v780);
                                  if ( v571 >= 0 )
                                  {
                                    memcpy_0(v780, v570[1], *(unsigned int *)v570);
                                    v571 = RtlULongLongAdd((unsigned __int64)v780, *(unsigned int *)v570, &v780);
                                    if ( v571 >= 0 )
                                    {
                                      v576 = v780;
                                      *(_DWORD *)v780 = *((_DWORD *)v570 + 4);
                                      v571 = RtlULongLongAdd((unsigned __int64)v576, 4LL, &v780);
                                      if ( v571 >= 0 )
                                      {
                                        memcpy_0(v780, v570[3], *((unsigned int *)v570 + 4));
                                        v571 = RtlULongLongAdd(
                                                 (unsigned __int64)v780,
                                                 *((unsigned int *)v570 + 4),
                                                 &v780);
                                        if ( v571 >= 0 )
                                        {
                                          v577 = v780;
                                          *(_DWORD *)v780 = *((_DWORD *)v570 + 8);
                                          v571 = RtlULongLongAdd((unsigned __int64)v577, 4LL, &v780);
                                          if ( v571 >= 0 )
                                          {
                                            memcpy_0(v780, v570[5], *((unsigned int *)v570 + 8));
                                            v571 = RtlULongLongAdd(
                                                     (unsigned __int64)v780,
                                                     *((unsigned int *)v570 + 8),
                                                     &v780);
                                            if ( v571 >= 0 )
                                            {
                                              v787 = v575;
                                              v575 = 0LL;
                                              LODWORD(v781) = v811;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v575 )
                                  {
                                    v578 = GetProcessHeap();
                                    HeapFree(v578, 0, v575);
                                  }
                                }
                                else
                                {
                                  v571 = -1073741801;
                                }
                              }
                              v489 = v571 | 0x10000000;
                              if ( v489 < 0 )
                                goto LABEL_802;
                              v896 = 0LL;
                              v847 = 0;
                              v579 = 0;
                              v897 = 0LL;
                              v848 = 0;
                              v812 = 8;
                              v580 = RtlUIntAdd(8u, v765[0], &v812);
                              v489 = v580 | 0x10000000;
                              if ( v580 >= 0 )
                              {
                                v582 = (v812 + 7) & 0xFFFFFFF8;
                                if ( v582 >= v812 )
                                {
                                  v831 = (v812 + 7) & 0xFFFFFFF8;
                                  v583 = RtlUIntAdd(v582, v581, &v831);
                                  v584 = v830;
                                  v489 = v583;
                                  if ( v583 >= 0 )
                                    v584 = v831;
                                  v830 = v584;
                                }
                                else
                                {
                                  v489 = -1073741675;
                                }
                                if ( v489 < 0 )
                                  goto LABEL_802;
                                if ( !v783 || (unsigned int)v782 <= 1 )
                                  goto LABEL_770;
                                v585 = (unsigned int *)v783;
                                *(_QWORD *)v765 = v783;
                                while ( 1 )
                                {
                                  v586 = *v585;
                                  v489 = RtlULongLongAdd((unsigned __int64)v585, 4LL, v765);
                                  if ( v489 < 0 )
                                    break;
                                  v489 = RtlULongLongAdd(*(unsigned __int64 *)v765, v586, v765);
                                  if ( v489 < 0 )
                                    break;
                                  v585 = *(unsigned int **)v765;
                                  if ( v587 != -1 )
                                  {
                                    v489 = RtlULongLongAdd(*(unsigned __int64 *)v765, 4LL, v765);
                                    if ( v489 >= 0 )
                                    {
                                      v589 = *(_QWORD *)v765;
                                      v847 = v588;
                                      if ( !v588 )
                                        v589 = 0LL;
                                      v896 = v589;
                                    }
                                    break;
                                  }
                                }
                                if ( v489 < 0 )
                                  goto LABEL_802;
                                if ( (unsigned int)v782 > 2 )
                                {
                                  v590 = (unsigned int *)v783;
                                  *(_QWORD *)v765 = v783;
                                  while ( 1 )
                                  {
                                    v591 = *v590;
                                    v489 = RtlULongLongAdd((unsigned __int64)v590, 4LL, v765);
                                    if ( v489 < 0 )
                                      break;
                                    v489 = RtlULongLongAdd(*(unsigned __int64 *)v765, v591, v765);
                                    if ( v489 < 0 )
                                      break;
                                    v590 = *(unsigned int **)v765;
                                    if ( (unsigned int)(v593 + 1) >= 2 )
                                    {
                                      v489 = RtlULongLongAdd(*(unsigned __int64 *)v765, 4LL, v765);
                                      if ( v489 >= 0 )
                                      {
                                        v595 = *(_QWORD *)v765;
                                        v579 = v594;
                                        v848 = v594;
                                        if ( !v594 )
                                          v595 = 0LL;
                                        v897 = v595;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v489 < 0 )
                                    goto LABEL_802;
                                  LODWORD(dwBytes) = 4;
                                  v489 = RtlUIntAdd(4u, v592, &dwBytes);
                                  if ( v489 < 0
                                    || (v489 = RtlUIntAdd(dwBytes, 4, &dwBytes), v489 < 0)
                                    || (v489 = RtlUIntAdd(dwBytes, v596, &dwBytes), v489 < 0)
                                    || (v489 = RtlUIntAdd(dwBytes, 4, &dwBytes), v489 < 0) )
                                  {
                                    v597 = v829;
                                  }
                                  else
                                  {
                                    v489 = RtlUIntAdd(dwBytes, v579, &dwBytes);
                                    v597 = v829;
                                    if ( v489 >= 0 )
                                      v597 = dwBytes;
                                    v829 = v597;
                                  }
                                  if ( v489 < 0 )
                                    goto LABEL_802;
                                  if ( v597 > 0x400000 )
                                  {
                                    v489 = -2147418113;
LABEL_802:
                                    v479 = 0LL;
LABEL_803:
                                    v598 = v784;
                                    if ( v784 )
                                    {
                                      v599 = GetProcessHeap();
                                      HeapFree(v599, 0, v598);
                                    }
                                    v600 = v834;
                                    if ( v834 )
                                    {
                                      v601 = (void *)*((_QWORD *)v834 + 1);
                                      if ( v601 )
                                      {
                                        v602 = GetProcessHeap();
                                        HeapFree(v602, 0, v601);
                                        v600[1] = 0LL;
                                      }
                                      v603 = (void *)v600[3];
                                      if ( v603 )
                                      {
                                        v604 = GetProcessHeap();
                                        HeapFree(v604, 0, v603);
                                        v600[3] = 0LL;
                                      }
                                      v605 = (void *)v600[5];
                                      if ( v605 )
                                      {
                                        v606 = GetProcessHeap();
                                        HeapFree(v606, 0, v605);
                                        v600[5] = 0LL;
                                      }
                                      v607 = GetProcessHeap();
                                      HeapFree(v607, 0, v600);
                                      v834 = 0LL;
                                    }
                                    v608 = v787;
                                    if ( v787 )
                                    {
                                      v609 = GetProcessHeap();
                                      HeapFree(v609, 0, v608);
                                    }
                                    v610 = v821;
                                    if ( v821 )
                                    {
                                      v611 = GetProcessHeap();
                                      HeapFree(v611, 0, v610);
                                    }
                                    if ( v479 )
                                    {
                                      v612 = (void *)v479[1];
                                      if ( v612 )
                                      {
                                        v613 = GetProcessHeap();
                                        HeapFree(v613, 0, v612);
                                        v479[1] = 0LL;
                                      }
                                      v614 = (void *)v479[3];
                                      if ( v614 )
                                      {
                                        v615 = GetProcessHeap();
                                        HeapFree(v615, 0, v614);
                                        v479[3] = 0LL;
                                      }
                                      v616 = (void *)v479[5];
                                      if ( v616 )
                                      {
                                        v617 = GetProcessHeap();
                                        HeapFree(v617, 0, v616);
                                        v479[5] = 0LL;
                                      }
                                      v618 = GetProcessHeap();
                                      HeapFree(v618, 0, v479);
                                    }
                                    v619 = v813;
                                    if ( v813 )
                                    {
                                      v620 = GetProcessHeap();
                                      HeapFree(v620, 0, v619);
                                    }
                                    if ( v489 >= 0 )
                                    {
                                      if ( (_DWORD)v827 )
                                      {
                                        v621 = (unsigned int *)v828;
                                        if ( v828 )
                                        {
                                          pcchLength = (size_t)v828;
                                          if ( (int)RtlULongLongAdd((unsigned __int64)v828, 4LL, &pcchLength) >= 0 )
                                          {
                                            v625 = (int *)pcchLength;
                                            v870 = v623;
                                            if ( !v623 )
                                              v625 = 0LL;
                                            v908 = v625;
                                            if ( v623 == (_DWORD)v624 )
                                            {
                                              v815 = *v625;
                                              if ( v815 >= 0 && v622 > 1 )
                                              {
                                                *(_QWORD *)v765 = v621;
                                                while ( (int)RtlULongLongAdd((unsigned __int64)v621, v624, v765) >= 0
                                                     && (int)RtlULongLongAdd(*(unsigned __int64 *)v765, *v621, v765) >= 0 )
                                                {
                                                  if ( v626 != -1 )
                                                  {
                                                    if ( (int)RtlULongLongAdd(*(unsigned __int64 *)v765, v624, v765) >= 0 )
                                                    {
                                                      v755 = *(_QWORD **)v765;
                                                      v899 = v754;
                                                      if ( !v754 )
                                                        v755 = 0LL;
                                                      v909 = v755;
                                                      if ( v754 == 8 )
                                                        v910 = *v755;
                                                    }
                                                    break;
                                                  }
                                                  v621 = *(unsigned int **)v765;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v82 = v767;
                                    v83 = v766;
                                    goto LABEL_1022;
                                  }
                                  v789 = v597;
                                }
                                else
                                {
LABEL_770:
                                  v489 = -1073741811;
                                }
                              }
                              if ( v489 < 0 )
                                goto LABEL_802;
                              v627 = v789;
                              v628 = GetProcessHeap();
                              v629 = (unsigned int *)HeapAlloc(v628, 8u, v627);
                              if ( v629 )
                              {
                                v478 = v629;
                                v821 = v629;
                                v489 = 0x10000000;
                              }
                              else
                              {
                                v489 = -805306345;
                              }
                              if ( v489 < 0 )
                                goto LABEL_802;
                              if ( !v787 || !v478 )
                              {
                                v489 = -2147024809;
                                goto LABEL_802;
                              }
                              v905[0] = v787;
                              v906 = (int)v781;
                              v907 = v789;
                              v905[1] = v478;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (v632 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v633 = ((__int64 (__fastcall *)(__int64, _QWORD *))v632)(134LL, v905);
                                v631 = v789;
                                v489 = v633 | 0x10000000;
                                if ( v633 >= 0 )
                                  v631 = v907;
                                v789 = v631;
                              }
                              else
                              {
                                v630 = GetLastError();
                                v489 = v630;
                                if ( v630 > 0 )
                                  v489 = (unsigned __int16)v630 | 0x80070000;
                                if ( v489 >= 0 )
                                  v489 = -2147467259;
                                v631 = v789;
                              }
                              if ( v489 == -805306333 )
                              {
                                v489 = -2147024774;
                                goto LABEL_802;
                              }
                              if ( v489 < 0 )
                                goto LABEL_802;
                              pcchLength = 0LL;
                              if ( v631 >= 4 )
                              {
                                v636 = *v478;
                                v765[0] = *v478;
                                v637 = -1LL;
                                if ( v478 + 1 >= v478 )
                                  v637 = (unsigned __int64)(v478 + 1);
                                v634 = v478 + 1 < v478 ? 0xC0000095 : 0;
                                if ( v478 + 1 < v478 )
                                  goto LABEL_865;
                                if ( v631 - 4 >= v636 )
                                {
                                  v638 = -1LL;
                                  v785 = v636;
                                  v639 = v637 + v636;
                                  if ( v639 >= v637 )
                                    v638 = v637 + v636;
                                  v634 = v639 < v637 ? 0xC0000095 : 0;
                                  if ( v639 < v637 )
                                    goto LABEL_865;
                                  v640 = -1;
                                  if ( v636 + 4 >= 4 )
                                    v640 = v636 + 4;
                                  v634 = v636 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                  if ( v636 + 4 < 4 )
                                    goto LABEL_865;
                                  if ( v631 - v640 >= 4 )
                                  {
                                    v641 = *(_DWORD *)v638;
                                    LODWORD(v781) = *(_DWORD *)v638;
                                    v642 = -1LL;
                                    if ( v638 + 4 >= v638 )
                                      v642 = v638 + 4;
                                    v634 = v638 + 4 < v638 ? 0xC0000095 : 0;
                                    if ( v638 + 4 < v638 )
                                      goto LABEL_865;
                                    v643 = v640 + 4;
                                    v644 = -1;
                                    if ( v640 + 4 >= v640 )
                                      v644 = v640 + 4;
                                    v634 = v643 < v640 ? 0xC0000095 : 0;
                                    if ( v643 < v640 )
                                      goto LABEL_865;
                                    if ( v631 - v644 >= v641 )
                                    {
                                      v645 = -1LL;
                                      v791 = v641;
                                      v646 = v642 + v641;
                                      if ( v646 >= v642 )
                                        v645 = v642 + v641;
                                      v634 = v646 < v642 ? 0xC0000095 : 0;
                                      if ( v646 < v642 )
                                        goto LABEL_865;
                                      v647 = v641 + v644;
                                      v648 = -1;
                                      if ( v641 + v644 >= v644 )
                                        v648 = v641 + v644;
                                      v634 = v647 < v644 ? 0xC0000095 : 0;
                                      if ( v647 < v644 )
                                        goto LABEL_865;
                                      if ( v631 - v648 >= 4 )
                                      {
                                        v649 = *(unsigned int *)v645;
                                        v650 = -1LL;
                                        if ( v645 + 4 >= v645 )
                                          v650 = v645 + 4;
                                        v768 = v650;
                                        v634 = v645 + 4 < v645 ? 0xC0000095 : 0;
                                        if ( v645 + 4 < v645 )
                                          goto LABEL_865;
                                        v651 = v648 + 4;
                                        v652 = -1;
                                        if ( v648 + 4 >= v648 )
                                          v652 = v648 + 4;
                                        v634 = v651 < v648 ? 0xC0000095 : 0;
                                        if ( v651 < v648 )
                                          goto LABEL_865;
                                        if ( v631 - v652 >= (unsigned int)v649 )
                                        {
                                          v653 = v652 + v649;
                                          v654 = -1;
                                          if ( v652 + (unsigned int)v649 >= v652 )
                                            v654 = v652 + v649;
                                          v634 = v653 < v652 ? 0xC0000095 : 0;
                                          if ( v653 < v652 )
                                            goto LABEL_865;
                                          if ( v631 == v654 && v636 + v641 + (_DWORD)v649 + 12LL == v631 )
                                          {
                                            v655 = GetProcessHeap();
                                            v656 = HeapAlloc(v655, 8u, 0x30uLL);
                                            v657 = (size_t)v656;
                                            if ( !v656 )
                                            {
                                              v634 = -1073741801;
LABEL_930:
                                              v479 = 0LL;
                                              if ( v634 >= 0 )
                                                v479 = (_QWORD *)pcchLength;
                                              v801 = v479;
                                              v674 = 0LL;
                                              if ( v634 < 0 )
                                                v674 = (_QWORD *)pcchLength;
                                              if ( v674 )
                                              {
                                                v675 = (void *)v674[1];
                                                if ( v675 )
                                                {
                                                  v676 = GetProcessHeap();
                                                  HeapFree(v676, 0, v675);
                                                  v674[1] = 0LL;
                                                }
                                                v677 = (void *)v674[3];
                                                if ( v677 )
                                                {
                                                  v678 = GetProcessHeap();
                                                  HeapFree(v678, 0, v677);
                                                  v674[3] = 0LL;
                                                }
                                                v679 = (void *)v674[5];
                                                if ( v679 )
                                                {
                                                  v680 = GetProcessHeap();
                                                  HeapFree(v680, 0, v679);
                                                  v674[5] = 0LL;
                                                }
                                                v681 = GetProcessHeap();
                                                HeapFree(v681, 0, v674);
                                              }
LABEL_866:
                                              v489 = v634 | 0x10000000;
                                              if ( v489 < 0 )
                                                goto LABEL_803;
                                              v820 = 0LL;
                                              v635 = 0;
                                              v861 = 0LL;
                                              if ( !v479
                                                || (v682 = v479[1], (v768 = v682) == 0)
                                                || (v683 = *(_DWORD *)v479) == 0 )
                                              {
                                                v489 = -805306355;
                                                goto LABEL_980;
                                              }
                                              v765[0] = 0;
                                              v684 = v683 - 8LL;
                                              pcchLength = v684;
                                              v685 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v684);
                                              v791 = (SIZE_T)v685;
                                              v687 = v685;
                                              if ( v685 )
                                              {
                                                v777 = 0;
                                                LOBYTE(v686) = 0;
                                                v688 = (unsigned __int8 *)v682;
                                                LOBYTE(v771) = 0;
                                                v689 = v685;
                                                v690 = 0;
                                                v691 = 0;
                                                v692 = v684 & 7;
                                                if ( (v684 & 7) != 0 )
                                                {
                                                  v802 = 0;
                                                  v773 = -1;
                                                  v693 = 0;
                                                  LODWORD(v686) = 56;
                                                  do
                                                  {
                                                    v694 = *v688;
                                                    if ( v691 >= 4 )
                                                      v693 |= v694 << v686;
                                                    else
                                                      v690 |= v694 << (v686 - 32);
                                                    ++v691;
                                                    v686 = (unsigned int)(v686 - 8);
                                                    ++v688;
                                                  }
                                                  while ( v691 < v692 );
                                                  v802 = v693;
                                                  LOBYTE(v686) = 0;
                                                  v635 = v690 ^ 0x92F65A5;
                                                  v695 = v802 ^ 0x699A899C;
                                                  v777 = v690 ^ 0x92F65A5;
                                                  v696 = 0;
                                                  v773 = v802 ^ 0x699A899C;
                                                  if ( (v684 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v696 >= 4 )
                                                      {
                                                        v695 = __ROL4__(v695, 8);
                                                        *(_BYTE *)v689 = v695;
                                                      }
                                                      else
                                                      {
                                                        v635 = __ROL4__(v635, 8);
                                                        *(_BYTE *)v689 = v635;
                                                      }
                                                      ++v696;
                                                      v689 = (DirectUI *)((char *)v689 + 1);
                                                    }
                                                    while ( v696 < v692 );
                                                    v635 = v777;
                                                    v695 = v773;
                                                  }
                                                  v697 = v692 - 4;
                                                  if ( v692 - 4 <= 0 )
                                                  {
                                                    v773 = 0;
                                                    v691 = 0;
                                                    if ( v697 < 0 )
                                                    {
                                                      v635 = v635 >> (-8 * v697) << (-8 * v697);
                                                      v777 = v635;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v691 = v695 >> (8 * (4 - v697)) << (8 * (4 - v697));
                                                    v773 = v691;
                                                  }
                                                }
                                                else
                                                {
                                                  v773 = 0;
                                                }
                                                v698 = v684 >> 3;
                                                if ( v684 >> 3 )
                                                {
                                                  v699 = v802;
                                                  v700 = (char *)v689 + 7;
                                                  v701 = v688 + 2;
                                                  v702 = v698;
                                                  do
                                                  {
                                                    v703 = *(v701 - 1) | (*(v701 - 2) << 8);
                                                    v704 = v701[2] << 8;
                                                    v705 = *v701;
                                                    v701 += 8;
                                                    v706 = *(v701 - 7) | ((v705 | (v703 << 8)) << 8);
                                                    v707 = v706 ^ v635;
                                                    v708 = *(v701 - 3) | ((*(v701 - 4) | ((*(v701 - 5) | v704) << 8)) << 8);
                                                    v709 = v691 ^ v708 ^ v707 ^ 0xAC987321;
                                                    v710 = (__ROL4__(v709, 10) + 4991 * __ROL4__(v709 + 1419157410, 5)) ^ v707;
                                                    v711 = (43881 * __ROR4__(v710 + 133239679, 9) - __ROL4__(v710, 2)) ^ v709;
                                                    v712 = (24670 * v711 - (v711 >> 13) - 123127970) ^ v710;
                                                    v713 = (2033 * __ROL4__(v712 ^ 0xAB69, 6) - __ROL4__(v712, 2)) ^ v711;
                                                    v714 = (133239679 - (v713 ^ 0xAB69605E)) ^ v712;
                                                    v715 = (43881 * (v714 ^ 0x137F)) ^ __ROR4__(v714, 6) ^ v713;
                                                    v716 = (__ROL4__(v715, 2) + 24670 * __ROR4__(v715 + 133239679, 15)) ^ v714;
                                                    v717 = (2033 * __ROR4__(v716 + 1419157410, 14) - __ROL4__(v716, 8)) ^ v715;
                                                    v718 = __ROR4__(v717, 10) ^ (4991 * __ROR4__(v717 ^ 0xAB69605E, 12)) ^ v716;
                                                    v719 = (v718 >> 10) ^ (43881 * (v718 ^ 0x7F1)) ^ v717;
                                                    v720 = (2033 * (__ROR4__(~v719, 5) + 24670)) ^ v718;
                                                    v721 = v719 ^ (v720 - 2033) ^ 0xAB69605E;
                                                    v722 = ((v721 >> 2)
                                                          + 4991 * __ROL4__(v719 ^ (v720 - 2033) ^ 0xAB6967AF, 2)) ^ v720;
                                                    v723 = (__ROL4__(v722, 7) + 43881 * __ROR4__(v722 - 133239679, 6)) ^ v721;
                                                    v724 = (24670 * (v723 ^ 0x137F) + __ROR4__(v723, 9)) ^ v722;
                                                    v725 = (__ROL4__(v724, 7) + 2033 * __ROL4__(v724 ^ 0xAB69, 5)) ^ v723;
                                                    v726 = v725 ^ v724 ^ 0xAC987321;
                                                    v727 = (4991 * (__ROR4__(v726, 3) - 43881)) ^ v725;
                                                    v728 = (24670 * __ROR4__(v727 - 133239679, 1) - __ROR4__(v727, 6)) ^ v726;
                                                    v729 = (__ROL4__(v728, 14) + 2033 * __ROL4__(v728 - 1419157410, 3)) ^ v727;
                                                    v730 = (4991 * __ROL4__(v729 - 1419157410, 15) - __ROR4__(v729, 14)) ^ v728;
                                                    v731 = (v730 >> 3) ^ (43881 * (v730 ^ 0x605E)) ^ v729;
                                                    v773 = v699 ^ v731;
                                                    v699 = v708;
                                                    v732 = v690 ^ __ROL4__(v731, 2) ^ (24670
                                                                                     * __ROL4__(v731 ^ 0x7F1137F, 4));
                                                    v690 = v706;
                                                    v777 = v732 ^ v730;
                                                    *(v700 - 4) = v732 ^ v730;
                                                    v777 = __ROR4__(v777, 8);
                                                    *v700 = v773;
                                                    v700 += 8;
                                                    v773 = __ROR4__(v773, 8);
                                                    *(v700 - 13) = v777;
                                                    v777 = __ROR4__(v777, 8);
                                                    *(v700 - 9) = v773;
                                                    v773 = __ROR4__(v773, 8);
                                                    *(v700 - 14) = v777;
                                                    v777 = __ROR4__(v777, 8);
                                                    *(v700 - 10) = v773;
                                                    v773 = __ROR4__(v773, 8);
                                                    *(v700 - 15) = v777;
                                                    *(v700 - 11) = v773;
                                                    v635 = __ROR4__(v777, 8);
                                                    v691 = __ROR4__(v773, 8);
                                                    v777 = v635;
                                                    v773 = v691;
                                                    --v702;
                                                  }
                                                  while ( v702 );
                                                  v686 = (unsigned __int8)v771;
                                                  v0 = 0;
                                                  v687 = (DirectUI *)v791;
                                                  v684 = pcchLength;
                                                  v682 = v768;
                                                }
                                                for ( m = 0LL; m < v684; ++m )
                                                  LOBYTE(v686) = *((_BYTE *)v687 + m) ^ v686;
                                                if ( (unsigned __int8)v686 == *(_QWORD *)(v684 + v682) )
                                                {
                                                  v735 = v765[0];
                                                  v734 = v687;
                                                  v820 = v687;
                                                  v687 = 0LL;
                                                  v861 = v684;
                                                }
                                                else
                                                {
                                                  v734 = v820;
                                                  v735 = -1073425151;
                                                }
                                                if ( v687 )
                                                {
                                                  DirectUI::HFree(v687, (void *)v686);
                                                  v734 = v820;
                                                }
                                                if ( v735 >= 0 )
                                                {
                                                  v489 = 0x10000000;
                                                  v813 = v734;
                                                  v734 = 0LL;
                                                  v797 = v861;
                                                  v820 = 0LL;
LABEL_977:
                                                  if ( v734 )
                                                  {
                                                    v736 = GetProcessHeap();
                                                    HeapFree(v736, 0, v734);
                                                    v820 = 0LL;
                                                  }
                                                  v479 = v801;
LABEL_980:
                                                  if ( v489 < 0 )
                                                    goto LABEL_803;
                                                  LODWORD(dwBytes) = 0;
                                                  v768 = (size_t)v813;
                                                  if ( v797 >= 4 )
                                                  {
                                                    LODWORD(v781) = *(_DWORD *)v813;
                                                    v738 = RtlULongLongAdd((unsigned __int64)v813, 4LL, &v768);
                                                    if ( v738 < 0 )
                                                      goto LABEL_1014;
                                                    v738 = RtlUIntAdd(0, v737, &dwBytes);
                                                    if ( v738 < 0 )
                                                      goto LABEL_1014;
                                                    if ( v797 - (unsigned int)dwBytes >= v740 )
                                                    {
                                                      v741 = *(unsigned int *)v768;
                                                      v738 = RtlULongLongAdd(v768, v739, &v768);
                                                      if ( v738 < 0 )
                                                        goto LABEL_1014;
                                                      v738 = RtlUIntAdd(dwBytes, v742, &dwBytes);
                                                      if ( v738 < 0 )
                                                        goto LABEL_1014;
                                                      if ( v797 - (unsigned int)dwBytes >= (unsigned int)v741 )
                                                      {
                                                        v738 = RtlUIntAdd(dwBytes, v741, &dwBytes);
                                                        if ( v738 < 0 )
                                                          goto LABEL_1014;
                                                        v744 = (const void *)v768;
                                                        if ( (unsigned __int64)v797 + v743 >= v741 + v768
                                                          && v743 + v797 - v741 - v768 < 8 )
                                                        {
                                                          LODWORD(v780) = 0;
                                                          v745 = 0LL;
                                                          v738 = 0;
                                                          if ( !v768 )
                                                            goto LABEL_1003;
                                                          v738 = RtlULongLongAdd(v768, (unsigned int)v741, &v785);
                                                          if ( v738 < 0 )
                                                            goto LABEL_1011;
                                                          v747 = v785;
                                                          if ( (unsigned __int64)v744 < v785 )
                                                          {
                                                            do
                                                            {
                                                              v738 = RtlULongLongAdd(v746, 4LL, &v785);
                                                              if ( v738 < 0 )
                                                                goto LABEL_1011;
                                                              if ( v785 > v749 )
                                                                goto LABEL_1006;
                                                              v750 = RtlUIntAdd(4u, *v748, v765);
                                                              v738 = v750;
                                                              if ( v750 >= 0 )
                                                                v752 = v765[0];
                                                              v849 = v752;
                                                              if ( v750 < 0 )
                                                                goto LABEL_1011;
                                                              v738 = RtlULongLongAdd(v751, v752, &v791);
                                                              if ( v738 < 0 )
                                                                goto LABEL_1011;
                                                              v746 = v791;
                                                              if ( v791 > v747 )
                                                                goto LABEL_1006;
                                                              LODWORD(v780) = (_DWORD)v780 + 1;
                                                            }
                                                            while ( v791 < v747 );
                                                          }
                                                          if ( v746 == v747 )
                                                          {
LABEL_1003:
                                                            if ( (_DWORD)v741 )
                                                            {
                                                              v753 = GetProcessHeap();
                                                              v745 = HeapAlloc(v753, 8u, v741);
                                                              if ( !v745 )
                                                              {
                                                                v738 = -1073741801;
                                                                goto LABEL_1011;
                                                              }
                                                              v738 = 0;
                                                            }
                                                            if ( v744 )
                                                              memcpy_0(v745, v744, v741);
                                                            v827 = __PAIR64__(v741, (unsigned int)v780);
                                                            v828 = v745;
LABEL_1011:
                                                            if ( v738 < 0 || (_DWORD)v781 == (_DWORD)v827 )
                                                              goto LABEL_1014;
                                                            goto LABEL_1013;
                                                          }
LABEL_1006:
                                                          v738 = -1073741811;
LABEL_1014:
                                                          v479 = v801;
                                                          v489 = v738 | 0x10000000;
                                                          goto LABEL_803;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_1013:
                                                  v738 = -1073741762;
                                                  goto LABEL_1014;
                                                }
                                              }
                                              else
                                              {
                                                v734 = v820;
                                              }
                                              v489 = -805306367;
                                              goto LABEL_977;
                                            }
                                            if ( v637 )
                                            {
                                              *(_DWORD *)v656 = v765[0];
                                              v658 = GetProcessHeap();
                                              v659 = v785;
                                              v660 = HeapAlloc(v658, 8u, v785);
                                              if ( !v660 )
                                              {
LABEL_910:
                                                v634 = -1073741801;
                                                goto LABEL_922;
                                              }
                                              *(_QWORD *)(v657 + 8) = v660;
                                              memcpy_0(v660, (const void *)v637, v659);
                                            }
                                            else
                                            {
                                              *(_DWORD *)v656 = 0;
                                              v656[1] = 0LL;
                                            }
                                            if ( v642 )
                                            {
                                              *(_DWORD *)(v657 + 16) = (_DWORD)v781;
                                              v661 = GetProcessHeap();
                                              v662 = v791;
                                              v663 = HeapAlloc(v661, 8u, v791);
                                              if ( !v663 )
                                                goto LABEL_910;
                                              *(_QWORD *)(v657 + 24) = v663;
                                              memcpy_0(v663, (const void *)v642, v662);
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v657 + 16) = 0;
                                              *(_QWORD *)(v657 + 24) = 0LL;
                                            }
                                            v664 = (const void *)v768;
                                            if ( v768 )
                                            {
                                              *(_DWORD *)(v657 + 32) = v649;
                                              v665 = GetProcessHeap();
                                              v666 = HeapAlloc(v665, 8u, v649);
                                              if ( !v666 )
                                                goto LABEL_910;
                                              *(_QWORD *)(v657 + 40) = v666;
                                              memcpy_0(v666, v664, v649);
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v657 + 32) = 0;
                                              *(_QWORD *)(v657 + 40) = 0LL;
                                            }
                                            pcchLength = v657;
                                            v634 = 0;
                                            v657 = 0LL;
LABEL_922:
                                            if ( v657 )
                                            {
                                              v667 = *(void **)(v657 + 8);
                                              if ( v667 )
                                              {
                                                v668 = GetProcessHeap();
                                                HeapFree(v668, 0, v667);
                                                *(_QWORD *)(v657 + 8) = 0LL;
                                              }
                                              v669 = *(void **)(v657 + 24);
                                              if ( v669 )
                                              {
                                                v670 = GetProcessHeap();
                                                HeapFree(v670, 0, v669);
                                                *(_QWORD *)(v657 + 24) = 0LL;
                                              }
                                              v671 = *(void **)(v657 + 40);
                                              if ( v671 )
                                              {
                                                v672 = GetProcessHeap();
                                                HeapFree(v672, 0, v671);
                                                *(_QWORD *)(v657 + 40) = 0LL;
                                              }
                                              v673 = GetProcessHeap();
                                              HeapFree(v673, 0, (LPVOID)v657);
                                            }
                                            goto LABEL_930;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v634 = -1073741762;
LABEL_865:
                              v479 = 0LL;
                              goto LABEL_866;
                            }
                          }
                        }
LABEL_663:
                        v82 = v86;
                        v83 = v90;
                        goto LABEL_1022;
                      }
                      if ( v800 )
                      {
                        pcchLength = (size_t)v800;
                        v2 = RtlULongLongAdd((unsigned __int64)v800, 4LL, &pcchLength);
                        if ( v2 < 0 )
                        {
                          v423 = v858;
                          v424 = v880;
                        }
                        else
                        {
                          v424 = (int *)pcchLength;
                          v858 = v423;
                          if ( !v423 )
                            v424 = 0LL;
                          v880 = v424;
                        }
                        if ( v2 < 0 )
                          goto LABEL_542;
                        if ( v423 != 4 )
                          goto LABEL_552;
                        v796 = *v424;
                      }
                      else
                      {
                        v2 = -1073741811;
                      }
                      if ( v2 < 0 )
                        goto LABEL_542;
                      v2 = v796;
                      if ( v796 == -805306333 )
                        v2 = -2147024774;
                      v796 = v2;
                      if ( v2 != -2147024774 && v2 < 0 )
                        goto LABEL_542;
                      if ( (_DWORD)v799 != 6 )
                        goto LABEL_541;
                      if ( v800 )
                      {
                        v425 = v800;
                        *(_QWORD *)v765 = v800;
                        do
                        {
                          v2 = RtlULongLongAdd((unsigned __int64)v425, 4LL, v765);
                          if ( v2 < 0 )
                            goto LABEL_570;
                          v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, v426, v765);
                          if ( v2 < 0 )
                            goto LABEL_570;
                          v425 = *(LPVOID *)v765;
                        }
                        while ( v427 == -1 );
                        v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, 4LL, v765);
                        if ( v2 < 0 )
                        {
LABEL_570:
                          v428 = v835;
                          v429 = v881;
                          goto LABEL_571;
                        }
                        v429 = *(_QWORD **)v765;
                        v835 = v428;
                        if ( !v428 )
                          v429 = 0LL;
                        v881 = v429;
LABEL_571:
                        if ( v2 < 0 )
                          goto LABEL_542;
                        if ( v428 != 8 )
                          goto LABEL_552;
                        v886 = *v429;
                      }
                      else
                      {
                        v2 = -1073741811;
                      }
                      if ( v2 < 0 )
                        goto LABEL_542;
                      if ( v800 )
                      {
                        v430 = v800;
                        *(_QWORD *)v765 = v800;
                        do
                        {
                          v2 = RtlULongLongAdd((unsigned __int64)v430, 4LL, v765);
                          if ( v2 < 0 )
                            goto LABEL_585;
                          v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, v431, v765);
                          if ( v2 < 0 )
                            goto LABEL_585;
                          v430 = *(LPVOID *)v765;
                        }
                        while ( (unsigned int)(v432 + 1) < 2 );
                        v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, 4LL, v765);
                        if ( v2 < 0 )
                        {
LABEL_585:
                          v433 = v836;
                          v434 = v882;
                          goto LABEL_586;
                        }
                        v434 = *(_DWORD **)v765;
                        v836 = v433;
                        if ( !v433 )
                          v434 = 0LL;
                        v882 = v434;
LABEL_586:
                        if ( v2 < 0 )
                          goto LABEL_542;
                        if ( v433 != 4 )
                          goto LABEL_552;
                        v841 = *v434;
                      }
                      else
                      {
                        v2 = -1073741811;
                      }
                      if ( v2 < 0 )
                        goto LABEL_542;
                      if ( !v800 )
                      {
                        v2 = -1073741811;
                        goto LABEL_542;
                      }
                      v435 = v800;
                      *(_QWORD *)v765 = v800;
                      do
                      {
                        v2 = RtlULongLongAdd((unsigned __int64)v435, 4LL, v765);
                        if ( v2 < 0 )
                          goto LABEL_600;
                        v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, v436, v765);
                        if ( v2 < 0 )
                          goto LABEL_600;
                        v435 = *(LPVOID *)v765;
                      }
                      while ( (unsigned int)(v437 + 1) < 3 );
                      v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, 4LL, v765);
                      if ( v2 < 0 )
                      {
LABEL_600:
                        v439 = v883;
                        goto LABEL_601;
                      }
                      v439 = *(const void **)v765;
                      v837 = v438;
                      if ( !v438 )
                        v439 = 0LL;
                      v883 = v439;
LABEL_601:
                      if ( v2 < 0 )
                        goto LABEL_542;
                      v440 = v800;
                      *(_QWORD *)v765 = v800;
                      do
                      {
                        v2 = RtlULongLongAdd((unsigned __int64)v440, 4LL, v765);
                        if ( v2 < 0 )
                          goto LABEL_610;
                        v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, v441, v765);
                        if ( v2 < 0 )
                          goto LABEL_610;
                        v440 = *(LPVOID *)v765;
                      }
                      while ( (unsigned int)(v442 + 1) < 4 );
                      v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, 4LL, v765);
                      if ( v2 < 0 )
                      {
LABEL_610:
                        v443 = v838;
                        v444 = v884;
                        goto LABEL_611;
                      }
                      v444 = *(_DWORD **)v765;
                      v838 = v443;
                      if ( !v443 )
                        v444 = 0LL;
                      v884 = v444;
LABEL_611:
                      if ( v2 >= 0 )
                      {
                        if ( v443 != 4 )
                          goto LABEL_552;
                        v839 = *v444;
                      }
                      if ( v2 < 0 )
                        goto LABEL_542;
                      v445 = (unsigned int *)v800;
                      *(_QWORD *)v765 = v800;
                      do
                      {
                        v446 = *v445;
                        v2 = RtlULongLongAdd((unsigned __int64)v445, 4LL, v765);
                        if ( v2 < 0 )
                          goto LABEL_623;
                        v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, v446, v765);
                        if ( v2 < 0 )
                          goto LABEL_623;
                        v445 = *(unsigned int **)v765;
                      }
                      while ( (unsigned int)(v449 + 1) < 5 );
                      v2 = RtlULongLongAdd(*(unsigned __int64 *)v765, 4LL, v765);
                      if ( v2 < 0 )
                      {
LABEL_623:
                        v450 = v840;
                        v451 = v885;
                        goto LABEL_624;
                      }
                      v451 = *(_DWORD **)v765;
                      v840 = v450;
                      if ( !v450 )
                        v451 = 0LL;
                      v885 = v451;
LABEL_624:
                      if ( v2 < 0 )
                      {
                        v452 = v832;
                        goto LABEL_628;
                      }
                      if ( v450 == 4 )
                      {
                        v452 = *v451;
                        v832 = *v451;
LABEL_628:
                        if ( v2 < 0 )
                          goto LABEL_542;
                        if ( v867 == v886 )
                        {
                          v825 = v841;
                          v826 = v448;
                          v809 = v452;
                          if ( v448 > 4 || v447 > 4 )
                          {
                            v2 = -2147024774;
                          }
                          else
                          {
                            memcpy_0(v862, v439, v447);
                            if ( v796 )
                              v2 = v796;
                          }
                          goto LABEL_542;
                        }
                        goto LABEL_541;
                      }
LABEL_552:
                      v2 = -1073741789;
                      goto LABEL_542;
                    }
                    v130 = (int *)lpMem;
                    v768 = (size_t)lpMem;
                    if ( (_DWORD)v769 )
                    {
                      do
                      {
                        v131 = RtlUIntAdd(v56, *v130, v765);
                        v2 = v131;
                        if ( v131 >= 0 )
                          v133 = v765[0];
                        v806 = v133;
                        if ( v131 < 0 )
                          goto LABEL_184;
                        v2 = RtlULongLongAdd(v132, v133, &v768);
                        if ( v2 < 0 )
                          goto LABEL_184;
                        v130 = (int *)v768;
                      }
                      while ( v134 + 1 < (unsigned int)v769 );
                    }
                    v2 = RtlULongLongAdd((unsigned __int64)v130, v56, &v786);
                    if ( v2 < 0 )
                      goto LABEL_184;
                    if ( v135 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v769)) )
                    {
                      v136 = v786;
                      *v135 = v56;
                      *v136 = v814;
                      LODWORD(v769) = v769 + 1;
                      goto LABEL_184;
                    }
LABEL_166:
                    v2 = -1073741789;
                    goto LABEL_98;
                  }
                }
              }
              if ( v2 < 0 )
                goto LABEL_98;
              goto LABEL_169;
            }
LABEL_98:
            v4 = v767;
            goto LABEL_99;
          }
        }
LABEL_82:
        if ( v2 < 0 )
          goto LABEL_98;
        goto LABEL_83;
      }
      v59 = (int *)lpMem;
      v768 = (size_t)lpMem;
      if ( (_DWORD)v769 )
      {
        while ( 1 )
        {
          v60 = RtlUIntAdd(4u, *v59, v765);
          v2 = v60;
          if ( v60 >= 0 )
            v63 = v765[0];
          v817 = v63;
          if ( v60 < 0 )
            break;
          v2 = RtlULongLongAdd(v62, v63, &v768);
          if ( v2 < 0 )
            goto LABEL_78;
          v59 = (int *)v768;
          if ( v64 + 1 >= (unsigned int)v769 )
            goto LABEL_75;
        }
        v56 = v61;
        goto LABEL_82;
      }
LABEL_75:
      v2 = RtlULongLongAdd((unsigned __int64)v59, 4LL, &v786);
      if ( v2 < 0 )
      {
        v56 = v65;
        goto LABEL_82;
      }
      if ( (char *)v66 + v12 + 4 > (char *)lpMem + HIDWORD(v769) )
        goto LABEL_41;
      v67 = v786;
      *v66 = v12;
      memcpy_0(v67, v11, v12);
      LODWORD(v769) = v769 + 1;
    }
    else
    {
      v2 = -1073741811;
    }
LABEL_78:
    v56 = 4LL;
    goto LABEL_82;
  }
  v2 = -2147024882;
LABEL_1031:
  v762 = v815;
LABEL_1032:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v801);
  if ( v2 >= 0 )
  {
    if ( v762 == 4 )
    {
      v911 = *v851;
      goto LABEL_1045;
    }
    goto LABEL_1042;
  }
  if ( v2 != -805306316 )
  {
    if ( v2 == -805306139 || v2 == -1073425151 )
    {
      v2 = -1073418201;
    }
    else if ( v2 == -805306306 )
    {
      v2 = -1073418200;
      goto LABEL_1035;
    }
    if ( v2 != -2147024774 )
      goto LABEL_1035;
LABEL_1042:
    v803 = -1073418210;
    goto LABEL_1045;
  }
  v2 = -1073418222;
LABEL_1035:
  v803 = v2;
LABEL_1045:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v851);
  if ( v803 >= 0
    && v911
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               v765) >= 0
     && v765[0]) )
  {
    return 1;
  }
  return v0;
}
