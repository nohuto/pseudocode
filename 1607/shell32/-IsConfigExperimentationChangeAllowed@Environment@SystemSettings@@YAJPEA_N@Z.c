/*
 * XREFs of ?IsConfigExperimentationChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805348A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Environment::IsConfigExperimentationChangeAllowed(
        SystemSettings::Environment *this,
        bool *a2)
{
  void *v2; // r15
  SystemSettings::Environment *v3; // r14
  HLOCAL v4; // rax
  int v5; // edi
  void *v6; // r14
  void *v7; // r13
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  size_t v10; // rsi
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r12
  unsigned int v14; // r14d
  int v15; // eax
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // r9d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  int v47; // r9d
  unsigned int v48; // ebx
  HANDLE v49; // rax
  LPVOID v50; // rax
  size_t v51; // rdx
  unsigned int v52; // r11d
  unsigned int *v53; // r9
  _DWORD *v54; // rcx
  int v55; // eax
  int *v56; // r9
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  void *v62; // rcx
  __int64 v63; // r12
  int v64; // eax
  int *v65; // r9
  int v66; // eax
  __int64 v67; // rcx
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  int v70; // r11d
  unsigned int *v71; // r9
  void *v72; // rbx
  HANDLE v73; // rax
  void *v74; // rbx
  HANDLE v75; // rax
  HANDLE v76; // rax
  HANDLE v77; // rax
  void *v78; // r14
  void *v79; // r13
  HANDLE v80; // rax
  void *v81; // rax
  void *v82; // r15
  size_t v83; // rsi
  HANDLE v84; // rax
  void *v85; // rax
  void *v86; // r12
  unsigned int v87; // r14d
  unsigned int v88; // r11d
  int v89; // eax
  unsigned int v90; // r11d
  int v91; // r9d
  int v92; // eax
  unsigned int v93; // r11d
  int v94; // r9d
  int v95; // eax
  int v96; // r9d
  unsigned int v97; // ebx
  HANDLE v98; // rax
  LPVOID v99; // rax
  __int64 v100; // r11
  int v101; // eax
  _DWORD *v102; // r9
  _DWORD *v103; // rdx
  void *v104; // rcx
  int v105; // eax
  int *v106; // r9
  int v107; // eax
  unsigned __int64 v108; // r9
  unsigned int v109; // r10d
  int v110; // r11d
  _DWORD *v111; // r9
  _QWORD *v112; // rax
  int v113; // r11d
  int v114; // eax
  int v115; // edx
  int v116; // eax
  int v117; // edx
  int v118; // ebx
  int *v119; // r9
  int v120; // eax
  unsigned __int64 v121; // r9
  unsigned int v122; // r10d
  _DWORD *v123; // r9
  __int64 v124; // r11
  void *v125; // rcx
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
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  int v156; // eax
  unsigned __int64 v157; // r12
  unsigned __int8 *v158; // r13
  unsigned int v159; // r14d
  int v160; // edi
  unsigned int v161; // eax
  unsigned int v162; // ebx
  HANDLE v163; // rax
  char *v164; // rax
  char *v165; // rbx
  __int64 v166; // rdx
  size_t v167; // rcx
  HANDLE v168; // rax
  _QWORD *v169; // rsi
  int v170; // edi
  unsigned __int64 v171; // rdi
  _BYTE *v172; // rax
  char *v173; // r15
  unsigned __int8 v174; // dl
  unsigned __int64 m; // rcx
  unsigned int v176; // r8d
  int v177; // ebx
  unsigned __int8 *v178; // r10
  _BYTE *v179; // r11
  int v180; // r13d
  int v181; // r9d
  int v182; // ebx
  char v183; // r8
  int v184; // eax
  unsigned int v185; // ebx
  int v186; // eax
  int v187; // eax
  unsigned __int64 v188; // r14
  _BYTE *v189; // rsi
  unsigned __int8 *v190; // r15
  int v191; // r11d
  int v192; // r10d
  int v193; // eax
  int v194; // r11d
  int v195; // r10d
  int v196; // ebx
  unsigned int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  int v200; // ebx
  unsigned int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  unsigned int v208; // ebx
  unsigned int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  unsigned int v218; // ebx
  int v219; // r9d
  unsigned int v220; // edi
  HANDLE v221; // rax
  _DWORD *v222; // rax
  _DWORD *v223; // rbx
  HANDLE v224; // rax
  void *v225; // rax
  HANDLE v226; // rax
  _OWORD *v227; // rax
  HANDLE v228; // rax
  _QWORD *v229; // rax
  void *v230; // r14
  HANDLE v231; // rax
  void *v232; // r14
  HANDLE v233; // rax
  void *v234; // r14
  HANDLE v235; // rax
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  void *v241; // rbx
  HANDLE v242; // rax
  void *v243; // rbx
  HANDLE v244; // rax
  HANDLE v245; // rax
  const void **v246; // rsi
  int v247; // edi
  unsigned int v248; // eax
  unsigned int v249; // ebx
  HANDLE v250; // rax
  _DWORD *v251; // rax
  void *v252; // rbx
  SIZE_T v253; // rcx
  SIZE_T v254; // rcx
  HANDLE v255; // rax
  int v256; // ebx
  int v257; // eax
  int v258; // ecx
  unsigned int v259; // eax
  int v260; // eax
  unsigned int v261; // r9d
  unsigned int *v262; // rcx
  unsigned int v263; // esi
  int v264; // r10d
  int v265; // r10d
  void *v266; // rax
  unsigned int *v267; // rcx
  unsigned int v268; // esi
  int v269; // r9d
  int v270; // r10d
  int v271; // r10d
  void *v272; // rax
  int v273; // r11d
  unsigned int v274; // eax
  unsigned int v275; // ebx
  int v276; // edi
  HANDLE v277; // rax
  void *v278; // rax
  signed int v279; // eax
  unsigned int v280; // edx
  FARPROC v281; // rax
  int v282; // eax
  _QWORD *v283; // rsi
  int v284; // edi
  SIZE_T v285; // r15
  unsigned int *v286; // r8
  SIZE_T v287; // r12
  unsigned int *v288; // r9
  unsigned int v289; // r8d
  unsigned int *v290; // rcx
  unsigned int v291; // r9d
  SIZE_T v292; // r14
  unsigned int v293; // ecx
  HANDLE v294; // rax
  _QWORD *v295; // rbx
  HANDLE v296; // rax
  void *v297; // rax
  void *v298; // r15
  HANDLE v299; // rax
  void *v300; // rax
  void *v301; // r15
  HANDLE v302; // rax
  void *v303; // rax
  void *v304; // r14
  HANDLE v305; // rax
  void *v306; // r14
  HANDLE v307; // rax
  void *v308; // r14
  HANDLE v309; // rax
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  void *v315; // rbx
  HANDLE v316; // rax
  HANDLE v317; // rax
  int v318; // edi
  unsigned __int8 *v319; // rsi
  unsigned __int64 v320; // r14
  void *v321; // rax
  void *v322; // rdx
  DirectUI *v323; // r15
  unsigned __int8 *v324; // r9
  _BYTE *v325; // r10
  int v326; // r8d
  int v327; // esi
  int v328; // ebx
  char v329; // r11
  int v330; // eax
  int v331; // eax
  unsigned int v332; // ebx
  unsigned int v333; // esi
  int v334; // eax
  int v335; // esi
  unsigned __int64 v336; // r12
  _BYTE *v337; // r15
  unsigned __int8 *v338; // r14
  int v339; // r11d
  int v340; // r10d
  int v341; // eax
  unsigned int v342; // r11d
  int v343; // ebx
  int v344; // r10d
  unsigned int v345; // esi
  int v346; // ebx
  unsigned int v347; // esi
  int v348; // ebx
  int v349; // esi
  unsigned int v350; // ebx
  int v351; // esi
  int v352; // ebx
  int v353; // esi
  unsigned int v354; // ebx
  int v355; // esi
  int v356; // ebx
  unsigned int v357; // r9d
  int v358; // ebx
  int v359; // r9d
  int v360; // ebx
  int v361; // r9d
  unsigned int v362; // r8d
  int v363; // r9d
  int v364; // r8d
  int v365; // r9d
  unsigned int v366; // r8d
  int v367; // r9d
  unsigned int v368; // ecx
  unsigned __int64 n; // rax
  DirectUI *v370; // rbx
  int v371; // esi
  HANDLE v372; // rax
  int v373; // r13d
  int v374; // edx
  int v375; // edi
  __int64 v376; // rdx
  unsigned int v377; // r11d
  SIZE_T v378; // r14
  int v379; // edx
  __int64 v380; // r9
  unsigned int v381; // r10d
  const void *v382; // rbx
  unsigned __int64 v383; // r15
  unsigned int v384; // r12d
  void *v385; // r9
  size_t v386; // r11
  int *v387; // r9
  size_t v388; // r11
  int v389; // eax
  unsigned __int64 v390; // r9
  unsigned int v391; // r10d
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  _QWORD *v395; // rsi
  void *v396; // rbx
  HANDLE v397; // rax
  void *v398; // rbx
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  _QWORD *v407; // rsi
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  int v417; // r9d
  int *v418; // rax
  void *v419; // rcx
  unsigned int v420; // r10d
  int v421; // r9d
  int v422; // r9d
  _QWORD *v423; // rax
  void *v424; // rcx
  unsigned int v425; // r10d
  int v426; // r9d
  int v427; // r9d
  _DWORD *v428; // rax
  void *v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r10d
  void *v433; // r11
  unsigned int *v434; // rcx
  unsigned int v435; // ebx
  int v436; // r9d
  int v437; // r9d
  unsigned int *v438; // rax
  unsigned int v439; // ebx
  unsigned int *v440; // rcx
  unsigned int v441; // esi
  unsigned int v442; // r10d
  const void *v443; // r11
  int v444; // r9d
  int v445; // r9d
  _DWORD *v446; // rax
  int v447; // ecx
  int *v448; // r9
  unsigned __int64 v449; // r9
  int v450; // r10d
  int v451; // ebx
  _DWORD *v452; // r9
  void *v453; // rcx
  int *v454; // r9
  unsigned __int64 v455; // r9
  int v456; // r10d
  int v457; // ebx
  unsigned int *v458; // r9
  void *v459; // rcx
  int *v460; // r9
  unsigned __int64 v461; // r9
  int v462; // r10d
  int v463; // eax
  _DWORD *v464; // r9
  _QWORD *v465; // rcx
  unsigned int v466; // ecx
  unsigned int v467; // r9d
  unsigned int *v468; // r11
  size_t v469; // rbx
  unsigned int v470; // r15d
  int v471; // r13d
  unsigned int *v472; // r12
  int v473; // esi
  __int64 *v474; // r11
  unsigned int v475; // eax
  unsigned int v476; // ebx
  HANDLE v477; // rax
  char *v478; // rax
  char *v479; // rbx
  __int64 v480; // rdx
  void *v481; // rcx
  HANDLE v482; // rax
  int v483; // esi
  _QWORD *v484; // r14
  int v485; // esi
  void *v486; // r15
  unsigned __int64 v487; // rsi
  _BYTE *v488; // rax
  char *v489; // r12
  unsigned __int8 v490; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v492; // r11
  int v493; // ebx
  _BYTE *v494; // r10
  unsigned int v495; // r8d
  int v496; // r13d
  int v497; // r9d
  int v498; // ebx
  char v499; // r8
  int v500; // eax
  unsigned int v501; // ebx
  int v502; // eax
  int v503; // eax
  unsigned __int64 v504; // r15
  int v505; // r14d
  _BYTE *v506; // r12
  unsigned __int8 *v507; // rsi
  int v508; // r11d
  int v509; // r10d
  int v510; // eax
  int v511; // r11d
  int v512; // r10d
  int v513; // ebx
  unsigned int v514; // r9d
  int v515; // ebx
  int v516; // r9d
  int v517; // ebx
  unsigned int v518; // r9d
  int v519; // ebx
  int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  unsigned int v525; // ebx
  unsigned int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  unsigned int v535; // ebx
  int v536; // r9d
  unsigned int v537; // esi
  HANDLE v538; // rax
  _DWORD *v539; // rax
  _DWORD *v540; // rbx
  HANDLE v541; // rax
  void *v542; // rax
  HANDLE v543; // rax
  _OWORD *v544; // rax
  HANDLE v545; // rax
  _QWORD *v546; // rax
  void *v547; // r15
  HANDLE v548; // rax
  void *v549; // r15
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  void *v559; // rbx
  HANDLE v560; // rax
  HANDLE v561; // rax
  const void **v562; // r14
  int v563; // esi
  int v564; // r9d
  int v565; // r9d
  unsigned int v566; // eax
  unsigned int v567; // ebx
  HANDLE v568; // rax
  _DWORD *v569; // rax
  void *v570; // rbx
  void *v571; // rcx
  void *v572; // rcx
  HANDLE v573; // rax
  int v574; // ebx
  int v575; // eax
  int v576; // ecx
  unsigned int v577; // eax
  int v578; // eax
  unsigned int v579; // r9d
  unsigned int *v580; // rcx
  unsigned int v581; // r14d
  int v582; // r10d
  int v583; // r10d
  void *v584; // rax
  unsigned int *v585; // rcx
  unsigned int v586; // r14d
  int v587; // r9d
  int v588; // r10d
  int v589; // r10d
  void *v590; // rax
  int v591; // ecx
  int v592; // r11d
  unsigned int v593; // eax
  unsigned int v594; // ebx
  int v595; // esi
  HANDLE v596; // rax
  unsigned int *v597; // rax
  signed int LastError; // eax
  unsigned int v599; // edx
  FARPROC ProcAddress; // rax
  int v601; // eax
  _QWORD *v602; // r14
  int v603; // esi
  SIZE_T v604; // r13
  unsigned int *v605; // rcx
  unsigned int *v606; // r9
  SIZE_T v607; // r12
  unsigned int *v608; // rcx
  unsigned int v609; // r9d
  unsigned int *v610; // r10
  unsigned int v611; // r8d
  SIZE_T v612; // r15
  unsigned int v613; // ecx
  HANDLE v614; // rax
  _QWORD *v615; // rbx
  HANDLE v616; // rax
  void *v617; // rcx
  const void *v618; // r13
  HANDLE v619; // rax
  void *v620; // rax
  void *v621; // r12
  HANDLE v622; // rax
  void *v623; // rax
  void *v624; // r15
  HANDLE v625; // rax
  void *v626; // r15
  HANDLE v627; // rax
  HANDLE v628; // rax
  HANDLE v629; // rax
  void *v630; // rbx
  HANDLE v631; // rax
  void *v632; // rbx
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  HANDLE v636; // rax
  DirectUI *v637; // rbx
  int v638; // esi
  unsigned __int8 *v639; // r14
  __int64 v640; // r12
  unsigned __int64 v641; // r12
  DirectUI *v642; // rax
  unsigned __int64 v643; // rdx
  DirectUI *v644; // r15
  unsigned __int8 *v645; // r10
  DirectUI *v646; // r9
  int v647; // r13d
  int v648; // r8d
  int v649; // r14d
  int v650; // r11d
  char v651; // bl
  int v652; // eax
  unsigned int v653; // r14d
  unsigned int v654; // ebx
  int v655; // eax
  int v656; // eax
  int v657; // r14d
  unsigned __int64 v658; // rax
  int v659; // esi
  _BYTE *v660; // r15
  unsigned __int8 *v661; // r12
  unsigned __int64 v662; // rdx
  int v663; // r11d
  int v664; // r10d
  int v665; // eax
  int v666; // r11d
  int v667; // ebx
  int v668; // r10d
  unsigned int v669; // r14d
  int v670; // ebx
  unsigned int v671; // r14d
  int v672; // ebx
  int v673; // r14d
  unsigned int v674; // ebx
  int v675; // r14d
  int v676; // ebx
  int v677; // r14d
  unsigned int v678; // ebx
  int v679; // r14d
  int v680; // ebx
  unsigned int v681; // r9d
  int v682; // ebx
  int v683; // r9d
  int v684; // ebx
  int v685; // r9d
  unsigned int v686; // r8d
  int v687; // r9d
  int v688; // r8d
  int v689; // r9d
  unsigned int v690; // r8d
  int v691; // r9d
  int v692; // ecx
  unsigned __int64 k; // rax
  int v694; // r14d
  HANDLE v695; // rax
  int v696; // edx
  int v697; // esi
  __int64 v698; // rdx
  unsigned int v699; // r11d
  SIZE_T v700; // r15
  int v701; // edx
  __int64 v702; // r9
  unsigned int v703; // r10d
  void *v704; // rbx
  unsigned __int64 v705; // r12
  unsigned int v706; // r13d
  size_t v707; // r9
  SIZE_T v708; // r11
  int *v709; // r9
  SIZE_T v710; // r11
  int v711; // eax
  unsigned __int64 v712; // r9
  unsigned int v713; // r10d
  HANDLE v714; // rax
  void *v715; // r14
  HANDLE v716; // rax
  _QWORD *v717; // r14
  void *v718; // rbx
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  _QWORD *v729; // r14
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  unsigned int *v739; // rbx
  unsigned int v740; // r9d
  int v741; // r10d
  __int64 v742; // r11
  int *v743; // rax
  int v744; // r9d
  int v745; // r9d
  _QWORD *v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  HANDLE v751; // rax
  HANDLE v752; // rax
  int v753; // ebx
  int v754; // ebx
  bool IsNull; // al
  int *v756; // rcx
  LSTATUS DWORD; // eax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v760; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v761; // [rsp+48h] [rbp-C0h]
  void *j; // [rsp+50h] [rbp-B8h] BYREF
  void *v763; // [rsp+58h] [rbp-B0h] BYREF
  size_t v764; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v765; // [rsp+68h] [rbp-A0h] BYREF
  int v766; // [rsp+78h] [rbp-90h]
  int v767; // [rsp+7Ch] [rbp-8Ch]
  int v768; // [rsp+80h] [rbp-88h]
  int v769; // [rsp+84h] [rbp-84h]
  int v770; // [rsp+88h] [rbp-80h]
  int v771; // [rsp+8Ch] [rbp-7Ch]
  unsigned __int8 v772; // [rsp+90h] [rbp-78h]
  unsigned int v773; // [rsp+94h] [rbp-74h]
  int v774; // [rsp+98h] [rbp-70h]
  __int128 v775; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v776; // [rsp+B0h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v778; // [rsp+C0h] [rbp-48h]
  unsigned int v779; // [rsp+C4h] [rbp-44h]
  int v780; // [rsp+C8h] [rbp-40h]
  void *v781; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v782; // [rsp+D8h] [rbp-30h] BYREF
  void *v783; // [rsp+E0h] [rbp-28h] BYREF
  int v784; // [rsp+E8h] [rbp-20h]
  unsigned int v785; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v786; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v787; // [rsp+F4h] [rbp-14h]
  unsigned int v788; // [rsp+F8h] [rbp-10h]
  LPVOID v789; // [rsp+100h] [rbp-8h]
  __int128 v790; // [rsp+108h] [rbp+0h]
  void *v791; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v792; // [rsp+120h] [rbp+18h] BYREF
  int v793; // [rsp+124h] [rbp+1Ch]
  LPVOID v794; // [rsp+128h] [rbp+20h]
  unsigned int v795; // [rsp+130h] [rbp+28h]
  int v796; // [rsp+134h] [rbp+2Ch]
  unsigned int v797; // [rsp+138h] [rbp+30h]
  unsigned int v798; // [rsp+13Ch] [rbp+34h]
  int v799; // [rsp+140h] [rbp+38h]
  int v800; // [rsp+144h] [rbp+3Ch]
  int v801; // [rsp+148h] [rbp+40h]
  unsigned int v802; // [rsp+14Ch] [rbp+44h]
  LPVOID v803; // [rsp+150h] [rbp+48h]
  unsigned int v804; // [rsp+158h] [rbp+50h] BYREF
  int v805; // [rsp+15Ch] [rbp+54h]
  int v806; // [rsp+160h] [rbp+58h]
  int v807; // [rsp+164h] [rbp+5Ch]
  unsigned int v808; // [rsp+168h] [rbp+60h] BYREF
  int v809; // [rsp+16Ch] [rbp+64h]
  DirectUI *v810; // [rsp+170h] [rbp+68h]
  DirectUI *v811; // [rsp+178h] [rbp+70h]
  __int128 v812; // [rsp+180h] [rbp+78h]
  unsigned int v813; // [rsp+190h] [rbp+88h]
  unsigned int v814; // [rsp+194h] [rbp+8Ch]
  int v815; // [rsp+198h] [rbp+90h]
  int v816; // [rsp+1A0h] [rbp+98h] BYREF
  int v817; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v818; // [rsp+1B0h] [rbp+A8h] BYREF
  int v819; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v820; // [rsp+1C0h] [rbp+B8h]
  unsigned int v821; // [rsp+1C4h] [rbp+BCh]
  unsigned int v822; // [rsp+1C8h] [rbp+C0h]
  int v823; // [rsp+1CCh] [rbp+C4h]
  int v824; // [rsp+1D0h] [rbp+C8h]
  int v825; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v826; // [rsp+1E0h] [rbp+D8h] BYREF
  LPVOID v827; // [rsp+1E8h] [rbp+E0h]
  LPVOID v828; // [rsp+1F0h] [rbp+E8h]
  int v829; // [rsp+1F8h] [rbp+F0h]
  void *v830; // [rsp+200h] [rbp+F8h] BYREF
  int v831; // [rsp+208h] [rbp+100h]
  int v832; // [rsp+20Ch] [rbp+104h]
  unsigned int v833; // [rsp+210h] [rbp+108h]
  int v834; // [rsp+214h] [rbp+10Ch]
  int v835; // [rsp+218h] [rbp+110h]
  int v836; // [rsp+21Ch] [rbp+114h]
  int v837; // [rsp+220h] [rbp+118h]
  int v838; // [rsp+224h] [rbp+11Ch]
  unsigned int v839; // [rsp+228h] [rbp+120h]
  LPVOID v840; // [rsp+230h] [rbp+128h]
  int v841; // [rsp+238h] [rbp+130h]
  int v842; // [rsp+23Ch] [rbp+134h]
  int v843; // [rsp+240h] [rbp+138h]
  LPVOID v844; // [rsp+248h] [rbp+140h]
  int v845; // [rsp+250h] [rbp+148h]
  int v846; // [rsp+254h] [rbp+14Ch]
  int v847; // [rsp+258h] [rbp+150h]
  int v848; // [rsp+25Ch] [rbp+154h]
  int v849; // [rsp+260h] [rbp+158h]
  unsigned int v850; // [rsp+264h] [rbp+15Ch]
  unsigned __int64 v851; // [rsp+268h] [rbp+160h]
  unsigned __int64 v852; // [rsp+270h] [rbp+168h]
  SystemSettings::Environment *v853; // [rsp+278h] [rbp+170h]
  unsigned __int64 v854; // [rsp+280h] [rbp+178h]
  size_t v855; // [rsp+288h] [rbp+180h]
  size_t v856; // [rsp+290h] [rbp+188h]
  unsigned __int64 v857; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v858; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v859; // [rsp+2A8h] [rbp+1A0h]
  void *v860; // [rsp+2B0h] [rbp+1A8h]
  size_t Size; // [rsp+2B8h] [rbp+1B0h]
  size_t v862; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v863; // [rsp+2C8h] [rbp+1C0h] BYREF
  SIZE_T v864; // [rsp+2D0h] [rbp+1C8h]
  int v865; // [rsp+2D8h] [rbp+1D0h]
  __int64 v866; // [rsp+2E0h] [rbp+1D8h]
  _OWORD *v867; // [rsp+2E8h] [rbp+1E0h]
  __int64 v868; // [rsp+2F0h] [rbp+1E8h]
  void *v869; // [rsp+2F8h] [rbp+1F0h]
  void *v870; // [rsp+300h] [rbp+1F8h]
  HMODULE phModule; // [rsp+308h] [rbp+200h] BYREF
  int *v872; // [rsp+310h] [rbp+208h]
  _QWORD *v873; // [rsp+318h] [rbp+210h]
  _DWORD *v874; // [rsp+320h] [rbp+218h]
  void *v875; // [rsp+328h] [rbp+220h]
  unsigned int *v876; // [rsp+330h] [rbp+228h]
  _DWORD *v877; // [rsp+338h] [rbp+230h]
  __int64 v878; // [rsp+340h] [rbp+238h]
  void *v879; // [rsp+348h] [rbp+240h]
  void *v880; // [rsp+350h] [rbp+248h]
  unsigned __int64 v881; // [rsp+358h] [rbp+250h]
  __int64 *v882; // [rsp+360h] [rbp+258h]
  SIZE_T v883; // [rsp+368h] [rbp+260h]
  __int64 *v884; // [rsp+370h] [rbp+268h]
  __int64 v885; // [rsp+378h] [rbp+270h]
  __int64 *v886; // [rsp+380h] [rbp+278h]
  __int64 v887; // [rsp+388h] [rbp+280h]
  void *v888; // [rsp+390h] [rbp+288h]
  void *v889; // [rsp+398h] [rbp+290h]
  HMODULE hModule; // [rsp+3A0h] [rbp+298h] BYREF
  int v891; // [rsp+3A8h] [rbp+2A0h]
  unsigned int v892; // [rsp+3ACh] [rbp+2A4h]
  void *Src; // [rsp+3B0h] [rbp+2A8h]
  void *v894; // [rsp+3B8h] [rbp+2B0h]
  _QWORD v895[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v896; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v897; // [rsp+3D4h] [rbp+2CCh]
  int v898; // [rsp+3D8h] [rbp+2D0h]
  _QWORD v899[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v900; // [rsp+3F0h] [rbp+2E8h]
  unsigned __int64 v901; // [rsp+3F4h] [rbp+2ECh]
  _QWORD *v902; // [rsp+400h] [rbp+2F8h]
  int *v903; // [rsp+408h] [rbp+300h]
  __int64 v904; // [rsp+410h] [rbp+308h]

  v2 = 0LL;
  v853 = this;
  *(_BYTE *)this = 0;
  v3 = this;
  v824 = 0;
  v830 = 0LL;
  v823 = 0;
  v805 = 0;
  v829 = 0;
  v791 = 0LL;
  v822 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v791, (__int64)v4);
  v860 = v791;
  if ( v791 )
  {
    v765 = 0uLL;
    v6 = 0LL;
    v790 = 0uLL;
    v7 = 0LL;
    Src = &unk_1806BB0A0;
    v815 = 0;
    v793 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v809 = -1;
    v2 = v9;
    v5 = -1073741801;
    if ( !v9 )
    {
LABEL_82:
      *(_QWORD *)&v765 = 0LL;
      v72 = (void *)*((_QWORD *)&v765 + 1);
      if ( *((_QWORD *)&v765 + 1) )
      {
        v73 = GetProcessHeap();
        HeapFree(v73, 0, v72);
        *((_QWORD *)&v765 + 1) = v2;
      }
      *(_QWORD *)&v790 = 0LL;
      v74 = (void *)*((_QWORD *)&v790 + 1);
      if ( *((_QWORD *)&v790 + 1) )
      {
        v75 = GetProcessHeap();
        HeapFree(v75, 0, v74);
        *((_QWORD *)&v790 + 1) = v2;
      }
      if ( v6 )
      {
        v76 = GetProcessHeap();
        HeapFree(v76, 0, v6);
      }
      if ( v7 )
      {
        v77 = GetProcessHeap();
        HeapFree(v77, 0, v7);
      }
      if ( v5 < 0 )
      {
        v3 = v853;
        goto LABEL_1010;
      }
      if ( v805 == (_DWORD)v2 )
      {
LABEL_1008:
        v753 = v823;
        v3 = v853;
        v892 = v822;
        v830 = v860;
        v791 = v2;
        goto LABEL_1011;
      }
      LODWORD(v775) = (_DWORD)v2;
      *(_QWORD *)((char *)&v775 + 4) = 0LL;
      v78 = v2;
      HIDWORD(v775) = 0;
      v79 = v2;
      *(_QWORD *)((char *)&v812 + 4) = 0LL;
      HIDWORD(v812) = 0;
      LODWORD(v812) = (_DWORD)v2;
      v796 = (int)v2;
      v879 = &unk_1806BB0A0;
      v855 = 160LL;
      v80 = GetProcessHeap();
      v81 = HeapAlloc(v80, 8u, 0xA0uLL);
      v82 = v81;
      if ( !v81 )
        goto LABEL_999;
      memcpy_0(v81, v879, v855);
      v83 = (unsigned int)v855;
      v78 = v82;
      v761 = v82;
      v880 = &unk_1806BB090;
      v856 = 8LL;
      v84 = GetProcessHeap();
      v85 = HeapAlloc(v84, 8u, 8uLL);
      v86 = v85;
      if ( !v85 )
        goto LABEL_999;
      memcpy_0(v85, v880, v856);
      v87 = v856;
      v79 = v86;
      v763 = v86;
      v881 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v760) < 0 )
        goto LABEL_998;
      v806 = v760;
      if ( (int)RtlUIntAdd(0, v760, &dwBytes) < 0 )
        goto LABEL_998;
      if ( (int)RtlUIntAdd(v88, v83, &v760) < 0 )
        goto LABEL_998;
      v806 = v760;
      v89 = RtlUIntAdd(dwBytes, v760, &dwBytes);
      if ( (v91 | v89) < 0 )
        goto LABEL_998;
      if ( (int)RtlUIntAdd(v90, v87, &v760) < 0 )
        goto LABEL_998;
      v806 = v760;
      v92 = RtlUIntAdd(dwBytes, v760, &dwBytes);
      if ( (v94 | v92) < 0 )
        goto LABEL_998;
      if ( (int)RtlUIntAdd(v93, 8, &v760) < 0 )
        goto LABEL_998;
      v806 = v760;
      v95 = RtlUIntAdd(dwBytes, v760, &dwBytes);
      if ( (v96 | v95) < 0 )
        goto LABEL_998;
      DWORD1(v775) = dwBytes;
      v97 = dwBytes;
      v98 = GetProcessHeap();
      v99 = HeapAlloc(v98, 8u, v97);
      v100 = 0LL;
      if ( !v99 )
        goto LABEL_998;
      *((_QWORD *)&v775 + 1) = v99;
      LODWORD(v775) = 0;
      v816 = 4;
      if ( &v816 )
      {
        v101 = RtlULongLongAdd((unsigned __int64)v99, 4LL, &v783);
        if ( v101 < 0 || v102 + 2 > (_DWORD *)((char *)v102 + DWORD1(v775)) )
          goto LABEL_998;
        v103 = v783;
        *v102 = 4;
        *v103 = v816;
        LODWORD(v775) = v775 + 1;
      }
      else
      {
        v101 = -1073741811;
      }
      if ( v101 < 0 )
        goto LABEL_998;
      if ( (_DWORD)v83 )
      {
        if ( *((_QWORD *)&v775 + 1) == v100 )
        {
          if ( (int)RtlUIntAdd(4u, v83, &v760) < 0 )
            goto LABEL_998;
          v843 = v760;
          if ( (int)RtlUIntAdd(DWORD1(v775), v760, (_DWORD *)&v775 + 1) < 0 )
            goto LABEL_998;
          LODWORD(v775) = v775 + 1;
          goto LABEL_639;
        }
        v448 = (int *)*((_QWORD *)&v775 + 1);
        v776 = (LPVOID)*((_QWORD *)&v775 + 1);
        if ( (unsigned int)v775 > (unsigned int)v100 )
        {
          while ( (int)RtlUIntAdd(4u, *v448, &v760) >= 0 )
          {
            v843 = v760;
            if ( (int)RtlULongLongAdd(v449, (unsigned int)v760, &v776) < 0 )
              break;
            v448 = (int *)v776;
            if ( v450 + 1 >= (unsigned int)v775 )
              goto LABEL_634;
          }
          goto LABEL_998;
        }
LABEL_634:
        v451 = RtlULongLongAdd((unsigned __int64)v448, 4LL, &v783);
        if ( v451 < 0 || (unsigned __int64)v452 + v83 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          goto LABEL_998;
        v453 = v783;
        *v452 = v83;
        memcpy_0(v453, v82, v83);
        LODWORD(v775) = v775 + 1;
        v100 = 0LL;
      }
      else
      {
        v451 = -1073741811;
      }
      if ( v451 < 0 )
        goto LABEL_998;
LABEL_639:
      if ( v87 )
      {
        if ( *((_QWORD *)&v775 + 1) == v100 )
        {
          if ( (int)RtlUIntAdd(4u, v87, &v760) < 0 )
            goto LABEL_998;
          v845 = v760;
          if ( (int)RtlUIntAdd(DWORD1(v775), v760, (_DWORD *)&v775 + 1) < 0 )
            goto LABEL_998;
          LODWORD(v775) = v775 + 1;
LABEL_653:
          v857 = v881;
          if ( !&v857 )
          {
            v463 = -1073741811;
LABEL_666:
            if ( v463 >= 0 )
              goto LABEL_667;
            goto LABEL_998;
          }
          if ( *((_QWORD *)&v775 + 1) == v100 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v760) >= 0 )
            {
              v846 = v760;
              if ( (int)RtlUIntAdd(DWORD1(v775), v760, (_DWORD *)&v775 + 1) >= 0 )
              {
                LODWORD(v775) = v775 + 1;
LABEL_667:
                if ( (int)RtlUIntAdd(4u, 4, &v760) >= 0 )
                {
                  v847 = v760;
                  if ( (int)RtlUIntAdd(v466, 8, &v781) >= 0 )
                  {
                    v847 = (int)v781;
                    if ( (int)RtlUIntAdd(v467, (int)v781, &v760) >= 0 )
                    {
                      v469 = (size_t)v468;
                      v828 = v468;
                      v764 = (size_t)v468;
                      v470 = (unsigned int)v468;
                      v776 = v468;
                      v471 = (int)v468;
                      LODWORD(v781) = (_DWORD)v468;
                      v472 = v468;
                      v789 = v468;
                      v779 = (unsigned int)v468;
                      v803 = v468;
                      v794 = v468;
                      v787 = (unsigned int)v468;
                      v858 = __rdtsc();
                      v786 = 8;
                      v473 = RtlUIntAdd(8u, SDWORD1(v775), &v786);
                      if ( v473 >= 0 )
                      {
                        v475 = (v786 + 7) & 0xFFFFFFF8;
                        if ( v475 >= v786 )
                        {
                          v786 = (v786 + 7) & 0xFFFFFFF8;
                          v476 = v475;
                          v477 = GetProcessHeap();
                          v478 = (char *)HeapAlloc(v477, 8u, v476);
                          v474 = 0LL;
                          v479 = v478;
                          if ( v478 )
                          {
                            j = v478;
                            *(_DWORD *)v478 = v775;
                            v473 = RtlULongLongAdd((unsigned __int64)v478, 4LL, &j);
                            if ( v473 >= 0 )
                            {
                              v481 = j;
                              *(_DWORD *)j = DWORD1(v775);
                              v473 = RtlULongLongAdd((unsigned __int64)v481, v480, &j);
                              if ( v473 >= 0 )
                              {
                                *(_QWORD *)&v479[v786 - 8] = v858;
                                memcpy_0(j, *((const void **)&v775 + 1), DWORD1(v775));
                                v470 = v786;
                                v474 = 0LL;
                                v764 = (size_t)v479;
                                v479 = 0LL;
                              }
                            }
                            if ( v479 )
                            {
                              v482 = GetProcessHeap();
                              HeapFree(v482, 0, v479);
                              v474 = 0LL;
                            }
                            v469 = v764;
                          }
                          else
                          {
                            v473 = -1073741801;
                            v469 = (size_t)v472;
                          }
                        }
                        else
                        {
                          v473 = -1073741675;
                        }
                      }
                      v483 = v473 | 0x10000000;
                      if ( v483 < 0 )
                        goto LABEL_954;
                      v884 = v474;
                      v484 = v474;
                      v885 = (__int64)v474;
                      v886 = v474;
                      v887 = (__int64)v474;
                      v844 = v474;
                      v883 = (SIZE_T)v474;
                      pcchLength = (size_t)v474;
                      if ( v469 )
                      {
                        v487 = v470;
                        v486 = 0LL;
                        v791 = (void *)v487;
                        if ( v487
                          && (v782 = v487 + 8,
                              v488 = DirectUI::HAlloc((DirectUI *)(v487 + 8)),
                              j = v488,
                              (v489 = v488) != 0LL) )
                        {
                          v490 = 0;
                          for ( i = 0LL; i < v487; ++i )
                            v490 ^= *(_BYTE *)(i + v469);
                          v492 = (unsigned __int8 *)v469;
                          v774 = 0;
                          v493 = -1;
                          LODWORD(dwBytes) = 0;
                          v769 = -1;
                          v494 = v488;
                          v495 = 0;
                          v496 = 0;
                          v497 = v487 & 7;
                          if ( (v487 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v498 = 0;
                            v499 = 56;
                            do
                            {
                              v500 = *v492;
                              if ( v498 >= 4 )
                                v496 |= v500 << v499;
                              else
                                LODWORD(v486) = (v500 << (v499 - 32)) | (unsigned int)v486;
                              ++v492;
                              ++v498;
                              v499 -= 8;
                            }
                            while ( v498 < v497 );
                            LODWORD(dwBytes) = (_DWORD)v486;
                            v495 = (unsigned int)v486 ^ 0xB17A307A;
                            v501 = v496 ^ 0x42F6B18D;
                            v774 = (unsigned int)v486 ^ 0xB17A307A;
                            v769 = v496 ^ 0x42F6B18D;
                            v502 = 0;
                            if ( (v487 & 7) != 0 )
                            {
                              do
                              {
                                if ( v502 >= 4 )
                                {
                                  v501 = __ROL4__(v501, 8);
                                  *v494 = v501;
                                }
                                else
                                {
                                  v495 = __ROL4__(v495, 8);
                                  *v494 = v495;
                                }
                                ++v494;
                                ++v502;
                              }
                              while ( v502 < v497 );
                              v495 = v774;
                              v501 = v769;
                            }
                            v503 = v497 - 4;
                            if ( v497 - 4 <= 0 )
                            {
                              v493 = 0;
                              v769 = 0;
                              if ( v503 < 0 )
                              {
                                v495 = v495 >> (-8 * v503) << (-8 * v503);
                                v774 = v495;
                              }
                            }
                            else
                            {
                              v493 = v501 >> (8 * (4 - v503)) << (8 * (4 - v503));
                              v769 = v493;
                            }
                          }
                          v504 = v487 >> 3;
                          if ( v487 >> 3 )
                          {
                            v505 = dwBytes;
                            v506 = v494 + 7;
                            v507 = v492 + 2;
                            do
                            {
                              v508 = *(v507 - 1) | (*(v507 - 2) << 8);
                              v509 = v507[2] << 8;
                              v510 = *v507;
                              v507 += 8;
                              v511 = *(v507 - 7) | ((v510 | (v508 << 8)) << 8);
                              v512 = *(v507 - 3) | ((*(v507 - 4) | ((*(v507 - 5) | v509) << 8)) << 8);
                              v513 = v512 ^ v493;
                              v514 = v495 ^ v511 ^ (v513 - 19032) ^ 0xC81ECB17;
                              v515 = (__ROR4__(v514, 7) + 45493 * __ROR4__(v495 ^ v511 ^ (v513 - 19032), 15)) ^ v513;
                              v516 = (51991 * __ROR4__(v515 - 1313519016, 9) - __ROR4__(v515, 10)) ^ v514;
                              v517 = (__ROL4__(v516, 5) + 51230 * __ROL4__(v516 ^ 0xCB17, 4)) ^ v515;
                              v518 = (-937506025 - (v517 ^ 0xB1B54A58)) ^ v516;
                              v519 = (45493 * (v518 - 19032) - (v518 >> 6)) ^ v517;
                              v520 = (19032 * (__ROR4__(v519, 15) ^ 0xCB17)) ^ v518;
                              v521 = (51991 * (__ROR4__(~v520, 3) + 51230)) ^ v519;
                              v522 = (v521 + 937486993) ^ v520;
                              v523 = (45493 * (v522 ^ 0xC81E)) ^ __ROR4__(v522, 10) ^ v521;
                              v524 = __ROR4__(v523, 3) ^ (51991 * __ROL4__(v523 ^ 0x4A58, 6)) ^ v522;
                              v525 = (19032 * (__ROR4__(v524, 15) - 51230)) ^ v523;
                              v526 = (v525 >> 15) ^ (19032 * __ROL4__(v525 - 51991, 3)) ^ (v525 >> 1) ^ (19032 * (v525 ^ 0xC81E)) ^ v524;
                              v527 = (45493 * (v526 - 51991) - (v526 >> 13)) ^ v525;
                              v528 = __ROR4__(v527, 11) ^ (51991 * __ROR4__(-1313519016 - v527, 9)) ^ v526;
                              v529 = (v528 + 1313467786) ^ v527;
                              v530 = (19032 * (v529 ^ 0xB1B5) - __ROR4__(v529, 7)) ^ v528;
                              v531 = (45493 * __ROL4__(v530 ^ 0xC81E, 4) - __ROR4__(v530, 16)) ^ v529;
                              v532 = (__ROR4__(v531, 4) + 51991 * __ROR4__(-1313519016 - v531, 10)) ^ v530;
                              v533 = __ROR4__(v532, 9) ^ (51230 * __ROR4__(v532 + 1313519016, 4)) ^ v531;
                              v534 = (19032 * __ROL4__(v533 ^ 0xC81ECB17, 8) - __ROL4__(v533, 2)) ^ v532;
                              v535 = (45493 * __ROR4__(-937506025 - v534, 11) - __ROR4__(v534, 12)) ^ v533;
                              v536 = (v535 >> 8) ^ (51991 * (v535 ^ 0xB1B5)) ^ v534;
                              v774 = v505 ^ v536;
                              v505 = v511;
                              v769 = v496 ^ v536 ^ v535 ^ 0x79AB814F;
                              v496 = v512;
                              *(v506 - 4) = v774;
                              v774 = __ROR4__(v774, 8);
                              *v506 = v769;
                              v506 += 8;
                              v769 = __ROR4__(v769, 8);
                              *(v506 - 13) = v774;
                              v774 = __ROR4__(v774, 8);
                              *(v506 - 9) = v769;
                              v769 = __ROR4__(v769, 8);
                              *(v506 - 14) = v774;
                              v774 = __ROR4__(v774, 8);
                              *(v506 - 10) = v769;
                              v769 = __ROR4__(v769, 8);
                              *(v506 - 15) = v774;
                              *(v506 - 11) = v769;
                              v495 = __ROR4__(v774, 8);
                              v493 = __ROR4__(v769, 8);
                              v774 = v495;
                              v769 = v493;
                              --v504;
                            }
                            while ( v504 );
                            v484 = (_QWORD *)pcchLength;
                            v487 = (unsigned __int64)v791;
                            v489 = (char *)j;
                          }
                          *(_QWORD *)&v489[v487] = v490;
                          v537 = v782;
                          v883 = v782;
                          v844 = v489;
                          v884 = &qword_1806BB098;
                          v885 = 8LL;
                          v887 = 160LL;
                          v886 = (__int64 *)xmmword_1806BAFF0;
                          v538 = GetProcessHeap();
                          v539 = HeapAlloc(v538, 8u, 0x30uLL);
                          v540 = v539;
                          if ( v539 )
                          {
                            *v539 = v537;
                            v541 = GetProcessHeap();
                            v542 = HeapAlloc(v541, 8u, v537);
                            if ( v542
                              && (*((_QWORD *)v540 + 1) = v542,
                                  memcpy_0(v542, v489, v537),
                                  v540[4] = 160,
                                  v543 = GetProcessHeap(),
                                  (v544 = HeapAlloc(v543, 8u, 0xA0uLL)) != 0LL) )
                            {
                              *((_QWORD *)v540 + 3) = v544;
                              *v544 = xmmword_1806BAFF0[0];
                              v544[1] = xmmword_1806BAFF0[1];
                              v544[2] = xmmword_1806BAFF0[2];
                              v544[3] = xmmword_1806BAFF0[3];
                              v544[4] = xmmword_1806BAFF0[4];
                              v544[5] = xmmword_1806BAFF0[5];
                              v544[6] = xmmword_1806BAFF0[6];
                              v544[7] = xmmword_1806BAFF0[7];
                              v544[8] = xmmword_1806BAFF0[8];
                              v544[9] = xmmword_1806BAFF0[9];
                              v540[8] = 8;
                              v545 = GetProcessHeap();
                              v546 = HeapAlloc(v545, 8u, 8uLL);
                              v486 = 0LL;
                              if ( v546 )
                              {
                                *((_QWORD *)v540 + 5) = v546;
                                v484 = v540;
                                *v546 = qword_1806BB098;
                                v485 = 0;
                                v540 = 0LL;
                              }
                              else
                              {
                                v485 = -1073741801;
                              }
                            }
                            else
                            {
                              v485 = -1073741801;
                              v486 = 0LL;
                            }
                            if ( v540 )
                            {
                              v547 = (void *)*((_QWORD *)v540 + 1);
                              if ( v547 )
                              {
                                v548 = GetProcessHeap();
                                HeapFree(v548, 0, v547);
                                *((_QWORD *)v540 + 1) = 0LL;
                              }
                              v549 = (void *)*((_QWORD *)v540 + 3);
                              if ( v549 )
                              {
                                v550 = GetProcessHeap();
                                HeapFree(v550, 0, v549);
                                *((_QWORD *)v540 + 3) = 0LL;
                              }
                              v486 = (void *)*((_QWORD *)v540 + 5);
                              if ( v486 )
                              {
                                v551 = GetProcessHeap();
                                HeapFree(v551, 0, v486);
                                v486 = 0LL;
                                *((_QWORD *)v540 + 5) = 0LL;
                              }
                              v552 = GetProcessHeap();
                              HeapFree(v552, 0, v540);
                            }
                          }
                          else
                          {
                            v485 = -1073741801;
                            v486 = 0LL;
                          }
                          v471 = (int)v781;
                          if ( v485 >= 0 )
                          {
                            v828 = v484;
                            v484 = v486;
                          }
                        }
                        else
                        {
                          v485 = -1073741823;
                        }
                        v553 = v844;
                        if ( v844 )
                        {
                          v554 = GetProcessHeap();
                          HeapFree(v554, 0, v553);
                          v844 = v486;
                        }
                        if ( v484 )
                        {
                          v555 = (void *)v484[1];
                          if ( v555 )
                          {
                            v556 = GetProcessHeap();
                            HeapFree(v556, 0, v555);
                            v484[1] = v486;
                          }
                          v557 = (void *)v484[3];
                          if ( v557 )
                          {
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v557);
                            v484[3] = v486;
                          }
                          v559 = (void *)v484[5];
                          if ( v559 )
                          {
                            v560 = GetProcessHeap();
                            HeapFree(v560, 0, v559);
                            v484[5] = v486;
                          }
                          v561 = GetProcessHeap();
                          HeapFree(v561, 0, v484);
                        }
                        v472 = (unsigned int *)v789;
                      }
                      else
                      {
                        v485 = -1073741811;
                        v486 = 0LL;
                      }
                      v483 = v485 | 0x10000000;
                      if ( v483 < 0 )
                        goto LABEL_954;
                      v562 = (const void **)v828;
                      LODWORD(dwBytes) = 4;
                      v563 = RtlUIntAdd(4u, *(_DWORD *)v828, &dwBytes);
                      if ( v563 < 0
                        || (v563 = RtlUIntAdd(dwBytes, v564, &dwBytes), v563 < 0)
                        || (v563 = RtlUIntAdd(dwBytes, *((_DWORD *)v562 + 4), &dwBytes), v563 < 0)
                        || (v563 = RtlUIntAdd(dwBytes, v565, &dwBytes), v563 < 0) )
                      {
                        v566 = v807;
                      }
                      else
                      {
                        v563 = RtlUIntAdd(dwBytes, *((_DWORD *)v562 + 8), &dwBytes);
                        v566 = v807;
                        if ( v563 >= 0 )
                          v566 = dwBytes;
                        v807 = v566;
                      }
                      if ( v563 >= 0 )
                      {
                        v567 = v566;
                        v568 = GetProcessHeap();
                        v569 = HeapAlloc(v568, 8u, v567);
                        v570 = v569;
                        if ( v569 )
                        {
                          j = v569;
                          *v569 = *(_DWORD *)v562;
                          v563 = RtlULongLongAdd((unsigned __int64)v569, 4LL, &j);
                          if ( v563 >= 0 )
                          {
                            memcpy_0(j, v562[1], *(unsigned int *)v562);
                            v563 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v562, &j);
                            if ( v563 >= 0 )
                            {
                              v571 = j;
                              *(_DWORD *)j = *((_DWORD *)v562 + 4);
                              v563 = RtlULongLongAdd((unsigned __int64)v571, 4LL, &j);
                              if ( v563 >= 0 )
                              {
                                memcpy_0(j, v562[3], *((unsigned int *)v562 + 4));
                                v563 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v562 + 4), &j);
                                if ( v563 >= 0 )
                                {
                                  v572 = j;
                                  *(_DWORD *)j = *((_DWORD *)v562 + 8);
                                  v563 = RtlULongLongAdd((unsigned __int64)v572, 4LL, &j);
                                  if ( v563 >= 0 )
                                  {
                                    memcpy_0(j, v562[5], *((unsigned int *)v562 + 8));
                                    v563 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v562 + 8), &j);
                                    if ( v563 >= 0 )
                                    {
                                      v471 = v807;
                                      v776 = v570;
                                      v570 = v486;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v570 )
                          {
                            v573 = GetProcessHeap();
                            HeapFree(v573, 0, v570);
                          }
                        }
                        else
                        {
                          v563 = -1073741801;
                        }
                      }
                      v483 = v563 | 0x10000000;
                      if ( v483 < 0 )
                        goto LABEL_954;
                      v574 = (int)v486;
                      v888 = v486;
                      v849 = (int)v486;
                      v848 = (int)v486;
                      v889 = v486;
                      v808 = 8;
                      v575 = RtlUIntAdd(8u, v760, &v808);
                      v483 = v575 | 0x10000000;
                      if ( v575 >= 0 )
                      {
                        v577 = (v808 + 7) & 0xFFFFFFF8;
                        if ( v577 >= v808 )
                        {
                          v818 = (v808 + 7) & 0xFFFFFFF8;
                          v578 = RtlUIntAdd(v577, v576, &v818);
                          v579 = v820;
                          v483 = v578;
                          if ( v578 >= 0 )
                            v579 = v818;
                          v820 = v579;
                        }
                        else
                        {
                          v483 = -1073741675;
                        }
                        if ( v483 < 0 )
                          goto LABEL_954;
                        if ( *((void **)&v775 + 1) == v486 || (unsigned int)v775 <= 1 )
                          goto LABEL_768;
                        v580 = (unsigned int *)*((_QWORD *)&v775 + 1);
                        j = (void *)*((_QWORD *)&v775 + 1);
                        while ( 1 )
                        {
                          v581 = *v580;
                          v483 = RtlULongLongAdd((unsigned __int64)v580, 4LL, &j);
                          if ( v483 < 0 )
                            break;
                          v483 = RtlULongLongAdd((unsigned __int64)j, v581, &j);
                          if ( v483 < 0 )
                            break;
                          v580 = (unsigned int *)j;
                          if ( v582 != -1 )
                          {
                            v483 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            if ( v483 >= 0 )
                            {
                              v584 = j;
                              v848 = v583;
                              if ( !v583 )
                                v584 = v486;
                              v888 = v584;
                            }
                            break;
                          }
                        }
                        if ( v483 < 0 )
                          goto LABEL_954;
                        if ( (unsigned int)v775 <= 2 )
                        {
LABEL_768:
                          v483 = -1073741811;
                        }
                        else
                        {
                          v585 = (unsigned int *)*((_QWORD *)&v775 + 1);
                          j = (void *)*((_QWORD *)&v775 + 1);
                          while ( 1 )
                          {
                            v586 = *v585;
                            v483 = RtlULongLongAdd((unsigned __int64)v585, 4LL, &j);
                            if ( v483 < 0 )
                              break;
                            v483 = RtlULongLongAdd((unsigned __int64)j, v586, &j);
                            if ( v483 < 0 )
                              break;
                            v585 = (unsigned int *)j;
                            if ( (unsigned int)(v588 + 1) >= 2 )
                            {
                              v483 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                              if ( v483 >= 0 )
                              {
                                v590 = j;
                                v574 = v589;
                                if ( !v589 )
                                  v590 = v486;
                                v849 = v589;
                                v889 = v590;
                              }
                              break;
                            }
                          }
                          if ( v483 < 0 )
                            goto LABEL_954;
                          LODWORD(dwBytes) = 4;
                          v483 = RtlUIntAdd(4u, v587, &dwBytes);
                          if ( v483 < 0
                            || (v483 = RtlUIntAdd(dwBytes, v591, &dwBytes), v483 < 0)
                            || (v483 = RtlUIntAdd(dwBytes, v592, &dwBytes), v483 < 0)
                            || (v483 = RtlUIntAdd(dwBytes, 4, &dwBytes), v483 < 0) )
                          {
                            v593 = v821;
                          }
                          else
                          {
                            v483 = RtlUIntAdd(dwBytes, v574, &dwBytes);
                            v593 = v821;
                            if ( v483 >= 0 )
                              v593 = dwBytes;
                            v821 = v593;
                          }
                          if ( v483 < 0 )
                            goto LABEL_954;
                          if ( v593 > 0x400000 )
                          {
                            v483 = -2147418113;
LABEL_954:
                            v715 = (void *)v764;
                            v2 = 0LL;
                            if ( v764 )
                            {
                              v716 = GetProcessHeap();
                              HeapFree(v716, 0, v715);
                            }
                            v717 = v828;
                            if ( v828 )
                            {
                              v718 = (void *)*((_QWORD *)v828 + 1);
                              if ( v718 )
                              {
                                v719 = GetProcessHeap();
                                HeapFree(v719, 0, v718);
                                v717[1] = 0LL;
                              }
                              v720 = (void *)v717[3];
                              if ( v720 )
                              {
                                v721 = GetProcessHeap();
                                HeapFree(v721, 0, v720);
                                v717[3] = 0LL;
                              }
                              v722 = (void *)v717[5];
                              if ( v722 )
                              {
                                v723 = GetProcessHeap();
                                HeapFree(v723, 0, v722);
                                v717[5] = 0LL;
                              }
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v717);
                              v828 = 0LL;
                            }
                            v725 = v776;
                            if ( v776 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                            }
                            v727 = v789;
                            if ( v789 )
                            {
                              v728 = GetProcessHeap();
                              HeapFree(v728, 0, v727);
                            }
                            v729 = v803;
                            if ( v803 )
                            {
                              v730 = (void *)*((_QWORD *)v803 + 1);
                              if ( v730 )
                              {
                                v731 = GetProcessHeap();
                                HeapFree(v731, 0, v730);
                                v729[1] = 0LL;
                              }
                              v732 = (void *)v729[3];
                              if ( v732 )
                              {
                                v733 = GetProcessHeap();
                                HeapFree(v733, 0, v732);
                                v729[3] = 0LL;
                              }
                              v734 = (void *)v729[5];
                              if ( v734 )
                              {
                                v735 = GetProcessHeap();
                                HeapFree(v735, 0, v734);
                                v729[5] = 0LL;
                              }
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v729);
                            }
                            v737 = v794;
                            if ( v794 )
                            {
                              v738 = GetProcessHeap();
                              HeapFree(v738, 0, v737);
                            }
                            if ( v483 >= 0 )
                            {
                              if ( (_DWORD)v812 )
                              {
                                v739 = (unsigned int *)*((_QWORD *)&v812 + 1);
                                if ( *((_QWORD *)&v812 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v812 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v812 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v743 = (int *)pcchLength;
                                    v865 = v741;
                                    if ( !v741 )
                                      v743 = 0LL;
                                    v903 = v743;
                                    if ( v741 == (_DWORD)v742 )
                                    {
                                      v796 = *v743;
                                      if ( v796 >= 0 && v740 > 1 )
                                      {
                                        for ( j = v739;
                                              (int)RtlULongLongAdd((unsigned __int64)v739, v742, &j) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)j, *v739, &j) >= 0;
                                              v739 = (unsigned int *)j )
                                        {
                                          if ( v744 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)j, v742, &j) >= 0 )
                                            {
                                              v746 = j;
                                              v891 = v745;
                                              if ( !v745 )
                                                v746 = 0LL;
                                              v902 = v746;
                                              if ( v745 == 8 )
                                                v904 = *v746;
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
                            v78 = v761;
                            v79 = v763;
                            goto LABEL_1000;
                          }
                          v779 = v593;
                        }
                      }
                      if ( v483 < 0 )
                        goto LABEL_954;
                      v594 = v779;
                      v595 = (int)v486;
                      v596 = GetProcessHeap();
                      v597 = (unsigned int *)HeapAlloc(v596, 8u, v594);
                      if ( v597 )
                      {
                        v472 = v597;
                        v789 = v597;
                      }
                      else
                      {
                        v595 = -1073741801;
                      }
                      v483 = v595 | 0x10000000;
                      if ( v483 < 0 )
                        goto LABEL_954;
                      if ( !v776 || !v472 )
                      {
                        v483 = -2147024809;
                        goto LABEL_954;
                      }
                      v895[0] = v776;
                      v897 = v779;
                      v896 = v471;
                      v895[1] = v472;
                      v898 = (int)v486;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v601 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v895);
                        v599 = v779;
                        v483 = v601 | 0x10000000;
                        if ( v601 >= 0 )
                          v599 = v897;
                        v779 = v599;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v483 = LastError;
                        if ( LastError > 0 )
                          v483 = (unsigned __int16)LastError | 0x80070000;
                        if ( v483 >= 0 )
                          v483 = -2147467259;
                        v599 = v779;
                      }
                      if ( v483 == -805306333 )
                      {
                        v483 = -2147024774;
                        goto LABEL_954;
                      }
                      if ( v483 < 0 )
                        goto LABEL_954;
                      v602 = v486;
                      if ( v599 < 4 )
                        goto LABEL_823;
                      v604 = *v472;
                      v605 = v472 + 1;
                      if ( v472 + 1 < v472 )
                        goto LABEL_877;
                      if ( v599 - 4 >= (unsigned int)v604 )
                      {
                        v606 = (unsigned int *)((char *)v605 + v604);
                        pcchLength = (size_t)v605 + v604;
                        if ( (unsigned int *)((char *)v605 + v604) < v605 || (unsigned int)v604 >= 0xFFFFFFFC )
                          goto LABEL_877;
                        if ( v599 - ((_DWORD)v604 + 4) >= 4 )
                        {
                          v607 = *v606;
                          v608 = v606 + 1;
                          if ( v606 + 1 < v606 )
                            goto LABEL_877;
                          v609 = v604 + 8;
                          if ( (int)v604 + 8 < (unsigned int)(v604 + 4) )
                            goto LABEL_877;
                          if ( v599 - v609 >= (unsigned int)v607 )
                          {
                            v610 = (unsigned int *)((char *)v608 + v607);
                            if ( (unsigned int *)((char *)v608 + v607) < v608 )
                              goto LABEL_877;
                            v611 = v607 + v609;
                            if ( (unsigned int)v607 + v609 < v609 )
                              goto LABEL_877;
                            if ( v599 - v611 >= 4 )
                            {
                              v612 = *v610;
                              j = v610 + 1;
                              if ( v610 + 1 >= v610 )
                              {
                                v613 = v611 + 4;
                                if ( v611 + 4 >= v611 )
                                {
                                  if ( v599 - v613 < (unsigned int)v612 )
                                  {
LABEL_838:
                                    v603 = -1073741762;
                                    v486 = 0LL;
                                    goto LABEL_878;
                                  }
                                  if ( (unsigned int)v612 + v613 >= v613 )
                                  {
                                    if ( v599 != (_DWORD)v612 + v613
                                      || (unsigned int)(v604 + v612 + v607) + 12LL != v599 )
                                    {
                                      goto LABEL_838;
                                    }
                                    v614 = GetProcessHeap();
                                    v615 = HeapAlloc(v614, 8u, 0x30uLL);
                                    if ( !v615 )
                                    {
                                      v603 = -1073741801;
                                      v486 = 0LL;
LABEL_866:
                                      if ( v603 >= 0 )
                                      {
                                        v803 = v602;
                                        v602 = v486;
                                      }
                                      if ( v602 )
                                      {
                                        v630 = (void *)v602[1];
                                        if ( v630 )
                                        {
                                          v631 = GetProcessHeap();
                                          HeapFree(v631, 0, v630);
                                          v602[1] = v486;
                                        }
                                        v632 = (void *)v602[3];
                                        if ( v632 )
                                        {
                                          v633 = GetProcessHeap();
                                          HeapFree(v633, 0, v632);
                                          v602[3] = v486;
                                        }
                                        v634 = (void *)v602[5];
                                        if ( v634 )
                                        {
                                          v635 = GetProcessHeap();
                                          HeapFree(v635, 0, v634);
                                          v602[5] = v486;
                                        }
                                        v636 = GetProcessHeap();
                                        HeapFree(v636, 0, v602);
                                      }
LABEL_878:
                                      v483 = v603 | 0x10000000;
                                      if ( v483 < 0 )
                                        goto LABEL_954;
                                      v637 = (DirectUI *)v486;
                                      v811 = (DirectUI *)v486;
                                      v638 = (int)v486;
                                      v859 = (unsigned __int64)v486;
                                      LODWORD(v760) = (_DWORD)v486;
                                      if ( !v803
                                        || (v639 = (unsigned __int8 *)*((_QWORD *)v803 + 1), (j = v639) == 0LL)
                                        || *(_DWORD *)v803 == (_DWORD)v486 )
                                      {
                                        v638 = -1073741811;
                                        goto LABEL_919;
                                      }
                                      v640 = *(unsigned int *)v803;
                                      LODWORD(v781) = (_DWORD)v486;
                                      if ( v640 )
                                      {
                                        v641 = v640 - 8;
                                        v791 = (void *)v641;
                                        v642 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v641);
                                        pcchLength = (size_t)v642;
                                        v644 = v642;
                                        if ( v642 )
                                        {
                                          v772 = 0;
                                          v771 = 0;
                                          LOBYTE(v643) = 0;
                                          v645 = v639;
                                          v646 = v642;
                                          v647 = 0;
                                          v648 = v641 & 7;
                                          if ( (v641 & 7) != 0 )
                                          {
                                            v809 = 0;
                                            v767 = -1;
                                            v649 = 0;
                                            v650 = 0;
                                            v651 = 56;
                                            do
                                            {
                                              v652 = *v645;
                                              if ( v650 >= 4 )
                                                v649 |= v652 << v651;
                                              else
                                                v647 |= v652 << (v651 - 32);
                                              ++v645;
                                              ++v650;
                                              v651 -= 8;
                                            }
                                            while ( v650 < v648 );
                                            v809 = v649;
                                            v653 = v649 ^ 0x699A899C;
                                            v654 = v647 ^ 0x92F65A5;
                                            v767 = v653;
                                            v771 = v647 ^ 0x92F65A5;
                                            v655 = 0;
                                            if ( (v641 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v655 >= 4 )
                                                {
                                                  v653 = __ROL4__(v653, 8);
                                                  *(_BYTE *)v646 = v653;
                                                }
                                                else
                                                {
                                                  v654 = __ROL4__(v654, 8);
                                                  *(_BYTE *)v646 = v654;
                                                }
                                                v646 = (DirectUI *)((char *)v646 + 1);
                                                ++v655;
                                              }
                                              while ( v655 < v648 );
                                              v654 = v771;
                                              v653 = v767;
                                            }
                                            v656 = v648 - 4;
                                            if ( v648 - 4 <= 0 )
                                            {
                                              v767 = 0;
                                              v657 = 0;
                                              if ( v656 < 0 )
                                              {
                                                v654 = v654 >> (-8 * v656) << (-8 * v656);
                                                v771 = v654;
                                              }
                                            }
                                            else
                                            {
                                              v657 = v653 >> (8 * (4 - v656)) << (8 * (4 - v656));
                                              v767 = v657;
                                            }
                                          }
                                          else
                                          {
                                            v657 = 0;
                                            v767 = 0;
                                            v654 = 0;
                                          }
                                          v658 = v641 >> 3;
                                          if ( v641 >> 3 )
                                          {
                                            v659 = v809;
                                            v660 = (char *)v646 + 7;
                                            v661 = v645 + 2;
                                            v662 = v658;
                                            do
                                            {
                                              v663 = *(v661 - 1) | (*(v661 - 2) << 8);
                                              v664 = v661[2] << 8;
                                              v665 = *v661;
                                              v661 += 8;
                                              v666 = *(v661 - 7) | ((v665 | (v663 << 8)) << 8);
                                              v667 = v666 ^ v654;
                                              v668 = *(v661 - 3) | ((*(v661 - 4) | ((*(v661 - 5) | v664) << 8)) << 8);
                                              v669 = v667 ^ v668 ^ v657 ^ 0xAC987321;
                                              v670 = (__ROL4__(v669, 10) + 4991 * __ROL4__(v669 + 1419157410, 5)) ^ v667;
                                              v671 = (43881 * __ROR4__(v670 + 133239679, 9) - __ROL4__(v670, 2)) ^ v669;
                                              v672 = (24670 * (v671 - 4991) - (v671 >> 13)) ^ v670;
                                              v673 = (2033 * __ROL4__(v672 ^ 0xAB69, 6) - __ROL4__(v672, 2)) ^ v671;
                                              v674 = (133239679 - (v673 ^ 0xAB69605E)) ^ v672;
                                              v675 = (43881 * (v674 ^ 0x137F)) ^ __ROR4__(v674, 6) ^ v673;
                                              v676 = (__ROL4__(v675, 2) + 24670 * __ROR4__(v675 + 133239679, 15)) ^ v674;
                                              v677 = (2033 * __ROR4__(v676 + 1419157410, 14) - __ROL4__(v676, 8)) ^ v675;
                                              v678 = __ROR4__(v677, 10) ^ (4991 * __ROR4__(v677 ^ 0xAB69605E, 12)) ^ v676;
                                              v679 = (v678 >> 10) ^ (43881 * (v678 ^ 0x7F1)) ^ v677;
                                              v680 = (2033 * (__ROR4__(~v679, 5) + 24670)) ^ v678;
                                              v681 = v679 ^ (v680 - 2033) ^ 0xAB69605E;
                                              v682 = ((v681 >> 2) + 4991
                                                                  * __ROL4__(v679 ^ (v680 - 2033) ^ 0xAB6967AF, 2)) ^ v680;
                                              v683 = (__ROL4__(v682, 7) + 43881 * __ROR4__(v682 - 133239679, 6)) ^ v681;
                                              v684 = (24670 * (v683 ^ 0x137F) + __ROR4__(v683, 9)) ^ v682;
                                              v685 = (__ROL4__(v684, 7) + 2033 * __ROL4__(v684 ^ 0xAB69, 5)) ^ v683;
                                              v686 = v684 ^ v685 ^ 0xAC987321;
                                              v687 = (4991 * (__ROR4__(v686, 3) - 43881)) ^ v685;
                                              v688 = (24670 * __ROR4__(v687 - 133239679, 1) - __ROR4__(v687, 6)) ^ v686;
                                              v689 = (__ROL4__(v688, 14) + 2033 * __ROL4__(v688 - 1419157410, 3)) ^ v687;
                                              v690 = (4991 * __ROL4__(v689 - 1419157410, 15) - __ROR4__(v689, 14)) ^ v688;
                                              v691 = (v690 >> 3) ^ (43881 * (v690 ^ 0x605E)) ^ v689;
                                              v767 = v659 ^ v691;
                                              v659 = v668;
                                              v692 = v647 ^ v690 ^ __ROL4__(v691, 2) ^ (24670
                                                                                      * __ROL4__(v691 ^ 0x7F1137F, 4));
                                              v647 = v666;
                                              v771 = v692;
                                              *(v660 - 4) = v692;
                                              v771 = __ROR4__(v771, 8);
                                              *v660 = v767;
                                              v660 += 8;
                                              v767 = __ROR4__(v767, 8);
                                              *(v660 - 13) = v771;
                                              v771 = __ROR4__(v771, 8);
                                              *(v660 - 9) = v767;
                                              v767 = __ROR4__(v767, 8);
                                              *(v660 - 14) = v771;
                                              v771 = __ROR4__(v771, 8);
                                              *(v660 - 10) = v767;
                                              v767 = __ROR4__(v767, 8);
                                              *(v660 - 15) = v771;
                                              *(v660 - 11) = v767;
                                              v654 = __ROR4__(v771, 8);
                                              v657 = __ROR4__(v767, 8);
                                              v771 = v654;
                                              v767 = v657;
                                              --v662;
                                            }
                                            while ( v662 );
                                            v643 = v772;
                                            v638 = v760;
                                            v644 = (DirectUI *)pcchLength;
                                            v641 = (unsigned __int64)v791;
                                          }
                                          for ( k = 0LL; k < v641; ++k )
                                            LOBYTE(v643) = *((_BYTE *)v644 + k) ^ v643;
                                          if ( (unsigned __int8)v643 == *(_QWORD *)((char *)j + v641) )
                                          {
                                            v694 = (int)v781;
                                            v637 = v644;
                                            v811 = v644;
                                            v644 = 0LL;
                                            v859 = v641;
                                          }
                                          else
                                          {
                                            v637 = v811;
                                            v694 = -1073425151;
                                          }
                                          if ( v644 )
                                          {
                                            DirectUI::HFree(v644, (void *)v643);
                                            v637 = v811;
                                          }
                                          v486 = 0LL;
                                          if ( v694 >= 0 )
                                          {
                                            v794 = v637;
                                            v637 = 0LL;
                                            v811 = 0LL;
                                            v787 = v859;
                                            goto LABEL_917;
                                          }
                                        }
                                        else
                                        {
                                          v637 = v811;
                                          v486 = 0LL;
                                        }
                                      }
                                      v638 = -1073741823;
LABEL_917:
                                      if ( v637 )
                                      {
                                        v695 = GetProcessHeap();
                                        HeapFree(v695, 0, v637);
                                        v811 = (DirectUI *)v486;
                                      }
LABEL_919:
                                      v483 = v638 | 0x10000000;
                                      if ( v483 < 0 )
                                        goto LABEL_954;
                                      LODWORD(dwBytes) = (_DWORD)v486;
                                      j = v794;
                                      if ( v787 >= 4 )
                                      {
                                        LODWORD(v781) = *(_DWORD *)v794;
                                        v697 = RtlULongLongAdd((unsigned __int64)v794, 4LL, &j);
                                        if ( v697 < 0 )
                                          goto LABEL_953;
                                        v697 = RtlUIntAdd(0, v696, &dwBytes);
                                        if ( v697 < 0 )
                                          goto LABEL_953;
                                        if ( v787 - (unsigned int)dwBytes >= v699 )
                                        {
                                          v700 = *(unsigned int *)j;
                                          v697 = RtlULongLongAdd((unsigned __int64)j, v698, &j);
                                          if ( v697 < 0 )
                                            goto LABEL_953;
                                          v697 = RtlUIntAdd(dwBytes, v701, &dwBytes);
                                          if ( v697 < 0 )
                                            goto LABEL_953;
                                          if ( v787 - (unsigned int)dwBytes >= (unsigned int)v700 )
                                          {
                                            v697 = RtlUIntAdd(dwBytes, v700, &dwBytes);
                                            if ( v697 < 0 )
                                              goto LABEL_953;
                                            v704 = j;
                                            if ( (unsigned __int64)v787 + v702 >= (unsigned __int64)j + v700
                                              && v702 + v787 - v700 - (unsigned __int64)j < 8 )
                                            {
                                              v705 = v703;
                                              v697 = v703;
                                              v706 = v703;
                                              if ( !j )
                                                goto LABEL_942;
                                              v697 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v700, &v782);
                                              if ( v697 < 0 )
                                                goto LABEL_950;
                                              v708 = v782;
                                              if ( (unsigned __int64)v704 < v782 )
                                              {
                                                do
                                                {
                                                  v697 = RtlULongLongAdd(v707, 4LL, &v782);
                                                  if ( v697 < 0 )
                                                    goto LABEL_953;
                                                  if ( v782 > v710 )
                                                    goto LABEL_945;
                                                  v711 = RtlUIntAdd(4u, *v709, &v760);
                                                  v697 = v711;
                                                  if ( v711 >= 0 )
                                                    v713 = v760;
                                                  v850 = v713;
                                                  if ( v711 < 0 )
                                                    goto LABEL_953;
                                                  v697 = RtlULongLongAdd(v712, v713, &pcchLength);
                                                  if ( v697 < 0 )
                                                    goto LABEL_953;
                                                  v707 = pcchLength;
                                                  if ( pcchLength > v708 )
                                                    goto LABEL_945;
                                                  ++v706;
                                                }
                                                while ( pcchLength < v708 );
                                              }
                                              if ( v707 == v708 )
                                              {
LABEL_942:
                                                if ( (_DWORD)v700 )
                                                {
                                                  v714 = GetProcessHeap();
                                                  v705 = (unsigned __int64)HeapAlloc(v714, 8u, v700);
                                                  if ( !v705 )
                                                  {
                                                    v697 = -1073741801;
                                                    goto LABEL_950;
                                                  }
                                                  v697 = 0;
                                                }
                                                if ( v704 )
                                                  memcpy_0((void *)v705, v704, v700);
                                                *((_QWORD *)&v812 + 1) = v705;
                                                *(_QWORD *)&v812 = __PAIR64__(v700, v706);
LABEL_950:
                                                if ( v697 < 0 || (_DWORD)v781 == (_DWORD)v812 )
                                                  goto LABEL_953;
                                                goto LABEL_952;
                                              }
LABEL_945:
                                              v697 = -1073741811;
LABEL_953:
                                              v483 = v697 | 0x10000000;
                                              goto LABEL_954;
                                            }
                                          }
                                        }
                                      }
LABEL_952:
                                      v697 = -1073741762;
                                      goto LABEL_953;
                                    }
                                    v603 = 0;
                                    if ( v789 == (LPVOID)-4LL )
                                    {
                                      *(_DWORD *)v615 = 0;
                                      v615[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v615 = v604;
                                      v616 = GetProcessHeap();
                                      v617 = HeapAlloc(v616, 8u, v604);
                                      if ( !v617 )
                                      {
LABEL_846:
                                        v603 = -1073741801;
                                        v486 = 0LL;
                                        goto LABEL_858;
                                      }
                                      v615[1] = v617;
                                      memcpy_0(v617, (char *)v789 + 4, v604);
                                    }
                                    v618 = (const void *)(pcchLength + 4);
                                    if ( pcchLength == -4LL )
                                    {
                                      *((_DWORD *)v615 + 4) = 0;
                                      v615[3] = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v615 + 4) = v607;
                                      v619 = GetProcessHeap();
                                      v620 = HeapAlloc(v619, 8u, v607);
                                      if ( !v620 )
                                        goto LABEL_846;
                                      v615[3] = v620;
                                      v603 = 0;
                                      memcpy_0(v620, v618, v607);
                                    }
                                    v621 = j;
                                    if ( j )
                                    {
                                      *((_DWORD *)v615 + 8) = v612;
                                      v622 = GetProcessHeap();
                                      v623 = HeapAlloc(v622, 8u, v612);
                                      if ( !v623 )
                                        goto LABEL_846;
                                      v615[5] = v623;
                                      v603 = 0;
                                      memcpy_0(v623, v621, v612);
                                      v486 = 0LL;
                                    }
                                    else
                                    {
                                      v486 = 0LL;
                                      *((_DWORD *)v615 + 8) = 0;
                                      v615[5] = 0LL;
                                    }
                                    v602 = v615;
                                    v615 = 0LL;
LABEL_858:
                                    if ( v615 )
                                    {
                                      v624 = (void *)v615[1];
                                      if ( v624 )
                                      {
                                        v625 = GetProcessHeap();
                                        HeapFree(v625, 0, v624);
                                        v615[1] = 0LL;
                                      }
                                      v626 = (void *)v615[3];
                                      if ( v626 )
                                      {
                                        v627 = GetProcessHeap();
                                        HeapFree(v627, 0, v626);
                                        v615[3] = 0LL;
                                      }
                                      v486 = (void *)v615[5];
                                      if ( v486 )
                                      {
                                        v628 = GetProcessHeap();
                                        HeapFree(v628, 0, v486);
                                        v486 = 0LL;
                                        v615[5] = 0LL;
                                      }
                                      v629 = GetProcessHeap();
                                      HeapFree(v629, 0, v615);
                                    }
                                    goto LABEL_866;
                                  }
                                }
                              }
                              v486 = 0LL;
LABEL_877:
                              v603 = -1073741675;
                              goto LABEL_878;
                            }
                          }
                        }
                      }
LABEL_823:
                      v603 = -1073741762;
                      goto LABEL_878;
                    }
                  }
                }
                goto LABEL_998;
              }
            }
            goto LABEL_998;
          }
          v460 = (int *)*((_QWORD *)&v775 + 1);
          v776 = (LPVOID)*((_QWORD *)&v775 + 1);
          if ( (unsigned int)v775 > (unsigned int)v100 )
          {
            while ( (int)RtlUIntAdd(4u, *v460, &v760) >= 0 )
            {
              v846 = v760;
              if ( (int)RtlULongLongAdd(v461, (unsigned int)v760, &v776) < 0 )
                break;
              v460 = (int *)v776;
              if ( v462 + 1 >= (unsigned int)v775 )
                goto LABEL_662;
            }
            goto LABEL_998;
          }
LABEL_662:
          v463 = RtlULongLongAdd((unsigned __int64)v460, 4LL, &v783);
          if ( v463 >= 0 && (unsigned __int64)(v464 + 3) <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          {
            v465 = v783;
            *v464 = 8;
            *v465 = v857;
            LODWORD(v775) = v775 + 1;
            goto LABEL_666;
          }
LABEL_998:
          v78 = v82;
LABEL_999:
          v2 = 0LL;
LABEL_1000:
          *(_QWORD *)&v775 = 0LL;
          v747 = (void *)*((_QWORD *)&v775 + 1);
          if ( *((_QWORD *)&v775 + 1) )
          {
            v748 = GetProcessHeap();
            HeapFree(v748, 0, v747);
            *((_QWORD *)&v775 + 1) = 0LL;
          }
          *(_QWORD *)&v812 = 0LL;
          v749 = (void *)*((_QWORD *)&v812 + 1);
          if ( *((_QWORD *)&v812 + 1) )
          {
            v750 = GetProcessHeap();
            HeapFree(v750, 0, v749);
            *((_QWORD *)&v812 + 1) = 0LL;
          }
          if ( v78 )
          {
            v751 = GetProcessHeap();
            HeapFree(v751, 0, v78);
          }
          if ( v79 )
          {
            v752 = GetProcessHeap();
            HeapFree(v752, 0, v79);
          }
          goto LABEL_1008;
        }
        v454 = (int *)*((_QWORD *)&v775 + 1);
        v776 = (LPVOID)*((_QWORD *)&v775 + 1);
        if ( (unsigned int)v775 > (unsigned int)v100 )
        {
          while ( (int)RtlUIntAdd(4u, *v454, &v760) >= 0 )
          {
            v845 = v760;
            if ( (int)RtlULongLongAdd(v455, (unsigned int)v760, &v776) < 0 )
              break;
            v454 = (int *)v776;
            if ( v456 + 1 >= (unsigned int)v775 )
              goto LABEL_648;
          }
          goto LABEL_998;
        }
LABEL_648:
        v457 = RtlULongLongAdd((unsigned __int64)v454, 4LL, &v783);
        if ( v457 < 0 || (unsigned __int64)v458 + v87 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          goto LABEL_998;
        v459 = v783;
        *v458 = v87;
        memcpy_0(v459, v86, v87);
        LODWORD(v775) = v775 + 1;
        v100 = 0LL;
      }
      else
      {
        v457 = -1073741811;
      }
      if ( v457 < 0 )
        goto LABEL_998;
      goto LABEL_653;
    }
    memcpy_0(v9, Src, Size);
    v10 = (unsigned int)Size;
    v6 = v2;
    v761 = v2;
    v894 = &unk_1806BB090;
    v862 = 8LL;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
    {
LABEL_5:
      v2 = 0LL;
      goto LABEL_82;
    }
    memcpy_0(v12, v894, v862);
    v14 = v862;
    v7 = v13;
    j = v13;
    v854 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = RtlUIntAdd(4u, 4, &v760);
    v16 = v780;
    v5 = v15;
    if ( v15 >= 0 )
      v16 = v760;
    v780 = v16;
    if ( v15 < 0 )
      goto LABEL_24;
    v17 = RtlUIntAdd(0, v16, &dwBytes);
    v5 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_24;
    v19 = RtlUIntAdd(v18, v10, &v760);
    v5 = v19;
    if ( v19 >= 0 )
      v20 = v760;
    v780 = v20;
    if ( v19 < 0 )
      goto LABEL_24;
    v21 = RtlUIntAdd(dwBytes, v20, &dwBytes);
    v5 = v23 | v21;
    if ( (v23 | v21) < 0 )
      goto LABEL_24;
    v24 = RtlUIntAdd(v22, v14, &v760);
    v5 = v24;
    if ( v24 >= 0 )
      v25 = v760;
    v780 = v25;
    if ( v24 < 0 )
      goto LABEL_24;
    v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
    v5 = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_24;
    v29 = RtlUIntAdd(v27, v27 + 4, &v760);
    v5 = v29;
    if ( v29 >= 0 )
      v30 = v760;
    v780 = v30;
    if ( v29 < 0 || (v31 = RtlUIntAdd(dwBytes, v30, &dwBytes), v5 = v33 | v31, (v33 | v31) < 0) )
    {
LABEL_24:
      v6 = v2;
      goto LABEL_5;
    }
    if ( StringCchLengthW(L"BuildFlighting-ControlBuildFlighting", v32, &pcchLength) < 0 )
    {
      v5 = -1073741762;
      goto LABEL_24;
    }
    v35 = RtlUIntAdd(v34, 2 * ((int)pcchLength + 1), &v760);
    v5 = v35;
    if ( v35 >= 0 )
      v36 = v760;
    v780 = v36;
    if ( v35 < 0 )
      goto LABEL_24;
    v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
    v5 = v37 | 0x10000000;
    if ( v37 < 0 )
      goto LABEL_24;
    v39 = RtlUIntAdd(v38, v38, &v760);
    v5 = v39;
    if ( v39 >= 0 )
      v40 = v760;
    v780 = v40;
    if ( v39 < 0 )
      goto LABEL_24;
    v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
    v5 = v43 | v41;
    if ( (v43 | v41) < 0 )
      goto LABEL_24;
    v44 = RtlUIntAdd(v42, v42, &v760);
    v5 = v44;
    if ( v44 >= 0 )
      v45 = v760;
    v780 = v45;
    if ( v44 < 0 )
      goto LABEL_24;
    v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
    v5 = v47 | v46;
    if ( (v47 | v46) < 0 )
      goto LABEL_24;
    DWORD1(v765) = dwBytes;
    v48 = dwBytes;
    v49 = GetProcessHeap();
    v50 = HeapAlloc(v49, 8u, v48);
    if ( !v50 )
    {
      v5 = -1073741801;
      goto LABEL_24;
    }
    *((_QWORD *)&v765 + 1) = v50;
    LODWORD(v765) = 0;
    v817 = 0;
    v52 = 4;
    if ( &v817 )
    {
      v5 = RtlULongLongAdd((unsigned __int64)v50, 4LL, &v783);
      if ( v5 >= 0 )
      {
        if ( v53 + 2 > (unsigned int *)((char *)v53 + DWORD1(v765)) )
        {
LABEL_42:
          v5 = -1073741789;
          goto LABEL_24;
        }
        v54 = v783;
        *v53 = v52;
        *v54 = v817;
        LODWORD(v765) = v765 + 1;
      }
    }
    else
    {
      v5 = -1073741811;
    }
    if ( v5 < 0 )
      goto LABEL_24;
    if ( (_DWORD)v10 )
    {
      if ( !*((_QWORD *)&v765 + 1) )
      {
        v55 = RtlUIntAdd(v52, v10, &v760);
        v51 = v795;
        v2 = 0LL;
        v5 = v55;
        if ( v55 >= 0 )
          v51 = (unsigned int)v760;
        v795 = v51;
        if ( v55 >= 0 )
        {
          v5 = RtlUIntAdd(DWORD1(v765), v51, (_DWORD *)&v765 + 1);
          if ( v5 >= 0 )
          {
            LODWORD(v765) = v765 + 1;
            goto LABEL_65;
          }
        }
LABEL_64:
        if ( v5 < 0 )
          goto LABEL_81;
LABEL_65:
        if ( v14 )
        {
          if ( !*((_QWORD *)&v765 + 1) )
          {
            v63 = 4LL;
            v64 = RtlUIntAdd(4u, v14, &v760);
            v51 = v797;
            v5 = v64;
            if ( v64 >= 0 )
              v51 = (unsigned int)v760;
            v797 = v51;
            if ( v64 >= 0 )
            {
              v5 = RtlUIntAdd(DWORD1(v765), v51, (_DWORD *)&v765 + 1);
              if ( v5 >= 0 )
              {
                LODWORD(v765) = v765 + 1;
LABEL_113:
                v863 = v854;
                if ( !&v863 )
                {
                  v5 = -1073741811;
                  goto LABEL_130;
                }
                if ( !*((_QWORD *)&v765 + 1) )
                {
                  v105 = RtlUIntAdd(v63, 8, &v760);
                  v51 = v798;
                  v5 = v105;
                  if ( v105 >= 0 )
                    v51 = (unsigned int)v760;
                  v798 = v51;
                  if ( v105 >= 0 )
                  {
                    v5 = RtlUIntAdd(DWORD1(v765), v51, (_DWORD *)&v765 + 1);
                    if ( v5 >= 0 )
                    {
                      LODWORD(v765) = v765 + 1;
                      goto LABEL_131;
                    }
                  }
                  goto LABEL_130;
                }
                v106 = (int *)*((_QWORD *)&v765 + 1);
                v764 = *((_QWORD *)&v765 + 1);
                if ( (_DWORD)v765 )
                {
                  while ( 1 )
                  {
                    v107 = RtlUIntAdd(v63, *v106, &v760);
                    v5 = v107;
                    if ( v107 >= 0 )
                      v109 = v760;
                    v798 = v109;
                    if ( v107 < 0 )
                      break;
                    v5 = RtlULongLongAdd(v108, v109, &v764);
                    if ( v5 < 0 )
                      break;
                    v106 = (int *)v764;
                    if ( v110 + 1 >= (unsigned int)v765 )
                      goto LABEL_126;
                  }
LABEL_130:
                  if ( v5 >= 0 )
                  {
LABEL_131:
                    if ( StringCchLengthW(L"BuildFlighting-ControlBuildFlighting", v51, &v764) < 0 )
                    {
                      v5 = -1073741762;
                      goto LABEL_81;
                    }
                    v5 = RtlULongLongAdd(v764, 1LL, &v764);
                    if ( v5 >= 0 )
                    {
                      v113 = 2 * v764;
                      if ( L"BuildFlighting-ControlBuildFlighting" )
                      {
                        if ( !v113 )
                          goto LABEL_136;
                      }
                      else if ( v113 )
                      {
LABEL_136:
                        v5 = -1073741811;
                        goto LABEL_137;
                      }
                      if ( *((_QWORD *)&v765 + 1) )
                      {
                        v118 = 0;
                        v119 = (int *)*((_QWORD *)&v765 + 1);
                        v764 = *((_QWORD *)&v765 + 1);
                        if ( (_DWORD)v765 )
                        {
                          while ( 1 )
                          {
                            v120 = RtlUIntAdd(v63, *v119, &v760);
                            v5 = v120;
                            if ( v120 >= 0 )
                              v122 = v760;
                            v799 = v122;
                            if ( v120 < 0 )
                              break;
                            v5 = RtlULongLongAdd(v121, v122, &v764);
                            if ( v5 < 0 )
                              break;
                            v119 = (int *)v764;
                            if ( ++v118 >= (unsigned int)v765 )
                              goto LABEL_158;
                          }
                        }
                        else
                        {
LABEL_158:
                          v5 = RtlULongLongAdd((unsigned __int64)v119, v63, &v783);
                          if ( v5 >= 0 )
                          {
                            if ( (unsigned __int64)v123 + v124 + 4 <= *((_QWORD *)&v765 + 1)
                                                                    + (unsigned __int64)DWORD1(v765) )
                            {
                              v125 = v783;
                              *v123 = v124;
                              memcpy_0(v125, L"BuildFlighting-ControlBuildFlighting", (unsigned int)v124);
                              LODWORD(v765) = v765 + 1;
                            }
                            else
                            {
                              v5 = -1073741789;
                            }
                          }
                        }
                      }
                      else
                      {
                        v116 = RtlUIntAdd(v63, v113, &v760);
                        v117 = v799;
                        v5 = v116;
                        if ( v116 >= 0 )
                          v117 = v760;
                        v799 = v117;
                        if ( v116 >= 0 )
                        {
                          v5 = RtlUIntAdd(DWORD1(v765), v117, (_DWORD *)&v765 + 1);
                          if ( v5 >= 0 )
                          {
                            LODWORD(v765) = v765 + 1;
                            v5 = 0;
                          }
                        }
                      }
                    }
LABEL_137:
                    if ( v5 < 0 )
                      goto LABEL_81;
                    v825 = v805;
                    if ( &v825 )
                    {
                      if ( *((_QWORD *)&v765 + 1) )
                      {
                        v126 = (int *)*((_QWORD *)&v765 + 1);
                        v764 = *((_QWORD *)&v765 + 1);
                        if ( (_DWORD)v765 )
                        {
                          while ( 1 )
                          {
                            v127 = RtlUIntAdd(v63, *v126, &v760);
                            v5 = v127;
                            if ( v127 >= 0 )
                              v129 = v760;
                            v800 = v129;
                            if ( v127 < 0 )
                              break;
                            v5 = RtlULongLongAdd(v128, v129, &v764);
                            if ( v5 < 0 )
                              break;
                            v126 = (int *)v764;
                            if ( v130 + 1 >= (unsigned int)v765 )
                              goto LABEL_168;
                          }
                        }
                        else
                        {
LABEL_168:
                          v5 = RtlULongLongAdd((unsigned __int64)v126, v63, &v783);
                          if ( v5 >= 0 )
                          {
                            if ( (unsigned __int64)(v131 + 2) > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                              goto LABEL_170;
                            v132 = v783;
                            *v131 = v63;
                            *v132 = v825;
                            LODWORD(v765) = v765 + 1;
                          }
                        }
                      }
                      else
                      {
                        v114 = RtlUIntAdd(v63, v63, &v760);
                        v115 = v800;
                        v5 = v114;
                        if ( v114 >= 0 )
                          v115 = v760;
                        v800 = v115;
                        if ( v114 >= 0 )
                        {
                          v5 = RtlUIntAdd(DWORD1(v765), v115, (_DWORD *)&v765 + 1);
                          if ( v5 >= 0 )
                          {
                            LODWORD(v765) = v765 + 1;
LABEL_174:
                            v819 = v63;
                            if ( !&v819 )
                            {
                              v5 = -1073741811;
                              goto LABEL_191;
                            }
                            if ( !*((_QWORD *)&v765 + 1) )
                            {
                              v133 = RtlUIntAdd(v63, v63, &v760);
                              v134 = v801;
                              v5 = v133;
                              if ( v133 >= 0 )
                                v134 = v760;
                              v801 = v134;
                              if ( v133 >= 0 )
                              {
                                v5 = RtlUIntAdd(DWORD1(v765), v134, (_DWORD *)&v765 + 1);
                                if ( v5 >= 0 )
                                {
                                  LODWORD(v765) = v765 + 1;
                                  goto LABEL_192;
                                }
                              }
LABEL_191:
                              if ( v5 < 0 )
                                goto LABEL_81;
LABEL_192:
                              v142 = RtlUIntAdd(v63, v63, &v760);
                              v144 = v784;
                              v5 = v142;
                              if ( v142 >= 0 )
                                v144 = v760;
                              v784 = v144;
                              if ( v142 < 0 )
                                goto LABEL_217;
                              LODWORD(dwBytes) = v144;
                              v145 = RtlUIntAdd(v143, 8, &v760);
                              v147 = v146;
                              v5 = v145;
                              if ( v145 >= 0 )
                                v147 = v760;
                              v784 = v147;
                              if ( v145 < 0 )
                                goto LABEL_217;
                              v5 = RtlUIntAdd(v146, v147, &dwBytes);
                              if ( v5 < 0 )
                                goto LABEL_217;
                              v148 = RtlUIntAdd(v63, v63, &v760);
                              v5 = v148;
                              if ( v148 >= 0 )
                                v149 = v760;
                              v784 = v149;
                              if ( v148 < 0 )
                                goto LABEL_217;
                              v5 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                              if ( v5 < 0 )
                                goto LABEL_217;
                              v150 = RtlUIntAdd(v63, v63, &v760);
                              v5 = v150;
                              if ( v150 >= 0 )
                                v151 = v760;
                              v784 = v151;
                              if ( v150 < 0 )
                                goto LABEL_217;
                              v5 = RtlUIntAdd(dwBytes, v151, &dwBytes);
                              if ( v5 < 0 )
                                goto LABEL_217;
                              v152 = RtlUIntAdd(v63, v63, &v760);
                              v5 = v152;
                              if ( v152 >= 0 )
                                v153 = v760;
                              v784 = v153;
                              if ( v152 < 0 )
                                goto LABEL_217;
                              v5 = RtlUIntAdd(dwBytes, v153, &dwBytes);
                              if ( v5 < 0 )
                                goto LABEL_217;
                              v154 = RtlUIntAdd(v63, v63, &v760);
                              v5 = v154;
                              if ( v154 >= 0 )
                                v155 = v760;
                              v784 = v155;
                              if ( v154 < 0 )
                              {
LABEL_217:
                                v156 = v792;
                              }
                              else
                              {
                                v5 = RtlUIntAdd(dwBytes, v155, &dwBytes);
                                v156 = v792;
                                if ( v5 >= 0 )
                                  v156 = dwBytes;
                              }
                              LODWORD(v781) = v156;
                              if ( v5 < 0 )
                                goto LABEL_81;
                              pcchLength = 0LL;
                              v157 = 0LL;
                              v789 = 0LL;
                              v778 = 0;
                              v158 = 0LL;
                              v803 = 0LL;
                              v159 = 0;
                              v776 = 0LL;
                              v788 = 0;
                              v827 = 0LL;
                              v794 = 0LL;
                              LODWORD(dwBytes) = 0;
                              v851 = __rdtsc();
                              v785 = 8;
                              v160 = RtlUIntAdd(8u, SDWORD1(v765), &v785);
                              if ( v160 >= 0 )
                              {
                                v161 = (v785 + 7) & 0xFFFFFFF8;
                                if ( v161 >= v785 )
                                {
                                  v785 = (v785 + 7) & 0xFFFFFFF8;
                                  v162 = v161;
                                  v163 = GetProcessHeap();
                                  v164 = (char *)HeapAlloc(v163, 8u, v162);
                                  v165 = v164;
                                  if ( v164 )
                                  {
                                    v764 = (size_t)v164;
                                    *(_DWORD *)v164 = v765;
                                    v160 = RtlULongLongAdd((unsigned __int64)v164, 4LL, &v764);
                                    if ( v160 >= 0 )
                                    {
                                      v167 = v764;
                                      *(_DWORD *)v764 = DWORD1(v765);
                                      v160 = RtlULongLongAdd(v167, v166, &v764);
                                      if ( v160 >= 0 )
                                      {
                                        *(_QWORD *)&v165[v785 - 8] = v851;
                                        memcpy_0((void *)v764, *((const void **)&v765 + 1), DWORD1(v765));
                                        v159 = v785;
                                        v158 = (unsigned __int8 *)v165;
                                        pcchLength = (size_t)v165;
                                        v165 = 0LL;
                                      }
                                    }
                                    if ( v165 )
                                    {
                                      v168 = GetProcessHeap();
                                      HeapFree(v168, 0, v165);
                                    }
                                  }
                                  else
                                  {
                                    v160 = -1073741801;
                                  }
                                }
                                else
                                {
                                  v160 = -1073741675;
                                }
                              }
                              v5 = v160 | 0x10000000;
                              if ( v5 >= 0 )
                              {
                                v882 = 0LL;
                                v169 = 0LL;
                                v866 = 0LL;
                                v867 = 0LL;
                                v868 = 0LL;
                                v840 = 0LL;
                                v864 = 0LL;
                                v764 = 0LL;
                                if ( v158 )
                                {
                                  v171 = v159;
                                  if ( v159
                                    && (v760 = v159 + 8LL,
                                        v172 = DirectUI::HAlloc((DirectUI *)v760),
                                        v763 = v172,
                                        (v173 = v172) != 0LL) )
                                  {
                                    v174 = 0;
                                    for ( m = 0LL; m < v159; ++m )
                                      v174 ^= v158[m];
                                    v773 = 0;
                                    v176 = 0;
                                    v177 = -1;
                                    v178 = v158;
                                    v768 = -1;
                                    v179 = v172;
                                    v180 = 0;
                                    v181 = v159 & 7;
                                    if ( (v159 & 7) != 0 )
                                    {
                                      v182 = 0;
                                      v183 = 56;
                                      do
                                      {
                                        v184 = *v178;
                                        if ( v182 >= 4 )
                                          LODWORD(v157) = (v184 << v183) | v157;
                                        else
                                          v180 |= v184 << (v183 - 32);
                                        ++v178;
                                        ++v182;
                                        v183 -= 8;
                                      }
                                      while ( v182 < v181 );
                                      v176 = v180 ^ 0xB17A307A;
                                      v185 = v157 ^ 0x42F6B18D;
                                      v773 = v180 ^ 0xB17A307A;
                                      v186 = 0;
                                      v768 = v157 ^ 0x42F6B18D;
                                      if ( (v159 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v186 >= 4 )
                                          {
                                            v185 = __ROL4__(v185, 8);
                                            *v179 = v185;
                                          }
                                          else
                                          {
                                            v176 = __ROL4__(v176, 8);
                                            *v179 = v176;
                                          }
                                          ++v179;
                                          ++v186;
                                        }
                                        while ( v186 < v181 );
                                        v176 = v773;
                                        v185 = v768;
                                      }
                                      v187 = v181 - 4;
                                      if ( v181 - 4 <= 0 )
                                      {
                                        v177 = 0;
                                        v768 = 0;
                                        if ( v187 < 0 )
                                        {
                                          v176 = v176 >> (-8 * v187) << (-8 * v187);
                                          v773 = v176;
                                        }
                                      }
                                      else
                                      {
                                        v177 = v185 >> (8 * (4 - v187)) << (8 * (4 - v187));
                                        v768 = v177;
                                      }
                                    }
                                    v188 = (unsigned __int64)v159 >> 3;
                                    if ( v171 >> 3 )
                                    {
                                      v189 = v179 + 7;
                                      v190 = v178 + 2;
                                      do
                                      {
                                        v191 = *(v190 - 1) | (*(v190 - 2) << 8);
                                        v192 = v190[2] << 8;
                                        v193 = *v190;
                                        v190 += 8;
                                        v194 = *(v190 - 7) | ((v193 | (v191 << 8)) << 8);
                                        v195 = *(v190 - 3) | ((*(v190 - 4) | ((*(v190 - 5) | v192) << 8)) << 8);
                                        v196 = v195 ^ v177;
                                        v197 = v176 ^ v194 ^ (v196 - 19032) ^ 0xC81ECB17;
                                        v198 = (__ROR4__(v197, 7) + 45493 * __ROR4__(v176 ^ v194 ^ (v196 - 19032), 15)) ^ v196;
                                        v199 = (51991 * __ROR4__(v198 - 1313519016, 9) - __ROR4__(v198, 10)) ^ v197;
                                        v200 = (__ROL4__(v199, 5) + 51230 * __ROL4__(v199 ^ 0xCB17, 4)) ^ v198;
                                        v201 = (-937506025 - (v200 ^ 0xB1B54A58)) ^ v199;
                                        v202 = (45493 * (v201 - 19032) - (v201 >> 6)) ^ v200;
                                        v203 = (19032 * (__ROR4__(v202, 15) ^ 0xCB17)) ^ v201;
                                        v204 = (51991 * (__ROR4__(~v203, 3) + 51230)) ^ v202;
                                        v205 = (v204 + 937486993) ^ v203;
                                        v206 = (45493 * (v205 ^ 0xC81E)) ^ __ROR4__(v205, 10) ^ v204;
                                        v207 = __ROR4__(v206, 3) ^ (51991 * __ROL4__(v206 ^ 0x4A58, 6)) ^ v205;
                                        v208 = (19032 * (__ROR4__(v207, 15) - 51230)) ^ v206;
                                        v209 = (v208 >> 15) ^ (19032 * __ROL4__(v208 - 51991, 3)) ^ (v208 >> 1) ^ (19032 * (v208 ^ 0xC81E)) ^ v207;
                                        v210 = (45493 * (v209 - 51991) - (v209 >> 13)) ^ v208;
                                        v211 = __ROR4__(v210, 11) ^ (51991 * __ROR4__(-1313519016 - v210, 9)) ^ v209;
                                        v212 = (v211 + 1313467786) ^ v210;
                                        v213 = (19032 * (v212 ^ 0xB1B5) - __ROR4__(v212, 7)) ^ v211;
                                        v214 = (45493 * __ROL4__(v213 ^ 0xC81E, 4) - __ROR4__(v213, 16)) ^ v212;
                                        v215 = (__ROR4__(v214, 4) + 51991 * __ROR4__(-1313519016 - v214, 10)) ^ v213;
                                        v216 = __ROR4__(v215, 9) ^ (51230 * __ROR4__(v215 + 1313519016, 4)) ^ v214;
                                        v217 = (19032 * __ROL4__(v216 ^ 0xC81ECB17, 8) - __ROL4__(v216, 2)) ^ v215;
                                        v218 = (45493 * __ROR4__(-937506025 - v217, 11) - __ROR4__(v217, 12)) ^ v216;
                                        v219 = (v218 >> 8) ^ (51991 * (v218 ^ 0xB1B5)) ^ v217;
                                        v773 = v180 ^ v219;
                                        v180 = v194;
                                        v768 = v157 ^ v219 ^ v218 ^ 0x79AB814F;
                                        LODWORD(v157) = v195;
                                        *(v189 - 4) = v773;
                                        v773 = __ROR4__(v773, 8);
                                        *v189 = v768;
                                        v189 += 8;
                                        v768 = __ROR4__(v768, 8);
                                        *(v189 - 13) = v773;
                                        v773 = __ROR4__(v773, 8);
                                        *(v189 - 9) = v768;
                                        v768 = __ROR4__(v768, 8);
                                        *(v189 - 14) = v773;
                                        v773 = __ROR4__(v773, 8);
                                        *(v189 - 10) = v768;
                                        v768 = __ROR4__(v768, 8);
                                        *(v189 - 15) = v773;
                                        *(v189 - 11) = v768;
                                        v176 = __ROR4__(v773, 8);
                                        v177 = __ROR4__(v768, 8);
                                        v773 = v176;
                                        v768 = v177;
                                        --v188;
                                      }
                                      while ( v188 );
                                      v169 = (_QWORD *)v764;
                                      v173 = (char *)v763;
                                    }
                                    *(_QWORD *)&v173[v171] = v174;
                                    v220 = v760;
                                    v864 = v760;
                                    v840 = v173;
                                    v882 = &qword_1806BB098;
                                    v866 = 8LL;
                                    v868 = 160LL;
                                    v867 = xmmword_1806BAFF0;
                                    v221 = GetProcessHeap();
                                    v222 = HeapAlloc(v221, 8u, 0x30uLL);
                                    LODWORD(v158) = 0;
                                    v223 = v222;
                                    if ( v222 )
                                    {
                                      *v222 = v220;
                                      v224 = GetProcessHeap();
                                      v225 = HeapAlloc(v224, 8u, v220);
                                      if ( !v225 )
                                        goto LABEL_259;
                                      *((_QWORD *)v223 + 1) = v225;
                                      memcpy_0(v225, v173, v220);
                                      v223[4] = 160;
                                      v226 = GetProcessHeap();
                                      v227 = HeapAlloc(v226, 8u, 0xA0uLL);
                                      if ( !v227 )
                                        goto LABEL_259;
                                      *((_QWORD *)v223 + 3) = v227;
                                      *v227 = xmmword_1806BAFF0[0];
                                      v227[1] = xmmword_1806BAFF0[1];
                                      v227[2] = xmmword_1806BAFF0[2];
                                      v227[3] = xmmword_1806BAFF0[3];
                                      v227[4] = xmmword_1806BAFF0[4];
                                      v227[5] = xmmword_1806BAFF0[5];
                                      v227[6] = xmmword_1806BAFF0[6];
                                      v227[7] = xmmword_1806BAFF0[7];
                                      v227[8] = xmmword_1806BAFF0[8];
                                      v227[9] = xmmword_1806BAFF0[9];
                                      v223[8] = 8;
                                      v228 = GetProcessHeap();
                                      v229 = HeapAlloc(v228, 8u, 8uLL);
                                      if ( v229 )
                                      {
                                        *((_QWORD *)v223 + 5) = v229;
                                        v169 = v223;
                                        *v229 = qword_1806BB098;
                                        v170 = 0;
                                        v223 = 0LL;
                                      }
                                      else
                                      {
LABEL_259:
                                        v170 = -1073741801;
                                      }
                                      if ( v223 )
                                      {
                                        v230 = (void *)*((_QWORD *)v223 + 1);
                                        if ( v230 )
                                        {
                                          v231 = GetProcessHeap();
                                          HeapFree(v231, 0, v230);
                                          *((_QWORD *)v223 + 1) = 0LL;
                                        }
                                        v232 = (void *)*((_QWORD *)v223 + 3);
                                        if ( v232 )
                                        {
                                          v233 = GetProcessHeap();
                                          HeapFree(v233, 0, v232);
                                          *((_QWORD *)v223 + 3) = 0LL;
                                        }
                                        v234 = (void *)*((_QWORD *)v223 + 5);
                                        if ( v234 )
                                        {
                                          v235 = GetProcessHeap();
                                          HeapFree(v235, 0, v234);
                                          *((_QWORD *)v223 + 5) = 0LL;
                                        }
                                        v236 = GetProcessHeap();
                                        HeapFree(v236, 0, v223);
                                      }
                                    }
                                    else
                                    {
                                      v170 = -1073741801;
                                    }
                                    v157 = 0LL;
                                    if ( v170 >= 0 )
                                    {
                                      v827 = v169;
                                      v169 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v170 = -1073741823;
                                    LODWORD(v158) = 0;
                                  }
                                  v237 = v840;
                                  if ( v840 )
                                  {
                                    v238 = GetProcessHeap();
                                    HeapFree(v238, 0, v237);
                                    v840 = 0LL;
                                  }
                                  if ( v169 )
                                  {
                                    v239 = (void *)v169[1];
                                    if ( v239 )
                                    {
                                      v240 = GetProcessHeap();
                                      HeapFree(v240, 0, v239);
                                      v169[1] = 0LL;
                                    }
                                    v241 = (void *)v169[3];
                                    if ( v241 )
                                    {
                                      v242 = GetProcessHeap();
                                      HeapFree(v242, 0, v241);
                                      v169[3] = 0LL;
                                    }
                                    v243 = (void *)v169[5];
                                    if ( v243 )
                                    {
                                      v244 = GetProcessHeap();
                                      HeapFree(v244, 0, v243);
                                      v169[5] = 0LL;
                                    }
                                    v245 = GetProcessHeap();
                                    HeapFree(v245, 0, v169);
                                  }
                                  LODWORD(v2) = dwBytes;
                                }
                                else
                                {
                                  v170 = -1073741811;
                                }
                                v5 = v170 | 0x10000000;
                                if ( v5 >= 0 )
                                {
                                  v246 = (const void **)v827;
                                  LODWORD(dwBytes) = 4;
                                  v247 = RtlUIntAdd(4u, *(_DWORD *)v827, &dwBytes);
                                  if ( v247 < 0
                                    || (v247 = RtlUIntAdd(dwBytes, 4, &dwBytes), v247 < 0)
                                    || (v247 = RtlUIntAdd(dwBytes, *((_DWORD *)v246 + 4), &dwBytes), v247 < 0)
                                    || (v247 = RtlUIntAdd(dwBytes, 4, &dwBytes), v247 < 0) )
                                  {
                                    v248 = v802;
                                  }
                                  else
                                  {
                                    v247 = RtlUIntAdd(dwBytes, *((_DWORD *)v246 + 8), &dwBytes);
                                    v248 = v802;
                                    if ( v247 >= 0 )
                                      v248 = dwBytes;
                                    v802 = v248;
                                  }
                                  if ( v247 >= 0 )
                                  {
                                    v249 = v248;
                                    v250 = GetProcessHeap();
                                    v251 = HeapAlloc(v250, 8u, v249);
                                    v252 = v251;
                                    if ( v251 )
                                    {
                                      v760 = (SIZE_T)v251;
                                      *v251 = *(_DWORD *)v246;
                                      v247 = RtlULongLongAdd((unsigned __int64)v251, 4LL, &v760);
                                      if ( v247 >= 0 )
                                      {
                                        memcpy_0((void *)v760, v246[1], *(unsigned int *)v246);
                                        v247 = RtlULongLongAdd(v760, *(unsigned int *)v246, &v760);
                                        if ( v247 >= 0 )
                                        {
                                          v253 = v760;
                                          *(_DWORD *)v760 = *((_DWORD *)v246 + 4);
                                          v247 = RtlULongLongAdd(v253, 4LL, &v760);
                                          if ( v247 >= 0 )
                                          {
                                            memcpy_0((void *)v760, v246[3], *((unsigned int *)v246 + 4));
                                            v247 = RtlULongLongAdd(v760, *((unsigned int *)v246 + 4), &v760);
                                            if ( v247 >= 0 )
                                            {
                                              v254 = v760;
                                              *(_DWORD *)v760 = *((_DWORD *)v246 + 8);
                                              v247 = RtlULongLongAdd(v254, 4LL, &v760);
                                              if ( v247 >= 0 )
                                              {
                                                memcpy_0((void *)v760, v246[5], *((unsigned int *)v246 + 8));
                                                v247 = RtlULongLongAdd(v760, *((unsigned int *)v246 + 8), &v760);
                                                if ( v247 >= 0 )
                                                {
                                                  LODWORD(v2) = v802;
                                                  v794 = v252;
                                                  v252 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v252 )
                                      {
                                        v255 = GetProcessHeap();
                                        HeapFree(v255, 0, v252);
                                      }
                                    }
                                    else
                                    {
                                      v247 = -1073741801;
                                    }
                                  }
                                  v5 = v247 | 0x10000000;
                                  if ( v5 >= 0 )
                                  {
                                    v256 = 0;
                                    v869 = 0LL;
                                    v832 = 0;
                                    v831 = 0;
                                    v870 = 0LL;
                                    v804 = 8;
                                    v257 = RtlUIntAdd(8u, (int)v781, &v804);
                                    v5 = v257 | 0x10000000;
                                    if ( v257 >= 0 )
                                    {
                                      v259 = (v804 + 7) & 0xFFFFFFF8;
                                      if ( v259 >= v804 )
                                      {
                                        v826 = (v804 + 7) & 0xFFFFFFF8;
                                        v260 = RtlUIntAdd(v259, v258, &v826);
                                        v261 = v813;
                                        v5 = v260;
                                        if ( v260 >= 0 )
                                          v261 = v826;
                                        v813 = v261;
                                      }
                                      else
                                      {
                                        v5 = -1073741675;
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_502;
                                      if ( !*((_QWORD *)&v765 + 1) || (unsigned int)v765 <= 1 )
                                        goto LABEL_315;
                                      v262 = (unsigned int *)*((_QWORD *)&v765 + 1);
                                      v763 = (void *)*((_QWORD *)&v765 + 1);
                                      while ( 1 )
                                      {
                                        v263 = *v262;
                                        v5 = RtlULongLongAdd((unsigned __int64)v262, 4LL, &v763);
                                        if ( v5 < 0 )
                                          break;
                                        v5 = RtlULongLongAdd((unsigned __int64)v763, v263, &v763);
                                        if ( v5 < 0 )
                                          break;
                                        v262 = (unsigned int *)v763;
                                        if ( v264 != -1 )
                                        {
                                          v5 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                                          if ( v5 >= 0 )
                                          {
                                            v266 = v763;
                                            v831 = v265;
                                            if ( !v265 )
                                              v266 = 0LL;
                                            v869 = v266;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v5 < 0 )
                                        goto LABEL_502;
                                      if ( (unsigned int)v765 > 2 )
                                      {
                                        v267 = (unsigned int *)*((_QWORD *)&v765 + 1);
                                        v763 = (void *)*((_QWORD *)&v765 + 1);
                                        while ( 1 )
                                        {
                                          v268 = *v267;
                                          v5 = RtlULongLongAdd((unsigned __int64)v267, 4LL, &v763);
                                          if ( v5 < 0 )
                                            break;
                                          v5 = RtlULongLongAdd((unsigned __int64)v763, v268, &v763);
                                          if ( v5 < 0 )
                                            break;
                                          v267 = (unsigned int *)v763;
                                          if ( (unsigned int)(v270 + 1) >= 2 )
                                          {
                                            v5 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                                            if ( v5 >= 0 )
                                            {
                                              v272 = v763;
                                              v256 = v271;
                                              if ( !v271 )
                                                v272 = 0LL;
                                              v832 = v271;
                                              v870 = v272;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v5 < 0 )
                                          goto LABEL_502;
                                        LODWORD(dwBytes) = 4;
                                        v5 = RtlUIntAdd(4u, v269, &dwBytes);
                                        if ( v5 < 0
                                          || (v5 = RtlUIntAdd(dwBytes, 4, &dwBytes), v5 < 0)
                                          || (v5 = RtlUIntAdd(dwBytes, v273, &dwBytes), v5 < 0)
                                          || (v5 = RtlUIntAdd(dwBytes, 4, &dwBytes), v5 < 0) )
                                        {
                                          v274 = v814;
                                        }
                                        else
                                        {
                                          v5 = RtlUIntAdd(dwBytes, v256, &dwBytes);
                                          v274 = v814;
                                          if ( v5 >= 0 )
                                            v274 = dwBytes;
                                          v814 = v274;
                                        }
                                        if ( v5 < 0 )
                                          goto LABEL_502;
                                        if ( v274 > 0x400000 )
                                        {
                                          v5 = -2147418113;
                                          goto LABEL_502;
                                        }
                                        v778 = v274;
                                      }
                                      else
                                      {
LABEL_315:
                                        v5 = -1073741811;
                                      }
                                    }
                                    if ( v5 >= 0 )
                                    {
                                      v275 = v778;
                                      v276 = 0;
                                      v277 = GetProcessHeap();
                                      v278 = HeapAlloc(v277, 8u, v275);
                                      if ( v278 )
                                      {
                                        v157 = (unsigned __int64)v278;
                                        v789 = v278;
                                      }
                                      else
                                      {
                                        v276 = -1073741801;
                                      }
                                      v5 = v276 | 0x10000000;
                                      if ( v5 >= 0 )
                                      {
                                        if ( !v794 || !v157 )
                                        {
                                          v5 = -2147024809;
                                          goto LABEL_502;
                                        }
                                        v899[0] = v794;
                                        v901 = v778;
                                        v900 = (int)v2;
                                        v899[1] = v157;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (v281 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v282 = ((__int64 (__fastcall *)(__int64, _QWORD *))v281)(134LL, v899);
                                          v280 = v778;
                                          v5 = v282 | 0x10000000;
                                          if ( v282 >= 0 )
                                            v280 = v901;
                                          v778 = v280;
                                        }
                                        else
                                        {
                                          v279 = GetLastError();
                                          v5 = v279;
                                          if ( v279 > 0 )
                                            v5 = (unsigned __int16)v279 | 0x80070000;
                                          if ( v5 >= 0 )
                                            v5 = -2147467259;
                                          v280 = v778;
                                        }
                                        if ( v5 == -805306333 )
                                        {
                                          v5 = -2147024774;
                                          goto LABEL_502;
                                        }
                                        if ( v5 >= 0 )
                                        {
                                          v283 = 0LL;
                                          if ( v280 < 4 )
                                          {
                                            v284 = -1073741762;
                                            goto LABEL_426;
                                          }
                                          v285 = *(unsigned int *)v157;
                                          v158 = (unsigned __int8 *)(v157 + 4);
                                          if ( v157 + 4 < v157 )
                                            goto LABEL_424;
                                          if ( v280 - 4 < (unsigned int)v285 )
                                          {
LABEL_373:
                                            v284 = -1073741762;
LABEL_425:
                                            LODWORD(v158) = 0;
                                            goto LABEL_426;
                                          }
                                          v286 = (unsigned int *)&v158[v285];
                                          if ( &v158[v285] < v158 || (unsigned int)(v285 + 4) < 4 )
                                            goto LABEL_424;
                                          if ( v280 - ((_DWORD)v285 + 4) < 4 )
                                            goto LABEL_373;
                                          v287 = *v286;
                                          v288 = v286 + 1;
                                          v763 = v286 + 1;
                                          if ( v286 + 1 < v286 )
                                            goto LABEL_424;
                                          v289 = v285 + 8;
                                          if ( (int)v285 + 8 < (unsigned int)(v285 + 4) )
                                            goto LABEL_424;
                                          if ( v280 - v289 < (unsigned int)v287 )
                                            goto LABEL_373;
                                          v290 = (unsigned int *)((char *)v288 + v287);
                                          if ( (unsigned int *)((char *)v288 + v287) < v288 )
                                            goto LABEL_424;
                                          v291 = v287 + v289;
                                          if ( (unsigned int)v287 + v289 < v289 )
                                            goto LABEL_424;
                                          if ( v280 - v291 < 4 )
                                            goto LABEL_373;
                                          v292 = *v290;
                                          v781 = v290 + 1;
                                          if ( v290 + 1 < v290 )
                                            goto LABEL_424;
                                          v293 = v291 + 4;
                                          if ( v291 + 4 < v291 )
                                            goto LABEL_424;
                                          if ( v280 - v293 < (unsigned int)v292 )
                                            goto LABEL_373;
                                          if ( (unsigned int)v292 + v293 < v293 )
                                          {
LABEL_424:
                                            v284 = -1073741675;
                                            goto LABEL_425;
                                          }
                                          if ( v280 != (_DWORD)v292 + v293
                                            || (unsigned int)(v285 + v292 + v287) + 12LL != v280 )
                                          {
                                            goto LABEL_373;
                                          }
                                          v294 = GetProcessHeap();
                                          v295 = HeapAlloc(v294, 8u, 0x30uLL);
                                          if ( !v295 )
                                          {
                                            v284 = -1073741801;
                                            LODWORD(v158) = 0;
LABEL_414:
                                            if ( v284 >= 0 )
                                            {
                                              v803 = v283;
                                              v283 = 0LL;
                                            }
                                            if ( v283 )
                                            {
                                              v311 = (void *)v283[1];
                                              if ( v311 )
                                              {
                                                v312 = GetProcessHeap();
                                                HeapFree(v312, 0, v311);
                                                v283[1] = 0LL;
                                              }
                                              v313 = (void *)v283[3];
                                              if ( v313 )
                                              {
                                                v314 = GetProcessHeap();
                                                HeapFree(v314, 0, v313);
                                                v283[3] = 0LL;
                                              }
                                              v315 = (void *)v283[5];
                                              if ( v315 )
                                              {
                                                v316 = GetProcessHeap();
                                                HeapFree(v316, 0, v315);
                                                v283[5] = 0LL;
                                              }
                                              v317 = GetProcessHeap();
                                              HeapFree(v317, 0, v283);
                                            }
LABEL_426:
                                            v5 = v284 | 0x10000000;
                                            if ( v5 < 0 )
                                              goto LABEL_502;
                                            v810 = 0LL;
                                            v318 = 0;
                                            v852 = 0LL;
                                            if ( !v803
                                              || (v319 = (unsigned __int8 *)*((_QWORD *)v803 + 1), (v781 = v319) == 0LL)
                                              || !*(_DWORD *)v803 )
                                            {
                                              v318 = -1073741811;
                                              goto LABEL_467;
                                            }
                                            v320 = *(unsigned int *)v803 - 8LL;
                                            v764 = v320;
                                            v321 = DirectUI::HAlloc((DirectUI *)v320);
                                            v763 = v321;
                                            v323 = (DirectUI *)v321;
                                            if ( !v321 )
                                            {
                                              v370 = v810;
                                              goto LABEL_464;
                                            }
                                            LOBYTE(v322) = 0;
                                            v324 = v319;
                                            v325 = v321;
                                            v326 = v320 & 7;
                                            if ( (v320 & 7) != 0 )
                                            {
                                              v766 = -1;
                                              v770 = 0;
                                              v327 = 0;
                                              LODWORD(dwBytes) = 0;
                                              v328 = 0;
                                              v329 = 56;
                                              do
                                              {
                                                v330 = *v324;
                                                if ( v328 >= 4 )
                                                  LODWORD(v158) = (v330 << v329) | (unsigned int)v158;
                                                else
                                                  v327 |= v330 << (v329 - 32);
                                                ++v324;
                                                ++v328;
                                                v329 -= 8;
                                              }
                                              while ( v328 < v326 );
                                              LODWORD(dwBytes) = v327;
                                              v331 = 0;
                                              v332 = v327 ^ 0x92F65A5;
                                              v333 = (unsigned int)v158 ^ 0x699A899C;
                                              v770 = v332;
                                              v766 = (unsigned int)v158 ^ 0x699A899C;
                                              if ( (v320 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v331 >= 4 )
                                                  {
                                                    v333 = __ROL4__(v333, 8);
                                                    *v325 = v333;
                                                  }
                                                  else
                                                  {
                                                    v332 = __ROL4__(v332, 8);
                                                    *v325 = v332;
                                                  }
                                                  ++v325;
                                                  ++v331;
                                                }
                                                while ( v331 < v326 );
                                                v332 = v770;
                                                v333 = v766;
                                              }
                                              v334 = v326 - 4;
                                              if ( v326 - 4 > 0 )
                                              {
                                                v335 = v333 >> (8 * (4 - v334)) << (8 * (4 - v334));
                                                v766 = v335;
                                                goto LABEL_450;
                                              }
                                              v766 = 0;
                                              v335 = 0;
                                              if ( v334 >= 0 )
                                              {
LABEL_450:
                                                v336 = v320 >> 3;
                                                if ( v320 >> 3 )
                                                {
                                                  LODWORD(v322) = dwBytes;
                                                  v337 = v325 + 7;
                                                  v338 = v324 + 2;
                                                  do
                                                  {
                                                    v339 = *(v338 - 1) | (*(v338 - 2) << 8);
                                                    v340 = v338[2] << 8;
                                                    v341 = *v338;
                                                    v338 += 8;
                                                    v342 = *(v338 - 7) | ((v341 | (v339 << 8)) << 8);
                                                    v343 = v342 ^ v332;
                                                    v344 = *(v338 - 3) | ((*(v338 - 4) | ((*(v338 - 5) | v340) << 8)) << 8);
                                                    v345 = v343 ^ v344 ^ v335 ^ 0xAC987321;
                                                    v346 = (__ROL4__(v345, 10) + 4991 * __ROL4__(v345 + 1419157410, 5)) ^ v343;
                                                    v347 = (43881 * __ROR4__(v346 + 133239679, 9) - __ROL4__(v346, 2)) ^ v345;
                                                    v348 = (24670 * (v347 - 4991) - (v347 >> 13)) ^ v346;
                                                    v349 = (2033 * __ROL4__(v348 ^ 0xAB69, 6) - __ROL4__(v348, 2)) ^ v347;
                                                    v350 = (133239679 - (v349 ^ 0xAB69605E)) ^ v348;
                                                    v351 = (43881 * (v350 ^ 0x137F)) ^ __ROR4__(v350, 6) ^ v349;
                                                    v352 = (__ROL4__(v351, 2) + 24670 * __ROR4__(v351 + 133239679, 15)) ^ v350;
                                                    v353 = (2033 * __ROR4__(v352 + 1419157410, 14) - __ROL4__(v352, 8)) ^ v351;
                                                    v354 = __ROR4__(v353, 10) ^ (4991 * __ROR4__(v353 ^ 0xAB69605E, 12)) ^ v352;
                                                    v355 = (v354 >> 10) ^ (43881 * (v354 ^ 0x7F1)) ^ v353;
                                                    v356 = (2033 * (__ROR4__(~v355, 5) + 24670)) ^ v354;
                                                    v357 = v355 ^ (v356 - 2033) ^ 0xAB69605E;
                                                    v358 = ((v357 >> 2)
                                                          + 4991 * __ROL4__(v355 ^ (v356 - 2033) ^ 0xAB6967AF, 2)) ^ v356;
                                                    v359 = (__ROL4__(v358, 7) + 43881 * __ROR4__(v358 - 133239679, 6)) ^ v357;
                                                    v360 = (24670 * (v359 ^ 0x137F) + __ROR4__(v359, 9)) ^ v358;
                                                    v361 = (__ROL4__(v360, 7) + 2033 * __ROL4__(v360 ^ 0xAB69, 5)) ^ v359;
                                                    v362 = v360 ^ v361 ^ 0xAC987321;
                                                    v363 = (4991 * (__ROR4__(v362, 3) - 43881)) ^ v361;
                                                    v364 = (24670 * __ROR4__(v363 - 133239679, 1) - __ROR4__(v363, 6)) ^ v362;
                                                    v365 = (__ROL4__(v364, 14) + 2033 * __ROL4__(v364 - 1419157410, 3)) ^ v363;
                                                    v366 = (4991 * __ROL4__(v365 - 1419157410, 15) - __ROR4__(v365, 14)) ^ v364;
                                                    v367 = (v366 >> 3) ^ (43881 * (v366 ^ 0x605E)) ^ v365;
                                                    v766 = (unsigned int)v158 ^ v367;
                                                    LODWORD(v158) = v344;
                                                    v368 = (unsigned int)v322 ^ __ROL4__(v367, 2) ^ (24670 * __ROL4__(v367 ^ 0x7F1137F, 4));
                                                    v322 = (void *)v342;
                                                    v770 = v368 ^ v366;
                                                    *(v337 - 4) = v368 ^ v366;
                                                    v770 = __ROR4__(v770, 8);
                                                    *v337 = v766;
                                                    v337 += 8;
                                                    v766 = __ROR4__(v766, 8);
                                                    *(v337 - 13) = v770;
                                                    v770 = __ROR4__(v770, 8);
                                                    *(v337 - 9) = v766;
                                                    v766 = __ROR4__(v766, 8);
                                                    *(v337 - 14) = v770;
                                                    v770 = __ROR4__(v770, 8);
                                                    *(v337 - 10) = v766;
                                                    v766 = __ROR4__(v766, 8);
                                                    *(v337 - 15) = v770;
                                                    *(v337 - 11) = v766;
                                                    v332 = __ROR4__(v770, 8);
                                                    v335 = __ROR4__(v766, 8);
                                                    v770 = v332;
                                                    v766 = v335;
                                                    --v336;
                                                  }
                                                  while ( v336 );
                                                  v320 = v764;
                                                  LOBYTE(v322) = 0;
                                                  v323 = (DirectUI *)v763;
                                                }
                                                for ( n = 0LL; n < v320; ++n )
                                                  LOBYTE(v322) = *((_BYTE *)v323 + n) ^ (unsigned __int8)v322;
                                                if ( (unsigned __int8)v322 == *(_QWORD *)((char *)v781 + v320) )
                                                {
                                                  v370 = v323;
                                                  v852 = v320;
                                                  v810 = v323;
                                                  v323 = 0LL;
                                                  v371 = 0;
                                                }
                                                else
                                                {
                                                  v370 = v810;
                                                  v371 = -1073425151;
                                                }
                                                if ( v323 )
                                                {
                                                  DirectUI::HFree(v323, v322);
                                                  v370 = v810;
                                                }
                                                if ( v371 >= 0 )
                                                {
                                                  v776 = v370;
                                                  v370 = 0LL;
                                                  v810 = 0LL;
                                                  v788 = v852;
                                                  goto LABEL_465;
                                                }
LABEL_464:
                                                v318 = -1073741823;
LABEL_465:
                                                if ( v370 )
                                                {
                                                  v372 = GetProcessHeap();
                                                  HeapFree(v372, 0, v370);
                                                  v810 = 0LL;
                                                }
LABEL_467:
                                                v5 = v318 | 0x10000000;
                                                if ( v5 < 0 )
                                                  goto LABEL_502;
                                                LODWORD(dwBytes) = 0;
                                                v764 = (size_t)v776;
                                                if ( v788 >= 4 )
                                                {
                                                  v373 = *(_DWORD *)v776;
                                                  v375 = RtlULongLongAdd((unsigned __int64)v776, 4LL, &v764);
                                                  if ( v375 < 0 )
                                                    goto LABEL_501;
                                                  v375 = RtlUIntAdd(0, v374, &dwBytes);
                                                  if ( v375 < 0 )
                                                    goto LABEL_501;
                                                  if ( v788 - (unsigned int)dwBytes >= v377 )
                                                  {
                                                    v378 = *(unsigned int *)v764;
                                                    v375 = RtlULongLongAdd(v764, v376, &v764);
                                                    if ( v375 < 0 )
                                                      goto LABEL_501;
                                                    v375 = RtlUIntAdd(dwBytes, v379, &dwBytes);
                                                    if ( v375 < 0 )
                                                      goto LABEL_501;
                                                    if ( v788 - (unsigned int)dwBytes >= (unsigned int)v378 )
                                                    {
                                                      v375 = RtlUIntAdd(dwBytes, v378, &dwBytes);
                                                      if ( v375 < 0 )
                                                        goto LABEL_501;
                                                      v382 = (const void *)v764;
                                                      if ( (unsigned __int64)v788 + v380 >= v378 + v764
                                                        && v380 + v788 - v378 - v764 < 8 )
                                                      {
                                                        v383 = v381;
                                                        v375 = v381;
                                                        v384 = v381;
                                                        if ( !v764 )
                                                          goto LABEL_490;
                                                        v375 = RtlULongLongAdd(v764, (unsigned int)v378, &v764);
                                                        if ( v375 < 0 )
                                                          goto LABEL_498;
                                                        v386 = v764;
                                                        if ( (unsigned __int64)v382 < v764 )
                                                        {
                                                          do
                                                          {
                                                            v375 = RtlULongLongAdd((unsigned __int64)v385, 4LL, &v764);
                                                            if ( v375 < 0 )
                                                              goto LABEL_501;
                                                            if ( v764 > v388 )
                                                              goto LABEL_493;
                                                            v389 = RtlUIntAdd(4u, *v387, &v760);
                                                            v375 = v389;
                                                            if ( v389 >= 0 )
                                                              v391 = v760;
                                                            v833 = v391;
                                                            if ( v389 < 0 )
                                                              goto LABEL_501;
                                                            v375 = RtlULongLongAdd(v390, v391, &v763);
                                                            if ( v375 < 0 )
                                                              goto LABEL_501;
                                                            v385 = v763;
                                                            if ( (unsigned __int64)v763 > v386 )
                                                              goto LABEL_493;
                                                            ++v384;
                                                          }
                                                          while ( (unsigned __int64)v763 < v386 );
                                                        }
                                                        if ( v385 == (void *)v386 )
                                                        {
LABEL_490:
                                                          if ( (_DWORD)v378 )
                                                          {
                                                            v392 = GetProcessHeap();
                                                            v383 = (unsigned __int64)HeapAlloc(v392, 8u, v378);
                                                            if ( !v383 )
                                                            {
                                                              v375 = -1073741801;
                                                              goto LABEL_498;
                                                            }
                                                            v375 = 0;
                                                          }
                                                          if ( v382 )
                                                            memcpy_0((void *)v383, v382, v378);
                                                          *((_QWORD *)&v790 + 1) = v383;
                                                          *(_QWORD *)&v790 = __PAIR64__(v378, v384);
LABEL_498:
                                                          if ( v375 < 0 || v373 == (_DWORD)v790 )
                                                            goto LABEL_501;
                                                          goto LABEL_500;
                                                        }
LABEL_493:
                                                        v375 = -1073741811;
LABEL_501:
                                                        v5 = v375 | 0x10000000;
                                                        goto LABEL_502;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_500:
                                                v375 = -1073741762;
                                                goto LABEL_501;
                                              }
                                              v332 = v332 >> (-8 * v334) << (-8 * v334);
                                            }
                                            else
                                            {
                                              LODWORD(dwBytes) = 0;
                                              LODWORD(v158) = -1;
                                              v335 = 0;
                                              v766 = 0;
                                              v332 = 0;
                                            }
                                            v770 = v332;
                                            goto LABEL_450;
                                          }
                                          v284 = 0;
                                          if ( v158 )
                                          {
                                            *(_DWORD *)v295 = v285;
                                            v296 = GetProcessHeap();
                                            v297 = HeapAlloc(v296, 8u, v285);
                                            if ( !v297 )
                                            {
                                              v284 = -1073741801;
                                              LODWORD(v158) = 0;
                                              goto LABEL_406;
                                            }
                                            v295[1] = v297;
                                            memcpy_0(v297, v158, v285);
                                            LODWORD(v158) = 0;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v295 = 0;
                                            v295[1] = 0LL;
                                          }
                                          v298 = v763;
                                          if ( v763 )
                                          {
                                            *((_DWORD *)v295 + 4) = v287;
                                            v299 = GetProcessHeap();
                                            v300 = HeapAlloc(v299, 8u, v287);
                                            if ( !v300 )
                                            {
LABEL_398:
                                              v284 = -1073741801;
                                              goto LABEL_406;
                                            }
                                            v295[3] = v300;
                                            v284 = 0;
                                            memcpy_0(v300, v298, v287);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v295 + 4) = 0;
                                            v295[3] = 0LL;
                                          }
                                          v301 = v781;
                                          if ( v781 )
                                          {
                                            *((_DWORD *)v295 + 8) = v292;
                                            v302 = GetProcessHeap();
                                            v303 = HeapAlloc(v302, 8u, v292);
                                            if ( !v303 )
                                              goto LABEL_398;
                                            v295[5] = v303;
                                            v284 = 0;
                                            memcpy_0(v303, v301, v292);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v295 + 8) = 0;
                                            v295[5] = 0LL;
                                          }
                                          v283 = v295;
                                          v295 = 0LL;
LABEL_406:
                                          if ( v295 )
                                          {
                                            v304 = (void *)v295[1];
                                            if ( v304 )
                                            {
                                              v305 = GetProcessHeap();
                                              HeapFree(v305, 0, v304);
                                              v295[1] = 0LL;
                                            }
                                            v306 = (void *)v295[3];
                                            if ( v306 )
                                            {
                                              v307 = GetProcessHeap();
                                              HeapFree(v307, 0, v306);
                                              v295[3] = 0LL;
                                            }
                                            v308 = (void *)v295[5];
                                            if ( v308 )
                                            {
                                              v309 = GetProcessHeap();
                                              HeapFree(v309, 0, v308);
                                              v295[5] = 0LL;
                                            }
                                            v310 = GetProcessHeap();
                                            HeapFree(v310, 0, v295);
                                          }
                                          goto LABEL_414;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
LABEL_502:
                              v393 = (void *)pcchLength;
                              v2 = 0LL;
                              if ( pcchLength )
                              {
                                v394 = GetProcessHeap();
                                HeapFree(v394, 0, v393);
                              }
                              v395 = v827;
                              if ( v827 )
                              {
                                v396 = (void *)*((_QWORD *)v827 + 1);
                                if ( v396 )
                                {
                                  v397 = GetProcessHeap();
                                  HeapFree(v397, 0, v396);
                                  v395[1] = 0LL;
                                }
                                v398 = (void *)v395[3];
                                if ( v398 )
                                {
                                  v399 = GetProcessHeap();
                                  HeapFree(v399, 0, v398);
                                  v395[3] = 0LL;
                                }
                                v400 = (void *)v395[5];
                                if ( v400 )
                                {
                                  v401 = GetProcessHeap();
                                  HeapFree(v401, 0, v400);
                                  v395[5] = 0LL;
                                }
                                v402 = GetProcessHeap();
                                HeapFree(v402, 0, v395);
                                v827 = 0LL;
                              }
                              v403 = v794;
                              if ( v794 )
                              {
                                v404 = GetProcessHeap();
                                HeapFree(v404, 0, v403);
                              }
                              v405 = v789;
                              if ( v789 )
                              {
                                v406 = GetProcessHeap();
                                HeapFree(v406, 0, v405);
                              }
                              v407 = v803;
                              if ( v803 )
                              {
                                v408 = (void *)*((_QWORD *)v803 + 1);
                                if ( v408 )
                                {
                                  v409 = GetProcessHeap();
                                  HeapFree(v409, 0, v408);
                                  v407[1] = 0LL;
                                }
                                v410 = (void *)v407[3];
                                if ( v410 )
                                {
                                  v411 = GetProcessHeap();
                                  HeapFree(v411, 0, v410);
                                  v407[3] = 0LL;
                                }
                                v412 = (void *)v407[5];
                                if ( v412 )
                                {
                                  v413 = GetProcessHeap();
                                  HeapFree(v413, 0, v412);
                                  v407[5] = 0LL;
                                }
                                v414 = GetProcessHeap();
                                HeapFree(v414, 0, v407);
                              }
                              v415 = v776;
                              if ( v776 )
                              {
                                v416 = GetProcessHeap();
                                HeapFree(v416, 0, v415);
                              }
                              if ( v5 < 0 )
                                goto LABEL_529;
                              if ( !(_DWORD)v790 )
                              {
LABEL_528:
                                v5 = -1073425151;
LABEL_529:
                                v7 = j;
                                goto LABEL_81;
                              }
                              if ( *((_QWORD *)&v790 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v790 + 1);
                                v5 = RtlULongLongAdd(*((unsigned __int64 *)&v790 + 1), 4LL, &pcchLength);
                                if ( v5 < 0 )
                                {
                                  v417 = v834;
                                  v418 = v872;
                                }
                                else
                                {
                                  v418 = (int *)pcchLength;
                                  v834 = v417;
                                  if ( !v417 )
                                    v418 = 0LL;
                                  v872 = v418;
                                }
                                if ( v5 < 0 )
                                  goto LABEL_529;
                                if ( v417 != 4 )
                                  goto LABEL_539;
                                v793 = *v418;
                              }
                              else
                              {
                                v5 = -1073741811;
                              }
                              if ( v5 < 0 )
                                goto LABEL_529;
                              v5 = v793;
                              if ( v793 == -805306333 )
                                v5 = -2147024774;
                              v793 = v5;
                              if ( v5 != -2147024774 && v5 < 0 )
                                goto LABEL_529;
                              if ( (_DWORD)v790 != 6 )
                                goto LABEL_528;
                              if ( *((_QWORD *)&v790 + 1) )
                              {
                                v419 = (void *)*((_QWORD *)&v790 + 1);
                                v763 = (void *)*((_QWORD *)&v790 + 1);
                                do
                                {
                                  v5 = RtlULongLongAdd((unsigned __int64)v419, 4LL, &v763);
                                  if ( v5 < 0 )
                                    goto LABEL_557;
                                  v5 = RtlULongLongAdd((unsigned __int64)v763, v420, &v763);
                                  if ( v5 < 0 )
                                    goto LABEL_557;
                                  v419 = v763;
                                }
                                while ( v421 == -1 );
                                v5 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                                if ( v5 < 0 )
                                {
LABEL_557:
                                  v422 = v835;
                                  v423 = v873;
                                  goto LABEL_558;
                                }
                                v423 = v763;
                                v835 = v422;
                                if ( !v422 )
                                  v423 = 0LL;
                                v873 = v423;
LABEL_558:
                                if ( v5 < 0 )
                                  goto LABEL_529;
                                if ( v422 != 8 )
                                  goto LABEL_539;
                                v878 = *v423;
                              }
                              else
                              {
                                v5 = -1073741811;
                              }
                              if ( v5 < 0 )
                                goto LABEL_529;
                              if ( *((_QWORD *)&v790 + 1) )
                              {
                                v424 = (void *)*((_QWORD *)&v790 + 1);
                                v763 = (void *)*((_QWORD *)&v790 + 1);
                                do
                                {
                                  v5 = RtlULongLongAdd((unsigned __int64)v424, 4LL, &v763);
                                  if ( v5 < 0 )
                                    goto LABEL_572;
                                  v5 = RtlULongLongAdd((unsigned __int64)v763, v425, &v763);
                                  if ( v5 < 0 )
                                    goto LABEL_572;
                                  v424 = v763;
                                }
                                while ( (unsigned int)(v426 + 1) < 2 );
                                v5 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                                if ( v5 < 0 )
                                {
LABEL_572:
                                  v427 = v836;
                                  v428 = v874;
                                  goto LABEL_573;
                                }
                                v428 = v763;
                                v836 = v427;
                                if ( !v427 )
                                  v428 = 0LL;
                                v874 = v428;
LABEL_573:
                                if ( v5 < 0 )
                                  goto LABEL_529;
                                if ( v427 != 4 )
                                  goto LABEL_539;
                                v842 = *v428;
                              }
                              else
                              {
                                v5 = -1073741811;
                              }
                              if ( v5 < 0 )
                                goto LABEL_529;
                              if ( !*((_QWORD *)&v790 + 1) )
                              {
                                v5 = -1073741811;
                                goto LABEL_529;
                              }
                              v429 = (void *)*((_QWORD *)&v790 + 1);
                              v763 = (void *)*((_QWORD *)&v790 + 1);
                              while ( 1 )
                              {
                                v5 = RtlULongLongAdd((unsigned __int64)v429, 4LL, &v763);
                                if ( v5 < 0 )
                                  break;
                                v5 = RtlULongLongAdd((unsigned __int64)v763, v430, &v763);
                                if ( v5 < 0 )
                                  break;
                                v429 = v763;
                                if ( (unsigned int)(v431 + 1) >= 3 )
                                {
                                  v5 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                                  if ( v5 >= 0 )
                                  {
                                    v433 = v763;
                                    v837 = v432;
                                    if ( !v432 )
                                      v433 = 0LL;
                                    v875 = v433;
                                  }
                                  break;
                                }
                              }
                              if ( v5 < 0 )
                                goto LABEL_529;
                              v434 = (unsigned int *)*((_QWORD *)&v790 + 1);
                              v763 = (void *)*((_QWORD *)&v790 + 1);
                              do
                              {
                                v435 = *v434;
                                v5 = RtlULongLongAdd((unsigned __int64)v434, 4LL, &v763);
                                if ( v5 < 0 )
                                  goto LABEL_596;
                                v5 = RtlULongLongAdd((unsigned __int64)v763, v435, &v763);
                                if ( v5 < 0 )
                                  goto LABEL_596;
                                v434 = (unsigned int *)v763;
                              }
                              while ( (unsigned int)(v436 + 1) < 4 );
                              v5 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                              if ( v5 < 0 )
                              {
LABEL_596:
                                v437 = v838;
                                v438 = v876;
                                goto LABEL_597;
                              }
                              v438 = (unsigned int *)v763;
                              v838 = v437;
                              if ( !v437 )
                                v438 = 0LL;
                              v876 = v438;
LABEL_597:
                              if ( v5 < 0 )
                              {
                                v439 = v839;
                              }
                              else
                              {
                                if ( v437 != 4 )
                                  goto LABEL_539;
                                v439 = *v438;
                                v839 = *v438;
                              }
                              if ( v5 < 0 )
                                goto LABEL_529;
                              v440 = (unsigned int *)*((_QWORD *)&v790 + 1);
                              v763 = (void *)*((_QWORD *)&v790 + 1);
                              do
                              {
                                v441 = *v440;
                                v5 = RtlULongLongAdd((unsigned __int64)v440, 4LL, &v763);
                                if ( v5 < 0 )
                                  goto LABEL_610;
                                v5 = RtlULongLongAdd((unsigned __int64)v763, v441, &v763);
                                if ( v5 < 0 )
                                  goto LABEL_610;
                                v440 = (unsigned int *)v763;
                              }
                              while ( (unsigned int)(v444 + 1) < 5 );
                              v5 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                              if ( v5 < 0 )
                              {
LABEL_610:
                                v445 = v841;
                                v446 = v877;
                                goto LABEL_611;
                              }
                              v446 = v763;
                              v841 = v445;
                              if ( !v445 )
                                v446 = 0LL;
                              v877 = v446;
LABEL_611:
                              if ( v5 < 0 )
                              {
                                v447 = v815;
                                goto LABEL_615;
                              }
                              if ( v445 == 4 )
                              {
                                v447 = *v446;
                                v815 = *v446;
LABEL_615:
                                if ( v5 < 0 )
                                  goto LABEL_529;
                                if ( v854 == v878 )
                                {
                                  v823 = v842;
                                  v822 = v439;
                                  v805 = v447;
                                  if ( v439 > 4 || v442 > 4 )
                                  {
                                    v5 = -2147024774;
                                  }
                                  else
                                  {
                                    memcpy_0(v860, v443, v442);
                                    if ( v793 )
                                      v5 = v793;
                                  }
                                  goto LABEL_529;
                                }
                                goto LABEL_528;
                              }
LABEL_539:
                              v5 = -1073741789;
                              goto LABEL_529;
                            }
                            v135 = (int *)*((_QWORD *)&v765 + 1);
                            v764 = *((_QWORD *)&v765 + 1);
                            if ( (_DWORD)v765 )
                            {
                              do
                              {
                                v136 = RtlUIntAdd(v63, *v135, &v760);
                                v5 = v136;
                                if ( v136 >= 0 )
                                  v138 = v760;
                                v801 = v138;
                                if ( v136 < 0 )
                                  goto LABEL_191;
                                v5 = RtlULongLongAdd(v137, v138, &v764);
                                if ( v5 < 0 )
                                  goto LABEL_191;
                                v135 = (int *)v764;
                              }
                              while ( v139 + 1 < (unsigned int)v765 );
                            }
                            v5 = RtlULongLongAdd((unsigned __int64)v135, v63, &v783);
                            if ( v5 < 0 )
                              goto LABEL_191;
                            if ( (unsigned __int64)(v140 + 2) <= *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                            {
                              v141 = v783;
                              *v140 = v63;
                              *v141 = v819;
                              LODWORD(v765) = v765 + 1;
                              goto LABEL_191;
                            }
LABEL_170:
                            v5 = -1073741789;
                            goto LABEL_81;
                          }
                        }
                      }
                    }
                    else
                    {
                      v5 = -1073741811;
                    }
                    if ( v5 < 0 )
                      goto LABEL_81;
                    goto LABEL_174;
                  }
LABEL_81:
                  v6 = v761;
                  goto LABEL_82;
                }
LABEL_126:
                v5 = RtlULongLongAdd((unsigned __int64)v106, v63, &v783);
                if ( v5 < 0 )
                  goto LABEL_130;
                if ( (unsigned __int64)(v111 + 3) <= *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                {
                  v112 = v783;
                  *v111 = 8;
                  *v112 = v863;
                  LODWORD(v765) = v765 + 1;
                  goto LABEL_130;
                }
LABEL_80:
                v5 = -1073741789;
                goto LABEL_81;
              }
            }
LABEL_112:
            if ( v5 < 0 )
              goto LABEL_81;
            goto LABEL_113;
          }
          v65 = (int *)*((_QWORD *)&v765 + 1);
          v764 = *((_QWORD *)&v765 + 1);
          if ( (_DWORD)v765 )
          {
            while ( 1 )
            {
              v66 = RtlUIntAdd(4u, *v65, &v760);
              v5 = v66;
              if ( v66 >= 0 )
                v69 = v760;
              v797 = v69;
              if ( v66 < 0 )
                break;
              v5 = RtlULongLongAdd(v68, v69, &v764);
              if ( v5 < 0 )
                goto LABEL_108;
              v65 = (int *)v764;
              if ( v70 + 1 >= (unsigned int)v765 )
                goto LABEL_78;
            }
            v63 = v67;
            goto LABEL_112;
          }
LABEL_78:
          v5 = RtlULongLongAdd((unsigned __int64)v65, 4LL, &v783);
          if ( v5 < 0 )
          {
            v63 = v51;
            goto LABEL_112;
          }
          if ( (unsigned __int64)v71 + v14 + 4 > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
            goto LABEL_80;
          v104 = v783;
          *v71 = v14;
          memcpy_0(v104, v13, v14);
          LODWORD(v765) = v765 + 1;
        }
        else
        {
          v5 = -1073741811;
        }
LABEL_108:
        v63 = 4LL;
        goto LABEL_112;
      }
      v56 = (int *)*((_QWORD *)&v765 + 1);
      v764 = *((_QWORD *)&v765 + 1);
      if ( (_DWORD)v765 )
      {
        while ( 1 )
        {
          v57 = RtlUIntAdd(4u, *v56, &v760);
          v5 = v57;
          if ( v57 >= 0 )
            v59 = v760;
          v795 = v59;
          if ( v57 < 0 )
            break;
          v5 = RtlULongLongAdd(v58, v59, &v764);
          if ( v5 < 0 )
            break;
          v56 = (int *)v764;
          if ( v60 + 1 >= (unsigned int)v765 )
            goto LABEL_59;
        }
      }
      else
      {
LABEL_59:
        v5 = RtlULongLongAdd((unsigned __int64)v56, 4LL, &v783);
        if ( v5 >= 0 )
        {
          if ( (unsigned __int64)v61 + v10 + 4 > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
            goto LABEL_42;
          v62 = v783;
          *v61 = v10;
          memcpy_0(v62, v2, v10);
          LODWORD(v765) = v765 + 1;
        }
      }
    }
    else
    {
      v5 = -1073741811;
    }
    v2 = 0LL;
    goto LABEL_64;
  }
  v5 = -2147024882;
LABEL_1010:
  v753 = v796;
LABEL_1011:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v791);
  if ( v5 < 0 )
  {
    switch ( v5 )
    {
      case -805306316:
        v5 = -1073418222;
LABEL_1014:
        v754 = v5;
        goto LABEL_1026;
      case -805306139:
      case -1073425151:
        v5 = -1073418201;
        break;
      case -805306306:
        v5 = -1073418200;
        goto LABEL_1014;
    }
    if ( v5 != -2147024774 )
      goto LABEL_1014;
    goto LABEL_1021;
  }
  if ( v753 != 4 )
  {
LABEL_1021:
    v754 = -1073418210;
    goto LABEL_1026;
  }
  IsNull = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v830);
  v754 = v829;
  if ( IsNull )
    v756 = (int *)v2;
  v824 = *v756;
LABEL_1026:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v830);
  if ( (v754 < 0 || v824 != (_DWORD)v2) && v754 != -2147024894 )
  {
    v792 = (unsigned int)v2;
    DWORD = SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
              L"EnablePreviewBuilds",
              &v792);
    if ( (DWORD < 0 || v792 != (_DWORD)v2) && DWORD != -2147024894 )
      *(_BYTE *)v3 = 1;
  }
  return 0LL;
}
