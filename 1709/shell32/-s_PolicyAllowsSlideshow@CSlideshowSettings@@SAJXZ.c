/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800B3F28
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800B69EC (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1804C4374 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180047B10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180047B30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180047B50 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180064C70 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B33E4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B3408 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r14d
  HLOCAL v1; // rax
  void *v2; // r12
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  unsigned __int8 *v6; // r10
  void *v7; // r15
  size_t v8; // rsi
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r12d
  int v13; // eax
  int v14; // r10d
  int v15; // edi
  int v16; // eax
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  int v36; // r9d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  int v40; // r9d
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
  int v101; // eax
  int v102; // r9d
  int v103; // eax
  int v104; // r9d
  int v105; // eax
  int v106; // r9d
  int v107; // eax
  int v108; // r9d
  int v109; // eax
  unsigned __int8 *v110; // rbx
  unsigned int v111; // r15d
  unsigned __int8 *v112; // r13
  int v113; // r12d
  int v114; // edi
  unsigned int v115; // eax
  unsigned int v116; // ebx
  HANDLE v117; // rax
  char *v118; // rax
  char *v119; // rbx
  __int64 v120; // rdx
  SIZE_T v121; // rcx
  _QWORD *v122; // rsi
  unsigned __int64 v123; // rdi
  _BYTE *v124; // rax
  _BYTE *v125; // r13
  unsigned __int8 v126; // al
  unsigned __int64 i; // rcx
  unsigned __int8 *v128; // r11
  int v129; // ebx
  unsigned int v130; // edx
  _BYTE *v131; // r15
  int v132; // r8d
  unsigned __int64 v133; // r12
  int v134; // esi
  unsigned __int8 *v135; // rdi
  int v136; // r13d
  _BYTE *v137; // r15
  int v138; // r11d
  int v139; // r10d
  int v140; // ecx
  int v141; // r11d
  int v142; // r10d
  int v143; // ebx
  unsigned int v144; // r9d
  int v145; // ebx
  int v146; // r9d
  int v147; // ebx
  unsigned int v148; // r9d
  int v149; // ebx
  int v150; // r9d
  int v151; // ebx
  int v152; // r9d
  int v153; // ebx
  int v154; // r9d
  unsigned int v155; // ebx
  unsigned int v156; // r9d
  int v157; // ebx
  int v158; // r9d
  int v159; // ebx
  int v160; // r9d
  int v161; // ebx
  int v162; // r9d
  int v163; // ebx
  int v164; // r9d
  unsigned int v165; // ebx
  int v166; // ecx
  int v167; // ecx
  unsigned int v168; // edi
  HANDLE v169; // rax
  _DWORD *v170; // rax
  _DWORD *v171; // rbx
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  int v178; // edi
  void *v179; // rbx
  HANDLE v180; // rax
  const void **v181; // rsi
  int v182; // edi
  unsigned int v183; // eax
  unsigned int v184; // ebx
  HANDLE v185; // rax
  unsigned __int8 *v186; // rax
  unsigned __int8 *v187; // rbx
  int v188; // eax
  SIZE_T v189; // rcx
  int v190; // eax
  SIZE_T v191; // rcx
  int v192; // eax
  int v193; // ebx
  int v194; // eax
  int v195; // ecx
  unsigned int v196; // eax
  int v197; // eax
  unsigned int v198; // r9d
  unsigned int *v199; // rcx
  unsigned int v200; // esi
  int v201; // r10d
  int v202; // r10d
  SIZE_T v203; // rax
  unsigned int *v204; // rcx
  unsigned int v205; // esi
  int v206; // r9d
  int v207; // r10d
  int v208; // r10d
  SIZE_T v209; // rax
  bool v210; // zf
  int v211; // r11d
  unsigned int v212; // eax
  unsigned int v213; // ebx
  HANDLE v214; // rax
  unsigned int *v215; // rax
  unsigned int *v216; // rbx
  FARPROC ProcAddress; // rax
  int v218; // eax
  unsigned int v219; // edx
  __int64 v220; // r13
  unsigned __int64 v221; // rsi
  signed int v222; // edi
  unsigned __int64 v223; // r8
  unsigned int v224; // ecx
  unsigned int v225; // r10d
  unsigned __int64 v226; // r15
  unsigned int v227; // eax
  unsigned int v228; // r8d
  unsigned __int64 v229; // rcx
  unsigned __int64 v230; // rax
  unsigned int v231; // eax
  unsigned int v232; // r9d
  SIZE_T v233; // r12
  SIZE_T v234; // r8
  unsigned int v235; // eax
  unsigned int v236; // ecx
  unsigned int v237; // eax
  int v238; // r8d
  HANDLE v239; // rax
  _QWORD *v240; // rax
  size_t v241; // rbx
  HANDLE v242; // rax
  void *v243; // rax
  HANDLE v244; // rax
  size_t v245; // rdi
  void *v246; // rax
  const void *v247; // rdi
  HANDLE v248; // rax
  void *v249; // rax
  _DWORD *v250; // rsi
  _QWORD *v251; // rbx
  DirectUI *v252; // rbx
  unsigned __int8 *v253; // rdi
  __int64 v254; // rsi
  SIZE_T v255; // rsi
  DirectUI *v256; // rax
  DirectUI *v257; // r15
  unsigned __int8 v258; // al
  unsigned __int8 *v259; // r11
  DirectUI *v260; // rbx
  unsigned int v261; // edi
  int v262; // r8d
  int v263; // r13d
  unsigned __int64 v264; // rdx
  SIZE_T v265; // r12
  int v266; // eax
  _BYTE *v267; // r15
  unsigned __int8 *v268; // rsi
  int v269; // ebx
  int v270; // r11d
  int v271; // ecx
  int v272; // ebx
  int v273; // edi
  int v274; // r11d
  unsigned int v275; // r9d
  int v276; // edi
  unsigned int v277; // r9d
  int v278; // edi
  int v279; // r9d
  unsigned int v280; // edi
  int v281; // r9d
  int v282; // edi
  int v283; // r9d
  unsigned int v284; // edi
  int v285; // r9d
  int v286; // edi
  unsigned int v287; // r10d
  int v288; // edi
  int v289; // r10d
  int v290; // edi
  int v291; // r10d
  unsigned int v292; // r8d
  int v293; // r10d
  int v294; // r8d
  int v295; // r10d
  unsigned int v296; // r8d
  int v297; // r10d
  int v298; // edx
  SIZE_T j; // rcx
  int v300; // edi
  int v301; // edx
  int v302; // edi
  __int64 v303; // rdx
  unsigned int v304; // r11d
  SIZE_T v305; // r15
  int v306; // edx
  __int64 v307; // r9
  void *v308; // r10
  void *v309; // rbx
  void *v310; // r12
  unsigned int v311; // r13d
  SIZE_T v312; // r9
  SIZE_T v313; // r11
  int *v314; // r9
  SIZE_T v315; // r11
  int v316; // eax
  unsigned __int64 v317; // r9
  unsigned int v318; // r10d
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  _QWORD *v322; // rsi
  void *v323; // rbx
  HANDLE v324; // rax
  void *v325; // rbx
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  HANDLE v329; // rax
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  _QWORD *v334; // rsi
  void *v335; // rbx
  HANDLE v336; // rax
  void *v337; // rbx
  HANDLE v338; // rax
  void *v339; // rbx
  HANDLE v340; // rax
  HANDLE v341; // rax
  void *v342; // rbx
  HANDLE v343; // rax
  int v344; // r9d
  int *v345; // rax
  unsigned __int64 v346; // rcx
  unsigned int v347; // r10d
  int v348; // eax
  int v349; // r9d
  int v350; // r9d
  _QWORD *v351; // rax
  unsigned __int64 v352; // rcx
  unsigned int v353; // r10d
  int v354; // eax
  int v355; // r9d
  int v356; // r9d
  _DWORD *v357; // rax
  unsigned __int64 v358; // rcx
  unsigned int v359; // r10d
  int v360; // r9d
  int v361; // r10d
  const void *v362; // rbx
  unsigned __int64 v363; // rcx
  unsigned int v364; // r11d
  int v365; // r9d
  int v366; // r9d
  _DWORD *v367; // rax
  unsigned int *v368; // rcx
  unsigned int v369; // esi
  unsigned int v370; // r10d
  unsigned int v371; // r11d
  int v372; // r9d
  int v373; // r9d
  _DWORD *v374; // rax
  int v375; // ecx
  void *v376; // rbx
  HANDLE v377; // rax
  void *v378; // rbx
  HANDLE v379; // rax
  HANDLE v380; // rax
  HANDLE v381; // rax
  int v382; // ebx
  int v384; // eax
  int v385; // edx
  int v386; // eax
  int v387; // edx
  int v388; // eax
  int v389; // eax
  int v390; // edx
  int v391; // r10d
  int v392; // eax
  int v393; // edx
  int v394; // eax
  int v395; // edx
  HANDLE v396; // rax
  int v397; // ebx
  int v398; // r12d
  char v399; // r9
  int v400; // edx
  unsigned int v401; // ebx
  int v402; // ecx
  int v403; // r8d
  void *v404; // r15
  HANDLE v405; // rax
  void *v406; // r15
  HANDLE v407; // rax
  void *v408; // r15
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  HANDLE v417; // rax
  HANDLE v418; // rax
  signed int LastError; // eax
  void *v420; // rsi
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  void *v431; // rsi
  HANDLE v432; // rax
  HANDLE v433; // rax
  char v434; // r9
  int v435; // edx
  unsigned int v436; // edx
  int v437; // ecx
  int v438; // r8d
  HANDLE v439; // rax
  void *v440; // r15
  unsigned __int8 *v441; // rsi
  HANDLE v442; // rax
  void *v443; // rax
  void *v444; // r12
  size_t v445; // rsi
  HANDLE v446; // rax
  unsigned __int8 *v447; // rax
  unsigned __int8 *v448; // r13
  unsigned int v449; // r15d
  unsigned int v450; // r11d
  int v451; // eax
  unsigned int v452; // r11d
  int v453; // r9d
  int v454; // eax
  unsigned int v455; // r11d
  int v456; // r9d
  int v457; // eax
  int v458; // r9d
  unsigned int v459; // ebx
  HANDLE v460; // rax
  void *v461; // rax
  unsigned int *v462; // r9
  unsigned int v463; // r11d
  _DWORD *v464; // rcx
  int v465; // r9d
  int *v466; // r10
  unsigned __int64 v467; // r10
  int v468; // eax
  unsigned int v469; // r9d
  int v470; // r11d
  int v471; // ebx
  _DWORD *v472; // r10
  void *v473; // rcx
  unsigned int v474; // r11d
  int *v475; // r10
  unsigned __int64 v476; // r10
  int v477; // eax
  unsigned int v478; // r9d
  int v479; // r11d
  int v480; // ebx
  unsigned int *v481; // r10
  void *v482; // rcx
  unsigned int v483; // r11d
  int *v484; // r10
  unsigned __int64 v485; // r10
  int v486; // eax
  unsigned int v487; // r9d
  int v488; // r11d
  _DWORD *v489; // r10
  _QWORD *v490; // rax
  unsigned int v491; // ecx
  unsigned int v492; // r9d
  unsigned int v493; // r12d
  _DWORD *v494; // r13
  _QWORD *v495; // r15
  int v496; // ebx
  LPVOID v497; // r9
  unsigned int v498; // eax
  unsigned int v499; // ebx
  HANDLE v500; // rax
  char *v501; // rax
  char *v502; // rsi
  __int64 v503; // rdx
  SIZE_T v504; // rcx
  HANDLE v505; // rax
  int v506; // ebx
  _QWORD *v507; // r15
  int v508; // ebx
  SIZE_T v509; // rsi
  void *v510; // rax
  _BYTE *v511; // rdx
  unsigned __int8 *v512; // r13
  unsigned __int8 v513; // al
  unsigned __int64 k; // rcx
  int v515; // ebx
  _BYTE *v516; // r11
  unsigned int v517; // edx
  int v518; // r8d
  int v519; // ebx
  int v520; // r12d
  char v521; // r9
  int v522; // edx
  unsigned int v523; // ebx
  int v524; // ecx
  int v525; // r8d
  SIZE_T v526; // r12
  int v527; // r15d
  _BYTE *v528; // rax
  int v529; // esi
  unsigned __int8 *v530; // r13
  int v531; // r11d
  int v532; // r10d
  int v533; // ecx
  int v534; // r11d
  int v535; // r10d
  int v536; // ebx
  unsigned int v537; // r9d
  int v538; // ebx
  int v539; // r9d
  int v540; // ebx
  unsigned int v541; // r9d
  int v542; // ebx
  int v543; // r9d
  int v544; // ebx
  int v545; // r9d
  int v546; // ebx
  int v547; // r9d
  unsigned int v548; // ebx
  unsigned int v549; // r9d
  int v550; // ebx
  int v551; // r9d
  int v552; // ebx
  int v553; // r9d
  int v554; // ebx
  int v555; // r9d
  int v556; // ebx
  int v557; // r9d
  unsigned int v558; // ebx
  int v559; // ecx
  int v560; // ecx
  void *v561; // rbx
  unsigned int v562; // r12d
  HANDLE v563; // rax
  _DWORD *v564; // rax
  _DWORD *v565; // rsi
  HANDLE v566; // rax
  void *v567; // rax
  HANDLE v568; // rax
  _OWORD *v569; // rax
  HANDLE v570; // rax
  _QWORD *v571; // rax
  void *v572; // r12
  HANDLE v573; // rax
  void *v574; // r12
  HANDLE v575; // rax
  void *v576; // r12
  HANDLE v577; // rax
  HANDLE v578; // rax
  void *v579; // rsi
  HANDLE v580; // rax
  void *v581; // rsi
  HANDLE v582; // rax
  void *v583; // rsi
  HANDLE v584; // rax
  void *v585; // rsi
  HANDLE v586; // rax
  HANDLE v587; // rax
  const void **v588; // rsi
  int v589; // ebx
  unsigned int v590; // eax
  unsigned int v591; // ebx
  HANDLE v592; // rax
  _DWORD *v593; // rax
  void *v594; // r15
  int v595; // eax
  SIZE_T v596; // rcx
  int v597; // eax
  SIZE_T v598; // rcx
  int v599; // eax
  HANDLE v600; // rax
  int v601; // esi
  int v602; // eax
  int v603; // ecx
  unsigned int v604; // eax
  int v605; // eax
  unsigned int v606; // r9d
  unsigned int *v607; // rcx
  unsigned int v608; // r15d
  int v609; // r10d
  int v610; // r10d
  SIZE_T v611; // rax
  unsigned int v612; // ebx
  HANDLE v613; // rax
  _DWORD *v614; // rax
  unsigned int *v615; // rcx
  unsigned int v616; // r15d
  int v617; // r9d
  int v618; // r10d
  int v619; // r10d
  SIZE_T v620; // rax
  int v621; // r11d
  unsigned int v622; // eax
  FARPROC v623; // rax
  int v624; // eax
  unsigned int v625; // edx
  signed int v626; // eax
  signed int v627; // ebx
  unsigned int v628; // r10d
  unsigned __int64 v629; // r15
  unsigned __int64 v630; // r8
  unsigned __int64 v631; // rax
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
  __int64 v642; // r8
  unsigned int v643; // eax
  unsigned int v644; // ecx
  unsigned int v645; // eax
  int v646; // r8d
  HANDLE v647; // rax
  _QWORD *v648; // rax
  _QWORD *v649; // rsi
  unsigned __int8 *v650; // rbx
  unsigned int v651; // eax
  unsigned __int64 v652; // r12
  DirectUI *v653; // rax
  DirectUI *v654; // r15
  unsigned __int8 v655; // al
  unsigned __int8 *v656; // r10
  DirectUI *v657; // r9
  int v658; // r8d
  int v659; // esi
  int v660; // r13d
  int v661; // r11d
  char v662; // di
  int v663; // edx
  HANDLE v664; // rax
  size_t v665; // rbx
  void *v666; // rax
  HANDLE v667; // rax
  size_t v668; // rbx
  void *v669; // rax
  const void *v670; // r15
  HANDLE v671; // rax
  void *v672; // rax
  void *v673; // r15
  HANDLE v674; // rax
  void *v675; // r15
  HANDLE v676; // rax
  void *v677; // r15
  HANDLE v678; // rax
  HANDLE v679; // rax
  _QWORD *v680; // rsi
  void *v681; // r12
  HANDLE v682; // rax
  void *v683; // r12
  HANDLE v684; // rax
  void *v685; // r12
  HANDLE v686; // rax
  HANDLE v687; // rax
  unsigned int v688; // edx
  unsigned int v689; // esi
  int v690; // ecx
  int v691; // r8d
  unsigned __int64 v692; // rdx
  unsigned __int64 v693; // rcx
  int v694; // edi
  _BYTE *v695; // r15
  unsigned __int8 *v696; // r12
  unsigned __int64 v697; // rax
  int v698; // ebx
  int v699; // r11d
  int v700; // ecx
  int v701; // ebx
  int v702; // esi
  int v703; // r11d
  unsigned int v704; // r9d
  int v705; // esi
  unsigned int v706; // r9d
  int v707; // esi
  int v708; // r9d
  unsigned int v709; // esi
  int v710; // r9d
  int v711; // esi
  int v712; // r9d
  unsigned int v713; // esi
  int v714; // r9d
  int v715; // esi
  unsigned int v716; // r10d
  int v717; // esi
  int v718; // r10d
  int v719; // esi
  int v720; // r10d
  unsigned int v721; // esi
  int v722; // r10d
  int v723; // esi
  int v724; // r10d
  unsigned int v725; // esi
  int v726; // r10d
  int v727; // edx
  unsigned __int64 m; // rcx
  DirectUI *v729; // rsi
  int v730; // ebx
  HANDLE v731; // rax
  int v732; // edx
  int v733; // ebx
  __int64 v734; // rdx
  unsigned int v735; // r11d
  SIZE_T v736; // r12
  int v737; // edx
  __int64 v738; // r9
  void *v739; // r10
  const void *v740; // rsi
  void *v741; // r13
  SIZE_T v742; // r9
  size_t v743; // r11
  int *v744; // r9
  SIZE_T v745; // r11
  int v746; // eax
  unsigned __int64 v747; // r9
  unsigned int v748; // r10d
  HANDLE v749; // rax
  void *v750; // rsi
  HANDLE v751; // rax
  _QWORD *v752; // rsi
  void *v753; // r12
  HANDLE v754; // rax
  void *v755; // r12
  HANDLE v756; // rax
  void *v757; // r12
  HANDLE v758; // rax
  HANDLE v759; // rax
  void *v760; // rsi
  HANDLE v761; // rax
  void *v762; // rsi
  HANDLE v763; // rax
  void *v764; // rsi
  HANDLE v765; // rax
  void *v766; // rsi
  HANDLE v767; // rax
  void *v768; // rsi
  HANDLE v769; // rax
  HANDLE v770; // rax
  void *v771; // rsi
  HANDLE v772; // rax
  unsigned int *v773; // rbx
  unsigned int v774; // r9d
  int v775; // r10d
  __int64 v776; // r11
  int *v777; // rax
  int v778; // r9d
  int v779; // r9d
  _QWORD *v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  void *v783; // rbx
  HANDLE v784; // rax
  HANDLE v785; // rax
  HANDLE v786; // rax
  LPVOID v787; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v788; // [rsp+30h] [rbp-D0h]
  LPVOID v789; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v790; // [rsp+40h] [rbp-C0h]
  size_t v791; // [rsp+48h] [rbp-B8h] BYREF
  void *v792; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v793; // [rsp+58h] [rbp-A8h] BYREF
  void *v794; // [rsp+60h] [rbp-A0h] BYREF
  int v795; // [rsp+68h] [rbp-98h]
  int v796; // [rsp+6Ch] [rbp-94h]
  int v797; // [rsp+70h] [rbp-90h]
  int v798; // [rsp+74h] [rbp-8Ch]
  LPVOID v799; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v800; // [rsp+80h] [rbp-80h]
  unsigned int v801; // [rsp+84h] [rbp-7Ch]
  size_t v802; // [rsp+88h] [rbp-78h] BYREF
  void *v803; // [rsp+90h] [rbp-70h]
  LPVOID v804; // [rsp+98h] [rbp-68h] BYREF
  SIZE_T v805; // [rsp+A0h] [rbp-60h] BYREF
  void *v806; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v807; // [rsp+B0h] [rbp-50h]
  unsigned int v808; // [rsp+B4h] [rbp-4Ch]
  int v809; // [rsp+B8h] [rbp-48h]
  SIZE_T v810; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v811; // [rsp+C8h] [rbp-38h]
  int v812; // [rsp+D0h] [rbp-30h]
  unsigned int v813; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v814; // [rsp+D8h] [rbp-28h] BYREF
  int v815; // [rsp+DCh] [rbp-24h]
  int v816; // [rsp+E0h] [rbp-20h]
  unsigned int v817; // [rsp+E4h] [rbp-1Ch]
  unsigned int v818; // [rsp+E8h] [rbp-18h]
  void *v819; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v820; // [rsp+F8h] [rbp-8h]
  LPVOID v821; // [rsp+100h] [rbp+0h]
  int v822; // [rsp+108h] [rbp+8h]
  int v823; // [rsp+10Ch] [rbp+Ch]
  int v824; // [rsp+110h] [rbp+10h]
  unsigned int v825; // [rsp+114h] [rbp+14h]
  int v826; // [rsp+118h] [rbp+18h]
  int v827; // [rsp+11Ch] [rbp+1Ch]
  int v828; // [rsp+120h] [rbp+20h]
  unsigned int v829; // [rsp+124h] [rbp+24h]
  unsigned int v830; // [rsp+128h] [rbp+28h] BYREF
  LPVOID v831; // [rsp+130h] [rbp+30h]
  int v832; // [rsp+138h] [rbp+38h]
  int v833; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v834; // [rsp+140h] [rbp+40h]
  unsigned int v835; // [rsp+144h] [rbp+44h] BYREF
  int v836; // [rsp+148h] [rbp+48h]
  int v837; // [rsp+14Ch] [rbp+4Ch]
  DirectUI *v838; // [rsp+150h] [rbp+50h]
  DirectUI *v839; // [rsp+158h] [rbp+58h]
  unsigned int v840; // [rsp+160h] [rbp+60h]
  unsigned int v841; // [rsp+164h] [rbp+64h]
  unsigned int v842; // [rsp+168h] [rbp+68h]
  unsigned int v843; // [rsp+16Ch] [rbp+6Ch]
  int v844; // [rsp+170h] [rbp+70h]
  unsigned int v845; // [rsp+174h] [rbp+74h]
  int v846; // [rsp+178h] [rbp+78h]
  unsigned int v847; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned int v848; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int64 v849; // [rsp+188h] [rbp+88h]
  LPVOID v850; // [rsp+190h] [rbp+90h]
  LPVOID v851; // [rsp+198h] [rbp+98h]
  LPVOID v852; // [rsp+1A0h] [rbp+A0h]
  int v853; // [rsp+1A8h] [rbp+A8h]
  int v854; // [rsp+1ACh] [rbp+ACh]
  int v855; // [rsp+1B0h] [rbp+B0h]
  int v856; // [rsp+1B4h] [rbp+B4h]
  unsigned int v857; // [rsp+1B8h] [rbp+B8h]
  int v858; // [rsp+1BCh] [rbp+BCh]
  int v859; // [rsp+1C0h] [rbp+C0h]
  int *v860; // [rsp+1C8h] [rbp+C8h] BYREF
  int v861; // [rsp+1D0h] [rbp+D0h]
  int v862; // [rsp+1D8h] [rbp+D8h]
  int v863; // [rsp+1E0h] [rbp+E0h]
  int v864; // [rsp+1E8h] [rbp+E8h]
  int v865; // [rsp+1ECh] [rbp+ECh]
  unsigned int v866; // [rsp+1F0h] [rbp+F0h]
  int v867; // [rsp+1F4h] [rbp+F4h]
  int v868; // [rsp+1F8h] [rbp+F8h]
  int v869; // [rsp+1FCh] [rbp+FCh]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v871; // [rsp+208h] [rbp+108h]
  int v872; // [rsp+20Ch] [rbp+10Ch]
  LPVOID v873; // [rsp+210h] [rbp+110h]
  int v874; // [rsp+218h] [rbp+118h]
  int v875; // [rsp+21Ch] [rbp+11Ch]
  int v876; // [rsp+220h] [rbp+120h]
  int v877; // [rsp+228h] [rbp+128h]
  int v878; // [rsp+230h] [rbp+130h]
  int v879; // [rsp+234h] [rbp+134h]
  SIZE_T v880; // [rsp+238h] [rbp+138h]
  unsigned __int64 v881; // [rsp+240h] [rbp+140h]
  size_t v882; // [rsp+248h] [rbp+148h]
  size_t v883; // [rsp+250h] [rbp+150h]
  unsigned __int64 v884; // [rsp+258h] [rbp+158h]
  unsigned __int64 v885; // [rsp+260h] [rbp+160h]
  void *v886; // [rsp+268h] [rbp+168h]
  size_t Size; // [rsp+270h] [rbp+170h]
  size_t v888; // [rsp+278h] [rbp+178h]
  unsigned __int64 v889; // [rsp+280h] [rbp+180h]
  int v890; // [rsp+288h] [rbp+188h]
  unsigned int v891; // [rsp+28Ch] [rbp+18Ch]
  SIZE_T v892; // [rsp+290h] [rbp+190h]
  __int64 *v893; // [rsp+298h] [rbp+198h]
  __int64 v894; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int8 *v895; // [rsp+2A8h] [rbp+1A8h]
  __int64 v896; // [rsp+2B0h] [rbp+1B0h]
  SIZE_T v897; // [rsp+2B8h] [rbp+1B8h]
  SIZE_T v898; // [rsp+2C0h] [rbp+1C0h]
  HMODULE phModule; // [rsp+2C8h] [rbp+1C8h] BYREF
  int *v900; // [rsp+2D0h] [rbp+1D0h]
  _QWORD *v901; // [rsp+2D8h] [rbp+1D8h]
  _DWORD *v902; // [rsp+2E0h] [rbp+1E0h]
  const void *v903; // [rsp+2E8h] [rbp+1E8h]
  _DWORD *v904; // [rsp+2F0h] [rbp+1F0h]
  _DWORD *v905; // [rsp+2F8h] [rbp+1F8h]
  __int64 v906; // [rsp+300h] [rbp+200h]
  void *v907; // [rsp+308h] [rbp+208h]
  void *v908; // [rsp+310h] [rbp+210h]
  unsigned __int64 v909; // [rsp+318h] [rbp+218h]
  unsigned __int64 v910; // [rsp+320h] [rbp+220h]
  unsigned __int8 *v911; // [rsp+328h] [rbp+228h]
  __int64 *v912; // [rsp+330h] [rbp+230h]
  __int64 v913; // [rsp+338h] [rbp+238h]
  unsigned __int8 *v914; // [rsp+340h] [rbp+240h]
  __int64 v915; // [rsp+348h] [rbp+248h]
  SIZE_T v916; // [rsp+350h] [rbp+250h]
  SIZE_T v917; // [rsp+358h] [rbp+258h]
  HMODULE hModule; // [rsp+360h] [rbp+260h] BYREF
  int v919; // [rsp+368h] [rbp+268h]
  void *Src; // [rsp+370h] [rbp+270h]
  void *v921; // [rsp+378h] [rbp+278h]
  unsigned __int64 v922; // [rsp+380h] [rbp+280h]
  _QWORD v923[2]; // [rsp+388h] [rbp+288h] BYREF
  int v924; // [rsp+398h] [rbp+298h]
  unsigned int v925; // [rsp+39Ch] [rbp+29Ch]
  int v926; // [rsp+3A0h] [rbp+2A0h]
  _QWORD v927[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  int v928; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v929; // [rsp+3BCh] [rbp+2BCh]
  int v930; // [rsp+3C0h] [rbp+2C0h]
  _QWORD *v931; // [rsp+3C8h] [rbp+2C8h]
  int *v932; // [rsp+3D0h] [rbp+2D0h]
  __int64 v933; // [rsp+3D8h] [rbp+2D8h]
  SIZE_T dwBytes; // [rsp+430h] [rbp+330h] BYREF
  size_t pcchLength; // [rsp+438h] [rbp+338h] BYREF
  int v936; // [rsp+440h] [rbp+340h]
  int v937; // [rsp+448h] [rbp+348h]

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v860 = 0LL;
  v824 = 0;
  v844 = 0;
  v819 = 0LL;
  v832 = 0;
  v843 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v819, (__int64)v1);
  v886 = v819;
  if ( !v819 )
  {
    v15 = -2147024882;
LABEL_1081:
    v382 = dwBytes;
    goto LABEL_473;
  }
  v846 = 0;
  v791 = 0LL;
  v792 = 0LL;
  v2 = 0LL;
  v820 = 0LL;
  v3 = 0LL;
  v821 = 0LL;
  Src = &unk_1805EF7B0;
  v822 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v823 = -1;
  v6 = 0LL;
  v7 = v5;
  if ( !v5 )
  {
    v15 = -1073741801;
    LODWORD(pcchLength) = -1073741801;
    goto LABEL_462;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v7;
  v787 = v7;
  v921 = &unk_1805EF7A0;
  v888 = 8LL;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v6 = 0LL;
  v11 = v10;
  if ( !v10 )
  {
    v15 = -1073741801;
    LODWORD(pcchLength) = -1073741801;
    v3 = 0LL;
    goto LABEL_462;
  }
  memcpy_0(v10, v921, v888);
  v12 = v888;
  v789 = v11;
  v881 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4u, 4, &v793);
  v14 = v809;
  v15 = v13;
  LODWORD(pcchLength) = v13;
  if ( v13 >= 0 )
    v14 = v793;
  v809 = v14;
  if ( v13 < 0 )
    goto LABEL_488;
  v16 = RtlUIntAdd(0, v14, &dwBytes);
  v15 = v16 | 0x10000000;
  LODWORD(pcchLength) = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_488;
  v17 = RtlUIntAdd(4u, v8, &v793);
  LODWORD(pcchLength) = v17;
  v15 = v17;
  if ( v17 >= 0 )
    v18 = v793;
  v809 = v18;
  if ( v17 < 0 )
    goto LABEL_488;
  v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
  v15 = v20 | v19;
  LODWORD(pcchLength) = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_488;
  v21 = RtlUIntAdd(4u, v12, &v793);
  LODWORD(pcchLength) = v21;
  v15 = v21;
  if ( v21 >= 0 )
    v22 = v793;
  v809 = v22;
  if ( v21 < 0 )
    goto LABEL_488;
  v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
  v15 = v24 | v23;
  LODWORD(pcchLength) = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_488;
  v25 = RtlUIntAdd(4u, 8, &v793);
  LODWORD(pcchLength) = v25;
  v15 = v25;
  if ( v25 >= 0 )
    v26 = v793;
  v809 = v26;
  if ( v25 < 0
    || (v27 = RtlUIntAdd(dwBytes, v26, &dwBytes), v15 = v29 | v27, LODWORD(pcchLength) = v29 | v27, (v29 | v27) < 0) )
  {
LABEL_488:
    v2 = v7;
    v3 = v11;
    v6 = 0LL;
    goto LABEL_462;
  }
  if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
  {
    v15 = -1073741762;
    LODWORD(pcchLength) = -1073741762;
    goto LABEL_488;
  }
  v30 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v793);
  LODWORD(pcchLength) = v30;
  v15 = v30;
  if ( v30 >= 0 )
    v31 = v793;
  v809 = v31;
  if ( v30 < 0 )
    goto LABEL_488;
  v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
  v15 = v32 | 0x10000000;
  LODWORD(pcchLength) = v32 | 0x10000000;
  if ( v32 < 0 )
    goto LABEL_488;
  v33 = RtlUIntAdd(4u, 4, &v793);
  LODWORD(pcchLength) = v33;
  v15 = v33;
  if ( v33 >= 0 )
    v34 = v793;
  v809 = v34;
  if ( v33 < 0 )
    goto LABEL_488;
  v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
  v15 = v36 | v35;
  LODWORD(pcchLength) = v36 | v35;
  if ( (v36 | v35) < 0 )
    goto LABEL_488;
  v37 = RtlUIntAdd(4u, 4, &v793);
  LODWORD(pcchLength) = v37;
  v15 = v37;
  if ( v37 >= 0 )
    v38 = v793;
  v809 = v38;
  if ( v37 < 0 )
    goto LABEL_488;
  v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
  v15 = v40 | v39;
  LODWORD(pcchLength) = v40 | v39;
  if ( (v40 | v39) < 0 )
    goto LABEL_488;
  HIDWORD(v791) = dwBytes;
  v41 = dwBytes;
  v42 = GetProcessHeap();
  v43 = HeapAlloc(v42, 8u, v41);
  v6 = 0LL;
  if ( !v43 )
  {
    v15 = -1073741801;
LABEL_491:
    LODWORD(pcchLength) = v15;
    goto LABEL_492;
  }
  v792 = v43;
  LODWORD(v791) = 0;
  v861 = 0;
  LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v806);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) == 0LL )
  {
    if ( v44 + 2 > (unsigned int *)((char *)v44 + HIDWORD(v791)) )
      goto LABEL_490;
    v46 = v806;
    *v44 = v45;
    *v46 = v861;
    LODWORD(v791) = v791 + 1;
  }
  if ( v15 < 0 )
    goto LABEL_492;
  if ( !(_DWORD)v8 )
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
    goto LABEL_51;
  }
  if ( v792 != v6 )
  {
    v47 = (int *)v792;
    v799 = v792;
    if ( (unsigned int)v791 > (unsigned int)v6 )
    {
      do
      {
        v48 = RtlUIntAdd(4u, *v47, &dwBytes);
        LODWORD(pcchLength) = v48;
        v15 = v48;
        if ( v48 >= 0 )
          v50 = dwBytes;
        v836 = v50;
        if ( v48 < 0 )
          goto LABEL_50;
        LODWORD(pcchLength) = RtlULongLongAdd(v49, v50, &v799);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_50;
        v47 = (int *)v799;
      }
      while ( v51 + 1 < (unsigned int)v791 );
    }
    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v806);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
      goto LABEL_51;
    if ( (char *)v52 + v8 + 4 <= (char *)v792 + HIDWORD(v791) )
    {
      v53 = v806;
      *v52 = v8;
      memcpy_0(v53, v7, v8);
      LODWORD(v791) = v791 + 1;
LABEL_50:
      v6 = 0LL;
      goto LABEL_51;
    }
LABEL_490:
    v15 = -1073741789;
    goto LABEL_491;
  }
  v384 = RtlUIntAdd(v45, v8, &dwBytes);
  v385 = v836;
  v15 = v384;
  LODWORD(pcchLength) = v384;
  if ( v384 >= 0 )
    v385 = dwBytes;
  v836 = v385;
  if ( v384 < 0
    || (LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v791), v385, (_DWORD *)&v791 + 1),
        v15 = pcchLength,
        (pcchLength & 0x80000000) != 0LL) )
  {
LABEL_51:
    if ( v15 >= 0 )
      goto LABEL_52;
LABEL_492:
    v2 = v7;
    v3 = v11;
    goto LABEL_462;
  }
  LODWORD(v791) = v791 + 1;
LABEL_52:
  if ( !v12 )
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
LABEL_64:
    v63 = 4LL;
    goto LABEL_65;
  }
  if ( v792 != v6 )
  {
    v54 = (int *)v792;
    v799 = v792;
    if ( (unsigned int)v791 > (unsigned int)v6 )
    {
      while ( 1 )
      {
        v55 = RtlUIntAdd(4u, *v54, &dwBytes);
        LODWORD(pcchLength) = v55;
        v15 = v55;
        if ( v55 >= 0 )
          v58 = dwBytes;
        v837 = v58;
        if ( v55 < 0 )
          break;
        LODWORD(pcchLength) = RtlULongLongAdd(v57, v58, &v799);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_63;
        v54 = (int *)v799;
        if ( v59 + 1 >= (unsigned int)v791 )
          goto LABEL_60;
      }
      v6 = 0LL;
      v63 = v56;
      goto LABEL_65;
    }
LABEL_60:
    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v806);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
      v63 = v60;
      goto LABEL_65;
    }
    if ( (char *)v61 + v12 + 4 <= (char *)v792 + HIDWORD(v791) )
    {
      v62 = v806;
      *v61 = v12;
      memcpy_0(v62, v11, v12);
      LODWORD(v791) = v791 + 1;
LABEL_63:
      v6 = 0LL;
      goto LABEL_64;
    }
    goto LABEL_490;
  }
  v63 = 4LL;
  v386 = RtlUIntAdd(4u, v12, &dwBytes);
  v387 = v837;
  v15 = v386;
  LODWORD(pcchLength) = v386;
  if ( v386 >= 0 )
    v387 = dwBytes;
  v837 = v387;
  if ( v386 >= 0 )
  {
    LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v791), v387, (_DWORD *)&v791 + 1);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) == 0LL )
    {
      LODWORD(v791) = v791 + 1;
      goto LABEL_66;
    }
  }
LABEL_65:
  if ( v15 < 0 )
    goto LABEL_515;
LABEL_66:
  v922 = v881;
  if ( v792 != v6 )
  {
    v64 = (int *)v792;
    v799 = v792;
    if ( (unsigned int)v791 <= (unsigned int)v6 )
    {
LABEL_73:
      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v64, v63, &v806);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        if ( v70 + 3 > (_DWORD *)((char *)v792 + HIDWORD(v791)) )
        {
          v15 = -1073741789;
LABEL_514:
          LODWORD(pcchLength) = v15;
          goto LABEL_515;
        }
        v71 = v806;
        *v70 = 8;
        *v71 = v922;
        LODWORD(v791) = v791 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v65 = RtlUIntAdd(v63, *v64, &dwBytes);
        LODWORD(pcchLength) = v65;
        v15 = v65;
        if ( v65 >= 0 )
          v68 = dwBytes;
        v825 = v68;
        if ( v65 < 0 )
          break;
        LODWORD(pcchLength) = RtlULongLongAdd(v67, v68, &v799);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          break;
        v64 = (int *)v799;
        if ( v69 + 1 >= (unsigned int)v791 )
          goto LABEL_73;
      }
      v6 = 0LL;
    }
LABEL_76:
    if ( v15 >= 0 )
      goto LABEL_77;
LABEL_515:
    v2 = v7;
    goto LABEL_461;
  }
  v388 = RtlUIntAdd(v63, 8, &dwBytes);
  v66 = v825;
  v15 = v388;
  LODWORD(pcchLength) = v388;
  if ( v388 >= 0 )
    v66 = (unsigned int)dwBytes;
  v825 = v66;
  if ( v388 < 0 )
    goto LABEL_76;
  LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v791), v66, (_DWORD *)&v791 + 1);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
    goto LABEL_76;
  LODWORD(v791) = v791 + 1;
LABEL_77:
  if ( StringCchLengthW(L"Personalization-Enabled", v66, &dwBytes) < 0 )
  {
    v15 = -1073741762;
    goto LABEL_514;
  }
  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)dwBytes )
    {
      if ( v792 == v6 )
      {
        v389 = RtlUIntAdd(v63, 2 * (int)dwBytes, &dwBytes);
        v390 = v826;
        v15 = v389;
        LODWORD(pcchLength) = v389;
        if ( v389 >= 0 )
          v390 = dwBytes;
        v826 = v390;
        if ( v389 >= 0 )
        {
          LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v791), v390, (_DWORD *)&v791 + 1);
          v15 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            LODWORD(v791) = v791 + 1;
            v15 = v391;
            LODWORD(pcchLength) = v391;
          }
        }
      }
      else
      {
        v72 = (int)v6;
        v73 = (int *)v792;
        v799 = v792;
        if ( (unsigned int)v791 <= (unsigned int)v6 )
        {
LABEL_87:
          LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v73, v63, &v806);
          v15 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            if ( (char *)v77 + v78 + 4 > (char *)v792 + HIDWORD(v791) )
            {
              v15 = -1073741789;
              LODWORD(pcchLength) = -1073741789;
            }
            else
            {
              v79 = v806;
              *v77 = v78;
              memcpy_0(v79, L"Personalization-Enabled", (unsigned int)v78);
              LODWORD(v791) = v791 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v74 = RtlUIntAdd(v63, *v73, &dwBytes);
            LODWORD(pcchLength) = v74;
            v15 = v74;
            if ( v74 >= 0 )
              v76 = dwBytes;
            v826 = v76;
            if ( v74 < 0 )
              break;
            LODWORD(pcchLength) = RtlULongLongAdd(v75, v76, &v799);
            v15 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              break;
            v73 = (int *)v799;
            if ( ++v72 >= (unsigned int)v791 )
              goto LABEL_87;
          }
        }
      }
    }
    else
    {
      v15 = -1073741811;
      LODWORD(pcchLength) = -1073741811;
    }
    v6 = 0LL;
  }
  if ( v15 < 0 )
    goto LABEL_460;
  v862 = v832;
  if ( v792 == v6 )
  {
    v392 = RtlUIntAdd(v63, v63, &dwBytes);
    v393 = v827;
    v15 = v392;
    LODWORD(pcchLength) = v392;
    if ( v392 >= 0 )
      v393 = dwBytes;
    v827 = v393;
    if ( v392 >= 0 )
    {
      LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v791), v393, (_DWORD *)&v791 + 1);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        LODWORD(v791) = v791 + 1;
        goto LABEL_103;
      }
    }
  }
  else
  {
    v80 = (int *)v792;
    v799 = v792;
    if ( (unsigned int)v791 <= (unsigned int)v6 )
    {
LABEL_99:
      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v80, v63, &v806);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        if ( v85 + 2 > (_DWORD *)((char *)v792 + HIDWORD(v791)) )
          goto LABEL_529;
        v86 = v806;
        *v85 = v63;
        *v86 = v862;
        LODWORD(v791) = v791 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v81 = RtlUIntAdd(v63, *v80, &dwBytes);
        LODWORD(pcchLength) = v81;
        v15 = v81;
        if ( v81 >= 0 )
          v83 = dwBytes;
        v827 = v83;
        if ( v81 < 0 )
          break;
        LODWORD(pcchLength) = RtlULongLongAdd(v82, v83, &v799);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          break;
        v80 = (int *)v799;
        if ( v84 + 1 >= (unsigned int)v791 )
          goto LABEL_99;
      }
      v6 = 0LL;
    }
  }
  if ( v15 < 0 )
    goto LABEL_460;
LABEL_103:
  v863 = v63;
  if ( v792 == v6 )
  {
    v394 = RtlUIntAdd(v63, v63, &dwBytes);
    v395 = v828;
    v15 = v394;
    LODWORD(pcchLength) = v394;
    if ( v394 >= 0 )
      v395 = dwBytes;
    v828 = v395;
    if ( v394 >= 0 )
    {
      LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v791), v395, (_DWORD *)&v791 + 1);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        LODWORD(v791) = v791 + 1;
        goto LABEL_114;
      }
    }
  }
  else
  {
    v87 = (int *)v792;
    v799 = v792;
    if ( (unsigned int)v791 > (unsigned int)v6 )
    {
      while ( 1 )
      {
        v88 = RtlUIntAdd(v63, *v87, &dwBytes);
        LODWORD(pcchLength) = v88;
        v15 = v88;
        if ( v88 >= 0 )
          v90 = dwBytes;
        v828 = v90;
        if ( v88 < 0 )
          break;
        LODWORD(pcchLength) = RtlULongLongAdd(v89, v90, &v799);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          break;
        v87 = (int *)v799;
        if ( v91 + 1 >= (unsigned int)v791 )
          goto LABEL_110;
      }
      v6 = 0LL;
      goto LABEL_113;
    }
LABEL_110:
    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v87, v63, &v806);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) == 0LL )
    {
      if ( v92 + 2 <= (_DWORD *)((char *)v792 + HIDWORD(v791)) )
      {
        v93 = v806;
        *v92 = v63;
        *v93 = v863;
        LODWORD(v791) = v791 + 1;
        goto LABEL_113;
      }
LABEL_529:
      v15 = -1073741789;
      LODWORD(pcchLength) = -1073741789;
      goto LABEL_460;
    }
  }
LABEL_113:
  if ( v15 < 0 )
    goto LABEL_460;
LABEL_114:
  v94 = RtlUIntAdd(v63, v63, &dwBytes);
  v96 = v812;
  v15 = v94;
  LODWORD(pcchLength) = v94;
  if ( v94 >= 0 )
    v96 = dwBytes;
  v812 = v96;
  if ( v94 < 0 )
    goto LABEL_537;
  LODWORD(dwBytes) = v96;
  v97 = RtlUIntAdd(v95, 8, &v793);
  LODWORD(pcchLength) = v97;
  v99 = v98;
  v15 = v97;
  if ( v97 >= 0 )
    v99 = v793;
  v812 = v99;
  if ( v97 < 0 )
  {
LABEL_537:
    v6 = 0LL;
LABEL_538:
    v109 = dwBytes;
    goto LABEL_138;
  }
  v100 = RtlUIntAdd(v98, v99, &dwBytes);
  v6 = 0LL;
  LODWORD(pcchLength) = v100;
  v15 = v100;
  if ( v100 < 0 )
    goto LABEL_538;
  v101 = RtlUIntAdd(v63, v63, &v793);
  LODWORD(pcchLength) = v101;
  v15 = v101;
  if ( v101 >= 0 )
    v102 = v793;
  v812 = v102;
  if ( v101 < 0 )
    goto LABEL_538;
  LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v102, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
    goto LABEL_538;
  v103 = RtlUIntAdd(v63, v63, &v793);
  LODWORD(pcchLength) = v103;
  v15 = v103;
  if ( v103 >= 0 )
    v104 = v793;
  v812 = v104;
  if ( v103 < 0 )
    goto LABEL_538;
  LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v104, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
    goto LABEL_538;
  v105 = RtlUIntAdd(v63, v63, &v793);
  LODWORD(pcchLength) = v105;
  v15 = v105;
  if ( v105 >= 0 )
    v106 = v793;
  v812 = v106;
  if ( v105 < 0 )
    goto LABEL_538;
  LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v106, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
    goto LABEL_538;
  v107 = RtlUIntAdd(v63, v63, &v793);
  LODWORD(pcchLength) = v107;
  v15 = v107;
  if ( v107 >= 0 )
    v108 = v793;
  v812 = v108;
  if ( v107 < 0 )
    goto LABEL_538;
  v15 = RtlUIntAdd(dwBytes, v108, &dwBytes);
  LODWORD(pcchLength) = v15;
  v109 = dwBytes;
  if ( v15 >= 0 )
    v109 = dwBytes;
LABEL_138:
  v816 = v109;
  if ( v15 < 0 )
    goto LABEL_460;
  v110 = v6;
  v851 = v6;
  v811 = v6;
  v111 = (unsigned int)v6;
  v112 = v6;
  v799 = v6;
  v113 = (int)v6;
  v815 = (int)v6;
  v831 = v6;
  v807 = (unsigned int)v6;
  v790 = v6;
  v804 = v6;
  v817 = (unsigned int)v6;
  v889 = __rdtsc();
  v813 = 8;
  v114 = RtlUIntAdd(8u, SHIDWORD(v791), &v813);
  if ( v114 >= 0 )
  {
    v115 = (v813 + 7) & 0xFFFFFFF8;
    if ( v115 < v813 )
    {
      v114 = -1073741675;
    }
    else
    {
      v813 = (v813 + 7) & 0xFFFFFFF8;
      v116 = v115;
      v117 = GetProcessHeap();
      v118 = (char *)HeapAlloc(v117, 8u, v116);
      v6 = 0LL;
      v119 = v118;
      if ( v118 )
      {
        dwBytes = (SIZE_T)v118;
        *(_DWORD *)v118 = v791;
        v114 = RtlULongLongAdd((unsigned __int64)v118, 4LL, &dwBytes);
        if ( v114 >= 0 )
        {
          v121 = dwBytes;
          *(_DWORD *)dwBytes = HIDWORD(v791);
          v114 = RtlULongLongAdd(v121, v120, &dwBytes);
          if ( v114 >= 0 )
          {
            *(_QWORD *)&v119[v813 - 8] = v889;
            memcpy_0((void *)dwBytes, v792, HIDWORD(v791));
            v111 = v813;
            v6 = 0LL;
            v811 = v119;
            v119 = 0LL;
          }
        }
        if ( v119 )
        {
          v396 = GetProcessHeap();
          HeapFree(v396, 0, v119);
          v6 = 0LL;
        }
        v110 = (unsigned __int8 *)v811;
      }
      else
      {
        v114 = -1073741801;
        v110 = v112;
      }
    }
  }
  v15 = v114 | 0x10000000;
  LODWORD(pcchLength) = v15;
  if ( v15 < 0 )
    goto LABEL_353;
  v893 = (__int64 *)v6;
  v122 = v6;
  v894 = (__int64)v6;
  v895 = v6;
  v896 = (__int64)v6;
  lpMem = v6;
  v892 = (SIZE_T)v6;
  v794 = v6;
  if ( v110 )
  {
    v123 = v111;
    v793 = v111;
    if ( v111
      && (v805 = v111 + 8LL,
          v124 = DirectUI::HAlloc((DirectUI *)v805),
          v6 = 0LL,
          v810 = (SIZE_T)v124,
          (v125 = v124) != 0LL) )
    {
      v126 = 0;
      for ( i = 0LL; i < v111; ++i )
        v126 ^= v110[i];
      v128 = v110;
      LODWORD(dwBytes) = 0;
      v129 = -1;
      LODWORD(pcchLength) = 0;
      v795 = -1;
      v130 = 0;
      v131 = v125;
      v800 = 0;
      v132 = v123 & 7;
      if ( (v123 & 7) != 0 )
      {
        LODWORD(pcchLength) = 0;
        v397 = 0;
        LODWORD(dwBytes) = 0;
        v398 = 0;
        v399 = 56;
        do
        {
          v400 = *v128;
          if ( (int)v6 >= 4 )
            v397 |= v400 << v399;
          else
            v398 |= v400 << (v399 - 32);
          LODWORD(v6) = (_DWORD)v6 + 1;
          v399 -= 8;
          ++v128;
        }
        while ( (int)v6 < v132 );
        LODWORD(pcchLength) = v398;
        LODWORD(dwBytes) = v397;
        v401 = v397 ^ 0x42F6B18D;
        v795 = v401;
        v130 = v398 ^ 0xB17A307A;
        v402 = 0;
        v800 = v398 ^ 0xB17A307A;
        if ( (v123 & 7) != 0 )
        {
          do
          {
            if ( v402 >= 4 )
            {
              v401 = __ROL4__(v401, 8);
              *v131 = v401;
            }
            else
            {
              v130 = __ROL4__(v130, 8);
              *v131 = v130;
            }
            ++v402;
            ++v131;
          }
          while ( v402 < v132 );
          v130 = v800;
          v401 = v795;
        }
        v403 = v132 - 4;
        if ( v403 <= 0 )
        {
          v129 = 0;
          v795 = 0;
          if ( v403 < 0 )
          {
            v130 = v130 >> (-8 * v403) << (-8 * v403);
            v800 = v130;
          }
        }
        else
        {
          v129 = v401 >> (8 * (4 - v403)) << (8 * (4 - v403));
          v795 = v129;
        }
      }
      v133 = v123 >> 3;
      if ( v123 >> 3 )
      {
        v134 = dwBytes;
        v135 = v128 + 2;
        v136 = pcchLength;
        v137 = v131 + 7;
        do
        {
          v138 = *(v135 - 1) | (*(v135 - 2) << 8);
          v139 = v135[2] << 8;
          v140 = *v135;
          v135 += 8;
          v141 = *(v135 - 7) | ((v140 | (v138 << 8)) << 8);
          v142 = *(v135 - 3) | ((*(v135 - 4) | ((*(v135 - 5) | v139) << 8)) << 8);
          v143 = v142 ^ v129;
          v144 = v130 ^ v141 ^ (v143 - 19032) ^ 0xC81ECB17;
          v145 = (__ROR4__(v144, 7) + 45493 * __ROR4__(v130 ^ v141 ^ (v143 - 19032), 15)) ^ v143;
          v146 = (51991 * __ROR4__(v145 - 1313519016, 9) - __ROR4__(v145, 10)) ^ v144;
          v147 = (__ROL4__(v146, 5) + 51230 * __ROL4__(v146 ^ 0xCB17, 4)) ^ v145;
          v148 = (-937506025 - (v147 ^ 0xB1B54A58)) ^ v146;
          v149 = (45493 * v148 - (v148 >> 6) - 865822776) ^ v147;
          v150 = (19032 * (__ROR4__(v149, 15) ^ 0xCB17)) ^ v148;
          v151 = (51991 * (__ROR4__(~v150, 3) + 51230)) ^ v149;
          v152 = (v151 + 937486993) ^ v150;
          v153 = (45493 * (v152 ^ 0xC81E)) ^ __ROR4__(v152, 10) ^ v151;
          v154 = __ROR4__(v153, 3) ^ (51991 * __ROL4__(v153 ^ 0x4A58, 6)) ^ v152;
          v155 = (19032 * (__ROR4__(v154, 15) - 51230)) ^ v153;
          v156 = (v155 >> 15) ^ (19032 * __ROL4__(v155 - 51991, 3)) ^ (v155 >> 1) ^ (19032 * (v155 ^ 0xC81E)) ^ v154;
          v157 = (45493 * v156 - (v156 >> 13) + 1929740733) ^ v155;
          v158 = __ROR4__(v157, 11) ^ (51991 * __ROR4__(-1313519016 - v157, 9)) ^ v156;
          v159 = (v158 + 1313467786) ^ v157;
          v160 = (19032 * (v159 ^ 0xB1B5) - __ROR4__(v159, 7)) ^ v158;
          v161 = (45493 * __ROL4__(v160 ^ 0xC81E, 4) - __ROR4__(v160, 16)) ^ v159;
          v162 = (__ROR4__(v161, 4) + 51991 * __ROR4__(-1313519016 - v161, 10)) ^ v160;
          v163 = __ROR4__(v162, 9) ^ (51230 * __ROR4__(v162 + 1313519016, 4)) ^ v161;
          v164 = (19032 * __ROL4__(v163 ^ 0xC81ECB17, 8) - __ROL4__(v163, 2)) ^ v162;
          v165 = (45493 * __ROR4__(-937506025 - v164, 11) - __ROR4__(v164, 12)) ^ v163;
          v166 = (v165 >> 8) ^ (51991 * (v165 ^ 0xB1B5)) ^ v164;
          v800 = v136 ^ v166;
          v136 = v141;
          v167 = v165 ^ v134 ^ v166 ^ 0x79AB814F;
          v134 = v142;
          v795 = v167;
          *(v137 - 4) = v800;
          v800 = __ROR4__(v800, 8);
          *v137 = v795;
          v137 += 8;
          v795 = __ROR4__(v795, 8);
          *(v137 - 13) = v800;
          v800 = __ROR4__(v800, 8);
          *(v137 - 9) = v795;
          v795 = __ROR4__(v795, 8);
          *(v137 - 14) = v800;
          v800 = __ROR4__(v800, 8);
          *(v137 - 10) = v795;
          v795 = __ROR4__(v795, 8);
          *(v137 - 15) = v800;
          *(v137 - 11) = v795;
          v130 = __ROR4__(v800, 8);
          v129 = __ROR4__(v795, 8);
          v800 = v130;
          v795 = v129;
          --v133;
        }
        while ( v133 );
        v122 = v794;
        v123 = v793;
        v125 = (_BYTE *)v810;
      }
      *(_QWORD *)&v125[v123] = v126;
      v168 = v805;
      v892 = v805;
      lpMem = v125;
      v893 = &qword_1805EF7A8;
      v894 = 8LL;
      v896 = 160LL;
      v895 = (unsigned __int8 *)xmmword_1805EF700;
      v169 = GetProcessHeap();
      v170 = HeapAlloc(v169, 8u, 0x30uLL);
      v6 = 0LL;
      v171 = v170;
      if ( v170 )
      {
        *v170 = v168;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, v168);
        v6 = 0LL;
        if ( !v173 )
          goto LABEL_558;
        *((_QWORD *)v171 + 1) = v173;
        memcpy_0(v173, v125, v168);
        v171[4] = 160;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, 0xA0uLL);
        v6 = 0LL;
        if ( !v175 )
          goto LABEL_558;
        *((_QWORD *)v171 + 3) = v175;
        *v175 = xmmword_1805EF700[0];
        v175[1] = xmmword_1805EF700[1];
        v175[2] = xmmword_1805EF700[2];
        v175[3] = xmmword_1805EF700[3];
        v175[4] = xmmword_1805EF700[4];
        v175[5] = xmmword_1805EF700[5];
        v175[6] = xmmword_1805EF700[6];
        v175[7] = xmmword_1805EF700[7];
        v175[8] = xmmword_1805EF700[8];
        v175[9] = xmmword_1805EF700[9];
        v171[8] = 8;
        v176 = GetProcessHeap();
        v177 = HeapAlloc(v176, 8u, 8uLL);
        v6 = 0LL;
        if ( v177 )
        {
          *((_QWORD *)v171 + 5) = v177;
          v122 = v171;
          *v177 = qword_1805EF7A8;
          v178 = 0;
          v171 = 0LL;
        }
        else
        {
LABEL_558:
          v178 = -1073741801;
        }
        if ( v171 )
        {
          v404 = (void *)*((_QWORD *)v171 + 1);
          if ( v404 )
          {
            v405 = GetProcessHeap();
            HeapFree(v405, 0, v404);
            *((_QWORD *)v171 + 1) = 0LL;
          }
          v406 = (void *)*((_QWORD *)v171 + 3);
          if ( v406 )
          {
            v407 = GetProcessHeap();
            HeapFree(v407, 0, v406);
            *((_QWORD *)v171 + 3) = 0LL;
          }
          v408 = (void *)*((_QWORD *)v171 + 5);
          if ( v408 )
          {
            v409 = GetProcessHeap();
            HeapFree(v409, 0, v408);
            *((_QWORD *)v171 + 5) = 0LL;
          }
          v410 = GetProcessHeap();
          HeapFree(v410, 0, v171);
          v6 = 0LL;
        }
      }
      else
      {
        v178 = -1073741801;
      }
      v113 = v815;
      if ( v178 >= 0 )
      {
        v851 = v122;
        v122 = 0LL;
      }
    }
    else
    {
      v178 = -1073741823;
    }
    v179 = lpMem;
    if ( lpMem )
    {
      v180 = GetProcessHeap();
      HeapFree(v180, 0, v179);
      v6 = 0LL;
      lpMem = 0LL;
    }
    if ( v122 )
    {
      v411 = (void *)v122[1];
      if ( v411 )
      {
        v412 = GetProcessHeap();
        HeapFree(v412, 0, v411);
        v122[1] = 0LL;
      }
      v413 = (void *)v122[3];
      if ( v413 )
      {
        v414 = GetProcessHeap();
        HeapFree(v414, 0, v413);
        v122[3] = 0LL;
      }
      v415 = (void *)v122[5];
      if ( v415 )
      {
        v416 = GetProcessHeap();
        HeapFree(v416, 0, v415);
        v122[5] = 0LL;
      }
      v417 = GetProcessHeap();
      HeapFree(v417, 0, v122);
      v6 = 0LL;
    }
    v112 = (unsigned __int8 *)v799;
  }
  else
  {
    v178 = -1073741811;
  }
  v15 = v178 | 0x10000000;
  LODWORD(pcchLength) = v15;
  if ( v15 < 0 )
    goto LABEL_353;
  v181 = (const void **)v851;
  LODWORD(dwBytes) = 4;
  v182 = RtlUIntAdd(4u, *(_DWORD *)v851, &dwBytes);
  if ( v182 < 0
    || (v182 = RtlUIntAdd(dwBytes, 4, &dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 4), &dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd(dwBytes, 4, &dwBytes), v182 < 0) )
  {
    v183 = v829;
  }
  else
  {
    v182 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 8), &dwBytes);
    v183 = v829;
    if ( v182 >= 0 )
      v183 = dwBytes;
    v829 = v183;
  }
  if ( v182 >= 0 )
  {
    v184 = v183;
    v185 = GetProcessHeap();
    v186 = (unsigned __int8 *)HeapAlloc(v185, 8u, v184);
    v6 = 0LL;
    v187 = v186;
    if ( v186 )
    {
      dwBytes = (SIZE_T)v186;
      *(_DWORD *)v186 = *(_DWORD *)v181;
      v182 = RtlULongLongAdd((unsigned __int64)v186, 4LL, &dwBytes);
      if ( v182 >= 0 )
      {
        memcpy_0((void *)dwBytes, v181[1], *(unsigned int *)v181);
        v188 = RtlULongLongAdd(dwBytes, *(unsigned int *)v181, &dwBytes);
        v6 = 0LL;
        v182 = v188;
        if ( v188 >= 0 )
        {
          v189 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v181 + 4);
          v182 = RtlULongLongAdd(v189, 4LL, &dwBytes);
          if ( v182 >= 0 )
          {
            memcpy_0((void *)dwBytes, v181[3], *((unsigned int *)v181 + 4));
            v190 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 4), &dwBytes);
            v6 = 0LL;
            v182 = v190;
            if ( v190 >= 0 )
            {
              v191 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v181 + 8);
              v182 = RtlULongLongAdd(v191, 4LL, &dwBytes);
              if ( v182 >= 0 )
              {
                memcpy_0((void *)dwBytes, v181[5], *((unsigned int *)v181 + 8));
                v192 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 8), &dwBytes);
                v6 = 0LL;
                v182 = v192;
                if ( v192 >= 0 )
                {
                  v113 = v829;
                  v112 = v187;
                  v799 = v187;
                  v187 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v187 )
      {
        v418 = GetProcessHeap();
        HeapFree(v418, 0, v187);
        v6 = 0LL;
      }
    }
    else
    {
      v182 = -1073741801;
    }
  }
  v15 = v182 | 0x10000000;
  LODWORD(pcchLength) = v15;
  if ( v15 < 0 )
    goto LABEL_353;
  v193 = (int)v6;
  v897 = (SIZE_T)v6;
  v865 = (int)v6;
  v864 = (int)v6;
  v898 = (SIZE_T)v6;
  v830 = 8;
  v194 = RtlUIntAdd(8u, v816, &v830);
  v15 = v194 | 0x10000000;
  LODWORD(pcchLength) = v194 | 0x10000000;
  if ( v194 >= 0 )
  {
    v196 = (v830 + 7) & 0xFFFFFFF8;
    if ( v196 < v830 )
    {
      v15 = -1073741675;
      LODWORD(pcchLength) = -1073741675;
    }
    else
    {
      v847 = (v830 + 7) & 0xFFFFFFF8;
      v197 = RtlUIntAdd(v196, v195, &v847);
      v198 = v842;
      v15 = v197;
      LODWORD(pcchLength) = v197;
      if ( v197 >= 0 )
        v198 = v847;
      v842 = v198;
    }
    if ( v15 < 0 )
      goto LABEL_353;
    if ( v792 == v6 || (unsigned int)v791 <= 1 )
    {
      v15 = -1073741811;
      LODWORD(pcchLength) = -1073741811;
    }
    else
    {
      v199 = (unsigned int *)v792;
      dwBytes = (SIZE_T)v792;
      do
      {
        v200 = *v199;
        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v199, 4LL, &dwBytes);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_578;
        LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v200, &dwBytes);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_578;
        v199 = (unsigned int *)dwBytes;
      }
      while ( v201 == -1 );
      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
LABEL_578:
        v6 = 0LL;
        goto LABEL_207;
      }
      v203 = dwBytes;
      v864 = v202;
      if ( !v202 )
        v203 = 0LL;
      v6 = 0LL;
      v897 = v203;
LABEL_207:
      if ( v15 >= 0 )
      {
        if ( (unsigned int)v791 <= 2 )
        {
          v15 = -1073741811;
          LODWORD(pcchLength) = -1073741811;
        }
        else
        {
          v204 = (unsigned int *)v792;
          dwBytes = (SIZE_T)v792;
          do
          {
            v205 = *v204;
            LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v204, 4LL, &dwBytes);
            v15 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_581;
            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v205, &dwBytes);
            v15 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_581;
            v204 = (unsigned int *)dwBytes;
          }
          while ( (unsigned int)(v207 + 1) < 2 );
          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
          v15 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
LABEL_581:
            v6 = 0LL;
            goto LABEL_217;
          }
          v209 = dwBytes;
          v210 = v208 == 0;
          v193 = v208;
          v6 = 0LL;
          if ( v210 )
            v209 = 0LL;
          v865 = v193;
          v898 = v209;
LABEL_217:
          if ( v15 < 0 )
            goto LABEL_353;
          LODWORD(dwBytes) = 4;
          LODWORD(pcchLength) = RtlUIntAdd(4u, v206, &dwBytes);
          v15 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL
            || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, 4, &dwBytes),
                v15 = pcchLength,
                (pcchLength & 0x80000000) != 0LL)
            || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v211, &dwBytes),
                v15 = pcchLength,
                (pcchLength & 0x80000000) != 0LL)
            || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, 4, &dwBytes),
                v15 = pcchLength,
                (pcchLength & 0x80000000) != 0LL) )
          {
            v212 = v845;
          }
          else
          {
            v15 = RtlUIntAdd(dwBytes, v193, &dwBytes);
            LODWORD(pcchLength) = v15;
            v212 = v845;
            if ( v15 >= 0 )
              v212 = dwBytes;
            v845 = v212;
          }
          if ( v15 < 0 )
            goto LABEL_353;
          if ( v212 > 0x400000 )
          {
            v15 = -2147418113;
            goto LABEL_352;
          }
          v807 = v212;
        }
      }
    }
  }
  if ( v15 < 0 )
    goto LABEL_353;
  v213 = v807;
  v214 = GetProcessHeap();
  v215 = (unsigned int *)HeapAlloc(v214, 8u, v213);
  v6 = 0LL;
  if ( v215 )
  {
    v216 = v215;
    v831 = v215;
    v15 = 0x10000000;
  }
  else
  {
    v216 = (unsigned int *)v831;
    v15 = -805306345;
  }
  LODWORD(pcchLength) = v15;
  if ( v15 < 0 )
    goto LABEL_353;
  if ( !v112 || !v216 )
  {
    v15 = -2147024809;
    goto LABEL_352;
  }
  v929 = v807;
  v927[0] = v112;
  v928 = v113;
  v927[1] = v216;
  v930 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v218 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v927);
      v219 = v807;
      v15 = v218 | 0x10000000;
      if ( v218 >= 0 )
        v219 = v929;
      v807 = v219;
      goto LABEL_239;
    }
  }
  LastError = GetLastError();
  LODWORD(pcchLength) = LastError;
  v15 = LastError;
  if ( LastError > 0 )
  {
    v15 = (unsigned __int16)LastError | 0x80070000;
    LODWORD(pcchLength) = v15;
  }
  v219 = v807;
  if ( v15 >= 0 )
  {
    v15 = -2147467259;
LABEL_239:
    LODWORD(pcchLength) = v15;
  }
  v6 = 0LL;
  if ( v15 == -805306333 )
  {
    v15 = -2147024774;
    LODWORD(pcchLength) = -2147024774;
    goto LABEL_353;
  }
  if ( v15 < 0 )
    goto LABEL_353;
  pcchLength = 0LL;
  if ( v219 < 4 )
    goto LABEL_591;
  v220 = *v216;
  v221 = -1LL;
  if ( v216 + 1 >= v216 )
    v221 = (unsigned __int64)(v216 + 1);
  v222 = v216 + 1 < v216 ? 0xC0000095 : 0;
  if ( v216 + 1 < v216 )
    goto LABEL_613;
  if ( v219 - 4 < (unsigned int)v220 )
    goto LABEL_591;
  v223 = -1LL;
  if ( v221 + v220 >= v221 )
    v223 = v221 + v220;
  v222 = v221 + v220 < v221 ? 0xC0000095 : 0;
  if ( v221 + v220 < v221 )
    goto LABEL_613;
  v224 = -1;
  if ( (unsigned int)(v220 + 4) >= 4 )
    v224 = v220 + 4;
  v222 = (unsigned int)v220 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( (unsigned int)(v220 + 4) < 4 )
    goto LABEL_613;
  if ( v219 - v224 < 4 )
  {
LABEL_591:
    v222 = -1073741762;
LABEL_613:
    v250 = v790;
    goto LABEL_297;
  }
  v225 = *(_DWORD *)v223;
  LODWORD(dwBytes) = *(_DWORD *)v223;
  v226 = -1LL;
  if ( v223 + 4 >= v223 )
    v226 = v223 + 4;
  v222 = v223 + 4 < v223 ? 0xC0000095 : 0;
  if ( v223 + 4 < v223 )
    goto LABEL_612;
  v227 = v224 + 4;
  v228 = -1;
  if ( v224 + 4 >= v224 )
    v228 = v224 + 4;
  v222 = v227 < v224 ? 0xC0000095 : 0;
  if ( v227 < v224 )
  {
LABEL_612:
    v6 = 0LL;
    goto LABEL_613;
  }
  if ( v219 - v228 < v225 )
    goto LABEL_592;
  v229 = -1LL;
  v805 = v225;
  v230 = v226 + v225;
  if ( v230 >= v226 )
    v229 = v226 + v225;
  v222 = v230 < v226 ? 0xC0000095 : 0;
  if ( v230 < v226 )
    goto LABEL_612;
  v231 = v225 + v228;
  v232 = -1;
  if ( v225 + v228 >= v228 )
    v232 = v225 + v228;
  v222 = v231 < v228 ? 0xC0000095 : 0;
  if ( v231 < v228 )
    goto LABEL_612;
  if ( v219 - v232 < 4 )
    goto LABEL_592;
  v233 = *(unsigned int *)v229;
  v234 = -1LL;
  if ( v229 + 4 >= v229 )
    v234 = v229 + 4;
  v222 = v229 + 4 < v229 ? 0xC0000095 : 0;
  v810 = v234;
  if ( v229 + 4 < v229 )
    goto LABEL_612;
  v235 = v232 + 4;
  v236 = -1;
  if ( v232 + 4 >= v232 )
    v236 = v232 + 4;
  v222 = v235 < v232 ? 0xC0000095 : 0;
  if ( v235 < v232 )
    goto LABEL_612;
  if ( v219 - v236 < (unsigned int)v233 )
    goto LABEL_592;
  v237 = v233 + v236;
  v238 = -1;
  if ( (unsigned int)v233 + v236 >= v236 )
    v238 = v233 + v236;
  v222 = v237 < v236 ? 0xC0000095 : 0;
  if ( v237 < v236 )
    goto LABEL_612;
  if ( v219 != v238 || (unsigned int)v220 + (_DWORD)v233 + v225 + 12LL != v219 )
  {
LABEL_592:
    v222 = -1073741762;
    goto LABEL_612;
  }
  v239 = GetProcessHeap();
  v240 = HeapAlloc(v239, 8u, 0x30uLL);
  v6 = 0LL;
  v241 = (size_t)v240;
  if ( !v240 )
  {
    v222 = -1073741801;
    goto LABEL_292;
  }
  if ( v221 )
  {
    *(_DWORD *)v240 = v220;
    v242 = GetProcessHeap();
    v243 = HeapAlloc(v242, 8u, (unsigned int)v220);
    v6 = 0LL;
    if ( !v243 )
      goto LABEL_594;
    *(_QWORD *)(v241 + 8) = v243;
    memcpy_0(v243, (const void *)v221, (unsigned int)v220);
    v6 = 0LL;
  }
  else
  {
    *(_DWORD *)v240 = 0;
    v240[1] = 0LL;
  }
  if ( v226 )
  {
    *(_DWORD *)(v241 + 16) = dwBytes;
    v244 = GetProcessHeap();
    v245 = v805;
    v246 = HeapAlloc(v244, 8u, v805);
    v6 = 0LL;
    if ( !v246 )
      goto LABEL_594;
    *(_QWORD *)(v241 + 24) = v246;
    memcpy_0(v246, (const void *)v226, v245);
    v6 = 0LL;
  }
  else
  {
    *(_DWORD *)(v241 + 16) = 0;
    *(_QWORD *)(v241 + 24) = 0LL;
  }
  v247 = (const void *)v810;
  if ( !v810 )
  {
    *(_DWORD *)(v241 + 32) = 0;
    *(_QWORD *)(v241 + 40) = 0LL;
    goto LABEL_290;
  }
  *(_DWORD *)(v241 + 32) = v233;
  v248 = GetProcessHeap();
  v249 = HeapAlloc(v248, 8u, v233);
  v6 = 0LL;
  if ( v249 )
  {
    *(_QWORD *)(v241 + 40) = v249;
    memcpy_0(v249, v247, v233);
    v6 = 0LL;
LABEL_290:
    pcchLength = v241;
    v222 = 0;
    v241 = 0LL;
    goto LABEL_291;
  }
LABEL_594:
  v222 = -1073741801;
LABEL_291:
  if ( v241 )
  {
    v420 = *(void **)(v241 + 8);
    if ( v420 )
    {
      v421 = GetProcessHeap();
      HeapFree(v421, 0, v420);
      *(_QWORD *)(v241 + 8) = 0LL;
    }
    v422 = *(void **)(v241 + 24);
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      *(_QWORD *)(v241 + 24) = 0LL;
    }
    v424 = *(void **)(v241 + 40);
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      *(_QWORD *)(v241 + 40) = 0LL;
    }
    v426 = GetProcessHeap();
    HeapFree(v426, 0, (LPVOID)v241);
    v6 = 0LL;
  }
LABEL_292:
  v250 = v790;
  if ( v222 >= 0 )
    v250 = (_DWORD *)pcchLength;
  v790 = v250;
  v251 = 0LL;
  if ( v222 < 0 )
    v251 = (_QWORD *)pcchLength;
  if ( v251 )
  {
    v427 = (void *)v251[1];
    if ( v427 )
    {
      v428 = GetProcessHeap();
      HeapFree(v428, 0, v427);
      v251[1] = 0LL;
    }
    v429 = (void *)v251[3];
    if ( v429 )
    {
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v429);
      v251[3] = 0LL;
    }
    v431 = (void *)v251[5];
    if ( v431 )
    {
      v432 = GetProcessHeap();
      HeapFree(v432, 0, v431);
      v251[5] = 0LL;
    }
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v251);
    goto LABEL_612;
  }
LABEL_297:
  v15 = v222 | 0x10000000;
  LODWORD(pcchLength) = v15;
  if ( v15 < 0 )
    goto LABEL_353;
  v880 = 0LL;
  v252 = 0LL;
  v838 = 0LL;
  if ( !v250 || (v253 = (unsigned __int8 *)*((_QWORD *)v250 + 1), (v794 = v253) == 0LL) || !*v250 )
  {
    v15 = -805306355;
    LODWORD(pcchLength) = -805306355;
    goto LABEL_320;
  }
  v254 = (unsigned int)*v250;
  LODWORD(v793) = 0;
  if ( !v254 )
    goto LABEL_632;
  v255 = v254 - 8;
  v805 = v255;
  v256 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v255);
  v6 = 0LL;
  v810 = (SIZE_T)v256;
  v257 = v256;
  if ( !v256 )
  {
    v252 = v838;
    goto LABEL_632;
  }
  v797 = 0;
  v258 = 0;
  v259 = v253;
  LOBYTE(dwBytes) = 0;
  v260 = v257;
  v261 = 0;
  v262 = v255 & 7;
  if ( (v255 & 7) == 0 )
  {
    LODWORD(pcchLength) = 0;
    v263 = -1;
    v264 = 0LL;
LABEL_305:
    v936 = v264;
    goto LABEL_306;
  }
  v936 = -1;
  v263 = 0;
  LODWORD(pcchLength) = 0;
  v434 = 56;
  do
  {
    v435 = *v259;
    if ( (int)v6 >= 4 )
      v263 |= v435 << v434;
    else
      v261 |= v435 << (v434 - 32);
    LODWORD(v6) = (_DWORD)v6 + 1;
    v434 -= 8;
    ++v259;
  }
  while ( (int)v6 < v262 );
  LODWORD(pcchLength) = v261;
  v261 ^= 0x92F65A5u;
  v6 = 0LL;
  v797 = v261;
  v436 = v263 ^ 0x699A899C;
  v437 = 0;
  v936 = v263 ^ 0x699A899C;
  if ( (v255 & 7) != 0 )
  {
    do
    {
      if ( v437 >= 4 )
      {
        v436 = __ROL4__(v436, 8);
        *(_BYTE *)v260 = v436;
      }
      else
      {
        v261 = __ROL4__(v261, 8);
        *(_BYTE *)v260 = v261;
      }
      ++v437;
      v260 = (DirectUI *)((char *)v260 + 1);
    }
    while ( v437 < v262 );
    v261 = v797;
    v436 = v936;
  }
  v438 = v262 - 4;
  if ( v438 > 0 )
  {
    v264 = v436 >> (8 * (4 - v438)) << (8 * (4 - v438));
    goto LABEL_305;
  }
  v264 = 0LL;
  v936 = 0;
  if ( v438 < 0 )
  {
    v261 = v261 >> (-8 * v438) << (-8 * v438);
    v797 = v261;
  }
LABEL_306:
  v265 = v255 >> 3;
  if ( v255 >> 3 )
  {
    v266 = pcchLength;
    v267 = (char *)v260 + 7;
    v268 = v259 + 2;
    do
    {
      v269 = *(v268 - 1) | (*(v268 - 2) << 8);
      v270 = v268[2] << 8;
      v271 = *v268;
      v268 += 8;
      v272 = *(v268 - 7) | ((v271 | (v269 << 8)) << 8);
      v273 = v272 ^ v261;
      v274 = *(v268 - 3) | ((*(v268 - 4) | ((*(v268 - 5) | v270) << 8)) << 8);
      v275 = v273 ^ v264 ^ v274 ^ 0xAC987321;
      v276 = (__ROL4__(v275, 10) + 4991 * __ROL4__(v275 + 1419157410, 5)) ^ v273;
      v277 = (43881 * __ROR4__(v276 + 133239679, 9) - __ROL4__(v276, 2)) ^ v275;
      v278 = (24670 * v277 - (v277 >> 13) - 123127970) ^ v276;
      v279 = (2033 * __ROL4__(v278 ^ 0xAB69, 6) - __ROL4__(v278, 2)) ^ v277;
      v280 = (133239679 - (v279 ^ 0xAB69605E)) ^ v278;
      v281 = (43881 * (v280 ^ 0x137F)) ^ __ROR4__(v280, 6) ^ v279;
      v282 = (__ROL4__(v281, 2) + 24670 * __ROR4__(v281 + 133239679, 15)) ^ v280;
      v283 = (2033 * __ROR4__(v282 + 1419157410, 14) - __ROL4__(v282, 8)) ^ v281;
      v284 = __ROR4__(v283, 10) ^ (4991 * __ROR4__(v283 ^ 0xAB69605E, 12)) ^ v282;
      v285 = (v284 >> 10) ^ (43881 * (v284 ^ 0x7F1)) ^ v283;
      v286 = (2033 * (__ROR4__(~v285, 5) + 24670)) ^ v284;
      v287 = v285 ^ (v286 - 2033) ^ 0xAB69605E;
      v288 = ((v287 >> 2) + 4991 * __ROL4__(v285 ^ (v286 - 2033) ^ 0xAB6967AF, 2)) ^ v286;
      v289 = (__ROL4__(v288, 7) + 43881 * __ROR4__(v288 - 133239679, 6)) ^ v287;
      v290 = (24670 * (v289 ^ 0x137F) + __ROR4__(v289, 9)) ^ v288;
      v291 = (__ROL4__(v290, 7) + 2033 * __ROL4__(v290 ^ 0xAB69, 5)) ^ v289;
      v292 = v290 ^ v291 ^ 0xAC987321;
      v293 = (4991 * (__ROR4__(v292, 3) - 43881)) ^ v291;
      v294 = (24670 * __ROR4__(v293 - 133239679, 1) - __ROR4__(v293, 6)) ^ v292;
      v295 = (__ROL4__(v294, 14) + 2033 * __ROL4__(v294 - 1419157410, 3)) ^ v293;
      v296 = (4991 * __ROL4__(v295 - 1419157410, 15) - __ROR4__(v295, 14)) ^ v294;
      v297 = (v296 >> 3) ^ (43881 * (v296 ^ 0x605E)) ^ v295;
      v936 = v263 ^ v297;
      v263 = v274;
      v298 = v266 ^ __ROL4__(v297, 2) ^ (24670 * __ROL4__(v297 ^ 0x7F1137F, 4));
      v266 = v272;
      v797 = v298 ^ v296;
      *(v267 - 4) = v298 ^ v296;
      v797 = __ROR4__(v797, 8);
      *v267 = v936;
      v267 += 8;
      v936 = __ROR4__(v936, 8);
      *(v267 - 13) = v797;
      v797 = __ROR4__(v797, 8);
      *(v267 - 9) = v936;
      v936 = __ROR4__(v936, 8);
      *(v267 - 14) = v797;
      v797 = __ROR4__(v797, 8);
      *(v267 - 10) = v936;
      v936 = __ROR4__(v936, 8);
      *(v267 - 15) = v797;
      *(v267 - 11) = v936;
      v261 = __ROR4__(v797, 8);
      v264 = (unsigned int)__ROR4__(v936, 8);
      v797 = v261;
      v936 = v264;
      --v265;
    }
    while ( v265 );
    v258 = dwBytes;
    v6 = 0LL;
    v255 = v805;
    v257 = (DirectUI *)v810;
  }
  for ( j = 0LL; j < v255; ++j )
    v258 ^= *((_BYTE *)v257 + j);
  if ( v258 == *(_QWORD *)((char *)v794 + v255) )
  {
    v300 = v793;
    v252 = v257;
    v838 = v257;
    v257 = 0LL;
    v880 = v255;
  }
  else
  {
    v252 = v838;
    v300 = -1073425151;
  }
  if ( v257 )
  {
    DirectUI::HFree(v257, (void *)v264);
    v252 = v838;
    v6 = 0LL;
  }
  if ( v300 >= 0 )
  {
    v15 = 0x10000000;
    v804 = v252;
    v252 = 0LL;
    v838 = 0LL;
    v817 = v880;
    goto LABEL_318;
  }
LABEL_632:
  v15 = -805306367;
LABEL_318:
  LODWORD(pcchLength) = v15;
  if ( v252 )
  {
    v439 = GetProcessHeap();
    HeapFree(v439, 0, v252);
    v6 = 0LL;
    v838 = 0LL;
  }
LABEL_320:
  if ( v15 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v794 = v804;
    if ( v817 >= 4 )
    {
      LODWORD(pcchLength) = *(_DWORD *)v804;
      v302 = RtlULongLongAdd((unsigned __int64)v804, 4LL, &v794);
      if ( v302 < 0 )
        goto LABEL_351;
      v302 = RtlUIntAdd(0, v301, &dwBytes);
      if ( v302 < 0 )
        goto LABEL_351;
      if ( v817 - (unsigned int)dwBytes >= v304 )
      {
        v305 = *(unsigned int *)v794;
        v302 = RtlULongLongAdd((unsigned __int64)v794, v303, &v794);
        if ( v302 < 0 )
          goto LABEL_351;
        v302 = RtlUIntAdd(dwBytes, v306, &dwBytes);
        if ( v302 < 0 )
          goto LABEL_351;
        if ( v817 - (unsigned int)dwBytes >= (unsigned int)v305 )
        {
          v302 = RtlUIntAdd(dwBytes, v305, &dwBytes);
          if ( v302 < 0 )
            goto LABEL_351;
          v309 = v794;
          if ( v307 + (unsigned __int64)v817 >= (unsigned __int64)v794 + v305
            && v817 + v307 - v305 - (unsigned __int64)v794 < 8 )
          {
            v310 = v308;
            v302 = (int)v308;
            v311 = (unsigned int)v308;
            if ( !v794 )
              goto LABEL_343;
            v302 = RtlULongLongAdd((unsigned __int64)v794, (unsigned int)v305, &dwBytes);
            if ( v302 < 0 )
              goto LABEL_349;
            v313 = dwBytes;
            if ( (unsigned __int64)v309 < dwBytes )
            {
              do
              {
                v302 = RtlULongLongAdd(v312, 4LL, &v805);
                if ( v302 < 0 )
                  goto LABEL_349;
                if ( v805 > v315 )
                  goto LABEL_633;
                v316 = RtlUIntAdd(4u, *v314, &dwBytes);
                v302 = v316;
                if ( v316 >= 0 )
                  v318 = dwBytes;
                v866 = v318;
                if ( v316 < 0 )
                  goto LABEL_351;
                v302 = RtlULongLongAdd(v317, v318, &v810);
                if ( v302 < 0 )
                  goto LABEL_351;
                v312 = v810;
                if ( v810 > v313 )
                  goto LABEL_633;
                ++v311;
              }
              while ( v810 < v313 );
            }
            if ( v312 == v313 )
            {
LABEL_343:
              if ( (_DWORD)v305 )
              {
                v319 = GetProcessHeap();
                v310 = HeapAlloc(v319, 8u, v305);
                if ( !v310 )
                {
                  v302 = -1073741801;
                  goto LABEL_349;
                }
                v302 = 0;
              }
              if ( v309 )
                memcpy_0(v310, v309, v305);
              v821 = v310;
              v820 = __PAIR64__(v305, v311);
LABEL_349:
              if ( v302 < 0 || (_DWORD)pcchLength == (_DWORD)v820 )
                goto LABEL_351;
              goto LABEL_635;
            }
LABEL_633:
            v302 = -1073741811;
LABEL_351:
            v15 = v302 | 0x10000000;
            v6 = 0LL;
LABEL_352:
            LODWORD(pcchLength) = v15;
            goto LABEL_353;
          }
        }
      }
    }
LABEL_635:
    v302 = -1073741762;
    goto LABEL_351;
  }
LABEL_353:
  v320 = v811;
  if ( v811 )
  {
    v321 = GetProcessHeap();
    HeapFree(v321, 0, v320);
    v6 = 0LL;
  }
  v322 = v851;
  if ( v851 )
  {
    v323 = (void *)*((_QWORD *)v851 + 1);
    if ( v323 )
    {
      v324 = GetProcessHeap();
      HeapFree(v324, 0, v323);
      v322[1] = 0LL;
    }
    v325 = (void *)v322[3];
    if ( v325 )
    {
      v326 = GetProcessHeap();
      HeapFree(v326, 0, v325);
      v322[3] = 0LL;
    }
    v327 = (void *)v322[5];
    if ( v327 )
    {
      v328 = GetProcessHeap();
      HeapFree(v328, 0, v327);
      v322[5] = 0LL;
    }
    v329 = GetProcessHeap();
    HeapFree(v329, 0, v322);
    v6 = 0LL;
    v851 = 0LL;
  }
  v330 = v799;
  if ( v799 )
  {
    v331 = GetProcessHeap();
    HeapFree(v331, 0, v330);
    v6 = 0LL;
  }
  v332 = v831;
  if ( v831 )
  {
    v333 = GetProcessHeap();
    HeapFree(v333, 0, v332);
    v6 = 0LL;
  }
  v334 = v790;
  if ( v790 )
  {
    v335 = (void *)*((_QWORD *)v790 + 1);
    if ( v335 )
    {
      v336 = GetProcessHeap();
      HeapFree(v336, 0, v335);
      *((_QWORD *)v790 + 1) = 0LL;
    }
    v337 = (void *)v334[3];
    if ( v337 )
    {
      v338 = GetProcessHeap();
      HeapFree(v338, 0, v337);
      v334[3] = 0LL;
    }
    v339 = (void *)v334[5];
    if ( v339 )
    {
      v340 = GetProcessHeap();
      HeapFree(v340, 0, v339);
      v334[5] = 0LL;
    }
    v341 = GetProcessHeap();
    HeapFree(v341, 0, v334);
    v6 = 0LL;
  }
  v342 = v804;
  if ( v804 )
  {
    v343 = GetProcessHeap();
    HeapFree(v343, 0, v342);
    v6 = 0LL;
  }
  if ( v15 < 0 )
    goto LABEL_460;
  if ( !(_DWORD)v820 )
    goto LABEL_636;
  if ( v821 == v6 || (unsigned int)v820 <= (unsigned int)v6 )
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
  }
  else
  {
    dwBytes = (SIZE_T)v821;
    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v821, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
      v344 = v867;
      v345 = v900;
    }
    else
    {
      v345 = (int *)dwBytes;
      v867 = v344;
      if ( !v344 )
        v345 = (int *)v6;
      v900 = v345;
    }
    if ( (pcchLength & 0x80000000) != 0LL )
      goto LABEL_460;
    if ( v344 != 4 )
      goto LABEL_639;
    v822 = *v345;
  }
  if ( v15 < 0 )
    goto LABEL_460;
  v15 = v822;
  if ( v822 == -805306333 )
    v15 = -2147024774;
  LODWORD(pcchLength) = v15;
  v822 = v15;
  if ( v15 != -2147024774 && v15 < 0 )
    goto LABEL_460;
  if ( (_DWORD)v820 != 6 )
  {
LABEL_636:
    v15 = -1073425151;
    goto LABEL_459;
  }
  if ( v821 == v6 )
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
    goto LABEL_406;
  }
  v346 = (unsigned __int64)v821;
  dwBytes = (SIZE_T)v821;
  do
  {
    LODWORD(pcchLength) = RtlULongLongAdd(v346, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
      v6 = 0LL;
      goto LABEL_642;
    }
    v348 = RtlULongLongAdd(dwBytes, v347, &dwBytes);
    v6 = 0LL;
    LODWORD(pcchLength) = v348;
    v15 = v348;
    if ( v348 < 0 )
      goto LABEL_642;
    v346 = dwBytes;
  }
  while ( v349 == -1 );
  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
  {
LABEL_642:
    v350 = v868;
    v351 = v901;
    goto LABEL_403;
  }
  v351 = (_QWORD *)dwBytes;
  v868 = v350;
  if ( !v350 )
    v351 = v6;
  v901 = v351;
LABEL_403:
  if ( v15 < 0 )
    goto LABEL_460;
  if ( v350 != 8 )
    goto LABEL_639;
  v906 = *v351;
LABEL_406:
  if ( v15 < 0 )
    goto LABEL_460;
  if ( v821 == v6 )
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
LABEL_419:
    if ( v15 < 0 )
      goto LABEL_460;
    if ( v821 == v6 )
    {
      v15 = -1073741811;
      goto LABEL_459;
    }
    v358 = (unsigned __int64)v821;
    dwBytes = (SIZE_T)v821;
    do
    {
      LODWORD(pcchLength) = RtlULongLongAdd(v358, 4LL, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_647;
      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v359, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_647;
      v358 = dwBytes;
    }
    while ( (unsigned int)(v360 + 1) < 3 );
    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
LABEL_647:
      v362 = v903;
      goto LABEL_429;
    }
    v362 = (const void *)dwBytes;
    v871 = v361;
    if ( !v361 )
      v362 = 0LL;
    v903 = v362;
LABEL_429:
    if ( v15 < 0 )
      goto LABEL_653;
    v363 = (unsigned __int64)v821;
    dwBytes = (SIZE_T)v821;
    do
    {
      LODWORD(pcchLength) = RtlULongLongAdd(v363, 4LL, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_648;
      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v364, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_648;
      v363 = dwBytes;
    }
    while ( (unsigned int)(v365 + 1) < 4 );
    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
LABEL_648:
      v366 = v872;
      v367 = v904;
      goto LABEL_438;
    }
    v367 = (_DWORD *)dwBytes;
    v872 = v366;
    if ( !v366 )
      v367 = 0LL;
    v904 = v367;
LABEL_438:
    if ( v15 >= 0 )
    {
      if ( v366 != 4 )
        goto LABEL_649;
      v874 = *v367;
    }
    if ( v15 < 0 )
      goto LABEL_653;
    v368 = (unsigned int *)v821;
    dwBytes = (SIZE_T)v821;
    do
    {
      v369 = *v368;
      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v368, 4LL, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_655;
      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v369, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_655;
      v368 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v372 + 1) < 5 );
    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
LABEL_655:
      v373 = v875;
      v374 = v905;
      goto LABEL_450;
    }
    v374 = (_DWORD *)dwBytes;
    v875 = v373;
    if ( !v373 )
      v374 = 0LL;
    v905 = v374;
LABEL_450:
    if ( v15 < 0 )
    {
      v375 = v846;
LABEL_453:
      if ( v15 >= 0 )
      {
        if ( v881 == v906 )
        {
          v844 = v876;
          v843 = v371;
          v832 = v375;
          if ( v371 <= 4 && v370 <= 4 )
          {
            memcpy_0(v886, v362, v370);
            v6 = 0LL;
            if ( v822 )
              v15 = v822;
            goto LABEL_459;
          }
          v15 = -2147024774;
          LODWORD(pcchLength) = -2147024774;
          goto LABEL_653;
        }
        v15 = -1073425151;
        goto LABEL_651;
      }
LABEL_653:
      v6 = 0LL;
      goto LABEL_460;
    }
    if ( v373 == 4 )
    {
      v375 = *v374;
      v846 = *v374;
      goto LABEL_453;
    }
LABEL_649:
    v15 = -1073741789;
LABEL_651:
    LODWORD(pcchLength) = v15;
    goto LABEL_653;
  }
  v352 = (unsigned __int64)v821;
  dwBytes = (SIZE_T)v821;
  do
  {
    LODWORD(pcchLength) = RtlULongLongAdd(v352, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
      v6 = 0LL;
      goto LABEL_645;
    }
    v354 = RtlULongLongAdd(dwBytes, v353, &dwBytes);
    v6 = 0LL;
    LODWORD(pcchLength) = v354;
    v15 = v354;
    if ( v354 < 0 )
      goto LABEL_645;
    v352 = dwBytes;
  }
  while ( (unsigned int)(v355 + 1) < 2 );
  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
  {
LABEL_645:
    v356 = v869;
    v357 = v902;
    goto LABEL_416;
  }
  v357 = (_DWORD *)dwBytes;
  v869 = v356;
  if ( !v356 )
    v357 = v6;
  v902 = v357;
LABEL_416:
  if ( v15 >= 0 )
  {
    if ( v356 == 4 )
    {
      v876 = *v357;
      goto LABEL_419;
    }
LABEL_639:
    v15 = -1073741789;
LABEL_459:
    LODWORD(pcchLength) = v15;
  }
LABEL_460:
  v2 = v787;
LABEL_461:
  v3 = v789;
LABEL_462:
  v791 = 0LL;
  v376 = v792;
  if ( v792 )
  {
    v377 = GetProcessHeap();
    HeapFree(v377, 0, v376);
    v6 = 0LL;
    v792 = 0LL;
  }
  v820 = 0LL;
  v378 = v821;
  if ( v821 )
  {
    v379 = GetProcessHeap();
    HeapFree(v379, 0, v378);
    v6 = 0LL;
    v821 = 0LL;
  }
  if ( v2 )
  {
    v380 = GetProcessHeap();
    HeapFree(v380, 0, v2);
    v6 = 0LL;
  }
  if ( v3 )
  {
    v381 = GetProcessHeap();
    HeapFree(v381, 0, v3);
    v6 = 0LL;
  }
  if ( v15 < 0 )
    goto LABEL_1081;
  if ( v832 == (_DWORD)v6 )
    goto LABEL_472;
  v788 = v6;
  v802 = 0LL;
  v440 = v6;
  v803 = 0LL;
  v441 = v6;
  v849 = 0LL;
  v850 = 0LL;
  v858 = (int)v6;
  v907 = &unk_1805EF7B0;
  v882 = 160LL;
  v442 = GetProcessHeap();
  v443 = HeapAlloc(v442, 8u, 0xA0uLL);
  v6 = 0LL;
  v444 = v443;
  if ( !v443 )
    goto LABEL_1071;
  memcpy_0(v443, v907, v882);
  v445 = (unsigned int)v882;
  v440 = v444;
  v794 = v444;
  v883 = 8LL;
  v908 = &unk_1805EF7A0;
  v446 = GetProcessHeap();
  v447 = (unsigned __int8 *)HeapAlloc(v446, 8u, 8uLL);
  v6 = 0LL;
  v448 = v447;
  if ( !v447 )
    goto LABEL_1070;
  memcpy_0(v447, v908, v883);
  v449 = v883;
  v788 = v448;
  v909 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v793) < 0 )
    goto LABEL_697;
  v833 = v793;
  if ( (int)RtlUIntAdd(0, v793, &dwBytes) < 0 )
    goto LABEL_697;
  if ( (int)RtlUIntAdd(v450, v445, &v793) < 0 )
    goto LABEL_697;
  v833 = v793;
  v451 = RtlUIntAdd(dwBytes, v793, &dwBytes);
  if ( (v453 | v451) < 0 )
    goto LABEL_697;
  if ( (int)RtlUIntAdd(v452, v449, &v793) < 0 )
    goto LABEL_697;
  v833 = v793;
  v454 = RtlUIntAdd(dwBytes, v793, &dwBytes);
  if ( (v456 | v454) < 0 )
    goto LABEL_697;
  if ( (int)RtlUIntAdd(v455, (int)v6 + 8, &v793) < 0 )
    goto LABEL_697;
  v833 = v793;
  v457 = RtlUIntAdd(dwBytes, v793, &dwBytes);
  if ( (v458 | v457) < 0 )
    goto LABEL_697;
  HIDWORD(v802) = dwBytes;
  v459 = dwBytes;
  v460 = GetProcessHeap();
  v461 = HeapAlloc(v460, 8u, v459);
  v6 = 0LL;
  if ( !v461 )
    goto LABEL_697;
  v803 = v461;
  LODWORD(v802) = 0;
  v877 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v461, 4LL, &v806) < 0
    || v462 + 2 > (unsigned int *)((char *)v462 + HIDWORD(v802)) )
  {
    goto LABEL_697;
  }
  v464 = v806;
  *v462 = v463;
  *v464 = v877;
  v465 = v802 + 1;
  LODWORD(v802) = v802 + 1;
  if ( !(_DWORD)v445 )
  {
    v471 = -1073741811;
    goto LABEL_683;
  }
  if ( v803 != v6 )
  {
    v466 = (int *)v803;
    v804 = v803;
    if ( v465 )
    {
      while ( (int)RtlUIntAdd(4u, *v466, &dwBytes) >= 0 )
      {
        v878 = dwBytes;
        v468 = RtlULongLongAdd(v467, (unsigned int)dwBytes, &v804);
        v6 = 0LL;
        if ( v468 < 0 )
          goto LABEL_697;
        v466 = (int *)v804;
        if ( v470 + 1 >= v469 )
          goto LABEL_679;
      }
      goto LABEL_696;
    }
LABEL_679:
    v471 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &v806);
    if ( v471 < 0 )
      goto LABEL_696;
    if ( (char *)v472 + v445 + 4 > (char *)v803 + HIDWORD(v802) )
      goto LABEL_1080;
    v473 = v806;
    *v472 = v445;
    memcpy_0(v473, v444, v445);
    v465 = v802 + 1;
    v6 = 0LL;
    LODWORD(v802) = v802 + 1;
    v463 = 4;
LABEL_683:
    if ( v471 < 0 )
      goto LABEL_697;
LABEL_684:
    if ( !v449 )
    {
      v480 = -1073741811;
LABEL_699:
      if ( v480 < 0 )
        goto LABEL_697;
      v474 = 4;
LABEL_701:
      v910 = v909;
      if ( v803 == v6 )
      {
        if ( (int)RtlUIntAdd(v474, 8, &dwBytes) < 0 )
          goto LABEL_697;
        v853 = dwBytes;
        if ( (int)RtlUIntAdd(HIDWORD(v802), dwBytes, (_DWORD *)&v802 + 1) < 0 )
          goto LABEL_697;
        LODWORD(v802) = v802 + 1;
LABEL_712:
        if ( (int)RtlUIntAdd(v483, v483, &dwBytes) < 0 )
          goto LABEL_697;
        v854 = dwBytes;
        LODWORD(v789) = dwBytes;
        if ( (int)RtlUIntAdd(v491, 8, &dwBytes) < 0 )
          goto LABEL_697;
        v854 = dwBytes;
        if ( (int)RtlUIntAdd(v492, dwBytes, &v789) < 0 )
          goto LABEL_697;
        v811 = v6;
        v493 = (unsigned int)v6;
        v852 = v6;
        v804 = v6;
        v494 = v6;
        LODWORD(v793) = (_DWORD)v6;
        v495 = v6;
        v799 = v6;
        v808 = (unsigned int)v6;
        v790 = v6;
        v831 = v6;
        v818 = (unsigned int)v6;
        v884 = __rdtsc();
        v814 = 8;
        v496 = RtlUIntAdd(8u, SHIDWORD(v802), &v814);
        if ( v496 >= 0 )
        {
          v498 = (v814 + 7) & 0xFFFFFFF8;
          if ( v498 >= v814 )
          {
            v814 = (v814 + 7) & 0xFFFFFFF8;
            v499 = v498;
            v500 = GetProcessHeap();
            v501 = (char *)HeapAlloc(v500, 8u, v499);
            v6 = 0LL;
            v502 = v501;
            if ( v501 )
            {
              dwBytes = (SIZE_T)v501;
              *(_DWORD *)v501 = v802;
              v496 = RtlULongLongAdd((unsigned __int64)v501, 4LL, &dwBytes);
              if ( v496 < 0
                || (v504 = dwBytes,
                    *(_DWORD *)dwBytes = HIDWORD(v802),
                    v496 = RtlULongLongAdd(v504, v503, &dwBytes),
                    v496 < 0) )
              {
                v497 = v494;
              }
              else
              {
                *(_QWORD *)&v502[v814 - 8] = v884;
                memcpy_0((void *)dwBytes, v803, HIDWORD(v802));
                v493 = v814;
                v6 = 0LL;
                v497 = v502;
                v811 = v502;
                v502 = 0LL;
              }
              if ( v502 )
              {
                v505 = GetProcessHeap();
                HeapFree(v505, 0, v502);
                v497 = v811;
                v6 = 0LL;
              }
            }
            else
            {
              v496 = -1073741801;
              v497 = v494;
            }
          }
          else
          {
            v496 = -1073741675;
          }
        }
        v506 = v496 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_1026;
        v912 = (__int64 *)v6;
        v507 = v6;
        v913 = (__int64)v6;
        v914 = v6;
        v915 = (__int64)v6;
        v873 = v6;
        v911 = v6;
        v805 = (SIZE_T)v6;
        if ( v497 )
        {
          v509 = v493;
          v810 = v493;
          if ( v493 && (v510 = DirectUI::HAlloc((DirectUI *)(v493 + 8LL)), v6 = 0LL, v819 = v510, (v511 = v510) != 0LL) )
          {
            v512 = (unsigned __int8 *)v811;
            v513 = 0;
            LOBYTE(dwBytes) = 0;
            for ( k = 0LL; k < v493; ++k )
              v513 ^= *((_BYTE *)v811 + k);
            LOBYTE(dwBytes) = v513;
            v515 = -1;
            v816 = 0;
            v516 = v511;
            v796 = -1;
            v815 = 0;
            v517 = 0;
            v801 = 0;
            v518 = v493 & 7;
            if ( (v493 & 7) != 0 )
            {
              v815 = 0;
              v519 = 0;
              v816 = 0;
              v520 = 0;
              v521 = 56;
              do
              {
                v522 = *v512;
                if ( (int)v6 >= 4 )
                  v519 |= v522 << v521;
                else
                  v520 |= v522 << (v521 - 32);
                LODWORD(v6) = (_DWORD)v6 + 1;
                v521 -= 8;
                ++v512;
              }
              while ( (int)v6 < v518 );
              v815 = v520;
              v816 = v519;
              v523 = v519 ^ 0x42F6B18D;
              v796 = v523;
              v517 = v520 ^ 0xB17A307A;
              v524 = 0;
              v801 = v520 ^ 0xB17A307A;
              if ( (v509 & 7) != 0 )
              {
                do
                {
                  if ( v524 >= 4 )
                  {
                    v523 = __ROL4__(v523, 8);
                    *v516 = v523;
                  }
                  else
                  {
                    v517 = __ROL4__(v517, 8);
                    *v516 = v517;
                  }
                  ++v524;
                  ++v516;
                }
                while ( v524 < v518 );
                v517 = v801;
                v523 = v796;
              }
              v525 = v518 - 4;
              if ( v525 <= 0 )
              {
                v515 = 0;
                v796 = 0;
                if ( v525 < 0 )
                {
                  v517 = v517 >> (-8 * v525) << (-8 * v525);
                  v801 = v517;
                }
              }
              else
              {
                v515 = v523 >> (8 * (4 - v525)) << (8 * (4 - v525));
                v796 = v515;
              }
            }
            v526 = v509 >> 3;
            if ( v509 >> 3 )
            {
              v527 = v816;
              v528 = v516 + 7;
              v529 = v815;
              v530 = v512 + 2;
              do
              {
                v531 = *(v530 - 1) | (*(v530 - 2) << 8);
                v532 = v530[2] << 8;
                v533 = *v530;
                v530 += 8;
                v534 = *(v530 - 7) | ((v533 | (v531 << 8)) << 8);
                v535 = *(v530 - 3) | ((*(v530 - 4) | ((*(v530 - 5) | v532) << 8)) << 8);
                v536 = v535 ^ v515;
                v537 = v517 ^ v534 ^ (v536 - 19032) ^ 0xC81ECB17;
                v538 = (__ROR4__(v537, 7) + 45493 * __ROR4__(v517 ^ v534 ^ (v536 - 19032), 15)) ^ v536;
                v539 = (51991 * __ROR4__(v538 - 1313519016, 9) - __ROR4__(v538, 10)) ^ v537;
                v540 = (__ROL4__(v539, 5) + 51230 * __ROL4__(v539 ^ 0xCB17, 4)) ^ v538;
                v541 = (-937506025 - (v540 ^ 0xB1B54A58)) ^ v539;
                v542 = (45493 * v541 - (v541 >> 6) - 865822776) ^ v540;
                v543 = (19032 * (__ROR4__(v542, 15) ^ 0xCB17)) ^ v541;
                v544 = (51991 * (__ROR4__(~v543, 3) + 51230)) ^ v542;
                v545 = (v544 + 937486993) ^ v543;
                v546 = (45493 * (v545 ^ 0xC81E)) ^ __ROR4__(v545, 10) ^ v544;
                v547 = __ROR4__(v546, 3) ^ (51991 * __ROL4__(v546 ^ 0x4A58, 6)) ^ v545;
                v548 = (19032 * (__ROR4__(v547, 15) - 51230)) ^ v546;
                v549 = (v548 >> 15) ^ (19032 * __ROL4__(v548 - 51991, 3)) ^ (v548 >> 1) ^ (19032 * (v548 ^ 0xC81E)) ^ v547;
                v550 = (45493 * v549 - (v549 >> 13) + 1929740733) ^ v548;
                v551 = __ROR4__(v550, 11) ^ (51991 * __ROR4__(-1313519016 - v550, 9)) ^ v549;
                v552 = (v551 + 1313467786) ^ v550;
                v553 = (19032 * (v552 ^ 0xB1B5) - __ROR4__(v552, 7)) ^ v551;
                v554 = (45493 * __ROL4__(v553 ^ 0xC81E, 4) - __ROR4__(v553, 16)) ^ v552;
                v555 = (__ROR4__(v554, 4) + 51991 * __ROR4__(-1313519016 - v554, 10)) ^ v553;
                v556 = __ROR4__(v555, 9) ^ (51230 * __ROR4__(v555 + 1313519016, 4)) ^ v554;
                v557 = (19032 * __ROL4__(v556 ^ 0xC81ECB17, 8) - __ROL4__(v556, 2)) ^ v555;
                v558 = (45493 * __ROR4__(-937506025 - v557, 11) - __ROR4__(v557, 12)) ^ v556;
                v559 = (v558 >> 8) ^ (51991 * (v558 ^ 0xB1B5)) ^ v557;
                v801 = v529 ^ v559;
                v529 = v534;
                v560 = v527 ^ v558 ^ v559 ^ 0x79AB814F;
                v527 = v535;
                v796 = v560;
                *(v528 - 4) = v801;
                v801 = __ROR4__(v801, 8);
                *v528 = v796;
                v796 = __ROR4__(v796, 8);
                *(v528 - 5) = v801;
                v801 = __ROR4__(v801, 8);
                *(v528 - 1) = v796;
                v796 = __ROR4__(v796, 8);
                *(v528 - 6) = v801;
                v801 = __ROR4__(v801, 8);
                *(v528 - 2) = v796;
                v796 = __ROR4__(v796, 8);
                *(v528 - 7) = v801;
                *(v528 - 3) = v796;
                v528 += 8;
                v517 = __ROR4__(v801, 8);
                v515 = __ROR4__(v796, 8);
                v801 = v517;
                v796 = v515;
                --v526;
              }
              while ( v526 );
              v513 = dwBytes;
              v507 = (_QWORD *)v805;
              v509 = v810;
            }
            v561 = v819;
            v562 = v509 + 8;
            *(_QWORD *)((char *)v819 + v509) = v513;
            v873 = v561;
            v911 = (unsigned __int8 *)(v509 + 8);
            v912 = &qword_1805EF7A8;
            v913 = 8LL;
            v915 = 160LL;
            v914 = (unsigned __int8 *)xmmword_1805EF700;
            v563 = GetProcessHeap();
            v564 = HeapAlloc(v563, 8u, 0x30uLL);
            v6 = 0LL;
            v565 = v564;
            if ( v564 )
            {
              *v564 = v562;
              v566 = GetProcessHeap();
              v567 = HeapAlloc(v566, 8u, v562);
              v6 = 0LL;
              if ( !v567 )
                goto LABEL_759;
              *((_QWORD *)v565 + 1) = v567;
              memcpy_0(v567, v561, v562);
              v565[4] = 160;
              v568 = GetProcessHeap();
              v569 = HeapAlloc(v568, 8u, 0xA0uLL);
              v6 = 0LL;
              if ( !v569 )
                goto LABEL_759;
              *((_QWORD *)v565 + 3) = v569;
              *v569 = xmmword_1805EF700[0];
              v569[1] = xmmword_1805EF700[1];
              v569[2] = xmmword_1805EF700[2];
              v569[3] = xmmword_1805EF700[3];
              v569[4] = xmmword_1805EF700[4];
              v569[5] = xmmword_1805EF700[5];
              v569[6] = xmmword_1805EF700[6];
              v569[7] = xmmword_1805EF700[7];
              v569[8] = xmmword_1805EF700[8];
              v569[9] = xmmword_1805EF700[9];
              v565[8] = 8;
              v570 = GetProcessHeap();
              v571 = HeapAlloc(v570, 8u, 8uLL);
              v6 = 0LL;
              if ( v571 )
              {
                *((_QWORD *)v565 + 5) = v571;
                v507 = v565;
                *v571 = qword_1805EF7A8;
                v508 = 0;
                v565 = 0LL;
              }
              else
              {
LABEL_759:
                v508 = -1073741801;
              }
              if ( v565 )
              {
                v572 = (void *)*((_QWORD *)v565 + 1);
                if ( v572 )
                {
                  v573 = GetProcessHeap();
                  HeapFree(v573, 0, v572);
                  *((_QWORD *)v565 + 1) = 0LL;
                }
                v574 = (void *)*((_QWORD *)v565 + 3);
                if ( v574 )
                {
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, v574);
                  *((_QWORD *)v565 + 3) = 0LL;
                }
                v576 = (void *)*((_QWORD *)v565 + 5);
                if ( v576 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, v576);
                  *((_QWORD *)v565 + 5) = 0LL;
                }
                v578 = GetProcessHeap();
                HeapFree(v578, 0, v565);
                v6 = 0LL;
              }
            }
            else
            {
              v508 = -1073741801;
            }
            v494 = v799;
            if ( v508 >= 0 )
            {
              v852 = v507;
              v507 = 0LL;
            }
          }
          else
          {
            v508 = -1073741823;
          }
          v579 = v873;
          if ( v873 )
          {
            v580 = GetProcessHeap();
            HeapFree(v580, 0, v579);
            v6 = 0LL;
            v873 = 0LL;
          }
          if ( v507 )
          {
            v581 = (void *)v507[1];
            if ( v581 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v581);
              v507[1] = 0LL;
            }
            v583 = (void *)v507[3];
            if ( v583 )
            {
              v584 = GetProcessHeap();
              HeapFree(v584, 0, v583);
              v507[3] = 0LL;
            }
            v585 = (void *)v507[5];
            if ( v585 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v507[5] = 0LL;
            }
            v587 = GetProcessHeap();
            HeapFree(v587, 0, v507);
            v6 = 0LL;
          }
        }
        else
        {
          v508 = -1073741811;
        }
        v506 = v508 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_1025;
        v588 = (const void **)v852;
        LODWORD(dwBytes) = 4;
        v589 = RtlUIntAdd(4u, *(_DWORD *)v852, &dwBytes);
        if ( v589 < 0
          || (v589 = RtlUIntAdd(dwBytes, 4, &dwBytes), v589 < 0)
          || (v589 = RtlUIntAdd(dwBytes, *((_DWORD *)v588 + 4), &dwBytes), v589 < 0)
          || (v589 = RtlUIntAdd(dwBytes, 4, &dwBytes), v589 < 0) )
        {
          v590 = v834;
        }
        else
        {
          v589 = RtlUIntAdd(dwBytes, *((_DWORD *)v588 + 8), &dwBytes);
          v590 = v834;
          if ( v589 >= 0 )
            v590 = dwBytes;
          v834 = v590;
        }
        if ( v589 >= 0 )
        {
          v591 = v590;
          v592 = GetProcessHeap();
          v593 = HeapAlloc(v592, 8u, v591);
          v6 = 0LL;
          v594 = v593;
          if ( v593 )
          {
            *v593 = *(_DWORD *)v588;
            dwBytes = (SIZE_T)v593;
            v589 = RtlULongLongAdd((unsigned __int64)v593, 4LL, &dwBytes);
            if ( v589 >= 0 )
            {
              memcpy_0((void *)dwBytes, v588[1], *(unsigned int *)v588);
              v595 = RtlULongLongAdd(dwBytes, *(unsigned int *)v588, &dwBytes);
              v6 = 0LL;
              v589 = v595;
              if ( v595 >= 0 )
              {
                v596 = dwBytes;
                *(_DWORD *)dwBytes = *((_DWORD *)v588 + 4);
                v589 = RtlULongLongAdd(v596, 4LL, &dwBytes);
                if ( v589 >= 0 )
                {
                  memcpy_0((void *)dwBytes, v588[3], *((unsigned int *)v588 + 4));
                  v597 = RtlULongLongAdd(dwBytes, *((unsigned int *)v588 + 4), &dwBytes);
                  v6 = 0LL;
                  v589 = v597;
                  if ( v597 >= 0 )
                  {
                    v598 = dwBytes;
                    *(_DWORD *)dwBytes = *((_DWORD *)v588 + 8);
                    v589 = RtlULongLongAdd(v598, 4LL, &dwBytes);
                    if ( v589 >= 0 )
                    {
                      memcpy_0((void *)dwBytes, v588[5], *((unsigned int *)v588 + 8));
                      v599 = RtlULongLongAdd(dwBytes, *((unsigned int *)v588 + 8), &dwBytes);
                      v6 = 0LL;
                      v589 = v599;
                      if ( v599 >= 0 )
                      {
                        v804 = v594;
                        v594 = 0LL;
                        LODWORD(v793) = v834;
                      }
                    }
                  }
                }
              }
            }
            if ( v594 )
            {
              v600 = GetProcessHeap();
              HeapFree(v600, 0, v594);
              v6 = 0LL;
            }
          }
          else
          {
            v589 = -1073741801;
          }
        }
        v506 = v589 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_1025;
        v916 = (SIZE_T)v6;
        v855 = (int)v6;
        v601 = (int)v6;
        v917 = (SIZE_T)v6;
        v856 = (int)v6;
        v835 = 8;
        v602 = RtlUIntAdd(8u, (int)v789, &v835);
        v506 = v602 | 0x10000000;
        if ( v602 >= 0 )
        {
          v604 = (v835 + 7) & 0xFFFFFFF8;
          if ( v604 >= v835 )
          {
            v848 = (v835 + 7) & 0xFFFFFFF8;
            v605 = RtlUIntAdd(v604, v603, &v848);
            v606 = v840;
            v506 = v605;
            if ( v605 >= 0 )
              v606 = v848;
            v840 = v606;
          }
          else
          {
            v506 = -1073741675;
          }
          if ( v506 < 0 )
            goto LABEL_1025;
          if ( v803 == v6 || (unsigned int)v802 <= 1 )
          {
            v506 = -1073741811;
          }
          else
          {
            v607 = (unsigned int *)v803;
            dwBytes = (SIZE_T)v803;
            do
            {
              v608 = *v607;
              v506 = RtlULongLongAdd((unsigned __int64)v607, 4LL, &dwBytes);
              if ( v506 < 0 )
                goto LABEL_821;
              v506 = RtlULongLongAdd(dwBytes, v608, &dwBytes);
              if ( v506 < 0 )
                goto LABEL_821;
              v607 = (unsigned int *)dwBytes;
            }
            while ( v609 == -1 );
            v506 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
            if ( v506 < 0 )
            {
LABEL_821:
              v6 = 0LL;
              goto LABEL_822;
            }
            v611 = dwBytes;
            v855 = v610;
            if ( !v610 )
              v611 = 0LL;
            v6 = 0LL;
            v916 = v611;
LABEL_822:
            if ( v506 >= 0 )
            {
              if ( (unsigned int)v802 > 2 )
              {
                v615 = (unsigned int *)v803;
                dwBytes = (SIZE_T)v803;
                do
                {
                  v616 = *v615;
                  v506 = RtlULongLongAdd((unsigned __int64)v615, 4LL, &dwBytes);
                  if ( v506 < 0 )
                    goto LABEL_836;
                  v506 = RtlULongLongAdd(dwBytes, v616, &dwBytes);
                  if ( v506 < 0 )
                    goto LABEL_836;
                  v615 = (unsigned int *)dwBytes;
                }
                while ( (unsigned int)(v618 + 1) < 2 );
                v506 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                if ( v506 < 0 )
                {
LABEL_836:
                  v6 = 0LL;
                  goto LABEL_837;
                }
                v620 = dwBytes;
                v601 = v619;
                v856 = v619;
                if ( !v619 )
                  v620 = 0LL;
                v6 = 0LL;
                v917 = v620;
LABEL_837:
                if ( v506 < 0 )
                  goto LABEL_1025;
                LODWORD(dwBytes) = 4;
                v506 = RtlUIntAdd(4u, v617, &dwBytes);
                if ( v506 < 0
                  || (v506 = RtlUIntAdd(dwBytes, 4, &dwBytes), v506 < 0)
                  || (v506 = RtlUIntAdd(dwBytes, v621, &dwBytes), v506 < 0)
                  || (v506 = RtlUIntAdd(dwBytes, 4, &dwBytes), v506 < 0) )
                {
                  v622 = v841;
                }
                else
                {
                  v506 = RtlUIntAdd(dwBytes, v601, &dwBytes);
                  v622 = v841;
                  if ( v506 >= 0 )
                    v622 = dwBytes;
                  v841 = v622;
                }
                if ( v506 < 0 )
                  goto LABEL_1025;
                if ( v622 > 0x400000 )
                {
                  v506 = -2147418113;
                  goto LABEL_1025;
                }
                v808 = v622;
              }
              else
              {
                v506 = -1073741811;
              }
            }
          }
        }
        if ( v506 < 0 )
          goto LABEL_1025;
        v612 = v808;
        v613 = GetProcessHeap();
        v614 = HeapAlloc(v613, 8u, v612);
        v6 = 0LL;
        if ( v614 )
        {
          v494 = v614;
          v799 = v614;
          v506 = 0x10000000;
        }
        else
        {
          v506 = -805306345;
        }
        if ( v506 < 0 )
          goto LABEL_1025;
        if ( v804 && v494 )
        {
          v923[0] = v804;
          v924 = v793;
          v925 = v808;
          v923[1] = v494;
          v926 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v623 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v624 = ((__int64 (__fastcall *)(__int64, _QWORD *))v623)(134LL, v923);
            v625 = v808;
            v506 = v624 | 0x10000000;
            if ( v624 >= 0 )
              v625 = v925;
            v808 = v625;
          }
          else
          {
            v626 = GetLastError();
            v506 = v626;
            if ( v626 > 0 )
              v506 = (unsigned __int16)v626 | 0x80070000;
            if ( v506 >= 0 )
              v506 = -2147467259;
            v625 = v808;
          }
          v6 = 0LL;
          if ( v506 == -805306333 )
          {
            v506 = -2147024774;
            goto LABEL_1025;
          }
          if ( v506 < 0 )
            goto LABEL_1025;
          v819 = 0LL;
          if ( v625 < 4 )
          {
            v627 = -1073741762;
LABEL_911:
            v495 = v790;
            goto LABEL_912;
          }
          v628 = *v494;
          LODWORD(dwBytes) = *v494;
          v629 = -1LL;
          if ( v494 + 1 >= v494 )
            v629 = (unsigned __int64)(v494 + 1);
          v627 = v494 + 1 < v494 ? 0xC0000095 : 0;
          if ( v494 + 1 >= v494 )
          {
            if ( v625 - 4 < v628 )
            {
LABEL_909:
              v627 = -1073741762;
              goto LABEL_910;
            }
            v630 = -1LL;
            v805 = v628;
            v631 = v629 + v628;
            if ( v631 >= v629 )
              v630 = v629 + v628;
            v627 = v631 < v629 ? 0xC0000095 : 0;
            if ( v631 < v629 )
            {
              v495 = v790;
              goto LABEL_956;
            }
            v632 = -1;
            if ( v628 + 4 >= 4 )
              v632 = v628 + 4;
            v627 = v628 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( v628 + 4 >= 4 )
            {
              if ( v625 - v632 >= 4 )
              {
                v633 = *(_DWORD *)v630;
                LODWORD(v793) = *(_DWORD *)v630;
                v634 = -1LL;
                if ( v630 + 4 >= v630 )
                  v634 = v630 + 4;
                v627 = v630 + 4 < v630 ? 0xC0000095 : 0;
                if ( v630 + 4 < v630 )
                  goto LABEL_910;
                v635 = v632 + 4;
                v636 = -1;
                if ( v632 + 4 >= v632 )
                  v636 = v632 + 4;
                v627 = v635 < v632 ? 0xC0000095 : 0;
                if ( v635 < v632 )
                  goto LABEL_910;
                if ( v625 - v636 >= v633 )
                {
                  v637 = -1LL;
                  v810 = v633;
                  v638 = v634 + v633;
                  if ( v638 >= v634 )
                    v637 = v634 + v633;
                  v627 = v638 < v634 ? 0xC0000095 : 0;
                  if ( v638 < v634 )
                    goto LABEL_910;
                  v639 = v633 + v636;
                  v640 = -1;
                  if ( v633 + v636 >= v636 )
                    v640 = v633 + v636;
                  v627 = v639 < v636 ? 0xC0000095 : 0;
                  if ( v639 < v636 )
                    goto LABEL_910;
                  if ( v625 - v640 >= 4 )
                  {
                    v641 = *(unsigned int *)v637;
                    v642 = -1LL;
                    if ( v637 + 4 >= v637 )
                      v642 = v637 + 4;
                    v789 = (LPVOID)v642;
                    v627 = v637 + 4 < v637 ? 0xC0000095 : 0;
                    if ( v637 + 4 < v637 )
                      goto LABEL_910;
                    v643 = v640 + 4;
                    v644 = -1;
                    if ( v640 + 4 >= v640 )
                      v644 = v640 + 4;
                    v627 = v643 < v640 ? 0xC0000095 : 0;
                    if ( v643 < v640 )
                      goto LABEL_910;
                    if ( v625 - v644 >= (unsigned int)v641 )
                    {
                      v645 = v644 + v641;
                      v646 = -1;
                      if ( v644 + (unsigned int)v641 >= v644 )
                        v646 = v644 + v641;
                      v627 = v645 < v644 ? 0xC0000095 : 0;
                      if ( v645 < v644 )
                        goto LABEL_910;
                      if ( v625 == v646 && v628 + v633 + (_DWORD)v641 + 12LL == v625 )
                      {
                        v647 = GetProcessHeap();
                        v648 = HeapAlloc(v647, 8u, 0x30uLL);
                        v6 = 0LL;
                        v649 = v648;
                        if ( !v648 )
                        {
                          v627 = -1073741801;
LABEL_943:
                          v495 = v790;
                          if ( v627 >= 0 )
                            v495 = v819;
                          v790 = v495;
                          v680 = 0LL;
                          if ( v627 < 0 )
                            v680 = v819;
                          if ( !v680 )
                          {
LABEL_912:
                            v506 = v627 | 0x10000000;
                            if ( v506 < 0 )
                              goto LABEL_1026;
                            v839 = 0LL;
                            v885 = 0LL;
                            if ( !v495
                              || (v650 = (unsigned __int8 *)v495[1], (v789 = v650) == 0LL)
                              || (v651 = *(_DWORD *)v495) == 0 )
                            {
                              v506 = -805306355;
                              goto LABEL_990;
                            }
                            LODWORD(v793) = 0;
                            v652 = v651 - 8LL;
                            v819 = (void *)v652;
                            v653 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v652);
                            v6 = 0LL;
                            v810 = (SIZE_T)v653;
                            v654 = v653;
                            if ( !v653 )
                            {
                              v729 = v839;
                              goto LABEL_986;
                            }
                            v655 = 0;
                            LOBYTE(dwBytes) = 0;
                            v656 = v650;
                            v657 = v654;
                            v658 = v652 & 7;
                            if ( (v652 & 7) != 0 )
                            {
                              v937 = -1;
                              v659 = 0;
                              v798 = 0;
                              v660 = 0;
                              v823 = 0;
                              v661 = 0;
                              v662 = 56;
                              do
                              {
                                v663 = *v656;
                                if ( v661 >= 4 )
                                  v659 |= v663 << v662;
                                else
                                  v660 |= v663 << (v662 - 32);
                                ++v661;
                                v662 -= 8;
                                ++v656;
                              }
                              while ( v661 < v658 );
                              v15 = pcchLength;
                              v823 = v659;
                              v688 = v659 ^ 0x699A899C;
                              v689 = v660 ^ 0x92F65A5;
                              v937 = v823 ^ 0x699A899C;
                              v798 = v660 ^ 0x92F65A5;
                              v690 = 0;
                              if ( (v652 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v690 >= 4 )
                                  {
                                    v688 = __ROL4__(v688, 8);
                                    *(_BYTE *)v657 = v688;
                                  }
                                  else
                                  {
                                    v689 = __ROL4__(v689, 8);
                                    *(_BYTE *)v657 = v689;
                                  }
                                  ++v690;
                                  v657 = (DirectUI *)((char *)v657 + 1);
                                }
                                while ( v690 < v658 );
                                v689 = v798;
                                v688 = v937;
                              }
                              v691 = v658 - 4;
                              if ( v691 <= 0 )
                              {
                                v692 = 0LL;
                                v937 = 0;
                                if ( v691 < 0 )
                                {
                                  v689 = v689 >> (-8 * v691) << (-8 * v691);
                                  v798 = v689;
                                }
LABEL_972:
                                v693 = v652 >> 3;
                                if ( v652 >> 3 )
                                {
                                  v694 = v823;
                                  v695 = (char *)v657 + 7;
                                  v696 = v656 + 2;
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
                                    v704 = v702 ^ v692 ^ v703 ^ 0xAC987321;
                                    v705 = (__ROL4__(v704, 10) + 4991 * __ROL4__(v704 + 1419157410, 5)) ^ v702;
                                    v706 = (43881 * __ROR4__(v705 + 133239679, 9) - __ROL4__(v705, 2)) ^ v704;
                                    v707 = (24670 * v706 - (v706 >> 13) - 123127970) ^ v705;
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
                                    v721 = v720 ^ v719 ^ 0xAC987321;
                                    v722 = (4991 * (__ROR4__(v721, 3) - 43881)) ^ v720;
                                    v723 = (24670 * __ROR4__(v722 - 133239679, 1) - __ROR4__(v722, 6)) ^ v721;
                                    v724 = (__ROL4__(v723, 14) + 2033 * __ROL4__(v723 - 1419157410, 3)) ^ v722;
                                    v725 = (4991 * __ROL4__(v724 - 1419157410, 15) - __ROR4__(v724, 14)) ^ v723;
                                    v726 = (v725 >> 3) ^ (43881 * (v725 ^ 0x605E)) ^ v724;
                                    v937 = v694 ^ v726;
                                    v694 = v703;
                                    v727 = v660 ^ __ROL4__(v726, 2) ^ (24670 * __ROL4__(v726 ^ 0x7F1137F, 4));
                                    v660 = v701;
                                    v798 = v727 ^ v725;
                                    *(v695 - 4) = v727 ^ v725;
                                    v798 = __ROR4__(v798, 8);
                                    *v695 = v937;
                                    v695 += 8;
                                    v937 = __ROR4__(v937, 8);
                                    *(v695 - 13) = v798;
                                    v798 = __ROR4__(v798, 8);
                                    *(v695 - 9) = v937;
                                    v937 = __ROR4__(v937, 8);
                                    *(v695 - 14) = v798;
                                    v798 = __ROR4__(v798, 8);
                                    *(v695 - 10) = v937;
                                    v937 = __ROR4__(v937, 8);
                                    *(v695 - 15) = v798;
                                    *(v695 - 11) = v937;
                                    v689 = __ROR4__(v798, 8);
                                    v692 = (unsigned int)__ROR4__(v937, 8);
                                    v798 = v689;
                                    v937 = v692;
                                    --v697;
                                  }
                                  while ( v697 );
                                  v655 = dwBytes;
                                  v15 = pcchLength;
                                  v654 = (DirectUI *)v810;
                                  v652 = (unsigned __int64)v819;
                                  v650 = (unsigned __int8 *)v789;
                                }
                                v6 = 0LL;
                                for ( m = 0LL; m < v652; ++m )
                                  v655 ^= *((_BYTE *)v654 + m);
                                if ( v655 == *(_QWORD *)&v650[v652] )
                                {
                                  v730 = v793;
                                  v729 = v654;
                                  v839 = v654;
                                  v654 = 0LL;
                                  v885 = v652;
                                }
                                else
                                {
                                  v729 = v839;
                                  v730 = -1073425151;
                                }
                                if ( v654 )
                                {
                                  DirectUI::HFree(v654, (void *)v692);
                                  v729 = v839;
                                  v6 = 0LL;
                                }
                                if ( v730 >= 0 )
                                {
                                  v506 = 0x10000000;
                                  v831 = v729;
                                  v729 = 0LL;
                                  v818 = v885;
                                  v839 = 0LL;
LABEL_987:
                                  if ( v729 )
                                  {
                                    v731 = GetProcessHeap();
                                    HeapFree(v731, 0, v729);
                                    v6 = 0LL;
                                    v839 = 0LL;
                                  }
                                  v495 = v790;
LABEL_990:
                                  if ( v506 >= 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    pcchLength = (size_t)v831;
                                    if ( v818 >= 4 )
                                    {
                                      LODWORD(v793) = *(_DWORD *)v831;
                                      v733 = RtlULongLongAdd((unsigned __int64)v831, 4LL, &pcchLength);
                                      if ( v733 < 0 )
                                        goto LABEL_1024;
                                      v733 = RtlUIntAdd(0, v732, &dwBytes);
                                      if ( v733 < 0 )
                                        goto LABEL_1024;
                                      if ( v818 - (unsigned int)dwBytes >= v735 )
                                      {
                                        v736 = *(unsigned int *)pcchLength;
                                        v733 = RtlULongLongAdd(pcchLength, v734, &pcchLength);
                                        if ( v733 < 0 )
                                          goto LABEL_1024;
                                        v733 = RtlUIntAdd(dwBytes, v737, &dwBytes);
                                        if ( v733 < 0 )
                                          goto LABEL_1024;
                                        if ( v818 - (unsigned int)dwBytes >= (unsigned int)v736 )
                                        {
                                          v733 = RtlUIntAdd(dwBytes, v736, &dwBytes);
                                          if ( v733 < 0 )
                                            goto LABEL_1024;
                                          v740 = (const void *)pcchLength;
                                          if ( (unsigned __int64)v818 + v738 >= v736 + pcchLength
                                            && v738 + v818 - v736 - pcchLength < 8 )
                                          {
                                            LODWORD(dwBytes) = (_DWORD)v739;
                                            v741 = v739;
                                            v733 = (int)v739;
                                            if ( !pcchLength )
                                              goto LABEL_1013;
                                            v733 = RtlULongLongAdd(pcchLength, (unsigned int)v736, &pcchLength);
                                            if ( v733 < 0 )
                                              goto LABEL_1021;
                                            v743 = pcchLength;
                                            if ( (unsigned __int64)v740 < pcchLength )
                                            {
                                              do
                                              {
                                                v733 = RtlULongLongAdd(v742, 4LL, &v805);
                                                if ( v733 < 0 )
                                                  goto LABEL_1024;
                                                if ( v805 > v745 )
                                                  goto LABEL_1016;
                                                v746 = RtlUIntAdd(4u, *v744, &pcchLength);
                                                v733 = v746;
                                                if ( v746 >= 0 )
                                                  v748 = pcchLength;
                                                v857 = v748;
                                                if ( v746 < 0 )
                                                  goto LABEL_1024;
                                                v733 = RtlULongLongAdd(v747, v748, &v810);
                                                if ( v733 < 0 )
                                                  goto LABEL_1024;
                                                v742 = v810;
                                                if ( v810 > v743 )
                                                  goto LABEL_1016;
                                                LODWORD(dwBytes) = dwBytes + 1;
                                              }
                                              while ( v810 < v743 );
                                            }
                                            if ( v742 == v743 )
                                            {
LABEL_1013:
                                              if ( (_DWORD)v736 )
                                              {
                                                v749 = GetProcessHeap();
                                                v741 = HeapAlloc(v749, 8u, v736);
                                                if ( !v741 )
                                                {
                                                  v733 = -1073741801;
                                                  goto LABEL_1021;
                                                }
                                                v733 = 0;
                                              }
                                              if ( v740 )
                                                memcpy_0(v741, v740, v736);
                                              v849 = __PAIR64__(v736, dwBytes);
                                              v850 = v741;
LABEL_1021:
                                              if ( v733 < 0 || (_DWORD)v793 == (_DWORD)v849 )
                                                goto LABEL_1024;
                                              goto LABEL_1023;
                                            }
LABEL_1016:
                                            v733 = -1073741811;
LABEL_1024:
                                            v506 = v733 | 0x10000000;
                                            v6 = 0LL;
                                            goto LABEL_1025;
                                          }
                                        }
                                      }
                                    }
LABEL_1023:
                                    v733 = -1073741762;
                                    goto LABEL_1024;
                                  }
LABEL_1026:
                                  v750 = v811;
                                  if ( v811 )
                                  {
                                    v751 = GetProcessHeap();
                                    HeapFree(v751, 0, v750);
                                    v6 = 0LL;
                                  }
                                  v752 = v852;
                                  if ( v852 )
                                  {
                                    v753 = (void *)*((_QWORD *)v852 + 1);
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
                                    v6 = 0LL;
                                    v852 = 0LL;
                                  }
                                  v760 = v804;
                                  if ( v804 )
                                  {
                                    v761 = GetProcessHeap();
                                    HeapFree(v761, 0, v760);
                                    v6 = 0LL;
                                  }
                                  v762 = v799;
                                  if ( v799 )
                                  {
                                    v763 = GetProcessHeap();
                                    HeapFree(v763, 0, v762);
                                    v6 = 0LL;
                                  }
                                  if ( v495 )
                                  {
                                    v764 = (void *)v495[1];
                                    if ( v764 )
                                    {
                                      v765 = GetProcessHeap();
                                      HeapFree(v765, 0, v764);
                                      v495[1] = 0LL;
                                    }
                                    v766 = (void *)v495[3];
                                    if ( v766 )
                                    {
                                      v767 = GetProcessHeap();
                                      HeapFree(v767, 0, v766);
                                      v495[3] = 0LL;
                                    }
                                    v768 = (void *)v495[5];
                                    if ( v768 )
                                    {
                                      v769 = GetProcessHeap();
                                      HeapFree(v769, 0, v768);
                                      v495[5] = 0LL;
                                    }
                                    v770 = GetProcessHeap();
                                    HeapFree(v770, 0, v495);
                                    v6 = 0LL;
                                  }
                                  v771 = v831;
                                  if ( v831 )
                                  {
                                    v772 = GetProcessHeap();
                                    HeapFree(v772, 0, v771);
                                    v6 = 0LL;
                                  }
                                  if ( v506 >= 0 )
                                  {
                                    if ( (_DWORD)v849 )
                                    {
                                      v773 = (unsigned int *)v850;
                                      if ( v850 )
                                      {
                                        dwBytes = (SIZE_T)v850;
                                        if ( (int)RtlULongLongAdd((unsigned __int64)v850, 4LL, &dwBytes) < 0 )
                                          goto LABEL_1079;
                                        v777 = (int *)dwBytes;
                                        v890 = v775;
                                        if ( !v775 )
                                          v777 = 0LL;
                                        v932 = v777;
                                        if ( v775 != (_DWORD)v776 )
                                        {
LABEL_1079:
                                          v440 = v794;
                                          v6 = 0LL;
                                          goto LABEL_1070;
                                        }
                                        v858 = *v777;
                                        v6 = 0LL;
                                        if ( v858 >= 0 && v774 > 1 )
                                        {
                                          for ( dwBytes = (SIZE_T)v773;
                                                (int)RtlULongLongAdd((unsigned __int64)v773, v776, &dwBytes) >= 0
                                             && (int)RtlULongLongAdd(dwBytes, *v773, &dwBytes) >= 0;
                                                v773 = (unsigned int *)dwBytes )
                                          {
                                            if ( v778 != -1 )
                                            {
                                              if ( (int)RtlULongLongAdd(dwBytes, v776, &dwBytes) >= 0 )
                                              {
                                                v780 = (_QWORD *)dwBytes;
                                                v919 = v779;
                                                if ( !v779 )
                                                  v780 = v6;
                                                v931 = v780;
                                                if ( v779 == 8 )
                                                  v933 = *v780;
                                              }
                                              break;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v440 = v794;
LABEL_1070:
                                  v441 = v788;
                                  goto LABEL_1071;
                                }
LABEL_986:
                                v506 = -805306367;
                                goto LABEL_987;
                              }
                              v692 = v688 >> (8 * (4 - v691)) << (8 * (4 - v691));
                            }
                            else
                            {
                              v660 = 0;
                              v798 = 0;
                              v692 = 0LL;
                              v689 = 0;
                            }
                            v937 = v692;
                            goto LABEL_972;
                          }
                          v681 = (void *)v680[1];
                          if ( v681 )
                          {
                            v682 = GetProcessHeap();
                            HeapFree(v682, 0, v681);
                            v680[1] = 0LL;
                          }
                          v683 = (void *)v680[3];
                          if ( v683 )
                          {
                            v684 = GetProcessHeap();
                            HeapFree(v684, 0, v683);
                            v680[3] = 0LL;
                          }
                          v685 = (void *)v680[5];
                          if ( v685 )
                          {
                            v686 = GetProcessHeap();
                            HeapFree(v686, 0, v685);
                            v680[5] = 0LL;
                          }
                          v687 = GetProcessHeap();
                          HeapFree(v687, 0, v680);
LABEL_956:
                          v6 = 0LL;
                          goto LABEL_912;
                        }
                        if ( v629 )
                        {
                          *(_DWORD *)v648 = dwBytes;
                          v664 = GetProcessHeap();
                          v665 = v805;
                          v666 = HeapAlloc(v664, 8u, v805);
                          v6 = 0LL;
                          if ( !v666 )
                            goto LABEL_924;
                          v649[1] = v666;
                          memcpy_0(v666, (const void *)v629, v665);
                          v6 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v648 = 0;
                          v648[1] = 0LL;
                        }
                        if ( v634 )
                        {
                          *((_DWORD *)v649 + 4) = v793;
                          v667 = GetProcessHeap();
                          v668 = v810;
                          v669 = HeapAlloc(v667, 8u, v810);
                          v6 = 0LL;
                          if ( !v669 )
                            goto LABEL_924;
                          v649[3] = v669;
                          memcpy_0(v669, (const void *)v634, v668);
                          v6 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v649 + 4) = 0;
                          v649[3] = 0LL;
                        }
                        v670 = v789;
                        if ( !v789 )
                        {
                          *((_DWORD *)v649 + 8) = 0;
                          v649[5] = 0LL;
                          goto LABEL_934;
                        }
                        *((_DWORD *)v649 + 8) = v641;
                        v671 = GetProcessHeap();
                        v672 = HeapAlloc(v671, 8u, v641);
                        v6 = 0LL;
                        if ( v672 )
                        {
                          v649[5] = v672;
                          memcpy_0(v672, v670, v641);
                          v6 = 0LL;
LABEL_934:
                          v819 = v649;
                          v627 = 0;
                          v649 = 0LL;
LABEL_935:
                          if ( v649 )
                          {
                            v673 = (void *)v649[1];
                            if ( v673 )
                            {
                              v674 = GetProcessHeap();
                              HeapFree(v674, 0, v673);
                              v649[1] = 0LL;
                            }
                            v675 = (void *)v649[3];
                            if ( v675 )
                            {
                              v676 = GetProcessHeap();
                              HeapFree(v676, 0, v675);
                              v649[3] = 0LL;
                            }
                            v677 = (void *)v649[5];
                            if ( v677 )
                            {
                              v678 = GetProcessHeap();
                              HeapFree(v678, 0, v677);
                              v649[5] = 0LL;
                            }
                            v679 = GetProcessHeap();
                            HeapFree(v679, 0, v649);
                            v6 = 0LL;
                          }
                          goto LABEL_943;
                        }
LABEL_924:
                        v627 = -1073741801;
                        goto LABEL_935;
                      }
                    }
                  }
                }
              }
              goto LABEL_909;
            }
          }
LABEL_910:
          v6 = 0LL;
          goto LABEL_911;
        }
        v506 = -2147024809;
LABEL_1025:
        v495 = v790;
        goto LABEL_1026;
      }
      v484 = (int *)v803;
      v804 = v803;
      if ( v465 )
      {
        while ( (int)RtlUIntAdd(4u, *v484, &dwBytes) >= 0 )
        {
          v853 = dwBytes;
          v486 = RtlULongLongAdd(v485, (unsigned int)dwBytes, &v804);
          v6 = 0LL;
          if ( v486 < 0 )
            goto LABEL_697;
          v484 = (int *)v804;
          if ( v488 + 1 >= v487 )
            goto LABEL_709;
        }
        goto LABEL_696;
      }
LABEL_709:
      if ( (int)RtlULongLongAdd((unsigned __int64)v484, 4LL, &v806) >= 0
        && v489 + 3 <= (_DWORD *)((char *)v803 + HIDWORD(v802)) )
      {
        v490 = v806;
        *v489 = 8;
        *v490 = v910;
        LODWORD(v802) = v802 + 1;
        goto LABEL_712;
      }
LABEL_1080:
      v440 = v444;
      v441 = v448;
      v6 = 0LL;
      goto LABEL_1071;
    }
    if ( v803 == v6 )
    {
      if ( (int)RtlUIntAdd(v463, v449, &dwBytes) < 0 )
        goto LABEL_697;
      v879 = dwBytes;
      if ( (int)RtlUIntAdd(HIDWORD(v802), dwBytes, (_DWORD *)&v802 + 1) < 0 )
        goto LABEL_697;
      v465 = v802 + 1;
      LODWORD(v802) = v802 + 1;
      goto LABEL_701;
    }
    v475 = (int *)v803;
    v804 = v803;
    if ( v465 )
    {
      while ( (int)RtlUIntAdd(4u, *v475, &dwBytes) >= 0 )
      {
        v879 = dwBytes;
        v477 = RtlULongLongAdd(v476, (unsigned int)dwBytes, &v804);
        v6 = 0LL;
        if ( v477 < 0 )
          goto LABEL_697;
        v475 = (int *)v804;
        if ( v479 + 1 >= v478 )
          goto LABEL_693;
      }
      goto LABEL_696;
    }
LABEL_693:
    v480 = RtlULongLongAdd((unsigned __int64)v475, 4LL, &v806);
    if ( v480 >= 0 )
    {
      if ( (char *)v481 + v449 + 4 > (char *)v803 + HIDWORD(v802) )
        goto LABEL_1080;
      v482 = v806;
      *v481 = v449;
      memcpy_0(v482, v448, v449);
      v465 = v802 + 1;
      LODWORD(v802) = v802 + 1;
      v6 = 0LL;
      goto LABEL_699;
    }
LABEL_696:
    v6 = 0LL;
    goto LABEL_697;
  }
  if ( (int)RtlUIntAdd(v463, v445, &dwBytes) >= 0 )
  {
    v878 = dwBytes;
    if ( (int)RtlUIntAdd(HIDWORD(v802), dwBytes, (_DWORD *)&v802 + 1) >= 0 )
    {
      v465 = v802 + 1;
      LODWORD(v802) = v802 + 1;
      goto LABEL_684;
    }
  }
LABEL_697:
  v440 = v444;
  v441 = v448;
LABEL_1071:
  v802 = 0LL;
  v781 = v803;
  if ( v803 )
  {
    v782 = GetProcessHeap();
    HeapFree(v782, 0, v781);
    v6 = 0LL;
    v803 = 0LL;
  }
  v849 = 0LL;
  v783 = v850;
  if ( v850 )
  {
    v784 = GetProcessHeap();
    HeapFree(v784, 0, v783);
    v6 = 0LL;
    v850 = 0LL;
  }
  if ( v440 )
  {
    v785 = GetProcessHeap();
    HeapFree(v785, 0, v440);
    v6 = 0LL;
  }
  if ( v441 )
  {
    v786 = GetProcessHeap();
    HeapFree(v786, 0, v441);
    v6 = 0LL;
  }
LABEL_472:
  v382 = v844;
  v891 = v843;
  v860 = (int *)v886;
  v819 = v6;
LABEL_473:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v819);
  if ( v15 < 0 )
  {
    switch ( v15 )
    {
      case -805306316:
        v15 = -1073418222;
LABEL_1084:
        v824 = v15;
        goto LABEL_476;
      case -805306139:
      case -1073425151:
        v15 = -1073418201;
        break;
      case -805306306:
        v15 = -1073418200;
        goto LABEL_1084;
      case -2147024774:
        goto LABEL_1091;
    }
    goto LABEL_1084;
  }
  if ( v382 == 4 )
  {
    v859 = *v860;
    goto LABEL_476;
  }
LABEL_1091:
  v824 = -1073418210;
LABEL_476:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v860);
  if ( v824 >= 0
    && v859
    && (!IsOS(0x1Du)
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&dwBytes) >= 0
     && (_DWORD)dwBytes) )
  {
    return 0;
  }
  return v0;
}
