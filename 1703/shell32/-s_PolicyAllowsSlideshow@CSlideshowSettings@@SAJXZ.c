/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800B093C
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180092B3C (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1804C20B4 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B08F4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B0918 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r15d
  HLOCAL v1; // rax
  void *v2; // r14
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  unsigned __int8 *v6; // r10
  void *v7; // r12
  size_t v8; // rsi
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r14d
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
  unsigned int v111; // r14d
  int v112; // r12d
  unsigned __int8 *v113; // r13
  unsigned __int64 v114; // rdx
  int v115; // edi
  unsigned int v116; // eax
  unsigned int v117; // ebx
  HANDLE v118; // rax
  char *v119; // rax
  char *v120; // rbx
  SIZE_T v121; // rcx
  _QWORD *v122; // rsi
  unsigned __int64 v123; // rdi
  void *v124; // rax
  _BYTE *v125; // r13
  unsigned __int8 v126; // al
  unsigned __int64 i; // rcx
  unsigned __int8 *v128; // r11
  int v129; // ebx
  unsigned int v130; // edx
  _BYTE *v131; // r14
  int v132; // r8d
  unsigned __int64 v133; // r12
  int v134; // esi
  unsigned __int8 *v135; // rdi
  int v136; // r13d
  _BYTE *v137; // r14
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
  int v166; // r9d
  unsigned int v167; // edi
  HANDLE v168; // rax
  _DWORD *v169; // rax
  _DWORD *v170; // rbx
  HANDLE v171; // rax
  void *v172; // rax
  HANDLE v173; // rax
  _OWORD *v174; // rax
  HANDLE v175; // rax
  _QWORD *v176; // rax
  int v177; // edi
  void *v178; // rbx
  HANDLE v179; // rax
  const void **v180; // rsi
  int v181; // edi
  unsigned int v182; // eax
  unsigned int v183; // ebx
  HANDLE v184; // rax
  _DWORD *v185; // rax
  void *v186; // rbx
  int v187; // eax
  SIZE_T v188; // rcx
  int v189; // eax
  SIZE_T v190; // rcx
  int v191; // eax
  int v192; // ebx
  int v193; // eax
  int v194; // ecx
  unsigned int v195; // eax
  int v196; // eax
  unsigned int v197; // r9d
  unsigned int *v198; // rcx
  unsigned int v199; // esi
  int v200; // r10d
  int v201; // r10d
  SIZE_T v202; // rax
  unsigned int *v203; // rcx
  unsigned int v204; // esi
  int v205; // r9d
  int v206; // r10d
  int v207; // r10d
  SIZE_T v208; // rax
  bool v209; // zf
  int v210; // r11d
  unsigned int v211; // eax
  unsigned int v212; // ebx
  int v213; // edi
  HANDLE v214; // rax
  unsigned __int8 *v215; // rax
  FARPROC ProcAddress; // rax
  int v217; // eax
  unsigned __int64 v218; // rdx
  _QWORD *v219; // rsi
  unsigned int v220; // r10d
  unsigned __int64 v221; // r14
  signed int v222; // edi
  unsigned __int64 v223; // r8
  unsigned __int64 v224; // rax
  unsigned int v225; // ecx
  unsigned int v226; // r11d
  unsigned __int64 v227; // r12
  unsigned int v228; // eax
  unsigned int v229; // r8d
  unsigned __int64 v230; // rcx
  unsigned __int64 v231; // rax
  unsigned int v232; // eax
  unsigned int v233; // r9d
  SIZE_T v234; // r13
  __int64 v235; // r8
  unsigned int v236; // eax
  unsigned int v237; // ecx
  unsigned int v238; // eax
  int v239; // r8d
  HANDLE v240; // rax
  _QWORD *v241; // rax
  _QWORD *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rax
  HANDLE v245; // rax
  size_t v246; // r14
  void *v247; // rax
  void *v248; // r14
  HANDLE v249; // rax
  void *v250; // rax
  DirectUI *v251; // rbx
  int v252; // edi
  SIZE_T v253; // rsi
  __int64 v254; // r14
  unsigned __int64 v255; // r14
  DirectUI *v256; // rax
  unsigned __int64 v257; // rdx
  DirectUI *v258; // r12
  unsigned __int8 v259; // al
  unsigned __int8 *v260; // r11
  DirectUI *v261; // r13
  int v262; // esi
  unsigned int v263; // ebx
  int v264; // r8d
  unsigned __int64 v265; // rcx
  int v266; // eax
  _BYTE *v267; // r14
  int v268; // r12d
  unsigned __int8 *v269; // rdi
  unsigned __int64 v270; // r13
  int v271; // r11d
  int v272; // r10d
  int v273; // ecx
  int v274; // r11d
  int v275; // ebx
  int v276; // r10d
  unsigned int v277; // esi
  int v278; // ebx
  unsigned int v279; // esi
  int v280; // ebx
  int v281; // esi
  unsigned int v282; // ebx
  int v283; // esi
  int v284; // ebx
  int v285; // esi
  unsigned int v286; // ebx
  int v287; // esi
  int v288; // ebx
  unsigned int v289; // r9d
  int v290; // ebx
  int v291; // r9d
  int v292; // ebx
  int v293; // r9d
  unsigned int v294; // r8d
  int v295; // r9d
  int v296; // r8d
  int v297; // r9d
  unsigned int v298; // r8d
  int v299; // r9d
  unsigned __int64 j; // rcx
  int v301; // esi
  int v302; // edx
  int v303; // edi
  __int64 v304; // rdx
  unsigned int v305; // r11d
  SIZE_T v306; // r14
  int v307; // edx
  __int64 v308; // r9
  void *v309; // r10
  const void *v310; // rbx
  void *v311; // r12
  unsigned int v312; // r13d
  SIZE_T v313; // r9
  SIZE_T v314; // r11
  int *v315; // r9
  SIZE_T v316; // r11
  int v317; // eax
  unsigned __int64 v318; // r9
  unsigned int v319; // r10d
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  _QWORD *v323; // rsi
  void *v324; // rbx
  HANDLE v325; // rax
  void *v326; // rbx
  HANDLE v327; // rax
  void *v328; // rbx
  HANDLE v329; // rax
  HANDLE v330; // rax
  void *v331; // rbx
  HANDLE v332; // rax
  void *v333; // rbx
  HANDLE v334; // rax
  _QWORD *v335; // rsi
  void *v336; // rbx
  HANDLE v337; // rax
  void *v338; // rbx
  HANDLE v339; // rax
  void *v340; // rbx
  HANDLE v341; // rax
  HANDLE v342; // rax
  void *v343; // rbx
  HANDLE v344; // rax
  int v345; // r9d
  int *v346; // rax
  unsigned __int64 v347; // rcx
  unsigned int v348; // r10d
  int v349; // eax
  int v350; // r9d
  int v351; // r9d
  _QWORD *v352; // rax
  unsigned __int64 v353; // rcx
  unsigned int v354; // r10d
  int v355; // eax
  int v356; // r9d
  int v357; // r9d
  _DWORD *v358; // rax
  unsigned __int64 v359; // rcx
  unsigned int v360; // r10d
  int v361; // r9d
  int v362; // r10d
  SIZE_T v363; // r11
  unsigned int *v364; // rcx
  unsigned int v365; // ebx
  int v366; // r9d
  int v367; // r9d
  unsigned int *v368; // rax
  unsigned int v369; // ebx
  unsigned int *v370; // rcx
  unsigned int v371; // esi
  unsigned int v372; // r10d
  const void *v373; // r11
  int v374; // r9d
  int v375; // r9d
  _DWORD *v376; // rax
  int v377; // ecx
  void *v378; // rbx
  HANDLE v379; // rax
  void *v380; // rbx
  HANDLE v381; // rax
  HANDLE v382; // rax
  HANDLE v383; // rax
  int v384; // ebx
  int v386; // eax
  int v387; // edx
  int v388; // eax
  int v389; // edx
  int v390; // eax
  int v391; // eax
  int v392; // edx
  int v393; // r10d
  int v394; // eax
  int v395; // edx
  int v396; // eax
  int v397; // edx
  HANDLE v398; // rax
  int v399; // ebx
  int v400; // r12d
  char v401; // r9
  int v402; // edx
  unsigned int v403; // ebx
  int v404; // ecx
  int v405; // r8d
  void *v406; // r14
  HANDLE v407; // rax
  void *v408; // r14
  HANDLE v409; // rax
  void *v410; // r14
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  HANDLE v419; // rax
  HANDLE v420; // rax
  signed int LastError; // eax
  void *v422; // r14
  HANDLE v423; // rax
  void *v424; // r14
  HANDLE v425; // rax
  void *v426; // r14
  HANDLE v427; // rax
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  void *v433; // rbx
  HANDLE v434; // rax
  HANDLE v435; // rax
  char v436; // r9
  int v437; // edx
  unsigned int v438; // esi
  int v439; // ecx
  HANDLE v440; // rax
  void *v441; // r14
  unsigned __int8 *v442; // rsi
  HANDLE v443; // rax
  void *v444; // rax
  void *v445; // r12
  size_t v446; // rsi
  HANDLE v447; // rax
  unsigned __int8 *v448; // rax
  unsigned __int8 *v449; // r13
  unsigned int v450; // r14d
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
  void *v462; // rax
  unsigned int *v463; // r9
  unsigned int v464; // r11d
  _DWORD *v465; // rcx
  int v466; // r9d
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
  SIZE_T v494; // rbx
  unsigned int v495; // r12d
  unsigned int *v496; // r13
  unsigned __int64 v497; // rdx
  int v498; // esi
  unsigned int v499; // eax
  unsigned int v500; // ebx
  HANDLE v501; // rax
  char *v502; // rax
  char *v503; // rbx
  SIZE_T v504; // rcx
  HANDLE v505; // rax
  int v506; // esi
  _QWORD *v507; // r14
  int v508; // esi
  SIZE_T v509; // rsi
  void *v510; // rax
  _BYTE *v511; // rdx
  unsigned __int8 v512; // al
  unsigned __int64 v513; // rcx
  unsigned __int8 *v514; // r13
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
  int v527; // r14d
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
  int v559; // r9d
  void *v560; // r12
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
  void *v571; // r12
  HANDLE v572; // rax
  void *v573; // r12
  HANDLE v574; // rax
  void *v575; // r12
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
  SIZE_T v595; // rcx
  int v596; // eax
  SIZE_T v597; // rcx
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
  SIZE_T v610; // rax
  unsigned int v611; // ebx
  int v612; // esi
  HANDLE v613; // rax
  unsigned int *v614; // rax
  unsigned int *v615; // rcx
  unsigned int v616; // r14d
  int v617; // r9d
  int v618; // r10d
  int v619; // r10d
  SIZE_T v620; // rax
  int v621; // r11d
  unsigned int v622; // eax
  FARPROC v623; // rax
  int v624; // eax
  unsigned __int64 v625; // rdx
  signed int v626; // eax
  _QWORD *v627; // r14
  signed int v628; // esi
  unsigned int v629; // r10d
  unsigned __int64 v630; // r12
  unsigned __int64 v631; // r8
  unsigned __int64 v632; // rax
  unsigned int v633; // ecx
  unsigned int v634; // r11d
  unsigned __int64 v635; // r13
  unsigned int v636; // eax
  unsigned int v637; // r8d
  unsigned __int64 v638; // rcx
  unsigned __int64 v639; // rax
  unsigned int v640; // eax
  unsigned int v641; // r9d
  unsigned int v642; // r8d
  SIZE_T v643; // rsi
  unsigned int v644; // eax
  unsigned int v645; // ecx
  unsigned int v646; // eax
  int v647; // r9d
  HANDLE v648; // rax
  _QWORD *v649; // rax
  _QWORD *v650; // rbx
  HANDLE v651; // rax
  void *v652; // rax
  HANDLE v653; // rax
  size_t v654; // r12
  void *v655; // rax
  const void *v656; // r13
  unsigned int v657; // eax
  unsigned int v658; // r12d
  HANDLE v659; // rax
  void *v660; // rax
  void *v661; // r12
  HANDLE v662; // rax
  void *v663; // r12
  HANDLE v664; // rax
  void *v665; // r12
  HANDLE v666; // rax
  HANDLE v667; // rax
  void *v668; // rbx
  HANDLE v669; // rax
  void *v670; // rbx
  HANDLE v671; // rax
  void *v672; // rbx
  HANDLE v673; // rax
  HANDLE v674; // rax
  DirectUI *v675; // rbx
  int v676; // esi
  SIZE_T v677; // r14
  __int64 v678; // r13
  unsigned __int64 v679; // r13
  DirectUI *v680; // rax
  unsigned __int64 v681; // rdx
  DirectUI *v682; // r12
  unsigned __int8 v683; // al
  unsigned __int8 *v684; // r10
  DirectUI *v685; // r9
  int v686; // r8d
  int v687; // r14d
  int v688; // ebx
  int v689; // r11d
  char v690; // di
  int v691; // edx
  unsigned int v692; // ebx
  unsigned int v693; // r14d
  int v694; // ecx
  int v695; // r14d
  unsigned __int64 v696; // rcx
  int v697; // eax
  _BYTE *v698; // r13
  int v699; // edi
  unsigned __int8 *v700; // rsi
  unsigned __int64 v701; // r12
  int v702; // r11d
  int v703; // r10d
  int v704; // ecx
  int v705; // r11d
  int v706; // ebx
  int v707; // r10d
  unsigned int v708; // r14d
  int v709; // ebx
  unsigned int v710; // r14d
  int v711; // ebx
  int v712; // r14d
  unsigned int v713; // ebx
  int v714; // r14d
  int v715; // ebx
  int v716; // r14d
  unsigned int v717; // ebx
  int v718; // r14d
  int v719; // ebx
  unsigned int v720; // r9d
  int v721; // ebx
  int v722; // r9d
  int v723; // ebx
  int v724; // r9d
  unsigned int v725; // r8d
  int v726; // r9d
  int v727; // r8d
  int v728; // r9d
  unsigned int v729; // r8d
  int v730; // r9d
  unsigned __int64 k; // rcx
  int v732; // r14d
  HANDLE v733; // rax
  int v734; // edx
  int v735; // esi
  __int64 v736; // rdx
  unsigned int v737; // r11d
  SIZE_T v738; // r12
  int v739; // edx
  __int64 v740; // r9
  void *v741; // r10
  const void *v742; // rbx
  void *v743; // r13
  SIZE_T v744; // r9
  size_t v745; // r11
  int *v746; // r9
  SIZE_T v747; // r11
  int v748; // eax
  unsigned __int64 v749; // r9
  unsigned int v750; // r10d
  HANDLE v751; // rax
  void *v752; // r14
  HANDLE v753; // rax
  _QWORD *v754; // r14
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  _QWORD *v766; // r14
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  unsigned int *v776; // rbx
  unsigned int v777; // r9d
  int v778; // r10d
  __int64 v779; // r11
  int *v780; // rax
  int v781; // r9d
  int v782; // r9d
  _QWORD *v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  HANDLE v788; // rax
  HANDLE v789; // rax
  LPVOID v790; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v791; // [rsp+30h] [rbp-D0h]
  SIZE_T v792; // [rsp+38h] [rbp-C8h] BYREF
  size_t v793; // [rsp+40h] [rbp-C0h] BYREF
  void *v794; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v795; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v796; // [rsp+58h] [rbp-A8h]
  int v797; // [rsp+60h] [rbp-A0h]
  int v798; // [rsp+64h] [rbp-9Ch]
  unsigned int v799; // [rsp+68h] [rbp-98h]
  unsigned int v800; // [rsp+6Ch] [rbp-94h]
  LPVOID v801; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v802; // [rsp+78h] [rbp-88h]
  unsigned int v803; // [rsp+7Ch] [rbp-84h]
  int v804; // [rsp+80h] [rbp-80h]
  size_t v805; // [rsp+88h] [rbp-78h] BYREF
  void *v806; // [rsp+90h] [rbp-70h]
  int v807; // [rsp+98h] [rbp-68h]
  LPVOID v808; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v809; // [rsp+A8h] [rbp-58h]
  unsigned int v810; // [rsp+ACh] [rbp-54h]
  SIZE_T v811; // [rsp+B0h] [rbp-50h] BYREF
  SIZE_T v812; // [rsp+B8h] [rbp-48h] BYREF
  void *v813; // [rsp+C0h] [rbp-40h] BYREF
  int v814; // [rsp+C8h] [rbp-38h]
  SIZE_T v815; // [rsp+D0h] [rbp-30h] BYREF
  int v816; // [rsp+D8h] [rbp-28h]
  unsigned int v817; // [rsp+DCh] [rbp-24h] BYREF
  unsigned int v818; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v819; // [rsp+E4h] [rbp-1Ch]
  unsigned int v820; // [rsp+E8h] [rbp-18h]
  SIZE_T v821; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v822; // [rsp+F8h] [rbp-8h]
  LPVOID v823; // [rsp+100h] [rbp+0h]
  int v824; // [rsp+108h] [rbp+8h]
  int v825; // [rsp+10Ch] [rbp+Ch]
  void *v826; // [rsp+110h] [rbp+10h]
  unsigned int v827; // [rsp+118h] [rbp+18h] BYREF
  int v828; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v829; // [rsp+120h] [rbp+20h]
  int v830; // [rsp+124h] [rbp+24h]
  int v831; // [rsp+128h] [rbp+28h]
  LPVOID v832; // [rsp+130h] [rbp+30h]
  int v833; // [rsp+138h] [rbp+38h]
  int v834; // [rsp+13Ch] [rbp+3Ch]
  int v835; // [rsp+140h] [rbp+40h]
  LPVOID v836; // [rsp+148h] [rbp+48h]
  unsigned int v837; // [rsp+150h] [rbp+50h]
  unsigned int v838; // [rsp+154h] [rbp+54h] BYREF
  int v839; // [rsp+158h] [rbp+58h]
  int v840; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v841; // [rsp+160h] [rbp+60h]
  DirectUI *v842; // [rsp+168h] [rbp+68h]
  DirectUI *v843; // [rsp+170h] [rbp+70h]
  unsigned int v844; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v845; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v846; // [rsp+180h] [rbp+80h]
  unsigned int v847; // [rsp+184h] [rbp+84h]
  int v848; // [rsp+188h] [rbp+88h]
  unsigned __int64 v849; // [rsp+190h] [rbp+90h]
  LPVOID v850; // [rsp+198h] [rbp+98h]
  unsigned int v851; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v852; // [rsp+1A4h] [rbp+A4h]
  unsigned int v853; // [rsp+1A8h] [rbp+A8h]
  int v854; // [rsp+1ACh] [rbp+ACh]
  LPVOID v855; // [rsp+1B0h] [rbp+B0h]
  LPVOID v856; // [rsp+1B8h] [rbp+B8h]
  int v857; // [rsp+1C0h] [rbp+C0h]
  int v858; // [rsp+1C4h] [rbp+C4h]
  int v859; // [rsp+1C8h] [rbp+C8h]
  int v860; // [rsp+1CCh] [rbp+CCh]
  unsigned int v861; // [rsp+1D0h] [rbp+D0h]
  int v862; // [rsp+1D4h] [rbp+D4h]
  int v863; // [rsp+1D8h] [rbp+D8h]
  int v864; // [rsp+1E0h] [rbp+E0h]
  int v865; // [rsp+1E8h] [rbp+E8h]
  int v866; // [rsp+1ECh] [rbp+ECh]
  unsigned int v867; // [rsp+1F0h] [rbp+F0h]
  int v868; // [rsp+1F4h] [rbp+F4h]
  int v869; // [rsp+1F8h] [rbp+F8h]
  int v870; // [rsp+1FCh] [rbp+FCh]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v872; // [rsp+208h] [rbp+108h]
  int v873; // [rsp+210h] [rbp+110h]
  int v874; // [rsp+214h] [rbp+114h]
  LPVOID v875; // [rsp+218h] [rbp+118h]
  int *v876; // [rsp+220h] [rbp+120h] BYREF
  unsigned int v877; // [rsp+228h] [rbp+128h]
  int v878; // [rsp+22Ch] [rbp+12Ch]
  int v879; // [rsp+230h] [rbp+130h]
  int v880; // [rsp+238h] [rbp+138h]
  int v881; // [rsp+240h] [rbp+140h]
  int v882; // [rsp+244h] [rbp+144h]
  int v883; // [rsp+248h] [rbp+148h]
  unsigned __int64 v884; // [rsp+250h] [rbp+150h]
  unsigned __int64 v885; // [rsp+258h] [rbp+158h]
  void *v886; // [rsp+260h] [rbp+160h]
  size_t v887; // [rsp+268h] [rbp+168h]
  size_t Size; // [rsp+270h] [rbp+170h]
  unsigned __int64 v889; // [rsp+278h] [rbp+178h]
  unsigned __int64 v890; // [rsp+280h] [rbp+180h]
  unsigned __int64 v891; // [rsp+288h] [rbp+188h]
  size_t v892; // [rsp+290h] [rbp+190h]
  size_t v893; // [rsp+298h] [rbp+198h]
  int v894; // [rsp+2A0h] [rbp+1A0h]
  SIZE_T v895; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v896; // [rsp+2B0h] [rbp+1B0h]
  __int64 v897; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int8 *v898; // [rsp+2C0h] [rbp+1C0h]
  __int64 v899; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v900; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v901; // [rsp+2D8h] [rbp+1D8h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1E0h] BYREF
  int v903; // [rsp+2E8h] [rbp+1E8h]
  int *v904; // [rsp+2F0h] [rbp+1F0h]
  _QWORD *v905; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v906; // [rsp+300h] [rbp+200h]
  SIZE_T v907; // [rsp+308h] [rbp+208h]
  unsigned int *v908; // [rsp+310h] [rbp+210h]
  _DWORD *v909; // [rsp+318h] [rbp+218h]
  __int64 v910; // [rsp+320h] [rbp+220h]
  void *v911; // [rsp+328h] [rbp+228h]
  void *v912; // [rsp+330h] [rbp+230h]
  unsigned __int64 v913; // [rsp+338h] [rbp+238h]
  unsigned __int64 v914; // [rsp+340h] [rbp+240h]
  SIZE_T v915; // [rsp+348h] [rbp+248h]
  __int64 *v916; // [rsp+350h] [rbp+250h]
  __int64 v917; // [rsp+358h] [rbp+258h]
  unsigned __int8 *v918; // [rsp+360h] [rbp+260h]
  __int64 v919; // [rsp+368h] [rbp+268h]
  SIZE_T v920; // [rsp+370h] [rbp+270h]
  SIZE_T v921; // [rsp+378h] [rbp+278h]
  HMODULE hModule; // [rsp+380h] [rbp+280h] BYREF
  void *Src; // [rsp+388h] [rbp+288h]
  void *v924; // [rsp+390h] [rbp+290h]
  unsigned __int64 v925; // [rsp+398h] [rbp+298h]
  unsigned int v926; // [rsp+3A0h] [rbp+2A0h]
  _QWORD v927[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  int v928; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v929; // [rsp+3BCh] [rbp+2BCh]
  int v930; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v931[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v932; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v933; // [rsp+3DCh] [rbp+2DCh]
  int v934; // [rsp+3E0h] [rbp+2E0h]
  _QWORD *v935; // [rsp+3E8h] [rbp+2E8h]
  __int64 v936; // [rsp+3F0h] [rbp+2F0h]
  int *v937; // [rsp+3F8h] [rbp+2F8h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  size_t pcchLength; // [rsp+458h] [rbp+358h] BYREF
  int v940; // [rsp+460h] [rbp+360h]
  int v941; // [rsp+468h] [rbp+368h]

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v876 = 0LL;
  v824 = 0;
  v848 = 0;
  v821 = 0LL;
  v839 = 0;
  v847 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v821, (__int64)v1);
  v886 = (void *)v821;
  if ( !v821 )
  {
    v15 = -2147024882;
LABEL_1072:
    v384 = dwBytes;
    goto LABEL_470;
  }
  v854 = 0;
  v793 = 0LL;
  v794 = 0LL;
  v2 = 0LL;
  v822 = 0LL;
  v3 = 0LL;
  v823 = 0LL;
  Src = &unk_1805EC690;
  v825 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v828 = -1;
  v6 = 0LL;
  v7 = v5;
  if ( !v5 )
  {
    v15 = -1073741801;
    LODWORD(pcchLength) = -1073741801;
    goto LABEL_459;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v7;
  v790 = v7;
  v924 = &unk_1805EC5E0;
  v887 = 8LL;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v6 = 0LL;
  v11 = v10;
  if ( !v10 )
  {
    v15 = -1073741801;
    LODWORD(pcchLength) = -1073741801;
    v3 = 0LL;
    goto LABEL_459;
  }
  memcpy_0(v10, v924, v887);
  v12 = v887;
  v792 = (SIZE_T)v11;
  v891 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4u, 4, &v795);
  v14 = v814;
  v15 = v13;
  LODWORD(pcchLength) = v13;
  if ( v13 >= 0 )
    v14 = v795;
  v814 = v14;
  if ( v13 < 0 )
    goto LABEL_485;
  v16 = RtlUIntAdd(0, v14, &dwBytes);
  v15 = v16 | 0x10000000;
  LODWORD(pcchLength) = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_485;
  v17 = RtlUIntAdd(4u, v8, &v795);
  LODWORD(pcchLength) = v17;
  v15 = v17;
  if ( v17 >= 0 )
    v18 = v795;
  v814 = v18;
  if ( v17 < 0 )
    goto LABEL_485;
  v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
  v15 = v20 | v19;
  LODWORD(pcchLength) = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_485;
  v21 = RtlUIntAdd(4u, v12, &v795);
  LODWORD(pcchLength) = v21;
  v15 = v21;
  if ( v21 >= 0 )
    v22 = v795;
  v814 = v22;
  if ( v21 < 0 )
    goto LABEL_485;
  v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
  v15 = v24 | v23;
  LODWORD(pcchLength) = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_485;
  v25 = RtlUIntAdd(4u, 8, &v795);
  LODWORD(pcchLength) = v25;
  v15 = v25;
  if ( v25 >= 0 )
    v26 = v795;
  v814 = v26;
  if ( v25 < 0 )
    goto LABEL_485;
  v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
  v15 = v29 | v27;
  LODWORD(pcchLength) = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_485;
  if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
  {
    v15 = -1073741762;
    LODWORD(pcchLength) = -1073741762;
LABEL_485:
    v3 = v11;
    v6 = 0LL;
LABEL_513:
    v2 = v7;
    goto LABEL_459;
  }
  v30 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v795);
  LODWORD(pcchLength) = v30;
  v15 = v30;
  if ( v30 >= 0 )
    v31 = v795;
  v814 = v31;
  if ( v30 < 0 )
    goto LABEL_485;
  v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
  v15 = v32 | 0x10000000;
  LODWORD(pcchLength) = v32 | 0x10000000;
  if ( v32 < 0 )
    goto LABEL_485;
  v33 = RtlUIntAdd(4u, 4, &v795);
  LODWORD(pcchLength) = v33;
  v15 = v33;
  if ( v33 >= 0 )
    v34 = v795;
  v814 = v34;
  if ( v33 < 0 )
    goto LABEL_485;
  v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
  v15 = v36 | v35;
  LODWORD(pcchLength) = v36 | v35;
  if ( (v36 | v35) < 0 )
    goto LABEL_485;
  v37 = RtlUIntAdd(4u, 4, &v795);
  LODWORD(pcchLength) = v37;
  v15 = v37;
  if ( v37 >= 0 )
    v38 = v795;
  v814 = v38;
  if ( v37 < 0 )
    goto LABEL_485;
  v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
  v15 = v40 | v39;
  LODWORD(pcchLength) = v40 | v39;
  if ( (v40 | v39) < 0 )
    goto LABEL_485;
  HIDWORD(v793) = dwBytes;
  v41 = dwBytes;
  v42 = GetProcessHeap();
  v43 = HeapAlloc(v42, 8u, v41);
  v6 = 0LL;
  if ( !v43 )
  {
    v15 = -1073741801;
LABEL_488:
    LODWORD(pcchLength) = v15;
    goto LABEL_489;
  }
  v794 = v43;
  LODWORD(v793) = 0;
  v864 = 0;
  LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v813);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) == 0LL )
  {
    if ( v44 + 2 > (unsigned int *)((char *)v44 + HIDWORD(v793)) )
      goto LABEL_487;
    v46 = v813;
    *v44 = v45;
    *v46 = v864;
    LODWORD(v793) = v793 + 1;
  }
  if ( v15 < 0 )
    goto LABEL_489;
  if ( !(_DWORD)v8 )
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
    goto LABEL_51;
  }
  if ( v794 != v6 )
  {
    v47 = (int *)v794;
    v801 = v794;
    if ( (unsigned int)v793 > (unsigned int)v6 )
    {
      do
      {
        v48 = RtlUIntAdd(4u, *v47, &dwBytes);
        LODWORD(pcchLength) = v48;
        v15 = v48;
        if ( v48 >= 0 )
          v50 = dwBytes;
        v835 = v50;
        if ( v48 < 0 )
          goto LABEL_50;
        LODWORD(pcchLength) = RtlULongLongAdd(v49, v50, &v801);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_50;
        v47 = (int *)v801;
      }
      while ( v51 + 1 < (unsigned int)v793 );
    }
    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v813);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
      goto LABEL_51;
    if ( (char *)v52 + v8 + 4 <= (char *)v794 + HIDWORD(v793) )
    {
      v53 = v813;
      *v52 = v8;
      memcpy_0(v53, v7, v8);
      LODWORD(v793) = v793 + 1;
LABEL_50:
      v6 = 0LL;
      goto LABEL_51;
    }
LABEL_487:
    v15 = -1073741789;
    goto LABEL_488;
  }
  v386 = RtlUIntAdd(v45, v8, &dwBytes);
  v387 = v835;
  v15 = v386;
  LODWORD(pcchLength) = v386;
  if ( v386 >= 0 )
    v387 = dwBytes;
  v835 = v387;
  if ( v386 < 0
    || (LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v793), v387, (_DWORD *)&v793 + 1),
        v15 = pcchLength,
        (pcchLength & 0x80000000) != 0LL) )
  {
LABEL_51:
    if ( v15 >= 0 )
      goto LABEL_52;
LABEL_489:
    v3 = v11;
    goto LABEL_513;
  }
  LODWORD(v793) = v793 + 1;
LABEL_52:
  if ( !v12 )
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
LABEL_64:
    v63 = 4LL;
    goto LABEL_65;
  }
  if ( v794 != v6 )
  {
    v54 = (int *)v794;
    v801 = v794;
    if ( (unsigned int)v793 > (unsigned int)v6 )
    {
      while ( 1 )
      {
        v55 = RtlUIntAdd(4u, *v54, &dwBytes);
        LODWORD(pcchLength) = v55;
        v15 = v55;
        if ( v55 >= 0 )
          v58 = dwBytes;
        v834 = v58;
        if ( v55 < 0 )
          break;
        LODWORD(pcchLength) = RtlULongLongAdd(v57, v58, &v801);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_63;
        v54 = (int *)v801;
        if ( v59 + 1 >= (unsigned int)v793 )
          goto LABEL_60;
      }
      v6 = 0LL;
      v63 = v56;
      goto LABEL_65;
    }
LABEL_60:
    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v813);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
      v63 = v60;
      goto LABEL_65;
    }
    if ( (char *)v61 + v12 + 4 <= (char *)v794 + HIDWORD(v793) )
    {
      v62 = v813;
      *v61 = v12;
      memcpy_0(v62, v11, v12);
      LODWORD(v793) = v793 + 1;
LABEL_63:
      v6 = 0LL;
      goto LABEL_64;
    }
    goto LABEL_487;
  }
  v63 = 4LL;
  v388 = RtlUIntAdd(4u, v12, &dwBytes);
  v389 = v834;
  v15 = v388;
  LODWORD(pcchLength) = v388;
  if ( v388 >= 0 )
    v389 = dwBytes;
  v834 = v389;
  if ( v388 >= 0 )
  {
    LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v793), v389, (_DWORD *)&v793 + 1);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) == 0LL )
    {
      LODWORD(v793) = v793 + 1;
      goto LABEL_66;
    }
  }
LABEL_65:
  if ( v15 < 0 )
    goto LABEL_512;
LABEL_66:
  v925 = v891;
  if ( v794 == v6 )
  {
    v390 = RtlUIntAdd(v63, 8, &dwBytes);
    v66 = v837;
    v15 = v390;
    LODWORD(pcchLength) = v390;
    if ( v390 >= 0 )
      v66 = (unsigned int)dwBytes;
    v837 = v66;
    if ( v390 >= 0 )
    {
      LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v793), v66, (_DWORD *)&v793 + 1);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        LODWORD(v793) = v793 + 1;
        goto LABEL_77;
      }
    }
  }
  else
  {
    v64 = (int *)v794;
    v801 = v794;
    if ( (unsigned int)v793 <= (unsigned int)v6 )
    {
LABEL_73:
      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v64, v63, &v813);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        if ( v70 + 3 > (_DWORD *)((char *)v794 + HIDWORD(v793)) )
        {
          v15 = -1073741789;
LABEL_511:
          LODWORD(pcchLength) = v15;
          goto LABEL_512;
        }
        v71 = v813;
        *v70 = 8;
        *v71 = v925;
        LODWORD(v793) = v793 + 1;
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
        v837 = v68;
        if ( v65 < 0 )
          break;
        LODWORD(pcchLength) = RtlULongLongAdd(v67, v68, &v801);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          break;
        v64 = (int *)v801;
        if ( v69 + 1 >= (unsigned int)v793 )
          goto LABEL_73;
      }
      v6 = 0LL;
    }
  }
  if ( v15 < 0 )
    goto LABEL_512;
LABEL_77:
  if ( StringCchLengthW(L"Personalization-Enabled", v66, &dwBytes) < 0 )
  {
    v15 = -1073741762;
    goto LABEL_511;
  }
  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)dwBytes )
    {
      if ( v794 == v6 )
      {
        v391 = RtlUIntAdd(v63, 2 * (int)dwBytes, &dwBytes);
        v392 = v833;
        v15 = v391;
        LODWORD(pcchLength) = v391;
        if ( v391 >= 0 )
          v392 = dwBytes;
        v833 = v392;
        if ( v391 >= 0 )
        {
          LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v793), v392, (_DWORD *)&v793 + 1);
          v15 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            LODWORD(v793) = v793 + 1;
            v15 = v393;
            LODWORD(pcchLength) = v393;
          }
        }
      }
      else
      {
        v72 = (int)v6;
        v73 = (int *)v794;
        v801 = v794;
        if ( (unsigned int)v793 <= (unsigned int)v6 )
        {
LABEL_87:
          LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v73, v63, &v813);
          v15 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            if ( (char *)v77 + v78 + 4 > (char *)v794 + HIDWORD(v793) )
            {
              v15 = -1073741789;
              LODWORD(pcchLength) = -1073741789;
            }
            else
            {
              v79 = v813;
              *v77 = v78;
              memcpy_0(v79, L"Personalization-Enabled", (unsigned int)v78);
              LODWORD(v793) = v793 + 1;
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
            v833 = v76;
            if ( v74 < 0 )
              break;
            LODWORD(pcchLength) = RtlULongLongAdd(v75, v76, &v801);
            v15 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              break;
            v73 = (int *)v801;
            if ( ++v72 >= (unsigned int)v793 )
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
    goto LABEL_512;
  v863 = v839;
  if ( v794 == v6 )
  {
    v394 = RtlUIntAdd(v63, v63, &dwBytes);
    v395 = v831;
    v15 = v394;
    LODWORD(pcchLength) = v394;
    if ( v394 >= 0 )
      v395 = dwBytes;
    v831 = v395;
    if ( v394 >= 0 )
    {
      LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v793), v395, (_DWORD *)&v793 + 1);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        LODWORD(v793) = v793 + 1;
        goto LABEL_103;
      }
    }
  }
  else
  {
    v80 = (int *)v794;
    v801 = v794;
    if ( (unsigned int)v793 <= (unsigned int)v6 )
    {
LABEL_99:
      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v80, v63, &v813);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        if ( v85 + 2 > (_DWORD *)((char *)v794 + HIDWORD(v793)) )
          goto LABEL_527;
        v86 = v813;
        *v85 = v63;
        *v86 = v863;
        LODWORD(v793) = v793 + 1;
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
        v831 = v83;
        if ( v81 < 0 )
          break;
        LODWORD(pcchLength) = RtlULongLongAdd(v82, v83, &v801);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          break;
        v80 = (int *)v801;
        if ( v84 + 1 >= (unsigned int)v793 )
          goto LABEL_99;
      }
      v6 = 0LL;
    }
  }
  if ( v15 < 0 )
    goto LABEL_512;
LABEL_103:
  v872 = v63;
  if ( v794 != v6 )
  {
    v87 = (int *)v794;
    v801 = v794;
    if ( (unsigned int)v793 > (unsigned int)v6 )
    {
      while ( 1 )
      {
        v88 = RtlUIntAdd(v63, *v87, &dwBytes);
        LODWORD(pcchLength) = v88;
        v15 = v88;
        if ( v88 >= 0 )
          v90 = dwBytes;
        v830 = v90;
        if ( v88 < 0 )
          break;
        LODWORD(pcchLength) = RtlULongLongAdd(v89, v90, &v801);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          break;
        v87 = (int *)v801;
        if ( v91 + 1 >= (unsigned int)v793 )
          goto LABEL_110;
      }
      v6 = 0LL;
LABEL_113:
      if ( v15 >= 0 )
        goto LABEL_114;
LABEL_512:
      v3 = (void *)v792;
      goto LABEL_513;
    }
LABEL_110:
    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v87, v63, &v813);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
      goto LABEL_113;
    if ( v92 + 2 <= (_DWORD *)((char *)v794 + HIDWORD(v793)) )
    {
      v93 = v813;
      *v92 = v63;
      *v93 = v872;
      LODWORD(v793) = v793 + 1;
      goto LABEL_113;
    }
LABEL_527:
    v15 = -1073741789;
    LODWORD(pcchLength) = -1073741789;
    goto LABEL_512;
  }
  v396 = RtlUIntAdd(v63, v63, &dwBytes);
  v397 = v830;
  v15 = v396;
  LODWORD(pcchLength) = v396;
  if ( v396 >= 0 )
    v397 = dwBytes;
  v830 = v397;
  if ( v396 < 0 )
    goto LABEL_113;
  LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(v793), v397, (_DWORD *)&v793 + 1);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
    goto LABEL_113;
  LODWORD(v793) = v793 + 1;
LABEL_114:
  v94 = RtlUIntAdd(v63, v63, &dwBytes);
  v96 = v816;
  v15 = v94;
  LODWORD(pcchLength) = v94;
  if ( v94 >= 0 )
    v96 = dwBytes;
  v816 = v96;
  if ( v94 < 0 )
    goto LABEL_535;
  LODWORD(dwBytes) = v96;
  v97 = RtlUIntAdd(v95, 8, &v795);
  LODWORD(pcchLength) = v97;
  v99 = v98;
  v15 = v97;
  if ( v97 >= 0 )
    v99 = v795;
  v816 = v99;
  if ( v97 < 0 )
  {
LABEL_535:
    v6 = 0LL;
LABEL_536:
    v109 = dwBytes;
    goto LABEL_138;
  }
  v100 = RtlUIntAdd(v98, v99, &dwBytes);
  v6 = 0LL;
  LODWORD(pcchLength) = v100;
  v15 = v100;
  if ( v100 < 0 )
    goto LABEL_536;
  v101 = RtlUIntAdd(v63, v63, &v795);
  LODWORD(pcchLength) = v101;
  v15 = v101;
  if ( v101 >= 0 )
    v102 = v795;
  v816 = v102;
  if ( v101 < 0 )
    goto LABEL_536;
  LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v102, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
    goto LABEL_536;
  v103 = RtlUIntAdd(v63, v63, &v795);
  LODWORD(pcchLength) = v103;
  v15 = v103;
  if ( v103 >= 0 )
    v104 = v795;
  v816 = v104;
  if ( v103 < 0 )
    goto LABEL_536;
  LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v104, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
    goto LABEL_536;
  v105 = RtlUIntAdd(v63, v63, &v795);
  LODWORD(pcchLength) = v105;
  v15 = v105;
  if ( v105 >= 0 )
    v106 = v795;
  v816 = v106;
  if ( v105 < 0 )
    goto LABEL_536;
  LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v106, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
    goto LABEL_536;
  v107 = RtlUIntAdd(v63, v63, &v795);
  LODWORD(pcchLength) = v107;
  v15 = v107;
  if ( v107 >= 0 )
    v108 = v795;
  v816 = v108;
  if ( v107 < 0 )
    goto LABEL_536;
  v15 = RtlUIntAdd(dwBytes, v108, &dwBytes);
  LODWORD(pcchLength) = v15;
  v109 = dwBytes;
  if ( v15 >= 0 )
    v109 = dwBytes;
LABEL_138:
  v807 = v109;
  if ( v15 < 0 )
    goto LABEL_512;
  v110 = v6;
  v855 = v6;
  v796 = v6;
  v111 = (unsigned int)v6;
  v832 = v6;
  v112 = (int)v6;
  v804 = (int)v6;
  v113 = v6;
  v801 = v6;
  v809 = (unsigned int)v6;
  v836 = v6;
  v808 = v6;
  v819 = (unsigned int)v6;
  v889 = __rdtsc();
  v817 = 8;
  v115 = RtlUIntAdd(8u, SHIDWORD(v793), &v817);
  if ( v115 >= 0 )
  {
    v116 = (v817 + 7) & 0xFFFFFFF8;
    if ( v116 < v817 )
    {
      v115 = -1073741675;
    }
    else
    {
      v817 = (v817 + 7) & 0xFFFFFFF8;
      v117 = v116;
      v118 = GetProcessHeap();
      v119 = (char *)HeapAlloc(v118, 8u, v117);
      v6 = 0LL;
      v120 = v119;
      if ( v119 )
      {
        dwBytes = (SIZE_T)v119;
        *(_DWORD *)v119 = v793;
        v115 = RtlULongLongAdd((unsigned __int64)v119, 4LL, &dwBytes);
        if ( v115 >= 0 )
        {
          v121 = dwBytes;
          *(_DWORD *)dwBytes = HIDWORD(v793);
          v115 = RtlULongLongAdd(v121, v114, &dwBytes);
          if ( v115 >= 0 )
          {
            *(_QWORD *)&v120[v817 - 8] = v889;
            memcpy_0((void *)dwBytes, v794, HIDWORD(v793));
            v111 = v817;
            v6 = 0LL;
            v796 = v120;
            v120 = 0LL;
          }
        }
        if ( v120 )
        {
          v398 = GetProcessHeap();
          HeapFree(v398, 0, v120);
          v6 = 0LL;
        }
        v110 = (unsigned __int8 *)v796;
      }
      else
      {
        v115 = -1073741801;
        v110 = v113;
      }
    }
  }
  v15 = v115 | 0x10000000;
  LODWORD(pcchLength) = v15;
  if ( v15 < 0 )
    goto LABEL_351;
  v896 = (__int64 *)v6;
  v122 = v6;
  v897 = (__int64)v6;
  v898 = v6;
  v899 = (__int64)v6;
  lpMem = v6;
  v895 = (SIZE_T)v6;
  v811 = (SIZE_T)v6;
  if ( v110 )
  {
    v123 = v111;
    v795 = v111;
    if ( v111
      && (v815 = v111 + 8LL, v124 = DirectUI::HAlloc((DirectUI *)v815, v114),
                             v6 = 0LL,
                             v826 = v124,
                             (v125 = v124) != 0LL) )
    {
      v126 = 0;
      for ( i = 0LL; i < v111; ++i )
        v126 ^= v110[i];
      v128 = v110;
      LODWORD(dwBytes) = 0;
      v129 = -1;
      LODWORD(pcchLength) = 0;
      v797 = -1;
      v130 = 0;
      v131 = v125;
      v802 = 0;
      v132 = v123 & 7;
      if ( (v123 & 7) != 0 )
      {
        LODWORD(pcchLength) = 0;
        v399 = 0;
        LODWORD(dwBytes) = 0;
        v400 = 0;
        v401 = 56;
        do
        {
          v402 = *v128;
          if ( (int)v6 >= 4 )
            v399 |= v402 << v401;
          else
            v400 |= v402 << (v401 - 32);
          LODWORD(v6) = (_DWORD)v6 + 1;
          v401 -= 8;
          ++v128;
        }
        while ( (int)v6 < v132 );
        LODWORD(pcchLength) = v400;
        LODWORD(dwBytes) = v399;
        v403 = v399 ^ 0x42F6B18D;
        v797 = v403;
        v130 = v400 ^ 0xB17A307A;
        v404 = 0;
        v802 = v400 ^ 0xB17A307A;
        if ( (v123 & 7) != 0 )
        {
          do
          {
            if ( v404 >= 4 )
            {
              v403 = __ROL4__(v403, 8);
              *v131 = v403;
            }
            else
            {
              v130 = __ROL4__(v130, 8);
              *v131 = v130;
            }
            ++v404;
            ++v131;
          }
          while ( v404 < v132 );
          v130 = v802;
          v403 = v797;
        }
        v405 = v132 - 4;
        if ( v405 <= 0 )
        {
          v129 = 0;
          v797 = 0;
          if ( v405 < 0 )
          {
            v130 = v130 >> (-8 * v405) << (-8 * v405);
            v802 = v130;
          }
        }
        else
        {
          v129 = v403 >> (8 * (4 - v405)) << (8 * (4 - v405));
          v797 = v129;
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
          v149 = (45493 * (v148 - 19032) - (v148 >> 6)) ^ v147;
          v150 = (19032 * (__ROR4__(v149, 15) ^ 0xCB17)) ^ v148;
          v151 = (51991 * (__ROR4__(~v150, 3) + 51230)) ^ v149;
          v152 = (v151 + 937486993) ^ v150;
          v153 = (45493 * (v152 ^ 0xC81E)) ^ __ROR4__(v152, 10) ^ v151;
          v154 = __ROR4__(v153, 3) ^ (51991 * __ROL4__(v153 ^ 0x4A58, 6)) ^ v152;
          v155 = (19032 * (__ROR4__(v154, 15) - 51230)) ^ v153;
          v156 = (v155 >> 15) ^ (19032 * __ROL4__(v155 - 51991, 3)) ^ (v155 >> 1) ^ (19032 * (v155 ^ 0xC81E)) ^ v154;
          v157 = (45493 * (v156 - 51991) - (v156 >> 13)) ^ v155;
          v158 = __ROR4__(v157, 11) ^ (51991 * __ROR4__(-1313519016 - v157, 9)) ^ v156;
          v159 = (v158 + 1313467786) ^ v157;
          v160 = (19032 * (v159 ^ 0xB1B5) - __ROR4__(v159, 7)) ^ v158;
          v161 = (45493 * __ROL4__(v160 ^ 0xC81E, 4) - __ROR4__(v160, 16)) ^ v159;
          v162 = (__ROR4__(v161, 4) + 51991 * __ROR4__(-1313519016 - v161, 10)) ^ v160;
          v163 = __ROR4__(v162, 9) ^ (51230 * __ROR4__(v162 + 1313519016, 4)) ^ v161;
          v164 = (19032 * __ROL4__(v163 ^ 0xC81ECB17, 8) - __ROL4__(v163, 2)) ^ v162;
          v165 = (45493 * __ROR4__(-937506025 - v164, 11) - __ROR4__(v164, 12)) ^ v163;
          v166 = (v165 >> 8) ^ (51991 * (v165 ^ 0xB1B5)) ^ v164;
          v802 = v136 ^ v166;
          v136 = v141;
          v797 = v134 ^ v166 ^ v165 ^ 0x79AB814F;
          v134 = v142;
          *(v137 - 4) = v802;
          v802 = __ROR4__(v802, 8);
          *v137 = v797;
          v137 += 8;
          v797 = __ROR4__(v797, 8);
          *(v137 - 13) = v802;
          v802 = __ROR4__(v802, 8);
          *(v137 - 9) = v797;
          v797 = __ROR4__(v797, 8);
          *(v137 - 14) = v802;
          v802 = __ROR4__(v802, 8);
          *(v137 - 10) = v797;
          v797 = __ROR4__(v797, 8);
          *(v137 - 15) = v802;
          *(v137 - 11) = v797;
          v130 = __ROR4__(v802, 8);
          v129 = __ROR4__(v797, 8);
          v802 = v130;
          v797 = v129;
          --v133;
        }
        while ( v133 );
        v122 = (_QWORD *)v811;
        v123 = v795;
        v125 = v826;
      }
      *(_QWORD *)&v125[v123] = v126;
      v167 = v815;
      v895 = v815;
      lpMem = v125;
      v896 = &qword_1805EC5E8;
      v897 = 8LL;
      v899 = 160LL;
      v898 = (unsigned __int8 *)xmmword_1805EC5F0;
      v168 = GetProcessHeap();
      v169 = HeapAlloc(v168, 8u, 0x30uLL);
      v6 = 0LL;
      v170 = v169;
      if ( v169 )
      {
        *v169 = v167;
        v171 = GetProcessHeap();
        v172 = HeapAlloc(v171, 8u, v167);
        v6 = 0LL;
        if ( !v172 )
          goto LABEL_556;
        *((_QWORD *)v170 + 1) = v172;
        memcpy_0(v172, v125, v167);
        v170[4] = 160;
        v173 = GetProcessHeap();
        v174 = HeapAlloc(v173, 8u, 0xA0uLL);
        v6 = 0LL;
        if ( !v174 )
          goto LABEL_556;
        *((_QWORD *)v170 + 3) = v174;
        *v174 = xmmword_1805EC5F0[0];
        v174[1] = xmmword_1805EC5F0[1];
        v174[2] = xmmword_1805EC5F0[2];
        v174[3] = xmmword_1805EC5F0[3];
        v174[4] = xmmword_1805EC5F0[4];
        v174[5] = xmmword_1805EC5F0[5];
        v174[6] = xmmword_1805EC5F0[6];
        v174[7] = xmmword_1805EC5F0[7];
        v174[8] = xmmword_1805EC5F0[8];
        v174[9] = xmmword_1805EC5F0[9];
        v170[8] = 8;
        v175 = GetProcessHeap();
        v176 = HeapAlloc(v175, 8u, 8uLL);
        v6 = 0LL;
        if ( v176 )
        {
          *((_QWORD *)v170 + 5) = v176;
          v122 = v170;
          *v176 = qword_1805EC5E8;
          v177 = 0;
          v170 = 0LL;
        }
        else
        {
LABEL_556:
          v177 = -1073741801;
        }
        if ( v170 )
        {
          v406 = (void *)*((_QWORD *)v170 + 1);
          if ( v406 )
          {
            v407 = GetProcessHeap();
            HeapFree(v407, 0, v406);
            *((_QWORD *)v170 + 1) = 0LL;
          }
          v408 = (void *)*((_QWORD *)v170 + 3);
          if ( v408 )
          {
            v409 = GetProcessHeap();
            HeapFree(v409, 0, v408);
            *((_QWORD *)v170 + 3) = 0LL;
          }
          v410 = (void *)*((_QWORD *)v170 + 5);
          if ( v410 )
          {
            v411 = GetProcessHeap();
            HeapFree(v411, 0, v410);
            *((_QWORD *)v170 + 5) = 0LL;
          }
          v412 = GetProcessHeap();
          HeapFree(v412, 0, v170);
          v6 = 0LL;
        }
      }
      else
      {
        v177 = -1073741801;
      }
      v112 = v804;
      if ( v177 >= 0 )
      {
        v855 = v122;
        v122 = 0LL;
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
      v6 = 0LL;
      lpMem = 0LL;
    }
    if ( v122 )
    {
      v413 = (void *)v122[1];
      if ( v413 )
      {
        v414 = GetProcessHeap();
        HeapFree(v414, 0, v413);
        v122[1] = 0LL;
      }
      v415 = (void *)v122[3];
      if ( v415 )
      {
        v416 = GetProcessHeap();
        HeapFree(v416, 0, v415);
        v122[3] = 0LL;
      }
      v417 = (void *)v122[5];
      if ( v417 )
      {
        v418 = GetProcessHeap();
        HeapFree(v418, 0, v417);
        v122[5] = 0LL;
      }
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v122);
      v6 = 0LL;
    }
    v113 = (unsigned __int8 *)v801;
  }
  else
  {
    v177 = -1073741811;
  }
  v15 = v177 | 0x10000000;
  LODWORD(pcchLength) = v15;
  if ( v15 < 0 )
    goto LABEL_351;
  v180 = (const void **)v855;
  LODWORD(dwBytes) = 4;
  v181 = RtlUIntAdd(4u, *(_DWORD *)v855, &dwBytes);
  if ( v181 < 0
    || (v181 = RtlUIntAdd(dwBytes, 4, &dwBytes), v181 < 0)
    || (v181 = RtlUIntAdd(dwBytes, *((_DWORD *)v180 + 4), &dwBytes), v181 < 0)
    || (v181 = RtlUIntAdd(dwBytes, 4, &dwBytes), v181 < 0) )
  {
    v182 = v829;
  }
  else
  {
    v181 = RtlUIntAdd(dwBytes, *((_DWORD *)v180 + 8), &dwBytes);
    v182 = v829;
    if ( v181 >= 0 )
      v182 = dwBytes;
    v829 = v182;
  }
  if ( v181 >= 0 )
  {
    v183 = v182;
    v184 = GetProcessHeap();
    v185 = HeapAlloc(v184, 8u, v183);
    v6 = 0LL;
    v186 = v185;
    if ( v185 )
    {
      dwBytes = (SIZE_T)v185;
      *v185 = *(_DWORD *)v180;
      v181 = RtlULongLongAdd((unsigned __int64)v185, 4LL, &dwBytes);
      if ( v181 >= 0 )
      {
        memcpy_0((void *)dwBytes, v180[1], *(unsigned int *)v180);
        v187 = RtlULongLongAdd(dwBytes, *(unsigned int *)v180, &dwBytes);
        v6 = 0LL;
        v181 = v187;
        if ( v187 >= 0 )
        {
          v188 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v180 + 4);
          v181 = RtlULongLongAdd(v188, 4LL, &dwBytes);
          if ( v181 >= 0 )
          {
            memcpy_0((void *)dwBytes, v180[3], *((unsigned int *)v180 + 4));
            v189 = RtlULongLongAdd(dwBytes, *((unsigned int *)v180 + 4), &dwBytes);
            v6 = 0LL;
            v181 = v189;
            if ( v189 >= 0 )
            {
              v190 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v180 + 8);
              v181 = RtlULongLongAdd(v190, 4LL, &dwBytes);
              if ( v181 >= 0 )
              {
                memcpy_0((void *)dwBytes, v180[5], *((unsigned int *)v180 + 8));
                v191 = RtlULongLongAdd(dwBytes, *((unsigned int *)v180 + 8), &dwBytes);
                v6 = 0LL;
                v181 = v191;
                if ( v191 >= 0 )
                {
                  v112 = v829;
                  v832 = v186;
                  v186 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v186 )
      {
        v420 = GetProcessHeap();
        HeapFree(v420, 0, v186);
        v6 = 0LL;
      }
    }
    else
    {
      v181 = -1073741801;
    }
  }
  v15 = v181 | 0x10000000;
  LODWORD(pcchLength) = v15;
  if ( v15 < 0 )
    goto LABEL_351;
  v192 = (int)v6;
  v900 = (SIZE_T)v6;
  v866 = (int)v6;
  v865 = (int)v6;
  v901 = (SIZE_T)v6;
  v838 = 8;
  v193 = RtlUIntAdd(8u, v807, &v838);
  v15 = v193 | 0x10000000;
  LODWORD(pcchLength) = v193 | 0x10000000;
  if ( v193 >= 0 )
  {
    v195 = (v838 + 7) & 0xFFFFFFF8;
    if ( v195 < v838 )
    {
      v15 = -1073741675;
      LODWORD(pcchLength) = -1073741675;
    }
    else
    {
      v851 = (v838 + 7) & 0xFFFFFFF8;
      v196 = RtlUIntAdd(v195, v194, &v851);
      v197 = v852;
      v15 = v196;
      LODWORD(pcchLength) = v196;
      if ( v196 >= 0 )
        v197 = v851;
      v852 = v197;
    }
    if ( v15 < 0 )
      goto LABEL_351;
    if ( v794 == v6 || (unsigned int)v793 <= 1 )
    {
      v15 = -1073741811;
      LODWORD(pcchLength) = -1073741811;
    }
    else
    {
      v198 = (unsigned int *)v794;
      dwBytes = (SIZE_T)v794;
      do
      {
        v199 = *v198;
        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v198, 4LL, &dwBytes);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_576;
        LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v199, &dwBytes);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_576;
        v198 = (unsigned int *)dwBytes;
      }
      while ( v200 == -1 );
      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
LABEL_576:
        v6 = 0LL;
        goto LABEL_207;
      }
      v202 = dwBytes;
      v865 = v201;
      if ( !v201 )
        v202 = 0LL;
      v6 = 0LL;
      v900 = v202;
LABEL_207:
      if ( v15 >= 0 )
      {
        if ( (unsigned int)v793 <= 2 )
        {
          v15 = -1073741811;
          LODWORD(pcchLength) = -1073741811;
        }
        else
        {
          v203 = (unsigned int *)v794;
          dwBytes = (SIZE_T)v794;
          do
          {
            v204 = *v203;
            LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v203, 4LL, &dwBytes);
            v15 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_579;
            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v204, &dwBytes);
            v15 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_579;
            v203 = (unsigned int *)dwBytes;
          }
          while ( (unsigned int)(v206 + 1) < 2 );
          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
          v15 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
LABEL_579:
            v6 = 0LL;
            goto LABEL_217;
          }
          v208 = dwBytes;
          v209 = v207 == 0;
          v192 = v207;
          v6 = 0LL;
          if ( v209 )
            v208 = 0LL;
          v866 = v192;
          v901 = v208;
LABEL_217:
          if ( v15 < 0 )
            goto LABEL_351;
          LODWORD(dwBytes) = 4;
          LODWORD(pcchLength) = RtlUIntAdd(4u, v205, &dwBytes);
          v15 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL
            || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, 4, &dwBytes),
                v15 = pcchLength,
                (pcchLength & 0x80000000) != 0LL)
            || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v210, &dwBytes),
                v15 = pcchLength,
                (pcchLength & 0x80000000) != 0LL)
            || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, 4, &dwBytes),
                v15 = pcchLength,
                (pcchLength & 0x80000000) != 0LL) )
          {
            v211 = v853;
          }
          else
          {
            v15 = RtlUIntAdd(dwBytes, v192, &dwBytes);
            LODWORD(pcchLength) = v15;
            v211 = v853;
            if ( v15 >= 0 )
              v211 = dwBytes;
            v853 = v211;
          }
          if ( v15 < 0 )
            goto LABEL_351;
          if ( v211 > 0x400000 )
          {
            v15 = -2147418113;
            goto LABEL_350;
          }
          v809 = v211;
        }
      }
    }
  }
  if ( v15 < 0 )
    goto LABEL_351;
  v212 = v809;
  v213 = (int)v6;
  v214 = GetProcessHeap();
  v215 = (unsigned __int8 *)HeapAlloc(v214, 8u, v212);
  v6 = 0LL;
  if ( v215 )
  {
    v113 = v215;
    v801 = v215;
  }
  else
  {
    v213 = -1073741801;
  }
  v15 = v213 | 0x10000000;
  LODWORD(pcchLength) = v15;
  if ( v15 < 0 )
    goto LABEL_351;
  if ( !v832 || !v113 )
  {
    v15 = -2147024809;
    goto LABEL_350;
  }
  v927[0] = v832;
  v929 = v809;
  v928 = v112;
  v927[1] = v113;
  v930 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v217 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v927);
    v218 = v809;
    v15 = v217 | 0x10000000;
    if ( v217 >= 0 )
      v218 = v929;
    v809 = v218;
  }
  else
  {
    LastError = GetLastError();
    LODWORD(pcchLength) = LastError;
    v15 = LastError;
    if ( LastError > 0 )
    {
      v15 = (unsigned __int16)LastError | 0x80070000;
      LODWORD(pcchLength) = v15;
    }
    v218 = v809;
    if ( v15 < 0 )
      goto LABEL_240;
    v15 = -2147467259;
  }
  LODWORD(pcchLength) = v15;
LABEL_240:
  v6 = 0LL;
  if ( v15 == -805306333 )
  {
    v15 = -2147024774;
    LODWORD(pcchLength) = -2147024774;
    goto LABEL_351;
  }
  if ( v15 < 0 )
    goto LABEL_351;
  v219 = 0LL;
  if ( (unsigned int)v218 < 4 )
  {
    v222 = -1073741762;
    goto LABEL_295;
  }
  v220 = *(_DWORD *)v113;
  LODWORD(dwBytes) = *(_DWORD *)v113;
  v221 = -1LL;
  if ( v113 + 4 >= v113 )
    v221 = (unsigned __int64)(v113 + 4);
  v222 = v113 + 4 < v113 ? 0xC0000095 : 0;
  if ( v113 + 4 < v113 )
    goto LABEL_610;
  if ( (int)v218 - 4 < v220 )
    goto LABEL_590;
  v223 = -1LL;
  v811 = v220;
  v224 = v221 + v220;
  if ( v224 >= v221 )
    v223 = v221 + v220;
  v222 = v224 < v221 ? 0xC0000095 : 0;
  if ( v224 < v221 )
    goto LABEL_610;
  v225 = -1;
  if ( v220 < 0xFFFFFFFC )
    v225 = v220 + 4;
  v222 = v220 >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( v220 + 4 < 4 )
    goto LABEL_610;
  if ( (unsigned int)v218 - v225 < 4 )
    goto LABEL_590;
  v226 = *(_DWORD *)v223;
  LODWORD(pcchLength) = *(_DWORD *)v223;
  v227 = -1LL;
  if ( v223 + 4 >= v223 )
    v227 = v223 + 4;
  v222 = v223 + 4 < v223 ? 0xC0000095 : 0;
  if ( v223 + 4 < v223 )
    goto LABEL_610;
  v228 = v225 + 4;
  v229 = -1;
  if ( v225 + 4 >= v225 )
    v229 = v225 + 4;
  v222 = v228 < v225 ? 0xC0000095 : 0;
  if ( v228 < v225 )
    goto LABEL_610;
  if ( (unsigned int)v218 - v229 < v226 )
    goto LABEL_590;
  v230 = -1LL;
  v815 = v226;
  v231 = v227 + v226;
  if ( v231 >= v227 )
    v230 = v227 + v226;
  v222 = v231 < v227 ? 0xC0000095 : 0;
  if ( v231 < v227 )
    goto LABEL_610;
  v232 = v226 + v229;
  v233 = -1;
  if ( v226 + v229 >= v229 )
    v233 = v226 + v229;
  v222 = v232 < v229 ? 0xC0000095 : 0;
  if ( v232 < v229 )
    goto LABEL_610;
  if ( (unsigned int)v218 - v233 < 4 )
    goto LABEL_590;
  v234 = *(unsigned int *)v230;
  v235 = -1LL;
  if ( v230 + 4 >= v230 )
    v235 = v230 + 4;
  v826 = (void *)v235;
  v222 = v230 + 4 < v230 ? 0xC0000095 : 0;
  if ( v230 + 4 < v230 )
    goto LABEL_610;
  v236 = v233 + 4;
  v237 = -1;
  if ( v233 + 4 >= v233 )
    v237 = v233 + 4;
  v222 = v236 < v233 ? 0xC0000095 : 0;
  if ( v236 < v233 )
    goto LABEL_610;
  if ( (unsigned int)v218 - v237 < (unsigned int)v234 )
    goto LABEL_590;
  v238 = v237 + v234;
  v239 = -1;
  if ( v237 + (unsigned int)v234 >= v237 )
    v239 = v237 + v234;
  v222 = v238 < v237 ? 0xC0000095 : 0;
  if ( v238 < v237 )
    goto LABEL_610;
  if ( (_DWORD)v218 != v239 || v220 + v226 + (_DWORD)v234 + 12LL != (unsigned int)v218 )
  {
LABEL_590:
    v222 = -1073741762;
LABEL_610:
    v6 = 0LL;
    goto LABEL_295;
  }
  v240 = GetProcessHeap();
  v241 = HeapAlloc(v240, 8u, 0x30uLL);
  v6 = 0LL;
  v242 = v241;
  if ( !v241 )
  {
    v222 = -1073741801;
    goto LABEL_292;
  }
  v222 = 0;
  if ( v221 )
  {
    *(_DWORD *)v241 = dwBytes;
    v243 = GetProcessHeap();
    v244 = HeapAlloc(v243, 8u, v811);
    v6 = 0LL;
    if ( !v244 )
      goto LABEL_592;
    v242[1] = v244;
    memcpy_0(v244, (const void *)v221, v811);
    v6 = 0LL;
  }
  else
  {
    *(_DWORD *)v241 = 0;
    v241[1] = 0LL;
  }
  if ( v227 )
  {
    *((_DWORD *)v242 + 4) = pcchLength;
    v245 = GetProcessHeap();
    v246 = v815;
    v247 = HeapAlloc(v245, 8u, v815);
    v6 = 0LL;
    if ( !v247 )
      goto LABEL_592;
    v242[3] = v247;
    v222 = 0;
    memcpy_0(v247, (const void *)v227, v246);
    v6 = 0LL;
  }
  else
  {
    *((_DWORD *)v242 + 4) = 0;
    v242[3] = 0LL;
  }
  v248 = v826;
  if ( !v826 )
  {
    *((_DWORD *)v242 + 8) = 0;
    v242[5] = 0LL;
    goto LABEL_290;
  }
  *((_DWORD *)v242 + 8) = v234;
  v249 = GetProcessHeap();
  v250 = HeapAlloc(v249, 8u, v234);
  v6 = 0LL;
  if ( v250 )
  {
    v242[5] = v250;
    v222 = 0;
    memcpy_0(v250, v248, v234);
    v6 = 0LL;
LABEL_290:
    v219 = v242;
    v242 = 0LL;
    goto LABEL_291;
  }
LABEL_592:
  v222 = -1073741801;
LABEL_291:
  if ( v242 )
  {
    v422 = (void *)v242[1];
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      v242[1] = 0LL;
    }
    v424 = (void *)v242[3];
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      v242[3] = 0LL;
    }
    v426 = (void *)v242[5];
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      v242[5] = 0LL;
    }
    v428 = GetProcessHeap();
    HeapFree(v428, 0, v242);
    v6 = 0LL;
  }
LABEL_292:
  if ( v222 >= 0 )
  {
    v836 = v219;
    v219 = 0LL;
  }
  if ( v219 )
  {
    v429 = (void *)v219[1];
    if ( v429 )
    {
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v429);
      v219[1] = 0LL;
    }
    v431 = (void *)v219[3];
    if ( v431 )
    {
      v432 = GetProcessHeap();
      HeapFree(v432, 0, v431);
      v219[3] = 0LL;
    }
    v433 = (void *)v219[5];
    if ( v433 )
    {
      v434 = GetProcessHeap();
      HeapFree(v434, 0, v433);
      v219[5] = 0LL;
    }
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v219);
    goto LABEL_610;
  }
LABEL_295:
  v15 = v222 | 0x10000000;
  LODWORD(pcchLength) = v15;
  if ( v15 < 0 )
    goto LABEL_351;
  v251 = 0LL;
  v843 = 0LL;
  v252 = 0;
  v890 = 0LL;
  LODWORD(pcchLength) = 0;
  if ( !v836 || (v253 = *((_QWORD *)v836 + 1), (v812 = v253) == 0) || !*(_DWORD *)v836 )
  {
    v252 = -1073741811;
    goto LABEL_318;
  }
  v254 = *(unsigned int *)v836;
  LODWORD(v795) = 0;
  if ( !v254 )
    goto LABEL_629;
  v255 = v254 - 8;
  v826 = (void *)v255;
  v256 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v255, v218);
  v6 = 0LL;
  v811 = (SIZE_T)v256;
  v258 = v256;
  if ( !v256 )
  {
    v251 = v843;
    goto LABEL_629;
  }
  v259 = 0;
  LOBYTE(dwBytes) = 0;
  v260 = (unsigned __int8 *)v253;
  v261 = v258;
  v262 = 0;
  v263 = 0;
  v264 = v255 & 7;
  if ( (v255 & 7) == 0 )
  {
    v807 = -1;
    v804 = 0;
    v940 = 0;
LABEL_303:
    v799 = v263;
    goto LABEL_304;
  }
  v940 = -1;
  v799 = 0;
  v807 = 0;
  v804 = 0;
  v436 = 56;
  do
  {
    v437 = *v260;
    if ( (int)v6 >= 4 )
      v262 |= v437 << v436;
    else
      v263 |= v437 << (v436 - 32);
    LODWORD(v6) = (_DWORD)v6 + 1;
    v436 -= 8;
    ++v260;
  }
  while ( (int)v6 < v264 );
  v804 = v263;
  v807 = v262;
  v263 ^= 0x92F65A5u;
  v438 = v262 ^ 0x699A899C;
  v6 = 0LL;
  v799 = v263;
  v940 = v438;
  v439 = 0;
  if ( (v255 & 7) != 0 )
  {
    do
    {
      if ( v439 >= 4 )
      {
        v438 = __ROL4__(v438, 8);
        *(_BYTE *)v261 = v438;
      }
      else
      {
        v263 = __ROL4__(v263, 8);
        *(_BYTE *)v261 = v263;
      }
      ++v439;
      v261 = (DirectUI *)((char *)v261 + 1);
    }
    while ( v439 < v264 );
    v263 = v799;
    v438 = v940;
  }
  v257 = (unsigned int)(v264 - 4);
  if ( v264 - 4 <= 0 )
  {
    v940 = 0;
    v262 = 0;
    if ( (v257 & 0x80000000) != 0LL )
    {
      v257 = (unsigned int)(-8 * v257);
      v263 = v263 >> v257 << v257;
      goto LABEL_303;
    }
  }
  else
  {
    v262 = v438 >> (8 * (4 - (v264 - 4))) << (8 * (4 - (v264 - 4)));
    v940 = v262;
  }
LABEL_304:
  v265 = v255 >> 3;
  if ( v255 >> 3 )
  {
    v266 = v807;
    v267 = (char *)v261 + 7;
    v268 = v804;
    v269 = v260 + 2;
    v270 = v265;
    do
    {
      v271 = *(v269 - 1) | (*(v269 - 2) << 8);
      v272 = v269[2] << 8;
      v273 = *v269;
      v269 += 8;
      v274 = *(v269 - 7) | ((v273 | (v271 << 8)) << 8);
      v275 = v274 ^ v263;
      v276 = *(v269 - 3) | ((*(v269 - 4) | ((*(v269 - 5) | v272) << 8)) << 8);
      v277 = v275 ^ v276 ^ v262 ^ 0xAC987321;
      v278 = (__ROL4__(v277, 10) + 4991 * __ROL4__(v277 + 1419157410, 5)) ^ v275;
      v279 = (43881 * __ROR4__(v278 + 133239679, 9) - __ROL4__(v278, 2)) ^ v277;
      v280 = (24670 * (v279 - 4991) - (v279 >> 13)) ^ v278;
      v281 = (2033 * __ROL4__(v280 ^ 0xAB69, 6) - __ROL4__(v280, 2)) ^ v279;
      v282 = (133239679 - (v281 ^ 0xAB69605E)) ^ v280;
      v283 = (43881 * (v282 ^ 0x137F)) ^ __ROR4__(v282, 6) ^ v281;
      v284 = (__ROL4__(v283, 2) + 24670 * __ROR4__(v283 + 133239679, 15)) ^ v282;
      v285 = (2033 * __ROR4__(v284 + 1419157410, 14) - __ROL4__(v284, 8)) ^ v283;
      v286 = __ROR4__(v285, 10) ^ (4991 * __ROR4__(v285 ^ 0xAB69605E, 12)) ^ v284;
      v287 = (v286 >> 10) ^ (43881 * (v286 ^ 0x7F1)) ^ v285;
      v288 = (2033 * (__ROR4__(~v287, 5) + 24670)) ^ v286;
      v289 = v287 ^ (v288 - 2033) ^ 0xAB69605E;
      v290 = ((v289 >> 2) + 4991 * __ROL4__(v287 ^ (v288 - 2033) ^ 0xAB6967AF, 2)) ^ v288;
      v291 = (__ROL4__(v290, 7) + 43881 * __ROR4__(v290 - 133239679, 6)) ^ v289;
      v292 = (24670 * (v291 ^ 0x137F) + __ROR4__(v291, 9)) ^ v290;
      v293 = (__ROL4__(v292, 7) + 2033 * __ROL4__(v292 ^ 0xAB69, 5)) ^ v291;
      v294 = v292 ^ v293 ^ 0xAC987321;
      v295 = (4991 * (__ROR4__(v294, 3) - 43881)) ^ v293;
      v296 = (24670 * __ROR4__(v295 - 133239679, 1) - __ROR4__(v295, 6)) ^ v294;
      v297 = (__ROL4__(v296, 14) + 2033 * __ROL4__(v296 - 1419157410, 3)) ^ v295;
      v298 = (4991 * __ROL4__(v297 - 1419157410, 15) - __ROR4__(v297, 14)) ^ v296;
      v299 = (v298 >> 3) ^ (43881 * (v298 ^ 0x605E)) ^ v297;
      v940 = v266 ^ v299;
      v266 = v276;
      v257 = v268 ^ __ROL4__(v299, 2) ^ (unsigned int)(24670 * __ROL4__(v299 ^ 0x7F1137F, 4));
      v268 = v274;
      v799 = v257 ^ v298;
      *(v267 - 4) = v257 ^ v298;
      v799 = __ROR4__(v799, 8);
      *v267 = v940;
      v267 += 8;
      v940 = __ROR4__(v940, 8);
      *(v267 - 13) = v799;
      v799 = __ROR4__(v799, 8);
      *(v267 - 9) = v940;
      v940 = __ROR4__(v940, 8);
      *(v267 - 14) = v799;
      v799 = __ROR4__(v799, 8);
      *(v267 - 10) = v940;
      v940 = __ROR4__(v940, 8);
      *(v267 - 15) = v799;
      *(v267 - 11) = v940;
      v263 = __ROR4__(v799, 8);
      v262 = __ROR4__(v940, 8);
      v799 = v263;
      v940 = v262;
      --v270;
    }
    while ( v270 );
    v259 = dwBytes;
    v6 = 0LL;
    v252 = pcchLength;
    v255 = (unsigned __int64)v826;
    v258 = (DirectUI *)v811;
  }
  for ( j = 0LL; j < v255; ++j )
    v259 ^= *((_BYTE *)v258 + j);
  if ( v259 == *(_QWORD *)(v255 + v812) )
  {
    v301 = v795;
    v251 = v258;
    v843 = v258;
    v258 = 0LL;
    v890 = v255;
  }
  else
  {
    v251 = v843;
    v301 = -1073425151;
  }
  if ( v258 )
  {
    DirectUI::HFree(v258, (void *)v257);
    v251 = v843;
    v6 = 0LL;
  }
  if ( v301 >= 0 )
  {
    v808 = v251;
    v251 = 0LL;
    v843 = 0LL;
    v819 = v890;
    goto LABEL_316;
  }
LABEL_629:
  v252 = -1073741823;
LABEL_316:
  if ( v251 )
  {
    v440 = GetProcessHeap();
    HeapFree(v440, 0, v251);
    v6 = 0LL;
    v843 = 0LL;
  }
LABEL_318:
  v15 = v252 | 0x10000000;
  LODWORD(pcchLength) = v15;
  if ( v15 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v811 = (SIZE_T)v808;
    if ( v819 >= 4 )
    {
      LODWORD(pcchLength) = *(_DWORD *)v808;
      v303 = RtlULongLongAdd((unsigned __int64)v808, 4LL, &v811);
      if ( v303 < 0 )
        goto LABEL_349;
      v303 = RtlUIntAdd(0, v302, &dwBytes);
      if ( v303 < 0 )
        goto LABEL_349;
      if ( v819 - (unsigned int)dwBytes >= v305 )
      {
        v306 = *(unsigned int *)v811;
        v303 = RtlULongLongAdd(v811, v304, &v811);
        if ( v303 < 0 )
          goto LABEL_349;
        v303 = RtlUIntAdd(dwBytes, v307, &dwBytes);
        if ( v303 < 0 )
          goto LABEL_349;
        if ( v819 - (unsigned int)dwBytes >= (unsigned int)v306 )
        {
          v303 = RtlUIntAdd(dwBytes, v306, &dwBytes);
          if ( v303 < 0 )
            goto LABEL_349;
          v310 = (const void *)v811;
          if ( (unsigned __int64)v819 + v308 >= v306 + v811 && v308 + v819 - v306 - v811 < 8 )
          {
            v311 = v309;
            v303 = (int)v309;
            v312 = (unsigned int)v309;
            if ( !v811 )
              goto LABEL_341;
            v303 = RtlULongLongAdd(v811, (unsigned int)v306, &dwBytes);
            if ( v303 < 0 )
              goto LABEL_347;
            v314 = dwBytes;
            if ( (unsigned __int64)v310 < dwBytes )
            {
              do
              {
                v303 = RtlULongLongAdd(v313, 4LL, &v812);
                if ( v303 < 0 )
                  goto LABEL_347;
                if ( v812 > v316 )
                  goto LABEL_630;
                v317 = RtlUIntAdd(4u, *v315, &dwBytes);
                v303 = v317;
                if ( v317 >= 0 )
                  v319 = dwBytes;
                v867 = v319;
                if ( v317 < 0 )
                  goto LABEL_349;
                v303 = RtlULongLongAdd(v318, v319, &v815);
                if ( v303 < 0 )
                  goto LABEL_349;
                v313 = v815;
                if ( v815 > v314 )
                  goto LABEL_630;
                ++v312;
              }
              while ( v815 < v314 );
            }
            if ( v313 == v314 )
            {
LABEL_341:
              if ( (_DWORD)v306 )
              {
                v320 = GetProcessHeap();
                v311 = HeapAlloc(v320, 8u, v306);
                if ( !v311 )
                {
                  v303 = -1073741801;
                  goto LABEL_347;
                }
                v303 = 0;
              }
              if ( v310 )
                memcpy_0(v311, v310, v306);
              v823 = v311;
              v822 = __PAIR64__(v306, v312);
LABEL_347:
              if ( v303 < 0 || (_DWORD)pcchLength == (_DWORD)v822 )
                goto LABEL_349;
              goto LABEL_632;
            }
LABEL_630:
            v303 = -1073741811;
LABEL_349:
            v15 = v303 | 0x10000000;
            v6 = 0LL;
LABEL_350:
            LODWORD(pcchLength) = v15;
            goto LABEL_351;
          }
        }
      }
    }
LABEL_632:
    v303 = -1073741762;
    goto LABEL_349;
  }
LABEL_351:
  v321 = v796;
  if ( v796 )
  {
    v322 = GetProcessHeap();
    HeapFree(v322, 0, v321);
    v6 = 0LL;
  }
  v323 = v855;
  if ( v855 )
  {
    v324 = (void *)*((_QWORD *)v855 + 1);
    if ( v324 )
    {
      v325 = GetProcessHeap();
      HeapFree(v325, 0, v324);
      v323[1] = 0LL;
    }
    v326 = (void *)v323[3];
    if ( v326 )
    {
      v327 = GetProcessHeap();
      HeapFree(v327, 0, v326);
      v323[3] = 0LL;
    }
    v328 = (void *)v323[5];
    if ( v328 )
    {
      v329 = GetProcessHeap();
      HeapFree(v329, 0, v328);
      v323[5] = 0LL;
    }
    v330 = GetProcessHeap();
    HeapFree(v330, 0, v323);
    v6 = 0LL;
    v855 = 0LL;
  }
  v331 = v832;
  if ( v832 )
  {
    v332 = GetProcessHeap();
    HeapFree(v332, 0, v331);
    v6 = 0LL;
  }
  v333 = v801;
  if ( v801 )
  {
    v334 = GetProcessHeap();
    HeapFree(v334, 0, v333);
    v6 = 0LL;
  }
  v335 = v836;
  if ( v836 )
  {
    v336 = (void *)*((_QWORD *)v836 + 1);
    if ( v336 )
    {
      v337 = GetProcessHeap();
      HeapFree(v337, 0, v336);
      v335[1] = 0LL;
    }
    v338 = (void *)v335[3];
    if ( v338 )
    {
      v339 = GetProcessHeap();
      HeapFree(v339, 0, v338);
      v335[3] = 0LL;
    }
    v340 = (void *)v335[5];
    if ( v340 )
    {
      v341 = GetProcessHeap();
      HeapFree(v341, 0, v340);
      v335[5] = 0LL;
    }
    v342 = GetProcessHeap();
    HeapFree(v342, 0, v335);
    v6 = 0LL;
  }
  v343 = v808;
  if ( v808 )
  {
    v344 = GetProcessHeap();
    HeapFree(v344, 0, v343);
    v6 = 0LL;
  }
  if ( v15 < 0 )
    goto LABEL_458;
  if ( !(_DWORD)v822 )
    goto LABEL_633;
  if ( v823 == v6 || (unsigned int)v822 <= (unsigned int)v6 )
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
  }
  else
  {
    dwBytes = (SIZE_T)v823;
    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v823, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
      v345 = v868;
      v346 = v904;
    }
    else
    {
      v346 = (int *)dwBytes;
      v868 = v345;
      if ( !v345 )
        v346 = (int *)v6;
      v904 = v346;
    }
    if ( (pcchLength & 0x80000000) != 0LL )
      goto LABEL_458;
    if ( v345 != 4 )
      goto LABEL_636;
    v825 = *v346;
  }
  if ( v15 < 0 )
    goto LABEL_458;
  v15 = v825;
  if ( v825 == -805306333 )
    v15 = -2147024774;
  LODWORD(pcchLength) = v15;
  v825 = v15;
  if ( v15 != -2147024774 && v15 < 0 )
    goto LABEL_458;
  if ( (_DWORD)v822 != 6 )
  {
LABEL_633:
    v15 = -1073425151;
    goto LABEL_457;
  }
  if ( v823 == v6 )
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
    goto LABEL_404;
  }
  v347 = (unsigned __int64)v823;
  dwBytes = (SIZE_T)v823;
  do
  {
    LODWORD(pcchLength) = RtlULongLongAdd(v347, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
      v6 = 0LL;
      goto LABEL_639;
    }
    v349 = RtlULongLongAdd(dwBytes, v348, &dwBytes);
    v6 = 0LL;
    LODWORD(pcchLength) = v349;
    v15 = v349;
    if ( v349 < 0 )
      goto LABEL_639;
    v347 = dwBytes;
  }
  while ( v350 == -1 );
  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
  {
LABEL_639:
    v351 = v869;
    v352 = v905;
    goto LABEL_401;
  }
  v352 = (_QWORD *)dwBytes;
  v869 = v351;
  if ( !v351 )
    v352 = v6;
  v905 = v352;
LABEL_401:
  if ( v15 < 0 )
    goto LABEL_458;
  if ( v351 != 8 )
    goto LABEL_636;
  v910 = *v352;
LABEL_404:
  if ( v15 < 0 )
    goto LABEL_458;
  if ( v823 == v6 )
  {
    v15 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
LABEL_417:
    if ( v15 < 0 )
      goto LABEL_458;
    if ( v823 == v6 )
    {
      v15 = -1073741811;
      goto LABEL_457;
    }
    v359 = (unsigned __int64)v823;
    dwBytes = (SIZE_T)v823;
    while ( 1 )
    {
      LODWORD(pcchLength) = RtlULongLongAdd(v359, 4LL, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        break;
      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v360, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        break;
      v359 = dwBytes;
      if ( (unsigned int)(v361 + 1) >= 3 )
      {
        LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
        v15 = pcchLength;
        if ( (pcchLength & 0x80000000) == 0LL )
        {
          v363 = dwBytes;
          v873 = v362;
          if ( !v362 )
            v363 = 0LL;
          v907 = v363;
        }
        break;
      }
    }
    if ( v15 < 0 )
      goto LABEL_650;
    v364 = (unsigned int *)v823;
    dwBytes = (SIZE_T)v823;
    do
    {
      v365 = *v364;
      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v364, 4LL, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_645;
      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v365, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_645;
      v364 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v366 + 1) < 4 );
    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
LABEL_645:
      v367 = v874;
      v368 = v908;
      goto LABEL_436;
    }
    v368 = (unsigned int *)dwBytes;
    v874 = v367;
    if ( !v367 )
      v368 = 0LL;
    v908 = v368;
LABEL_436:
    if ( v15 < 0 )
    {
      v369 = v877;
    }
    else
    {
      if ( v367 != 4 )
        goto LABEL_646;
      v369 = *v368;
      v877 = *v368;
    }
    if ( v15 < 0 )
      goto LABEL_650;
    v370 = (unsigned int *)v823;
    dwBytes = (SIZE_T)v823;
    do
    {
      v371 = *v370;
      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v370, 4LL, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_652;
      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v371, &dwBytes);
      v15 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_652;
      v370 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v374 + 1) < 5 );
    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
LABEL_652:
      v375 = v878;
      v376 = v909;
      goto LABEL_448;
    }
    v376 = (_DWORD *)dwBytes;
    v878 = v375;
    if ( !v375 )
      v376 = 0LL;
    v909 = v376;
LABEL_448:
    if ( v15 < 0 )
    {
      v377 = v854;
LABEL_451:
      if ( v15 >= 0 )
      {
        if ( v891 == v910 )
        {
          v848 = v879;
          v847 = v369;
          v839 = v377;
          if ( v369 <= 4 && v372 <= 4 )
          {
            memcpy_0(v886, v373, v372);
            v6 = 0LL;
            if ( v825 )
              v15 = v825;
            goto LABEL_457;
          }
          v15 = -2147024774;
          LODWORD(pcchLength) = -2147024774;
          goto LABEL_650;
        }
        v15 = -1073425151;
        goto LABEL_648;
      }
LABEL_650:
      v2 = v790;
      v6 = 0LL;
      v3 = (void *)v792;
      goto LABEL_459;
    }
    if ( v375 == 4 )
    {
      v377 = *v376;
      v854 = *v376;
      goto LABEL_451;
    }
LABEL_646:
    v15 = -1073741789;
LABEL_648:
    LODWORD(pcchLength) = v15;
    goto LABEL_650;
  }
  v353 = (unsigned __int64)v823;
  dwBytes = (SIZE_T)v823;
  do
  {
    LODWORD(pcchLength) = RtlULongLongAdd(v353, 4LL, &dwBytes);
    v15 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
      v6 = 0LL;
      goto LABEL_642;
    }
    v355 = RtlULongLongAdd(dwBytes, v354, &dwBytes);
    v6 = 0LL;
    LODWORD(pcchLength) = v355;
    v15 = v355;
    if ( v355 < 0 )
      goto LABEL_642;
    v353 = dwBytes;
  }
  while ( (unsigned int)(v356 + 1) < 2 );
  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  v15 = pcchLength;
  if ( (pcchLength & 0x80000000) != 0LL )
  {
LABEL_642:
    v357 = v870;
    v358 = v906;
    goto LABEL_414;
  }
  v358 = (_DWORD *)dwBytes;
  v870 = v357;
  if ( !v357 )
    v358 = v6;
  v906 = v358;
LABEL_414:
  if ( v15 >= 0 )
  {
    if ( v357 == 4 )
    {
      v879 = *v358;
      goto LABEL_417;
    }
LABEL_636:
    v15 = -1073741789;
LABEL_457:
    LODWORD(pcchLength) = v15;
  }
LABEL_458:
  v2 = v790;
  v3 = (void *)v792;
LABEL_459:
  v793 = 0LL;
  v378 = v794;
  if ( v794 )
  {
    v379 = GetProcessHeap();
    HeapFree(v379, 0, v378);
    v6 = 0LL;
    v794 = 0LL;
  }
  v822 = 0LL;
  v380 = v823;
  if ( v823 )
  {
    v381 = GetProcessHeap();
    HeapFree(v381, 0, v380);
    v6 = 0LL;
    v823 = 0LL;
  }
  if ( v2 )
  {
    v382 = GetProcessHeap();
    HeapFree(v382, 0, v2);
    v6 = 0LL;
  }
  if ( v3 )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v3);
    v6 = 0LL;
  }
  if ( v15 < 0 )
    goto LABEL_1072;
  if ( v839 == (_DWORD)v6 )
    goto LABEL_469;
  v791 = v6;
  v805 = 0LL;
  v441 = v6;
  v806 = 0LL;
  v442 = v6;
  v849 = 0LL;
  v850 = 0LL;
  v862 = (int)v6;
  v911 = &unk_1805EC690;
  v892 = 160LL;
  v443 = GetProcessHeap();
  v444 = HeapAlloc(v443, 8u, 0xA0uLL);
  v6 = 0LL;
  v445 = v444;
  if ( !v444 )
    goto LABEL_1062;
  memcpy_0(v444, v911, v892);
  v446 = (unsigned int)v892;
  v441 = v445;
  v796 = v445;
  v893 = 8LL;
  v912 = &unk_1805EC5E0;
  v447 = GetProcessHeap();
  v448 = (unsigned __int8 *)HeapAlloc(v447, 8u, 8uLL);
  v6 = 0LL;
  v449 = v448;
  if ( !v448 )
    goto LABEL_1061;
  memcpy_0(v448, v912, v893);
  v450 = v893;
  v791 = v449;
  v913 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v795) < 0 )
    goto LABEL_694;
  v840 = v795;
  if ( (int)RtlUIntAdd(0, v795, &dwBytes) < 0 )
    goto LABEL_694;
  if ( (int)RtlUIntAdd(v451, v446, &v795) < 0 )
    goto LABEL_694;
  v840 = v795;
  v452 = RtlUIntAdd(dwBytes, v795, &dwBytes);
  if ( (v454 | v452) < 0 )
    goto LABEL_694;
  if ( (int)RtlUIntAdd(v453, v450, &v795) < 0 )
    goto LABEL_694;
  v840 = v795;
  v455 = RtlUIntAdd(dwBytes, v795, &dwBytes);
  if ( (v457 | v455) < 0 )
    goto LABEL_694;
  if ( (int)RtlUIntAdd(v456, (int)v6 + 8, &v795) < 0 )
    goto LABEL_694;
  v840 = v795;
  v458 = RtlUIntAdd(dwBytes, v795, &dwBytes);
  if ( (v459 | v458) < 0 )
    goto LABEL_694;
  HIDWORD(v805) = dwBytes;
  v460 = dwBytes;
  v461 = GetProcessHeap();
  v462 = HeapAlloc(v461, 8u, v460);
  v6 = 0LL;
  if ( !v462 )
    goto LABEL_694;
  v806 = v462;
  LODWORD(v805) = 0;
  v880 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v462, 4LL, &v813) < 0
    || v463 + 2 > (unsigned int *)((char *)v463 + HIDWORD(v805)) )
  {
    goto LABEL_694;
  }
  v465 = v813;
  *v463 = v464;
  *v465 = v880;
  v466 = v805 + 1;
  LODWORD(v805) = v805 + 1;
  if ( !(_DWORD)v446 )
  {
    v472 = -1073741811;
    goto LABEL_680;
  }
  if ( v806 != v6 )
  {
    v467 = (int *)v806;
    v808 = v806;
    if ( v466 )
    {
      while ( (int)RtlUIntAdd(4u, *v467, &dwBytes) >= 0 )
      {
        v881 = dwBytes;
        v469 = RtlULongLongAdd(v468, (unsigned int)dwBytes, &v808);
        v6 = 0LL;
        if ( v469 < 0 )
          goto LABEL_694;
        v467 = (int *)v808;
        if ( v471 + 1 >= v470 )
          goto LABEL_676;
      }
      goto LABEL_693;
    }
LABEL_676:
    v472 = RtlULongLongAdd((unsigned __int64)v467, 4LL, &v813);
    if ( v472 < 0 )
      goto LABEL_693;
    if ( (char *)v473 + v446 + 4 > (char *)v806 + HIDWORD(v805) )
      goto LABEL_1071;
    v474 = v813;
    *v473 = v446;
    memcpy_0(v474, v445, v446);
    v466 = v805 + 1;
    v6 = 0LL;
    LODWORD(v805) = v805 + 1;
    v464 = 4;
LABEL_680:
    if ( v472 < 0 )
      goto LABEL_694;
LABEL_681:
    if ( !v450 )
    {
      v481 = -1073741811;
LABEL_696:
      if ( v481 < 0 )
        goto LABEL_694;
      v475 = 4;
LABEL_698:
      v914 = v913;
      if ( v806 == v6 )
      {
        if ( (int)RtlUIntAdd(v475, 8, &dwBytes) < 0 )
          goto LABEL_694;
        v857 = dwBytes;
        if ( (int)RtlUIntAdd(HIDWORD(v805), dwBytes, (_DWORD *)&v805 + 1) < 0 )
          goto LABEL_694;
        LODWORD(v805) = v805 + 1;
LABEL_709:
        if ( (int)RtlUIntAdd(v484, v484, &dwBytes) < 0 )
          goto LABEL_694;
        v858 = dwBytes;
        LODWORD(v792) = dwBytes;
        if ( (int)RtlUIntAdd(v492, 8, &dwBytes) < 0 )
          goto LABEL_694;
        v858 = dwBytes;
        if ( (int)RtlUIntAdd(v493, dwBytes, &v792) < 0 )
          goto LABEL_694;
        v494 = (SIZE_T)v6;
        v856 = v6;
        v811 = (SIZE_T)v6;
        v495 = (unsigned int)v6;
        v808 = v6;
        v496 = (unsigned int *)v6;
        LODWORD(v795) = (_DWORD)v6;
        v801 = v6;
        v810 = (unsigned int)v6;
        v836 = v6;
        v832 = v6;
        v820 = (unsigned int)v6;
        v884 = __rdtsc();
        v818 = 8;
        v498 = RtlUIntAdd(8u, SHIDWORD(v805), &v818);
        if ( v498 >= 0 )
        {
          v499 = (v818 + 7) & 0xFFFFFFF8;
          if ( v499 >= v818 )
          {
            v818 = (v818 + 7) & 0xFFFFFFF8;
            v500 = v499;
            v501 = GetProcessHeap();
            v502 = (char *)HeapAlloc(v501, 8u, v500);
            v6 = 0LL;
            v503 = v502;
            if ( v502 )
            {
              dwBytes = (SIZE_T)v502;
              *(_DWORD *)v502 = v805;
              v498 = RtlULongLongAdd((unsigned __int64)v502, 4LL, &dwBytes);
              if ( v498 >= 0 )
              {
                v504 = dwBytes;
                *(_DWORD *)dwBytes = HIDWORD(v805);
                v498 = RtlULongLongAdd(v504, v497, &dwBytes);
                if ( v498 >= 0 )
                {
                  *(_QWORD *)&v503[v818 - 8] = v884;
                  memcpy_0((void *)dwBytes, v806, HIDWORD(v805));
                  v495 = v818;
                  v6 = 0LL;
                  v811 = (SIZE_T)v503;
                  v503 = 0LL;
                }
              }
              if ( v503 )
              {
                v505 = GetProcessHeap();
                HeapFree(v505, 0, v503);
                v6 = 0LL;
              }
              v494 = v811;
            }
            else
            {
              v498 = -1073741801;
              v494 = (SIZE_T)v496;
            }
          }
          else
          {
            v498 = -1073741675;
          }
        }
        v506 = v498 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_1017;
        v916 = (__int64 *)v6;
        v507 = v6;
        v917 = (__int64)v6;
        v918 = v6;
        v919 = (__int64)v6;
        v875 = v6;
        v915 = (SIZE_T)v6;
        v812 = (SIZE_T)v6;
        if ( v494 )
        {
          v509 = v495;
          v815 = v495;
          if ( v495
            && (v821 = v495 + 8LL,
                v510 = DirectUI::HAlloc((DirectUI *)v821, v497),
                v6 = 0LL,
                v826 = v510,
                (v511 = v510) != 0LL) )
          {
            v512 = 0;
            v513 = 0LL;
            LOBYTE(dwBytes) = 0;
            do
            {
              v512 ^= *(_BYTE *)(v513 + v494);
              ++v513;
            }
            while ( v513 < v495 );
            LOBYTE(dwBytes) = v512;
            v514 = (unsigned __int8 *)v494;
            v804 = 0;
            v515 = -1;
            v807 = 0;
            v516 = v511;
            v798 = -1;
            v517 = 0;
            v803 = 0;
            v518 = v495 & 7;
            if ( (v495 & 7) != 0 )
            {
              v807 = 0;
              v519 = 0;
              v804 = 0;
              v520 = 0;
              v521 = 56;
              do
              {
                v522 = *v514;
                if ( (int)v6 >= 4 )
                  v519 |= v522 << v521;
                else
                  v520 |= v522 << (v521 - 32);
                LODWORD(v6) = (_DWORD)v6 + 1;
                v521 -= 8;
                ++v514;
              }
              while ( (int)v6 < v518 );
              v807 = v520;
              v804 = v519;
              v523 = v519 ^ 0x42F6B18D;
              v798 = v523;
              v517 = v520 ^ 0xB17A307A;
              v524 = 0;
              v803 = v520 ^ 0xB17A307A;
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
                v517 = v803;
                v523 = v798;
              }
              v525 = v518 - 4;
              if ( v525 <= 0 )
              {
                v515 = 0;
                v798 = 0;
                if ( v525 < 0 )
                {
                  v517 = v517 >> (-8 * v525) << (-8 * v525);
                  v803 = v517;
                }
              }
              else
              {
                v515 = v523 >> (8 * (4 - v525)) << (8 * (4 - v525));
                v798 = v515;
              }
            }
            v526 = v509 >> 3;
            if ( v509 >> 3 )
            {
              v527 = v804;
              v528 = v516 + 7;
              v529 = v807;
              v530 = v514 + 2;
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
                v542 = (45493 * (v541 - 19032) - (v541 >> 6)) ^ v540;
                v543 = (19032 * (__ROR4__(v542, 15) ^ 0xCB17)) ^ v541;
                v544 = (51991 * (__ROR4__(~v543, 3) + 51230)) ^ v542;
                v545 = (v544 + 937486993) ^ v543;
                v546 = (45493 * (v545 ^ 0xC81E)) ^ __ROR4__(v545, 10) ^ v544;
                v547 = __ROR4__(v546, 3) ^ (51991 * __ROL4__(v546 ^ 0x4A58, 6)) ^ v545;
                v548 = (19032 * (__ROR4__(v547, 15) - 51230)) ^ v546;
                v549 = (v548 >> 15) ^ (19032 * __ROL4__(v548 - 51991, 3)) ^ (v548 >> 1) ^ (19032 * (v548 ^ 0xC81E)) ^ v547;
                v550 = (45493 * (v549 - 51991) - (v549 >> 13)) ^ v548;
                v551 = __ROR4__(v550, 11) ^ (51991 * __ROR4__(-1313519016 - v550, 9)) ^ v549;
                v552 = (v551 + 1313467786) ^ v550;
                v553 = (19032 * (v552 ^ 0xB1B5) - __ROR4__(v552, 7)) ^ v551;
                v554 = (45493 * __ROL4__(v553 ^ 0xC81E, 4) - __ROR4__(v553, 16)) ^ v552;
                v555 = (__ROR4__(v554, 4) + 51991 * __ROR4__(-1313519016 - v554, 10)) ^ v553;
                v556 = __ROR4__(v555, 9) ^ (51230 * __ROR4__(v555 + 1313519016, 4)) ^ v554;
                v557 = (19032 * __ROL4__(v556 ^ 0xC81ECB17, 8) - __ROL4__(v556, 2)) ^ v555;
                v558 = (45493 * __ROR4__(-937506025 - v557, 11) - __ROR4__(v557, 12)) ^ v556;
                v559 = (v558 >> 8) ^ (51991 * (v558 ^ 0xB1B5)) ^ v557;
                v803 = v529 ^ v559;
                v529 = v534;
                v798 = v527 ^ v559 ^ v558 ^ 0x79AB814F;
                v527 = v535;
                *(v528 - 4) = v803;
                v803 = __ROR4__(v803, 8);
                *v528 = v798;
                v798 = __ROR4__(v798, 8);
                *(v528 - 5) = v803;
                v803 = __ROR4__(v803, 8);
                *(v528 - 1) = v798;
                v798 = __ROR4__(v798, 8);
                *(v528 - 6) = v803;
                v803 = __ROR4__(v803, 8);
                *(v528 - 2) = v798;
                v798 = __ROR4__(v798, 8);
                *(v528 - 7) = v803;
                *(v528 - 3) = v798;
                v528 += 8;
                v517 = __ROR4__(v803, 8);
                v515 = __ROR4__(v798, 8);
                v803 = v517;
                v798 = v515;
                --v526;
              }
              while ( v526 );
              v512 = dwBytes;
              v507 = (_QWORD *)v812;
              v509 = v815;
            }
            v560 = v826;
            *(_QWORD *)((char *)v826 + v509) = v512;
            v561 = v821;
            v915 = v821;
            v875 = v560;
            v916 = &qword_1805EC5E8;
            v917 = 8LL;
            v919 = 160LL;
            v918 = (unsigned __int8 *)xmmword_1805EC5F0;
            v562 = GetProcessHeap();
            v563 = HeapAlloc(v562, 8u, 0x30uLL);
            v6 = 0LL;
            v564 = v563;
            if ( v563 )
            {
              *v563 = v561;
              v565 = GetProcessHeap();
              v566 = HeapAlloc(v565, 8u, v561);
              v6 = 0LL;
              if ( !v566 )
                goto LABEL_756;
              *((_QWORD *)v564 + 1) = v566;
              memcpy_0(v566, v560, v561);
              v564[4] = 160;
              v567 = GetProcessHeap();
              v568 = HeapAlloc(v567, 8u, 0xA0uLL);
              v6 = 0LL;
              if ( !v568 )
                goto LABEL_756;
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
              v6 = 0LL;
              if ( v570 )
              {
                *((_QWORD *)v564 + 5) = v570;
                v507 = v564;
                *v570 = qword_1805EC5E8;
                v508 = 0;
                v564 = 0LL;
              }
              else
              {
LABEL_756:
                v508 = -1073741801;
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
                v6 = 0LL;
              }
            }
            else
            {
              v508 = -1073741801;
            }
            v496 = (unsigned int *)v801;
            if ( v508 >= 0 )
            {
              v856 = v507;
              v507 = 0LL;
            }
          }
          else
          {
            v508 = -1073741823;
          }
          v578 = v875;
          if ( v875 )
          {
            v579 = GetProcessHeap();
            HeapFree(v579, 0, v578);
            v6 = 0LL;
            v875 = 0LL;
          }
          if ( v507 )
          {
            v580 = (void *)v507[1];
            if ( v580 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, v580);
              v507[1] = 0LL;
            }
            v582 = (void *)v507[3];
            if ( v582 )
            {
              v583 = GetProcessHeap();
              HeapFree(v583, 0, v582);
              v507[3] = 0LL;
            }
            v584 = (void *)v507[5];
            if ( v584 )
            {
              v585 = GetProcessHeap();
              HeapFree(v585, 0, v584);
              v507[5] = 0LL;
            }
            v586 = GetProcessHeap();
            HeapFree(v586, 0, v507);
            v6 = 0LL;
          }
        }
        else
        {
          v508 = -1073741811;
        }
        v506 = v508 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_1017;
        v587 = (const void **)v856;
        LODWORD(dwBytes) = 4;
        v588 = RtlUIntAdd(4u, *(_DWORD *)v856, &dwBytes);
        if ( v588 < 0
          || (v588 = RtlUIntAdd(dwBytes, 4, &dwBytes), v588 < 0)
          || (v588 = RtlUIntAdd(dwBytes, *((_DWORD *)v587 + 4), &dwBytes), v588 < 0)
          || (v588 = RtlUIntAdd(dwBytes, 4, &dwBytes), v588 < 0) )
        {
          v589 = v841;
        }
        else
        {
          v588 = RtlUIntAdd(dwBytes, *((_DWORD *)v587 + 8), &dwBytes);
          v589 = v841;
          if ( v588 >= 0 )
            v589 = dwBytes;
          v841 = v589;
        }
        if ( v588 >= 0 )
        {
          v590 = v589;
          v591 = GetProcessHeap();
          v592 = HeapAlloc(v591, 8u, v590);
          v6 = 0LL;
          v593 = v592;
          if ( v592 )
          {
            *v592 = *(_DWORD *)v587;
            dwBytes = (SIZE_T)v592;
            v588 = RtlULongLongAdd((unsigned __int64)v592, 4LL, &dwBytes);
            if ( v588 >= 0 )
            {
              memcpy_0((void *)dwBytes, v587[1], *(unsigned int *)v587);
              v594 = RtlULongLongAdd(dwBytes, *(unsigned int *)v587, &dwBytes);
              v6 = 0LL;
              v588 = v594;
              if ( v594 >= 0 )
              {
                v595 = dwBytes;
                *(_DWORD *)dwBytes = *((_DWORD *)v587 + 4);
                v588 = RtlULongLongAdd(v595, 4LL, &dwBytes);
                if ( v588 >= 0 )
                {
                  memcpy_0((void *)dwBytes, v587[3], *((unsigned int *)v587 + 4));
                  v596 = RtlULongLongAdd(dwBytes, *((unsigned int *)v587 + 4), &dwBytes);
                  v6 = 0LL;
                  v588 = v596;
                  if ( v596 >= 0 )
                  {
                    v597 = dwBytes;
                    *(_DWORD *)dwBytes = *((_DWORD *)v587 + 8);
                    v588 = RtlULongLongAdd(v597, 4LL, &dwBytes);
                    if ( v588 >= 0 )
                    {
                      memcpy_0((void *)dwBytes, v587[5], *((unsigned int *)v587 + 8));
                      v598 = RtlULongLongAdd(dwBytes, *((unsigned int *)v587 + 8), &dwBytes);
                      v6 = 0LL;
                      v588 = v598;
                      if ( v598 >= 0 )
                      {
                        v808 = v593;
                        v593 = 0LL;
                        LODWORD(v795) = v841;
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
              v6 = 0LL;
            }
          }
          else
          {
            v588 = -1073741801;
          }
        }
        v506 = v588 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_1017;
        v600 = (int)v6;
        v920 = (SIZE_T)v6;
        v860 = (int)v6;
        v859 = (int)v6;
        v921 = (SIZE_T)v6;
        v827 = 8;
        v601 = RtlUIntAdd(8u, v792, &v827);
        v506 = v601 | 0x10000000;
        if ( v601 >= 0 )
        {
          v603 = (v827 + 7) & 0xFFFFFFF8;
          if ( v603 >= v827 )
          {
            v844 = (v827 + 7) & 0xFFFFFFF8;
            v604 = RtlUIntAdd(v603, v602, &v844);
            v605 = v845;
            v506 = v604;
            if ( v604 >= 0 )
              v605 = v844;
            v845 = v605;
          }
          else
          {
            v506 = -1073741675;
          }
          if ( v506 < 0 )
            goto LABEL_1017;
          if ( v806 == v6 || (unsigned int)v805 <= 1 )
          {
            v506 = -1073741811;
          }
          else
          {
            v606 = (unsigned int *)v806;
            dwBytes = (SIZE_T)v806;
            do
            {
              v607 = *v606;
              v506 = RtlULongLongAdd((unsigned __int64)v606, 4LL, &dwBytes);
              if ( v506 < 0 )
                goto LABEL_818;
              v506 = RtlULongLongAdd(dwBytes, v607, &dwBytes);
              if ( v506 < 0 )
                goto LABEL_818;
              v606 = (unsigned int *)dwBytes;
            }
            while ( v608 == -1 );
            v506 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
            if ( v506 < 0 )
            {
LABEL_818:
              v6 = 0LL;
              goto LABEL_819;
            }
            v610 = dwBytes;
            v859 = v609;
            if ( !v609 )
              v610 = 0LL;
            v6 = 0LL;
            v920 = v610;
LABEL_819:
            if ( v506 >= 0 )
            {
              if ( (unsigned int)v805 > 2 )
              {
                v615 = (unsigned int *)v806;
                dwBytes = (SIZE_T)v806;
                do
                {
                  v616 = *v615;
                  v506 = RtlULongLongAdd((unsigned __int64)v615, 4LL, &dwBytes);
                  if ( v506 < 0 )
                    goto LABEL_833;
                  v506 = RtlULongLongAdd(dwBytes, v616, &dwBytes);
                  if ( v506 < 0 )
                    goto LABEL_833;
                  v615 = (unsigned int *)dwBytes;
                }
                while ( (unsigned int)(v618 + 1) < 2 );
                v506 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                if ( v506 < 0 )
                {
LABEL_833:
                  v6 = 0LL;
                  goto LABEL_834;
                }
                v620 = dwBytes;
                v209 = v619 == 0;
                v600 = v619;
                v6 = 0LL;
                if ( v209 )
                  v620 = 0LL;
                v860 = v600;
                v921 = v620;
LABEL_834:
                if ( v506 < 0 )
                  goto LABEL_1017;
                LODWORD(dwBytes) = 4;
                v506 = RtlUIntAdd(4u, v617, &dwBytes);
                if ( v506 < 0
                  || (v506 = RtlUIntAdd(dwBytes, 4, &dwBytes), v506 < 0)
                  || (v506 = RtlUIntAdd(dwBytes, v621, &dwBytes), v506 < 0)
                  || (v506 = RtlUIntAdd(dwBytes, 4, &dwBytes), v506 < 0) )
                {
                  v622 = v846;
                }
                else
                {
                  v506 = RtlUIntAdd(dwBytes, v600, &dwBytes);
                  v622 = v846;
                  if ( v506 >= 0 )
                    v622 = dwBytes;
                  v846 = v622;
                }
                if ( v506 < 0 )
                  goto LABEL_1017;
                if ( v622 > 0x400000 )
                {
                  v506 = -2147418113;
                  goto LABEL_1017;
                }
                v810 = v622;
              }
              else
              {
                v506 = -1073741811;
              }
            }
          }
        }
        if ( v506 < 0 )
          goto LABEL_1017;
        v611 = v810;
        v612 = (int)v6;
        v613 = GetProcessHeap();
        v614 = (unsigned int *)HeapAlloc(v613, 8u, v611);
        v6 = 0LL;
        if ( v614 )
        {
          v496 = v614;
          v801 = v614;
        }
        else
        {
          v612 = -1073741801;
        }
        v506 = v612 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_1017;
        if ( v808 && v496 )
        {
          v931[0] = v808;
          v932 = v795;
          v933 = v810;
          v931[1] = v496;
          v934 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v623 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v624 = ((__int64 (__fastcall *)(__int64, _QWORD *))v623)(134LL, v931);
            v625 = v810;
            v506 = v624 | 0x10000000;
            if ( v624 >= 0 )
              v625 = v933;
            v810 = v625;
          }
          else
          {
            v626 = GetLastError();
            v506 = v626;
            if ( v626 > 0 )
              v506 = (unsigned __int16)v626 | 0x80070000;
            if ( v506 >= 0 )
              v506 = -2147467259;
            v625 = v810;
          }
          v6 = 0LL;
          if ( v506 == -805306333 )
          {
            v506 = -2147024774;
            goto LABEL_1017;
          }
          if ( v506 < 0 )
            goto LABEL_1017;
          v627 = 0LL;
          if ( (unsigned int)v625 < 4 )
          {
            v628 = -1073741762;
            goto LABEL_940;
          }
          v629 = *v496;
          LODWORD(dwBytes) = *v496;
          v630 = -1LL;
          if ( v496 + 1 >= v496 )
            v630 = (unsigned __int64)(v496 + 1);
          v628 = v496 + 1 < v496 ? 0xC0000095 : 0;
          if ( v496 + 1 < v496 )
            goto LABEL_939;
          if ( (int)v625 - 4 < v629 )
            goto LABEL_906;
          v631 = -1LL;
          v821 = v629;
          v632 = v630 + v629;
          if ( v632 >= v630 )
            v631 = v630 + v629;
          v628 = v632 < v630 ? 0xC0000095 : 0;
          if ( v632 < v630 )
            goto LABEL_939;
          v633 = -1;
          if ( v629 < 0xFFFFFFFC )
            v633 = v629 + 4;
          v628 = v629 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v629 + 4 < 4 )
            goto LABEL_939;
          if ( (unsigned int)v625 - v633 < 4 )
            goto LABEL_906;
          v634 = *(_DWORD *)v631;
          LODWORD(v795) = *(_DWORD *)v631;
          v635 = -1LL;
          if ( v631 + 4 >= v631 )
            v635 = v631 + 4;
          v628 = v631 + 4 < v631 ? 0xC0000095 : 0;
          if ( v631 + 4 < v631 )
            goto LABEL_939;
          v636 = v633 + 4;
          v637 = -1;
          if ( v633 + 4 >= v633 )
            v637 = v633 + 4;
          v628 = v636 < v633 ? 0xC0000095 : 0;
          if ( v636 < v633 )
            goto LABEL_939;
          if ( (unsigned int)v625 - v637 < v634 )
            goto LABEL_906;
          v638 = -1LL;
          v812 = v634;
          v639 = v635 + v634;
          if ( v639 >= v635 )
            v638 = v635 + v634;
          v628 = v639 < v635 ? 0xC0000095 : 0;
          if ( v639 < v635 )
            goto LABEL_939;
          v640 = v634 + v637;
          v641 = -1;
          if ( v634 + v637 >= v637 )
            v641 = v634 + v637;
          v628 = v640 < v637 ? 0xC0000095 : 0;
          if ( v640 < v637 )
            goto LABEL_939;
          if ( (unsigned int)v625 - v641 < 4 )
            goto LABEL_906;
          v642 = *(_DWORD *)v638;
          LODWORD(v792) = *(_DWORD *)v638;
          v643 = -1LL;
          if ( v638 + 4 >= v638 )
            v643 = v638 + 4;
          v815 = v643;
          v628 = v638 + 4 < v638 ? 0xC0000095 : 0;
          if ( v638 + 4 < v638 )
            goto LABEL_939;
          v644 = v641 + 4;
          v645 = -1;
          if ( v641 + 4 >= v641 )
            v645 = v641 + 4;
          v628 = v644 < v641 ? 0xC0000095 : 0;
          if ( v644 < v641 )
            goto LABEL_939;
          if ( (unsigned int)v625 - v645 < v642 )
            goto LABEL_906;
          v646 = v642 + v645;
          v647 = -1;
          if ( v642 + v645 >= v645 )
            v647 = v642 + v645;
          v628 = v646 < v645 ? 0xC0000095 : 0;
          if ( v646 < v645 )
            goto LABEL_939;
          if ( (_DWORD)v625 != v647 || v629 + v642 + v634 + 12LL != (unsigned int)v625 )
          {
LABEL_906:
            v628 = -1073741762;
            goto LABEL_939;
          }
          v648 = GetProcessHeap();
          v649 = HeapAlloc(v648, 8u, 0x30uLL);
          v6 = 0LL;
          v650 = v649;
          if ( !v649 )
          {
            v628 = -1073741801;
LABEL_929:
            if ( v628 >= 0 )
            {
              v836 = v627;
              v627 = 0LL;
            }
            if ( !v627 )
            {
LABEL_940:
              v506 = v628 | 0x10000000;
              if ( v506 < 0 )
                goto LABEL_1017;
              v675 = 0LL;
              v842 = 0LL;
              v676 = 0;
              v885 = 0LL;
              LODWORD(v795) = 0;
              if ( !v836 || (v677 = *((_QWORD *)v836 + 1), (v821 = v677) == 0) || !*(_DWORD *)v836 )
              {
                v676 = -1073741811;
                goto LABEL_982;
              }
              v678 = *(unsigned int *)v836;
              LODWORD(v792) = 0;
              if ( !v678 )
                goto LABEL_979;
              v679 = v678 - 8;
              v826 = (void *)v679;
              v680 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v679, v625);
              v6 = 0LL;
              v815 = (SIZE_T)v680;
              v682 = v680;
              if ( !v680 )
              {
                v675 = v842;
                goto LABEL_979;
              }
              v683 = 0;
              LOBYTE(dwBytes) = 0;
              v684 = (unsigned __int8 *)v677;
              v685 = v682;
              v686 = v679 & 7;
              if ( (v679 & 7) != 0 )
              {
                v941 = -1;
                v687 = 0;
                v800 = 0;
                v688 = 0;
                v828 = 0;
                v689 = 0;
                v804 = 0;
                v690 = 56;
                do
                {
                  v691 = *v684;
                  if ( v689 >= 4 )
                    v687 |= v691 << v690;
                  else
                    v688 |= v691 << (v690 - 32);
                  ++v689;
                  v690 -= 8;
                  ++v684;
                }
                while ( v689 < v686 );
                v15 = pcchLength;
                v828 = v687;
                v804 = v688;
                v692 = v688 ^ 0x92F65A5;
                v693 = v687 ^ 0x699A899C;
                v800 = v692;
                v941 = v693;
                v694 = 0;
                if ( (v679 & 7) != 0 )
                {
                  do
                  {
                    if ( v694 >= 4 )
                    {
                      v693 = __ROL4__(v693, 8);
                      *(_BYTE *)v685 = v693;
                    }
                    else
                    {
                      v692 = __ROL4__(v692, 8);
                      *(_BYTE *)v685 = v692;
                    }
                    ++v694;
                    v685 = (DirectUI *)((char *)v685 + 1);
                  }
                  while ( v694 < v686 );
                  v692 = v800;
                  v693 = v941;
                }
                v681 = (unsigned int)(v686 - 4);
                if ( v686 - 4 > 0 )
                {
                  v695 = v693 >> (8 * (4 - (v686 - 4))) << (8 * (4 - (v686 - 4)));
                  v941 = v695;
                  goto LABEL_965;
                }
                v941 = 0;
                v695 = 0;
                if ( (v681 & 0x80000000) == 0LL )
                {
LABEL_965:
                  v696 = v679 >> 3;
                  if ( v679 >> 3 )
                  {
                    v697 = v804;
                    v698 = (char *)v685 + 7;
                    v699 = v828;
                    v700 = v684 + 2;
                    v701 = v696;
                    do
                    {
                      v702 = *(v700 - 1) | (*(v700 - 2) << 8);
                      v703 = v700[2] << 8;
                      v704 = *v700;
                      v700 += 8;
                      v705 = *(v700 - 7) | ((v704 | (v702 << 8)) << 8);
                      v706 = v705 ^ v692;
                      v707 = *(v700 - 3) | ((*(v700 - 4) | ((*(v700 - 5) | v703) << 8)) << 8);
                      v708 = v706 ^ v707 ^ v695 ^ 0xAC987321;
                      v709 = (__ROL4__(v708, 10) + 4991 * __ROL4__(v708 + 1419157410, 5)) ^ v706;
                      v710 = (43881 * __ROR4__(v709 + 133239679, 9) - __ROL4__(v709, 2)) ^ v708;
                      v711 = (24670 * (v710 - 4991) - (v710 >> 13)) ^ v709;
                      v712 = (2033 * __ROL4__(v711 ^ 0xAB69, 6) - __ROL4__(v711, 2)) ^ v710;
                      v713 = (133239679 - (v712 ^ 0xAB69605E)) ^ v711;
                      v714 = (43881 * (v713 ^ 0x137F)) ^ __ROR4__(v713, 6) ^ v712;
                      v715 = (__ROL4__(v714, 2) + 24670 * __ROR4__(v714 + 133239679, 15)) ^ v713;
                      v716 = (2033 * __ROR4__(v715 + 1419157410, 14) - __ROL4__(v715, 8)) ^ v714;
                      v717 = __ROR4__(v716, 10) ^ (4991 * __ROR4__(v716 ^ 0xAB69605E, 12)) ^ v715;
                      v718 = (v717 >> 10) ^ (43881 * (v717 ^ 0x7F1)) ^ v716;
                      v719 = (2033 * (__ROR4__(~v718, 5) + 24670)) ^ v717;
                      v720 = v718 ^ (v719 - 2033) ^ 0xAB69605E;
                      v721 = ((v720 >> 2) + 4991 * __ROL4__(v718 ^ (v719 - 2033) ^ 0xAB6967AF, 2)) ^ v719;
                      v722 = (__ROL4__(v721, 7) + 43881 * __ROR4__(v721 - 133239679, 6)) ^ v720;
                      v723 = (24670 * (v722 ^ 0x137F) + __ROR4__(v722, 9)) ^ v721;
                      v724 = (__ROL4__(v723, 7) + 2033 * __ROL4__(v723 ^ 0xAB69, 5)) ^ v722;
                      v725 = v723 ^ v724 ^ 0xAC987321;
                      v726 = (4991 * (__ROR4__(v725, 3) - 43881)) ^ v724;
                      v727 = (24670 * __ROR4__(v726 - 133239679, 1) - __ROR4__(v726, 6)) ^ v725;
                      v728 = (__ROL4__(v727, 14) + 2033 * __ROL4__(v727 - 1419157410, 3)) ^ v726;
                      v729 = (4991 * __ROL4__(v728 - 1419157410, 15) - __ROR4__(v728, 14)) ^ v727;
                      v730 = (v729 >> 3) ^ (43881 * (v729 ^ 0x605E)) ^ v728;
                      v941 = v699 ^ v730;
                      v699 = v707;
                      v681 = v697 ^ __ROL4__(v730, 2) ^ (unsigned int)(24670 * __ROL4__(v730 ^ 0x7F1137F, 4));
                      v697 = v705;
                      v800 = v681 ^ v729;
                      *(v698 - 4) = v681 ^ v729;
                      v800 = __ROR4__(v800, 8);
                      *v698 = v941;
                      v698 += 8;
                      v941 = __ROR4__(v941, 8);
                      *(v698 - 13) = v800;
                      v800 = __ROR4__(v800, 8);
                      *(v698 - 9) = v941;
                      v941 = __ROR4__(v941, 8);
                      *(v698 - 14) = v800;
                      v800 = __ROR4__(v800, 8);
                      *(v698 - 10) = v941;
                      v941 = __ROR4__(v941, 8);
                      *(v698 - 15) = v800;
                      *(v698 - 11) = v941;
                      v692 = __ROR4__(v800, 8);
                      v695 = __ROR4__(v941, 8);
                      v800 = v692;
                      v941 = v695;
                      --v701;
                    }
                    while ( v701 );
                    v683 = dwBytes;
                    v15 = pcchLength;
                    v676 = v795;
                    v682 = (DirectUI *)v815;
                    v679 = (unsigned __int64)v826;
                  }
                  v6 = 0LL;
                  for ( k = 0LL; k < v679; ++k )
                    v683 ^= *((_BYTE *)v682 + k);
                  if ( v683 == *(_QWORD *)(v821 + v679) )
                  {
                    v732 = v792;
                    v675 = v682;
                    v842 = v682;
                    v682 = 0LL;
                    v885 = v679;
                  }
                  else
                  {
                    v675 = v842;
                    v732 = -1073425151;
                  }
                  if ( v682 )
                  {
                    DirectUI::HFree(v682, (void *)v681);
                    v675 = v842;
                    v6 = 0LL;
                  }
                  if ( v732 >= 0 )
                  {
                    v832 = v675;
                    v675 = 0LL;
                    v842 = 0LL;
                    v820 = v885;
                    goto LABEL_980;
                  }
LABEL_979:
                  v676 = -1073741823;
LABEL_980:
                  if ( v675 )
                  {
                    v733 = GetProcessHeap();
                    HeapFree(v733, 0, v675);
                    v6 = 0LL;
                    v842 = 0LL;
                  }
LABEL_982:
                  v506 = v676 | 0x10000000;
                  if ( v506 < 0 )
                    goto LABEL_1017;
                  LODWORD(dwBytes) = 0;
                  pcchLength = (size_t)v832;
                  if ( v820 >= 4 )
                  {
                    LODWORD(v795) = *(_DWORD *)v832;
                    v735 = RtlULongLongAdd((unsigned __int64)v832, 4LL, &pcchLength);
                    if ( v735 < 0 )
                      goto LABEL_1016;
                    v735 = RtlUIntAdd(0, v734, &dwBytes);
                    if ( v735 < 0 )
                      goto LABEL_1016;
                    if ( v820 - (unsigned int)dwBytes >= v737 )
                    {
                      v738 = *(unsigned int *)pcchLength;
                      v735 = RtlULongLongAdd(pcchLength, v736, &pcchLength);
                      if ( v735 < 0 )
                        goto LABEL_1016;
                      v735 = RtlUIntAdd(dwBytes, v739, &dwBytes);
                      if ( v735 < 0 )
                        goto LABEL_1016;
                      if ( v820 - (unsigned int)dwBytes >= (unsigned int)v738 )
                      {
                        v735 = RtlUIntAdd(dwBytes, v738, &dwBytes);
                        if ( v735 < 0 )
                          goto LABEL_1016;
                        v742 = (const void *)pcchLength;
                        if ( v740 + (unsigned __int64)v820 >= v738 + pcchLength && v820 + v740 - v738 - pcchLength < 8 )
                        {
                          LODWORD(dwBytes) = (_DWORD)v741;
                          v743 = v741;
                          v735 = (int)v741;
                          if ( !pcchLength )
                            goto LABEL_1005;
                          v735 = RtlULongLongAdd(pcchLength, (unsigned int)v738, &pcchLength);
                          if ( v735 < 0 )
                            goto LABEL_1013;
                          v745 = pcchLength;
                          if ( (unsigned __int64)v742 < pcchLength )
                          {
                            do
                            {
                              v735 = RtlULongLongAdd(v744, 4LL, &v812);
                              if ( v735 < 0 )
                                goto LABEL_1016;
                              if ( v812 > v747 )
                                goto LABEL_1008;
                              v748 = RtlUIntAdd(4u, *v746, &pcchLength);
                              v735 = v748;
                              if ( v748 >= 0 )
                                v750 = pcchLength;
                              v861 = v750;
                              if ( v748 < 0 )
                                goto LABEL_1016;
                              v735 = RtlULongLongAdd(v749, v750, &v815);
                              if ( v735 < 0 )
                                goto LABEL_1016;
                              v744 = v815;
                              if ( v815 > v745 )
                                goto LABEL_1008;
                              LODWORD(dwBytes) = dwBytes + 1;
                            }
                            while ( v815 < v745 );
                          }
                          if ( v744 == v745 )
                          {
LABEL_1005:
                            if ( (_DWORD)v738 )
                            {
                              v751 = GetProcessHeap();
                              v743 = HeapAlloc(v751, 8u, v738);
                              if ( !v743 )
                              {
                                v735 = -1073741801;
                                goto LABEL_1013;
                              }
                              v735 = 0;
                            }
                            if ( v742 )
                              memcpy_0(v743, v742, v738);
                            v849 = __PAIR64__(v738, dwBytes);
                            v850 = v743;
LABEL_1013:
                            if ( v735 < 0 || (_DWORD)v795 == (_DWORD)v849 )
                              goto LABEL_1016;
                            goto LABEL_1015;
                          }
LABEL_1008:
                          v735 = -1073741811;
LABEL_1016:
                          v506 = v735 | 0x10000000;
                          v6 = 0LL;
                          goto LABEL_1017;
                        }
                      }
                    }
                  }
LABEL_1015:
                  v735 = -1073741762;
                  goto LABEL_1016;
                }
                v681 = (unsigned int)(-8 * v681);
                v692 = v692 >> v681 << v681;
              }
              else
              {
                v804 = 0;
                v695 = 0;
                v941 = 0;
                v692 = 0;
              }
              v800 = v692;
              goto LABEL_965;
            }
            v668 = (void *)v627[1];
            if ( v668 )
            {
              v669 = GetProcessHeap();
              HeapFree(v669, 0, v668);
              v627[1] = 0LL;
            }
            v670 = (void *)v627[3];
            if ( v670 )
            {
              v671 = GetProcessHeap();
              HeapFree(v671, 0, v670);
              v627[3] = 0LL;
            }
            v672 = (void *)v627[5];
            if ( v672 )
            {
              v673 = GetProcessHeap();
              HeapFree(v673, 0, v672);
              v627[5] = 0LL;
            }
            v674 = GetProcessHeap();
            HeapFree(v674, 0, v627);
LABEL_939:
            v6 = 0LL;
            goto LABEL_940;
          }
          v628 = 0;
          if ( v630 )
          {
            *(_DWORD *)v649 = dwBytes;
            v651 = GetProcessHeap();
            v652 = HeapAlloc(v651, 8u, v821);
            v6 = 0LL;
            if ( !v652 )
              goto LABEL_910;
            v650[1] = v652;
            memcpy_0(v652, (const void *)v630, v821);
            v6 = 0LL;
          }
          else
          {
            *(_DWORD *)v649 = 0;
            v649[1] = 0LL;
          }
          if ( v635 )
          {
            *((_DWORD *)v650 + 4) = v795;
            v653 = GetProcessHeap();
            v654 = v812;
            v655 = HeapAlloc(v653, 8u, v812);
            v6 = 0LL;
            if ( !v655 )
              goto LABEL_910;
            v650[3] = v655;
            v628 = 0;
            memcpy_0(v655, (const void *)v635, v654);
            v6 = 0LL;
          }
          else
          {
            *((_DWORD *)v650 + 4) = 0;
            v650[3] = 0LL;
          }
          v656 = (const void *)v815;
          if ( !v815 )
          {
            *((_DWORD *)v650 + 8) = 0;
            v650[5] = 0LL;
            goto LABEL_920;
          }
          v657 = v792;
          *((_DWORD *)v650 + 8) = v792;
          v658 = v657;
          v659 = GetProcessHeap();
          v660 = HeapAlloc(v659, 8u, v658);
          v6 = 0LL;
          if ( v660 )
          {
            v650[5] = v660;
            v628 = 0;
            memcpy_0(v660, v656, v658);
            v6 = 0LL;
LABEL_920:
            v627 = v650;
            v650 = 0LL;
LABEL_921:
            if ( v650 )
            {
              v661 = (void *)v650[1];
              if ( v661 )
              {
                v662 = GetProcessHeap();
                HeapFree(v662, 0, v661);
                v650[1] = 0LL;
              }
              v663 = (void *)v650[3];
              if ( v663 )
              {
                v664 = GetProcessHeap();
                HeapFree(v664, 0, v663);
                v650[3] = 0LL;
              }
              v665 = (void *)v650[5];
              if ( v665 )
              {
                v666 = GetProcessHeap();
                HeapFree(v666, 0, v665);
                v650[5] = 0LL;
              }
              v667 = GetProcessHeap();
              HeapFree(v667, 0, v650);
              v6 = 0LL;
            }
            goto LABEL_929;
          }
LABEL_910:
          v628 = -1073741801;
          goto LABEL_921;
        }
        v506 = -2147024809;
LABEL_1017:
        v752 = (void *)v811;
        if ( v811 )
        {
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v752);
          v6 = 0LL;
        }
        v754 = v856;
        if ( v856 )
        {
          v755 = (void *)*((_QWORD *)v856 + 1);
          if ( v755 )
          {
            v756 = GetProcessHeap();
            HeapFree(v756, 0, v755);
            v754[1] = 0LL;
          }
          v757 = (void *)v754[3];
          if ( v757 )
          {
            v758 = GetProcessHeap();
            HeapFree(v758, 0, v757);
            v754[3] = 0LL;
          }
          v759 = (void *)v754[5];
          if ( v759 )
          {
            v760 = GetProcessHeap();
            HeapFree(v760, 0, v759);
            v754[5] = 0LL;
          }
          v761 = GetProcessHeap();
          HeapFree(v761, 0, v754);
          v6 = 0LL;
          v856 = 0LL;
        }
        v762 = v808;
        if ( v808 )
        {
          v763 = GetProcessHeap();
          HeapFree(v763, 0, v762);
          v6 = 0LL;
        }
        v764 = v801;
        if ( v801 )
        {
          v765 = GetProcessHeap();
          HeapFree(v765, 0, v764);
          v6 = 0LL;
        }
        v766 = v836;
        if ( v836 )
        {
          v767 = (void *)*((_QWORD *)v836 + 1);
          if ( v767 )
          {
            v768 = GetProcessHeap();
            HeapFree(v768, 0, v767);
            v766[1] = 0LL;
          }
          v769 = (void *)v766[3];
          if ( v769 )
          {
            v770 = GetProcessHeap();
            HeapFree(v770, 0, v769);
            v766[3] = 0LL;
          }
          v771 = (void *)v766[5];
          if ( v771 )
          {
            v772 = GetProcessHeap();
            HeapFree(v772, 0, v771);
            v766[5] = 0LL;
          }
          v773 = GetProcessHeap();
          HeapFree(v773, 0, v766);
          v6 = 0LL;
        }
        v774 = v832;
        if ( v832 )
        {
          v775 = GetProcessHeap();
          HeapFree(v775, 0, v774);
          v6 = 0LL;
        }
        if ( v506 >= 0 )
        {
          if ( (_DWORD)v849 )
          {
            v776 = (unsigned int *)v850;
            if ( v850 )
            {
              dwBytes = (SIZE_T)v850;
              if ( (int)RtlULongLongAdd((unsigned __int64)v850, 4LL, &dwBytes) < 0 )
                goto LABEL_1070;
              v780 = (int *)dwBytes;
              v903 = v778;
              if ( !v778 )
                v780 = 0LL;
              v937 = v780;
              if ( v778 != (_DWORD)v779 )
              {
LABEL_1070:
                v441 = v796;
                v6 = 0LL;
                goto LABEL_1061;
              }
              v862 = *v780;
              v6 = 0LL;
              if ( v862 >= 0 && v777 > 1 )
              {
                for ( dwBytes = (SIZE_T)v776;
                      (int)RtlULongLongAdd((unsigned __int64)v776, v779, &dwBytes) >= 0
                   && (int)RtlULongLongAdd(dwBytes, *v776, &dwBytes) >= 0;
                      v776 = (unsigned int *)dwBytes )
                {
                  if ( v781 != -1 )
                  {
                    if ( (int)RtlULongLongAdd(dwBytes, v779, &dwBytes) >= 0 )
                    {
                      v783 = (_QWORD *)dwBytes;
                      v894 = v782;
                      if ( !v782 )
                        v783 = v6;
                      v935 = v783;
                      if ( v782 == 8 )
                        v936 = *v783;
                    }
                    break;
                  }
                }
              }
            }
          }
        }
        v441 = v796;
LABEL_1061:
        v442 = v791;
        goto LABEL_1062;
      }
      v485 = (int *)v806;
      v808 = v806;
      if ( v466 )
      {
        while ( (int)RtlUIntAdd(4u, *v485, &dwBytes) >= 0 )
        {
          v857 = dwBytes;
          v487 = RtlULongLongAdd(v486, (unsigned int)dwBytes, &v808);
          v6 = 0LL;
          if ( v487 < 0 )
            goto LABEL_694;
          v485 = (int *)v808;
          if ( v489 + 1 >= v488 )
            goto LABEL_706;
        }
        goto LABEL_693;
      }
LABEL_706:
      if ( (int)RtlULongLongAdd((unsigned __int64)v485, 4LL, &v813) >= 0
        && v490 + 3 <= (_DWORD *)((char *)v806 + HIDWORD(v805)) )
      {
        v491 = v813;
        *v490 = 8;
        *v491 = v914;
        LODWORD(v805) = v805 + 1;
        goto LABEL_709;
      }
LABEL_1071:
      v441 = v445;
      v442 = v449;
      v6 = 0LL;
      goto LABEL_1062;
    }
    if ( v806 == v6 )
    {
      if ( (int)RtlUIntAdd(v464, v450, &dwBytes) < 0 )
        goto LABEL_694;
      v882 = dwBytes;
      if ( (int)RtlUIntAdd(HIDWORD(v805), dwBytes, (_DWORD *)&v805 + 1) < 0 )
        goto LABEL_694;
      v466 = v805 + 1;
      LODWORD(v805) = v805 + 1;
      goto LABEL_698;
    }
    v476 = (int *)v806;
    v808 = v806;
    if ( v466 )
    {
      while ( (int)RtlUIntAdd(4u, *v476, &dwBytes) >= 0 )
      {
        v882 = dwBytes;
        v478 = RtlULongLongAdd(v477, (unsigned int)dwBytes, &v808);
        v6 = 0LL;
        if ( v478 < 0 )
          goto LABEL_694;
        v476 = (int *)v808;
        if ( v480 + 1 >= v479 )
          goto LABEL_690;
      }
      goto LABEL_693;
    }
LABEL_690:
    v481 = RtlULongLongAdd((unsigned __int64)v476, 4LL, &v813);
    if ( v481 >= 0 )
    {
      if ( (char *)v482 + v450 + 4 > (char *)v806 + HIDWORD(v805) )
        goto LABEL_1071;
      v483 = v813;
      *v482 = v450;
      memcpy_0(v483, v449, v450);
      v466 = v805 + 1;
      LODWORD(v805) = v805 + 1;
      v6 = 0LL;
      goto LABEL_696;
    }
LABEL_693:
    v6 = 0LL;
    goto LABEL_694;
  }
  if ( (int)RtlUIntAdd(v464, v446, &dwBytes) >= 0 )
  {
    v881 = dwBytes;
    if ( (int)RtlUIntAdd(HIDWORD(v805), dwBytes, (_DWORD *)&v805 + 1) >= 0 )
    {
      v466 = v805 + 1;
      LODWORD(v805) = v805 + 1;
      goto LABEL_681;
    }
  }
LABEL_694:
  v441 = v445;
  v442 = v449;
LABEL_1062:
  v805 = 0LL;
  v784 = v806;
  if ( v806 )
  {
    v785 = GetProcessHeap();
    HeapFree(v785, 0, v784);
    v6 = 0LL;
    v806 = 0LL;
  }
  v849 = 0LL;
  v786 = v850;
  if ( v850 )
  {
    v787 = GetProcessHeap();
    HeapFree(v787, 0, v786);
    v6 = 0LL;
    v850 = 0LL;
  }
  if ( v441 )
  {
    v788 = GetProcessHeap();
    HeapFree(v788, 0, v441);
    v6 = 0LL;
  }
  if ( v442 )
  {
    v789 = GetProcessHeap();
    HeapFree(v789, 0, v442);
    v6 = 0LL;
  }
LABEL_469:
  v384 = v848;
  v926 = v847;
  v876 = (int *)v886;
  v821 = (SIZE_T)v6;
LABEL_470:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v821);
  if ( v15 < 0 )
  {
    switch ( v15 )
    {
      case -805306316:
        v15 = -1073418222;
LABEL_1075:
        v824 = v15;
        goto LABEL_473;
      case -805306139:
      case -1073425151:
        v15 = -1073418201;
        break;
      case -805306306:
        v15 = -1073418200;
        goto LABEL_1075;
      case -2147024774:
        goto LABEL_1082;
    }
    goto LABEL_1075;
  }
  if ( v384 == 4 )
  {
    v883 = *v876;
    goto LABEL_473;
  }
LABEL_1082:
  v824 = -1073418210;
LABEL_473:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v876);
  if ( v883
    && v824 >= 0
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
