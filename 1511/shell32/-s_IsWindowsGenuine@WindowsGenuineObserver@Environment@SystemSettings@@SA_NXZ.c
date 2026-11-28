/*
 * XREFs of ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004967C
 * Callers:
 *     ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x180046E40 (-s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z.c)
 *     ?GetDefaultIsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x18056F910 (-GetDefaultIsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18055E394 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

char SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsGenuine(void)
{
  HLOCAL v0; // rax
  int v1; // r14d
  void *v2; // r14
  unsigned int *v3; // r13
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  unsigned int *v6; // r11
  void *v7; // r15
  size_t v8; // rsi
  HANDLE v9; // rax
  unsigned int *v10; // rax
  unsigned int *v11; // r12
  unsigned int v12; // r14d
  int v13; // eax
  unsigned int v14; // r10d
  int v15; // edi
  int v16; // eax
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  int v30; // eax
  unsigned int v31; // r10d
  int v32; // eax
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  int v36; // r9d
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  int v40; // r9d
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
  int v52; // eax
  _DWORD *v53; // r9
  void *v54; // rcx
  unsigned int *v55; // r9
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  int v61; // eax
  unsigned int *v62; // r9
  void *v63; // rcx
  __int64 v64; // r12
  unsigned int *v65; // r9
  int v66; // eax
  __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  int v70; // eax
  _DWORD *v71; // r9
  _QWORD *v72; // rax
  unsigned int v73; // r11d
  int v74; // ebx
  unsigned int *v75; // r9
  int v76; // eax
  __int64 v77; // r9
  unsigned int v78; // r10d
  _DWORD *v79; // r9
  __int64 v80; // r11
  void *v81; // rcx
  unsigned int *v82; // r9
  int v83; // eax
  __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  int v87; // eax
  _DWORD *v88; // r9
  _DWORD *v89; // rcx
  unsigned int *v90; // r9
  int v91; // eax
  __int64 v92; // r9
  unsigned int v93; // r10d
  int v94; // r11d
  int v95; // eax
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
  unsigned __int64 v114; // r14
  int v115; // r15d
  unsigned int *v116; // r12
  unsigned __int64 v117; // rdx
  int v118; // edi
  unsigned int v119; // eax
  unsigned int v120; // ebx
  HANDLE v121; // rax
  char *v122; // rax
  char *v123; // rbx
  SIZE_T v124; // rcx
  _QWORD *v125; // rsi
  void *v126; // rax
  _BYTE *v127; // r12
  unsigned __int8 v128; // al
  unsigned __int64 i; // rcx
  int v130; // edi
  signed int v131; // ebx
  unsigned __int8 *v132; // r9
  _BYTE *v133; // r10
  int v134; // r13d
  signed int v135; // r8d
  unsigned __int64 v136; // r15
  int v137; // esi
  _BYTE *v138; // r12
  unsigned __int8 *v139; // r14
  int v140; // r11d
  int v141; // r10d
  int v142; // ecx
  int v143; // r11d
  int v144; // r10d
  int v145; // edi
  int v146; // ebx
  int v147; // edi
  unsigned int v148; // ebx
  unsigned int v149; // edi
  unsigned int v150; // ebx
  int v151; // edi
  int v152; // ebx
  unsigned int v153; // r9d
  int v154; // ebx
  int v155; // r9d
  unsigned int v156; // ebx
  unsigned int v157; // r9d
  unsigned int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  int v164; // ebx
  int v165; // r9d
  int v166; // ebx
  unsigned int v167; // r9d
  int v168; // ebx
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
  void *v180; // rbx
  HANDLE v181; // rax
  const void **v182; // rsi
  int v183; // edi
  unsigned int v184; // eax
  unsigned int v185; // ebx
  HANDLE v186; // rax
  _DWORD *v187; // rax
  void *v188; // rbx
  int v189; // eax
  SIZE_T v190; // rcx
  int v191; // eax
  SIZE_T v192; // rcx
  int v193; // eax
  unsigned int v194; // ebx
  int v195; // eax
  unsigned int v196; // ecx
  unsigned int v197; // eax
  int v198; // eax
  unsigned int v199; // r9d
  unsigned int *v200; // rcx
  unsigned int v201; // esi
  int v202; // r10d
  int v203; // r10d
  SIZE_T v204; // rax
  unsigned int *v205; // rcx
  unsigned int v206; // esi
  unsigned int v207; // r9d
  int v208; // r10d
  unsigned int v209; // r10d
  SIZE_T v210; // rax
  unsigned int v211; // r11d
  int v212; // eax
  unsigned int v213; // eax
  unsigned int v214; // ebx
  int v215; // edi
  HANDLE v216; // rax
  unsigned int *v217; // rax
  FARPROC ProcAddress; // rax
  int v219; // eax
  unsigned __int64 v220; // rdx
  _QWORD *v221; // rsi
  __int64 v222; // r15
  char *v223; // r13
  unsigned int *v224; // r8
  SIZE_T v225; // r12
  unsigned int *v226; // r9
  unsigned int v227; // r8d
  unsigned int *v228; // rcx
  unsigned int v229; // r9d
  SIZE_T v230; // r14
  unsigned int v231; // ecx
  HANDLE v232; // rax
  _QWORD *v233; // rax
  _QWORD *v234; // rbx
  int v235; // edi
  HANDLE v236; // rax
  void *v237; // rax
  void *v238; // r15
  HANDLE v239; // rax
  void *v240; // rax
  void *v241; // r15
  HANDLE v242; // rax
  void *v243; // rax
  int v244; // edi
  unsigned __int8 *v245; // rsi
  unsigned __int64 v246; // r14
  void *v247; // rax
  unsigned __int64 v248; // rdx
  DirectUI *v249; // r15
  unsigned __int8 v250; // al
  unsigned __int8 *v251; // r9
  DirectUI *v252; // r10
  unsigned int v253; // esi
  int v254; // ebx
  int v255; // r8d
  int v256; // r13d
  unsigned __int64 v257; // r12
  int v258; // eax
  _BYTE *v259; // r15
  unsigned __int8 *v260; // r14
  int v261; // r11d
  int v262; // r10d
  int v263; // ecx
  int v264; // r11d
  int v265; // esi
  int v266; // r10d
  unsigned int v267; // ebx
  int v268; // esi
  unsigned int v269; // ebx
  int v270; // esi
  int v271; // ebx
  unsigned int v272; // esi
  int v273; // ebx
  int v274; // esi
  int v275; // ebx
  unsigned int v276; // esi
  int v277; // ebx
  int v278; // esi
  unsigned int v279; // ebx
  int v280; // esi
  int v281; // ebx
  int v282; // esi
  int v283; // ebx
  unsigned int v284; // r9d
  unsigned int v285; // ebx
  int v286; // r9d
  int v287; // ebx
  unsigned int v288; // r9d
  unsigned int v289; // ebx
  unsigned __int64 j; // rcx
  DirectUI *v291; // rbx
  int v292; // esi
  int v293; // r13d
  __int64 v294; // rdx
  int v295; // edi
  __int64 v296; // rdx
  unsigned int v297; // r10d
  SIZE_T v298; // r14
  __int64 v299; // rdx
  __int64 v300; // r9
  void *v301; // rbx
  unsigned int *v302; // r15
  unsigned int v303; // r12d
  void *v304; // r9
  SIZE_T v305; // r11
  unsigned int *v306; // r9
  unsigned __int64 v307; // r11
  __int64 v308; // r9
  unsigned int v309; // r10d
  HANDLE v310; // rax
  unsigned int *v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  _QWORD *v314; // rsi
  void *v315; // rbx
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  _QWORD *v326; // rsi
  void *v327; // rbx
  HANDLE v328; // rax
  void *v329; // rbx
  HANDLE v330; // rax
  void *v331; // rbx
  HANDLE v332; // rax
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  int v336; // r9d
  int *v337; // rax
  SIZE_T v338; // rcx
  unsigned int v339; // r10d
  int v340; // r9d
  int v341; // r9d
  _QWORD *v342; // rax
  SIZE_T v343; // rcx
  unsigned int v344; // r10d
  int v345; // r9d
  int v346; // r9d
  _DWORD *v347; // rax
  SIZE_T v348; // rcx
  unsigned int v349; // r10d
  int v350; // r9d
  int v351; // r10d
  SIZE_T v352; // r11
  unsigned int *v353; // rcx
  unsigned int v354; // ebx
  int v355; // r9d
  int v356; // r9d
  unsigned int *v357; // rax
  unsigned int v358; // ebx
  unsigned int *v359; // rcx
  unsigned int v360; // esi
  unsigned int v361; // r10d
  const void *v362; // r11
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
  int v374; // ebx
  int v377; // eax
  int v378; // eax
  int v379; // eax
  int v380; // eax
  __int64 v381; // rdx
  int v382; // eax
  __int64 v383; // rdx
  int v384; // eax
  __int64 v385; // rdx
  HANDLE v386; // rax
  int v387; // edi
  char v388; // r11
  int v389; // edx
  int v390; // ecx
  unsigned int v391; // edi
  int v392; // edx
  void *v393; // r14
  HANDLE v394; // rax
  void *v395; // r14
  HANDLE v396; // rax
  void *v397; // r14
  HANDLE v398; // rax
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  HANDLE v406; // rax
  HANDLE v407; // rax
  signed int LastError; // eax
  void *v409; // r14
  HANDLE v410; // rax
  void *v411; // r14
  HANDLE v412; // rax
  void *v413; // r14
  HANDLE v414; // rax
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  HANDLE v422; // rax
  char v423; // r11
  int v424; // edx
  unsigned int v425; // ebx
  int v426; // ecx
  HANDLE v427; // rax
  unsigned int *v428; // r14
  unsigned int *v429; // r13
  HANDLE v430; // rax
  unsigned int *v431; // rax
  unsigned int *v432; // r15
  size_t v433; // rsi
  HANDLE v434; // rax
  unsigned int *v435; // rax
  unsigned int *v436; // r12
  unsigned int v437; // r14d
  unsigned int v438; // r9d
  int v439; // eax
  unsigned int v440; // r9d
  int v441; // r10d
  int v442; // eax
  unsigned int v443; // r9d
  int v444; // r10d
  int v445; // eax
  int v446; // r10d
  unsigned int v447; // ebx
  HANDLE v448; // rax
  LPVOID v449; // rax
  int v450; // eax
  _DWORD *v451; // r9
  _DWORD *v452; // rdx
  unsigned int *v453; // r9
  __int64 v454; // r9
  int v455; // r10d
  int v456; // ebx
  _DWORD *v457; // r9
  void *v458; // rcx
  unsigned int *v459; // r9
  __int64 v460; // r9
  int v461; // r10d
  int v462; // ebx
  unsigned int *v463; // r9
  void *v464; // rcx
  unsigned int *v465; // r9
  __int64 v466; // r9
  int v467; // r10d
  int v468; // eax
  _DWORD *v469; // r9
  _QWORD *v470; // rcx
  __int64 v471; // rcx
  unsigned int v472; // r9d
  unsigned __int8 *v473; // rbx
  size_t v474; // r15
  BOOL v475; // r13d
  unsigned int *v476; // r12
  unsigned __int64 v477; // rdx
  int v478; // esi
  unsigned int v479; // eax
  unsigned int v480; // ebx
  HANDLE v481; // rax
  char *v482; // rax
  char *v483; // rbx
  SIZE_T v484; // rcx
  HANDLE v485; // rax
  int v486; // esi
  _QWORD *v487; // r14
  int v488; // esi
  char *v489; // rax
  char *v490; // r12
  unsigned __int8 v491; // al
  size_t v492; // rcx
  int v493; // esi
  unsigned __int8 *v494; // r10
  signed int v495; // ebx
  char *v496; // r9
  signed int v497; // r8d
  unsigned int v498; // esi
  int v499; // r13d
  char v500; // r11
  int v501; // edx
  unsigned int v502; // esi
  int v503; // ecx
  int v504; // edx
  size_t v505; // r13
  int v506; // r14d
  _BYTE *v507; // r15
  int v508; // r12d
  unsigned __int8 *v509; // rax
  int v510; // r11d
  int v511; // ecx
  int v512; // r10d
  int v513; // r10d
  int v514; // esi
  int v515; // ebx
  int v516; // esi
  unsigned int v517; // ebx
  unsigned int v518; // esi
  unsigned int v519; // ebx
  int v520; // esi
  int v521; // ebx
  unsigned int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  unsigned int v525; // ebx
  unsigned int v526; // r9d
  unsigned int v527; // ebx
  int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  unsigned int v536; // r9d
  int v537; // ebx
  unsigned int v538; // esi
  HANDLE v539; // rax
  _DWORD *v540; // rax
  _DWORD *v541; // rbx
  HANDLE v542; // rax
  void *v543; // rax
  HANDLE v544; // rax
  _OWORD *v545; // rax
  HANDLE v546; // rax
  _QWORD *v547; // rax
  void *v548; // r15
  HANDLE v549; // rax
  void *v550; // r15
  HANDLE v551; // rax
  void *v552; // r15
  HANDLE v553; // rax
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  void *v559; // rbx
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  HANDLE v563; // rax
  const void **v564; // r14
  unsigned int v565; // ecx
  int v566; // esi
  unsigned int v567; // eax
  unsigned int v568; // ebx
  HANDLE v569; // rax
  _DWORD *v570; // rax
  void *v571; // rbx
  int v572; // eax
  SIZE_T v573; // rcx
  int v574; // eax
  SIZE_T v575; // rcx
  int v576; // eax
  HANDLE v577; // rax
  unsigned int v578; // ebx
  int v579; // eax
  unsigned int v580; // ecx
  unsigned int v581; // eax
  int v582; // eax
  unsigned int v583; // r9d
  unsigned int *v584; // rcx
  unsigned int v585; // r14d
  int v586; // r10d
  int v587; // r10d
  SIZE_T v588; // rax
  unsigned int *v589; // rcx
  unsigned int v590; // r14d
  unsigned int v591; // r9d
  int v592; // r10d
  unsigned int v593; // r10d
  SIZE_T v594; // rax
  unsigned int v595; // ecx
  unsigned int v596; // r11d
  int v597; // eax
  unsigned int v598; // eax
  unsigned int v599; // ebx
  int v600; // esi
  HANDLE v601; // rax
  unsigned int *v602; // rax
  FARPROC v603; // rax
  int v604; // eax
  unsigned __int64 v605; // rdx
  signed int v606; // eax
  _QWORD *v607; // r14
  SIZE_T v608; // r13
  unsigned int *v609; // rcx
  unsigned int *v610; // r9
  SIZE_T v611; // r12
  unsigned int *v612; // rcx
  unsigned int v613; // r9d
  unsigned int *v614; // r10
  unsigned int v615; // r8d
  SIZE_T v616; // r15
  unsigned int v617; // ecx
  HANDLE v618; // rax
  _QWORD *v619; // rax
  _QWORD *v620; // rbx
  int v621; // esi
  HANDLE v622; // rax
  void *v623; // rax
  const void *v624; // r13
  HANDLE v625; // rax
  void *v626; // rax
  const void *v627; // r12
  HANDLE v628; // rax
  void *v629; // rax
  void *v630; // r15
  HANDLE v631; // rax
  void *v632; // r15
  HANDLE v633; // rax
  void *v634; // r15
  HANDLE v635; // rax
  HANDLE v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  void *v639; // rbx
  HANDLE v640; // rax
  void *v641; // rbx
  HANDLE v642; // rax
  HANDLE v643; // rax
  DirectUI *v644; // rbx
  int v645; // esi
  unsigned __int8 *v646; // r14
  __int64 v647; // r15
  unsigned __int64 v648; // r15
  DirectUI *v649; // rax
  unsigned __int64 v650; // rdx
  DirectUI *v651; // r12
  unsigned __int8 v652; // al
  unsigned __int8 *v653; // r10
  DirectUI *v654; // r9
  int v655; // r13d
  int v656; // r8d
  int v657; // ebx
  char v658; // r14
  int v659; // edx
  unsigned int v660; // ebx
  unsigned int v661; // r14d
  int v662; // ecx
  int v663; // ebx
  unsigned __int64 v664; // rcx
  int v665; // esi
  _BYTE *v666; // r12
  unsigned __int8 *v667; // r15
  unsigned __int64 v668; // rax
  int v669; // r11d
  int v670; // r10d
  int v671; // ecx
  int v672; // r11d
  int v673; // r14d
  int v674; // r10d
  unsigned int v675; // ebx
  int v676; // r14d
  unsigned int v677; // ebx
  int v678; // r14d
  int v679; // ebx
  unsigned int v680; // r14d
  int v681; // ebx
  int v682; // r14d
  int v683; // ebx
  unsigned int v684; // r14d
  int v685; // ebx
  int v686; // r14d
  unsigned int v687; // ebx
  int v688; // r14d
  int v689; // ebx
  int v690; // r14d
  int v691; // ebx
  unsigned int v692; // r9d
  unsigned int v693; // ebx
  int v694; // r9d
  int v695; // ebx
  unsigned int v696; // r9d
  unsigned int v697; // ebx
  unsigned __int64 k; // rcx
  int v699; // r14d
  HANDLE v700; // rax
  __int64 v701; // rdx
  int v702; // esi
  __int64 v703; // rdx
  SIZE_T v704; // r15
  __int64 v705; // rdx
  __int64 v706; // r9
  const void *v707; // rbx
  unsigned int *v708; // r12
  unsigned int v709; // r13d
  void *v710; // r9
  SIZE_T v711; // r11
  unsigned int *v712; // r9
  unsigned __int64 v713; // r11
  int v714; // eax
  __int64 v715; // r9
  unsigned int v716; // r10d
  HANDLE v717; // rax
  unsigned int *v718; // rax
  void *v719; // r14
  HANDLE v720; // rax
  _QWORD *v721; // r14
  void *v722; // rbx
  HANDLE v723; // rax
  void *v724; // rbx
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  HANDLE v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  _QWORD *v733; // r14
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  unsigned int *v743; // rbx
  int v744; // edx
  unsigned int v745; // r9d
  int v746; // r10d
  int *v747; // rax
  int v748; // r9d
  int v749; // r9d
  _QWORD *v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  HANDLE v755; // rax
  HANDLE v756; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int *v758; // [rsp+28h] [rbp-D8h]
  __int128 v759; // [rsp+30h] [rbp-D0h] BYREF
  void *v760; // [rsp+40h] [rbp-C0h] BYREF
  void *v761; // [rsp+48h] [rbp-B8h] BYREF
  int v762; // [rsp+50h] [rbp-B0h]
  unsigned int v763; // [rsp+54h] [rbp-ACh]
  unsigned int v764; // [rsp+58h] [rbp-A8h]
  int v765; // [rsp+5Ch] [rbp-A4h]
  unsigned int v766; // [rsp+60h] [rbp-A0h]
  __int128 v767; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v768; // [rsp+78h] [rbp-88h]
  LPVOID v769; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v770; // [rsp+88h] [rbp-78h]
  unsigned int v771; // [rsp+8Ch] [rbp-74h]
  unsigned int v772; // [rsp+90h] [rbp-70h]
  void *v773; // [rsp+98h] [rbp-68h] BYREF
  char *v774; // [rsp+A0h] [rbp-60h] BYREF
  void *v775; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v776; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v777; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v778; // [rsp+B8h] [rbp-48h]
  unsigned int *v779; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v780; // [rsp+C8h] [rbp-38h]
  unsigned int v781; // [rsp+D0h] [rbp-30h]
  __int128 v782; // [rsp+D8h] [rbp-28h]
  unsigned int v783; // [rsp+E8h] [rbp-18h]
  unsigned __int8 *v784; // [rsp+F0h] [rbp-10h]
  size_t pcchLength; // [rsp+F8h] [rbp-8h] BYREF
  int v786; // [rsp+100h] [rbp+0h]
  int v787; // [rsp+104h] [rbp+4h]
  unsigned int v788; // [rsp+108h] [rbp+8h]
  unsigned int v789; // [rsp+10Ch] [rbp+Ch]
  int v790; // [rsp+110h] [rbp+10h]
  int v791; // [rsp+114h] [rbp+14h]
  unsigned int v792; // [rsp+118h] [rbp+18h]
  LPVOID v793; // [rsp+120h] [rbp+20h]
  unsigned int v794; // [rsp+128h] [rbp+28h]
  LPVOID v795; // [rsp+130h] [rbp+30h]
  unsigned int v796; // [rsp+138h] [rbp+38h]
  unsigned int v797; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v798; // [rsp+140h] [rbp+40h] BYREF
  BOOL v799; // [rsp+144h] [rbp+44h]
  int v800; // [rsp+148h] [rbp+48h]
  unsigned int v801; // [rsp+14Ch] [rbp+4Ch] BYREF
  DirectUI *v802; // [rsp+150h] [rbp+50h]
  DirectUI *v803; // [rsp+158h] [rbp+58h]
  __int128 v804; // [rsp+160h] [rbp+60h]
  int v805; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v806; // [rsp+178h] [rbp+78h]
  unsigned int v807; // [rsp+17Ch] [rbp+7Ch]
  int v808; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v809; // [rsp+188h] [rbp+88h]
  unsigned int v810; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v811; // [rsp+190h] [rbp+90h]
  int v812; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v813; // [rsp+1A0h] [rbp+A0h] BYREF
  int v814; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v815; // [rsp+1B0h] [rbp+B0h]
  int v816; // [rsp+1B4h] [rbp+B4h]
  unsigned int v817; // [rsp+1B8h] [rbp+B8h]
  LPVOID v818; // [rsp+1C0h] [rbp+C0h]
  LPVOID v819; // [rsp+1C8h] [rbp+C8h]
  int v820; // [rsp+1D0h] [rbp+D0h]
  LPVOID lpMem; // [rsp+1D8h] [rbp+D8h]
  int v822; // [rsp+1E0h] [rbp+E0h]
  int v823; // [rsp+1E4h] [rbp+E4h]
  unsigned int v824; // [rsp+1E8h] [rbp+E8h]
  int v825; // [rsp+1ECh] [rbp+ECh]
  int v826; // [rsp+1F0h] [rbp+F0h]
  int v827; // [rsp+1F4h] [rbp+F4h]
  int v828; // [rsp+1F8h] [rbp+F8h]
  LPVOID v829; // [rsp+200h] [rbp+100h]
  int v830; // [rsp+208h] [rbp+108h]
  int *v831; // [rsp+210h] [rbp+110h] BYREF
  int v832; // [rsp+218h] [rbp+118h]
  int v833; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v834; // [rsp+220h] [rbp+120h]
  int v835; // [rsp+224h] [rbp+124h]
  int v836; // [rsp+228h] [rbp+128h]
  int v837; // [rsp+22Ch] [rbp+12Ch]
  int v838; // [rsp+230h] [rbp+130h]
  int v839; // [rsp+234h] [rbp+134h]
  unsigned int v840; // [rsp+238h] [rbp+138h]
  unsigned int v841; // [rsp+23Ch] [rbp+13Ch]
  int v842; // [rsp+240h] [rbp+140h]
  unsigned int v843; // [rsp+244h] [rbp+144h]
  size_t Size; // [rsp+248h] [rbp+148h]
  void *v845; // [rsp+250h] [rbp+150h]
  size_t v846; // [rsp+258h] [rbp+158h]
  unsigned __int64 v847; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v848; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v849; // [rsp+270h] [rbp+170h]
  unsigned __int64 v850; // [rsp+278h] [rbp+178h]
  unsigned __int64 v851; // [rsp+280h] [rbp+180h]
  unsigned __int64 v852; // [rsp+288h] [rbp+188h]
  size_t v853; // [rsp+290h] [rbp+190h]
  size_t v854; // [rsp+298h] [rbp+198h]
  unsigned __int64 v855; // [rsp+2A0h] [rbp+1A0h]
  int v856; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v857; // [rsp+2B0h] [rbp+1B0h]
  int v858; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v859; // [rsp+2C0h] [rbp+1C0h]
  unsigned int *v860; // [rsp+2C8h] [rbp+1C8h]
  unsigned int *v861; // [rsp+2D0h] [rbp+1D0h]
  __int64 *v862; // [rsp+2D8h] [rbp+1D8h]
  unsigned int *v863; // [rsp+2E0h] [rbp+1E0h]
  __int64 v864; // [rsp+2E8h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned int *v866; // [rsp+2F8h] [rbp+1F8h]
  _QWORD *v867; // [rsp+300h] [rbp+200h]
  __int64 v868; // [rsp+308h] [rbp+208h]
  SIZE_T v869; // [rsp+310h] [rbp+210h]
  unsigned int *v870; // [rsp+318h] [rbp+218h]
  _DWORD *v871; // [rsp+320h] [rbp+220h]
  SIZE_T v872; // [rsp+328h] [rbp+228h]
  void *v873; // [rsp+330h] [rbp+230h]
  HMODULE hModule; // [rsp+338h] [rbp+238h] BYREF
  char *v875; // [rsp+340h] [rbp+240h]
  void *v876; // [rsp+348h] [rbp+248h]
  __int64 v877; // [rsp+350h] [rbp+250h]
  SIZE_T v878; // [rsp+358h] [rbp+258h]
  __int64 v879; // [rsp+360h] [rbp+260h]
  _DWORD *v880; // [rsp+368h] [rbp+268h]
  unsigned int v881; // [rsp+370h] [rbp+270h]
  __int64 v882; // [rsp+378h] [rbp+278h]
  void *Src; // [rsp+380h] [rbp+280h]
  int *v884; // [rsp+388h] [rbp+288h]
  void *v885; // [rsp+390h] [rbp+290h]
  int v886; // [rsp+398h] [rbp+298h]
  unsigned int *v887; // [rsp+3A0h] [rbp+2A0h]
  _QWORD v888[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  BOOL v889; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v890; // [rsp+3BCh] [rbp+2BCh]
  int v891; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v892[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v893; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v894; // [rsp+3DCh] [rbp+2DCh]
  int v895; // [rsp+3E0h] [rbp+2E0h]
  int *v896; // [rsp+3E8h] [rbp+2E8h]
  _QWORD *v897; // [rsp+3F0h] [rbp+2F0h]
  __int64 v898; // [rsp+3F8h] [rbp+2F8h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  int v900; // [rsp+458h] [rbp+358h]
  int v901; // [rsp+460h] [rbp+360h]
  int v902; // [rsp+468h] [rbp+368h]

  v858 = 1;
  v831 = 0LL;
  v833 = 0;
  v811 = 0;
  v779 = 0LL;
  v787 = 0;
  v809 = 0;
  v0 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v779, v0);
  v1 = 2;
  v845 = v779;
  if ( !v779 )
  {
    v15 = -2147024882;
    goto LABEL_1034;
  }
  v759 = 0uLL;
  v2 = 0LL;
  v816 = 0;
  v3 = 0LL;
  v782 = 0uLL;
  v786 = 0;
  Src = &unk_180708820;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v800 = -1;
  v6 = 0LL;
  v7 = v5;
  if ( !v5 )
  {
    v15 = -1073741801;
    goto LABEL_440;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v7;
  *(_QWORD *)SecuritySet = v7;
  v885 = &unk_180708960;
  v853 = 8LL;
  v9 = GetProcessHeap();
  v10 = (unsigned int *)HeapAlloc(v9, 8u, 8uLL);
  v6 = 0LL;
  v11 = v10;
  if ( !v10 )
  {
    v15 = -1073741801;
    goto LABEL_440;
  }
  memcpy_0(v10, v885, v853);
  v12 = v853;
  v3 = v11;
  v758 = v11;
  v855 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4LL, 4LL, &v760);
  v14 = v772;
  v15 = v13;
  if ( v13 >= 0 )
    v14 = (unsigned int)v760;
  v772 = v14;
  if ( v13 < 0 )
    goto LABEL_468;
  v16 = RtlUIntAdd(0LL, v14, &dwBytes);
  v15 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_468;
  v17 = RtlUIntAdd(4LL, (unsigned int)v8, &v760);
  v15 = v17;
  if ( v17 >= 0 )
    v18 = (unsigned int)v760;
  v772 = v18;
  if ( v17 < 0 )
    goto LABEL_468;
  v19 = RtlUIntAdd((unsigned int)dwBytes, v18, &dwBytes);
  v15 = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_468;
  v21 = RtlUIntAdd(4LL, v12, &v760);
  v15 = v21;
  if ( v21 >= 0 )
    v22 = (unsigned int)v760;
  v772 = v22;
  if ( v21 < 0 )
    goto LABEL_468;
  v23 = RtlUIntAdd((unsigned int)dwBytes, v22, &dwBytes);
  v15 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_468;
  v25 = RtlUIntAdd(4LL, 8LL, &v760);
  v15 = v25;
  if ( v25 >= 0 )
    v26 = (unsigned int)v760;
  v772 = v26;
  if ( v25 < 0 )
    goto LABEL_468;
  v27 = RtlUIntAdd((unsigned int)dwBytes, v26, &dwBytes);
  v15 = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_468;
  if ( StringCchLengthW(L"Security-SPP-GenuineLocalStatus", v28, &pcchLength) < 0 )
  {
    v15 = -1073741762;
    goto LABEL_468;
  }
  v30 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v760);
  v15 = v30;
  if ( v30 >= 0 )
    v31 = (unsigned int)v760;
  v772 = v31;
  if ( v30 < 0 )
    goto LABEL_468;
  v32 = RtlUIntAdd((unsigned int)dwBytes, v31, &dwBytes);
  v15 = v32 | 0x10000000;
  if ( v32 < 0 )
    goto LABEL_468;
  v33 = RtlUIntAdd(4LL, 4LL, &v760);
  v15 = v33;
  if ( v33 >= 0 )
    v34 = (unsigned int)v760;
  v772 = v34;
  if ( v33 < 0 )
    goto LABEL_468;
  v35 = RtlUIntAdd((unsigned int)dwBytes, v34, &dwBytes);
  v15 = v36 | v35;
  if ( (v36 | v35) < 0 )
    goto LABEL_468;
  v37 = RtlUIntAdd(4LL, 4LL, &v760);
  v15 = v37;
  if ( v37 >= 0 )
    v38 = (unsigned int)v760;
  v772 = v38;
  if ( v37 < 0 )
    goto LABEL_468;
  v39 = RtlUIntAdd((unsigned int)dwBytes, v38, &dwBytes);
  v15 = v40 | v39;
  if ( (v40 | v39) < 0 )
    goto LABEL_468;
  DWORD1(v759) = dwBytes;
  v41 = dwBytes;
  v42 = GetProcessHeap();
  v43 = HeapAlloc(v42, 8u, v41);
  v6 = 0LL;
  if ( !v43 )
  {
    v15 = -1073741801;
    goto LABEL_468;
  }
  *((_QWORD *)&v759 + 1) = v43;
  LODWORD(v759) = 0;
  v808 = 0;
  if ( &v808 )
  {
    v15 = RtlULongLongAdd(v43, 4LL, &v775);
    if ( v15 >= 0 )
    {
      if ( v45 + 2 > (_DWORD *)((char *)v45 + DWORD1(v759)) )
        goto LABEL_467;
      v46 = v775;
      *v45 = v44;
      *v46 = v808;
      LODWORD(v759) = v759 + 1;
    }
  }
  else
  {
    v15 = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_468;
  if ( (_DWORD)v8 )
  {
    if ( *((unsigned int **)&v759 + 1) == v6 )
    {
      v377 = RtlUIntAdd(4LL, (unsigned int)v8, &dwBytes);
      v44 = v794;
      v15 = v377;
      if ( v377 >= 0 )
        v44 = (unsigned int)dwBytes;
      v794 = v44;
      if ( v377 >= 0 )
      {
        v15 = RtlUIntAdd(DWORD1(v759), v44, (char *)&v759 + 4);
        if ( v15 >= 0 )
        {
          LODWORD(v759) = v759 + 1;
          goto LABEL_52;
        }
      }
    }
    else
    {
      v47 = (unsigned int *)*((_QWORD *)&v759 + 1);
      v761 = (void *)*((_QWORD *)&v759 + 1);
      if ( (_DWORD)v759 )
      {
        while ( 1 )
        {
          v48 = RtlUIntAdd(4LL, *v47, &dwBytes);
          v15 = v48;
          if ( v48 >= 0 )
            v50 = dwBytes;
          v794 = v50;
          if ( v48 < 0 )
            break;
          v15 = RtlULongLongAdd(v49, v50, &v761);
          if ( v15 < 0 )
            break;
          v47 = (unsigned int *)v761;
          if ( v51 + 1 >= (unsigned int)v759 )
            goto LABEL_47;
        }
      }
      else
      {
LABEL_47:
        v52 = RtlULongLongAdd(v47, 4LL, &v775);
        v6 = 0LL;
        v15 = v52;
        if ( v52 < 0 )
          goto LABEL_51;
        if ( (unsigned __int64)v53 + v8 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
          goto LABEL_467;
        v54 = v775;
        *v53 = v8;
        memcpy_0(v54, v7, v8);
        LODWORD(v759) = v759 + 1;
      }
      v6 = 0LL;
    }
  }
  else
  {
    v15 = -1073741811;
  }
LABEL_51:
  if ( v15 < 0 )
    goto LABEL_468;
LABEL_52:
  if ( !v12 )
  {
    v15 = -1073741811;
    goto LABEL_64;
  }
  if ( *((unsigned int **)&v759 + 1) != v6 )
  {
    v55 = (unsigned int *)*((_QWORD *)&v759 + 1);
    v761 = (void *)*((_QWORD *)&v759 + 1);
    if ( (_DWORD)v759 )
    {
      while ( 1 )
      {
        v56 = RtlUIntAdd(4LL, *v55, &dwBytes);
        v15 = v56;
        if ( v56 >= 0 )
          v59 = dwBytes;
        v788 = v59;
        if ( v56 < 0 )
          break;
        v15 = RtlULongLongAdd(v58, v59, &v761);
        if ( v15 < 0 )
          goto LABEL_63;
        v55 = (unsigned int *)v761;
        if ( v60 + 1 >= (unsigned int)v759 )
          goto LABEL_60;
      }
      v6 = 0LL;
      v64 = v57;
      goto LABEL_65;
    }
LABEL_60:
    v61 = RtlULongLongAdd(v55, 4LL, &v775);
    v6 = 0LL;
    v15 = v61;
    if ( v61 < 0 )
    {
      v64 = v44;
      goto LABEL_65;
    }
    if ( (unsigned __int64)v62 + v12 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
      goto LABEL_467;
    v63 = v775;
    *v62 = v12;
    memcpy_0(v63, v11, v12);
    LODWORD(v759) = v759 + 1;
LABEL_63:
    v6 = 0LL;
LABEL_64:
    v64 = 4LL;
    goto LABEL_65;
  }
  v64 = 4LL;
  v378 = RtlUIntAdd(4LL, v12, &dwBytes);
  v44 = v788;
  v15 = v378;
  if ( v378 >= 0 )
    v44 = (unsigned int)dwBytes;
  v788 = v44;
  if ( v378 >= 0 )
  {
    v15 = RtlUIntAdd(DWORD1(v759), v44, (char *)&v759 + 4);
    if ( v15 >= 0 )
    {
      LODWORD(v759) = v759 + 1;
      goto LABEL_66;
    }
  }
LABEL_65:
  if ( v15 < 0 )
    goto LABEL_468;
LABEL_66:
  v847 = v855;
  if ( !&v847 )
  {
    v15 = -1073741811;
    goto LABEL_77;
  }
  if ( *((unsigned int **)&v759 + 1) != v6 )
  {
    v65 = (unsigned int *)*((_QWORD *)&v759 + 1);
    v761 = (void *)*((_QWORD *)&v759 + 1);
    if ( (_DWORD)v759 )
    {
      while ( 1 )
      {
        v66 = RtlUIntAdd((unsigned int)v64, *v65, &dwBytes);
        v15 = v66;
        if ( v66 >= 0 )
          v68 = dwBytes;
        v797 = v68;
        if ( v66 < 0 )
          break;
        v15 = RtlULongLongAdd(v67, v68, &v761);
        if ( v15 < 0 )
          break;
        v65 = (unsigned int *)v761;
        if ( v69 + 1 >= (unsigned int)v759 )
          goto LABEL_74;
      }
      v6 = 0LL;
LABEL_77:
      if ( v15 >= 0 )
        goto LABEL_78;
LABEL_468:
      v2 = v7;
      goto LABEL_440;
    }
LABEL_74:
    v70 = RtlULongLongAdd(v65, v64, &v775);
    v6 = 0LL;
    v15 = v70;
    if ( v70 < 0 )
      goto LABEL_77;
    if ( (unsigned __int64)(v71 + 3) <= *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
    {
      v72 = v775;
      *v71 = 8;
      *v72 = v847;
      LODWORD(v759) = v759 + 1;
      goto LABEL_77;
    }
LABEL_467:
    v15 = -1073741789;
    goto LABEL_468;
  }
  v379 = RtlUIntAdd((unsigned int)v64, 8LL, &dwBytes);
  v44 = v797;
  v15 = v379;
  if ( v379 >= 0 )
    v44 = (unsigned int)dwBytes;
  v797 = v44;
  if ( v379 < 0 )
    goto LABEL_77;
  v15 = RtlUIntAdd(DWORD1(v759), v44, (char *)&v759 + 4);
  if ( v15 < 0 )
    goto LABEL_77;
  LODWORD(v759) = v759 + 1;
LABEL_78:
  if ( StringCchLengthW(L"Security-SPP-GenuineLocalStatus", v44, &dwBytes) < 0 )
  {
    v15 = -1073741762;
    goto LABEL_439;
  }
  v15 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
  if ( v15 < 0 )
    goto LABEL_93;
  v73 = 2 * dwBytes;
  if ( !L"Security-SPP-GenuineLocalStatus" )
  {
    if ( !v73 )
      goto LABEL_82;
LABEL_494:
    v15 = -1073741811;
LABEL_92:
    v6 = 0LL;
    goto LABEL_93;
  }
  if ( !v73 )
    goto LABEL_494;
LABEL_82:
  if ( *((_QWORD *)&v759 + 1) )
  {
    v74 = 0;
    v75 = (unsigned int *)*((_QWORD *)&v759 + 1);
    v761 = (void *)*((_QWORD *)&v759 + 1);
    if ( (_DWORD)v759 )
    {
      while ( 1 )
      {
        v76 = RtlUIntAdd((unsigned int)v64, *v75, &dwBytes);
        v15 = v76;
        if ( v76 >= 0 )
          v78 = dwBytes;
        v792 = v78;
        if ( v76 < 0 )
          break;
        v15 = RtlULongLongAdd(v77, v78, &v761);
        if ( v15 < 0 )
          break;
        v75 = (unsigned int *)v761;
        if ( ++v74 >= (unsigned int)v759 )
          goto LABEL_89;
      }
    }
    else
    {
LABEL_89:
      v15 = RtlULongLongAdd(v75, v64, &v775);
      if ( v15 >= 0 )
      {
        if ( (unsigned __int64)v79 + v80 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
        {
          v15 = -1073741789;
        }
        else
        {
          v81 = v775;
          *v79 = v80;
          memcpy_0(v81, L"Security-SPP-GenuineLocalStatus", (unsigned int)v80);
          LODWORD(v759) = v759 + 1;
        }
      }
    }
    goto LABEL_92;
  }
  v380 = RtlUIntAdd((unsigned int)v64, v73, &dwBytes);
  v381 = v792;
  v6 = 0LL;
  v15 = v380;
  if ( v380 >= 0 )
    v381 = (unsigned int)dwBytes;
  v792 = v381;
  if ( v380 >= 0 )
  {
    v15 = RtlUIntAdd(DWORD1(v759), v381, (char *)&v759 + 4);
    if ( v15 >= 0 )
    {
      LODWORD(v759) = v759 + 1;
      v15 = (int)v6;
    }
  }
LABEL_93:
  if ( v15 < 0 )
    goto LABEL_439;
  v805 = v787;
  if ( &v805 )
  {
    if ( *((unsigned int **)&v759 + 1) == v6 )
    {
      v382 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &dwBytes);
      v383 = v789;
      v15 = v382;
      if ( v382 >= 0 )
        v383 = (unsigned int)dwBytes;
      v789 = v383;
      if ( v382 >= 0 )
      {
        v15 = RtlUIntAdd(DWORD1(v759), v383, (char *)&v759 + 4);
        if ( v15 >= 0 )
        {
          LODWORD(v759) = v759 + 1;
          goto LABEL_106;
        }
      }
    }
    else
    {
      v82 = (unsigned int *)*((_QWORD *)&v759 + 1);
      v761 = (void *)*((_QWORD *)&v759 + 1);
      if ( (_DWORD)v759 )
      {
        while ( 1 )
        {
          v83 = RtlUIntAdd((unsigned int)v64, *v82, &dwBytes);
          v15 = v83;
          if ( v83 >= 0 )
            v85 = dwBytes;
          v789 = v85;
          if ( v83 < 0 )
            break;
          v15 = RtlULongLongAdd(v84, v85, &v761);
          if ( v15 < 0 )
            break;
          v82 = (unsigned int *)v761;
          if ( v86 + 1 >= (unsigned int)v759 )
            goto LABEL_102;
        }
        v6 = 0LL;
      }
      else
      {
LABEL_102:
        v87 = RtlULongLongAdd(v82, v64, &v775);
        v6 = 0LL;
        v15 = v87;
        if ( v87 >= 0 )
        {
          if ( (unsigned __int64)(v88 + 2) > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
            goto LABEL_506;
          v89 = v775;
          *v88 = v64;
          *v89 = v805;
          LODWORD(v759) = v759 + 1;
        }
      }
    }
  }
  else
  {
    v15 = -1073741811;
  }
  if ( v15 < 0 )
    goto LABEL_439;
LABEL_106:
  v814 = v64;
  if ( !&v814 )
  {
    v15 = -1073741811;
    goto LABEL_117;
  }
  if ( *((unsigned int **)&v759 + 1) == v6 )
  {
    v384 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &dwBytes);
    v385 = v796;
    v15 = v384;
    if ( v384 >= 0 )
      v385 = (unsigned int)dwBytes;
    v796 = v385;
    if ( v384 >= 0 )
    {
      v15 = RtlUIntAdd(DWORD1(v759), v385, (char *)&v759 + 4);
      if ( v15 >= 0 )
      {
        LODWORD(v759) = v759 + 1;
LABEL_118:
        v98 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &dwBytes);
        v100 = v778;
        v15 = v98;
        if ( v98 >= 0 )
          v100 = dwBytes;
        v778 = v100;
        if ( v98 < 0 )
          goto LABEL_516;
        LODWORD(dwBytes) = v100;
        v101 = RtlUIntAdd(v99, 8LL, &v760);
        v103 = v102;
        v15 = v101;
        if ( v101 >= 0 )
          v103 = (unsigned int)v760;
        v778 = v103;
        if ( v101 < 0 )
          goto LABEL_516;
        v15 = RtlUIntAdd(v102, v103, &dwBytes);
        if ( v15 < 0 )
          goto LABEL_516;
        v104 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &v760);
        v15 = v104;
        if ( v104 >= 0 )
          v105 = (unsigned int)v760;
        v778 = v105;
        if ( v104 < 0 )
          goto LABEL_516;
        v15 = RtlUIntAdd((unsigned int)dwBytes, v105, &dwBytes);
        if ( v15 < 0 )
          goto LABEL_516;
        v106 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &v760);
        v15 = v106;
        if ( v106 >= 0 )
          v107 = (unsigned int)v760;
        v778 = v107;
        if ( v106 < 0 )
          goto LABEL_516;
        v15 = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
        if ( v15 < 0 )
          goto LABEL_516;
        v108 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &v760);
        v15 = v108;
        if ( v108 >= 0 )
          v109 = (unsigned int)v760;
        v778 = v109;
        if ( v108 < 0 )
          goto LABEL_516;
        v15 = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
        if ( v15 < 0 )
          goto LABEL_516;
        v110 = RtlUIntAdd((unsigned int)v64, (unsigned int)v64, &v760);
        v15 = v110;
        if ( v110 >= 0 )
          v111 = (unsigned int)v760;
        v778 = v111;
        if ( v110 < 0 )
        {
LABEL_516:
          v112 = dwBytes;
        }
        else
        {
          v15 = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
          v112 = dwBytes;
          if ( v15 >= 0 )
            v112 = dwBytes;
        }
        v768 = v112;
        if ( v15 < 0 )
          goto LABEL_439;
        v113 = (unsigned __int8 *)v6;
        pcchLength = (size_t)v6;
        v114 = (unsigned int)v6;
        v115 = (int)v6;
        v819 = v6;
        v116 = v6;
        v793 = v6;
        LODWORD(v784) = (_DWORD)v6;
        v780 = v6;
        v771 = (unsigned int)v6;
        v795 = v6;
        v769 = v6;
        v781 = (unsigned int)v6;
        v849 = __rdtsc();
        v776 = 8;
        v118 = RtlUIntAdd(8LL, DWORD1(v759), &v776);
        if ( v118 >= 0 )
        {
          v119 = (v776 + 7) & 0xFFFFFFF8;
          if ( v119 < v776 )
          {
            v118 = -1073741675;
          }
          else
          {
            v776 = (v776 + 7) & 0xFFFFFFF8;
            v120 = v119;
            v121 = GetProcessHeap();
            v122 = (char *)HeapAlloc(v121, 8u, v120);
            v6 = 0LL;
            v123 = v122;
            if ( v122 )
            {
              dwBytes = (SIZE_T)v122;
              *(_DWORD *)v122 = v759;
              v118 = RtlULongLongAdd(v122, 4LL, &dwBytes);
              if ( v118 >= 0 )
              {
                v124 = dwBytes;
                *(_DWORD *)dwBytes = DWORD1(v759);
                v118 = RtlULongLongAdd(v124, v117, &dwBytes);
                if ( v118 >= 0 )
                {
                  *(_QWORD *)&v123[v776 - 8] = v849;
                  memcpy_0((void *)dwBytes, *((const void **)&v759 + 1), DWORD1(v759));
                  v114 = v776;
                  v6 = 0LL;
                  v113 = (unsigned __int8 *)v123;
                  pcchLength = (size_t)v123;
                  v123 = 0LL;
                }
              }
              if ( v123 )
              {
                v386 = GetProcessHeap();
                HeapFree(v386, 0, v123);
                v6 = 0LL;
              }
            }
            else
            {
              v118 = -1073741801;
            }
          }
        }
        v15 = v118 | 0x10000000;
        if ( v15 < 0 )
          goto LABEL_332;
        v859 = (__int64 *)v6;
        v125 = v6;
        v877 = (__int64)v6;
        v861 = v6;
        v879 = (__int64)v6;
        lpMem = v6;
        v875 = (char *)v6;
        v761 = v6;
        if ( v113 )
        {
          v760 = (void *)v114;
          if ( v114
            && (v126 = DirectUI::HAlloc((DirectUI *)(v114 + 8), v117), v6 = 0LL, v773 = v126, (v127 = v126) != 0LL) )
          {
            v128 = 0;
            for ( i = 0LL; i < v114; ++i )
              v128 ^= v113[i];
            v130 = -1;
            LODWORD(dwBytes) = 0;
            v902 = -1;
            v131 = 0;
            v132 = v113;
            v765 = 0;
            v133 = v127;
            v134 = 0;
            v135 = v114 & 7;
            if ( (v114 & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              v387 = 0;
              v388 = 56;
              do
              {
                v389 = *v132;
                if ( v131 >= 4 )
                  v134 |= v389 << v388;
                else
                  v387 |= v389 << (v388 - 32);
                ++v132;
                ++v131;
                v388 -= 8;
              }
              while ( v131 < v135 );
              LODWORD(dwBytes) = v387;
              v390 = 0;
              v131 = v387 ^ 0xE0E72D5C;
              v391 = v134 ^ 0x90DDC3B0;
              v765 = v131;
              v902 = v134 ^ 0x90DDC3B0;
              if ( (v114 & 7) != 0 )
              {
                do
                {
                  if ( v390 >= 4 )
                  {
                    v391 = __ROL4__(v391, 8);
                    *v133 = v391;
                  }
                  else
                  {
                    v131 = __ROL4__(v131, 8);
                    *v133 = v131;
                  }
                  ++v133;
                  ++v390;
                }
                while ( v390 < v135 );
                v131 = v765;
                v391 = v902;
              }
              v392 = v135 - 4;
              if ( v135 - 4 <= 0 )
              {
                v902 = 0;
                v130 = 0;
                if ( v392 < 0 )
                {
                  v131 = (unsigned int)v131 >> (-8 * v392) << (-8 * v392);
                  v765 = v131;
                }
              }
              else
              {
                v130 = v391 >> (8 * (4 - v392)) << (8 * (4 - v392));
                v902 = v130;
              }
            }
            v136 = v114 >> 3;
            if ( v114 >> 3 )
            {
              v137 = dwBytes;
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
                v145 = v144 ^ v130;
                v146 = v143 ^ (__ROR4__(v145, 5) + 18333 * __ROL4__(-1972736996 - v145, 11)) ^ v131;
                v147 = (47098 * (v146 ^ 0x479D)) ^ __ROR4__(v146, 1) ^ v145;
                v148 = __ROR4__(v147, 1) ^ (27676 * __ROL4__(v147 ^ 0x8A6A, 2)) ^ v146;
                v149 = (35434 * __ROL4__(v148 ^ 0xB7FA479D, 5) - (v148 >> 8)) ^ v147;
                v150 = (v149 >> 1) ^ (18333 * (v149 ^ 0x8A6A)) ^ v148;
                v151 = (v150 >> 2) ^ (47098 * __ROL4__(v150 - 18333, 5)) ^ v149;
                v152 = (__ROL4__(v151, 14) + 27676 * __ROL4__(v151 ^ 0xB7FA, 1)) ^ v150;
                v153 = v151 ^ (v152 - 35434) ^ 0xB7FA479D;
                v154 = (47098 * (__ROR4__(v153, 8) - 18333)) ^ v152;
                v155 = v154 ^ v153 ^ 0x3D902B81;
                v156 = __ROR4__(v155, 9) ^ (27676 * __ROR4__(-1208334435 - v155, 4)) ^ v154;
                v157 = ((v156 >> 13) + 35434 * __ROL4__(v156 ^ 0x479D, 6)) ^ v155;
                v158 = (v157 >> 15) ^ (18333 * __ROL4__(v157 - 27676, 3)) ^ (v157 + 1972718663) ^ v156;
                v159 = (47098 * (v158 - 27676) - (v158 >> 13)) ^ v157;
                v160 = __ROR4__(v159, 11) ^ (27676 * __ROR4__(-1208334435 - v159, 9)) ^ v158;
                v161 = (v160 + 1208299001) ^ v159;
                v162 = (18333 * (v161 ^ 0xB7FA) - __ROR4__(v161, 7)) ^ v160;
                v163 = (47098 * __ROL4__(v162 ^ 0x8A6A, 4) - __ROR4__(v162, 16)) ^ v161;
                v164 = (__ROR4__(v163, 4) + 27676 * __ROR4__(-1208334435 - v163, 10)) ^ v162;
                v165 = __ROR4__(v164, 9) ^ (35434 * __ROR4__(v164 + 1208334435, 4)) ^ v163;
                v166 = (18333 * __ROL4__(v165 ^ 0x8A6A6C1C, 8) - __ROL4__(v165, 2)) ^ v164;
                v167 = (47098 * __ROR4__(-1972736996 - v166, 11) - __ROR4__(v166, 12)) ^ v165;
                v168 = (v167 >> 8) ^ (27676 * (v167 ^ 0xB7FA)) ^ v166;
                v765 = v137 ^ v168;
                v137 = v143;
                v902 = v134 ^ v168 ^ v167 ^ 0x3D902B81;
                v134 = v144;
                *(v138 - 4) = v765;
                v765 = __ROR4__(v765, 8);
                *v138 = v902;
                v138 += 8;
                v902 = __ROR4__(v902, 8);
                *(v138 - 13) = v765;
                v765 = __ROR4__(v765, 8);
                *(v138 - 9) = v902;
                v902 = __ROR4__(v902, 8);
                *(v138 - 14) = v765;
                v765 = __ROR4__(v765, 8);
                *(v138 - 10) = v902;
                v902 = __ROR4__(v902, 8);
                *(v138 - 15) = v765;
                *(v138 - 11) = v902;
                v131 = __ROR4__(v765, 8);
                v130 = __ROR4__(v902, 8);
                v765 = v131;
                v902 = v130;
                --v136;
              }
              while ( v136 );
              v125 = v761;
              v114 = (unsigned __int64)v760;
              v127 = v773;
            }
            v169 = v114 + 8;
            *(_QWORD *)&v127[v114] = v128;
            lpMem = v127;
            v875 = (char *)(v114 + 8);
            v859 = &qword_180708968;
            v877 = 8LL;
            v861 = (unsigned int *)xmmword_1807088C0;
            v879 = 160LL;
            v170 = GetProcessHeap();
            v171 = HeapAlloc(v170, 8u, 0x30uLL);
            v6 = 0LL;
            v172 = v171;
            if ( v171 )
            {
              *v171 = v169;
              v173 = GetProcessHeap();
              v174 = HeapAlloc(v173, 8u, v169);
              v6 = 0LL;
              if ( !v174 )
                goto LABEL_536;
              *((_QWORD *)v172 + 1) = v174;
              memcpy_0(v174, v127, v169);
              v172[4] = 160;
              v175 = GetProcessHeap();
              v176 = HeapAlloc(v175, 8u, 0xA0uLL);
              v6 = 0LL;
              if ( !v176 )
                goto LABEL_536;
              *((_QWORD *)v172 + 3) = v176;
              *v176 = xmmword_1807088C0[0];
              v176[1] = xmmword_1807088C0[1];
              v176[2] = xmmword_1807088C0[2];
              v176[3] = xmmword_1807088C0[3];
              v176[4] = xmmword_1807088C0[4];
              v176[5] = xmmword_1807088C0[5];
              v176[6] = xmmword_1807088C0[6];
              v176[7] = xmmword_1807088C0[7];
              v176[8] = xmmword_1807088C0[8];
              v176[9] = xmmword_1807088C0[9];
              v172[8] = 8;
              v177 = GetProcessHeap();
              v178 = HeapAlloc(v177, 8u, 8uLL);
              v6 = 0LL;
              if ( v178 )
              {
                *((_QWORD *)v172 + 5) = v178;
                v125 = v172;
                *v178 = qword_180708968;
                v179 = 0;
                v172 = 0LL;
              }
              else
              {
LABEL_536:
                v179 = -1073741801;
              }
              if ( v172 )
              {
                v393 = (void *)*((_QWORD *)v172 + 1);
                if ( v393 )
                {
                  v394 = GetProcessHeap();
                  HeapFree(v394, 0, v393);
                  *((_QWORD *)v172 + 1) = 0LL;
                }
                v395 = (void *)*((_QWORD *)v172 + 3);
                if ( v395 )
                {
                  v396 = GetProcessHeap();
                  HeapFree(v396, 0, v395);
                  *((_QWORD *)v172 + 3) = 0LL;
                }
                v397 = (void *)*((_QWORD *)v172 + 5);
                if ( v397 )
                {
                  v398 = GetProcessHeap();
                  HeapFree(v398, 0, v397);
                  *((_QWORD *)v172 + 5) = 0LL;
                }
                v399 = GetProcessHeap();
                HeapFree(v399, 0, v172);
                v6 = 0LL;
              }
            }
            else
            {
              v179 = -1073741801;
            }
            v115 = (int)v784;
            if ( v179 >= 0 )
            {
              v819 = v125;
              v125 = 0LL;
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
            v6 = 0LL;
            lpMem = 0LL;
          }
          if ( v125 )
          {
            v400 = (void *)v125[1];
            if ( v400 )
            {
              v401 = GetProcessHeap();
              HeapFree(v401, 0, v400);
              v125[1] = 0LL;
            }
            v402 = (void *)v125[3];
            if ( v402 )
            {
              v403 = GetProcessHeap();
              HeapFree(v403, 0, v402);
              v125[3] = 0LL;
            }
            v404 = (void *)v125[5];
            if ( v404 )
            {
              v405 = GetProcessHeap();
              HeapFree(v405, 0, v404);
              v125[5] = 0LL;
            }
            v406 = GetProcessHeap();
            HeapFree(v406, 0, v125);
            v6 = 0LL;
          }
          v116 = (unsigned int *)v780;
        }
        else
        {
          v179 = -1073741811;
        }
        v15 = v179 | 0x10000000;
        if ( v15 < 0 )
          goto LABEL_332;
        v182 = (const void **)v819;
        LODWORD(dwBytes) = 4;
        v183 = RtlUIntAdd(4LL, *(unsigned int *)v819, &dwBytes);
        if ( v183 < 0
          || (v183 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v183 < 0)
          || (v183 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v182 + 4), &dwBytes), v183 < 0)
          || (v183 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v183 < 0) )
        {
          v184 = v791;
        }
        else
        {
          v183 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v182 + 8), &dwBytes);
          v184 = v791;
          if ( v183 >= 0 )
            v184 = dwBytes;
          v791 = v184;
        }
        if ( v183 >= 0 )
        {
          v185 = v184;
          v186 = GetProcessHeap();
          v187 = HeapAlloc(v186, 8u, v185);
          v6 = 0LL;
          v188 = v187;
          if ( v187 )
          {
            dwBytes = (SIZE_T)v187;
            *v187 = *(_DWORD *)v182;
            v183 = RtlULongLongAdd(v187, 4LL, &dwBytes);
            if ( v183 >= 0 )
            {
              memcpy_0((void *)dwBytes, v182[1], *(unsigned int *)v182);
              v189 = RtlULongLongAdd(dwBytes, *(unsigned int *)v182, &dwBytes);
              v6 = 0LL;
              v183 = v189;
              if ( v189 >= 0 )
              {
                v190 = dwBytes;
                *(_DWORD *)dwBytes = *((_DWORD *)v182 + 4);
                v183 = RtlULongLongAdd(v190, 4LL, &dwBytes);
                if ( v183 >= 0 )
                {
                  memcpy_0((void *)dwBytes, v182[3], *((unsigned int *)v182 + 4));
                  v191 = RtlULongLongAdd(dwBytes, *((unsigned int *)v182 + 4), &dwBytes);
                  v6 = 0LL;
                  v183 = v191;
                  if ( v191 >= 0 )
                  {
                    v192 = dwBytes;
                    *(_DWORD *)dwBytes = *((_DWORD *)v182 + 8);
                    v183 = RtlULongLongAdd(v192, 4LL, &dwBytes);
                    if ( v183 >= 0 )
                    {
                      memcpy_0((void *)dwBytes, v182[5], *((unsigned int *)v182 + 8));
                      v193 = RtlULongLongAdd(dwBytes, *((unsigned int *)v182 + 8), &dwBytes);
                      v6 = 0LL;
                      v183 = v193;
                      if ( v193 >= 0 )
                      {
                        v115 = v791;
                        v793 = v188;
                        v188 = 0LL;
                      }
                    }
                  }
                }
              }
            }
            if ( v188 )
            {
              v407 = GetProcessHeap();
              HeapFree(v407, 0, v188);
              v6 = 0LL;
            }
          }
          else
          {
            v183 = -1073741801;
          }
        }
        v15 = v183 | 0x10000000;
        if ( v15 < 0 )
          goto LABEL_332;
        v863 = v6;
        v194 = 0;
        v842 = (int)v6;
        v824 = 0;
        v878 = 0LL;
        v798 = 8;
        v195 = RtlUIntAdd(8LL, v768, &v798);
        v15 = v195 | 0x10000000;
        if ( v195 >= 0 )
        {
          v197 = (v798 + 7) & 0xFFFFFFF8;
          if ( v197 < v798 )
          {
            v15 = -1073741675;
          }
          else
          {
            v813 = (v798 + 7) & 0xFFFFFFF8;
            v198 = RtlUIntAdd(v197, v196, &v813);
            v199 = v815;
            v15 = v198;
            if ( v198 >= 0 )
              v199 = v813;
            v815 = v199;
          }
          if ( v15 >= 0 )
          {
            if ( *((_QWORD *)&v759 + 1) && (unsigned int)v759 > 1 )
            {
              v200 = (unsigned int *)*((_QWORD *)&v759 + 1);
              dwBytes = *((_QWORD *)&v759 + 1);
              while ( 1 )
              {
                v201 = *v200;
                v15 = RtlULongLongAdd(v200, 4LL, &dwBytes);
                if ( v15 < 0 )
                  break;
                v15 = RtlULongLongAdd(dwBytes, v201, &dwBytes);
                if ( v15 < 0 )
                  break;
                v200 = (unsigned int *)dwBytes;
                if ( v202 != -1 )
                {
                  v15 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                  if ( v15 >= 0 )
                  {
                    v204 = dwBytes;
                    v842 = v203;
                    if ( !v203 )
                      v204 = 0LL;
                    v863 = (unsigned int *)v204;
                  }
                  break;
                }
              }
              if ( v15 >= 0 )
              {
                if ( (unsigned int)v759 <= 2 )
                {
                  v15 = -1073741811;
                }
                else
                {
                  v205 = (unsigned int *)*((_QWORD *)&v759 + 1);
                  dwBytes = *((_QWORD *)&v759 + 1);
                  while ( 1 )
                  {
                    v206 = *v205;
                    v15 = RtlULongLongAdd(v205, 4LL, &dwBytes);
                    if ( v15 < 0 )
                      break;
                    v15 = RtlULongLongAdd(dwBytes, v206, &dwBytes);
                    if ( v15 < 0 )
                      break;
                    v205 = (unsigned int *)dwBytes;
                    if ( (unsigned int)(v208 + 1) >= 2 )
                    {
                      v15 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                      if ( v15 >= 0 )
                      {
                        v210 = dwBytes;
                        v194 = v209;
                        if ( !v209 )
                          v210 = 0LL;
                        v824 = v209;
                        v878 = v210;
                      }
                      break;
                    }
                  }
                  if ( v15 >= 0 )
                  {
                    LODWORD(dwBytes) = 4;
                    v15 = RtlUIntAdd(4LL, v207, &dwBytes);
                    if ( v15 < 0 || (v15 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v15 < 0) )
                    {
                      v6 = 0LL;
                    }
                    else
                    {
                      v212 = RtlUIntAdd((unsigned int)dwBytes, v211, &dwBytes);
                      v6 = 0LL;
                      v15 = v212;
                      if ( v212 >= 0 )
                      {
                        v15 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                        if ( v15 >= 0 )
                        {
                          v15 = RtlUIntAdd((unsigned int)dwBytes, v194, &dwBytes);
                          v213 = v817;
                          if ( v15 >= 0 )
                            v213 = dwBytes;
                          v817 = v213;
                          goto LABEL_228;
                        }
                      }
                    }
                    v213 = v817;
LABEL_228:
                    if ( v15 < 0 )
                      goto LABEL_332;
                    if ( v213 > 0x400000 )
                    {
                      v15 = -2147418113;
                      goto LABEL_332;
                    }
                    v771 = v213;
LABEL_231:
                    if ( v15 < 0 )
                      goto LABEL_332;
                    v214 = v771;
                    v215 = (int)v6;
                    v216 = GetProcessHeap();
                    v217 = (unsigned int *)HeapAlloc(v216, 8u, v214);
                    v6 = 0LL;
                    if ( v217 )
                    {
                      v116 = v217;
                      v780 = v217;
                    }
                    else
                    {
                      v215 = -1073741801;
                    }
                    v15 = v215 | 0x10000000;
                    if ( v15 < 0 )
                      goto LABEL_332;
                    if ( !v793 || !v116 )
                    {
                      v15 = -2147024809;
                      goto LABEL_332;
                    }
                    v892[0] = v793;
                    v894 = v771;
                    v893 = v115;
                    v892[1] = v116;
                    v895 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v219 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v892);
                      v220 = v771;
                      v6 = 0LL;
                      v15 = v219 | 0x10000000;
                      if ( v219 >= 0 )
                        v220 = v894;
                      v771 = v220;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v6 = 0LL;
                      v15 = LastError;
                      if ( LastError > 0 )
                        v15 = (unsigned __int16)LastError | 0x80070000;
                      if ( v15 >= 0 )
                        v15 = -2147467259;
                      v220 = v771;
                    }
                    if ( v15 == -805306333 )
                    {
                      v15 = -2147024774;
                      goto LABEL_332;
                    }
                    if ( v15 < 0 )
                      goto LABEL_332;
                    v221 = 0LL;
                    if ( (unsigned int)v220 < 4 )
                      goto LABEL_570;
                    v222 = *v116;
                    v223 = (char *)(v116 + 1);
                    if ( v116 + 1 >= v116 )
                    {
                      if ( (int)v220 - 4 < (unsigned int)v222 )
                        goto LABEL_570;
                      v224 = (unsigned int *)&v223[v222];
                      if ( &v223[v222] >= v223 && (unsigned int)(v222 + 4) >= 4 )
                      {
                        if ( (unsigned int)(v220 - (v222 + 4)) < 4 )
                          goto LABEL_570;
                        v225 = *v224;
                        v226 = v224 + 1;
                        v773 = v224 + 1;
                        if ( v224 + 1 >= v224 )
                        {
                          v227 = v222 + 8;
                          if ( (int)v222 + 8 >= (unsigned int)(v222 + 4) )
                          {
                            if ( (unsigned int)v220 - v227 < (unsigned int)v225 )
                              goto LABEL_570;
                            v228 = (unsigned int *)((char *)v226 + v225);
                            if ( (unsigned int *)((char *)v226 + v225) >= v226 )
                            {
                              v229 = v225 + v227;
                              if ( (unsigned int)v225 + v227 >= v227 )
                              {
                                if ( (unsigned int)v220 - v229 < 4 )
                                  goto LABEL_570;
                                v230 = *v228;
                                v760 = v228 + 1;
                                if ( v228 + 1 >= v228 )
                                {
                                  v231 = v229 + 4;
                                  if ( v229 + 4 >= v229 )
                                  {
                                    if ( (unsigned int)v220 - v231 < (unsigned int)v230 )
                                      goto LABEL_570;
                                    if ( (unsigned int)v230 + v231 >= v231 )
                                    {
                                      if ( (_DWORD)v220 == (_DWORD)v230 + v231
                                        && (unsigned int)(v222 + v230 + v225) + 12LL == (unsigned int)v220 )
                                      {
                                        v232 = GetProcessHeap();
                                        v233 = HeapAlloc(v232, 8u, 0x30uLL);
                                        v6 = 0LL;
                                        v234 = v233;
                                        if ( !v233 )
                                        {
                                          v235 = -1073741801;
LABEL_274:
                                          if ( v235 >= 0 )
                                          {
                                            v795 = v221;
                                            v221 = 0LL;
                                          }
                                          if ( v221 )
                                          {
                                            v416 = (void *)v221[1];
                                            if ( v416 )
                                            {
                                              v417 = GetProcessHeap();
                                              HeapFree(v417, 0, v416);
                                              v221[1] = 0LL;
                                            }
                                            v418 = (void *)v221[3];
                                            if ( v418 )
                                            {
                                              v419 = GetProcessHeap();
                                              HeapFree(v419, 0, v418);
                                              v221[3] = 0LL;
                                            }
                                            v420 = (void *)v221[5];
                                            if ( v420 )
                                            {
                                              v421 = GetProcessHeap();
                                              HeapFree(v421, 0, v420);
                                              v221[5] = 0LL;
                                            }
                                            v422 = GetProcessHeap();
                                            HeapFree(v422, 0, v221);
                                            v6 = 0LL;
                                          }
LABEL_277:
                                          v15 = v235 | 0x10000000;
                                          if ( v15 < 0 )
                                            goto LABEL_332;
                                          v803 = 0LL;
                                          v244 = 0;
                                          v851 = 0LL;
                                          if ( !v795
                                            || (v245 = (unsigned __int8 *)*((_QWORD *)v795 + 1), (v784 = v245) == 0LL)
                                            || !*(_DWORD *)v795 )
                                          {
                                            v244 = -1073741811;
                                            goto LABEL_299;
                                          }
                                          v246 = *(unsigned int *)v795 - 8LL;
                                          v773 = (void *)v246;
                                          v247 = DirectUI::HAlloc((DirectUI *)v246, v220);
                                          v6 = 0LL;
                                          v761 = v247;
                                          v249 = (DirectUI *)v247;
                                          if ( !v247 )
                                          {
                                            v291 = v803;
                                            goto LABEL_609;
                                          }
                                          v764 = 0;
                                          v768 = 0;
                                          v250 = 0;
                                          LOBYTE(dwBytes) = 0;
                                          v251 = v245;
                                          v252 = v249;
                                          v253 = 0;
                                          v254 = 0;
                                          v255 = v246 & 7;
                                          if ( (v246 & 7) != 0 )
                                          {
                                            v900 = -1;
                                            v256 = 0;
                                            v423 = 56;
                                            do
                                            {
                                              v424 = *v251;
                                              if ( v254 >= 4 )
                                                v256 |= v424 << v423;
                                              else
                                                v253 |= v424 << (v423 - 32);
                                              ++v251;
                                              ++v254;
                                              v423 -= 8;
                                            }
                                            while ( v254 < v255 );
                                            v768 = v253;
                                            v6 = 0LL;
                                            v253 ^= 0x9612A092;
                                            v425 = v256 ^ 0xEDC2E29B;
                                            v764 = v253;
                                            v900 = v256 ^ 0xEDC2E29B;
                                            v426 = 0;
                                            if ( (v246 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v426 >= 4 )
                                                {
                                                  v425 = __ROL4__(v425, 8);
                                                  *(_BYTE *)v252 = v425;
                                                }
                                                else
                                                {
                                                  v253 = __ROL4__(v253, 8);
                                                  *(_BYTE *)v252 = v253;
                                                }
                                                v252 = (DirectUI *)((char *)v252 + 1);
                                                ++v426;
                                              }
                                              while ( v426 < v255 );
                                              v253 = v764;
                                              v425 = v900;
                                            }
                                            v248 = (unsigned int)(v255 - 4);
                                            if ( v255 - 4 <= 0 )
                                            {
                                              v254 = 0;
                                              v900 = 0;
                                              if ( (v248 & 0x80000000) != 0LL )
                                              {
                                                v248 = (unsigned int)(-8 * v248);
                                                v253 = v253 >> v248 << v248;
                                                v764 = v253;
                                              }
LABEL_285:
                                              v257 = v246 >> 3;
                                              if ( v246 >> 3 )
                                              {
                                                v258 = v768;
                                                v259 = (char *)v252 + 7;
                                                v260 = v251 + 2;
                                                do
                                                {
                                                  v261 = *(v260 - 1) | (*(v260 - 2) << 8);
                                                  v262 = v260[2] << 8;
                                                  v263 = *v260;
                                                  v260 += 8;
                                                  v264 = *(v260 - 7) | ((v263 | (v261 << 8)) << 8);
                                                  v265 = v264 ^ v253;
                                                  v266 = *(v260 - 3) | ((*(v260 - 4) | ((*(v260 - 5) | v262) << 8)) << 8);
                                                  v267 = v265 ^ v266 ^ v254 ^ 0xA1FA10AF;
                                                  v268 = (__ROL4__(v267, 10) + 3869 * __ROL4__(v267 + 1510006862, 5)) ^ v265;
                                                  v269 = (42495 * __ROR4__(v268 + 67440413, 9) - __ROL4__(v268, 2)) ^ v267;
                                                  v270 = (8114 * (v269 - 3869) - (v269 >> 13)) ^ v268;
                                                  v271 = (1029 * __ROL4__(v270 ^ 0xA5FF, 6) - __ROL4__(v270, 2)) ^ v269;
                                                  v272 = (67440413 - (v271 ^ 0xA5FF1FB2)) ^ v270;
                                                  v273 = (42495 * (v272 ^ 0xF1D)) ^ __ROR4__(v272, 6) ^ v271;
                                                  v274 = (__ROL4__(v273, 2) + 8114 * __ROR4__(v273 + 67440413, 15)) ^ v272;
                                                  v275 = (1029 * __ROR4__(v274 + 1510006862, 14) - __ROL4__(v274, 8)) ^ v273;
                                                  v276 = __ROR4__(v275, 10) ^ (3869 * __ROR4__(v275 ^ 0xA5FF1FB2, 12)) ^ v274;
                                                  v277 = (v276 >> 10) ^ (42495 * (v276 ^ 0x405)) ^ v275;
                                                  v278 = (1029 * (__ROR4__(~v277, 5) + 8114)) ^ v276;
                                                  v279 = v278 ^ v277 ^ 0xA1FA10AF;
                                                  v280 = (__ROR4__(v279, 16) + 3869 * __ROL4__(v279 - 1510006862, 13)) ^ v278;
                                                  v281 = (42495 * __ROR4__(v280 - 67440413, 6) - __ROR4__(v280, 4)) ^ v279;
                                                  v282 = (8114 * __ROR4__(67440413 - v281, 8) - __ROR4__(v281, 10)) ^ v280;
                                                  v283 = (1029 * (v282 ^ 0x1FB2) + __ROR4__(v282, 11)) ^ v281;
                                                  v284 = v282 ^ (v283 - 3869) ^ 0xA5FF1FB2;
                                                  v285 = (42495 * (v282 ^ (v283 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v284, 7) ^ v283;
                                                  v286 = ((v285 >> 5) + 8114 * (v285 ^ 0xA5FF)) ^ v284;
                                                  v287 = (1029 * (v286 ^ 0xF1D) - __ROR4__(v286, 11)) ^ v285;
                                                  v288 = (__ROL4__(v287, 2) + 3869 * __ROR4__(v287 + 1510006862, 9)) ^ v286;
                                                  v289 = (v288 >> 14) ^ (42495 * (v288 ^ 0xF1D)) ^ v287;
                                                  v900 = v256 ^ v289;
                                                  v256 = v266;
                                                  v248 = v258 ^ (8114 * __ROL4__(v289 ^ 0x4050F1D, 5) - (v289 >> 2));
                                                  v258 = v264;
                                                  v764 = v248 ^ v288;
                                                  *(v259 - 4) = v248 ^ v288;
                                                  v764 = __ROR4__(v764, 8);
                                                  *v259 = v900;
                                                  v259 += 8;
                                                  v900 = __ROR4__(v900, 8);
                                                  *(v259 - 13) = v764;
                                                  v764 = __ROR4__(v764, 8);
                                                  *(v259 - 9) = v900;
                                                  v900 = __ROR4__(v900, 8);
                                                  *(v259 - 14) = v764;
                                                  v764 = __ROR4__(v764, 8);
                                                  *(v259 - 10) = v900;
                                                  v900 = __ROR4__(v900, 8);
                                                  *(v259 - 15) = v764;
                                                  *(v259 - 11) = v900;
                                                  v253 = __ROR4__(v764, 8);
                                                  v254 = __ROR4__(v900, 8);
                                                  v764 = v253;
                                                  v900 = v254;
                                                  --v257;
                                                }
                                                while ( v257 );
                                                v250 = dwBytes;
                                                v6 = 0LL;
                                                v246 = (unsigned __int64)v773;
                                                v249 = (DirectUI *)v761;
                                              }
                                              for ( j = 0LL; j < v246; ++j )
                                                v250 ^= *((_BYTE *)v249 + j);
                                              if ( v250 == *(_QWORD *)&v784[v246] )
                                              {
                                                v291 = v249;
                                                v851 = v246;
                                                v803 = v249;
                                                v249 = 0LL;
                                                v292 = 0;
                                              }
                                              else
                                              {
                                                v291 = v803;
                                                v292 = -1073425151;
                                              }
                                              if ( v249 )
                                              {
                                                DirectUI::HFree(v249, (void *)v248);
                                                v291 = v803;
                                                v6 = 0LL;
                                              }
                                              if ( v292 >= 0 )
                                              {
                                                v769 = v291;
                                                v291 = 0LL;
                                                v803 = 0LL;
                                                v781 = v851;
                                                goto LABEL_297;
                                              }
LABEL_609:
                                              v244 = -1073741823;
LABEL_297:
                                              if ( v291 )
                                              {
                                                v427 = GetProcessHeap();
                                                HeapFree(v427, 0, v291);
                                                v6 = 0LL;
                                                v803 = 0LL;
                                              }
LABEL_299:
                                              v15 = v244 | 0x10000000;
                                              if ( v15 >= 0 )
                                              {
                                                LODWORD(dwBytes) = 0;
                                                v761 = v769;
                                                if ( v781 >= 4 )
                                                {
                                                  v293 = *(_DWORD *)v769;
                                                  v295 = RtlULongLongAdd(v769, 4LL, &v761);
                                                  if ( v295 < 0 )
                                                    goto LABEL_331;
                                                  v295 = RtlUIntAdd(0LL, v294, &dwBytes);
                                                  if ( v295 < 0 )
                                                    goto LABEL_331;
                                                  if ( v781 - (unsigned int)dwBytes >= v297 )
                                                  {
                                                    v298 = *(unsigned int *)v761;
                                                    v295 = RtlULongLongAdd(v761, v296, &v761);
                                                    if ( v295 < 0 )
                                                      goto LABEL_331;
                                                    v295 = RtlUIntAdd((unsigned int)dwBytes, v299, &dwBytes);
                                                    if ( v295 < 0 )
                                                      goto LABEL_331;
                                                    if ( v781 - (unsigned int)dwBytes >= (unsigned int)v298 )
                                                    {
                                                      v295 = RtlUIntAdd(
                                                               (unsigned int)dwBytes,
                                                               (unsigned int)v298,
                                                               &dwBytes);
                                                      if ( v295 < 0 )
                                                        goto LABEL_331;
                                                      v301 = v761;
                                                      if ( v300 + (unsigned __int64)v781 >= (unsigned __int64)v761
                                                                                          + v298
                                                        && v781 + v300 - v298 - (unsigned __int64)v761 < 8 )
                                                      {
                                                        v302 = v6;
                                                        v295 = (int)v6;
                                                        v303 = (unsigned int)v6;
                                                        if ( !v761 )
                                                        {
LABEL_323:
                                                          if ( (_DWORD)v298 )
                                                          {
                                                            v310 = GetProcessHeap();
                                                            v311 = (unsigned int *)HeapAlloc(v310, 8u, v298);
                                                            v6 = 0LL;
                                                            v302 = v311;
                                                            if ( !v311 )
                                                            {
                                                              v295 = -1073741801;
                                                              goto LABEL_329;
                                                            }
                                                            v295 = 0;
                                                          }
                                                          if ( v301 )
                                                          {
                                                            memcpy_0(v302, v301, v298);
                                                            v6 = 0LL;
                                                          }
                                                          *((_QWORD *)&v782 + 1) = v302;
                                                          *(_QWORD *)&v782 = __PAIR64__(v298, v303);
LABEL_329:
                                                          if ( v295 < 0 || v293 == (_DWORD)v782 )
                                                            goto LABEL_331;
                                                          goto LABEL_613;
                                                        }
                                                        v295 = RtlULongLongAdd(v761, (unsigned int)v298, &dwBytes);
                                                        if ( v295 < 0 )
                                                          goto LABEL_329;
                                                        v305 = dwBytes;
                                                        if ( (unsigned __int64)v301 < dwBytes )
                                                        {
                                                          while ( 1 )
                                                          {
                                                            v295 = RtlULongLongAdd(v304, 4LL, &v773);
                                                            if ( v295 < 0 )
                                                              break;
                                                            if ( (unsigned __int64)v773 > v307 )
                                                              goto LABEL_610;
                                                            v295 = RtlUIntAdd(4LL, *v306, &dwBytes);
                                                            if ( v295 >= 0 )
                                                              v309 = dwBytes;
                                                            v834 = v309;
                                                            if ( v295 < 0 )
                                                              break;
                                                            v295 = RtlULongLongAdd(v308, v309, &v761);
                                                            if ( v295 < 0 )
                                                              break;
                                                            v304 = v761;
                                                            if ( (unsigned __int64)v761 > v305 )
                                                              goto LABEL_610;
                                                            ++v303;
                                                            if ( (unsigned __int64)v761 >= v305 )
                                                              goto LABEL_321;
                                                          }
                                                          v6 = 0LL;
                                                          goto LABEL_329;
                                                        }
LABEL_321:
                                                        if ( v304 == (void *)v305 )
                                                        {
                                                          v6 = 0LL;
                                                          goto LABEL_323;
                                                        }
LABEL_610:
                                                        v295 = -1073741811;
                                                        v6 = 0LL;
LABEL_331:
                                                        v15 = v295 | 0x10000000;
                                                        goto LABEL_332;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_613:
                                                v295 = -1073741762;
                                                goto LABEL_331;
                                              }
LABEL_332:
                                              v312 = (void *)pcchLength;
                                              if ( pcchLength )
                                              {
                                                v313 = GetProcessHeap();
                                                HeapFree(v313, 0, v312);
                                                v6 = 0LL;
                                              }
                                              v314 = v819;
                                              if ( v819 )
                                              {
                                                v315 = (void *)*((_QWORD *)v819 + 1);
                                                if ( v315 )
                                                {
                                                  v316 = GetProcessHeap();
                                                  HeapFree(v316, 0, v315);
                                                  v314[1] = 0LL;
                                                }
                                                v317 = (void *)v314[3];
                                                if ( v317 )
                                                {
                                                  v318 = GetProcessHeap();
                                                  HeapFree(v318, 0, v317);
                                                  v314[3] = 0LL;
                                                }
                                                v319 = (void *)v314[5];
                                                if ( v319 )
                                                {
                                                  v320 = GetProcessHeap();
                                                  HeapFree(v320, 0, v319);
                                                  v314[5] = 0LL;
                                                }
                                                v321 = GetProcessHeap();
                                                HeapFree(v321, 0, v314);
                                                v6 = 0LL;
                                                v819 = 0LL;
                                              }
                                              v322 = v793;
                                              if ( v793 )
                                              {
                                                v323 = GetProcessHeap();
                                                HeapFree(v323, 0, v322);
                                                v6 = 0LL;
                                              }
                                              v324 = v780;
                                              if ( v780 )
                                              {
                                                v325 = GetProcessHeap();
                                                HeapFree(v325, 0, v324);
                                                v6 = 0LL;
                                              }
                                              v326 = v795;
                                              if ( v795 )
                                              {
                                                v327 = (void *)*((_QWORD *)v795 + 1);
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
                                                v6 = 0LL;
                                              }
                                              v334 = v769;
                                              if ( v769 )
                                              {
                                                v335 = GetProcessHeap();
                                                HeapFree(v335, 0, v334);
                                                v6 = 0LL;
                                              }
                                              if ( v15 < 0 )
                                                goto LABEL_438;
                                              if ( !(_DWORD)v782 )
                                                goto LABEL_614;
                                              if ( *((unsigned int **)&v782 + 1) == v6
                                                || (unsigned int)v782 <= (unsigned int)v6 )
                                              {
                                                v15 = -1073741811;
                                              }
                                              else
                                              {
                                                dwBytes = *((_QWORD *)&v782 + 1);
                                                v15 = RtlULongLongAdd(*((_QWORD *)&v782 + 1), 4LL, &dwBytes);
                                                if ( v15 < 0 )
                                                {
                                                  v336 = v826;
                                                  v337 = v884;
                                                }
                                                else
                                                {
                                                  v337 = (int *)dwBytes;
                                                  v826 = v336;
                                                  if ( !v336 )
                                                    v337 = (int *)v6;
                                                  v884 = v337;
                                                }
                                                if ( v15 < 0 )
                                                  goto LABEL_438;
                                                if ( v336 != 4 )
                                                  goto LABEL_617;
                                                v786 = *v337;
                                              }
                                              if ( v15 < 0 )
                                                goto LABEL_438;
                                              v15 = v786;
                                              if ( v786 == -805306333 )
                                                v15 = -2147024774;
                                              v786 = v15;
                                              if ( v15 != -2147024774 && v15 < 0 )
                                                goto LABEL_438;
                                              if ( (_DWORD)v782 != 6 )
                                              {
LABEL_614:
                                                v15 = -1073425151;
                                                goto LABEL_438;
                                              }
                                              if ( *((unsigned int **)&v782 + 1) == v6 )
                                              {
                                                v15 = -1073741811;
                                              }
                                              else
                                              {
                                                v338 = *((_QWORD *)&v782 + 1);
                                                dwBytes = *((_QWORD *)&v782 + 1);
                                                do
                                                {
                                                  v15 = RtlULongLongAdd(v338, 4LL, &dwBytes);
                                                  if ( v15 < 0 )
                                                    goto LABEL_619;
                                                  v15 = RtlULongLongAdd(dwBytes, v339, &dwBytes);
                                                  if ( v15 < 0 )
                                                    goto LABEL_619;
                                                  v338 = dwBytes;
                                                }
                                                while ( v340 == -1 );
                                                v15 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                if ( v15 < 0 )
                                                {
LABEL_619:
                                                  v341 = v820;
                                                  v342 = v867;
                                                  goto LABEL_382;
                                                }
                                                v342 = (_QWORD *)dwBytes;
                                                v820 = v341;
                                                if ( !v341 )
                                                  v342 = v6;
                                                v867 = v342;
LABEL_382:
                                                if ( v15 < 0 )
                                                  goto LABEL_438;
                                                if ( v341 != 8 )
                                                  goto LABEL_617;
                                                v882 = *v342;
                                              }
                                              if ( v15 < 0 )
                                                goto LABEL_438;
                                              if ( *((unsigned int **)&v782 + 1) == v6 )
                                              {
                                                v15 = -1073741811;
LABEL_398:
                                                if ( v15 >= 0 )
                                                {
                                                  if ( *((unsigned int **)&v782 + 1) != v6 )
                                                  {
                                                    v348 = *((_QWORD *)&v782 + 1);
                                                    dwBytes = *((_QWORD *)&v782 + 1);
                                                    while ( 1 )
                                                    {
                                                      v15 = RtlULongLongAdd(v348, 4LL, &dwBytes);
                                                      if ( v15 < 0 )
                                                        break;
                                                      v15 = RtlULongLongAdd(dwBytes, v349, &dwBytes);
                                                      if ( v15 < 0 )
                                                        break;
                                                      v348 = dwBytes;
                                                      if ( (unsigned int)(v350 + 1) >= 3 )
                                                      {
                                                        v15 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                        if ( v15 >= 0 )
                                                        {
                                                          v352 = dwBytes;
                                                          v836 = v351;
                                                          if ( !v351 )
                                                            v352 = 0LL;
                                                          v869 = v352;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    if ( v15 < 0 )
                                                      goto LABEL_627;
                                                    v353 = (unsigned int *)*((_QWORD *)&v782 + 1);
                                                    dwBytes = *((_QWORD *)&v782 + 1);
                                                    do
                                                    {
                                                      v354 = *v353;
                                                      v15 = RtlULongLongAdd(v353, 4LL, &dwBytes);
                                                      if ( v15 < 0 )
                                                        goto LABEL_624;
                                                      v15 = RtlULongLongAdd(dwBytes, v354, &dwBytes);
                                                      if ( v15 < 0 )
                                                        goto LABEL_624;
                                                      v353 = (unsigned int *)dwBytes;
                                                    }
                                                    while ( (unsigned int)(v355 + 1) < 4 );
                                                    v15 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v15 < 0 )
                                                    {
LABEL_624:
                                                      v356 = v830;
                                                      v357 = v887;
                                                      goto LABEL_417;
                                                    }
                                                    v357 = (unsigned int *)dwBytes;
                                                    v830 = v356;
                                                    if ( !v356 )
                                                      v357 = 0LL;
                                                    v887 = v357;
LABEL_417:
                                                    if ( v15 < 0 )
                                                    {
                                                      v358 = v840;
                                                    }
                                                    else
                                                    {
                                                      if ( v356 != 4 )
                                                        goto LABEL_625;
                                                      v358 = *v357;
                                                      v840 = *v357;
                                                    }
                                                    if ( v15 < 0 )
                                                      goto LABEL_627;
                                                    v359 = (unsigned int *)*((_QWORD *)&v782 + 1);
                                                    dwBytes = *((_QWORD *)&v782 + 1);
                                                    do
                                                    {
                                                      v360 = *v359;
                                                      v15 = RtlULongLongAdd(v359, 4LL, &dwBytes);
                                                      if ( v15 < 0 )
                                                        goto LABEL_629;
                                                      v15 = RtlULongLongAdd(dwBytes, v360, &dwBytes);
                                                      if ( v15 < 0 )
                                                        goto LABEL_629;
                                                      v359 = (unsigned int *)dwBytes;
                                                    }
                                                    while ( (unsigned int)(v363 + 1) < 5 );
                                                    v15 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v15 < 0 )
                                                    {
LABEL_629:
                                                      v364 = v832;
                                                      v365 = v871;
                                                      goto LABEL_429;
                                                    }
                                                    v365 = (_DWORD *)dwBytes;
                                                    v832 = v364;
                                                    if ( !v364 )
                                                      v365 = 0LL;
                                                    v871 = v365;
LABEL_429:
                                                    if ( v15 < 0 )
                                                    {
                                                      v366 = v816;
LABEL_432:
                                                      if ( v15 >= 0 )
                                                      {
                                                        if ( v855 == v882 )
                                                        {
                                                          v811 = v823;
                                                          v809 = v358;
                                                          v787 = v366;
                                                          if ( v358 <= 4 && v361 <= 4 )
                                                          {
                                                            memcpy_0(v845, v362, v361);
                                                            v6 = 0LL;
                                                            if ( v786 )
                                                              v15 = v786;
                                                            goto LABEL_438;
                                                          }
                                                          v15 = -2147024774;
                                                        }
                                                        else
                                                        {
                                                          v15 = -1073425151;
                                                        }
                                                      }
LABEL_627:
                                                      v3 = v758;
                                                      v6 = 0LL;
                                                      goto LABEL_439;
                                                    }
                                                    if ( v364 == 4 )
                                                    {
                                                      v366 = *v365;
                                                      v816 = *v365;
                                                      goto LABEL_432;
                                                    }
LABEL_625:
                                                    v15 = -1073741789;
                                                    goto LABEL_627;
                                                  }
                                                  v15 = -1073741811;
                                                }
LABEL_438:
                                                v3 = v758;
                                                goto LABEL_439;
                                              }
                                              v343 = *((_QWORD *)&v782 + 1);
                                              dwBytes = *((_QWORD *)&v782 + 1);
                                              do
                                              {
                                                v15 = RtlULongLongAdd(v343, 4LL, &dwBytes);
                                                if ( v15 < 0 )
                                                  goto LABEL_621;
                                                v15 = RtlULongLongAdd(dwBytes, v344, &dwBytes);
                                                if ( v15 < 0 )
                                                  goto LABEL_621;
                                                v343 = dwBytes;
                                              }
                                              while ( (unsigned int)(v345 + 1) < 2 );
                                              v15 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                              if ( v15 < 0 )
                                              {
LABEL_621:
                                                v346 = v828;
                                                v347 = v880;
                                                goto LABEL_395;
                                              }
                                              v347 = (_DWORD *)dwBytes;
                                              v828 = v346;
                                              if ( !v346 )
                                                v347 = v6;
                                              v880 = v347;
LABEL_395:
                                              if ( v15 < 0 )
                                                goto LABEL_438;
                                              if ( v346 == 4 )
                                              {
                                                v823 = *v347;
                                                goto LABEL_398;
                                              }
LABEL_617:
                                              v15 = -1073741789;
                                              goto LABEL_438;
                                            }
                                            v254 = v425 >> (8 * (4 - (v255 - 4))) << (8 * (4 - (v255 - 4)));
                                          }
                                          else
                                          {
                                            v256 = -1;
                                          }
                                          v900 = v254;
                                          goto LABEL_285;
                                        }
                                        v235 = 0;
                                        if ( v223 )
                                        {
                                          *(_DWORD *)v233 = v222;
                                          v236 = GetProcessHeap();
                                          v237 = HeapAlloc(v236, 8u, (unsigned int)v222);
                                          v6 = 0LL;
                                          if ( !v237 )
                                            goto LABEL_572;
                                          v234[1] = v237;
                                          memcpy_0(v237, v223, (unsigned int)v222);
                                          v6 = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v233 = 0;
                                          v233[1] = 0LL;
                                        }
                                        v238 = v773;
                                        if ( v773 )
                                        {
                                          *((_DWORD *)v234 + 4) = v225;
                                          v239 = GetProcessHeap();
                                          v240 = HeapAlloc(v239, 8u, v225);
                                          v6 = 0LL;
                                          if ( !v240 )
                                            goto LABEL_572;
                                          v234[3] = v240;
                                          v235 = 0;
                                          memcpy_0(v240, v238, v225);
                                          v6 = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v234 + 4) = 0;
                                          v234[3] = 0LL;
                                        }
                                        v241 = v760;
                                        if ( !v760 )
                                        {
                                          *((_DWORD *)v234 + 8) = 0;
                                          v234[5] = 0LL;
                                          goto LABEL_272;
                                        }
                                        *((_DWORD *)v234 + 8) = v230;
                                        v242 = GetProcessHeap();
                                        v243 = HeapAlloc(v242, 8u, v230);
                                        v6 = 0LL;
                                        if ( v243 )
                                        {
                                          v234[5] = v243;
                                          v235 = 0;
                                          memcpy_0(v243, v241, v230);
                                          v6 = 0LL;
LABEL_272:
                                          v221 = v234;
                                          v234 = 0LL;
                                          goto LABEL_273;
                                        }
LABEL_572:
                                        v235 = -1073741801;
LABEL_273:
                                        if ( v234 )
                                        {
                                          v409 = (void *)v234[1];
                                          if ( v409 )
                                          {
                                            v410 = GetProcessHeap();
                                            HeapFree(v410, 0, v409);
                                            v234[1] = 0LL;
                                          }
                                          v411 = (void *)v234[3];
                                          if ( v411 )
                                          {
                                            v412 = GetProcessHeap();
                                            HeapFree(v412, 0, v411);
                                            v234[3] = 0LL;
                                          }
                                          v413 = (void *)v234[5];
                                          if ( v413 )
                                          {
                                            v414 = GetProcessHeap();
                                            HeapFree(v414, 0, v413);
                                            v234[5] = 0LL;
                                          }
                                          v415 = GetProcessHeap();
                                          HeapFree(v415, 0, v234);
                                          v6 = 0LL;
                                        }
                                        goto LABEL_274;
                                      }
LABEL_570:
                                      v235 = -1073741762;
                                      goto LABEL_277;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v235 = -1073741675;
                    goto LABEL_277;
                  }
                }
              }
            }
            else
            {
              v15 = -1073741811;
            }
          }
        }
        v6 = 0LL;
        goto LABEL_231;
      }
    }
    goto LABEL_117;
  }
  v90 = (unsigned int *)*((_QWORD *)&v759 + 1);
  v761 = (void *)*((_QWORD *)&v759 + 1);
  if ( !(_DWORD)v759 )
  {
LABEL_114:
    v95 = RtlULongLongAdd(v90, v64, &v775);
    v6 = 0LL;
    v15 = v95;
    if ( v95 < 0 )
      goto LABEL_117;
    if ( (unsigned __int64)(v96 + 2) <= *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
    {
      v97 = v775;
      *v96 = v64;
      *v97 = v814;
      LODWORD(v759) = v759 + 1;
      goto LABEL_117;
    }
LABEL_506:
    v15 = -1073741789;
    goto LABEL_439;
  }
  while ( 1 )
  {
    v91 = RtlUIntAdd((unsigned int)v64, *v90, &dwBytes);
    v15 = v91;
    if ( v91 >= 0 )
      v93 = dwBytes;
    v796 = v93;
    if ( v91 < 0 )
      break;
    v15 = RtlULongLongAdd(v92, v93, &v761);
    if ( v15 < 0 )
      break;
    v90 = (unsigned int *)v761;
    if ( v94 + 1 >= (unsigned int)v759 )
      goto LABEL_114;
  }
  v6 = 0LL;
LABEL_117:
  if ( v15 >= 0 )
    goto LABEL_118;
LABEL_439:
  v2 = *(void **)SecuritySet;
LABEL_440:
  v367 = (void *)*((_QWORD *)&v759 + 1);
  *(_QWORD *)&v759 = 0LL;
  if ( *((_QWORD *)&v759 + 1) )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v367);
    v6 = 0LL;
    *((_QWORD *)&v759 + 1) = 0LL;
  }
  v369 = (void *)*((_QWORD *)&v782 + 1);
  *(_QWORD *)&v782 = 0LL;
  if ( *((_QWORD *)&v782 + 1) )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v369);
    v6 = 0LL;
    *((_QWORD *)&v782 + 1) = 0LL;
  }
  if ( v2 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v2);
    v6 = 0LL;
  }
  if ( v3 )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v3);
    v6 = 0LL;
  }
  if ( v15 >= 0 )
  {
    if ( v787 == (_DWORD)v6 )
    {
LABEL_450:
      v373 = v811;
      v881 = v809;
      v1 = 2;
      v779 = v6;
      v831 = (int *)v845;
      goto LABEL_451;
    }
    LODWORD(v767) = (_DWORD)v6;
    *(_QWORD *)((char *)&v767 + 4) = 0LL;
    v428 = v6;
    HIDWORD(v767) = 0;
    v429 = v6;
    *(_QWORD *)((char *)&v804 + 4) = 0LL;
    HIDWORD(v804) = 0;
    LODWORD(v804) = (_DWORD)v6;
    v822 = (int)v6;
    v873 = &unk_180708820;
    v846 = 160LL;
    v430 = GetProcessHeap();
    v431 = (unsigned int *)HeapAlloc(v430, 8u, 0xA0uLL);
    v6 = 0LL;
    v432 = v431;
    if ( !v431 )
      goto LABEL_1025;
    memcpy_0(v431, v873, v846);
    v433 = (unsigned int)v846;
    v428 = v432;
    v758 = v432;
    v876 = &unk_180708960;
    v854 = 8LL;
    v434 = GetProcessHeap();
    v435 = (unsigned int *)HeapAlloc(v434, 8u, 8uLL);
    v6 = 0LL;
    v436 = v435;
    if ( !v435 )
    {
LABEL_1025:
      v751 = (void *)*((_QWORD *)&v767 + 1);
      *(_QWORD *)&v767 = 0LL;
      if ( *((_QWORD *)&v767 + 1) )
      {
        v752 = GetProcessHeap();
        HeapFree(v752, 0, v751);
        v6 = 0LL;
        *((_QWORD *)&v767 + 1) = 0LL;
      }
      v753 = (void *)*((_QWORD *)&v804 + 1);
      *(_QWORD *)&v804 = 0LL;
      if ( *((_QWORD *)&v804 + 1) )
      {
        v754 = GetProcessHeap();
        HeapFree(v754, 0, v753);
        v6 = 0LL;
        *((_QWORD *)&v804 + 1) = 0LL;
      }
      if ( v428 )
      {
        v755 = GetProcessHeap();
        HeapFree(v755, 0, v428);
        v6 = 0LL;
      }
      if ( v429 )
      {
        v756 = GetProcessHeap();
        HeapFree(v756, 0, v429);
        v6 = 0LL;
      }
      goto LABEL_450;
    }
    memcpy_0(v435, v876, v854);
    v437 = v854;
    v429 = v436;
    v779 = v436;
    v857 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v760) < 0 )
      goto LABEL_1024;
    v790 = (int)v760;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v760, &dwBytes) < 0 )
      goto LABEL_1024;
    if ( (int)RtlUIntAdd(v438, (unsigned int)v433, &v760) < 0 )
      goto LABEL_1024;
    v790 = (int)v760;
    v439 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v760, &dwBytes);
    if ( (v441 | v439) < 0 )
      goto LABEL_1024;
    if ( (int)RtlUIntAdd(v440, v437, &v760) < 0 )
      goto LABEL_1024;
    v790 = (int)v760;
    v442 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v760, &dwBytes);
    if ( (v444 | v442) < 0 )
      goto LABEL_1024;
    if ( (int)RtlUIntAdd(v443, (unsigned int)((_DWORD)v6 + 8), &v760) < 0 )
      goto LABEL_1024;
    v790 = (int)v760;
    v445 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v760, &dwBytes);
    if ( (v446 | v445) < 0 )
      goto LABEL_1024;
    DWORD1(v767) = dwBytes;
    v447 = dwBytes;
    v448 = GetProcessHeap();
    v449 = HeapAlloc(v448, 8u, v447);
    v6 = 0LL;
    if ( !v449 )
      goto LABEL_1024;
    *((_QWORD *)&v767 + 1) = v449;
    LODWORD(v767) = 0;
    v812 = 4;
    if ( &v812 )
    {
      v450 = RtlULongLongAdd(v449, 4LL, &v775);
      if ( v450 < 0 || v451 + 2 > (_DWORD *)((char *)v451 + DWORD1(v767)) )
        goto LABEL_1024;
      v452 = v775;
      *v451 = 4;
      *v452 = v812;
      LODWORD(v767) = v767 + 1;
    }
    else
    {
      v450 = -1073741811;
    }
    if ( v450 < 0 )
      goto LABEL_1024;
    if ( (_DWORD)v433 )
    {
      if ( *((unsigned int **)&v767 + 1) == v6 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v433, &dwBytes) < 0 )
          goto LABEL_1024;
        v825 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v767), (unsigned int)dwBytes, (char *)&v767 + 4) < 0 )
          goto LABEL_1024;
        LODWORD(v767) = v767 + 1;
        goto LABEL_663;
      }
      v453 = (unsigned int *)*((_QWORD *)&v767 + 1);
      v769 = (LPVOID)*((_QWORD *)&v767 + 1);
      if ( (unsigned int)v767 > (unsigned int)v6 )
      {
        while ( (int)RtlUIntAdd(4LL, *v453, &dwBytes) >= 0 )
        {
          v825 = dwBytes;
          if ( (int)RtlULongLongAdd(v454, (unsigned int)dwBytes, &v769) < 0 )
            break;
          v453 = (unsigned int *)v769;
          if ( v455 + 1 >= (unsigned int)v767 )
            goto LABEL_658;
        }
        goto LABEL_1024;
      }
LABEL_658:
      v456 = RtlULongLongAdd(v453, 4LL, &v775);
      if ( v456 < 0 || (unsigned __int64)v457 + v433 + 4 > *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
        goto LABEL_1024;
      v458 = v775;
      *v457 = v433;
      memcpy_0(v458, v432, v433);
      LODWORD(v767) = v767 + 1;
      v6 = 0LL;
    }
    else
    {
      v456 = -1073741811;
    }
    if ( v456 < 0 )
      goto LABEL_1024;
LABEL_663:
    if ( v437 )
    {
      if ( *((unsigned int **)&v767 + 1) == v6 )
      {
        if ( (int)RtlUIntAdd(4LL, v437, &dwBytes) < 0 )
          goto LABEL_1024;
        v827 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v767), (unsigned int)dwBytes, (char *)&v767 + 4) < 0 )
          goto LABEL_1024;
        LODWORD(v767) = v767 + 1;
LABEL_677:
        v848 = v857;
        if ( !&v848 )
        {
          v468 = -1073741811;
LABEL_690:
          if ( v468 >= 0 )
            goto LABEL_691;
          goto LABEL_1024;
        }
        if ( *((unsigned int **)&v767 + 1) == v6 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes) >= 0 )
          {
            v835 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v767), (unsigned int)dwBytes, (char *)&v767 + 4) >= 0 )
            {
              LODWORD(v767) = v767 + 1;
LABEL_691:
              if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes) >= 0 )
              {
                v837 = dwBytes;
                LODWORD(v760) = dwBytes;
                if ( (int)RtlUIntAdd(v471, 8LL, &dwBytes) >= 0 )
                {
                  v837 = dwBytes;
                  if ( (int)RtlUIntAdd(v472, (unsigned int)dwBytes, &v760) >= 0 )
                  {
                    v473 = (unsigned __int8 *)v6;
                    v474 = (unsigned int)v6;
                    v761 = v6;
                    v475 = (int)v6;
                    v818 = v6;
                    v476 = v6;
                    v769 = v6;
                    SecuritySet[0] = (int)v6;
                    v780 = v6;
                    v770 = (unsigned int)v6;
                    v795 = v6;
                    v793 = v6;
                    v783 = (unsigned int)v6;
                    v852 = __rdtsc();
                    v777 = 8;
                    v478 = RtlUIntAdd(8LL, DWORD1(v767), &v777);
                    if ( v478 >= 0 )
                    {
                      v479 = (v777 + 7) & 0xFFFFFFF8;
                      if ( v479 >= v777 )
                      {
                        v777 = (v777 + 7) & 0xFFFFFFF8;
                        v480 = v479;
                        v481 = GetProcessHeap();
                        v482 = (char *)HeapAlloc(v481, 8u, v480);
                        v6 = 0LL;
                        v483 = v482;
                        if ( v482 )
                        {
                          dwBytes = (SIZE_T)v482;
                          *(_DWORD *)v482 = v767;
                          v478 = RtlULongLongAdd(v482, 4LL, &dwBytes);
                          if ( v478 >= 0 )
                          {
                            v484 = dwBytes;
                            *(_DWORD *)dwBytes = DWORD1(v767);
                            v478 = RtlULongLongAdd(v484, v477, &dwBytes);
                            if ( v478 >= 0 )
                            {
                              *(_QWORD *)&v483[v777 - 8] = v852;
                              memcpy_0((void *)dwBytes, *((const void **)&v767 + 1), DWORD1(v767));
                              v474 = v777;
                              v6 = 0LL;
                              v761 = v483;
                              v483 = 0LL;
                            }
                          }
                          if ( v483 )
                          {
                            v485 = GetProcessHeap();
                            HeapFree(v485, 0, v483);
                            v6 = 0LL;
                          }
                          v473 = (unsigned __int8 *)v761;
                        }
                        else
                        {
                          v478 = -1073741801;
                          v473 = (unsigned __int8 *)v476;
                        }
                      }
                      else
                      {
                        v478 = -1073741675;
                      }
                    }
                    v486 = v478 | 0x10000000;
                    if ( v486 < 0 )
                      goto LABEL_980;
                    v862 = (__int64 *)v6;
                    v487 = v6;
                    v864 = (__int64)v6;
                    v866 = v6;
                    v868 = (__int64)v6;
                    v829 = v6;
                    v860 = v6;
                    v773 = v6;
                    if ( v473 )
                    {
                      pcchLength = v474;
                      if ( v474
                        && (v489 = (char *)DirectUI::HAlloc((DirectUI *)(v474 + 8), v477),
                            v6 = 0LL,
                            v774 = v489,
                            (v490 = v489) != 0LL) )
                      {
                        v491 = 0;
                        v492 = 0LL;
                        LOBYTE(dwBytes) = 0;
                        do
                          v491 ^= v473[v492++];
                        while ( v492 < v474 );
                        LOBYTE(dwBytes) = v491;
                        v493 = -1;
                        v768 = 0;
                        v494 = v473;
                        v762 = -1;
                        LODWORD(v784) = 0;
                        v495 = 0;
                        v496 = v490;
                        v766 = 0;
                        v497 = v474 & 7;
                        if ( (v474 & 7) != 0 )
                        {
                          v768 = 0;
                          v498 = 0;
                          LODWORD(v784) = 0;
                          v499 = 0;
                          v500 = 56;
                          do
                          {
                            v501 = *v494;
                            if ( v495 >= 4 )
                              v498 |= v501 << v500;
                            else
                              v499 |= v501 << (v500 - 32);
                            ++v494;
                            ++v495;
                            v500 -= 8;
                          }
                          while ( v495 < v497 );
                          LODWORD(v784) = v499;
                          v768 = v498;
                          v502 = v498 ^ 0x90DDC3B0;
                          v495 = v499 ^ 0xE0E72D5C;
                          v762 = v502;
                          v766 = v499 ^ 0xE0E72D5C;
                          v503 = 0;
                          if ( (v474 & 7) != 0 )
                          {
                            do
                            {
                              if ( v503 >= 4 )
                              {
                                v502 = __ROL4__(v502, 8);
                                *v496 = v502;
                              }
                              else
                              {
                                v495 = __ROL4__(v495, 8);
                                *v496 = v495;
                              }
                              ++v496;
                              ++v503;
                            }
                            while ( v503 < v497 );
                            v495 = v766;
                            v502 = v762;
                          }
                          v504 = v497 - 4;
                          if ( v497 - 4 <= 0 )
                          {
                            v762 = 0;
                            v493 = 0;
                            if ( v504 < 0 )
                            {
                              v495 = (unsigned int)v495 >> (-8 * v504) << (-8 * v504);
                              v766 = v495;
                            }
                          }
                          else
                          {
                            v493 = v502 >> (8 * (4 - v504)) << (8 * (4 - v504));
                            v762 = v493;
                          }
                        }
                        v505 = v474 >> 3;
                        if ( v474 >> 3 )
                        {
                          v506 = v768;
                          v507 = v496 + 7;
                          v508 = (int)v784;
                          v509 = v494 + 2;
                          do
                          {
                            v510 = v509[1] | ((*v509 | ((*(v509 - 1) | (*(v509 - 2) << 8)) << 8)) << 8);
                            v511 = v509[5];
                            v512 = (v509[4] | ((v509[3] | (v509[2] << 8)) << 8)) << 8;
                            v509 += 8;
                            v513 = v511 | v512;
                            v514 = v513 ^ v493;
                            v515 = v510 ^ (__ROR4__(v514, 5) + 18333 * __ROL4__(-1972736996 - v514, 11)) ^ v495;
                            v516 = (47098 * (v515 ^ 0x479D)) ^ __ROR4__(v515, 1) ^ v514;
                            v517 = __ROR4__(v516, 1) ^ (27676 * __ROL4__(v516 ^ 0x8A6A, 2)) ^ v515;
                            v518 = (35434 * __ROL4__(v517 ^ 0xB7FA479D, 5) - (v517 >> 8)) ^ v516;
                            v519 = (v518 >> 1) ^ (18333 * (v518 ^ 0x8A6A)) ^ v517;
                            v520 = (v519 >> 2) ^ (47098 * __ROL4__(v519 - 18333, 5)) ^ v518;
                            v521 = (__ROL4__(v520, 14) + 27676 * __ROL4__(v520 ^ 0xB7FA, 1)) ^ v519;
                            v522 = v520 ^ (v521 - 35434) ^ 0xB7FA479D;
                            v523 = (47098 * (__ROR4__(v522, 8) - 18333)) ^ v521;
                            v524 = v523 ^ v522 ^ 0x3D902B81;
                            v525 = __ROR4__(v524, 9) ^ (27676 * __ROR4__(-1208334435 - v524, 4)) ^ v523;
                            v526 = ((v525 >> 13) + 35434 * __ROL4__(v525 ^ 0x479D, 6)) ^ v524;
                            v527 = (v526 >> 15) ^ (18333 * __ROL4__(v526 - 27676, 3)) ^ (v526 + 1972718663) ^ v525;
                            v528 = (47098 * (v527 - 27676) - (v527 >> 13)) ^ v526;
                            v529 = __ROR4__(v528, 11) ^ (27676 * __ROR4__(-1208334435 - v528, 9)) ^ v527;
                            v530 = (v529 + 1208299001) ^ v528;
                            v531 = (18333 * (v530 ^ 0xB7FA) - __ROR4__(v530, 7)) ^ v529;
                            v532 = (47098 * __ROL4__(v531 ^ 0x8A6A, 4) - __ROR4__(v531, 16)) ^ v530;
                            v533 = (__ROR4__(v532, 4) + 27676 * __ROR4__(-1208334435 - v532, 10)) ^ v531;
                            v534 = __ROR4__(v533, 9) ^ (35434 * __ROR4__(v533 + 1208334435, 4)) ^ v532;
                            v535 = (18333 * __ROL4__(v534 ^ 0x8A6A6C1C, 8) - __ROL4__(v534, 2)) ^ v533;
                            v536 = (47098 * __ROR4__(-1972736996 - v535, 11) - __ROR4__(v535, 12)) ^ v534;
                            v537 = (v536 >> 8) ^ (27676 * (v536 ^ 0xB7FA)) ^ v535;
                            v766 = v508 ^ v537;
                            v508 = v510;
                            v762 = v506 ^ v537 ^ v536 ^ 0x3D902B81;
                            v506 = v513;
                            *(v507 - 4) = v766;
                            v766 = __ROR4__(v766, 8);
                            *v507 = v762;
                            v507 += 8;
                            v762 = __ROR4__(v762, 8);
                            *(v507 - 13) = v766;
                            v766 = __ROR4__(v766, 8);
                            *(v507 - 9) = v762;
                            v762 = __ROR4__(v762, 8);
                            *(v507 - 14) = v766;
                            v766 = __ROR4__(v766, 8);
                            *(v507 - 10) = v762;
                            v762 = __ROR4__(v762, 8);
                            *(v507 - 15) = v766;
                            *(v507 - 11) = v762;
                            v495 = __ROR4__(v766, 8);
                            v493 = __ROR4__(v762, 8);
                            v766 = v495;
                            v762 = v493;
                            --v505;
                          }
                          while ( v505 );
                          v491 = dwBytes;
                          v487 = v773;
                          v474 = pcchLength;
                          v490 = v774;
                        }
                        v538 = v474 + 8;
                        *(_QWORD *)&v490[v474] = v491;
                        v829 = v490;
                        v860 = (unsigned int *)(v474 + 8);
                        v862 = &qword_180708968;
                        v864 = 8LL;
                        v868 = 160LL;
                        v866 = (unsigned int *)xmmword_1807088C0;
                        v539 = GetProcessHeap();
                        v540 = HeapAlloc(v539, 8u, 0x30uLL);
                        v6 = 0LL;
                        v541 = v540;
                        if ( v540 )
                        {
                          *v540 = v538;
                          v542 = GetProcessHeap();
                          v543 = HeapAlloc(v542, 8u, v538);
                          v6 = 0LL;
                          if ( !v543 )
                            goto LABEL_738;
                          *((_QWORD *)v541 + 1) = v543;
                          memcpy_0(v543, v490, v538);
                          v541[4] = 160;
                          v544 = GetProcessHeap();
                          v545 = HeapAlloc(v544, 8u, 0xA0uLL);
                          v6 = 0LL;
                          if ( !v545 )
                            goto LABEL_738;
                          *((_QWORD *)v541 + 3) = v545;
                          *v545 = xmmword_1807088C0[0];
                          v545[1] = xmmword_1807088C0[1];
                          v545[2] = xmmword_1807088C0[2];
                          v545[3] = xmmword_1807088C0[3];
                          v545[4] = xmmword_1807088C0[4];
                          v545[5] = xmmword_1807088C0[5];
                          v545[6] = xmmword_1807088C0[6];
                          v545[7] = xmmword_1807088C0[7];
                          v545[8] = xmmword_1807088C0[8];
                          v545[9] = xmmword_1807088C0[9];
                          v541[8] = 8;
                          v546 = GetProcessHeap();
                          v547 = HeapAlloc(v546, 8u, 8uLL);
                          v6 = 0LL;
                          if ( v547 )
                          {
                            *((_QWORD *)v541 + 5) = v547;
                            v487 = v541;
                            *v547 = qword_180708968;
                            v488 = 0;
                            v541 = 0LL;
                          }
                          else
                          {
LABEL_738:
                            v488 = -1073741801;
                          }
                          if ( v541 )
                          {
                            v548 = (void *)*((_QWORD *)v541 + 1);
                            if ( v548 )
                            {
                              v549 = GetProcessHeap();
                              HeapFree(v549, 0, v548);
                              *((_QWORD *)v541 + 1) = 0LL;
                            }
                            v550 = (void *)*((_QWORD *)v541 + 3);
                            if ( v550 )
                            {
                              v551 = GetProcessHeap();
                              HeapFree(v551, 0, v550);
                              *((_QWORD *)v541 + 3) = 0LL;
                            }
                            v552 = (void *)*((_QWORD *)v541 + 5);
                            if ( v552 )
                            {
                              v553 = GetProcessHeap();
                              HeapFree(v553, 0, v552);
                              *((_QWORD *)v541 + 5) = 0LL;
                            }
                            v554 = GetProcessHeap();
                            HeapFree(v554, 0, v541);
                            v6 = 0LL;
                          }
                        }
                        else
                        {
                          v488 = -1073741801;
                        }
                        v475 = SecuritySet[0];
                        if ( v488 >= 0 )
                        {
                          v818 = v487;
                          v487 = 0LL;
                        }
                      }
                      else
                      {
                        v488 = -1073741823;
                      }
                      v555 = v829;
                      if ( v829 )
                      {
                        v556 = GetProcessHeap();
                        HeapFree(v556, 0, v555);
                        v6 = 0LL;
                        v829 = 0LL;
                      }
                      if ( v487 )
                      {
                        v557 = (void *)v487[1];
                        if ( v557 )
                        {
                          v558 = GetProcessHeap();
                          HeapFree(v558, 0, v557);
                          v487[1] = 0LL;
                        }
                        v559 = (void *)v487[3];
                        if ( v559 )
                        {
                          v560 = GetProcessHeap();
                          HeapFree(v560, 0, v559);
                          v487[3] = 0LL;
                        }
                        v561 = (void *)v487[5];
                        if ( v561 )
                        {
                          v562 = GetProcessHeap();
                          HeapFree(v562, 0, v561);
                          v487[5] = 0LL;
                        }
                        v563 = GetProcessHeap();
                        HeapFree(v563, 0, v487);
                        v6 = 0LL;
                      }
                      v476 = (unsigned int *)v780;
                    }
                    else
                    {
                      v488 = -1073741811;
                    }
                    v486 = v488 | 0x10000000;
                    if ( v486 < 0 )
                      goto LABEL_980;
                    v564 = (const void **)v818;
                    LODWORD(dwBytes) = 4;
                    v566 = RtlUIntAdd(4LL, *(unsigned int *)v818, &dwBytes);
                    if ( v566 < 0
                      || (v566 = RtlUIntAdd((unsigned int)dwBytes, v565, &dwBytes), v566 < 0)
                      || (v566 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v564 + 4), &dwBytes), v566 < 0)
                      || (v566 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v566 < 0) )
                    {
                      v567 = v799;
                    }
                    else
                    {
                      v566 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v564 + 8), &dwBytes);
                      v567 = v799;
                      if ( v566 >= 0 )
                        v567 = dwBytes;
                      v799 = v567;
                    }
                    if ( v566 >= 0 )
                    {
                      v568 = v567;
                      v569 = GetProcessHeap();
                      v570 = HeapAlloc(v569, 8u, v568);
                      v6 = 0LL;
                      v571 = v570;
                      if ( v570 )
                      {
                        dwBytes = (SIZE_T)v570;
                        *v570 = *(_DWORD *)v564;
                        v566 = RtlULongLongAdd(v570, 4LL, &dwBytes);
                        if ( v566 >= 0 )
                        {
                          memcpy_0((void *)dwBytes, v564[1], *(unsigned int *)v564);
                          v572 = RtlULongLongAdd(dwBytes, *(unsigned int *)v564, &dwBytes);
                          v6 = 0LL;
                          v566 = v572;
                          if ( v572 >= 0 )
                          {
                            v573 = dwBytes;
                            *(_DWORD *)dwBytes = *((_DWORD *)v564 + 4);
                            v566 = RtlULongLongAdd(v573, 4LL, &dwBytes);
                            if ( v566 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v564[3], *((unsigned int *)v564 + 4));
                              v574 = RtlULongLongAdd(dwBytes, *((unsigned int *)v564 + 4), &dwBytes);
                              v6 = 0LL;
                              v566 = v574;
                              if ( v574 >= 0 )
                              {
                                v575 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v564 + 8);
                                v566 = RtlULongLongAdd(v575, 4LL, &dwBytes);
                                if ( v566 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v564[5], *((unsigned int *)v564 + 8));
                                  v576 = RtlULongLongAdd(dwBytes, *((unsigned int *)v564 + 8), &dwBytes);
                                  v6 = 0LL;
                                  v566 = v576;
                                  if ( v576 >= 0 )
                                  {
                                    v475 = v799;
                                    v769 = v571;
                                    v571 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v571 )
                        {
                          v577 = GetProcessHeap();
                          HeapFree(v577, 0, v571);
                          v6 = 0LL;
                        }
                      }
                      else
                      {
                        v566 = -1073741801;
                      }
                    }
                    v486 = v566 | 0x10000000;
                    if ( v486 < 0 )
                      goto LABEL_980;
                    v870 = v6;
                    v578 = 0;
                    v839 = (int)v6;
                    v841 = 0;
                    v872 = 0LL;
                    v801 = 8;
                    v579 = RtlUIntAdd(8LL, (unsigned int)v760, &v801);
                    v486 = v579 | 0x10000000;
                    if ( v579 >= 0 )
                    {
                      v581 = (v801 + 7) & 0xFFFFFFF8;
                      if ( v581 >= v801 )
                      {
                        v810 = (v801 + 7) & 0xFFFFFFF8;
                        v582 = RtlUIntAdd(v581, v580, &v810);
                        v583 = v806;
                        v486 = v582;
                        if ( v582 >= 0 )
                          v583 = v810;
                        v806 = v583;
                      }
                      else
                      {
                        v486 = -1073741675;
                      }
                      if ( v486 >= 0 )
                      {
                        if ( !*((_QWORD *)&v767 + 1) || (unsigned int)v767 <= 1 )
                        {
LABEL_818:
                          v486 = -1073741811;
                          goto LABEL_819;
                        }
                        v584 = (unsigned int *)*((_QWORD *)&v767 + 1);
                        dwBytes = *((_QWORD *)&v767 + 1);
                        while ( 1 )
                        {
                          v585 = *v584;
                          v486 = RtlULongLongAdd(v584, 4LL, &dwBytes);
                          if ( v486 < 0 )
                            break;
                          v486 = RtlULongLongAdd(dwBytes, v585, &dwBytes);
                          if ( v486 < 0 )
                            break;
                          v584 = (unsigned int *)dwBytes;
                          if ( v586 != -1 )
                          {
                            v486 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v486 >= 0 )
                            {
                              v588 = dwBytes;
                              v839 = v587;
                              if ( !v587 )
                                v588 = 0LL;
                              v870 = (unsigned int *)v588;
                            }
                            break;
                          }
                        }
                        if ( v486 >= 0 )
                        {
                          if ( (unsigned int)v767 > 2 )
                          {
                            v589 = (unsigned int *)*((_QWORD *)&v767 + 1);
                            dwBytes = *((_QWORD *)&v767 + 1);
                            do
                            {
                              v590 = *v589;
                              v486 = RtlULongLongAdd(v589, 4LL, &dwBytes);
                              if ( v486 < 0 )
                                goto LABEL_819;
                              v486 = RtlULongLongAdd(dwBytes, v590, &dwBytes);
                              if ( v486 < 0 )
                                goto LABEL_810;
                              v589 = (unsigned int *)dwBytes;
                            }
                            while ( (unsigned int)(v592 + 1) < 2 );
                            v486 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v486 >= 0 )
                            {
                              v594 = dwBytes;
                              v578 = v593;
                              if ( !v593 )
                                v594 = 0LL;
                              v841 = v593;
                              v872 = v594;
                            }
LABEL_810:
                            if ( v486 < 0 )
                              goto LABEL_819;
                            LODWORD(dwBytes) = 4;
                            v486 = RtlUIntAdd(4LL, v591, &dwBytes);
                            if ( v486 < 0 || (v486 = RtlUIntAdd((unsigned int)dwBytes, v595, &dwBytes), v486 < 0) )
                            {
                              v6 = 0LL;
                            }
                            else
                            {
                              v597 = RtlUIntAdd((unsigned int)dwBytes, v596, &dwBytes);
                              v6 = 0LL;
                              v486 = v597;
                              if ( v597 >= 0 )
                              {
                                v486 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                if ( v486 >= 0 )
                                {
                                  v486 = RtlUIntAdd((unsigned int)dwBytes, v578, &dwBytes);
                                  v598 = v807;
                                  if ( v486 >= 0 )
                                    v598 = dwBytes;
                                  v807 = v598;
                                  goto LABEL_825;
                                }
                              }
                            }
                            v598 = v807;
LABEL_825:
                            if ( v486 < 0 )
                              goto LABEL_980;
                            if ( v598 > 0x400000 )
                            {
                              v486 = -2147418113;
                              goto LABEL_980;
                            }
                            v770 = v598;
                            goto LABEL_820;
                          }
                          goto LABEL_818;
                        }
                      }
                    }
LABEL_819:
                    v6 = 0LL;
LABEL_820:
                    if ( v486 < 0 )
                      goto LABEL_980;
                    v599 = v770;
                    v600 = (int)v6;
                    v601 = GetProcessHeap();
                    v602 = (unsigned int *)HeapAlloc(v601, 8u, v599);
                    v6 = 0LL;
                    if ( v602 )
                    {
                      v476 = v602;
                      v780 = v602;
                    }
                    else
                    {
                      v600 = -1073741801;
                    }
                    v486 = v600 | 0x10000000;
                    if ( v486 < 0 )
                      goto LABEL_980;
                    if ( !v769 || !v476 )
                    {
                      v486 = -2147024809;
LABEL_980:
                      v719 = v761;
                      if ( v761 )
                      {
                        v720 = GetProcessHeap();
                        HeapFree(v720, 0, v719);
                        v6 = 0LL;
                      }
                      v721 = v818;
                      if ( v818 )
                      {
                        v722 = (void *)*((_QWORD *)v818 + 1);
                        if ( v722 )
                        {
                          v723 = GetProcessHeap();
                          HeapFree(v723, 0, v722);
                          v721[1] = 0LL;
                        }
                        v724 = (void *)v721[3];
                        if ( v724 )
                        {
                          v725 = GetProcessHeap();
                          HeapFree(v725, 0, v724);
                          v721[3] = 0LL;
                        }
                        v726 = (void *)v721[5];
                        if ( v726 )
                        {
                          v727 = GetProcessHeap();
                          HeapFree(v727, 0, v726);
                          v721[5] = 0LL;
                        }
                        v728 = GetProcessHeap();
                        HeapFree(v728, 0, v721);
                        v6 = 0LL;
                        v818 = 0LL;
                      }
                      v729 = v769;
                      if ( v769 )
                      {
                        v730 = GetProcessHeap();
                        HeapFree(v730, 0, v729);
                        v6 = 0LL;
                      }
                      v731 = v780;
                      if ( v780 )
                      {
                        v732 = GetProcessHeap();
                        HeapFree(v732, 0, v731);
                        v6 = 0LL;
                      }
                      v733 = v795;
                      if ( v795 )
                      {
                        v734 = (void *)*((_QWORD *)v795 + 1);
                        if ( v734 )
                        {
                          v735 = GetProcessHeap();
                          HeapFree(v735, 0, v734);
                          v733[1] = 0LL;
                        }
                        v736 = (void *)v733[3];
                        if ( v736 )
                        {
                          v737 = GetProcessHeap();
                          HeapFree(v737, 0, v736);
                          v733[3] = 0LL;
                        }
                        v738 = (void *)v733[5];
                        if ( v738 )
                        {
                          v739 = GetProcessHeap();
                          HeapFree(v739, 0, v738);
                          v733[5] = 0LL;
                        }
                        v740 = GetProcessHeap();
                        HeapFree(v740, 0, v733);
                        v6 = 0LL;
                      }
                      v741 = v793;
                      if ( v793 )
                      {
                        v742 = GetProcessHeap();
                        HeapFree(v742, 0, v741);
                        v6 = 0LL;
                      }
                      if ( v486 >= 0 )
                      {
                        if ( (_DWORD)v804 )
                        {
                          v743 = (unsigned int *)*((_QWORD *)&v804 + 1);
                          if ( *((_QWORD *)&v804 + 1) )
                          {
                            dwBytes = *((_QWORD *)&v804 + 1);
                            if ( (int)RtlULongLongAdd(*((_QWORD *)&v804 + 1), 4LL, &dwBytes) >= 0 )
                            {
                              v747 = (int *)dwBytes;
                              v886 = v746;
                              if ( !v746 )
                                v747 = (int *)v6;
                              v896 = v747;
                              if ( v746 == v744 )
                              {
                                v822 = *v747;
                                if ( v822 >= 0 && v745 > 1 )
                                {
                                  for ( dwBytes = (SIZE_T)v743;
                                        (int)RtlULongLongAdd(v743, 4LL, &dwBytes) >= 0
                                     && (int)RtlULongLongAdd(dwBytes, *v743, &dwBytes) >= 0;
                                        v743 = (unsigned int *)dwBytes )
                                  {
                                    if ( v748 != -1 )
                                    {
                                      if ( (int)RtlULongLongAdd(dwBytes, 4LL, &dwBytes) >= 0 )
                                      {
                                        v750 = (_QWORD *)dwBytes;
                                        v856 = v749;
                                        if ( !v749 )
                                          v750 = v6;
                                        v897 = v750;
                                        if ( v749 == 8 )
                                          v898 = *v750;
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
                      v428 = v758;
                      v429 = v779;
                      goto LABEL_1025;
                    }
                    v888[0] = v769;
                    v890 = v770;
                    v889 = v475;
                    v888[1] = v476;
                    v891 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v603 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v604 = ((__int64 (__fastcall *)(__int64, _QWORD *))v603)(134LL, v888);
                      v605 = v770;
                      v6 = 0LL;
                      v486 = v604 | 0x10000000;
                      if ( v604 >= 0 )
                        v605 = v890;
                      v770 = v605;
                    }
                    else
                    {
                      v606 = GetLastError();
                      v6 = 0LL;
                      v486 = v606;
                      if ( v606 > 0 )
                        v486 = (unsigned __int16)v606 | 0x80070000;
                      if ( v486 >= 0 )
                        v486 = -2147467259;
                      v605 = v770;
                    }
                    if ( v486 == -805306333 )
                    {
                      v486 = -2147024774;
                      goto LABEL_980;
                    }
                    if ( v486 < 0 )
                      goto LABEL_980;
                    v607 = 0LL;
                    if ( (unsigned int)v605 < 4 )
                      goto LABEL_867;
                    v608 = *v476;
                    v609 = v476 + 1;
                    if ( v476 + 1 >= v476 )
                    {
                      if ( (int)v605 - 4 < (unsigned int)v608 )
                        goto LABEL_867;
                      v610 = (unsigned int *)((char *)v609 + v608);
                      v774 = (char *)v609 + v608;
                      if ( (unsigned int *)((char *)v609 + v608) >= v609 && (unsigned int)v608 < 0xFFFFFFFC )
                      {
                        if ( (unsigned int)(v605 - (v608 + 4)) < 4 )
                          goto LABEL_867;
                        v611 = *v610;
                        v612 = v610 + 1;
                        if ( v610 + 1 >= v610 )
                        {
                          v613 = v608 + 8;
                          if ( (int)v608 + 8 >= (unsigned int)(v608 + 4) )
                          {
                            if ( (unsigned int)v605 - v613 < (unsigned int)v611 )
                              goto LABEL_867;
                            v614 = (unsigned int *)((char *)v612 + v611);
                            if ( (unsigned int *)((char *)v612 + v611) >= v612 )
                            {
                              v615 = v611 + v613;
                              if ( (unsigned int)v611 + v613 >= v613 )
                              {
                                if ( (unsigned int)v605 - v615 < 4 )
                                  goto LABEL_867;
                                v616 = *v614;
                                pcchLength = (size_t)(v614 + 1);
                                if ( v614 + 1 >= v614 )
                                {
                                  v617 = v615 + 4;
                                  if ( v615 + 4 >= v615 )
                                  {
                                    if ( (unsigned int)v605 - v617 < (unsigned int)v616 )
                                      goto LABEL_867;
                                    if ( (unsigned int)v616 + v617 >= v617 )
                                    {
                                      if ( (_DWORD)v605 == (_DWORD)v616 + v617
                                        && (unsigned int)(v608 + v616 + v611) + 12LL == (unsigned int)v605 )
                                      {
                                        v618 = GetProcessHeap();
                                        v619 = HeapAlloc(v618, 8u, 0x30uLL);
                                        v6 = 0LL;
                                        v620 = v619;
                                        if ( !v619 )
                                        {
                                          v621 = -1073741801;
LABEL_890:
                                          if ( v621 >= 0 )
                                          {
                                            v795 = v607;
                                            v607 = 0LL;
                                          }
                                          if ( v607 )
                                          {
                                            v637 = (void *)v607[1];
                                            if ( v637 )
                                            {
                                              v638 = GetProcessHeap();
                                              HeapFree(v638, 0, v637);
                                              v607[1] = 0LL;
                                            }
                                            v639 = (void *)v607[3];
                                            if ( v639 )
                                            {
                                              v640 = GetProcessHeap();
                                              HeapFree(v640, 0, v639);
                                              v607[3] = 0LL;
                                            }
                                            v641 = (void *)v607[5];
                                            if ( v641 )
                                            {
                                              v642 = GetProcessHeap();
                                              HeapFree(v642, 0, v641);
                                              v607[5] = 0LL;
                                            }
                                            v643 = GetProcessHeap();
                                            HeapFree(v643, 0, v607);
                                            v6 = 0LL;
                                          }
LABEL_901:
                                          v486 = v621 | 0x10000000;
                                          if ( v486 < 0 )
                                            goto LABEL_980;
                                          v644 = 0LL;
                                          v802 = 0LL;
                                          v645 = 0;
                                          v850 = 0LL;
                                          LODWORD(v760) = 0;
                                          if ( !v795
                                            || (v646 = (unsigned __int8 *)*((_QWORD *)v795 + 1), (v784 = v646) == 0LL)
                                            || !*(_DWORD *)v795 )
                                          {
                                            v645 = -1073741811;
                                            goto LABEL_943;
                                          }
                                          v647 = *(unsigned int *)v795;
                                          SecuritySet[0] = 0;
                                          if ( !v647 )
                                            goto LABEL_940;
                                          v648 = v647 - 8;
                                          v773 = (void *)v648;
                                          v649 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v648, v605);
                                          v6 = 0LL;
                                          pcchLength = (size_t)v649;
                                          v651 = v649;
                                          if ( !v649 )
                                          {
                                            v644 = v802;
                                            goto LABEL_940;
                                          }
                                          v763 = 0;
                                          v652 = 0;
                                          v653 = v646;
                                          LOBYTE(dwBytes) = 0;
                                          v654 = v651;
                                          v655 = 0;
                                          v656 = v648 & 7;
                                          if ( (v648 & 7) != 0 )
                                          {
                                            v901 = -1;
                                            v657 = 0;
                                            v800 = 0;
                                            v658 = 56;
                                            do
                                            {
                                              v659 = *v653;
                                              if ( (int)v6 >= 4 )
                                                v657 |= v659 << v658;
                                              else
                                                v655 |= v659 << (v658 - 32);
                                              ++v653;
                                              LODWORD(v6) = (_DWORD)v6 + 1;
                                              v658 -= 8;
                                            }
                                            while ( (int)v6 < v656 );
                                            v800 = v657;
                                            v660 = v657 ^ 0xEDC2E29B;
                                            v6 = 0LL;
                                            v901 = v660;
                                            v661 = v655 ^ 0x9612A092;
                                            v662 = 0;
                                            v763 = v655 ^ 0x9612A092;
                                            if ( (v648 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v662 >= 4 )
                                                {
                                                  v660 = __ROL4__(v660, 8);
                                                  *(_BYTE *)v654 = v660;
                                                }
                                                else
                                                {
                                                  v661 = __ROL4__(v661, 8);
                                                  *(_BYTE *)v654 = v661;
                                                }
                                                v654 = (DirectUI *)((char *)v654 + 1);
                                                ++v662;
                                              }
                                              while ( v662 < v656 );
                                              v661 = v763;
                                              v660 = v901;
                                            }
                                            v650 = (unsigned int)(v656 - 4);
                                            if ( v656 - 4 <= 0 )
                                            {
                                              v663 = 0;
                                              v901 = 0;
                                              if ( (v650 & 0x80000000) != 0LL )
                                              {
                                                v650 = (unsigned int)(-8 * v650);
                                                v661 = v661 >> v650 << v650;
                                                v763 = v661;
                                              }
LABEL_926:
                                              v664 = v648 >> 3;
                                              if ( v648 >> 3 )
                                              {
                                                v665 = v800;
                                                v666 = (char *)v654 + 7;
                                                v667 = v653 + 2;
                                                v668 = v664;
                                                do
                                                {
                                                  v669 = *(v667 - 1) | (*(v667 - 2) << 8);
                                                  v670 = v667[2] << 8;
                                                  v671 = *v667;
                                                  v667 += 8;
                                                  v672 = *(v667 - 7) | ((v671 | (v669 << 8)) << 8);
                                                  v673 = v672 ^ v661;
                                                  v674 = *(v667 - 3) | ((*(v667 - 4) | ((*(v667 - 5) | v670) << 8)) << 8);
                                                  v675 = v673 ^ v674 ^ v663 ^ 0xA1FA10AF;
                                                  v676 = (__ROL4__(v675, 10) + 3869 * __ROL4__(v675 + 1510006862, 5)) ^ v673;
                                                  v677 = (42495 * __ROR4__(v676 + 67440413, 9) - __ROL4__(v676, 2)) ^ v675;
                                                  v678 = (8114 * (v677 - 3869) - (v677 >> 13)) ^ v676;
                                                  v679 = (1029 * __ROL4__(v678 ^ 0xA5FF, 6) - __ROL4__(v678, 2)) ^ v677;
                                                  v680 = (67440413 - (v679 ^ 0xA5FF1FB2)) ^ v678;
                                                  v681 = (42495 * (v680 ^ 0xF1D)) ^ __ROR4__(v680, 6) ^ v679;
                                                  v682 = (__ROL4__(v681, 2) + 8114 * __ROR4__(v681 + 67440413, 15)) ^ v680;
                                                  v683 = (1029 * __ROR4__(v682 + 1510006862, 14) - __ROL4__(v682, 8)) ^ v681;
                                                  v684 = __ROR4__(v683, 10) ^ (3869 * __ROR4__(v683 ^ 0xA5FF1FB2, 12)) ^ v682;
                                                  v685 = (v684 >> 10) ^ (42495 * (v684 ^ 0x405)) ^ v683;
                                                  v686 = (1029 * (__ROR4__(~v685, 5) + 8114)) ^ v684;
                                                  v687 = v686 ^ v685 ^ 0xA1FA10AF;
                                                  v688 = (__ROR4__(v687, 16) + 3869 * __ROL4__(v687 - 1510006862, 13)) ^ v686;
                                                  v689 = (42495 * __ROR4__(v688 - 67440413, 6) - __ROR4__(v688, 4)) ^ v687;
                                                  v690 = (8114 * __ROR4__(67440413 - v689, 8) - __ROR4__(v689, 10)) ^ v688;
                                                  v691 = (1029 * (v690 ^ 0x1FB2) + __ROR4__(v690, 11)) ^ v689;
                                                  v692 = v690 ^ (v691 - 3869) ^ 0xA5FF1FB2;
                                                  v693 = (42495 * (v690 ^ (v691 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v692, 7) ^ v691;
                                                  v694 = ((v693 >> 5) + 8114 * (v693 ^ 0xA5FF)) ^ v692;
                                                  v695 = (1029 * (v694 ^ 0xF1D) - __ROR4__(v694, 11)) ^ v693;
                                                  v696 = (__ROL4__(v695, 2) + 3869 * __ROR4__(v695 + 1510006862, 9)) ^ v694;
                                                  v697 = (v696 >> 14) ^ (42495 * (v696 ^ 0xF1D)) ^ v695;
                                                  v901 = v665 ^ v697;
                                                  v665 = v674;
                                                  v650 = v655 ^ (8114 * __ROL4__(v697 ^ 0x4050F1D, 5) - (v697 >> 2));
                                                  v655 = v672;
                                                  v763 = v650 ^ v696;
                                                  *(v666 - 4) = v650 ^ v696;
                                                  v763 = __ROR4__(v763, 8);
                                                  *v666 = v901;
                                                  v666 += 8;
                                                  v901 = __ROR4__(v901, 8);
                                                  *(v666 - 13) = v763;
                                                  v763 = __ROR4__(v763, 8);
                                                  *(v666 - 9) = v901;
                                                  v901 = __ROR4__(v901, 8);
                                                  *(v666 - 14) = v763;
                                                  v763 = __ROR4__(v763, 8);
                                                  *(v666 - 10) = v901;
                                                  v901 = __ROR4__(v901, 8);
                                                  *(v666 - 15) = v763;
                                                  *(v666 - 11) = v901;
                                                  v661 = __ROR4__(v763, 8);
                                                  v663 = __ROR4__(v901, 8);
                                                  v763 = v661;
                                                  v901 = v663;
                                                  --v668;
                                                }
                                                while ( v668 );
                                                v652 = dwBytes;
                                                v6 = 0LL;
                                                v645 = (int)v760;
                                                v648 = (unsigned __int64)v773;
                                                v651 = (DirectUI *)pcchLength;
                                              }
                                              for ( k = 0LL; k < v648; ++k )
                                                v652 ^= *((_BYTE *)v651 + k);
                                              if ( v652 == *(_QWORD *)&v784[v648] )
                                              {
                                                v699 = SecuritySet[0];
                                                v644 = v651;
                                                v802 = v651;
                                                v651 = 0LL;
                                                v850 = v648;
                                              }
                                              else
                                              {
                                                v644 = v802;
                                                v699 = -1073425151;
                                              }
                                              if ( v651 )
                                              {
                                                DirectUI::HFree(v651, (void *)v650);
                                                v644 = v802;
                                                v6 = 0LL;
                                              }
                                              if ( v699 >= 0 )
                                              {
                                                v793 = v644;
                                                v644 = 0LL;
                                                v802 = 0LL;
                                                v783 = v850;
                                                goto LABEL_941;
                                              }
LABEL_940:
                                              v645 = -1073741823;
LABEL_941:
                                              if ( v644 )
                                              {
                                                v700 = GetProcessHeap();
                                                HeapFree(v700, 0, v644);
                                                v6 = 0LL;
                                                v802 = 0LL;
                                              }
LABEL_943:
                                              v486 = v645 | 0x10000000;
                                              if ( v486 < 0 )
                                                goto LABEL_980;
                                              *(_QWORD *)SecuritySet = v793;
                                              LODWORD(dwBytes) = 0;
                                              if ( v783 >= 4 )
                                              {
                                                LODWORD(v760) = *(_DWORD *)v793;
                                                v702 = RtlULongLongAdd(v793, 4LL, SecuritySet);
                                                if ( v702 < 0 )
                                                  goto LABEL_979;
                                                v702 = RtlUIntAdd(0LL, v701, &dwBytes);
                                                if ( v702 < 0 )
                                                  goto LABEL_979;
                                                if ( v783 - (unsigned int)dwBytes >= (unsigned int)v703 )
                                                {
                                                  v704 = (unsigned int)**(_DWORD **)SecuritySet;
                                                  v702 = RtlULongLongAdd(*(_QWORD *)SecuritySet, v703, SecuritySet);
                                                  if ( v702 < 0 )
                                                    goto LABEL_979;
                                                  v702 = RtlUIntAdd((unsigned int)dwBytes, v705, &dwBytes);
                                                  if ( v702 < 0 )
                                                    goto LABEL_979;
                                                  if ( v783 - (unsigned int)dwBytes >= (unsigned int)v704 )
                                                  {
                                                    v702 = RtlUIntAdd(
                                                             (unsigned int)dwBytes,
                                                             (unsigned int)v704,
                                                             &dwBytes);
                                                    if ( v702 < 0 )
                                                      goto LABEL_979;
                                                    v707 = *(const void **)SecuritySet;
                                                    if ( v706 + (unsigned __int64)v783 >= *(_QWORD *)SecuritySet + v704
                                                      && v783 + v706 - *(_QWORD *)SecuritySet - v704 < 8 )
                                                    {
                                                      v708 = v6;
                                                      v702 = (int)v6;
                                                      v709 = (unsigned int)v6;
                                                      if ( !*(_QWORD *)SecuritySet )
                                                      {
LABEL_967:
                                                        if ( (_DWORD)v704 )
                                                        {
                                                          v717 = GetProcessHeap();
                                                          v718 = (unsigned int *)HeapAlloc(v717, 8u, v704);
                                                          v6 = 0LL;
                                                          v708 = v718;
                                                          if ( !v718 )
                                                          {
                                                            v702 = -1073741801;
                                                            goto LABEL_976;
                                                          }
                                                          v702 = 0;
                                                        }
                                                        if ( v707 )
                                                        {
                                                          memcpy_0(v708, v707, v704);
                                                          v6 = 0LL;
                                                        }
                                                        *((_QWORD *)&v804 + 1) = v708;
                                                        *(_QWORD *)&v804 = __PAIR64__(v704, v709);
LABEL_976:
                                                        if ( v702 < 0 || (_DWORD)v760 == (_DWORD)v804 )
                                                          goto LABEL_979;
                                                        goto LABEL_978;
                                                      }
                                                      v702 = RtlULongLongAdd(
                                                               *(_QWORD *)SecuritySet,
                                                               (unsigned int)v704,
                                                               &dwBytes);
                                                      if ( v702 < 0 )
                                                        goto LABEL_976;
                                                      v711 = dwBytes;
                                                      if ( (unsigned __int64)v707 < dwBytes )
                                                      {
                                                        while ( 1 )
                                                        {
                                                          v702 = RtlULongLongAdd(v710, 4LL, &v774);
                                                          if ( v702 < 0 )
                                                            break;
                                                          if ( (unsigned __int64)v774 > v713 )
                                                            goto LABEL_970;
                                                          v714 = RtlUIntAdd(4LL, *v712, &dwBytes);
                                                          v702 = v714;
                                                          if ( v714 >= 0 )
                                                            v716 = dwBytes;
                                                          v843 = v716;
                                                          if ( v714 < 0 )
                                                            break;
                                                          v702 = RtlULongLongAdd(v715, v716, &v773);
                                                          if ( v702 < 0 )
                                                            break;
                                                          v710 = v773;
                                                          if ( (unsigned __int64)v773 > v711 )
                                                            goto LABEL_970;
                                                          ++v709;
                                                          if ( (unsigned __int64)v773 >= v711 )
                                                            goto LABEL_965;
                                                        }
                                                        v6 = 0LL;
                                                        goto LABEL_976;
                                                      }
LABEL_965:
                                                      if ( v710 == (void *)v711 )
                                                      {
                                                        v6 = 0LL;
                                                        goto LABEL_967;
                                                      }
LABEL_970:
                                                      v702 = -1073741811;
                                                      v6 = 0LL;
LABEL_979:
                                                      v486 = v702 | 0x10000000;
                                                      goto LABEL_980;
                                                    }
                                                  }
                                                }
                                              }
LABEL_978:
                                              v702 = -1073741762;
                                              goto LABEL_979;
                                            }
                                            v663 = v660 >> (8 * (4 - (v656 - 4))) << (8 * (4 - (v656 - 4)));
                                          }
                                          else
                                          {
                                            v663 = 0;
                                            v661 = 0;
                                          }
                                          v901 = v663;
                                          goto LABEL_926;
                                        }
                                        v621 = 0;
                                        if ( v780 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v619 = 0;
                                          v619[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v619 = v608;
                                          v622 = GetProcessHeap();
                                          v623 = HeapAlloc(v622, 8u, v608);
                                          v6 = 0LL;
                                          if ( !v623 )
                                            goto LABEL_871;
                                          v620[1] = v623;
                                          memcpy_0(v623, (char *)v780 + 4, v608);
                                          v6 = 0LL;
                                        }
                                        v624 = v774 + 4;
                                        if ( v774 == (char *)-4LL )
                                        {
                                          *((_DWORD *)v620 + 4) = 0;
                                          v620[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v620 + 4) = v611;
                                          v625 = GetProcessHeap();
                                          v626 = HeapAlloc(v625, 8u, v611);
                                          v6 = 0LL;
                                          if ( !v626 )
                                            goto LABEL_871;
                                          v620[3] = v626;
                                          v621 = 0;
                                          memcpy_0(v626, v624, v611);
                                          v6 = 0LL;
                                        }
                                        v627 = (const void *)pcchLength;
                                        if ( !pcchLength )
                                        {
                                          *((_DWORD *)v620 + 8) = 0;
                                          v620[5] = 0LL;
                                          goto LABEL_881;
                                        }
                                        *((_DWORD *)v620 + 8) = v616;
                                        v628 = GetProcessHeap();
                                        v629 = HeapAlloc(v628, 8u, v616);
                                        v6 = 0LL;
                                        if ( v629 )
                                        {
                                          v620[5] = v629;
                                          v621 = 0;
                                          memcpy_0(v629, v627, v616);
                                          v6 = 0LL;
LABEL_881:
                                          v607 = v620;
                                          v620 = 0LL;
LABEL_882:
                                          if ( v620 )
                                          {
                                            v630 = (void *)v620[1];
                                            if ( v630 )
                                            {
                                              v631 = GetProcessHeap();
                                              HeapFree(v631, 0, v630);
                                              v620[1] = 0LL;
                                            }
                                            v632 = (void *)v620[3];
                                            if ( v632 )
                                            {
                                              v633 = GetProcessHeap();
                                              HeapFree(v633, 0, v632);
                                              v620[3] = 0LL;
                                            }
                                            v634 = (void *)v620[5];
                                            if ( v634 )
                                            {
                                              v635 = GetProcessHeap();
                                              HeapFree(v635, 0, v634);
                                              v620[5] = 0LL;
                                            }
                                            v636 = GetProcessHeap();
                                            HeapFree(v636, 0, v620);
                                            v6 = 0LL;
                                          }
                                          goto LABEL_890;
                                        }
LABEL_871:
                                        v621 = -1073741801;
                                        goto LABEL_882;
                                      }
LABEL_867:
                                      v621 = -1073741762;
                                      goto LABEL_901;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v621 = -1073741675;
                    goto LABEL_901;
                  }
                }
              }
              goto LABEL_1024;
            }
          }
          goto LABEL_1024;
        }
        v465 = (unsigned int *)*((_QWORD *)&v767 + 1);
        v769 = (LPVOID)*((_QWORD *)&v767 + 1);
        if ( (unsigned int)v767 > (unsigned int)v6 )
        {
          while ( (int)RtlUIntAdd(4LL, *v465, &dwBytes) >= 0 )
          {
            v835 = dwBytes;
            if ( (int)RtlULongLongAdd(v466, (unsigned int)dwBytes, &v769) < 0 )
              break;
            v465 = (unsigned int *)v769;
            if ( v467 + 1 >= (unsigned int)v767 )
              goto LABEL_686;
          }
          goto LABEL_1024;
        }
LABEL_686:
        v468 = RtlULongLongAdd(v465, 4LL, &v775);
        if ( v468 >= 0 && (unsigned __int64)(v469 + 3) <= *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
        {
          v470 = v775;
          *v469 = 8;
          *v470 = v848;
          LODWORD(v767) = v767 + 1;
          goto LABEL_690;
        }
LABEL_1024:
        v428 = v432;
        goto LABEL_1025;
      }
      v459 = (unsigned int *)*((_QWORD *)&v767 + 1);
      v769 = (LPVOID)*((_QWORD *)&v767 + 1);
      if ( (unsigned int)v767 > (unsigned int)v6 )
      {
        while ( (int)RtlUIntAdd(4LL, *v459, &dwBytes) >= 0 )
        {
          v827 = dwBytes;
          if ( (int)RtlULongLongAdd(v460, (unsigned int)dwBytes, &v769) < 0 )
            break;
          v459 = (unsigned int *)v769;
          if ( v461 + 1 >= (unsigned int)v767 )
            goto LABEL_672;
        }
        goto LABEL_1024;
      }
LABEL_672:
      v462 = RtlULongLongAdd(v459, 4LL, &v775);
      if ( v462 < 0 || (unsigned __int64)v463 + v437 + 4 > *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
        goto LABEL_1024;
      v464 = v775;
      *v463 = v437;
      memcpy_0(v464, v436, v437);
      LODWORD(v767) = v767 + 1;
      v6 = 0LL;
    }
    else
    {
      v462 = -1073741811;
    }
    if ( v462 < 0 )
      goto LABEL_1024;
    goto LABEL_677;
  }
  v1 = 2;
LABEL_1034:
  v373 = dwBytes;
LABEL_451:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v779);
  if ( v15 < 0 )
  {
    switch ( v15 )
    {
      case -805306316:
        v15 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v15 = -1073418201;
        break;
      case -805306306:
        v15 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_460;
    }
    v374 = v15;
    goto LABEL_454;
  }
  if ( v373 != 4 )
  {
LABEL_460:
    v374 = -1073418210;
    goto LABEL_454;
  }
  v374 = v833;
  v838 = *v831;
LABEL_454:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v831);
  if ( v374 == -1073418201 || v374 == -1073425663 || v374 <= -1073425150 && v374 > -1073425152 )
  {
    v374 = 0;
    goto LABEL_1048;
  }
  v1 = 1;
  if ( v374 >= 0 )
  {
    if ( v838 == 1 )
      return 1;
    return v838 == 2;
  }
  if ( v374 != -1073418222 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v374);
LABEL_1048:
    if ( v374 >= 0 )
      return v1 == 0;
  }
  return 0;
}
