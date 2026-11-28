/*
 * XREFs of ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180069E10
 * Callers:
 *     ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x18006EDB0 (-s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z.c)
 *     ?GetDefaultIsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x18054A480 (-GetDefaultIsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18052CB50 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

char SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsGenuine(void)
{
  HLOCAL v0; // rax
  int v1; // r14d
  void *v2; // r14
  void *v3; // r13
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  void *v6; // r15
  int v7; // edi
  size_t v8; // rsi
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r12
  unsigned int v12; // r14d
  int v13; // eax
  unsigned int v14; // r10d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // r9d
  int v22; // eax
  unsigned int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r9d
  int v27; // eax
  unsigned int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r9d
  unsigned int v32; // r11d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // r9d
  int v42; // eax
  unsigned int v43; // r10d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // ebx
  HANDLE v47; // rax
  LPVOID v48; // rax
  size_t v49; // rdx
  void *v50; // rbx
  _DWORD *v51; // r9
  _DWORD *v52; // rcx
  unsigned int *v53; // r9
  int v54; // eax
  __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  unsigned int *v60; // r9
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  unsigned int *v66; // r9
  void *v67; // rcx
  __int64 v68; // r12
  unsigned int *v69; // r9
  int v70; // eax
  __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
  _QWORD *v75; // rax
  unsigned int v76; // r11d
  unsigned int *v77; // r9
  int v78; // eax
  __int64 v79; // r9
  unsigned int v80; // r10d
  _DWORD *v81; // r9
  __int64 v82; // r11
  void *v83; // rcx
  unsigned int *v84; // r9
  int v85; // eax
  __int64 v86; // r9
  unsigned int v87; // r10d
  int v88; // r11d
  _DWORD *v89; // r9
  _DWORD *v90; // rcx
  unsigned int *v91; // r9
  int v92; // eax
  __int64 v93; // r9
  unsigned int v94; // r10d
  int v95; // r11d
  _DWORD *v96; // r9
  _DWORD *v97; // rcx
  int v98; // eax
  __int64 v99; // rcx
  unsigned int v100; // r10d
  int v101; // eax
  unsigned int v102; // r10d
  unsigned int v103; // r9d
  int v104; // eax
  unsigned int v105; // r9d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // eax
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  unsigned int v112; // eax
  unsigned __int8 *v113; // r13
  unsigned int v114; // r14d
  int v115; // r15d
  unsigned int *v116; // r12
  int v117; // edi
  unsigned int v118; // eax
  unsigned int v119; // ebx
  HANDLE v120; // rax
  char *v121; // rax
  char *v122; // rbx
  __int64 v123; // rdx
  void *v124; // rcx
  _QWORD *v125; // rsi
  unsigned __int64 v126; // rdi
  char *v127; // r15
  unsigned __int8 v128; // al
  unsigned __int64 i; // rcx
  unsigned int v130; // edx
  int v131; // ebx
  unsigned __int8 *v132; // r9
  _BYTE *v133; // r10
  int v134; // r12d
  int v135; // r13d
  int v136; // r8d
  unsigned __int64 v137; // r14
  _BYTE *v138; // rsi
  unsigned __int8 *v139; // r15
  int v140; // r11d
  int v141; // r10d
  int v142; // ecx
  int v143; // r11d
  int v144; // r10d
  int v145; // ebx
  unsigned int v146; // r9d
  int v147; // ebx
  int v148; // r9d
  int v149; // ebx
  unsigned int v150; // r9d
  int v151; // ebx
  int v152; // r9d
  int v153; // ebx
  int v154; // r9d
  int v155; // ebx
  int v156; // r9d
  unsigned int v157; // ebx
  unsigned int v158; // r9d
  int v159; // ebx
  int v160; // r9d
  int v161; // ebx
  int v162; // r9d
  int v163; // ebx
  int v164; // r9d
  int v165; // ebx
  int v166; // r9d
  unsigned int v167; // ebx
  int v168; // r9d
  unsigned int v169; // edi
  HANDLE v170; // rax
  _DWORD *v171; // rax
  _DWORD *v172; // rbx
  HANDLE v173; // rax
  void *v174; // rax
  HANDLE v175; // rax
  _OWORD *v176; // rax
  HANDLE v177; // rax
  _QWORD *v178; // rax
  int v179; // edi
  HANDLE v180; // rax
  const void **v181; // rsi
  int v182; // edi
  unsigned int v183; // eax
  unsigned int v184; // ebx
  HANDLE v185; // rax
  _DWORD *v186; // rax
  void *v187; // rbx
  SIZE_T v188; // rcx
  SIZE_T v189; // rcx
  int v190; // eax
  unsigned int v191; // ecx
  unsigned int v192; // eax
  int v193; // eax
  unsigned int v194; // r9d
  char *v195; // r13
  unsigned int *v196; // rcx
  unsigned int v197; // esi
  int v198; // r10d
  int v199; // r10d
  SIZE_T v200; // rax
  unsigned int *v201; // rcx
  unsigned int v202; // esi
  unsigned int v203; // r9d
  int v204; // r10d
  int v205; // r10d
  SIZE_T v206; // rax
  unsigned int v207; // r11d
  unsigned int v208; // eax
  unsigned int v209; // ebx
  int v210; // edi
  HANDLE v211; // rax
  unsigned int *v212; // rax
  FARPROC ProcAddress; // rax
  int v214; // eax
  unsigned int v215; // edx
  _QWORD *v216; // rsi
  __int64 v217; // r15
  unsigned int *v218; // r8
  SIZE_T v219; // r12
  unsigned int *v220; // r9
  unsigned int v221; // r8d
  unsigned int *v222; // rcx
  unsigned int v223; // r9d
  SIZE_T v224; // r14
  unsigned int v225; // ecx
  HANDLE v226; // rax
  _QWORD *v227; // rbx
  int v228; // edi
  HANDLE v229; // rax
  void *v230; // rax
  const void *v231; // r15
  HANDLE v232; // rax
  void *v233; // rax
  void *v234; // r15
  HANDLE v235; // rax
  void *v236; // rax
  int v237; // edi
  unsigned int *v238; // rsi
  unsigned __int64 v239; // r14
  unsigned __int64 v240; // rdx
  DirectUI *v241; // r15
  unsigned __int8 v242; // al
  unsigned int *v243; // r9
  _BYTE *v244; // r10
  int v245; // r8d
  int v246; // esi
  unsigned int v247; // ebx
  unsigned __int64 v248; // r12
  int v249; // eax
  _BYTE *v250; // r15
  unsigned __int8 *v251; // r14
  int v252; // r11d
  int v253; // r10d
  int v254; // ecx
  int v255; // r11d
  int v256; // ebx
  int v257; // r10d
  unsigned int v258; // esi
  int v259; // ebx
  unsigned int v260; // esi
  int v261; // ebx
  int v262; // esi
  unsigned int v263; // ebx
  int v264; // esi
  int v265; // ebx
  int v266; // esi
  unsigned int v267; // ebx
  int v268; // esi
  int v269; // ebx
  unsigned int v270; // r9d
  int v271; // ebx
  int v272; // r9d
  int v273; // ebx
  int v274; // r9d
  unsigned int v275; // r8d
  int v276; // r9d
  int v277; // r8d
  int v278; // r9d
  unsigned int v279; // r8d
  int v280; // r9d
  unsigned __int64 j; // rcx
  DirectUI *v282; // rbx
  int v283; // esi
  int v284; // r13d
  __int64 v285; // rdx
  int v286; // edi
  __int64 v287; // rdx
  SIZE_T v288; // r14
  __int64 v289; // rdx
  __int64 v290; // r9
  unsigned int v291; // r10d
  void *v292; // rbx
  unsigned __int64 v293; // r15
  unsigned int v294; // r12d
  SIZE_T v295; // r9
  SIZE_T v296; // r11
  unsigned int *v297; // r9
  unsigned __int64 v298; // r11
  __int64 v299; // r9
  unsigned int v300; // r10d
  HANDLE v301; // rax
  void *v302; // rbx
  HANDLE v303; // rax
  _QWORD *v304; // rsi
  void *v305; // rbx
  HANDLE v306; // rax
  void *v307; // rbx
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  _QWORD *v316; // rsi
  void *v317; // rbx
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  int v326; // r9d
  int *v327; // rax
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
  unsigned int v350; // esi
  unsigned int v351; // r10d
  const void *v352; // r11
  int v353; // r9d
  int v354; // r9d
  _DWORD *v355; // rax
  int v356; // ecx
  unsigned int *v357; // r11
  void *v358; // rbx
  HANDLE v359; // rax
  void *v360; // rbx
  HANDLE v361; // rax
  HANDLE v362; // rax
  HANDLE v363; // rax
  int v364; // ebx
  int *v365; // rcx
  int v366; // ebx
  int v369; // eax
  int v370; // eax
  int v371; // eax
  int v372; // eax
  __int64 v373; // rdx
  int v374; // eax
  __int64 v375; // rdx
  int v376; // eax
  __int64 v377; // rdx
  HANDLE v378; // rax
  int v379; // ebx
  char v380; // r11
  int v381; // edx
  unsigned int v382; // ebx
  int v383; // ecx
  int v384; // r8d
  void *v385; // r14
  HANDLE v386; // rax
  void *v387; // r14
  HANDLE v388; // rax
  void *v389; // r14
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  HANDLE v396; // rax
  HANDLE v397; // rax
  HANDLE v398; // rax
  signed int LastError; // eax
  void *v400; // r14
  HANDLE v401; // rax
  void *v402; // r14
  HANDLE v403; // rax
  void *v404; // r14
  HANDLE v405; // rax
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  HANDLE v413; // rax
  unsigned int v414; // esi
  int v415; // ebx
  char v416; // r11
  int v417; // edx
  int v418; // ecx
  unsigned int v419; // esi
  HANDLE v420; // rax
  void *v421; // r14
  void *v422; // r13
  HANDLE v423; // rax
  void *v424; // rax
  void *v425; // r15
  size_t v426; // rsi
  HANDLE v427; // rax
  void *v428; // rax
  void *v429; // r12
  unsigned int v430; // r14d
  unsigned int v431; // r9d
  int v432; // eax
  unsigned int v433; // r9d
  int v434; // r10d
  int v435; // eax
  unsigned int v436; // r9d
  int v437; // r10d
  int v438; // eax
  int v439; // r10d
  unsigned int v440; // ebx
  HANDLE v441; // rax
  LPVOID v442; // rax
  int v443; // eax
  _DWORD *v444; // r9
  _DWORD *v445; // rdx
  unsigned int *v446; // r9
  __int64 v447; // r9
  int v448; // r10d
  int v449; // ebx
  _DWORD *v450; // r9
  void *v451; // rcx
  unsigned int *v452; // r9
  __int64 v453; // r9
  int v454; // r10d
  int v455; // ebx
  unsigned int *v456; // r9
  void *v457; // rcx
  unsigned int *v458; // r9
  __int64 v459; // r9
  int v460; // r10d
  int v461; // eax
  _DWORD *v462; // r9
  _QWORD *v463; // rcx
  __int64 v464; // rcx
  unsigned int v465; // r9d
  unsigned __int8 *v466; // rbx
  unsigned int v467; // r15d
  unsigned int v468; // r13d
  unsigned int *v469; // r12
  int v470; // esi
  unsigned int v471; // eax
  unsigned int v472; // ebx
  HANDLE v473; // rax
  char *v474; // rax
  char *v475; // rbx
  __int64 v476; // rdx
  SIZE_T v477; // rcx
  HANDLE v478; // rax
  int v479; // esi
  unsigned int *v480; // r14
  int v481; // esi
  SIZE_T v482; // rsi
  _BYTE *v483; // rax
  _BYTE *v484; // r12
  unsigned __int8 v485; // al
  unsigned __int64 k; // rcx
  unsigned __int8 *v487; // r10
  int v488; // ebx
  unsigned int v489; // edx
  _BYTE *v490; // r9
  int v491; // r13d
  int v492; // r8d
  int v493; // r15d
  int v494; // ebx
  char v495; // r11
  int v496; // edx
  unsigned int v497; // ebx
  int v498; // ecx
  int v499; // r8d
  SIZE_T v500; // r15
  int v501; // r14d
  _BYTE *v502; // r12
  unsigned __int8 *v503; // rsi
  int v504; // r11d
  int v505; // r10d
  int v506; // ecx
  int v507; // r11d
  int v508; // r10d
  int v509; // ebx
  unsigned int v510; // r9d
  int v511; // ebx
  int v512; // r9d
  int v513; // ebx
  unsigned int v514; // r9d
  int v515; // ebx
  int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  int v519; // ebx
  int v520; // r9d
  unsigned int v521; // ebx
  unsigned int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  unsigned int v531; // ebx
  int v532; // r9d
  unsigned int v533; // esi
  HANDLE v534; // rax
  _DWORD *v535; // rax
  _DWORD *v536; // rbx
  HANDLE v537; // rax
  void *v538; // rax
  HANDLE v539; // rax
  _OWORD *v540; // rax
  HANDLE v541; // rax
  _QWORD *v542; // rax
  void *v543; // r15
  HANDLE v544; // rax
  void *v545; // r15
  HANDLE v546; // rax
  void *v547; // r15
  HANDLE v548; // rax
  HANDLE v549; // rax
  void *v550; // rbx
  HANDLE v551; // rax
  void *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rbx
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  HANDLE v558; // rax
  const void **v559; // r14
  unsigned int v560; // ecx
  int v561; // esi
  unsigned int v562; // eax
  unsigned int v563; // ebx
  HANDLE v564; // rax
  _DWORD *v565; // rax
  void *v566; // rbx
  int v567; // eax
  SIZE_T v568; // rcx
  int v569; // eax
  SIZE_T v570; // rcx
  int v571; // eax
  HANDLE v572; // rax
  unsigned int v573; // ebx
  int v574; // eax
  unsigned int v575; // ecx
  unsigned int v576; // eax
  int v577; // eax
  unsigned int v578; // r9d
  unsigned int *v579; // rcx
  unsigned int v580; // r14d
  int v581; // r10d
  int v582; // r10d
  SIZE_T v583; // rax
  unsigned int *v584; // rcx
  unsigned int v585; // r14d
  unsigned int v586; // r9d
  int v587; // r10d
  unsigned int v588; // r10d
  SIZE_T v589; // rax
  unsigned int v590; // ecx
  unsigned int v591; // r11d
  int v592; // eax
  unsigned int v593; // eax
  unsigned int v594; // ebx
  int v595; // esi
  HANDLE v596; // rax
  unsigned int *v597; // rax
  FARPROC v598; // rax
  int v599; // eax
  unsigned int v600; // edx
  signed int v601; // eax
  _QWORD *v602; // r14
  SIZE_T v603; // r13
  unsigned int *v604; // rcx
  unsigned int *v605; // r9
  SIZE_T v606; // r12
  unsigned int *v607; // rcx
  unsigned int v608; // r9d
  unsigned int *v609; // r10
  unsigned int v610; // r8d
  SIZE_T v611; // r15
  unsigned int v612; // ecx
  HANDLE v613; // rax
  _QWORD *v614; // rax
  _QWORD *v615; // rbx
  int v616; // esi
  HANDLE v617; // rax
  void *v618; // rax
  const void *v619; // r13
  HANDLE v620; // rax
  void *v621; // rax
  const void *v622; // r12
  HANDLE v623; // rax
  void *v624; // rax
  void *v625; // r15
  HANDLE v626; // rax
  void *v627; // r15
  HANDLE v628; // rax
  void *v629; // r15
  HANDLE v630; // rax
  HANDLE v631; // rax
  void *v632; // rbx
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  void *v636; // rbx
  HANDLE v637; // rax
  HANDLE v638; // rax
  DirectUI *v639; // rbx
  int v640; // esi
  SIZE_T v641; // r14
  __int64 v642; // r15
  SIZE_T v643; // r15
  DirectUI *v644; // rax
  unsigned __int64 v645; // rdx
  DirectUI *v646; // r12
  unsigned __int8 v647; // al
  unsigned __int8 *v648; // r10
  DirectUI *v649; // r9
  int v650; // r13d
  int v651; // r8d
  int v652; // r14d
  char v653; // bl
  int v654; // edx
  unsigned int v655; // r14d
  unsigned int v656; // ebx
  int v657; // ecx
  int v658; // r14d
  SIZE_T v659; // rcx
  int v660; // esi
  _BYTE *v661; // r12
  unsigned __int8 *v662; // r15
  SIZE_T v663; // rax
  int v664; // r11d
  int v665; // r10d
  int v666; // ecx
  int v667; // r11d
  int v668; // ebx
  int v669; // r10d
  unsigned int v670; // r14d
  int v671; // ebx
  unsigned int v672; // r14d
  int v673; // ebx
  int v674; // r14d
  unsigned int v675; // ebx
  int v676; // r14d
  int v677; // ebx
  int v678; // r14d
  unsigned int v679; // ebx
  int v680; // r14d
  int v681; // ebx
  unsigned int v682; // r9d
  int v683; // ebx
  int v684; // r9d
  int v685; // ebx
  int v686; // r9d
  unsigned int v687; // r8d
  int v688; // r9d
  int v689; // r8d
  int v690; // r9d
  unsigned int v691; // r8d
  int v692; // r9d
  SIZE_T m; // rcx
  int v694; // r14d
  HANDLE v695; // rax
  __int64 v696; // rdx
  int v697; // esi
  __int64 v698; // rdx
  SIZE_T v699; // r15
  __int64 v700; // rdx
  __int64 v701; // r9
  void *v702; // rbx
  unsigned int *v703; // r12
  unsigned int v704; // r13d
  SIZE_T v705; // r9
  SIZE_T v706; // r11
  unsigned int *v707; // r9
  unsigned __int64 v708; // r11
  int v709; // eax
  __int64 v710; // r9
  unsigned int v711; // r10d
  HANDLE v712; // rax
  unsigned int *v713; // rax
  void *v714; // r14
  HANDLE v715; // rax
  _QWORD *v716; // r14
  void *v717; // rbx
  HANDLE v718; // rax
  void *v719; // rbx
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  HANDLE v723; // rax
  void *v724; // rbx
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  _QWORD *v728; // r14
  void *v729; // rbx
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  unsigned int *v738; // rbx
  int v739; // edx
  unsigned int v740; // r9d
  int v741; // r10d
  int *v742; // rax
  int v743; // r9d
  int v744; // r9d
  _QWORD *v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  HANDLE v750; // rax
  HANDLE v751; // rax
  void *v752; // [rsp+30h] [rbp-D0h]
  void *v753; // [rsp+30h] [rbp-D0h]
  unsigned int v754; // [rsp+38h] [rbp-C8h]
  _DWORD v755[3]; // [rsp+3Ch] [rbp-C4h] BYREF
  void *v756; // [rsp+48h] [rbp-B8h] BYREF
  void *v757; // [rsp+50h] [rbp-B0h] BYREF
  int v758; // [rsp+58h] [rbp-A8h]
  unsigned int v759; // [rsp+5Ch] [rbp-A4h]
  int v760; // [rsp+60h] [rbp-A0h]
  unsigned int v761; // [rsp+64h] [rbp-9Ch]
  unsigned int v762; // [rsp+68h] [rbp-98h]
  void *v763; // [rsp+70h] [rbp-90h]
  __int128 v764; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v765; // [rsp+88h] [rbp-78h]
  LPVOID v766; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v767; // [rsp+98h] [rbp-68h]
  unsigned int v768; // [rsp+9Ch] [rbp-64h]
  unsigned int *v769; // [rsp+A0h] [rbp-60h] BYREF
  void *v770; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v771; // [rsp+B0h] [rbp-50h]
  SIZE_T v772; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v773; // [rsp+C0h] [rbp-40h]
  unsigned int v774; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned int v775; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v776; // [rsp+CCh] [rbp-34h]
  unsigned int v777; // [rsp+D0h] [rbp-30h]
  LPVOID v778; // [rsp+D8h] [rbp-28h]
  __int128 v779; // [rsp+E0h] [rbp-20h]
  size_t pcchLength; // [rsp+F0h] [rbp-10h] BYREF
  int v781; // [rsp+F8h] [rbp-8h]
  SIZE_T v782; // [rsp+100h] [rbp+0h] BYREF
  void *v783; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v784; // [rsp+110h] [rbp+10h]
  unsigned int v785; // [rsp+114h] [rbp+14h]
  unsigned int v786; // [rsp+118h] [rbp+18h]
  unsigned int v787; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v788; // [rsp+120h] [rbp+20h]
  unsigned int v789; // [rsp+124h] [rbp+24h]
  int v790; // [rsp+128h] [rbp+28h]
  unsigned int v791; // [rsp+12Ch] [rbp+2Ch] BYREF
  LPVOID v792; // [rsp+130h] [rbp+30h]
  unsigned int v793; // [rsp+138h] [rbp+38h] BYREF
  LPVOID v794; // [rsp+140h] [rbp+40h]
  unsigned int v795; // [rsp+148h] [rbp+48h]
  int v796; // [rsp+14Ch] [rbp+4Ch]
  int v797; // [rsp+150h] [rbp+50h]
  DirectUI *v798; // [rsp+158h] [rbp+58h]
  DirectUI *v799; // [rsp+160h] [rbp+60h]
  __int128 v800; // [rsp+168h] [rbp+68h]
  int v801; // [rsp+178h] [rbp+78h] BYREF
  int v802; // [rsp+180h] [rbp+80h]
  unsigned int v803; // [rsp+184h] [rbp+84h]
  unsigned int v804; // [rsp+188h] [rbp+88h]
  unsigned int v805; // [rsp+18Ch] [rbp+8Ch]
  int v806; // [rsp+190h] [rbp+90h] BYREF
  int v807; // [rsp+198h] [rbp+98h]
  unsigned int v808; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v809; // [rsp+1A0h] [rbp+A0h]
  unsigned int v810; // [rsp+1A4h] [rbp+A4h] BYREF
  int v811; // [rsp+1A8h] [rbp+A8h] BYREF
  int v812; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v813; // [rsp+1B8h] [rbp+B8h] BYREF
  LPVOID v814; // [rsp+1C0h] [rbp+C0h]
  LPVOID v815; // [rsp+1C8h] [rbp+C8h]
  int v816; // [rsp+1D0h] [rbp+D0h]
  unsigned int v817; // [rsp+1D4h] [rbp+D4h]
  unsigned int v818; // [rsp+1D8h] [rbp+D8h]
  int v819; // [rsp+1DCh] [rbp+DCh]
  int v820; // [rsp+1E4h] [rbp+E4h]
  int v821; // [rsp+1E8h] [rbp+E8h]
  int v822; // [rsp+1ECh] [rbp+ECh]
  int v823; // [rsp+1F0h] [rbp+F0h]
  unsigned int v824; // [rsp+1F4h] [rbp+F4h]
  int v825; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v827; // [rsp+208h] [rbp+108h]
  int v828; // [rsp+20Ch] [rbp+10Ch]
  int v829; // [rsp+210h] [rbp+110h]
  LPVOID v830; // [rsp+218h] [rbp+118h]
  void *v831; // [rsp+220h] [rbp+120h] BYREF
  int v832; // [rsp+228h] [rbp+128h]
  unsigned int v833; // [rsp+22Ch] [rbp+12Ch]
  int v834; // [rsp+230h] [rbp+130h]
  int v835; // [rsp+234h] [rbp+134h]
  int v836; // [rsp+238h] [rbp+138h]
  int v837; // [rsp+23Ch] [rbp+13Ch]
  int v838; // [rsp+240h] [rbp+140h]
  unsigned __int64 v839; // [rsp+248h] [rbp+148h]
  unsigned __int64 v840; // [rsp+250h] [rbp+150h]
  void *v841; // [rsp+258h] [rbp+158h]
  unsigned __int64 v842; // [rsp+260h] [rbp+160h]
  size_t v843; // [rsp+268h] [rbp+168h]
  size_t v844; // [rsp+270h] [rbp+170h]
  unsigned __int64 v845; // [rsp+278h] [rbp+178h] BYREF
  unsigned __int64 v846; // [rsp+280h] [rbp+180h]
  SIZE_T v847; // [rsp+288h] [rbp+188h]
  size_t Size; // [rsp+290h] [rbp+190h]
  size_t v849; // [rsp+298h] [rbp+198h]
  unsigned __int64 v850; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v851; // [rsp+2A8h] [rbp+1A8h]
  SIZE_T v852; // [rsp+2B0h] [rbp+1B0h]
  __int64 *v853; // [rsp+2B8h] [rbp+1B8h]
  __int64 v854; // [rsp+2C0h] [rbp+1C0h]
  _OWORD *v855; // [rsp+2C8h] [rbp+1C8h]
  __int64 v856; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v857; // [rsp+2D8h] [rbp+1D8h]
  SIZE_T v858; // [rsp+2E0h] [rbp+1E0h]
  HMODULE phModule; // [rsp+2E8h] [rbp+1E8h] BYREF
  unsigned int v860; // [rsp+2F0h] [rbp+1F0h]
  int *v861; // [rsp+2F8h] [rbp+1F8h]
  _QWORD *v862; // [rsp+300h] [rbp+200h]
  _DWORD *v863; // [rsp+308h] [rbp+208h]
  SIZE_T v864; // [rsp+310h] [rbp+210h]
  unsigned int *v865; // [rsp+318h] [rbp+218h]
  _DWORD *v866; // [rsp+320h] [rbp+220h]
  __int64 v867; // [rsp+328h] [rbp+228h]
  void *v868; // [rsp+330h] [rbp+230h]
  void *v869; // [rsp+338h] [rbp+238h]
  unsigned __int64 v870; // [rsp+340h] [rbp+240h]
  SIZE_T v871; // [rsp+348h] [rbp+248h]
  __int64 *v872; // [rsp+350h] [rbp+250h]
  __int64 v873; // [rsp+358h] [rbp+258h]
  unsigned int *v874; // [rsp+360h] [rbp+260h]
  __int64 v875; // [rsp+368h] [rbp+268h]
  unsigned int *v876; // [rsp+370h] [rbp+270h]
  SIZE_T v877; // [rsp+378h] [rbp+278h]
  HMODULE hModule; // [rsp+380h] [rbp+280h] BYREF
  int v879; // [rsp+388h] [rbp+288h]
  int v880; // [rsp+38Ch] [rbp+28Ch]
  void *Src; // [rsp+390h] [rbp+290h]
  void *v882; // [rsp+398h] [rbp+298h]
  _QWORD v883[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned int v884; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v885; // [rsp+3B4h] [rbp+2B4h]
  int v886; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v887[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v888; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v889; // [rsp+3D4h] [rbp+2D4h]
  int v890; // [rsp+3D8h] [rbp+2D8h]
  _QWORD *v891; // [rsp+3E0h] [rbp+2E0h]
  int *v892; // [rsp+3E8h] [rbp+2E8h]
  __int64 v893; // [rsp+3F0h] [rbp+2F0h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  int v895; // [rsp+458h] [rbp+358h]
  int v896; // [rsp+460h] [rbp+360h]
  int v897; // [rsp+468h] [rbp+368h]

  v851 = 1;
  v831 = 0LL;
  v807 = 0;
  v782 = 0LL;
  v797 = 0;
  v805 = 0;
  v0 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v782, (__int64)v0);
  v1 = 2;
  v841 = (void *)v782;
  if ( !v782 )
  {
    v7 = -2147024882;
    goto LABEL_1026;
  }
  memset(v755, 0, sizeof(v755));
  v2 = 0LL;
  v779 = 0uLL;
  v3 = 0LL;
  Src = &unk_1806BB0A0;
  v802 = 0;
  v781 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  LODWORD(v783) = -1;
  v6 = v5;
  v7 = -1073741801;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v8 = (unsigned int)Size;
    v2 = v6;
    v752 = v6;
    v882 = &unk_1806BB090;
    v849 = 8LL;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( v10 )
    {
      memcpy_0(v10, v882, v849);
      v12 = v849;
      v3 = v11;
      v763 = v11;
      v842 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v13 = RtlUIntAdd(4LL, 4LL, &v757);
      v14 = v771;
      v7 = v13;
      if ( v13 >= 0 )
        v14 = (unsigned int)v757;
      v771 = v14;
      if ( v13 < 0 )
        goto LABEL_460;
      v15 = RtlUIntAdd(0LL, v14, &dwBytes);
      v7 = v15 | 0x10000000;
      if ( v15 < 0 )
        goto LABEL_460;
      v17 = RtlUIntAdd(v16, (unsigned int)v8, &v757);
      v7 = v17;
      if ( v17 >= 0 )
        v18 = (unsigned int)v757;
      v771 = v18;
      if ( v17 < 0 )
        goto LABEL_460;
      v19 = RtlUIntAdd((unsigned int)dwBytes, v18, &dwBytes);
      v7 = v21 | v19;
      if ( (v21 | v19) < 0 )
        goto LABEL_460;
      v22 = RtlUIntAdd(v20, v12, &v757);
      v7 = v22;
      if ( v22 >= 0 )
        v23 = (unsigned int)v757;
      v771 = v23;
      if ( v22 < 0 )
        goto LABEL_460;
      v24 = RtlUIntAdd((unsigned int)dwBytes, v23, &dwBytes);
      v7 = v26 | v24;
      if ( (v26 | v24) < 0 )
        goto LABEL_460;
      v27 = RtlUIntAdd(v25, 8LL, &v757);
      v7 = v27;
      if ( v27 >= 0 )
        v28 = (unsigned int)v757;
      v771 = v28;
      if ( v27 < 0 )
        goto LABEL_460;
      v29 = RtlUIntAdd((unsigned int)dwBytes, v28, &dwBytes);
      v7 = v31 | v29;
      if ( (v31 | v29) < 0 )
        goto LABEL_460;
      if ( StringCchLengthW(L"Security-SPP-GenuineLocalStatus", v30, &pcchLength) < 0 )
      {
        v7 = -1073741762;
        goto LABEL_460;
      }
      v33 = RtlUIntAdd(v32, (unsigned int)(2 * (pcchLength + 1)), &v757);
      v7 = v33;
      if ( v33 >= 0 )
        v34 = (unsigned int)v757;
      v771 = v34;
      if ( v33 < 0 )
        goto LABEL_460;
      v35 = RtlUIntAdd((unsigned int)dwBytes, v34, &dwBytes);
      v7 = v35 | 0x10000000;
      if ( v35 < 0 )
        goto LABEL_460;
      v37 = RtlUIntAdd(v36, v36, &v757);
      v7 = v37;
      if ( v37 >= 0 )
        v38 = (unsigned int)v757;
      v771 = v38;
      if ( v37 < 0 )
        goto LABEL_460;
      v39 = RtlUIntAdd((unsigned int)dwBytes, v38, &dwBytes);
      v7 = v41 | v39;
      if ( (v41 | v39) < 0 )
        goto LABEL_460;
      v42 = RtlUIntAdd(v40, v40, &v757);
      v7 = v42;
      if ( v42 >= 0 )
        v43 = (unsigned int)v757;
      v771 = v43;
      if ( v42 < 0 )
        goto LABEL_460;
      v44 = RtlUIntAdd((unsigned int)dwBytes, v43, &dwBytes);
      v7 = v45 | v44;
      if ( (v45 | v44) < 0 )
        goto LABEL_460;
      v755[0] = dwBytes;
      v46 = dwBytes;
      v47 = GetProcessHeap();
      v48 = HeapAlloc(v47, 8u, v46);
      v50 = 0LL;
      if ( !v48 )
      {
        v7 = -1073741801;
        goto LABEL_460;
      }
      *(_QWORD *)&v755[1] = v48;
      v754 = 0;
      v811 = 0;
      if ( &v811 )
      {
        v7 = RtlULongLongAdd(v48, 4LL, &v770);
        if ( v7 >= 0 )
        {
          if ( v51 + 2 > (_DWORD *)((char *)v51 + v755[0]) )
            goto LABEL_471;
          v52 = v770;
          *v51 = v49;
          *v52 = v811;
          v754 = 1;
        }
      }
      else
      {
        v7 = -1073741811;
      }
      if ( v7 < 0 )
        goto LABEL_460;
      if ( (_DWORD)v8 )
      {
        if ( *(_QWORD *)&v755[1] )
        {
          v53 = *(unsigned int **)&v755[1];
          v756 = *(void **)&v755[1];
          if ( v754 )
          {
            while ( 1 )
            {
              v54 = RtlUIntAdd(4LL, *v53, &dwBytes);
              v7 = v54;
              if ( v54 >= 0 )
                v56 = dwBytes;
              v784 = v56;
              if ( v54 < 0 )
                break;
              v7 = RtlULongLongAdd(v55, v56, &v756);
              if ( v7 < 0 )
                break;
              v53 = (unsigned int *)v756;
              if ( v57 + 1 >= v754 )
                goto LABEL_47;
            }
          }
          else
          {
LABEL_47:
            v7 = RtlULongLongAdd(v53, 4LL, &v770);
            if ( v7 >= 0 )
            {
              if ( (unsigned __int64)v58 + v8 + 4 > *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
                goto LABEL_471;
              v59 = v770;
              *v58 = v8;
              memcpy_0(v59, v6, v8);
              ++v754;
            }
          }
        }
        else
        {
          v369 = RtlUIntAdd(4LL, (unsigned int)v8, &dwBytes);
          v49 = v784;
          v7 = v369;
          if ( v369 >= 0 )
            v49 = (unsigned int)dwBytes;
          v784 = v49;
          if ( v369 >= 0 )
          {
            v7 = RtlUIntAdd(v755[0], v49, v755);
            if ( v7 >= 0 )
            {
              ++v754;
              goto LABEL_51;
            }
          }
        }
      }
      else
      {
        v7 = -1073741811;
      }
      if ( v7 < 0 )
        goto LABEL_460;
LABEL_51:
      if ( v12 )
      {
        if ( !*(_QWORD *)&v755[1] )
        {
          v68 = 4LL;
          v370 = RtlUIntAdd(4LL, v12, &dwBytes);
          v49 = v785;
          v7 = v370;
          if ( v370 >= 0 )
            v49 = (unsigned int)dwBytes;
          v785 = v49;
          if ( v370 >= 0 )
          {
            v7 = RtlUIntAdd(v755[0], v49, v755);
            if ( v7 >= 0 )
            {
              ++v754;
LABEL_64:
              v850 = v842;
              if ( !&v850 )
              {
                v7 = -1073741811;
                goto LABEL_75;
              }
              if ( !*(_QWORD *)&v755[1] )
              {
                v371 = RtlUIntAdd((unsigned int)v68, 8LL, &dwBytes);
                v49 = v786;
                v7 = v371;
                if ( v371 >= 0 )
                  v49 = (unsigned int)dwBytes;
                v786 = v49;
                if ( v371 >= 0 )
                {
                  v7 = RtlUIntAdd(v755[0], v49, v755);
                  if ( v7 >= 0 )
                  {
                    ++v754;
LABEL_76:
                    if ( StringCchLengthW(L"Security-SPP-GenuineLocalStatus", v49, &dwBytes) < 0 )
                    {
                      v7 = -1073741762;
                      goto LABEL_437;
                    }
                    v7 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
                    if ( v7 < 0 )
                    {
LABEL_90:
                      if ( v7 < 0 )
                        goto LABEL_437;
                      v812 = v797;
                      if ( &v812 )
                      {
                        if ( *(_QWORD *)&v755[1] )
                        {
                          v84 = *(unsigned int **)&v755[1];
                          v756 = *(void **)&v755[1];
                          if ( v754 )
                          {
                            while ( 1 )
                            {
                              v85 = RtlUIntAdd((unsigned int)v68, *v84, &dwBytes);
                              v7 = v85;
                              if ( v85 >= 0 )
                                v87 = dwBytes;
                              v788 = v87;
                              if ( v85 < 0 )
                                break;
                              v7 = RtlULongLongAdd(v86, v87, &v756);
                              if ( v7 < 0 )
                                break;
                              v84 = (unsigned int *)v756;
                              if ( v88 + 1 >= v754 )
                                goto LABEL_99;
                            }
                          }
                          else
                          {
LABEL_99:
                            v7 = RtlULongLongAdd(v84, v68, &v770);
                            if ( v7 >= 0 )
                            {
                              if ( (unsigned __int64)(v89 + 2) > *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
                                goto LABEL_508;
                              v90 = v770;
                              *v89 = v68;
                              *v90 = v812;
                              ++v754;
                            }
                          }
                        }
                        else
                        {
                          v374 = RtlUIntAdd((unsigned int)v68, (unsigned int)v68, &dwBytes);
                          v375 = v788;
                          v7 = v374;
                          if ( v374 >= 0 )
                            v375 = (unsigned int)dwBytes;
                          v788 = v375;
                          if ( v374 >= 0 )
                          {
                            v7 = RtlUIntAdd(v755[0], v375, v755);
                            if ( v7 >= 0 )
                            {
                              ++v754;
LABEL_103:
                              v806 = v68;
                              if ( !&v806 )
                              {
                                v7 = -1073741811;
                                goto LABEL_114;
                              }
                              if ( !*(_QWORD *)&v755[1] )
                              {
                                v376 = RtlUIntAdd((unsigned int)v68, (unsigned int)v68, &dwBytes);
                                v377 = v789;
                                v7 = v376;
                                if ( v376 >= 0 )
                                  v377 = (unsigned int)dwBytes;
                                v789 = v377;
                                if ( v376 >= 0 )
                                {
                                  v7 = RtlUIntAdd(v755[0], v377, v755);
                                  if ( v7 >= 0 )
                                  {
                                    ++v754;
                                    goto LABEL_115;
                                  }
                                }
                                goto LABEL_114;
                              }
                              v91 = *(unsigned int **)&v755[1];
                              v756 = *(void **)&v755[1];
                              if ( v754 )
                              {
                                while ( 1 )
                                {
                                  v92 = RtlUIntAdd((unsigned int)v68, *v91, &dwBytes);
                                  v7 = v92;
                                  if ( v92 >= 0 )
                                    v94 = dwBytes;
                                  v789 = v94;
                                  if ( v92 < 0 )
                                    break;
                                  v7 = RtlULongLongAdd(v93, v94, &v756);
                                  if ( v7 < 0 )
                                    break;
                                  v91 = (unsigned int *)v756;
                                  if ( v95 + 1 >= v754 )
                                    goto LABEL_111;
                                }
LABEL_114:
                                if ( v7 >= 0 )
                                {
LABEL_115:
                                  v98 = RtlUIntAdd((unsigned int)v68, (unsigned int)v68, &dwBytes);
                                  v100 = v773;
                                  v7 = v98;
                                  if ( v98 >= 0 )
                                    v100 = dwBytes;
                                  v773 = v100;
                                  if ( v98 < 0 )
                                    goto LABEL_463;
                                  LODWORD(dwBytes) = v100;
                                  v101 = RtlUIntAdd(v99, 8LL, &v757);
                                  v103 = v102;
                                  v7 = v101;
                                  if ( v101 >= 0 )
                                    v103 = (unsigned int)v757;
                                  v773 = v103;
                                  if ( v101 < 0 )
                                    goto LABEL_463;
                                  v7 = RtlUIntAdd(v102, v103, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_463;
                                  v104 = RtlUIntAdd((unsigned int)v68, (unsigned int)v68, &v757);
                                  v7 = v104;
                                  if ( v104 >= 0 )
                                    v105 = (unsigned int)v757;
                                  v773 = v105;
                                  if ( v104 < 0 )
                                    goto LABEL_463;
                                  v7 = RtlUIntAdd((unsigned int)dwBytes, v105, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_463;
                                  v106 = RtlUIntAdd((unsigned int)v68, (unsigned int)v68, &v757);
                                  v7 = v106;
                                  if ( v106 >= 0 )
                                    v107 = (unsigned int)v757;
                                  v773 = v107;
                                  if ( v106 < 0 )
                                    goto LABEL_463;
                                  v7 = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_463;
                                  v108 = RtlUIntAdd((unsigned int)v68, (unsigned int)v68, &v757);
                                  v7 = v108;
                                  if ( v108 >= 0 )
                                    v109 = (unsigned int)v757;
                                  v773 = v109;
                                  if ( v108 < 0 )
                                    goto LABEL_463;
                                  v7 = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_463;
                                  v110 = RtlUIntAdd((unsigned int)v68, (unsigned int)v68, &v757);
                                  v7 = v110;
                                  if ( v110 >= 0 )
                                    v111 = (unsigned int)v757;
                                  v773 = v111;
                                  if ( v110 < 0 )
                                  {
LABEL_463:
                                    v112 = dwBytes;
                                  }
                                  else
                                  {
                                    v7 = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
                                    v112 = dwBytes;
                                    if ( v7 >= 0 )
                                      v112 = dwBytes;
                                  }
                                  v765 = v112;
                                  if ( v7 < 0 )
                                    goto LABEL_437;
                                  v113 = 0LL;
                                  pcchLength = 0LL;
                                  v114 = 0;
                                  v814 = 0LL;
                                  v792 = 0LL;
                                  v115 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v116 = 0LL;
                                  v778 = 0LL;
                                  v767 = 0;
                                  v794 = 0LL;
                                  v766 = 0LL;
                                  v776 = 0;
                                  v839 = __rdtsc();
                                  v774 = 8;
                                  v117 = RtlUIntAdd(8LL, v755[0], &v774);
                                  if ( v117 >= 0 )
                                  {
                                    v118 = (v774 + 7) & 0xFFFFFFF8;
                                    if ( v118 < v774 )
                                    {
                                      v117 = -1073741675;
                                    }
                                    else
                                    {
                                      v774 = (v774 + 7) & 0xFFFFFFF8;
                                      v119 = v118;
                                      v120 = GetProcessHeap();
                                      v121 = (char *)HeapAlloc(v120, 8u, v119);
                                      v122 = v121;
                                      if ( v121 )
                                      {
                                        v756 = v121;
                                        *(_DWORD *)v121 = v754;
                                        v117 = RtlULongLongAdd(v121, 4LL, &v756);
                                        if ( v117 >= 0 )
                                        {
                                          v124 = v756;
                                          *(_DWORD *)v756 = v755[0];
                                          v117 = RtlULongLongAdd(v124, v123, &v756);
                                          if ( v117 >= 0 )
                                          {
                                            *(_QWORD *)&v122[v774 - 8] = v839;
                                            memcpy_0(v756, *(const void **)&v755[1], v755[0]);
                                            v114 = v774;
                                            v113 = (unsigned __int8 *)v122;
                                            pcchLength = (size_t)v122;
                                            v122 = 0LL;
                                          }
                                        }
                                        if ( v122 )
                                        {
                                          v378 = GetProcessHeap();
                                          HeapFree(v378, 0, v122);
                                        }
                                      }
                                      else
                                      {
                                        v117 = -1073741801;
                                      }
                                      v50 = 0LL;
                                    }
                                  }
                                  v7 = v117 | 0x10000000;
                                  if ( v7 < 0 )
                                    goto LABEL_331;
                                  v853 = 0LL;
                                  v125 = 0LL;
                                  v854 = 0LL;
                                  v855 = 0LL;
                                  v856 = 0LL;
                                  lpMem = 0LL;
                                  v852 = 0LL;
                                  v756 = 0LL;
                                  if ( v113 )
                                  {
                                    v126 = v114;
                                    if ( v114
                                      && (v772 = v114 + 8LL,
                                          v757 = DirectUI::HAlloc((DirectUI *)v772),
                                          (v127 = (char *)v757) != 0LL) )
                                    {
                                      v128 = 0;
                                      for ( i = 0LL; i < v114; ++i )
                                        v128 ^= v113[i];
                                      v761 = 0;
                                      v130 = 0;
                                      v131 = -1;
                                      v132 = v113;
                                      v897 = -1;
                                      v133 = v757;
                                      v134 = 0;
                                      v135 = 0;
                                      v136 = v114 & 7;
                                      if ( (v114 & 7) != 0 )
                                      {
                                        v379 = 0;
                                        v380 = 56;
                                        do
                                        {
                                          v381 = *v132;
                                          if ( v379 >= 4 )
                                            v134 |= v381 << v380;
                                          else
                                            v135 |= v381 << (v380 - 32);
                                          ++v132;
                                          ++v379;
                                          v380 -= 8;
                                        }
                                        while ( v379 < v136 );
                                        v130 = v135 ^ 0xB17A307A;
                                        v382 = v134 ^ 0x42F6B18D;
                                        v761 = v135 ^ 0xB17A307A;
                                        v383 = 0;
                                        v897 = v134 ^ 0x42F6B18D;
                                        if ( (v114 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v383 >= 4 )
                                            {
                                              v382 = __ROL4__(v382, 8);
                                              *v133 = v382;
                                            }
                                            else
                                            {
                                              v130 = __ROL4__(v130, 8);
                                              *v133 = v130;
                                            }
                                            ++v133;
                                            ++v383;
                                          }
                                          while ( v383 < v136 );
                                          v130 = v761;
                                          v382 = v897;
                                        }
                                        v384 = v136 - 4;
                                        if ( v384 <= 0 )
                                        {
                                          v131 = 0;
                                          v897 = 0;
                                          if ( v384 < 0 )
                                          {
                                            v130 = v130 >> (-8 * v384) << (-8 * v384);
                                            v761 = v130;
                                          }
                                        }
                                        else
                                        {
                                          v131 = v382 >> (8 * (4 - v384)) << (8 * (4 - v384));
                                          v897 = v131;
                                        }
                                      }
                                      v137 = (unsigned __int64)v114 >> 3;
                                      if ( v126 >> 3 )
                                      {
                                        v138 = v133 + 7;
                                        v139 = v132 + 2;
                                        do
                                        {
                                          v140 = *(v139 - 1) | (*(v139 - 2) << 8);
                                          v141 = v139[2] << 8;
                                          v142 = *v139;
                                          v139 += 8;
                                          v143 = *(v139 - 7) | ((v142 | (v140 << 8)) << 8);
                                          v144 = *(v139 - 3) | ((*(v139 - 4) | ((*(v139 - 5) | v141) << 8)) << 8);
                                          v145 = v144 ^ v131;
                                          v146 = v130 ^ v143 ^ (v145 - 19032) ^ 0xC81ECB17;
                                          v147 = (__ROR4__(v146, 7) + 45493 * __ROR4__(v130 ^ v143 ^ (v145 - 19032), 15)) ^ v145;
                                          v148 = (51991 * __ROR4__(v147 - 1313519016, 9) - __ROR4__(v147, 10)) ^ v146;
                                          v149 = (__ROL4__(v148, 5) + 51230 * __ROL4__(v148 ^ 0xCB17, 4)) ^ v147;
                                          v150 = (-937506025 - (v149 ^ 0xB1B54A58)) ^ v148;
                                          v151 = (45493 * (v150 - 19032) - (v150 >> 6)) ^ v149;
                                          v152 = (19032 * (__ROR4__(v151, 15) ^ 0xCB17)) ^ v150;
                                          v153 = (51991 * (__ROR4__(~v152, 3) + 51230)) ^ v151;
                                          v154 = (v153 + 937486993) ^ v152;
                                          v155 = (45493 * (v154 ^ 0xC81E)) ^ __ROR4__(v154, 10) ^ v153;
                                          v156 = __ROR4__(v155, 3) ^ (51991 * __ROL4__(v155 ^ 0x4A58, 6)) ^ v154;
                                          v157 = (19032 * (__ROR4__(v156, 15) - 51230)) ^ v155;
                                          v158 = (v157 >> 15) ^ (19032 * __ROL4__(v157 - 51991, 3)) ^ (v157 >> 1) ^ (19032 * (v157 ^ 0xC81E)) ^ v156;
                                          v159 = (45493 * (v158 - 51991) - (v158 >> 13)) ^ v157;
                                          v160 = __ROR4__(v159, 11) ^ (51991 * __ROR4__(-1313519016 - v159, 9)) ^ v158;
                                          v161 = (v160 + 1313467786) ^ v159;
                                          v162 = (19032 * (v161 ^ 0xB1B5) - __ROR4__(v161, 7)) ^ v160;
                                          v163 = (45493 * __ROL4__(v162 ^ 0xC81E, 4) - __ROR4__(v162, 16)) ^ v161;
                                          v164 = (__ROR4__(v163, 4) + 51991 * __ROR4__(-1313519016 - v163, 10)) ^ v162;
                                          v165 = __ROR4__(v164, 9) ^ (51230 * __ROR4__(v164 + 1313519016, 4)) ^ v163;
                                          v166 = (19032 * __ROL4__(v165 ^ 0xC81ECB17, 8) - __ROL4__(v165, 2)) ^ v164;
                                          v167 = (45493 * __ROR4__(-937506025 - v166, 11) - __ROR4__(v166, 12)) ^ v165;
                                          v168 = (v167 >> 8) ^ (51991 * (v167 ^ 0xB1B5)) ^ v166;
                                          v761 = v135 ^ v168;
                                          v135 = v143;
                                          v897 = v134 ^ v168 ^ v167 ^ 0x79AB814F;
                                          v134 = v144;
                                          *(v138 - 4) = v761;
                                          v761 = __ROR4__(v761, 8);
                                          *v138 = v897;
                                          v138 += 8;
                                          v897 = __ROR4__(v897, 8);
                                          *(v138 - 13) = v761;
                                          v761 = __ROR4__(v761, 8);
                                          *(v138 - 9) = v897;
                                          v897 = __ROR4__(v897, 8);
                                          *(v138 - 14) = v761;
                                          v761 = __ROR4__(v761, 8);
                                          *(v138 - 10) = v897;
                                          v897 = __ROR4__(v897, 8);
                                          *(v138 - 15) = v761;
                                          *(v138 - 11) = v897;
                                          v130 = __ROR4__(v761, 8);
                                          v131 = __ROR4__(v897, 8);
                                          v761 = v130;
                                          v897 = v131;
                                          --v137;
                                        }
                                        while ( v137 );
                                        v125 = v756;
                                        v127 = (char *)v757;
                                      }
                                      *(_QWORD *)&v127[v126] = v128;
                                      v169 = v772;
                                      v852 = v772;
                                      lpMem = v127;
                                      v853 = &qword_1806BB098;
                                      v854 = 8LL;
                                      v856 = 160LL;
                                      v855 = xmmword_1806BAFF0;
                                      v170 = GetProcessHeap();
                                      v171 = HeapAlloc(v170, 8u, 0x30uLL);
                                      v172 = v171;
                                      if ( v171 )
                                      {
                                        *v171 = v169;
                                        v173 = GetProcessHeap();
                                        v174 = HeapAlloc(v173, 8u, v169);
                                        if ( !v174 )
                                          goto LABEL_534;
                                        *((_QWORD *)v172 + 1) = v174;
                                        memcpy_0(v174, v127, v169);
                                        v172[4] = 160;
                                        v175 = GetProcessHeap();
                                        v176 = HeapAlloc(v175, 8u, 0xA0uLL);
                                        if ( !v176 )
                                          goto LABEL_534;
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
                                        if ( v178 )
                                        {
                                          *((_QWORD *)v172 + 5) = v178;
                                          v125 = v172;
                                          *v178 = qword_1806BB098;
                                          v179 = 0;
                                          v172 = 0LL;
                                        }
                                        else
                                        {
LABEL_534:
                                          v179 = -1073741801;
                                        }
                                        if ( v172 )
                                        {
                                          v385 = (void *)*((_QWORD *)v172 + 1);
                                          if ( v385 )
                                          {
                                            v386 = GetProcessHeap();
                                            HeapFree(v386, 0, v385);
                                            *((_QWORD *)v172 + 1) = 0LL;
                                          }
                                          v387 = (void *)*((_QWORD *)v172 + 3);
                                          if ( v387 )
                                          {
                                            v388 = GetProcessHeap();
                                            HeapFree(v388, 0, v387);
                                            *((_QWORD *)v172 + 3) = 0LL;
                                          }
                                          v389 = (void *)*((_QWORD *)v172 + 5);
                                          if ( v389 )
                                          {
                                            v390 = GetProcessHeap();
                                            HeapFree(v390, 0, v389);
                                            *((_QWORD *)v172 + 5) = 0LL;
                                          }
                                          v391 = GetProcessHeap();
                                          HeapFree(v391, 0, v172);
                                        }
                                      }
                                      else
                                      {
                                        v179 = -1073741801;
                                      }
                                      if ( v179 >= 0 )
                                      {
                                        v814 = v125;
                                        v125 = 0LL;
                                      }
                                      v116 = (unsigned int *)v778;
                                    }
                                    else
                                    {
                                      v179 = -1073741823;
                                    }
                                    v50 = lpMem;
                                    if ( lpMem )
                                    {
                                      v180 = GetProcessHeap();
                                      HeapFree(v180, 0, v50);
                                      v50 = 0LL;
                                      lpMem = 0LL;
                                    }
                                    if ( v125 )
                                    {
                                      v392 = (void *)v125[1];
                                      if ( v392 )
                                      {
                                        v393 = GetProcessHeap();
                                        HeapFree(v393, 0, v392);
                                        v125[1] = 0LL;
                                      }
                                      v394 = (void *)v125[3];
                                      if ( v394 )
                                      {
                                        v395 = GetProcessHeap();
                                        HeapFree(v395, 0, v394);
                                        v125[3] = 0LL;
                                      }
                                      v50 = (void *)v125[5];
                                      if ( v50 )
                                      {
                                        v396 = GetProcessHeap();
                                        HeapFree(v396, 0, v50);
                                        v50 = 0LL;
                                        v125[5] = 0LL;
                                      }
                                      v397 = GetProcessHeap();
                                      HeapFree(v397, 0, v125);
                                    }
                                    v115 = dwBytes;
                                  }
                                  else
                                  {
                                    v179 = -1073741811;
                                  }
                                  v7 = v179 | 0x10000000;
                                  if ( v7 < 0 )
                                    goto LABEL_331;
                                  v181 = (const void **)v814;
                                  LODWORD(dwBytes) = 4;
                                  v182 = RtlUIntAdd(4LL, *(unsigned int *)v814, &dwBytes);
                                  if ( v182 < 0
                                    || (v182 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v182 < 0)
                                    || (v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v181 + 4), &dwBytes),
                                        v182 < 0)
                                    || (v182 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v182 < 0) )
                                  {
                                    v183 = v790;
                                  }
                                  else
                                  {
                                    v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v181 + 8), &dwBytes);
                                    v183 = v790;
                                    if ( v182 >= 0 )
                                      v183 = dwBytes;
                                    v790 = v183;
                                  }
                                  if ( v182 >= 0 )
                                  {
                                    v184 = v183;
                                    v185 = GetProcessHeap();
                                    v186 = HeapAlloc(v185, 8u, v184);
                                    v187 = v186;
                                    if ( v186 )
                                    {
                                      dwBytes = (SIZE_T)v186;
                                      *v186 = *(_DWORD *)v181;
                                      v182 = RtlULongLongAdd(v186, 4LL, &dwBytes);
                                      if ( v182 >= 0 )
                                      {
                                        memcpy_0((void *)dwBytes, v181[1], *(unsigned int *)v181);
                                        v182 = RtlULongLongAdd(dwBytes, *(unsigned int *)v181, &dwBytes);
                                        if ( v182 >= 0 )
                                        {
                                          v188 = dwBytes;
                                          *(_DWORD *)dwBytes = *((_DWORD *)v181 + 4);
                                          v182 = RtlULongLongAdd(v188, 4LL, &dwBytes);
                                          if ( v182 >= 0 )
                                          {
                                            memcpy_0((void *)dwBytes, v181[3], *((unsigned int *)v181 + 4));
                                            v182 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 4), &dwBytes);
                                            if ( v182 >= 0 )
                                            {
                                              v189 = dwBytes;
                                              *(_DWORD *)dwBytes = *((_DWORD *)v181 + 8);
                                              v182 = RtlULongLongAdd(v189, 4LL, &dwBytes);
                                              if ( v182 >= 0 )
                                              {
                                                memcpy_0((void *)dwBytes, v181[5], *((unsigned int *)v181 + 8));
                                                v182 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 8), &dwBytes);
                                                if ( v182 >= 0 )
                                                {
                                                  v115 = v790;
                                                  v792 = v187;
                                                  v187 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v187 )
                                      {
                                        v398 = GetProcessHeap();
                                        HeapFree(v398, 0, v187);
                                      }
                                    }
                                    else
                                    {
                                      v182 = -1073741801;
                                    }
                                    v50 = 0LL;
                                  }
                                  v7 = v182 | 0x10000000;
                                  if ( v7 < 0 )
                                    goto LABEL_331;
                                  v857 = (SIZE_T)v50;
                                  v822 = (int)v50;
                                  v858 = (SIZE_T)v50;
                                  v823 = (int)v50;
                                  v791 = 8;
                                  v190 = RtlUIntAdd(8LL, v765, &v791);
                                  v7 = v190 | 0x10000000;
                                  if ( v190 < 0 )
                                  {
                                    LODWORD(v195) = 0;
                                  }
                                  else
                                  {
                                    v192 = (v791 + 7) & 0xFFFFFFF8;
                                    if ( v192 < v791 )
                                    {
                                      v7 = -1073741675;
                                      LODWORD(v195) = 0;
                                    }
                                    else
                                    {
                                      v813 = (v791 + 7) & 0xFFFFFFF8;
                                      v193 = RtlUIntAdd(v192, v191, &v813);
                                      v194 = v804;
                                      LODWORD(v195) = 0;
                                      v7 = v193;
                                      if ( v193 >= 0 )
                                        v194 = v813;
                                      v804 = v194;
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_331;
                                    if ( !*(_QWORD *)&v755[1] || v754 <= 1 )
                                      goto LABEL_553;
                                    v196 = *(unsigned int **)&v755[1];
                                    dwBytes = *(_QWORD *)&v755[1];
                                    while ( 1 )
                                    {
                                      v197 = *v196;
                                      v7 = RtlULongLongAdd(v196, 4LL, &dwBytes);
                                      if ( v7 < 0 )
                                        break;
                                      v7 = RtlULongLongAdd(dwBytes, v197, &dwBytes);
                                      if ( v7 < 0 )
                                        break;
                                      v196 = (unsigned int *)dwBytes;
                                      if ( v198 != -1 )
                                      {
                                        v7 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                        if ( v7 >= 0 )
                                        {
                                          v200 = dwBytes;
                                          v822 = v199;
                                          if ( !v199 )
                                            v200 = 0LL;
                                          v857 = v200;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_331;
                                    if ( v754 > 2 )
                                    {
                                      v201 = *(unsigned int **)&v755[1];
                                      dwBytes = *(_QWORD *)&v755[1];
                                      while ( 1 )
                                      {
                                        v202 = *v201;
                                        v7 = RtlULongLongAdd(v201, 4LL, &dwBytes);
                                        if ( v7 < 0 )
                                          break;
                                        v7 = RtlULongLongAdd(dwBytes, v202, &dwBytes);
                                        if ( v7 < 0 )
                                          break;
                                        v201 = (unsigned int *)dwBytes;
                                        if ( (unsigned int)(v204 + 1) >= 2 )
                                        {
                                          v7 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                          if ( v7 >= 0 )
                                          {
                                            v206 = dwBytes;
                                            LODWORD(v50) = v205;
                                            if ( !v205 )
                                              v206 = 0LL;
                                            v823 = v205;
                                            v858 = v206;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v7 < 0 )
                                        goto LABEL_331;
                                      LODWORD(dwBytes) = 4;
                                      v7 = RtlUIntAdd(4LL, v203, &dwBytes);
                                      if ( v7 < 0
                                        || (v7 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v7 < 0)
                                        || (v7 = RtlUIntAdd((unsigned int)dwBytes, v207, &dwBytes), v7 < 0)
                                        || (v7 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v7 < 0) )
                                      {
                                        v208 = v803;
                                      }
                                      else
                                      {
                                        v7 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v50, &dwBytes);
                                        v208 = v803;
                                        if ( v7 >= 0 )
                                          v208 = dwBytes;
                                        v803 = v208;
                                      }
                                      if ( v7 < 0 )
                                        goto LABEL_331;
                                      if ( v208 > 0x400000 )
                                      {
                                        v7 = -2147418113;
                                        goto LABEL_331;
                                      }
                                      v767 = v208;
                                    }
                                    else
                                    {
LABEL_553:
                                      v7 = -1073741811;
                                    }
                                  }
                                  if ( v7 < 0 )
                                    goto LABEL_331;
                                  v209 = v767;
                                  v210 = 0;
                                  v211 = GetProcessHeap();
                                  v212 = (unsigned int *)HeapAlloc(v211, 8u, v209);
                                  if ( v212 )
                                  {
                                    v116 = v212;
                                    v778 = v212;
                                  }
                                  else
                                  {
                                    v210 = -1073741801;
                                  }
                                  v7 = v210 | 0x10000000;
                                  if ( v7 < 0 )
                                    goto LABEL_331;
                                  if ( !v792 || !v116 )
                                  {
                                    v7 = -2147024809;
                                    goto LABEL_331;
                                  }
                                  v887[0] = v792;
                                  v889 = v767;
                                  v888 = v115;
                                  v887[1] = v116;
                                  v890 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v214 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v887);
                                    v215 = v767;
                                    v7 = v214 | 0x10000000;
                                    if ( v214 >= 0 )
                                      v215 = v889;
                                    v767 = v215;
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v7 = LastError;
                                    if ( LastError > 0 )
                                      v7 = (unsigned __int16)LastError | 0x80070000;
                                    if ( v7 >= 0 )
                                      v7 = -2147467259;
                                    v215 = v767;
                                  }
                                  if ( v7 == -805306333 )
                                  {
                                    v7 = -2147024774;
                                    goto LABEL_331;
                                  }
                                  if ( v7 < 0 )
                                    goto LABEL_331;
                                  v216 = 0LL;
                                  if ( v215 < 4 )
                                  {
                                    v228 = -1073741762;
                                    goto LABEL_277;
                                  }
                                  v217 = *v116;
                                  v195 = (char *)(v116 + 1);
                                  if ( v116 + 1 < v116 )
                                    goto LABEL_461;
                                  if ( v215 - 4 >= (unsigned int)v217 )
                                  {
                                    v218 = (unsigned int *)&v195[v217];
                                    if ( &v195[v217] < v195 || (unsigned int)v217 >= 0xFFFFFFFC )
                                      goto LABEL_461;
                                    if ( v215 - ((_DWORD)v217 + 4) >= 4 )
                                    {
                                      v219 = *v218;
                                      v220 = v218 + 1;
                                      v772 = (SIZE_T)(v218 + 1);
                                      if ( v218 + 1 < v218 )
                                        goto LABEL_461;
                                      v221 = v217 + 8;
                                      if ( (int)v217 + 8 < (unsigned int)(v217 + 4) )
                                        goto LABEL_461;
                                      if ( v215 - v221 >= (unsigned int)v219 )
                                      {
                                        v222 = (unsigned int *)((char *)v220 + v219);
                                        if ( (unsigned int *)((char *)v220 + v219) < v220 )
                                          goto LABEL_461;
                                        v223 = v219 + v221;
                                        if ( (unsigned int)v219 + v221 < v221 )
                                          goto LABEL_461;
                                        if ( v215 - v223 >= 4 )
                                        {
                                          v224 = *v222;
                                          v757 = v222 + 1;
                                          if ( v222 + 1 < v222 )
                                            goto LABEL_461;
                                          v225 = v223 + 4;
                                          if ( v223 + 4 < v223 )
                                            goto LABEL_461;
                                          if ( v215 - v225 >= (unsigned int)v224 )
                                          {
                                            if ( (unsigned int)v224 + v225 >= v225 )
                                            {
                                              if ( v215 == (_DWORD)v224 + v225
                                                && (unsigned int)(v217 + v224 + v219) + 12LL == v215 )
                                              {
                                                v226 = GetProcessHeap();
                                                v227 = HeapAlloc(v226, 8u, 0x30uLL);
                                                if ( !v227 )
                                                {
                                                  v228 = -1073741801;
                                                  LODWORD(v195) = 0;
LABEL_274:
                                                  if ( v228 >= 0 )
                                                  {
                                                    v794 = v216;
                                                    v216 = 0LL;
                                                  }
                                                  if ( v216 )
                                                  {
                                                    v407 = (void *)v216[1];
                                                    if ( v407 )
                                                    {
                                                      v408 = GetProcessHeap();
                                                      HeapFree(v408, 0, v407);
                                                      v216[1] = 0LL;
                                                    }
                                                    v409 = (void *)v216[3];
                                                    if ( v409 )
                                                    {
                                                      v410 = GetProcessHeap();
                                                      HeapFree(v410, 0, v409);
                                                      v216[3] = 0LL;
                                                    }
                                                    v411 = (void *)v216[5];
                                                    if ( v411 )
                                                    {
                                                      v412 = GetProcessHeap();
                                                      HeapFree(v412, 0, v411);
                                                      v216[5] = 0LL;
                                                    }
                                                    v413 = GetProcessHeap();
                                                    HeapFree(v413, 0, v216);
                                                  }
LABEL_277:
                                                  v7 = v228 | 0x10000000;
                                                  if ( v7 < 0 )
                                                    goto LABEL_331;
                                                  v798 = 0LL;
                                                  v237 = 0;
                                                  v840 = 0LL;
                                                  if ( !v794
                                                    || (v238 = (unsigned int *)*((_QWORD *)v794 + 1),
                                                        (v769 = v238) == 0LL)
                                                    || !*(_DWORD *)v794 )
                                                  {
                                                    v237 = -1073741811;
                                                    goto LABEL_299;
                                                  }
                                                  v239 = *(unsigned int *)v794 - 8LL;
                                                  v772 = v239;
                                                  v756 = DirectUI::HAlloc((DirectUI *)v239);
                                                  v241 = (DirectUI *)v756;
                                                  if ( !v756 )
                                                  {
                                                    v282 = v798;
                                                    goto LABEL_605;
                                                  }
                                                  v242 = 0;
                                                  v243 = v238;
                                                  v244 = v756;
                                                  v245 = v239 & 7;
                                                  if ( (v239 & 7) == 0 )
                                                  {
                                                    v765 = 0;
                                                    LODWORD(v195) = -1;
                                                    v246 = 0;
                                                    v895 = 0;
                                                    v247 = 0;
LABEL_284:
                                                    v759 = v247;
                                                    goto LABEL_285;
                                                  }
                                                  v895 = -1;
                                                  v759 = 0;
                                                  v414 = 0;
                                                  v765 = 0;
                                                  v415 = 0;
                                                  v416 = 56;
                                                  do
                                                  {
                                                    v417 = *(unsigned __int8 *)v243;
                                                    if ( v415 >= 4 )
                                                      LODWORD(v195) = (v417 << v416) | (unsigned int)v195;
                                                    else
                                                      v414 |= v417 << (v416 - 32);
                                                    v243 = (unsigned int *)((char *)v243 + 1);
                                                    ++v415;
                                                    v416 -= 8;
                                                  }
                                                  while ( v415 < v245 );
                                                  v765 = v414;
                                                  v418 = 0;
                                                  v247 = v414 ^ 0x92F65A5;
                                                  v419 = (unsigned int)v195 ^ 0x699A899C;
                                                  v759 = v247;
                                                  v895 = (unsigned int)v195 ^ 0x699A899C;
                                                  if ( (v239 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v418 >= 4 )
                                                      {
                                                        v419 = __ROL4__(v419, 8);
                                                        *v244 = v419;
                                                      }
                                                      else
                                                      {
                                                        v247 = __ROL4__(v247, 8);
                                                        *v244 = v247;
                                                      }
                                                      ++v244;
                                                      ++v418;
                                                    }
                                                    while ( v418 < v245 );
                                                    v247 = v759;
                                                    v419 = v895;
                                                  }
                                                  v240 = (unsigned int)(v245 - 4);
                                                  if ( v245 - 4 <= 0 )
                                                  {
                                                    v895 = 0;
                                                    v246 = 0;
                                                    if ( (v240 & 0x80000000) != 0LL )
                                                    {
                                                      v240 = (unsigned int)(-8 * v240);
                                                      v247 = v247 >> v240 << v240;
                                                      goto LABEL_284;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v246 = v419 >> (8 * (4 - (v245 - 4))) << (8 * (4 - (v245 - 4)));
                                                    v895 = v246;
                                                  }
LABEL_285:
                                                  v248 = v239 >> 3;
                                                  if ( v239 >> 3 )
                                                  {
                                                    v249 = v765;
                                                    v250 = v244 + 7;
                                                    v251 = (unsigned __int8 *)v243 + 2;
                                                    do
                                                    {
                                                      v252 = *(v251 - 1) | (*(v251 - 2) << 8);
                                                      v253 = v251[2] << 8;
                                                      v254 = *v251;
                                                      v251 += 8;
                                                      v255 = *(v251 - 7) | ((v254 | (v252 << 8)) << 8);
                                                      v256 = v255 ^ v247;
                                                      v257 = *(v251 - 3) | ((*(v251 - 4) | ((*(v251 - 5) | v253) << 8)) << 8);
                                                      v258 = v256 ^ v257 ^ v246 ^ 0xAC987321;
                                                      v259 = (__ROL4__(v258, 10) + 4991 * __ROL4__(v258 + 1419157410, 5)) ^ v256;
                                                      v260 = (43881 * __ROR4__(v259 + 133239679, 9) - __ROL4__(v259, 2)) ^ v258;
                                                      v261 = (24670 * (v260 - 4991) - (v260 >> 13)) ^ v259;
                                                      v262 = (2033 * __ROL4__(v261 ^ 0xAB69, 6) - __ROL4__(v261, 2)) ^ v260;
                                                      v263 = (133239679 - (v262 ^ 0xAB69605E)) ^ v261;
                                                      v264 = (43881 * (v263 ^ 0x137F)) ^ __ROR4__(v263, 6) ^ v262;
                                                      v265 = (__ROL4__(v264, 2) + 24670 * __ROR4__(v264 + 133239679, 15)) ^ v263;
                                                      v266 = (2033 * __ROR4__(v265 + 1419157410, 14) - __ROL4__(v265, 8)) ^ v264;
                                                      v267 = __ROR4__(v266, 10) ^ (4991 * __ROR4__(
                                                                                            v266 ^ 0xAB69605E,
                                                                                            12)) ^ v265;
                                                      v268 = (v267 >> 10) ^ (43881 * (v267 ^ 0x7F1)) ^ v266;
                                                      v269 = (2033 * (__ROR4__(~v268, 5) + 24670)) ^ v267;
                                                      v270 = v268 ^ (v269 - 2033) ^ 0xAB69605E;
                                                      v271 = ((v270 >> 2)
                                                            + 4991 * __ROL4__(v268 ^ (v269 - 2033) ^ 0xAB6967AF, 2)) ^ v269;
                                                      v272 = (__ROL4__(v271, 7) + 43881 * __ROR4__(v271 - 133239679, 6)) ^ v270;
                                                      v273 = (24670 * (v272 ^ 0x137F) + __ROR4__(v272, 9)) ^ v271;
                                                      v274 = (__ROL4__(v273, 7) + 2033 * __ROL4__(v273 ^ 0xAB69, 5)) ^ v272;
                                                      v275 = v273 ^ v274 ^ 0xAC987321;
                                                      v276 = (4991 * (__ROR4__(v275, 3) - 43881)) ^ v274;
                                                      v277 = (24670 * __ROR4__(v276 - 133239679, 1) - __ROR4__(v276, 6)) ^ v275;
                                                      v278 = (__ROL4__(v277, 14) + 2033 * __ROL4__(v277 - 1419157410, 3)) ^ v276;
                                                      v279 = (4991 * __ROL4__(v278 - 1419157410, 15) - __ROR4__(v278, 14)) ^ v277;
                                                      v280 = (v279 >> 3) ^ (43881 * (v279 ^ 0x605E)) ^ v278;
                                                      v895 = (unsigned int)v195 ^ v280;
                                                      LODWORD(v195) = v257;
                                                      v240 = v249 ^ __ROL4__(v280, 2) ^ (unsigned int)(24670 * __ROL4__(v280 ^ 0x7F1137F, 4));
                                                      v249 = v255;
                                                      v759 = v240 ^ v279;
                                                      *(v250 - 4) = v240 ^ v279;
                                                      v759 = __ROR4__(v759, 8);
                                                      *v250 = v895;
                                                      v250 += 8;
                                                      v895 = __ROR4__(v895, 8);
                                                      *(v250 - 13) = v759;
                                                      v759 = __ROR4__(v759, 8);
                                                      *(v250 - 9) = v895;
                                                      v895 = __ROR4__(v895, 8);
                                                      *(v250 - 14) = v759;
                                                      v759 = __ROR4__(v759, 8);
                                                      *(v250 - 10) = v895;
                                                      v895 = __ROR4__(v895, 8);
                                                      *(v250 - 15) = v759;
                                                      *(v250 - 11) = v895;
                                                      v247 = __ROR4__(v759, 8);
                                                      v246 = __ROR4__(v895, 8);
                                                      v759 = v247;
                                                      v895 = v246;
                                                      --v248;
                                                    }
                                                    while ( v248 );
                                                    v239 = v772;
                                                    v242 = 0;
                                                    v241 = (DirectUI *)v756;
                                                  }
                                                  for ( j = 0LL; j < v239; ++j )
                                                    v242 ^= *((_BYTE *)v241 + j);
                                                  if ( v242 == *(_QWORD *)((char *)v769 + v239) )
                                                  {
                                                    v282 = v241;
                                                    v840 = v239;
                                                    v798 = v241;
                                                    v241 = 0LL;
                                                    v283 = 0;
                                                  }
                                                  else
                                                  {
                                                    v282 = v798;
                                                    v283 = -1073425151;
                                                  }
                                                  if ( v241 )
                                                  {
                                                    DirectUI::HFree(v241, (void *)v240);
                                                    v282 = v798;
                                                  }
                                                  if ( v283 >= 0 )
                                                  {
                                                    v766 = v282;
                                                    v282 = 0LL;
                                                    v798 = 0LL;
                                                    v776 = v840;
                                                    goto LABEL_297;
                                                  }
LABEL_605:
                                                  v237 = -1073741823;
LABEL_297:
                                                  if ( v282 )
                                                  {
                                                    v420 = GetProcessHeap();
                                                    HeapFree(v420, 0, v282);
                                                    v798 = 0LL;
                                                  }
LABEL_299:
                                                  v7 = v237 | 0x10000000;
                                                  if ( v7 >= 0 )
                                                  {
                                                    LODWORD(dwBytes) = 0;
                                                    v756 = v766;
                                                    if ( v776 >= 4 )
                                                    {
                                                      v284 = *(_DWORD *)v766;
                                                      v286 = RtlULongLongAdd(v766, 4LL, &v756);
                                                      if ( v286 < 0 )
                                                        goto LABEL_330;
                                                      v286 = RtlUIntAdd(0LL, v285, &dwBytes);
                                                      if ( v286 < 0 )
                                                        goto LABEL_330;
                                                      if ( v776 - (unsigned int)dwBytes >= 4 )
                                                      {
                                                        v288 = *(unsigned int *)v756;
                                                        v286 = RtlULongLongAdd(v756, v287, &v756);
                                                        if ( v286 < 0 )
                                                          goto LABEL_330;
                                                        v286 = RtlUIntAdd((unsigned int)dwBytes, v289, &dwBytes);
                                                        if ( v286 < 0 )
                                                          goto LABEL_330;
                                                        if ( v776 - (unsigned int)dwBytes >= (unsigned int)v288 )
                                                        {
                                                          v286 = RtlUIntAdd(
                                                                   (unsigned int)dwBytes,
                                                                   (unsigned int)v288,
                                                                   &dwBytes);
                                                          if ( v286 < 0 )
                                                            goto LABEL_330;
                                                          v292 = v756;
                                                          if ( (unsigned __int64)v776 + v290 >= (unsigned __int64)v756
                                                                                              + v288
                                                            && v290 + v776 - v288 - (unsigned __int64)v756 < 8 )
                                                          {
                                                            v293 = v291;
                                                            v286 = v291;
                                                            v294 = v291;
                                                            if ( !v756 )
                                                              goto LABEL_322;
                                                            v286 = RtlULongLongAdd(v756, (unsigned int)v288, &dwBytes);
                                                            if ( v286 < 0 )
                                                              goto LABEL_328;
                                                            v296 = dwBytes;
                                                            if ( (unsigned __int64)v292 < dwBytes )
                                                            {
                                                              do
                                                              {
                                                                v286 = RtlULongLongAdd(v295, 4LL, &v769);
                                                                if ( v286 < 0 )
                                                                  goto LABEL_328;
                                                                if ( (unsigned __int64)v769 > v298 )
                                                                  goto LABEL_606;
                                                                v286 = RtlUIntAdd(4LL, *v297, &dwBytes);
                                                                if ( v286 >= 0 )
                                                                  v300 = dwBytes;
                                                                v824 = v300;
                                                                if ( v286 < 0 )
                                                                  goto LABEL_330;
                                                                v286 = RtlULongLongAdd(v299, v300, &v772);
                                                                if ( v286 < 0 )
                                                                  goto LABEL_330;
                                                                v295 = v772;
                                                                if ( v772 > v296 )
                                                                  goto LABEL_606;
                                                                ++v294;
                                                              }
                                                              while ( v772 < v296 );
                                                            }
                                                            if ( v295 == v296 )
                                                            {
LABEL_322:
                                                              if ( (_DWORD)v288 )
                                                              {
                                                                v301 = GetProcessHeap();
                                                                v293 = (unsigned __int64)HeapAlloc(v301, 8u, v288);
                                                                if ( !v293 )
                                                                {
                                                                  v286 = -1073741801;
                                                                  goto LABEL_328;
                                                                }
                                                                v286 = 0;
                                                              }
                                                              if ( v292 )
                                                                memcpy_0((void *)v293, v292, v288);
                                                              *((_QWORD *)&v779 + 1) = v293;
                                                              *(_QWORD *)&v779 = __PAIR64__(v288, v294);
LABEL_328:
                                                              if ( v286 < 0 || v284 == (_DWORD)v779 )
                                                                goto LABEL_330;
                                                              goto LABEL_608;
                                                            }
LABEL_606:
                                                            v286 = -1073741811;
LABEL_330:
                                                            v7 = v286 | 0x10000000;
                                                            goto LABEL_331;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_608:
                                                    v286 = -1073741762;
                                                    goto LABEL_330;
                                                  }
LABEL_331:
                                                  v302 = (void *)pcchLength;
                                                  if ( pcchLength )
                                                  {
                                                    v303 = GetProcessHeap();
                                                    HeapFree(v303, 0, v302);
                                                  }
                                                  v304 = v814;
                                                  if ( v814 )
                                                  {
                                                    v305 = (void *)*((_QWORD *)v814 + 1);
                                                    if ( v305 )
                                                    {
                                                      v306 = GetProcessHeap();
                                                      HeapFree(v306, 0, v305);
                                                      v304[1] = 0LL;
                                                    }
                                                    v307 = (void *)v304[3];
                                                    if ( v307 )
                                                    {
                                                      v308 = GetProcessHeap();
                                                      HeapFree(v308, 0, v307);
                                                      v304[3] = 0LL;
                                                    }
                                                    v309 = (void *)v304[5];
                                                    if ( v309 )
                                                    {
                                                      v310 = GetProcessHeap();
                                                      HeapFree(v310, 0, v309);
                                                      v304[5] = 0LL;
                                                    }
                                                    v311 = GetProcessHeap();
                                                    HeapFree(v311, 0, v304);
                                                    v814 = 0LL;
                                                  }
                                                  v312 = v792;
                                                  if ( v792 )
                                                  {
                                                    v313 = GetProcessHeap();
                                                    HeapFree(v313, 0, v312);
                                                  }
                                                  v314 = v778;
                                                  if ( v778 )
                                                  {
                                                    v315 = GetProcessHeap();
                                                    HeapFree(v315, 0, v314);
                                                  }
                                                  v316 = v794;
                                                  if ( v794 )
                                                  {
                                                    v317 = (void *)*((_QWORD *)v794 + 1);
                                                    if ( v317 )
                                                    {
                                                      v318 = GetProcessHeap();
                                                      HeapFree(v318, 0, v317);
                                                      v316[1] = 0LL;
                                                    }
                                                    v319 = (void *)v316[3];
                                                    if ( v319 )
                                                    {
                                                      v320 = GetProcessHeap();
                                                      HeapFree(v320, 0, v319);
                                                      v316[3] = 0LL;
                                                    }
                                                    v321 = (void *)v316[5];
                                                    if ( v321 )
                                                    {
                                                      v322 = GetProcessHeap();
                                                      HeapFree(v322, 0, v321);
                                                      v316[5] = 0LL;
                                                    }
                                                    v323 = GetProcessHeap();
                                                    HeapFree(v323, 0, v316);
                                                  }
                                                  v324 = v766;
                                                  if ( v766 )
                                                  {
                                                    v325 = GetProcessHeap();
                                                    HeapFree(v325, 0, v324);
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_436;
                                                  if ( !(_DWORD)v779 )
                                                    goto LABEL_609;
                                                  if ( *((_QWORD *)&v779 + 1) )
                                                  {
                                                    dwBytes = *((_QWORD *)&v779 + 1);
                                                    v7 = RtlULongLongAdd(*((_QWORD *)&v779 + 1), 4LL, &dwBytes);
                                                    if ( v7 < 0 )
                                                    {
                                                      v326 = v825;
                                                      v327 = v861;
                                                    }
                                                    else
                                                    {
                                                      v327 = (int *)dwBytes;
                                                      v825 = v326;
                                                      if ( !v326 )
                                                        v327 = 0LL;
                                                      v861 = v327;
                                                    }
                                                    if ( v7 < 0 )
                                                      goto LABEL_436;
                                                    if ( v326 != 4 )
                                                      goto LABEL_612;
                                                    v781 = *v327;
                                                  }
                                                  else
                                                  {
                                                    v7 = -1073741811;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_436;
                                                  v7 = v781;
                                                  if ( v781 == -805306333 )
                                                    v7 = -2147024774;
                                                  v781 = v7;
                                                  if ( v7 != -2147024774 && v7 < 0 )
                                                    goto LABEL_436;
                                                  if ( (_DWORD)v779 != 6 )
                                                  {
LABEL_609:
                                                    v7 = -1073425151;
                                                    goto LABEL_436;
                                                  }
                                                  if ( *((_QWORD *)&v779 + 1) )
                                                  {
                                                    v328 = *((_QWORD *)&v779 + 1);
                                                    dwBytes = *((_QWORD *)&v779 + 1);
                                                    do
                                                    {
                                                      v7 = RtlULongLongAdd(v328, 4LL, &dwBytes);
                                                      if ( v7 < 0 )
                                                        goto LABEL_614;
                                                      v7 = RtlULongLongAdd(dwBytes, v329, &dwBytes);
                                                      if ( v7 < 0 )
                                                        goto LABEL_614;
                                                      v328 = dwBytes;
                                                    }
                                                    while ( v330 == -1 );
                                                    v7 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v7 < 0 )
                                                    {
LABEL_614:
                                                      v331 = v827;
                                                      v332 = v862;
                                                      goto LABEL_380;
                                                    }
                                                    v332 = (_QWORD *)dwBytes;
                                                    v827 = v331;
                                                    if ( !v331 )
                                                      v332 = 0LL;
                                                    v862 = v332;
LABEL_380:
                                                    if ( v7 < 0 )
                                                      goto LABEL_436;
                                                    if ( v331 != 8 )
                                                      goto LABEL_612;
                                                    v867 = *v332;
                                                  }
                                                  else
                                                  {
                                                    v7 = -1073741811;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_436;
                                                  if ( *((_QWORD *)&v779 + 1) )
                                                  {
                                                    v333 = *((_QWORD *)&v779 + 1);
                                                    dwBytes = *((_QWORD *)&v779 + 1);
                                                    do
                                                    {
                                                      v7 = RtlULongLongAdd(v333, 4LL, &dwBytes);
                                                      if ( v7 < 0 )
                                                        goto LABEL_616;
                                                      v7 = RtlULongLongAdd(dwBytes, v334, &dwBytes);
                                                      if ( v7 < 0 )
                                                        goto LABEL_616;
                                                      v333 = dwBytes;
                                                    }
                                                    while ( (unsigned int)(v335 + 1) < 2 );
                                                    v7 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v7 < 0 )
                                                    {
LABEL_616:
                                                      v336 = v828;
                                                      v337 = v863;
                                                      goto LABEL_393;
                                                    }
                                                    v337 = (_DWORD *)dwBytes;
                                                    v828 = v336;
                                                    if ( !v336 )
                                                      v337 = 0LL;
                                                    v863 = v337;
LABEL_393:
                                                    if ( v7 < 0 )
                                                      goto LABEL_436;
                                                    if ( v336 != 4 )
                                                      goto LABEL_612;
                                                    v834 = *v337;
                                                  }
                                                  else
                                                  {
                                                    v7 = -1073741811;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_436;
                                                  if ( !*((_QWORD *)&v779 + 1) )
                                                  {
                                                    v7 = -1073741811;
                                                    goto LABEL_436;
                                                  }
                                                  v338 = *((_QWORD *)&v779 + 1);
                                                  dwBytes = *((_QWORD *)&v779 + 1);
                                                  while ( 1 )
                                                  {
                                                    v7 = RtlULongLongAdd(v338, 4LL, &dwBytes);
                                                    if ( v7 < 0 )
                                                      break;
                                                    v7 = RtlULongLongAdd(dwBytes, v339, &dwBytes);
                                                    if ( v7 < 0 )
                                                      break;
                                                    v338 = dwBytes;
                                                    if ( (unsigned int)(v340 + 1) >= 3 )
                                                    {
                                                      v7 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                      if ( v7 >= 0 )
                                                      {
                                                        v342 = dwBytes;
                                                        v829 = v341;
                                                        if ( !v341 )
                                                          v342 = 0LL;
                                                        v864 = v342;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_436;
                                                  v343 = (unsigned int *)*((_QWORD *)&v779 + 1);
                                                  dwBytes = *((_QWORD *)&v779 + 1);
                                                  do
                                                  {
                                                    v344 = *v343;
                                                    v7 = RtlULongLongAdd(v343, 4LL, &dwBytes);
                                                    if ( v7 < 0 )
                                                      goto LABEL_619;
                                                    v7 = RtlULongLongAdd(dwBytes, v344, &dwBytes);
                                                    if ( v7 < 0 )
                                                      goto LABEL_619;
                                                    v343 = (unsigned int *)dwBytes;
                                                  }
                                                  while ( (unsigned int)(v345 + 1) < 4 );
                                                  v7 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                  if ( v7 < 0 )
                                                  {
LABEL_619:
                                                    v346 = v832;
                                                    v347 = v865;
                                                    goto LABEL_415;
                                                  }
                                                  v347 = (unsigned int *)dwBytes;
                                                  v832 = v346;
                                                  if ( !v346 )
                                                    v347 = 0LL;
                                                  v865 = v347;
LABEL_415:
                                                  if ( v7 < 0 )
                                                  {
                                                    v348 = v833;
                                                  }
                                                  else
                                                  {
                                                    if ( v346 != 4 )
                                                      goto LABEL_612;
                                                    v348 = *v347;
                                                    v833 = *v347;
                                                  }
                                                  if ( v7 < 0 )
                                                    goto LABEL_436;
                                                  v349 = (unsigned int *)*((_QWORD *)&v779 + 1);
                                                  dwBytes = *((_QWORD *)&v779 + 1);
                                                  do
                                                  {
                                                    v350 = *v349;
                                                    v7 = RtlULongLongAdd(v349, 4LL, &dwBytes);
                                                    if ( v7 < 0 )
                                                      goto LABEL_621;
                                                    v7 = RtlULongLongAdd(dwBytes, v350, &dwBytes);
                                                    if ( v7 < 0 )
                                                      goto LABEL_621;
                                                    v349 = (unsigned int *)dwBytes;
                                                  }
                                                  while ( (unsigned int)(v353 + 1) < 5 );
                                                  v7 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                  if ( v7 < 0 )
                                                  {
LABEL_621:
                                                    v354 = v821;
                                                    v355 = v866;
                                                    goto LABEL_427;
                                                  }
                                                  v355 = (_DWORD *)dwBytes;
                                                  v821 = v354;
                                                  if ( !v354 )
                                                    v355 = 0LL;
                                                  v866 = v355;
LABEL_427:
                                                  if ( v7 < 0 )
                                                  {
                                                    v356 = v802;
LABEL_430:
                                                    if ( v7 >= 0 )
                                                    {
                                                      if ( v842 == v867 )
                                                      {
                                                        v807 = v834;
                                                        v805 = v348;
                                                        v797 = v356;
                                                        if ( v348 > 4 || v351 > 4 )
                                                        {
                                                          v7 = -2147024774;
                                                        }
                                                        else
                                                        {
                                                          memcpy_0(v841, v352, v351);
                                                          if ( v781 )
                                                            v7 = v781;
                                                        }
                                                        goto LABEL_436;
                                                      }
                                                      goto LABEL_609;
                                                    }
LABEL_436:
                                                    v3 = v763;
                                                    goto LABEL_437;
                                                  }
                                                  if ( v354 == 4 )
                                                  {
                                                    v356 = *v355;
                                                    v802 = *v355;
                                                    goto LABEL_430;
                                                  }
LABEL_612:
                                                  v7 = -1073741789;
                                                  goto LABEL_436;
                                                }
                                                v228 = 0;
                                                if ( v195 )
                                                {
                                                  *(_DWORD *)v227 = v217;
                                                  v229 = GetProcessHeap();
                                                  v230 = HeapAlloc(v229, 8u, (unsigned int)v217);
                                                  if ( !v230 )
                                                  {
                                                    v228 = -1073741801;
                                                    LODWORD(v195) = 0;
                                                    goto LABEL_273;
                                                  }
                                                  v227[1] = v230;
                                                  memcpy_0(v230, v195, (unsigned int)v217);
                                                  LODWORD(v195) = 0;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v227 = 0;
                                                  v227[1] = 0LL;
                                                }
                                                v231 = (const void *)v772;
                                                if ( v772 )
                                                {
                                                  *((_DWORD *)v227 + 4) = v219;
                                                  v232 = GetProcessHeap();
                                                  v233 = HeapAlloc(v232, 8u, v219);
                                                  if ( !v233 )
                                                  {
LABEL_571:
                                                    v228 = -1073741801;
LABEL_273:
                                                    if ( v227 )
                                                    {
                                                      v400 = (void *)v227[1];
                                                      if ( v400 )
                                                      {
                                                        v401 = GetProcessHeap();
                                                        HeapFree(v401, 0, v400);
                                                        v227[1] = 0LL;
                                                      }
                                                      v402 = (void *)v227[3];
                                                      if ( v402 )
                                                      {
                                                        v403 = GetProcessHeap();
                                                        HeapFree(v403, 0, v402);
                                                        v227[3] = 0LL;
                                                      }
                                                      v404 = (void *)v227[5];
                                                      if ( v404 )
                                                      {
                                                        v405 = GetProcessHeap();
                                                        HeapFree(v405, 0, v404);
                                                        v227[5] = 0LL;
                                                      }
                                                      v406 = GetProcessHeap();
                                                      HeapFree(v406, 0, v227);
                                                    }
                                                    goto LABEL_274;
                                                  }
                                                  v227[3] = v233;
                                                  v228 = 0;
                                                  memcpy_0(v233, v231, v219);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v227 + 4) = 0;
                                                  v227[3] = 0LL;
                                                }
                                                v234 = v757;
                                                if ( !v757 )
                                                {
                                                  *((_DWORD *)v227 + 8) = 0;
                                                  v227[5] = 0LL;
                                                  goto LABEL_272;
                                                }
                                                *((_DWORD *)v227 + 8) = v224;
                                                v235 = GetProcessHeap();
                                                v236 = HeapAlloc(v235, 8u, v224);
                                                if ( v236 )
                                                {
                                                  v227[5] = v236;
                                                  v228 = 0;
                                                  memcpy_0(v236, v234, v224);
LABEL_272:
                                                  v216 = v227;
                                                  v227 = 0LL;
                                                  goto LABEL_273;
                                                }
                                                goto LABEL_571;
                                              }
                                              goto LABEL_567;
                                            }
LABEL_461:
                                            v228 = -1073741675;
LABEL_462:
                                            LODWORD(v195) = 0;
                                            goto LABEL_277;
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_567:
                                  v228 = -1073741762;
                                  goto LABEL_462;
                                }
LABEL_437:
                                v2 = v752;
                                goto LABEL_438;
                              }
LABEL_111:
                              v7 = RtlULongLongAdd(v91, v68, &v770);
                              if ( v7 < 0 )
                                goto LABEL_114;
                              if ( (unsigned __int64)(v96 + 2) <= *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
                              {
                                v97 = v770;
                                *v96 = v68;
                                *v97 = v806;
                                ++v754;
                                goto LABEL_114;
                              }
LABEL_508:
                              v7 = -1073741789;
                              goto LABEL_437;
                            }
                          }
                        }
                      }
                      else
                      {
                        v7 = -1073741811;
                      }
                      if ( v7 < 0 )
                        goto LABEL_437;
                      goto LABEL_103;
                    }
                    v76 = 2 * dwBytes;
                    if ( L"Security-SPP-GenuineLocalStatus" )
                    {
                      if ( v76 )
                        goto LABEL_80;
                    }
                    else if ( !v76 )
                    {
LABEL_80:
                      if ( *(_QWORD *)&v755[1] )
                      {
                        v77 = *(unsigned int **)&v755[1];
                        v756 = *(void **)&v755[1];
                        if ( v754 )
                        {
                          while ( 1 )
                          {
                            v78 = RtlUIntAdd((unsigned int)v68, *v77, &dwBytes);
                            v7 = v78;
                            if ( v78 >= 0 )
                              v80 = dwBytes;
                            v787 = v80;
                            if ( v78 < 0 )
                              break;
                            v7 = RtlULongLongAdd(v79, v80, &v756);
                            if ( v7 < 0 )
                              break;
                            v77 = (unsigned int *)v756;
                            LODWORD(v50) = (_DWORD)v50 + 1;
                            if ( (unsigned int)v50 >= v754 )
                              goto LABEL_87;
                          }
                          v50 = 0LL;
                        }
                        else
                        {
LABEL_87:
                          v50 = 0LL;
                          v7 = RtlULongLongAdd(v77, v68, &v770);
                          if ( v7 >= 0 )
                          {
                            if ( (unsigned __int64)v81 + v82 + 4 > *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
                            {
                              v7 = -1073741789;
                            }
                            else
                            {
                              v83 = v770;
                              *v81 = v82;
                              memcpy_0(v83, L"Security-SPP-GenuineLocalStatus", (unsigned int)v82);
                              ++v754;
                            }
                          }
                        }
                      }
                      else
                      {
                        v372 = RtlUIntAdd((unsigned int)v68, v76, &dwBytes);
                        v373 = v787;
                        v7 = v372;
                        if ( v372 >= 0 )
                          v373 = (unsigned int)dwBytes;
                        v787 = v373;
                        if ( v372 >= 0 )
                        {
                          v7 = RtlUIntAdd(v755[0], v373, v755);
                          if ( v7 >= 0 )
                          {
                            ++v754;
                            v7 = 0;
                          }
                        }
                      }
                      goto LABEL_90;
                    }
                    v7 = -1073741811;
                    goto LABEL_90;
                  }
                }
                goto LABEL_75;
              }
              v69 = *(unsigned int **)&v755[1];
              v756 = *(void **)&v755[1];
              if ( v754 )
              {
                while ( 1 )
                {
                  v70 = RtlUIntAdd((unsigned int)v68, *v69, &dwBytes);
                  v7 = v70;
                  if ( v70 >= 0 )
                    v72 = dwBytes;
                  v786 = v72;
                  if ( v70 < 0 )
                    break;
                  v7 = RtlULongLongAdd(v71, v72, &v756);
                  if ( v7 < 0 )
                    break;
                  v69 = (unsigned int *)v756;
                  if ( v73 + 1 >= v754 )
                    goto LABEL_72;
                }
LABEL_75:
                if ( v7 >= 0 )
                  goto LABEL_76;
LABEL_460:
                v2 = v6;
                goto LABEL_438;
              }
LABEL_72:
              v7 = RtlULongLongAdd(v69, v68, &v770);
              if ( v7 < 0 )
                goto LABEL_75;
              if ( (unsigned __int64)(v74 + 3) <= *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
              {
                v75 = v770;
                *v74 = 8;
                *v75 = v850;
                ++v754;
                goto LABEL_75;
              }
LABEL_471:
              v7 = -1073741789;
              goto LABEL_460;
            }
          }
LABEL_63:
          if ( v7 < 0 )
            goto LABEL_460;
          goto LABEL_64;
        }
        v60 = *(unsigned int **)&v755[1];
        v756 = *(void **)&v755[1];
        if ( v754 )
        {
          while ( 1 )
          {
            v61 = RtlUIntAdd(4LL, *v60, &dwBytes);
            v7 = v61;
            if ( v61 >= 0 )
              v64 = dwBytes;
            v785 = v64;
            if ( v61 < 0 )
              break;
            v7 = RtlULongLongAdd(v63, v64, &v756);
            if ( v7 < 0 )
              goto LABEL_62;
            v60 = (unsigned int *)v756;
            if ( v65 + 1 >= v754 )
              goto LABEL_59;
          }
          v68 = v62;
          goto LABEL_63;
        }
LABEL_59:
        v7 = RtlULongLongAdd(v60, 4LL, &v770);
        if ( v7 < 0 )
        {
          v68 = v49;
          goto LABEL_63;
        }
        if ( (unsigned __int64)v66 + v12 + 4 > *(_QWORD *)&v755[1] + (unsigned __int64)v755[0] )
          goto LABEL_471;
        v67 = v770;
        *v66 = v12;
        memcpy_0(v67, v11, v12);
        ++v754;
      }
      else
      {
        v7 = -1073741811;
      }
LABEL_62:
      v68 = 4LL;
      goto LABEL_63;
    }
  }
LABEL_438:
  v755[0] = 0;
  v357 = 0LL;
  v358 = *(void **)&v755[1];
  if ( *(_QWORD *)&v755[1] )
  {
    v359 = GetProcessHeap();
    HeapFree(v359, 0, v358);
    v357 = 0LL;
    *(_QWORD *)&v755[1] = 0LL;
  }
  *(_QWORD *)&v779 = 0LL;
  v360 = (void *)*((_QWORD *)&v779 + 1);
  if ( *((_QWORD *)&v779 + 1) )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v360);
    v357 = 0LL;
    *((_QWORD *)&v779 + 1) = 0LL;
  }
  if ( v2 )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v2);
    v357 = 0LL;
  }
  if ( v3 )
  {
    v363 = GetProcessHeap();
    HeapFree(v363, 0, v3);
    v357 = 0LL;
  }
  if ( v7 >= 0 )
  {
    if ( !v797 )
    {
LABEL_448:
      v1 = 2;
      v364 = v807;
      v860 = v805;
      v831 = v841;
      v782 = (SIZE_T)v357;
      goto LABEL_449;
    }
    v764 = 0uLL;
    v421 = 0LL;
    v422 = 0LL;
    v800 = 0uLL;
    v819 = 0;
    v868 = &unk_1806BB0A0;
    v843 = 160LL;
    v423 = GetProcessHeap();
    v424 = HeapAlloc(v423, 8u, 0xA0uLL);
    v357 = 0LL;
    v425 = v424;
    if ( !v424 )
      goto LABEL_1017;
    memcpy_0(v424, v868, v843);
    v426 = (unsigned int)v843;
    v421 = v425;
    v753 = v425;
    v869 = &unk_1806BB090;
    v844 = 8LL;
    v427 = GetProcessHeap();
    v428 = HeapAlloc(v427, 8u, 8uLL);
    v357 = 0LL;
    v429 = v428;
    if ( !v428 )
    {
LABEL_1017:
      *(_QWORD *)&v764 = 0LL;
      v746 = (void *)*((_QWORD *)&v764 + 1);
      if ( *((_QWORD *)&v764 + 1) )
      {
        v747 = GetProcessHeap();
        HeapFree(v747, 0, v746);
        v357 = 0LL;
        *((_QWORD *)&v764 + 1) = 0LL;
      }
      *(_QWORD *)&v800 = 0LL;
      v748 = (void *)*((_QWORD *)&v800 + 1);
      if ( *((_QWORD *)&v800 + 1) )
      {
        v749 = GetProcessHeap();
        HeapFree(v749, 0, v748);
        v357 = 0LL;
        *((_QWORD *)&v800 + 1) = 0LL;
      }
      if ( v421 )
      {
        v750 = GetProcessHeap();
        HeapFree(v750, 0, v421);
        v357 = 0LL;
      }
      if ( v422 )
      {
        v751 = GetProcessHeap();
        HeapFree(v751, 0, v422);
        v357 = 0LL;
      }
      goto LABEL_448;
    }
    memcpy_0(v428, v869, v844);
    v430 = v844;
    v422 = v429;
    v763 = v429;
    v870 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v757) < 0 )
      goto LABEL_1016;
    v796 = (int)v757;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v757, &dwBytes) < 0 )
      goto LABEL_1016;
    if ( (int)RtlUIntAdd(v431, (unsigned int)v426, &v757) < 0 )
      goto LABEL_1016;
    v796 = (int)v757;
    v432 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    if ( (v434 | v432) < 0 )
      goto LABEL_1016;
    if ( (int)RtlUIntAdd(v433, v430, &v757) < 0 )
      goto LABEL_1016;
    v796 = (int)v757;
    v435 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    if ( (v437 | v435) < 0 )
      goto LABEL_1016;
    if ( (int)RtlUIntAdd(v436, (unsigned int)((_DWORD)v357 + 8), &v757) < 0 )
      goto LABEL_1016;
    v796 = (int)v757;
    v438 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v757, &dwBytes);
    if ( (v439 | v438) < 0 )
      goto LABEL_1016;
    DWORD1(v764) = dwBytes;
    v440 = dwBytes;
    v441 = GetProcessHeap();
    v442 = HeapAlloc(v441, 8u, v440);
    v357 = 0LL;
    if ( !v442 )
      goto LABEL_1016;
    *((_QWORD *)&v764 + 1) = v442;
    LODWORD(v764) = 0;
    v801 = 4;
    if ( &v801 )
    {
      v443 = RtlULongLongAdd(v442, 4LL, &v770);
      if ( v443 < 0 || v444 + 2 > (_DWORD *)((char *)v444 + DWORD1(v764)) )
        goto LABEL_1016;
      v445 = v770;
      *v444 = 4;
      *v445 = v801;
      LODWORD(v764) = v764 + 1;
    }
    else
    {
      v443 = -1073741811;
    }
    if ( v443 < 0 )
      goto LABEL_1016;
    if ( (_DWORD)v426 )
    {
      if ( *((unsigned int **)&v764 + 1) == v357 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v426, &dwBytes) < 0 )
          goto LABEL_1016;
        v835 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v764), (unsigned int)dwBytes, (char *)&v764 + 4) < 0 )
          goto LABEL_1016;
        LODWORD(v764) = v764 + 1;
        goto LABEL_655;
      }
      v446 = (unsigned int *)*((_QWORD *)&v764 + 1);
      v766 = (LPVOID)*((_QWORD *)&v764 + 1);
      if ( (unsigned int)v764 > (unsigned int)v357 )
      {
        while ( (int)RtlUIntAdd(4LL, *v446, &dwBytes) >= 0 )
        {
          v835 = dwBytes;
          if ( (int)RtlULongLongAdd(v447, (unsigned int)dwBytes, &v766) < 0 )
            break;
          v446 = (unsigned int *)v766;
          if ( v448 + 1 >= (unsigned int)v764 )
            goto LABEL_650;
        }
        goto LABEL_1016;
      }
LABEL_650:
      v449 = RtlULongLongAdd(v446, 4LL, &v770);
      if ( v449 < 0 || (unsigned __int64)v450 + v426 + 4 > *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
        goto LABEL_1016;
      v451 = v770;
      *v450 = v426;
      memcpy_0(v451, v425, v426);
      LODWORD(v764) = v764 + 1;
      v357 = 0LL;
    }
    else
    {
      v449 = -1073741811;
    }
    if ( v449 < 0 )
      goto LABEL_1016;
LABEL_655:
    if ( v430 )
    {
      if ( *((unsigned int **)&v764 + 1) == v357 )
      {
        if ( (int)RtlUIntAdd(4LL, v430, &dwBytes) < 0 )
          goto LABEL_1016;
        v836 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v764), (unsigned int)dwBytes, (char *)&v764 + 4) < 0 )
          goto LABEL_1016;
        LODWORD(v764) = v764 + 1;
LABEL_669:
        v845 = v870;
        if ( !&v845 )
        {
          v461 = -1073741811;
LABEL_682:
          if ( v461 >= 0 )
            goto LABEL_683;
          goto LABEL_1016;
        }
        if ( *((unsigned int **)&v764 + 1) == v357 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes) >= 0 )
          {
            v837 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v764), (unsigned int)dwBytes, (char *)&v764 + 4) >= 0 )
            {
              LODWORD(v764) = v764 + 1;
LABEL_683:
              if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes) >= 0 )
              {
                v838 = dwBytes;
                LODWORD(v757) = dwBytes;
                if ( (int)RtlUIntAdd(v464, 8LL, &dwBytes) >= 0 )
                {
                  v838 = dwBytes;
                  if ( (int)RtlUIntAdd(v465, (unsigned int)dwBytes, &v757) >= 0 )
                  {
                    v466 = (unsigned __int8 *)v357;
                    v815 = v357;
                    v756 = v357;
                    v467 = (unsigned int)v357;
                    v766 = v357;
                    v468 = (unsigned int)v357;
                    v765 = (unsigned int)v357;
                    v469 = v357;
                    v778 = v357;
                    v768 = (unsigned int)v357;
                    v794 = v357;
                    v792 = v357;
                    v777 = (unsigned int)v357;
                    v846 = __rdtsc();
                    v775 = 8;
                    v470 = RtlUIntAdd(8LL, DWORD1(v764), &v775);
                    if ( v470 >= 0 )
                    {
                      v471 = (v775 + 7) & 0xFFFFFFF8;
                      if ( v471 >= v775 )
                      {
                        v775 = (v775 + 7) & 0xFFFFFFF8;
                        v472 = v471;
                        v473 = GetProcessHeap();
                        v474 = (char *)HeapAlloc(v473, 8u, v472);
                        v357 = 0LL;
                        v475 = v474;
                        if ( v474 )
                        {
                          dwBytes = (SIZE_T)v474;
                          *(_DWORD *)v474 = v764;
                          v470 = RtlULongLongAdd(v474, 4LL, &dwBytes);
                          if ( v470 >= 0 )
                          {
                            v477 = dwBytes;
                            *(_DWORD *)dwBytes = DWORD1(v764);
                            v470 = RtlULongLongAdd(v477, v476, &dwBytes);
                            if ( v470 >= 0 )
                            {
                              *(_QWORD *)&v475[v775 - 8] = v846;
                              memcpy_0((void *)dwBytes, *((const void **)&v764 + 1), DWORD1(v764));
                              v467 = v775;
                              v357 = 0LL;
                              v756 = v475;
                              v475 = 0LL;
                            }
                          }
                          if ( v475 )
                          {
                            v478 = GetProcessHeap();
                            HeapFree(v478, 0, v475);
                            v357 = 0LL;
                          }
                          v466 = (unsigned __int8 *)v756;
                        }
                        else
                        {
                          v470 = -1073741801;
                          v466 = (unsigned __int8 *)v469;
                        }
                      }
                      else
                      {
                        v470 = -1073741675;
                      }
                    }
                    v479 = v470 | 0x10000000;
                    if ( v479 < 0 )
                      goto LABEL_972;
                    v872 = (__int64 *)v357;
                    v480 = v357;
                    v873 = (__int64)v357;
                    v874 = v357;
                    v875 = (__int64)v357;
                    v830 = v357;
                    v871 = (SIZE_T)v357;
                    v769 = v357;
                    if ( v466 )
                    {
                      v482 = v467;
                      v772 = v467;
                      if ( v467
                        && (v782 = v467 + 8LL,
                            v483 = DirectUI::HAlloc((DirectUI *)v782),
                            v357 = 0LL,
                            pcchLength = (size_t)v483,
                            (v484 = v483) != 0LL) )
                      {
                        v485 = 0;
                        for ( k = 0LL; k < v467; ++k )
                          v485 ^= v466[k];
                        v487 = v466;
                        LODWORD(dwBytes) = 0;
                        v488 = -1;
                        v758 = -1;
                        v489 = 0;
                        v762 = 0;
                        v490 = v484;
                        v491 = 0;
                        v492 = v467 & 7;
                        if ( (v467 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v493 = 0;
                          v494 = 0;
                          v495 = 56;
                          do
                          {
                            v496 = *v487;
                            if ( v494 >= 4 )
                              v491 |= v496 << v495;
                            else
                              v493 |= v496 << (v495 - 32);
                            ++v487;
                            ++v494;
                            v495 -= 8;
                          }
                          while ( v494 < v492 );
                          LODWORD(dwBytes) = v493;
                          v489 = v493 ^ 0xB17A307A;
                          v497 = v491 ^ 0x42F6B18D;
                          v762 = v493 ^ 0xB17A307A;
                          v498 = 0;
                          v758 = v491 ^ 0x42F6B18D;
                          if ( (v482 & 7) != 0 )
                          {
                            do
                            {
                              if ( v498 >= 4 )
                              {
                                v497 = __ROL4__(v497, 8);
                                *v490 = v497;
                              }
                              else
                              {
                                v489 = __ROL4__(v489, 8);
                                *v490 = v489;
                              }
                              ++v490;
                              ++v498;
                            }
                            while ( v498 < v492 );
                            v489 = v762;
                            v497 = v758;
                          }
                          v499 = v492 - 4;
                          if ( v499 <= 0 )
                          {
                            v488 = 0;
                            v758 = 0;
                            if ( v499 < 0 )
                            {
                              v489 = v489 >> (-8 * v499) << (-8 * v499);
                              v762 = v489;
                            }
                          }
                          else
                          {
                            v488 = v497 >> (8 * (4 - v499)) << (8 * (4 - v499));
                            v758 = v488;
                          }
                        }
                        v500 = v482 >> 3;
                        if ( v482 >> 3 )
                        {
                          v501 = dwBytes;
                          v502 = v490 + 7;
                          v503 = v487 + 2;
                          do
                          {
                            v504 = *(v503 - 1) | (*(v503 - 2) << 8);
                            v505 = v503[2] << 8;
                            v506 = *v503;
                            v503 += 8;
                            v507 = *(v503 - 7) | ((v506 | (v504 << 8)) << 8);
                            v508 = *(v503 - 3) | ((*(v503 - 4) | ((*(v503 - 5) | v505) << 8)) << 8);
                            v509 = v508 ^ v488;
                            v510 = v489 ^ v507 ^ (v509 - 19032) ^ 0xC81ECB17;
                            v511 = (__ROR4__(v510, 7) + 45493 * __ROR4__(v489 ^ v507 ^ (v509 - 19032), 15)) ^ v509;
                            v512 = (51991 * __ROR4__(v511 - 1313519016, 9) - __ROR4__(v511, 10)) ^ v510;
                            v513 = (__ROL4__(v512, 5) + 51230 * __ROL4__(v512 ^ 0xCB17, 4)) ^ v511;
                            v514 = (-937506025 - (v513 ^ 0xB1B54A58)) ^ v512;
                            v515 = (45493 * (v514 - 19032) - (v514 >> 6)) ^ v513;
                            v516 = (19032 * (__ROR4__(v515, 15) ^ 0xCB17)) ^ v514;
                            v517 = (51991 * (__ROR4__(~v516, 3) + 51230)) ^ v515;
                            v518 = (v517 + 937486993) ^ v516;
                            v519 = (45493 * (v518 ^ 0xC81E)) ^ __ROR4__(v518, 10) ^ v517;
                            v520 = __ROR4__(v519, 3) ^ (51991 * __ROL4__(v519 ^ 0x4A58, 6)) ^ v518;
                            v521 = (19032 * (__ROR4__(v520, 15) - 51230)) ^ v519;
                            v522 = (v521 >> 15) ^ (19032 * __ROL4__(v521 - 51991, 3)) ^ (v521 >> 1) ^ (19032 * (v521 ^ 0xC81E)) ^ v520;
                            v523 = (45493 * (v522 - 51991) - (v522 >> 13)) ^ v521;
                            v524 = __ROR4__(v523, 11) ^ (51991 * __ROR4__(-1313519016 - v523, 9)) ^ v522;
                            v525 = (v524 + 1313467786) ^ v523;
                            v526 = (19032 * (v525 ^ 0xB1B5) - __ROR4__(v525, 7)) ^ v524;
                            v527 = (45493 * __ROL4__(v526 ^ 0xC81E, 4) - __ROR4__(v526, 16)) ^ v525;
                            v528 = (__ROR4__(v527, 4) + 51991 * __ROR4__(-1313519016 - v527, 10)) ^ v526;
                            v529 = __ROR4__(v528, 9) ^ (51230 * __ROR4__(v528 + 1313519016, 4)) ^ v527;
                            v530 = (19032 * __ROL4__(v529 ^ 0xC81ECB17, 8) - __ROL4__(v529, 2)) ^ v528;
                            v531 = (45493 * __ROR4__(-937506025 - v530, 11) - __ROR4__(v530, 12)) ^ v529;
                            v532 = (v531 >> 8) ^ (51991 * (v531 ^ 0xB1B5)) ^ v530;
                            v762 = v501 ^ v532;
                            v501 = v507;
                            v758 = v491 ^ v532 ^ v531 ^ 0x79AB814F;
                            v491 = v508;
                            *(v502 - 4) = v762;
                            v762 = __ROR4__(v762, 8);
                            *v502 = v758;
                            v502 += 8;
                            v758 = __ROR4__(v758, 8);
                            *(v502 - 13) = v762;
                            v762 = __ROR4__(v762, 8);
                            *(v502 - 9) = v758;
                            v758 = __ROR4__(v758, 8);
                            *(v502 - 14) = v762;
                            v762 = __ROR4__(v762, 8);
                            *(v502 - 10) = v758;
                            v758 = __ROR4__(v758, 8);
                            *(v502 - 15) = v762;
                            *(v502 - 11) = v758;
                            v489 = __ROR4__(v762, 8);
                            v488 = __ROR4__(v758, 8);
                            v762 = v489;
                            v758 = v488;
                            --v500;
                          }
                          while ( v500 );
                          v480 = v769;
                          v482 = v772;
                          v484 = (_BYTE *)pcchLength;
                        }
                        *(_QWORD *)&v484[v482] = v485;
                        v533 = v782;
                        v871 = v782;
                        v830 = v484;
                        v872 = &qword_1806BB098;
                        v873 = 8LL;
                        v875 = 160LL;
                        v874 = (unsigned int *)xmmword_1806BAFF0;
                        v534 = GetProcessHeap();
                        v535 = HeapAlloc(v534, 8u, 0x30uLL);
                        v357 = 0LL;
                        v536 = v535;
                        if ( v535 )
                        {
                          *v535 = v533;
                          v537 = GetProcessHeap();
                          v538 = HeapAlloc(v537, 8u, v533);
                          v357 = 0LL;
                          if ( !v538 )
                            goto LABEL_730;
                          *((_QWORD *)v536 + 1) = v538;
                          memcpy_0(v538, v484, v533);
                          v536[4] = 160;
                          v539 = GetProcessHeap();
                          v540 = HeapAlloc(v539, 8u, 0xA0uLL);
                          v357 = 0LL;
                          if ( !v540 )
                            goto LABEL_730;
                          *((_QWORD *)v536 + 3) = v540;
                          *v540 = xmmword_1806BAFF0[0];
                          v540[1] = xmmword_1806BAFF0[1];
                          v540[2] = xmmword_1806BAFF0[2];
                          v540[3] = xmmword_1806BAFF0[3];
                          v540[4] = xmmword_1806BAFF0[4];
                          v540[5] = xmmword_1806BAFF0[5];
                          v540[6] = xmmword_1806BAFF0[6];
                          v540[7] = xmmword_1806BAFF0[7];
                          v540[8] = xmmword_1806BAFF0[8];
                          v540[9] = xmmword_1806BAFF0[9];
                          v536[8] = 8;
                          v541 = GetProcessHeap();
                          v542 = HeapAlloc(v541, 8u, 8uLL);
                          v357 = 0LL;
                          if ( v542 )
                          {
                            *((_QWORD *)v536 + 5) = v542;
                            v480 = v536;
                            *v542 = qword_1806BB098;
                            v481 = 0;
                            v536 = 0LL;
                          }
                          else
                          {
LABEL_730:
                            v481 = -1073741801;
                          }
                          if ( v536 )
                          {
                            v543 = (void *)*((_QWORD *)v536 + 1);
                            if ( v543 )
                            {
                              v544 = GetProcessHeap();
                              HeapFree(v544, 0, v543);
                              *((_QWORD *)v536 + 1) = 0LL;
                            }
                            v545 = (void *)*((_QWORD *)v536 + 3);
                            if ( v545 )
                            {
                              v546 = GetProcessHeap();
                              HeapFree(v546, 0, v545);
                              *((_QWORD *)v536 + 3) = 0LL;
                            }
                            v547 = (void *)*((_QWORD *)v536 + 5);
                            if ( v547 )
                            {
                              v548 = GetProcessHeap();
                              HeapFree(v548, 0, v547);
                              *((_QWORD *)v536 + 5) = 0LL;
                            }
                            v549 = GetProcessHeap();
                            HeapFree(v549, 0, v536);
                            v357 = 0LL;
                          }
                        }
                        else
                        {
                          v481 = -1073741801;
                        }
                        v468 = v765;
                        if ( v481 >= 0 )
                        {
                          v815 = v480;
                          v480 = 0LL;
                        }
                      }
                      else
                      {
                        v481 = -1073741823;
                      }
                      v550 = v830;
                      if ( v830 )
                      {
                        v551 = GetProcessHeap();
                        HeapFree(v551, 0, v550);
                        v357 = 0LL;
                        v830 = 0LL;
                      }
                      if ( v480 )
                      {
                        v552 = (void *)*((_QWORD *)v480 + 1);
                        if ( v552 )
                        {
                          v553 = GetProcessHeap();
                          HeapFree(v553, 0, v552);
                          *((_QWORD *)v480 + 1) = 0LL;
                        }
                        v554 = (void *)*((_QWORD *)v480 + 3);
                        if ( v554 )
                        {
                          v555 = GetProcessHeap();
                          HeapFree(v555, 0, v554);
                          *((_QWORD *)v480 + 3) = 0LL;
                        }
                        v556 = (void *)*((_QWORD *)v480 + 5);
                        if ( v556 )
                        {
                          v557 = GetProcessHeap();
                          HeapFree(v557, 0, v556);
                          *((_QWORD *)v480 + 5) = 0LL;
                        }
                        v558 = GetProcessHeap();
                        HeapFree(v558, 0, v480);
                        v357 = 0LL;
                      }
                      v469 = (unsigned int *)v778;
                    }
                    else
                    {
                      v481 = -1073741811;
                    }
                    v479 = v481 | 0x10000000;
                    if ( v479 < 0 )
                      goto LABEL_972;
                    v559 = (const void **)v815;
                    LODWORD(dwBytes) = 4;
                    v561 = RtlUIntAdd(4LL, *(unsigned int *)v815, &dwBytes);
                    if ( v561 < 0
                      || (v561 = RtlUIntAdd((unsigned int)dwBytes, v560, &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v559 + 4), &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v561 < 0) )
                    {
                      v562 = v795;
                    }
                    else
                    {
                      v561 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v559 + 8), &dwBytes);
                      v562 = v795;
                      if ( v561 >= 0 )
                        v562 = dwBytes;
                      v795 = v562;
                    }
                    if ( v561 >= 0 )
                    {
                      v563 = v562;
                      v564 = GetProcessHeap();
                      v565 = HeapAlloc(v564, 8u, v563);
                      v357 = 0LL;
                      v566 = v565;
                      if ( v565 )
                      {
                        dwBytes = (SIZE_T)v565;
                        *v565 = *(_DWORD *)v559;
                        v561 = RtlULongLongAdd(v565, 4LL, &dwBytes);
                        if ( v561 >= 0 )
                        {
                          memcpy_0((void *)dwBytes, v559[1], *(unsigned int *)v559);
                          v567 = RtlULongLongAdd(dwBytes, *(unsigned int *)v559, &dwBytes);
                          v357 = 0LL;
                          v561 = v567;
                          if ( v567 >= 0 )
                          {
                            v568 = dwBytes;
                            *(_DWORD *)dwBytes = *((_DWORD *)v559 + 4);
                            v561 = RtlULongLongAdd(v568, 4LL, &dwBytes);
                            if ( v561 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v559[3], *((unsigned int *)v559 + 4));
                              v569 = RtlULongLongAdd(dwBytes, *((unsigned int *)v559 + 4), &dwBytes);
                              v357 = 0LL;
                              v561 = v569;
                              if ( v569 >= 0 )
                              {
                                v570 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v559 + 8);
                                v561 = RtlULongLongAdd(v570, 4LL, &dwBytes);
                                if ( v561 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v559[5], *((unsigned int *)v559 + 8));
                                  v571 = RtlULongLongAdd(dwBytes, *((unsigned int *)v559 + 8), &dwBytes);
                                  v357 = 0LL;
                                  v561 = v571;
                                  if ( v571 >= 0 )
                                  {
                                    v468 = v795;
                                    v766 = v566;
                                    v566 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v566 )
                        {
                          v572 = GetProcessHeap();
                          HeapFree(v572, 0, v566);
                          v357 = 0LL;
                        }
                      }
                      else
                      {
                        v561 = -1073741801;
                      }
                    }
                    v479 = v561 | 0x10000000;
                    if ( v479 < 0 )
                      goto LABEL_972;
                    v876 = v357;
                    v573 = 0;
                    v816 = (int)v357;
                    v817 = 0;
                    v877 = 0LL;
                    v793 = 8;
                    v574 = RtlUIntAdd(8LL, (unsigned int)v757, &v793);
                    v479 = v574 | 0x10000000;
                    if ( v574 >= 0 )
                    {
                      v576 = (v793 + 7) & 0xFFFFFFF8;
                      if ( v576 >= v793 )
                      {
                        v810 = (v793 + 7) & 0xFFFFFFF8;
                        v577 = RtlUIntAdd(v576, v575, &v810);
                        v578 = v809;
                        v479 = v577;
                        if ( v577 >= 0 )
                          v578 = v810;
                        v809 = v578;
                      }
                      else
                      {
                        v479 = -1073741675;
                      }
                      if ( v479 >= 0 )
                      {
                        if ( !*((_QWORD *)&v764 + 1) || (unsigned int)v764 <= 1 )
                        {
LABEL_810:
                          v479 = -1073741811;
                          goto LABEL_811;
                        }
                        v579 = (unsigned int *)*((_QWORD *)&v764 + 1);
                        dwBytes = *((_QWORD *)&v764 + 1);
                        while ( 1 )
                        {
                          v580 = *v579;
                          v479 = RtlULongLongAdd(v579, 4LL, &dwBytes);
                          if ( v479 < 0 )
                            break;
                          v479 = RtlULongLongAdd(dwBytes, v580, &dwBytes);
                          if ( v479 < 0 )
                            break;
                          v579 = (unsigned int *)dwBytes;
                          if ( v581 != -1 )
                          {
                            v479 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v479 >= 0 )
                            {
                              v583 = dwBytes;
                              v816 = v582;
                              if ( !v582 )
                                v583 = 0LL;
                              v876 = (unsigned int *)v583;
                            }
                            break;
                          }
                        }
                        if ( v479 >= 0 )
                        {
                          if ( (unsigned int)v764 > 2 )
                          {
                            v584 = (unsigned int *)*((_QWORD *)&v764 + 1);
                            dwBytes = *((_QWORD *)&v764 + 1);
                            do
                            {
                              v585 = *v584;
                              v479 = RtlULongLongAdd(v584, 4LL, &dwBytes);
                              if ( v479 < 0 )
                                goto LABEL_811;
                              v479 = RtlULongLongAdd(dwBytes, v585, &dwBytes);
                              if ( v479 < 0 )
                                goto LABEL_802;
                              v584 = (unsigned int *)dwBytes;
                            }
                            while ( (unsigned int)(v587 + 1) < 2 );
                            v479 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v479 >= 0 )
                            {
                              v589 = dwBytes;
                              v573 = v588;
                              if ( !v588 )
                                v589 = 0LL;
                              v817 = v588;
                              v877 = v589;
                            }
LABEL_802:
                            if ( v479 < 0 )
                              goto LABEL_811;
                            LODWORD(dwBytes) = 4;
                            v479 = RtlUIntAdd(4LL, v586, &dwBytes);
                            if ( v479 < 0 || (v479 = RtlUIntAdd((unsigned int)dwBytes, v590, &dwBytes), v479 < 0) )
                            {
                              v357 = 0LL;
                            }
                            else
                            {
                              v592 = RtlUIntAdd((unsigned int)dwBytes, v591, &dwBytes);
                              v357 = 0LL;
                              v479 = v592;
                              if ( v592 >= 0 )
                              {
                                v479 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                if ( v479 >= 0 )
                                {
                                  v479 = RtlUIntAdd((unsigned int)dwBytes, v573, &dwBytes);
                                  v593 = v808;
                                  if ( v479 >= 0 )
                                    v593 = dwBytes;
                                  v808 = v593;
                                  goto LABEL_817;
                                }
                              }
                            }
                            v593 = v808;
LABEL_817:
                            if ( v479 < 0 )
                              goto LABEL_972;
                            if ( v593 > 0x400000 )
                            {
                              v479 = -2147418113;
                              goto LABEL_972;
                            }
                            v768 = v593;
                            goto LABEL_812;
                          }
                          goto LABEL_810;
                        }
                      }
                    }
LABEL_811:
                    v357 = 0LL;
LABEL_812:
                    if ( v479 < 0 )
                      goto LABEL_972;
                    v594 = v768;
                    v595 = (int)v357;
                    v596 = GetProcessHeap();
                    v597 = (unsigned int *)HeapAlloc(v596, 8u, v594);
                    v357 = 0LL;
                    if ( v597 )
                    {
                      v469 = v597;
                      v778 = v597;
                    }
                    else
                    {
                      v595 = -1073741801;
                    }
                    v479 = v595 | 0x10000000;
                    if ( v479 < 0 )
                      goto LABEL_972;
                    if ( !v766 || !v469 )
                    {
                      v479 = -2147024809;
LABEL_972:
                      v714 = v756;
                      if ( v756 )
                      {
                        v715 = GetProcessHeap();
                        HeapFree(v715, 0, v714);
                        v357 = 0LL;
                      }
                      v716 = v815;
                      if ( v815 )
                      {
                        v717 = (void *)*((_QWORD *)v815 + 1);
                        if ( v717 )
                        {
                          v718 = GetProcessHeap();
                          HeapFree(v718, 0, v717);
                          v716[1] = 0LL;
                        }
                        v719 = (void *)v716[3];
                        if ( v719 )
                        {
                          v720 = GetProcessHeap();
                          HeapFree(v720, 0, v719);
                          v716[3] = 0LL;
                        }
                        v721 = (void *)v716[5];
                        if ( v721 )
                        {
                          v722 = GetProcessHeap();
                          HeapFree(v722, 0, v721);
                          v716[5] = 0LL;
                        }
                        v723 = GetProcessHeap();
                        HeapFree(v723, 0, v716);
                        v357 = 0LL;
                        v815 = 0LL;
                      }
                      v724 = v766;
                      if ( v766 )
                      {
                        v725 = GetProcessHeap();
                        HeapFree(v725, 0, v724);
                        v357 = 0LL;
                      }
                      v726 = v778;
                      if ( v778 )
                      {
                        v727 = GetProcessHeap();
                        HeapFree(v727, 0, v726);
                        v357 = 0LL;
                      }
                      v728 = v794;
                      if ( v794 )
                      {
                        v729 = (void *)*((_QWORD *)v794 + 1);
                        if ( v729 )
                        {
                          v730 = GetProcessHeap();
                          HeapFree(v730, 0, v729);
                          v728[1] = 0LL;
                        }
                        v731 = (void *)v728[3];
                        if ( v731 )
                        {
                          v732 = GetProcessHeap();
                          HeapFree(v732, 0, v731);
                          v728[3] = 0LL;
                        }
                        v733 = (void *)v728[5];
                        if ( v733 )
                        {
                          v734 = GetProcessHeap();
                          HeapFree(v734, 0, v733);
                          v728[5] = 0LL;
                        }
                        v735 = GetProcessHeap();
                        HeapFree(v735, 0, v728);
                        v357 = 0LL;
                      }
                      v736 = v792;
                      if ( v792 )
                      {
                        v737 = GetProcessHeap();
                        HeapFree(v737, 0, v736);
                        v357 = 0LL;
                      }
                      if ( v479 >= 0 )
                      {
                        if ( (_DWORD)v800 )
                        {
                          v738 = (unsigned int *)*((_QWORD *)&v800 + 1);
                          if ( *((_QWORD *)&v800 + 1) )
                          {
                            dwBytes = *((_QWORD *)&v800 + 1);
                            if ( (int)RtlULongLongAdd(*((_QWORD *)&v800 + 1), 4LL, &dwBytes) >= 0 )
                            {
                              v742 = (int *)dwBytes;
                              v880 = v741;
                              if ( !v741 )
                                v742 = (int *)v357;
                              v892 = v742;
                              if ( v741 == v739 )
                              {
                                v819 = *v742;
                                if ( v819 >= 0 && v740 > 1 )
                                {
                                  for ( dwBytes = (SIZE_T)v738;
                                        (int)RtlULongLongAdd(v738, 4LL, &dwBytes) >= 0
                                     && (int)RtlULongLongAdd(dwBytes, *v738, &dwBytes) >= 0;
                                        v738 = (unsigned int *)dwBytes )
                                  {
                                    if ( v743 != -1 )
                                    {
                                      if ( (int)RtlULongLongAdd(dwBytes, 4LL, &dwBytes) >= 0 )
                                      {
                                        v745 = (_QWORD *)dwBytes;
                                        v879 = v744;
                                        if ( !v744 )
                                          v745 = v357;
                                        v891 = v745;
                                        if ( v744 == 8 )
                                          v893 = *v745;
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
                      v421 = v753;
                      v422 = v763;
                      goto LABEL_1017;
                    }
                    v883[0] = v766;
                    v885 = v768;
                    v884 = v468;
                    v883[1] = v469;
                    v886 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v598 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v599 = ((__int64 (__fastcall *)(__int64, _QWORD *))v598)(134LL, v883);
                      v600 = v768;
                      v479 = v599 | 0x10000000;
                      if ( v599 >= 0 )
                        v600 = v885;
                      v768 = v600;
                    }
                    else
                    {
                      v601 = GetLastError();
                      v479 = v601;
                      if ( v601 > 0 )
                        v479 = (unsigned __int16)v601 | 0x80070000;
                      if ( v479 >= 0 )
                        v479 = -2147467259;
                      v600 = v768;
                    }
                    v357 = 0LL;
                    if ( v479 == -805306333 )
                    {
                      v479 = -2147024774;
                      goto LABEL_972;
                    }
                    if ( v479 < 0 )
                      goto LABEL_972;
                    v602 = 0LL;
                    if ( v600 < 4 )
                      goto LABEL_859;
                    v603 = *v469;
                    v604 = v469 + 1;
                    if ( v469 + 1 >= v469 )
                    {
                      if ( v600 - 4 < (unsigned int)v603 )
                        goto LABEL_859;
                      v605 = (unsigned int *)((char *)v604 + v603);
                      v769 = (unsigned int *)((char *)v604 + v603);
                      if ( (unsigned int *)((char *)v604 + v603) >= v604 && (unsigned int)v603 < 0xFFFFFFFC )
                      {
                        if ( v600 - ((_DWORD)v603 + 4) < 4 )
                          goto LABEL_859;
                        v606 = *v605;
                        v607 = v605 + 1;
                        if ( v605 + 1 >= v605 )
                        {
                          v608 = v603 + 8;
                          if ( (int)v603 + 8 >= (unsigned int)(v603 + 4) )
                          {
                            if ( v600 - v608 < (unsigned int)v606 )
                              goto LABEL_859;
                            v609 = (unsigned int *)((char *)v607 + v606);
                            if ( (unsigned int *)((char *)v607 + v606) >= v607 )
                            {
                              v610 = v606 + v608;
                              if ( (unsigned int)v606 + v608 >= v608 )
                              {
                                if ( v600 - v610 < 4 )
                                  goto LABEL_859;
                                v611 = *v609;
                                pcchLength = (size_t)(v609 + 1);
                                if ( v609 + 1 >= v609 )
                                {
                                  v612 = v610 + 4;
                                  if ( v610 + 4 >= v610 )
                                  {
                                    if ( v600 - v612 < (unsigned int)v611 )
                                      goto LABEL_859;
                                    if ( (unsigned int)v611 + v612 >= v612 )
                                    {
                                      if ( v600 == (_DWORD)v611 + v612
                                        && (unsigned int)(v603 + v611 + v606) + 12LL == v600 )
                                      {
                                        v613 = GetProcessHeap();
                                        v614 = HeapAlloc(v613, 8u, 0x30uLL);
                                        v357 = 0LL;
                                        v615 = v614;
                                        if ( !v614 )
                                        {
                                          v616 = -1073741801;
LABEL_882:
                                          if ( v616 >= 0 )
                                          {
                                            v794 = v602;
                                            v602 = 0LL;
                                          }
                                          if ( v602 )
                                          {
                                            v632 = (void *)v602[1];
                                            if ( v632 )
                                            {
                                              v633 = GetProcessHeap();
                                              HeapFree(v633, 0, v632);
                                              v602[1] = 0LL;
                                            }
                                            v634 = (void *)v602[3];
                                            if ( v634 )
                                            {
                                              v635 = GetProcessHeap();
                                              HeapFree(v635, 0, v634);
                                              v602[3] = 0LL;
                                            }
                                            v636 = (void *)v602[5];
                                            if ( v636 )
                                            {
                                              v637 = GetProcessHeap();
                                              HeapFree(v637, 0, v636);
                                              v602[5] = 0LL;
                                            }
                                            v638 = GetProcessHeap();
                                            HeapFree(v638, 0, v602);
                                            v357 = 0LL;
                                          }
LABEL_893:
                                          v479 = v616 | 0x10000000;
                                          if ( v479 < 0 )
                                            goto LABEL_972;
                                          v639 = 0LL;
                                          v799 = 0LL;
                                          v640 = 0;
                                          v847 = 0LL;
                                          LODWORD(v757) = 0;
                                          if ( !v794
                                            || (v641 = *((_QWORD *)v794 + 1), (v782 = v641) == 0)
                                            || !*(_DWORD *)v794 )
                                          {
                                            v640 = -1073741811;
                                            goto LABEL_935;
                                          }
                                          v642 = *(unsigned int *)v794;
                                          v765 = 0;
                                          if ( !v642 )
                                            goto LABEL_932;
                                          v643 = v642 - 8;
                                          v772 = v643;
                                          v644 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v643);
                                          v357 = 0LL;
                                          pcchLength = (size_t)v644;
                                          v646 = v644;
                                          if ( !v644 )
                                          {
                                            v639 = v799;
                                            goto LABEL_932;
                                          }
                                          v647 = 0;
                                          LOBYTE(dwBytes) = 0;
                                          v648 = (unsigned __int8 *)v641;
                                          v649 = v646;
                                          v650 = 0;
                                          v651 = v643 & 7;
                                          if ( (v643 & 7) != 0 )
                                          {
                                            v760 = 0;
                                            v896 = -1;
                                            v652 = 0;
                                            LODWORD(v783) = 0;
                                            v653 = 56;
                                            do
                                            {
                                              v654 = *v648;
                                              if ( (int)v357 >= 4 )
                                                v652 |= v654 << v653;
                                              else
                                                v650 |= v654 << (v653 - 32);
                                              ++v648;
                                              LODWORD(v357) = (_DWORD)v357 + 1;
                                              v653 -= 8;
                                            }
                                            while ( (int)v357 < v651 );
                                            LODWORD(v783) = v652;
                                            v655 = v652 ^ 0x699A899C;
                                            v357 = 0LL;
                                            v896 = v655;
                                            v656 = v650 ^ 0x92F65A5;
                                            v657 = 0;
                                            v760 = v650 ^ 0x92F65A5;
                                            if ( (v643 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v657 >= 4 )
                                                {
                                                  v655 = __ROL4__(v655, 8);
                                                  *(_BYTE *)v649 = v655;
                                                }
                                                else
                                                {
                                                  v656 = __ROL4__(v656, 8);
                                                  *(_BYTE *)v649 = v656;
                                                }
                                                v649 = (DirectUI *)((char *)v649 + 1);
                                                ++v657;
                                              }
                                              while ( v657 < v651 );
                                              v656 = v760;
                                              v655 = v896;
                                            }
                                            v645 = (unsigned int)(v651 - 4);
                                            if ( v651 - 4 > 0 )
                                            {
                                              v658 = v655 >> (8 * (4 - (v651 - 4))) << (8 * (4 - (v651 - 4)));
                                              v896 = v658;
                                              goto LABEL_918;
                                            }
                                            v896 = 0;
                                            v658 = 0;
                                            if ( (v645 & 0x80000000) == 0LL )
                                            {
LABEL_918:
                                              v659 = v643 >> 3;
                                              if ( v643 >> 3 )
                                              {
                                                v660 = (int)v783;
                                                v661 = (char *)v649 + 7;
                                                v662 = v648 + 2;
                                                v663 = v659;
                                                do
                                                {
                                                  v664 = *(v662 - 1) | (*(v662 - 2) << 8);
                                                  v665 = v662[2] << 8;
                                                  v666 = *v662;
                                                  v662 += 8;
                                                  v667 = *(v662 - 7) | ((v666 | (v664 << 8)) << 8);
                                                  v668 = v667 ^ v656;
                                                  v669 = *(v662 - 3) | ((*(v662 - 4) | ((*(v662 - 5) | v665) << 8)) << 8);
                                                  v670 = v668 ^ v669 ^ v658 ^ 0xAC987321;
                                                  v671 = (__ROL4__(v670, 10) + 4991 * __ROL4__(v670 + 1419157410, 5)) ^ v668;
                                                  v672 = (43881 * __ROR4__(v671 + 133239679, 9) - __ROL4__(v671, 2)) ^ v670;
                                                  v673 = (24670 * (v672 - 4991) - (v672 >> 13)) ^ v671;
                                                  v674 = (2033 * __ROL4__(v673 ^ 0xAB69, 6) - __ROL4__(v673, 2)) ^ v672;
                                                  v675 = (133239679 - (v674 ^ 0xAB69605E)) ^ v673;
                                                  v676 = (43881 * (v675 ^ 0x137F)) ^ __ROR4__(v675, 6) ^ v674;
                                                  v677 = (__ROL4__(v676, 2) + 24670 * __ROR4__(v676 + 133239679, 15)) ^ v675;
                                                  v678 = (2033 * __ROR4__(v677 + 1419157410, 14) - __ROL4__(v677, 8)) ^ v676;
                                                  v679 = __ROR4__(v678, 10) ^ (4991 * __ROR4__(v678 ^ 0xAB69605E, 12)) ^ v677;
                                                  v680 = (v679 >> 10) ^ (43881 * (v679 ^ 0x7F1)) ^ v678;
                                                  v681 = (2033 * (__ROR4__(~v680, 5) + 24670)) ^ v679;
                                                  v682 = v680 ^ (v681 - 2033) ^ 0xAB69605E;
                                                  v683 = ((v682 >> 2)
                                                        + 4991 * __ROL4__(v680 ^ (v681 - 2033) ^ 0xAB6967AF, 2)) ^ v681;
                                                  v684 = (__ROL4__(v683, 7) + 43881 * __ROR4__(v683 - 133239679, 6)) ^ v682;
                                                  v685 = (24670 * (v684 ^ 0x137F) + __ROR4__(v684, 9)) ^ v683;
                                                  v686 = (__ROL4__(v685, 7) + 2033 * __ROL4__(v685 ^ 0xAB69, 5)) ^ v684;
                                                  v687 = v685 ^ v686 ^ 0xAC987321;
                                                  v688 = (4991 * (__ROR4__(v687, 3) - 43881)) ^ v686;
                                                  v689 = (24670 * __ROR4__(v688 - 133239679, 1) - __ROR4__(v688, 6)) ^ v687;
                                                  v690 = (__ROL4__(v689, 14) + 2033 * __ROL4__(v689 - 1419157410, 3)) ^ v688;
                                                  v691 = (4991 * __ROL4__(v690 - 1419157410, 15) - __ROR4__(v690, 14)) ^ v689;
                                                  v692 = (v691 >> 3) ^ (43881 * (v691 ^ 0x605E)) ^ v690;
                                                  v896 = v660 ^ v692;
                                                  v660 = v669;
                                                  v645 = v650 ^ v691 ^ __ROL4__(v692, 2) ^ (24670
                                                                                          * __ROL4__(
                                                                                              v692 ^ 0x7F1137F,
                                                                                              4));
                                                  v650 = v667;
                                                  v760 = v645;
                                                  *(v661 - 4) = v645;
                                                  v760 = __ROR4__(v760, 8);
                                                  *v661 = v896;
                                                  v661 += 8;
                                                  v896 = __ROR4__(v896, 8);
                                                  *(v661 - 13) = v760;
                                                  v760 = __ROR4__(v760, 8);
                                                  *(v661 - 9) = v896;
                                                  v896 = __ROR4__(v896, 8);
                                                  *(v661 - 14) = v760;
                                                  v760 = __ROR4__(v760, 8);
                                                  *(v661 - 10) = v896;
                                                  v896 = __ROR4__(v896, 8);
                                                  *(v661 - 15) = v760;
                                                  *(v661 - 11) = v896;
                                                  v656 = __ROR4__(v760, 8);
                                                  v658 = __ROR4__(v896, 8);
                                                  v760 = v656;
                                                  v896 = v658;
                                                  --v663;
                                                }
                                                while ( v663 );
                                                v647 = dwBytes;
                                                v357 = 0LL;
                                                v640 = (int)v757;
                                                v643 = v772;
                                                v646 = (DirectUI *)pcchLength;
                                              }
                                              for ( m = 0LL; m < v643; ++m )
                                                v647 ^= *((_BYTE *)v646 + m);
                                              if ( v647 == *(_QWORD *)(v643 + v782) )
                                              {
                                                v694 = v765;
                                                v639 = v646;
                                                v799 = v646;
                                                v646 = 0LL;
                                                v847 = v643;
                                              }
                                              else
                                              {
                                                v639 = v799;
                                                v694 = -1073425151;
                                              }
                                              if ( v646 )
                                              {
                                                DirectUI::HFree(v646, (void *)v645);
                                                v639 = v799;
                                                v357 = 0LL;
                                              }
                                              if ( v694 >= 0 )
                                              {
                                                v792 = v639;
                                                v639 = 0LL;
                                                v799 = 0LL;
                                                v777 = v847;
                                                goto LABEL_933;
                                              }
LABEL_932:
                                              v640 = -1073741823;
LABEL_933:
                                              if ( v639 )
                                              {
                                                v695 = GetProcessHeap();
                                                HeapFree(v695, 0, v639);
                                                v357 = 0LL;
                                                v799 = 0LL;
                                              }
LABEL_935:
                                              v479 = v640 | 0x10000000;
                                              if ( v479 < 0 )
                                                goto LABEL_972;
                                              v783 = v792;
                                              LODWORD(dwBytes) = 0;
                                              if ( v777 >= 4 )
                                              {
                                                LODWORD(v757) = *(_DWORD *)v792;
                                                v697 = RtlULongLongAdd(v792, 4LL, &v783);
                                                if ( v697 < 0 )
                                                  goto LABEL_971;
                                                v697 = RtlUIntAdd(0LL, v696, &dwBytes);
                                                if ( v697 < 0 )
                                                  goto LABEL_971;
                                                if ( v777 - (unsigned int)dwBytes >= (unsigned int)v698 )
                                                {
                                                  v699 = *(unsigned int *)v783;
                                                  v697 = RtlULongLongAdd(v783, v698, &v783);
                                                  if ( v697 < 0 )
                                                    goto LABEL_971;
                                                  v697 = RtlUIntAdd((unsigned int)dwBytes, v700, &dwBytes);
                                                  if ( v697 < 0 )
                                                    goto LABEL_971;
                                                  if ( v777 - (unsigned int)dwBytes >= (unsigned int)v699 )
                                                  {
                                                    v697 = RtlUIntAdd(
                                                             (unsigned int)dwBytes,
                                                             (unsigned int)v699,
                                                             &dwBytes);
                                                    if ( v697 < 0 )
                                                      goto LABEL_971;
                                                    v702 = v783;
                                                    if ( (unsigned __int64)v777 + v701 >= (unsigned __int64)v783 + v699
                                                      && v701 + v777 - v699 - (unsigned __int64)v783 < 8 )
                                                    {
                                                      v703 = v357;
                                                      v697 = (int)v357;
                                                      v704 = (unsigned int)v357;
                                                      if ( !v783 )
                                                      {
LABEL_959:
                                                        if ( (_DWORD)v699 )
                                                        {
                                                          v712 = GetProcessHeap();
                                                          v713 = (unsigned int *)HeapAlloc(v712, 8u, v699);
                                                          v357 = 0LL;
                                                          v703 = v713;
                                                          if ( !v713 )
                                                          {
                                                            v697 = -1073741801;
                                                            goto LABEL_968;
                                                          }
                                                          v697 = 0;
                                                        }
                                                        if ( v702 )
                                                        {
                                                          memcpy_0(v703, v702, v699);
                                                          v357 = 0LL;
                                                        }
                                                        *((_QWORD *)&v800 + 1) = v703;
                                                        *(_QWORD *)&v800 = __PAIR64__(v699, v704);
LABEL_968:
                                                        if ( v697 < 0 || (_DWORD)v757 == (_DWORD)v800 )
                                                          goto LABEL_971;
                                                        goto LABEL_970;
                                                      }
                                                      v697 = RtlULongLongAdd(v783, (unsigned int)v699, &dwBytes);
                                                      if ( v697 < 0 )
                                                        goto LABEL_968;
                                                      v706 = dwBytes;
                                                      if ( (unsigned __int64)v702 < dwBytes )
                                                      {
                                                        while ( 1 )
                                                        {
                                                          v697 = RtlULongLongAdd(v705, 4LL, &v769);
                                                          if ( v697 < 0 )
                                                            break;
                                                          if ( (unsigned __int64)v769 > v708 )
                                                            goto LABEL_962;
                                                          v709 = RtlUIntAdd(4LL, *v707, &dwBytes);
                                                          v697 = v709;
                                                          if ( v709 >= 0 )
                                                            v711 = dwBytes;
                                                          v818 = v711;
                                                          if ( v709 < 0 )
                                                            break;
                                                          v697 = RtlULongLongAdd(v710, v711, &v772);
                                                          if ( v697 < 0 )
                                                            break;
                                                          v705 = v772;
                                                          if ( v772 > v706 )
                                                            goto LABEL_962;
                                                          ++v704;
                                                          if ( v772 >= v706 )
                                                            goto LABEL_957;
                                                        }
                                                        v357 = 0LL;
                                                        goto LABEL_968;
                                                      }
LABEL_957:
                                                      if ( v705 == v706 )
                                                      {
                                                        v357 = 0LL;
                                                        goto LABEL_959;
                                                      }
LABEL_962:
                                                      v697 = -1073741811;
                                                      v357 = 0LL;
LABEL_971:
                                                      v479 = v697 | 0x10000000;
                                                      goto LABEL_972;
                                                    }
                                                  }
                                                }
                                              }
LABEL_970:
                                              v697 = -1073741762;
                                              goto LABEL_971;
                                            }
                                            v645 = (unsigned int)(-8 * v645);
                                            v656 = v656 >> v645 << v645;
                                          }
                                          else
                                          {
                                            v658 = 0;
                                            v896 = 0;
                                            v656 = 0;
                                          }
                                          v760 = v656;
                                          goto LABEL_918;
                                        }
                                        v616 = 0;
                                        if ( v778 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v614 = 0;
                                          v614[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v614 = v603;
                                          v617 = GetProcessHeap();
                                          v618 = HeapAlloc(v617, 8u, v603);
                                          v357 = 0LL;
                                          if ( !v618 )
                                            goto LABEL_863;
                                          v615[1] = v618;
                                          memcpy_0(v618, (char *)v778 + 4, v603);
                                          v357 = 0LL;
                                        }
                                        v619 = v769 + 1;
                                        if ( v769 == (unsigned int *)-4LL )
                                        {
                                          *((_DWORD *)v615 + 4) = 0;
                                          v615[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v615 + 4) = v606;
                                          v620 = GetProcessHeap();
                                          v621 = HeapAlloc(v620, 8u, v606);
                                          v357 = 0LL;
                                          if ( !v621 )
                                            goto LABEL_863;
                                          v615[3] = v621;
                                          v616 = 0;
                                          memcpy_0(v621, v619, v606);
                                          v357 = 0LL;
                                        }
                                        v622 = (const void *)pcchLength;
                                        if ( !pcchLength )
                                        {
                                          *((_DWORD *)v615 + 8) = 0;
                                          v615[5] = 0LL;
                                          goto LABEL_873;
                                        }
                                        *((_DWORD *)v615 + 8) = v611;
                                        v623 = GetProcessHeap();
                                        v624 = HeapAlloc(v623, 8u, v611);
                                        v357 = 0LL;
                                        if ( v624 )
                                        {
                                          v615[5] = v624;
                                          v616 = 0;
                                          memcpy_0(v624, v622, v611);
                                          v357 = 0LL;
LABEL_873:
                                          v602 = v615;
                                          v615 = 0LL;
LABEL_874:
                                          if ( v615 )
                                          {
                                            v625 = (void *)v615[1];
                                            if ( v625 )
                                            {
                                              v626 = GetProcessHeap();
                                              HeapFree(v626, 0, v625);
                                              v615[1] = 0LL;
                                            }
                                            v627 = (void *)v615[3];
                                            if ( v627 )
                                            {
                                              v628 = GetProcessHeap();
                                              HeapFree(v628, 0, v627);
                                              v615[3] = 0LL;
                                            }
                                            v629 = (void *)v615[5];
                                            if ( v629 )
                                            {
                                              v630 = GetProcessHeap();
                                              HeapFree(v630, 0, v629);
                                              v615[5] = 0LL;
                                            }
                                            v631 = GetProcessHeap();
                                            HeapFree(v631, 0, v615);
                                            v357 = 0LL;
                                          }
                                          goto LABEL_882;
                                        }
LABEL_863:
                                        v616 = -1073741801;
                                        goto LABEL_874;
                                      }
LABEL_859:
                                      v616 = -1073741762;
                                      goto LABEL_893;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v616 = -1073741675;
                    goto LABEL_893;
                  }
                }
              }
              goto LABEL_1016;
            }
          }
          goto LABEL_1016;
        }
        v458 = (unsigned int *)*((_QWORD *)&v764 + 1);
        v766 = (LPVOID)*((_QWORD *)&v764 + 1);
        if ( (unsigned int)v764 > (unsigned int)v357 )
        {
          while ( (int)RtlUIntAdd(4LL, *v458, &dwBytes) >= 0 )
          {
            v837 = dwBytes;
            if ( (int)RtlULongLongAdd(v459, (unsigned int)dwBytes, &v766) < 0 )
              break;
            v458 = (unsigned int *)v766;
            if ( v460 + 1 >= (unsigned int)v764 )
              goto LABEL_678;
          }
          goto LABEL_1016;
        }
LABEL_678:
        v461 = RtlULongLongAdd(v458, 4LL, &v770);
        if ( v461 >= 0 && (unsigned __int64)(v462 + 3) <= *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
        {
          v463 = v770;
          *v462 = 8;
          *v463 = v845;
          LODWORD(v764) = v764 + 1;
          goto LABEL_682;
        }
LABEL_1016:
        v421 = v425;
        goto LABEL_1017;
      }
      v452 = (unsigned int *)*((_QWORD *)&v764 + 1);
      v766 = (LPVOID)*((_QWORD *)&v764 + 1);
      if ( (unsigned int)v764 > (unsigned int)v357 )
      {
        while ( (int)RtlUIntAdd(4LL, *v452, &dwBytes) >= 0 )
        {
          v836 = dwBytes;
          if ( (int)RtlULongLongAdd(v453, (unsigned int)dwBytes, &v766) < 0 )
            break;
          v452 = (unsigned int *)v766;
          if ( v454 + 1 >= (unsigned int)v764 )
            goto LABEL_664;
        }
        goto LABEL_1016;
      }
LABEL_664:
      v455 = RtlULongLongAdd(v452, 4LL, &v770);
      if ( v455 < 0 || (unsigned __int64)v456 + v430 + 4 > *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
        goto LABEL_1016;
      v457 = v770;
      *v456 = v430;
      memcpy_0(v457, v429, v430);
      LODWORD(v764) = v764 + 1;
      v357 = 0LL;
    }
    else
    {
      v455 = -1073741811;
    }
    if ( v455 < 0 )
      goto LABEL_1016;
    goto LABEL_669;
  }
  v1 = 2;
LABEL_1026:
  v364 = dwBytes;
LABEL_449:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v782);
  if ( v7 < 0 )
  {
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
        goto LABEL_1036;
    }
    v366 = v7;
    goto LABEL_454;
  }
  if ( v364 != 4 )
  {
LABEL_1036:
    v366 = -1073418210;
    goto LABEL_454;
  }
  v366 = 0;
  if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v831) )
    v365 = 0LL;
  v820 = *v365;
LABEL_454:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v831);
  if ( v366 == -1073418201 || v366 == -1073425663 || v366 <= -1073425150 && v366 > -1073425152 )
  {
    v366 = 0;
    goto LABEL_1041;
  }
  v1 = 1;
  if ( v366 >= 0 )
  {
    if ( v820 == 1 )
      return 1;
    return v820 == 2;
  }
  if ( v366 != -1073418222 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v366);
LABEL_1041:
    if ( v366 >= 0 )
      return v1 == 0;
  }
  return 0;
}
