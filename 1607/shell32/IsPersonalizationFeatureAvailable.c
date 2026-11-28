/*
 * XREFs of IsPersonalizationFeatureAvailable @ 0x1800803BC
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804C3FC4 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180080500 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char IsPersonalizationFeatureAvailable()
{
  char v0; // di
  HLOCAL v1; // rax
  int v3; // esi
  void *v4; // r15
  void *v5; // r14
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  void *v8; // r12
  size_t v9; // r14
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // r13
  unsigned int v13; // r15d
  int v14; // eax
  unsigned int v15; // r10d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // eax
  unsigned int v19; // r10d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // eax
  unsigned int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // eax
  unsigned int v27; // r10d
  int v28; // eax
  size_t v29; // rdx
  unsigned int v30; // r11d
  int v31; // eax
  unsigned int v32; // r10d
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  unsigned int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  unsigned int v40; // r10d
  int v41; // eax
  unsigned int v42; // ebx
  HANDLE v43; // rax
  LPVOID v44; // rax
  size_t v45; // rdx
  unsigned int v46; // r11d
  unsigned int *v47; // r9
  _DWORD *v48; // rcx
  int v49; // eax
  unsigned int *v50; // r9
  int v51; // eax
  __int64 v52; // r9
  unsigned int v53; // r10d
  int v54; // r11d
  _DWORD *v55; // r9
  void *v56; // rcx
  __int64 v57; // r13
  int v58; // eax
  unsigned int *v59; // r9
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // r9
  unsigned int v63; // r10d
  int v64; // r11d
  unsigned int *v65; // r9
  void *v66; // rcx
  int v67; // eax
  unsigned int *v68; // r9
  int v69; // eax
  __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  _DWORD *v73; // r9
  void *v74; // rbx
  HANDLE v75; // rax
  void *v76; // rbx
  HANDLE v77; // rax
  HANDLE v78; // rax
  HANDLE v79; // rax
  void *v80; // r15
  void *v81; // r14
  HANDLE v82; // rax
  void *v83; // rax
  void *v84; // r12
  size_t v85; // r14
  HANDLE v86; // rax
  void *v87; // rax
  void *v88; // r13
  unsigned int v89; // r15d
  unsigned int v90; // r11d
  int v91; // eax
  unsigned int v92; // r11d
  int v93; // r9d
  int v94; // eax
  unsigned int v95; // r11d
  int v96; // r9d
  int v97; // eax
  int v98; // r9d
  unsigned int v99; // ebx
  HANDLE v100; // rax
  LPVOID v101; // rax
  __int64 v102; // r11
  int v103; // eax
  _DWORD *v104; // r9
  _DWORD *v105; // rdx
  _QWORD *v106; // rax
  unsigned int v107; // r11d
  int v108; // eax
  __int64 v109; // rdx
  int v110; // eax
  __int64 v111; // rdx
  int v112; // ebx
  unsigned int *v113; // r9
  int v114; // eax
  __int64 v115; // r9
  unsigned int v116; // r10d
  _DWORD *v117; // r9
  __int64 v118; // r11
  void *v119; // rcx
  unsigned int *v120; // r9
  int v121; // eax
  __int64 v122; // r9
  unsigned int v123; // r10d
  int v124; // r11d
  _DWORD *v125; // r9
  _DWORD *v126; // rcx
  int v127; // eax
  __int64 v128; // rdx
  unsigned int *v129; // r9
  int v130; // eax
  __int64 v131; // r9
  unsigned int v132; // r10d
  int v133; // r11d
  _DWORD *v134; // r9
  _DWORD *v135; // rcx
  int v136; // eax
  __int64 v137; // rcx
  unsigned int v138; // r10d
  int v139; // eax
  unsigned int v140; // r10d
  unsigned int v141; // r9d
  int v142; // eax
  unsigned int v143; // r9d
  int v144; // eax
  unsigned int v145; // r9d
  int v146; // eax
  unsigned int v147; // r9d
  int v148; // eax
  unsigned int v149; // r9d
  int v150; // eax
  unsigned __int8 *v151; // r13
  unsigned int v152; // r15d
  int v153; // r12d
  int v154; // esi
  unsigned int v155; // eax
  unsigned int v156; // ebx
  HANDLE v157; // rax
  char *v158; // rax
  char *v159; // rbx
  __int64 v160; // rdx
  void *v161; // rcx
  HANDLE v162; // rax
  _QWORD *v163; // r14
  int v164; // esi
  unsigned __int64 v165; // rsi
  _BYTE *v166; // rax
  char *v167; // r12
  unsigned __int8 v168; // dl
  unsigned __int64 i; // rcx
  int v170; // ebx
  unsigned __int8 *v171; // r10
  _BYTE *v172; // r11
  unsigned int v173; // r8d
  int v174; // r13d
  int v175; // r9d
  int v176; // r15d
  int v177; // ebx
  char v178; // r8
  int v179; // eax
  unsigned int v180; // ebx
  int v181; // eax
  int v182; // eax
  unsigned __int64 v183; // r15
  int v184; // r14d
  _BYTE *v185; // r12
  unsigned __int8 *v186; // rsi
  int v187; // r11d
  int v188; // r10d
  int v189; // eax
  int v190; // r11d
  int v191; // r10d
  int v192; // ebx
  unsigned int v193; // r9d
  int v194; // ebx
  int v195; // r9d
  int v196; // ebx
  unsigned int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  unsigned int v204; // ebx
  unsigned int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  unsigned int v214; // ebx
  int v215; // r9d
  unsigned int v216; // esi
  HANDLE v217; // rax
  _DWORD *v218; // rax
  _DWORD *v219; // rbx
  HANDLE v220; // rax
  void *v221; // rax
  HANDLE v222; // rax
  _OWORD *v223; // rax
  HANDLE v224; // rax
  _QWORD *v225; // rax
  void *v226; // r15
  HANDLE v227; // rax
  void *v228; // r15
  HANDLE v229; // rax
  void *v230; // r15
  HANDLE v231; // rax
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  HANDLE v241; // rax
  const void **v242; // r14
  int v243; // esi
  unsigned int v244; // eax
  unsigned int v245; // ebx
  HANDLE v246; // rax
  _DWORD *v247; // rax
  void *v248; // rbx
  void *v249; // rcx
  void *v250; // rcx
  HANDLE v251; // rax
  unsigned int v252; // ebx
  int v253; // eax
  unsigned int v254; // ecx
  unsigned int v255; // eax
  int v256; // eax
  unsigned int v257; // r9d
  unsigned int *v258; // rcx
  unsigned int v259; // r14d
  int v260; // r10d
  int v261; // r10d
  void *v262; // rax
  unsigned int *v263; // rcx
  unsigned int v264; // r14d
  unsigned int v265; // r9d
  int v266; // r10d
  unsigned int v267; // r10d
  void *v268; // rax
  unsigned int v269; // r11d
  unsigned int v270; // eax
  unsigned int v271; // ebx
  int v272; // esi
  HANDLE v273; // rax
  unsigned int *v274; // rax
  unsigned int *v275; // rbx
  FARPROC ProcAddress; // rax
  int v277; // eax
  unsigned int v278; // edx
  signed int LastError; // eax
  _QWORD *v280; // r14
  SIZE_T v281; // r13
  unsigned int *v282; // rcx
  unsigned int *v283; // r8
  SIZE_T v284; // r12
  unsigned int *v285; // r9
  unsigned int v286; // r8d
  unsigned int *v287; // rcx
  unsigned int v288; // r9d
  SIZE_T v289; // r15
  unsigned int v290; // ecx
  HANDLE v291; // rax
  _QWORD *v292; // rbx
  int v293; // esi
  HANDLE v294; // rax
  void *v295; // rax
  void *v296; // r13
  HANDLE v297; // rax
  void *v298; // rax
  void *v299; // r12
  HANDLE v300; // rax
  void *v301; // rax
  void *v302; // r15
  HANDLE v303; // rax
  void *v304; // r15
  HANDLE v305; // rax
  void *v306; // r15
  HANDLE v307; // rax
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  HANDLE v315; // rax
  int v316; // ebx
  int v317; // esi
  unsigned __int8 *v318; // r14
  unsigned __int64 v319; // r15
  void *v320; // rax
  void *v321; // rdx
  DirectUI *v322; // r12
  unsigned __int8 *v323; // r9
  _BYTE *v324; // r10
  int v325; // r14d
  int v326; // r8d
  int v327; // r13d
  char v328; // r11
  int v329; // eax
  unsigned int v330; // r14d
  int v331; // eax
  int v332; // eax
  unsigned __int64 v333; // r13
  _BYTE *v334; // r15
  int v335; // r12d
  unsigned __int8 *v336; // rdi
  int v337; // r11d
  int v338; // r10d
  int v339; // eax
  int v340; // r11d
  int v341; // ebx
  unsigned int v342; // r10d
  unsigned int v343; // r14d
  int v344; // ebx
  unsigned int v345; // r14d
  int v346; // ebx
  int v347; // r14d
  unsigned int v348; // ebx
  int v349; // r14d
  int v350; // ebx
  int v351; // r14d
  unsigned int v352; // ebx
  int v353; // r14d
  int v354; // ebx
  unsigned int v355; // r9d
  int v356; // ebx
  int v357; // r9d
  int v358; // ebx
  int v359; // r9d
  unsigned int v360; // r8d
  int v361; // r9d
  int v362; // r8d
  int v363; // r9d
  unsigned int v364; // r8d
  int v365; // r9d
  int v366; // ecx
  unsigned __int64 j; // rax
  DirectUI *v368; // rbx
  int v369; // r14d
  HANDLE v370; // rax
  __int64 v371; // rdx
  int v372; // esi
  __int64 v373; // rdx
  unsigned int v374; // r10d
  SIZE_T v375; // r15
  __int64 v376; // rdx
  __int64 v377; // r9
  void *v378; // rbx
  void *v379; // r12
  unsigned int v380; // r13d
  void *v381; // r9
  SIZE_T v382; // r11
  unsigned int *v383; // r9
  SIZE_T v384; // r11
  int v385; // eax
  __int64 v386; // r9
  unsigned int v387; // r10d
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  _QWORD *v391; // r14
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  _QWORD *v403; // r14
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  int v413; // r9d
  int *v414; // rax
  void *v415; // rcx
  unsigned int v416; // r10d
  int v417; // r9d
  int v418; // r9d
  _QWORD *v419; // rax
  void *v420; // rcx
  unsigned int v421; // r10d
  int v422; // r9d
  int v423; // r9d
  _DWORD *v424; // rax
  void *v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r10d
  void *v429; // r11
  unsigned int *v430; // rcx
  unsigned int v431; // ebx
  int v432; // r9d
  int v433; // r9d
  unsigned int *v434; // rax
  unsigned int v435; // ebx
  unsigned int *v436; // rcx
  unsigned int v437; // r14d
  unsigned int v438; // r10d
  const void *v439; // r11
  int v440; // r9d
  int v441; // r9d
  _DWORD *v442; // rax
  int v443; // ecx
  unsigned int *v444; // r9
  __int64 v445; // r9
  int v446; // r10d
  int v447; // ebx
  _DWORD *v448; // r9
  void *v449; // rcx
  __int64 v450; // r11
  unsigned int *v451; // r9
  __int64 v452; // r9
  int v453; // r10d
  int v454; // ebx
  unsigned int *v455; // r9
  void *v456; // rcx
  unsigned int *v457; // r9
  __int64 v458; // r9
  int v459; // r10d
  int v460; // eax
  _DWORD *v461; // r9
  _QWORD *v462; // rcx
  __int64 v463; // rcx
  unsigned int v464; // r9d
  size_t v465; // rbx
  unsigned int v466; // r12d
  int v467; // r13d
  int v468; // r14d
  unsigned int v469; // eax
  unsigned int v470; // ebx
  HANDLE v471; // rax
  char *v472; // rax
  char *v473; // rbx
  __int64 v474; // rdx
  SIZE_T v475; // rcx
  HANDLE v476; // rax
  int v477; // r14d
  _QWORD *v478; // r15
  int v479; // r14d
  SIZE_T v480; // r14
  _BYTE *v481; // rax
  char *v482; // r13
  unsigned __int8 v483; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v485; // r11
  int v486; // ebx
  _BYTE *v487; // r10
  unsigned int v488; // r8d
  int v489; // r9d
  int v490; // r12d
  int v491; // ebx
  char v492; // r8
  int v493; // eax
  int v494; // ecx
  unsigned int v495; // ebx
  int v496; // eax
  int v497; // eax
  SIZE_T v498; // r12
  int v499; // r15d
  _BYTE *v500; // r14
  int v501; // r13d
  unsigned __int8 *v502; // rdi
  int v503; // r11d
  int v504; // r10d
  int v505; // eax
  int v506; // r11d
  int v507; // r10d
  int v508; // ebx
  unsigned int v509; // r9d
  int v510; // ebx
  int v511; // r9d
  int v512; // ebx
  unsigned int v513; // r9d
  int v514; // ebx
  int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  unsigned int v520; // ebx
  unsigned int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  unsigned int v530; // ebx
  int v531; // r9d
  unsigned int v532; // r14d
  HANDLE v533; // rax
  _DWORD *v534; // rax
  _DWORD *v535; // rbx
  HANDLE v536; // rax
  void *v537; // rax
  HANDLE v538; // rax
  _OWORD *v539; // rax
  HANDLE v540; // rax
  _QWORD *v541; // rax
  void *v542; // r12
  HANDLE v543; // rax
  void *v544; // r12
  HANDLE v545; // rax
  void *v546; // r12
  HANDLE v547; // rax
  HANDLE v548; // rax
  void *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  HANDLE v557; // rax
  const void **v558; // r15
  int v559; // r14d
  unsigned int v560; // eax
  unsigned int v561; // ebx
  HANDLE v562; // rax
  _DWORD *v563; // rax
  void *v564; // rbx
  void *v565; // rcx
  void *v566; // rcx
  HANDLE v567; // rax
  unsigned int v568; // ebx
  int v569; // eax
  unsigned int v570; // ecx
  unsigned int v571; // eax
  int v572; // eax
  unsigned int v573; // r9d
  unsigned int *v574; // rcx
  unsigned int v575; // r15d
  int v576; // r10d
  int v577; // r10d
  void *v578; // rax
  unsigned int *v579; // rcx
  unsigned int v580; // r15d
  unsigned int v581; // r9d
  int v582; // r10d
  unsigned int v583; // r10d
  void *v584; // rax
  unsigned int v585; // r11d
  unsigned int v586; // eax
  unsigned int v587; // ebx
  int v588; // r14d
  HANDLE v589; // rax
  unsigned int *v590; // rax
  unsigned int *v591; // rbx
  FARPROC v592; // rax
  int v593; // eax
  unsigned int v594; // edx
  signed int v595; // eax
  _QWORD *v596; // r15
  SIZE_T v597; // r13
  unsigned int *v598; // rcx
  _DWORD *v599; // r10
  SIZE_T v600; // rcx
  _DWORD *v601; // r8
  unsigned int v602; // r10d
  unsigned int *v603; // r11
  unsigned int v604; // r9d
  SIZE_T v605; // r12
  unsigned int v606; // r8d
  HANDLE v607; // rax
  _QWORD *v608; // rbx
  int v609; // r14d
  HANDLE v610; // rax
  void *v611; // rax
  char *v612; // r13
  HANDLE v613; // rax
  void *v614; // rax
  void *v615; // r13
  HANDLE v616; // rax
  void *v617; // rax
  void *v618; // r12
  HANDLE v619; // rax
  void *v620; // r12
  HANDLE v621; // rax
  void *v622; // r12
  HANDLE v623; // rax
  HANDLE v624; // rax
  void *v625; // rbx
  HANDLE v626; // rax
  void *v627; // rbx
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  HANDLE v631; // rax
  size_t v632; // rbx
  int v633; // r14d
  SIZE_T v634; // r15
  __int64 v635; // r13
  SIZE_T v636; // r13
  void *v637; // rax
  unsigned __int64 v638; // rdx
  DirectUI *v639; // r12
  unsigned __int8 *v640; // r10
  _BYTE *v641; // r9
  int v642; // r8d
  int v643; // r15d
  int v644; // r11d
  int v645; // eax
  unsigned int v646; // r15d
  int v647; // eax
  int v648; // eax
  unsigned int v649; // r15d
  SIZE_T v650; // rax
  _BYTE *v651; // r13
  int v652; // r14d
  unsigned __int8 *v653; // rdi
  SIZE_T v654; // r12
  int v655; // r11d
  int v656; // r10d
  int v657; // eax
  unsigned int v658; // r11d
  int v659; // ebx
  int v660; // r10d
  unsigned int v661; // r15d
  int v662; // ebx
  unsigned int v663; // r15d
  int v664; // ebx
  int v665; // r15d
  unsigned int v666; // ebx
  int v667; // r15d
  int v668; // ebx
  int v669; // r15d
  unsigned int v670; // ebx
  int v671; // r15d
  int v672; // ebx
  unsigned int v673; // r9d
  int v674; // ebx
  int v675; // r9d
  int v676; // ebx
  int v677; // r9d
  unsigned int v678; // r8d
  int v679; // r9d
  int v680; // r8d
  int v681; // r9d
  unsigned int v682; // r8d
  int v683; // r9d
  unsigned int v684; // ecx
  SIZE_T n; // rax
  int v686; // r15d
  HANDLE v687; // rax
  __int64 v688; // rdx
  int v689; // r14d
  __int64 v690; // rdx
  unsigned int v691; // r10d
  SIZE_T v692; // r12
  __int64 v693; // rdx
  __int64 v694; // r9
  const void *v695; // rbx
  void *v696; // r13
  void *v697; // r9
  SIZE_T v698; // r11
  unsigned int *v699; // r9
  SIZE_T v700; // r11
  int v701; // eax
  __int64 v702; // r9
  unsigned int v703; // r10d
  HANDLE v704; // rax
  void *v705; // r15
  HANDLE v706; // rax
  _QWORD *v707; // r15
  void *v708; // rbx
  HANDLE v709; // rax
  void *v710; // rbx
  HANDLE v711; // rax
  void *v712; // rbx
  HANDLE v713; // rax
  HANDLE v714; // rax
  void *v715; // rbx
  HANDLE v716; // rax
  void *v717; // rbx
  HANDLE v718; // rax
  _QWORD *v719; // r15
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  void *v724; // rbx
  HANDLE v725; // rax
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  unsigned int *v729; // rbx
  unsigned int v730; // r9d
  int v731; // r10d
  __int64 v732; // r11
  int *v733; // rax
  int v734; // r9d
  int v735; // r9d
  _QWORD *v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  HANDLE v741; // rax
  HANDLE v742; // rax
  int v743; // ebx
  int *v744; // rcx
  void *m; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  void *v747; // [rsp+48h] [rbp-C0h]
  void *v748; // [rsp+50h] [rbp-B8h]
  __int128 v749; // [rsp+58h] [rbp-B0h] BYREF
  int v750; // [rsp+68h] [rbp-A0h]
  int v751; // [rsp+6Ch] [rbp-9Ch]
  __int64 v752; // [rsp+70h] [rbp-98h]
  size_t v753; // [rsp+78h] [rbp-90h] BYREF
  int v754; // [rsp+80h] [rbp-88h]
  int v755; // [rsp+84h] [rbp-84h]
  void *v756; // [rsp+88h] [rbp-80h] BYREF
  int v757; // [rsp+90h] [rbp-78h]
  int v758; // [rsp+94h] [rbp-74h]
  unsigned int v759; // [rsp+98h] [rbp-70h]
  unsigned int v760; // [rsp+9Ch] [rbp-6Ch]
  int v761; // [rsp+A0h] [rbp-68h]
  __int128 v762; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v763; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v764; // [rsp+C0h] [rbp-48h] BYREF
  void *v765; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v766; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v767; // [rsp+D8h] [rbp-30h]
  unsigned int v768; // [rsp+DCh] [rbp-2Ch]
  unsigned int v769; // [rsp+E0h] [rbp-28h]
  int v770; // [rsp+E4h] [rbp-24h]
  void *v771; // [rsp+E8h] [rbp-20h] BYREF
  size_t pcchLength; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v773; // [rsp+F8h] [rbp-10h]
  unsigned int v774; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v775; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v776; // [rsp+104h] [rbp-4h]
  unsigned int v777; // [rsp+108h] [rbp+0h]
  int v778; // [rsp+10Ch] [rbp+4h]
  __int128 v779; // [rsp+110h] [rbp+8h]
  int v780; // [rsp+120h] [rbp+18h]
  LPVOID v781; // [rsp+128h] [rbp+20h] BYREF
  int v782; // [rsp+130h] [rbp+28h]
  unsigned int v783; // [rsp+134h] [rbp+2Ch]
  int v784; // [rsp+138h] [rbp+30h]
  unsigned int v785; // [rsp+13Ch] [rbp+34h]
  unsigned int v786; // [rsp+140h] [rbp+38h]
  unsigned int v787; // [rsp+144h] [rbp+3Ch]
  int v788; // [rsp+148h] [rbp+40h]
  unsigned int v789; // [rsp+14Ch] [rbp+44h] BYREF
  int v790; // [rsp+150h] [rbp+48h]
  int v791; // [rsp+154h] [rbp+4Ch]
  int v792; // [rsp+158h] [rbp+50h]
  unsigned int v793; // [rsp+15Ch] [rbp+54h] BYREF
  LPVOID v794; // [rsp+160h] [rbp+58h]
  unsigned int v795; // [rsp+168h] [rbp+60h]
  unsigned int v796; // [rsp+16Ch] [rbp+64h]
  DirectUI *v797; // [rsp+170h] [rbp+68h]
  DirectUI *v798; // [rsp+178h] [rbp+70h]
  __int128 v799; // [rsp+180h] [rbp+78h]
  unsigned int v800; // [rsp+190h] [rbp+88h]
  int v801; // [rsp+194h] [rbp+8Ch]
  int v802; // [rsp+198h] [rbp+90h] BYREF
  int v803; // [rsp+1A0h] [rbp+98h] BYREF
  int v804; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v805; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v806; // [rsp+1B4h] [rbp+ACh]
  unsigned int v807; // [rsp+1B8h] [rbp+B0h]
  unsigned int v808; // [rsp+1BCh] [rbp+B4h]
  int v809; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v810; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v811; // [rsp+1CCh] [rbp+C4h]
  LPVOID v812; // [rsp+1D0h] [rbp+C8h]
  LPVOID v813; // [rsp+1D8h] [rbp+D0h]
  unsigned int v814; // [rsp+1E0h] [rbp+D8h]
  void *v815; // [rsp+1E8h] [rbp+E0h] BYREF
  int v816; // [rsp+1F0h] [rbp+E8h]
  unsigned int v817; // [rsp+1F4h] [rbp+ECh]
  unsigned int v818; // [rsp+1F8h] [rbp+F0h]
  int v819; // [rsp+1FCh] [rbp+F4h]
  int v820; // [rsp+200h] [rbp+F8h]
  int v821; // [rsp+204h] [rbp+FCh]
  int v822; // [rsp+208h] [rbp+100h]
  int v823; // [rsp+20Ch] [rbp+104h]
  LPVOID v824; // [rsp+210h] [rbp+108h]
  unsigned int v825; // [rsp+218h] [rbp+110h]
  int v826; // [rsp+21Ch] [rbp+114h]
  LPVOID v827; // [rsp+220h] [rbp+118h]
  int v828; // [rsp+228h] [rbp+120h]
  int v829; // [rsp+22Ch] [rbp+124h]
  int v830; // [rsp+230h] [rbp+128h]
  int v831; // [rsp+234h] [rbp+12Ch]
  int v832; // [rsp+238h] [rbp+130h]
  int v833; // [rsp+23Ch] [rbp+134h]
  unsigned int v834; // [rsp+240h] [rbp+138h]
  unsigned __int64 v835; // [rsp+248h] [rbp+140h] BYREF
  unsigned __int64 v836; // [rsp+250h] [rbp+148h]
  unsigned __int64 v837; // [rsp+258h] [rbp+150h]
  unsigned __int64 v838; // [rsp+260h] [rbp+158h]
  size_t v839; // [rsp+268h] [rbp+160h]
  size_t v840; // [rsp+270h] [rbp+168h]
  unsigned __int64 v841; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int64 v842; // [rsp+280h] [rbp+178h]
  SIZE_T v843; // [rsp+288h] [rbp+180h]
  void *v844; // [rsp+290h] [rbp+188h]
  size_t Size; // [rsp+298h] [rbp+190h]
  size_t v846; // [rsp+2A0h] [rbp+198h]
  void *v847; // [rsp+2A8h] [rbp+1A0h]
  unsigned int v848; // [rsp+2B0h] [rbp+1A8h]
  SIZE_T v849; // [rsp+2B8h] [rbp+1B0h]
  __int64 *v850; // [rsp+2C0h] [rbp+1B8h]
  __int64 v851; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v852; // [rsp+2D0h] [rbp+1C8h]
  __int64 v853; // [rsp+2D8h] [rbp+1D0h]
  void *v854; // [rsp+2E0h] [rbp+1D8h]
  void *v855; // [rsp+2E8h] [rbp+1E0h]
  HMODULE phModule; // [rsp+2F0h] [rbp+1E8h] BYREF
  int *v857; // [rsp+2F8h] [rbp+1F0h]
  _QWORD *v858; // [rsp+300h] [rbp+1F8h]
  _DWORD *v859; // [rsp+308h] [rbp+200h]
  void *v860; // [rsp+310h] [rbp+208h]
  unsigned int *v861; // [rsp+318h] [rbp+210h]
  _DWORD *v862; // [rsp+320h] [rbp+218h]
  __int64 v863; // [rsp+328h] [rbp+220h]
  void *v864; // [rsp+330h] [rbp+228h]
  void *v865; // [rsp+338h] [rbp+230h]
  unsigned __int64 v866; // [rsp+340h] [rbp+238h]
  SIZE_T v867; // [rsp+348h] [rbp+240h]
  __int64 *v868; // [rsp+350h] [rbp+248h]
  __int64 v869; // [rsp+358h] [rbp+250h]
  _OWORD *v870; // [rsp+360h] [rbp+258h]
  __int64 v871; // [rsp+368h] [rbp+260h]
  void *v872; // [rsp+370h] [rbp+268h]
  void *v873; // [rsp+378h] [rbp+270h]
  HMODULE hModule; // [rsp+380h] [rbp+278h] BYREF
  int v875; // [rsp+388h] [rbp+280h]
  int v876; // [rsp+38Ch] [rbp+284h]
  void *Src; // [rsp+390h] [rbp+288h]
  _QWORD v878[2]; // [rsp+398h] [rbp+290h] BYREF
  int v879; // [rsp+3A8h] [rbp+2A0h]
  unsigned int v880; // [rsp+3ACh] [rbp+2A4h]
  int v881; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v882[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v883; // [rsp+3C8h] [rbp+2C0h]
  unsigned int v884; // [rsp+3CCh] [rbp+2C4h]
  int v885; // [rsp+3D0h] [rbp+2C8h]
  int *v886; // [rsp+3D8h] [rbp+2D0h]
  _QWORD *v887; // [rsp+3E0h] [rbp+2D8h]
  __int64 v888; // [rsp+3E8h] [rbp+2E0h]
  int v889; // [rsp+3F0h] [rbp+2E8h]

  v0 = 0;
  v815 = 0LL;
  v782 = 0;
  v780 = 0;
  v781 = 0LL;
  v790 = 0;
  v808 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v781, (__int64)v1);
  v844 = v781;
  if ( !v781 )
  {
    v3 = -2147024882;
    goto LABEL_1012;
  }
  v749 = 0uLL;
  v4 = 0LL;
  v779 = 0uLL;
  v5 = 0LL;
  Src = &unk_1806BB0A0;
  v801 = 0;
  v778 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v770 = -1;
  v3 = -1073741801;
  v8 = v7;
  if ( v7 )
  {
    memcpy_0(v7, Src, Size);
    v9 = (unsigned int)Size;
    v4 = v8;
    v747 = v8;
    v846 = 8LL;
    v847 = &unk_1806BB090;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
    {
      v5 = 0LL;
      goto LABEL_111;
    }
    memcpy_0(v11, v847, v846);
    v13 = v846;
    v748 = v12;
    v838 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v14 = RtlUIntAdd(4LL, 4LL, &m);
    v15 = v769;
    v3 = v14;
    if ( v14 >= 0 )
      v15 = (unsigned int)m;
    v769 = v15;
    if ( v14 < 0 )
      goto LABEL_33;
    v16 = RtlUIntAdd(0LL, v15, &dwBytes);
    v3 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_33;
    v18 = RtlUIntAdd(v17, (unsigned int)v9, &m);
    v3 = v18;
    if ( v18 >= 0 )
      v19 = (unsigned int)m;
    v769 = v19;
    if ( v18 < 0 )
      goto LABEL_33;
    v20 = RtlUIntAdd((unsigned int)dwBytes, v19, &dwBytes);
    v3 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_33;
    v22 = RtlUIntAdd(v21, v13, &m);
    v3 = v22;
    if ( v22 >= 0 )
      v23 = (unsigned int)m;
    v769 = v23;
    if ( v22 < 0 )
      goto LABEL_33;
    v24 = RtlUIntAdd((unsigned int)dwBytes, v23, &dwBytes);
    v3 = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_33;
    v26 = RtlUIntAdd(v25, v25 + 4, &m);
    v3 = v26;
    if ( v26 >= 0 )
      v27 = (unsigned int)m;
    v769 = v27;
    if ( v26 < 0 )
      goto LABEL_33;
    v28 = RtlUIntAdd((unsigned int)dwBytes, v27, &dwBytes);
    v3 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_33;
    if ( StringCchLengthW(L"Personalization-Enabled", v29, &pcchLength) < 0 )
    {
      v3 = -1073741762;
LABEL_33:
      v5 = v12;
LABEL_110:
      v4 = v8;
      goto LABEL_111;
    }
    v31 = RtlUIntAdd(v30, (unsigned int)(2 * (pcchLength + 1)), &m);
    v3 = v31;
    if ( v31 >= 0 )
      v32 = (unsigned int)m;
    v769 = v32;
    if ( v31 < 0 )
      goto LABEL_33;
    v33 = RtlUIntAdd((unsigned int)dwBytes, v32, &dwBytes);
    v3 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_33;
    v35 = RtlUIntAdd(v34, v34, &m);
    v3 = v35;
    if ( v35 >= 0 )
      v36 = (unsigned int)m;
    v769 = v36;
    if ( v35 < 0 )
      goto LABEL_33;
    v37 = RtlUIntAdd((unsigned int)dwBytes, v36, &dwBytes);
    v3 = v37 | 0x10000000;
    if ( v37 < 0 )
      goto LABEL_33;
    v39 = RtlUIntAdd(v38, v38, &m);
    v3 = v39;
    if ( v39 >= 0 )
      v40 = (unsigned int)m;
    v769 = v40;
    if ( v39 < 0 )
      goto LABEL_33;
    v41 = RtlUIntAdd((unsigned int)dwBytes, v40, &dwBytes);
    v3 = v41 | 0x10000000;
    if ( v41 < 0 )
      goto LABEL_33;
    DWORD1(v749) = dwBytes;
    v42 = dwBytes;
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, v42);
    if ( !v44 )
    {
      v3 = -1073741801;
      goto LABEL_33;
    }
    *((_QWORD *)&v749 + 1) = v44;
    LODWORD(v749) = 0;
    v804 = 0;
    v46 = 4;
    if ( &v804 )
    {
      v3 = RtlULongLongAdd(v44, 4LL, &v765);
      if ( v3 >= 0 )
      {
        if ( v47 + 2 > (unsigned int *)((char *)v47 + DWORD1(v749)) )
          goto LABEL_32;
        v48 = v765;
        *v47 = v46;
        *v48 = v804;
        LODWORD(v749) = v749 + 1;
      }
    }
    else
    {
      v3 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_33;
    if ( (_DWORD)v9 )
    {
      if ( *((_QWORD *)&v749 + 1) )
      {
        v50 = (unsigned int *)*((_QWORD *)&v749 + 1);
        v753 = *((_QWORD *)&v749 + 1);
        if ( (_DWORD)v749 )
        {
          while ( 1 )
          {
            v51 = RtlUIntAdd(4LL, *v50, &m);
            v3 = v51;
            if ( v51 >= 0 )
              v53 = (unsigned int)m;
            v795 = v53;
            if ( v51 < 0 )
              break;
            v3 = RtlULongLongAdd(v52, v53, &v753);
            if ( v3 < 0 )
              break;
            v50 = (unsigned int *)v753;
            if ( v54 + 1 >= (unsigned int)v749 )
              goto LABEL_67;
          }
        }
        else
        {
LABEL_67:
          v3 = RtlULongLongAdd(v50, 4LL, &v765);
          if ( v3 >= 0 )
          {
            if ( (unsigned __int64)v55 + v9 + 4 > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
              goto LABEL_32;
            v56 = v765;
            *v55 = v9;
            memcpy_0(v56, v8, v9);
            LODWORD(v749) = v749 + 1;
          }
        }
      }
      else
      {
        v49 = RtlUIntAdd(v46, (unsigned int)v9, &m);
        v45 = v795;
        v3 = v49;
        if ( v49 >= 0 )
          v45 = (unsigned int)m;
        v795 = v45;
        if ( v49 >= 0 )
        {
          v3 = RtlUIntAdd(DWORD1(v749), v45, (char *)&v749 + 4);
          if ( v3 >= 0 )
          {
            LODWORD(v749) = v749 + 1;
LABEL_72:
            if ( !v13 )
            {
              v3 = -1073741811;
              goto LABEL_89;
            }
            if ( !*((_QWORD *)&v749 + 1) )
            {
              v57 = 4LL;
              v58 = RtlUIntAdd(4LL, v13, &m);
              v45 = v796;
              v3 = v58;
              if ( v58 >= 0 )
                v45 = (unsigned int)m;
              v796 = v45;
              if ( v58 >= 0 )
              {
                v3 = RtlUIntAdd(DWORD1(v749), v45, (char *)&v749 + 4);
                if ( v3 >= 0 )
                {
                  LODWORD(v749) = v749 + 1;
LABEL_93:
                  v835 = v838;
                  if ( &v835 )
                  {
                    if ( *((_QWORD *)&v749 + 1) )
                    {
                      v68 = (unsigned int *)*((_QWORD *)&v749 + 1);
                      v753 = *((_QWORD *)&v749 + 1);
                      if ( (_DWORD)v749 )
                      {
                        while ( 1 )
                        {
                          v69 = RtlUIntAdd((unsigned int)v57, *v68, &m);
                          v3 = v69;
                          if ( v69 >= 0 )
                            v71 = (unsigned int)m;
                          v783 = v71;
                          if ( v69 < 0 )
                            break;
                          v3 = RtlULongLongAdd(v70, v71, &v753);
                          if ( v3 < 0 )
                            break;
                          v68 = (unsigned int *)v753;
                          if ( v72 + 1 >= (unsigned int)v749 )
                            goto LABEL_106;
                        }
                      }
                      else
                      {
LABEL_106:
                        v3 = RtlULongLongAdd(v68, v57, &v765);
                        if ( v3 >= 0 )
                        {
                          if ( (unsigned __int64)(v73 + 3) > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                          {
                            v3 = -1073741789;
                            goto LABEL_109;
                          }
                          v106 = v765;
                          *v73 = 8;
                          *v106 = v835;
                          LODWORD(v749) = v749 + 1;
                        }
                      }
                    }
                    else
                    {
                      v67 = RtlUIntAdd((unsigned int)v57, 8LL, &m);
                      v45 = v783;
                      v3 = v67;
                      if ( v67 >= 0 )
                        v45 = (unsigned int)m;
                      v783 = v45;
                      if ( v67 >= 0 )
                      {
                        v3 = RtlUIntAdd(DWORD1(v749), v45, (char *)&v749 + 4);
                        if ( v3 >= 0 )
                        {
                          LODWORD(v749) = v749 + 1;
                          goto LABEL_139;
                        }
                      }
                    }
                  }
                  else
                  {
                    v3 = -1073741811;
                  }
                  if ( v3 >= 0 )
                  {
LABEL_139:
                    if ( StringCchLengthW(L"Personalization-Enabled", v45, &v753) < 0 )
                    {
                      v3 = -1073741762;
                      goto LABEL_109;
                    }
                    v3 = RtlULongLongAdd(v753, 1LL, &v753);
                    if ( v3 >= 0 )
                    {
                      v107 = 2 * v753;
                      if ( L"Personalization-Enabled" )
                      {
                        if ( !v107 )
                          goto LABEL_144;
                      }
                      else if ( v107 )
                      {
LABEL_144:
                        v3 = -1073741811;
                        goto LABEL_145;
                      }
                      if ( *((_QWORD *)&v749 + 1) )
                      {
                        v112 = 0;
                        v113 = (unsigned int *)*((_QWORD *)&v749 + 1);
                        v753 = *((_QWORD *)&v749 + 1);
                        if ( (_DWORD)v749 )
                        {
                          while ( 1 )
                          {
                            v114 = RtlUIntAdd((unsigned int)v57, *v113, &m);
                            v3 = v114;
                            if ( v114 >= 0 )
                              v116 = (unsigned int)m;
                            v785 = v116;
                            if ( v114 < 0 )
                              break;
                            v3 = RtlULongLongAdd(v115, v116, &v753);
                            if ( v3 < 0 )
                              break;
                            v113 = (unsigned int *)v753;
                            if ( ++v112 >= (unsigned int)v749 )
                              goto LABEL_166;
                          }
                        }
                        else
                        {
LABEL_166:
                          v3 = RtlULongLongAdd(v113, v57, &v765);
                          if ( v3 >= 0 )
                          {
                            if ( (unsigned __int64)v117 + v118 + 4 <= *((_QWORD *)&v749 + 1)
                                                                    + (unsigned __int64)DWORD1(v749) )
                            {
                              v119 = v765;
                              *v117 = v118;
                              memcpy_0(v119, L"Personalization-Enabled", (unsigned int)v118);
                              LODWORD(v749) = v749 + 1;
                            }
                            else
                            {
                              v3 = -1073741789;
                            }
                          }
                        }
                      }
                      else
                      {
                        v110 = RtlUIntAdd((unsigned int)v57, v107, &m);
                        v111 = v785;
                        v3 = v110;
                        if ( v110 >= 0 )
                          v111 = (unsigned int)m;
                        v785 = v111;
                        if ( v110 >= 0 )
                        {
                          v3 = RtlUIntAdd(DWORD1(v749), v111, (char *)&v749 + 4);
                          if ( v3 >= 0 )
                          {
                            LODWORD(v749) = v749 + 1;
                            v3 = 0;
                          }
                        }
                      }
                    }
LABEL_145:
                    if ( v3 < 0 )
                      goto LABEL_109;
                    v809 = v790;
                    if ( &v809 )
                    {
                      if ( *((_QWORD *)&v749 + 1) )
                      {
                        v120 = (unsigned int *)*((_QWORD *)&v749 + 1);
                        v753 = *((_QWORD *)&v749 + 1);
                        if ( (_DWORD)v749 )
                        {
                          while ( 1 )
                          {
                            v121 = RtlUIntAdd((unsigned int)v57, *v120, &m);
                            v3 = v121;
                            if ( v121 >= 0 )
                              v123 = (unsigned int)m;
                            v786 = v123;
                            if ( v121 < 0 )
                              break;
                            v3 = RtlULongLongAdd(v122, v123, &v753);
                            if ( v3 < 0 )
                              break;
                            v120 = (unsigned int *)v753;
                            if ( v124 + 1 >= (unsigned int)v749 )
                              goto LABEL_176;
                          }
                        }
                        else
                        {
LABEL_176:
                          v3 = RtlULongLongAdd(v120, v57, &v765);
                          if ( v3 >= 0 )
                          {
                            if ( (unsigned __int64)(v125 + 2) > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                              goto LABEL_179;
                            v126 = v765;
                            *v125 = v57;
                            *v126 = v809;
                            LODWORD(v749) = v749 + 1;
                          }
                        }
                      }
                      else
                      {
                        v108 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &m);
                        v109 = v786;
                        v3 = v108;
                        if ( v108 >= 0 )
                          v109 = (unsigned int)m;
                        v786 = v109;
                        if ( v108 >= 0 )
                        {
                          v3 = RtlUIntAdd(DWORD1(v749), v109, (char *)&v749 + 4);
                          if ( v3 >= 0 )
                          {
                            LODWORD(v749) = v749 + 1;
LABEL_182:
                            v803 = v57;
                            if ( !&v803 )
                            {
                              v3 = -1073741811;
                              goto LABEL_199;
                            }
                            if ( !*((_QWORD *)&v749 + 1) )
                            {
                              v127 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &m);
                              v128 = v787;
                              v3 = v127;
                              if ( v127 >= 0 )
                                v128 = (unsigned int)m;
                              v787 = v128;
                              if ( v127 >= 0 )
                              {
                                v3 = RtlUIntAdd(DWORD1(v749), v128, (char *)&v749 + 4);
                                if ( v3 >= 0 )
                                {
                                  LODWORD(v749) = v749 + 1;
                                  goto LABEL_200;
                                }
                              }
LABEL_199:
                              if ( v3 < 0 )
                                goto LABEL_109;
LABEL_200:
                              v136 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &m);
                              v138 = v773;
                              v3 = v136;
                              if ( v136 >= 0 )
                                v138 = (unsigned int)m;
                              v773 = v138;
                              if ( v136 < 0 )
                                goto LABEL_225;
                              LODWORD(dwBytes) = v138;
                              v139 = RtlUIntAdd(v137, 8LL, &m);
                              v141 = v140;
                              v3 = v139;
                              if ( v139 >= 0 )
                                v141 = (unsigned int)m;
                              v773 = v141;
                              if ( v139 < 0 )
                                goto LABEL_225;
                              v3 = RtlUIntAdd(v140, v141, &dwBytes);
                              if ( v3 < 0 )
                                goto LABEL_225;
                              v142 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &m);
                              v3 = v142;
                              if ( v142 >= 0 )
                                v143 = (unsigned int)m;
                              v773 = v143;
                              if ( v142 < 0 )
                                goto LABEL_225;
                              v3 = RtlUIntAdd((unsigned int)dwBytes, v143, &dwBytes);
                              if ( v3 < 0 )
                                goto LABEL_225;
                              v144 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &m);
                              v3 = v144;
                              if ( v144 >= 0 )
                                v145 = (unsigned int)m;
                              v773 = v145;
                              if ( v144 < 0 )
                                goto LABEL_225;
                              v3 = RtlUIntAdd((unsigned int)dwBytes, v145, &dwBytes);
                              if ( v3 < 0 )
                                goto LABEL_225;
                              v146 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &m);
                              v3 = v146;
                              if ( v146 >= 0 )
                                v147 = (unsigned int)m;
                              v773 = v147;
                              if ( v146 < 0 )
                                goto LABEL_225;
                              v3 = RtlUIntAdd((unsigned int)dwBytes, v147, &dwBytes);
                              if ( v3 < 0 )
                                goto LABEL_225;
                              v148 = RtlUIntAdd((unsigned int)v57, (unsigned int)v57, &m);
                              v3 = v148;
                              if ( v148 >= 0 )
                                v149 = (unsigned int)m;
                              v773 = v149;
                              if ( v148 < 0 )
                              {
LABEL_225:
                                v150 = v780;
                              }
                              else
                              {
                                v3 = RtlUIntAdd((unsigned int)dwBytes, v149, &dwBytes);
                                v150 = v780;
                                if ( v3 >= 0 )
                                  v150 = dwBytes;
                              }
                              LODWORD(v756) = v150;
                              if ( v3 < 0 )
                                goto LABEL_109;
                              v151 = 0LL;
                              pcchLength = 0LL;
                              v152 = 0;
                              v812 = 0LL;
                              v753 = 0LL;
                              v153 = 0;
                              v763 = 0LL;
                              v767 = 0;
                              v794 = 0LL;
                              v766 = 0LL;
                              v777 = 0;
                              v836 = __rdtsc();
                              v774 = 8;
                              v154 = RtlUIntAdd(8LL, DWORD1(v749), &v774);
                              if ( v154 >= 0 )
                              {
                                v155 = (v774 + 7) & 0xFFFFFFF8;
                                if ( v155 >= v774 )
                                {
                                  v774 = (v774 + 7) & 0xFFFFFFF8;
                                  v156 = v155;
                                  v157 = GetProcessHeap();
                                  v158 = (char *)HeapAlloc(v157, 8u, v156);
                                  v159 = v158;
                                  if ( v158 )
                                  {
                                    m = v158;
                                    *(_DWORD *)v158 = v749;
                                    v154 = RtlULongLongAdd(v158, 4LL, &m);
                                    if ( v154 >= 0 )
                                    {
                                      v161 = m;
                                      *(_DWORD *)m = DWORD1(v749);
                                      v154 = RtlULongLongAdd(v161, v160, &m);
                                      if ( v154 >= 0 )
                                      {
                                        *(_QWORD *)&v159[v774 - 8] = v836;
                                        memcpy_0(m, *((const void **)&v749 + 1), DWORD1(v749));
                                        v152 = v774;
                                        v151 = (unsigned __int8 *)v159;
                                        pcchLength = (size_t)v159;
                                        v159 = 0LL;
                                      }
                                    }
                                    if ( v159 )
                                    {
                                      v162 = GetProcessHeap();
                                      HeapFree(v162, 0, v159);
                                    }
                                  }
                                  else
                                  {
                                    v154 = -1073741801;
                                  }
                                }
                                else
                                {
                                  v154 = -1073741675;
                                }
                              }
                              v3 = v154 | 0x10000000;
                              if ( v3 < 0 )
                                goto LABEL_507;
                              v850 = 0LL;
                              v163 = 0LL;
                              v851 = 0LL;
                              v852 = 0LL;
                              v853 = 0LL;
                              v824 = 0LL;
                              v849 = 0LL;
                              if ( v151 )
                              {
                                v165 = v152;
                                m = (void *)v152;
                                if ( v152
                                  && (v764 = v152 + 8LL,
                                      v166 = DirectUI::HAlloc((DirectUI *)v764),
                                      v771 = v166,
                                      (v167 = v166) != 0LL) )
                                {
                                  v168 = 0;
                                  for ( i = 0LL; i < v152; ++i )
                                    v168 ^= v151[i];
                                  v170 = -1;
                                  v759 = 0;
                                  v754 = -1;
                                  LODWORD(dwBytes) = 0;
                                  v171 = v151;
                                  v172 = v166;
                                  v173 = 0;
                                  v174 = 0;
                                  v175 = v152 & 7;
                                  if ( (v152 & 7) != 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    v176 = 0;
                                    v177 = 0;
                                    v178 = 56;
                                    do
                                    {
                                      v179 = *v171;
                                      if ( v177 >= 4 )
                                        v174 |= v179 << v178;
                                      else
                                        v176 |= v179 << (v178 - 32);
                                      ++v171;
                                      ++v177;
                                      v178 -= 8;
                                    }
                                    while ( v177 < v175 );
                                    LODWORD(dwBytes) = v176;
                                    v173 = v176 ^ 0xB17A307A;
                                    v180 = v174 ^ 0x42F6B18D;
                                    v759 = v176 ^ 0xB17A307A;
                                    v181 = 0;
                                    v754 = v174 ^ 0x42F6B18D;
                                    if ( (v165 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v181 >= 4 )
                                        {
                                          v180 = __ROL4__(v180, 8);
                                          *v172 = v180;
                                        }
                                        else
                                        {
                                          v173 = __ROL4__(v173, 8);
                                          *v172 = v173;
                                        }
                                        ++v172;
                                        ++v181;
                                      }
                                      while ( v181 < v175 );
                                      v173 = v759;
                                      v180 = v754;
                                    }
                                    v182 = v175 - 4;
                                    if ( v175 - 4 <= 0 )
                                    {
                                      v170 = 0;
                                      v754 = 0;
                                      if ( v182 < 0 )
                                      {
                                        v173 = v173 >> (-8 * v182) << (-8 * v182);
                                        v759 = v173;
                                      }
                                    }
                                    else
                                    {
                                      v170 = v180 >> (8 * (4 - v182)) << (8 * (4 - v182));
                                      v754 = v170;
                                    }
                                  }
                                  v183 = v165 >> 3;
                                  if ( v165 >> 3 )
                                  {
                                    v184 = dwBytes;
                                    v185 = v172 + 7;
                                    v186 = v171 + 2;
                                    do
                                    {
                                      v187 = *(v186 - 1) | (*(v186 - 2) << 8);
                                      v188 = v186[2] << 8;
                                      v189 = *v186;
                                      v186 += 8;
                                      v190 = *(v186 - 7) | ((v189 | (v187 << 8)) << 8);
                                      v191 = *(v186 - 3) | ((*(v186 - 4) | ((*(v186 - 5) | v188) << 8)) << 8);
                                      v192 = v191 ^ v170;
                                      v193 = v173 ^ v190 ^ (v192 - 19032) ^ 0xC81ECB17;
                                      v194 = (__ROR4__(v193, 7) + 45493 * __ROR4__(v173 ^ v190 ^ (v192 - 19032), 15)) ^ v192;
                                      v195 = (51991 * __ROR4__(v194 - 1313519016, 9) - __ROR4__(v194, 10)) ^ v193;
                                      v196 = (__ROL4__(v195, 5) + 51230 * __ROL4__(v195 ^ 0xCB17, 4)) ^ v194;
                                      v197 = (-937506025 - (v196 ^ 0xB1B54A58)) ^ v195;
                                      v198 = (45493 * (v197 - 19032) - (v197 >> 6)) ^ v196;
                                      v199 = (19032 * (__ROR4__(v198, 15) ^ 0xCB17)) ^ v197;
                                      v200 = (51991 * (__ROR4__(~v199, 3) + 51230)) ^ v198;
                                      v201 = (v200 + 937486993) ^ v199;
                                      v202 = (45493 * (v201 ^ 0xC81E)) ^ __ROR4__(v201, 10) ^ v200;
                                      v203 = __ROR4__(v202, 3) ^ (51991 * __ROL4__(v202 ^ 0x4A58, 6)) ^ v201;
                                      v204 = (19032 * (__ROR4__(v203, 15) - 51230)) ^ v202;
                                      v205 = (v204 >> 15) ^ (19032 * __ROL4__(v204 - 51991, 3)) ^ (v204 >> 1) ^ (19032 * (v204 ^ 0xC81E)) ^ v203;
                                      v206 = (45493 * (v205 - 51991) - (v205 >> 13)) ^ v204;
                                      v207 = __ROR4__(v206, 11) ^ (51991 * __ROR4__(-1313519016 - v206, 9)) ^ v205;
                                      v208 = (v207 + 1313467786) ^ v206;
                                      v209 = (19032 * (v208 ^ 0xB1B5) - __ROR4__(v208, 7)) ^ v207;
                                      v210 = (45493 * __ROL4__(v209 ^ 0xC81E, 4) - __ROR4__(v209, 16)) ^ v208;
                                      v211 = (__ROR4__(v210, 4) + 51991 * __ROR4__(-1313519016 - v210, 10)) ^ v209;
                                      v212 = __ROR4__(v211, 9) ^ (51230 * __ROR4__(v211 + 1313519016, 4)) ^ v210;
                                      v213 = (19032 * __ROL4__(v212 ^ 0xC81ECB17, 8) - __ROL4__(v212, 2)) ^ v211;
                                      v214 = (45493 * __ROR4__(-937506025 - v213, 11) - __ROR4__(v213, 12)) ^ v212;
                                      v215 = (v214 >> 8) ^ (51991 * (v214 ^ 0xB1B5)) ^ v213;
                                      v759 = v184 ^ v215;
                                      v184 = v190;
                                      v754 = v174 ^ v215 ^ v214 ^ 0x79AB814F;
                                      v174 = v191;
                                      *(v185 - 4) = v759;
                                      v759 = __ROR4__(v759, 8);
                                      *v185 = v754;
                                      v185 += 8;
                                      v754 = __ROR4__(v754, 8);
                                      *(v185 - 13) = v759;
                                      v759 = __ROR4__(v759, 8);
                                      *(v185 - 9) = v754;
                                      v754 = __ROR4__(v754, 8);
                                      *(v185 - 14) = v759;
                                      v759 = __ROR4__(v759, 8);
                                      *(v185 - 10) = v754;
                                      v754 = __ROR4__(v754, 8);
                                      *(v185 - 15) = v759;
                                      *(v185 - 11) = v754;
                                      v173 = __ROR4__(v759, 8);
                                      v170 = __ROR4__(v754, 8);
                                      v759 = v173;
                                      v754 = v170;
                                      --v183;
                                    }
                                    while ( v183 );
                                    v165 = (unsigned __int64)m;
                                    v163 = 0LL;
                                    v167 = (char *)v771;
                                  }
                                  *(_QWORD *)&v167[v165] = v168;
                                  v216 = v764;
                                  v849 = v764;
                                  v824 = v167;
                                  v850 = &qword_1806BB098;
                                  v851 = 8LL;
                                  v853 = 160LL;
                                  v852 = xmmword_1806BAFF0;
                                  v217 = GetProcessHeap();
                                  v218 = HeapAlloc(v217, 8u, 0x30uLL);
                                  v219 = v218;
                                  if ( v218 )
                                  {
                                    *v218 = v216;
                                    v220 = GetProcessHeap();
                                    v221 = HeapAlloc(v220, 8u, v216);
                                    if ( !v221 )
                                      goto LABEL_270;
                                    *((_QWORD *)v219 + 1) = v221;
                                    memcpy_0(v221, v167, v216);
                                    v219[4] = 160;
                                    v222 = GetProcessHeap();
                                    v223 = HeapAlloc(v222, 8u, 0xA0uLL);
                                    if ( !v223 )
                                      goto LABEL_270;
                                    *((_QWORD *)v219 + 3) = v223;
                                    *v223 = xmmword_1806BAFF0[0];
                                    v223[1] = xmmword_1806BAFF0[1];
                                    v223[2] = xmmword_1806BAFF0[2];
                                    v223[3] = xmmword_1806BAFF0[3];
                                    v223[4] = xmmword_1806BAFF0[4];
                                    v223[5] = xmmword_1806BAFF0[5];
                                    v223[6] = xmmword_1806BAFF0[6];
                                    v223[7] = xmmword_1806BAFF0[7];
                                    v223[8] = xmmword_1806BAFF0[8];
                                    v223[9] = xmmword_1806BAFF0[9];
                                    v219[8] = 8;
                                    v224 = GetProcessHeap();
                                    v225 = HeapAlloc(v224, 8u, 8uLL);
                                    if ( v225 )
                                    {
                                      *((_QWORD *)v219 + 5) = v225;
                                      v163 = v219;
                                      *v225 = qword_1806BB098;
                                      v164 = 0;
                                      v219 = 0LL;
                                    }
                                    else
                                    {
LABEL_270:
                                      v164 = -1073741801;
                                    }
                                    if ( v219 )
                                    {
                                      v226 = (void *)*((_QWORD *)v219 + 1);
                                      if ( v226 )
                                      {
                                        v227 = GetProcessHeap();
                                        HeapFree(v227, 0, v226);
                                        *((_QWORD *)v219 + 1) = 0LL;
                                      }
                                      v228 = (void *)*((_QWORD *)v219 + 3);
                                      if ( v228 )
                                      {
                                        v229 = GetProcessHeap();
                                        HeapFree(v229, 0, v228);
                                        *((_QWORD *)v219 + 3) = 0LL;
                                      }
                                      v230 = (void *)*((_QWORD *)v219 + 5);
                                      if ( v230 )
                                      {
                                        v231 = GetProcessHeap();
                                        HeapFree(v231, 0, v230);
                                        *((_QWORD *)v219 + 5) = 0LL;
                                      }
                                      v232 = GetProcessHeap();
                                      HeapFree(v232, 0, v219);
                                    }
                                  }
                                  else
                                  {
                                    v164 = -1073741801;
                                  }
                                  if ( v164 >= 0 )
                                  {
                                    v812 = v163;
                                    v163 = 0LL;
                                  }
                                }
                                else
                                {
                                  v164 = -1073741823;
                                }
                                v233 = v824;
                                if ( v824 )
                                {
                                  v234 = GetProcessHeap();
                                  HeapFree(v234, 0, v233);
                                  v824 = 0LL;
                                }
                                if ( v163 )
                                {
                                  v235 = (void *)v163[1];
                                  if ( v235 )
                                  {
                                    v236 = GetProcessHeap();
                                    HeapFree(v236, 0, v235);
                                    v163[1] = 0LL;
                                  }
                                  v237 = (void *)v163[3];
                                  if ( v237 )
                                  {
                                    v238 = GetProcessHeap();
                                    HeapFree(v238, 0, v237);
                                    v163[3] = 0LL;
                                  }
                                  v239 = (void *)v163[5];
                                  if ( v239 )
                                  {
                                    v240 = GetProcessHeap();
                                    HeapFree(v240, 0, v239);
                                    v163[5] = 0LL;
                                  }
                                  v241 = GetProcessHeap();
                                  HeapFree(v241, 0, v163);
                                }
                                v153 = 0;
                              }
                              else
                              {
                                v164 = -1073741811;
                              }
                              v3 = v164 | 0x10000000;
                              if ( v3 < 0 )
                                goto LABEL_507;
                              v242 = (const void **)v812;
                              LODWORD(dwBytes) = 4;
                              v243 = RtlUIntAdd(4LL, *(unsigned int *)v812, &dwBytes);
                              if ( v243 < 0
                                || (v243 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v243 < 0)
                                || (v243 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v242 + 4), &dwBytes),
                                    v243 < 0)
                                || (v243 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v243 < 0) )
                              {
                                v244 = v788;
                              }
                              else
                              {
                                v243 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v242 + 8), &dwBytes);
                                v244 = v788;
                                if ( v243 >= 0 )
                                  v244 = dwBytes;
                                v788 = v244;
                              }
                              if ( v243 >= 0 )
                              {
                                v245 = v244;
                                v246 = GetProcessHeap();
                                v247 = HeapAlloc(v246, 8u, v245);
                                v248 = v247;
                                if ( v247 )
                                {
                                  m = v247;
                                  *v247 = *(_DWORD *)v242;
                                  v243 = RtlULongLongAdd(v247, 4LL, &m);
                                  if ( v243 >= 0 )
                                  {
                                    memcpy_0(m, v242[1], *(unsigned int *)v242);
                                    v243 = RtlULongLongAdd(m, *(unsigned int *)v242, &m);
                                    if ( v243 >= 0 )
                                    {
                                      v249 = m;
                                      *(_DWORD *)m = *((_DWORD *)v242 + 4);
                                      v243 = RtlULongLongAdd(v249, 4LL, &m);
                                      if ( v243 >= 0 )
                                      {
                                        memcpy_0(m, v242[3], *((unsigned int *)v242 + 4));
                                        v243 = RtlULongLongAdd(m, *((unsigned int *)v242 + 4), &m);
                                        if ( v243 >= 0 )
                                        {
                                          v250 = m;
                                          *(_DWORD *)m = *((_DWORD *)v242 + 8);
                                          v243 = RtlULongLongAdd(v250, 4LL, &m);
                                          if ( v243 >= 0 )
                                          {
                                            memcpy_0(m, v242[5], *((unsigned int *)v242 + 8));
                                            v243 = RtlULongLongAdd(m, *((unsigned int *)v242 + 8), &m);
                                            if ( v243 >= 0 )
                                            {
                                              v153 = v788;
                                              v753 = (size_t)v248;
                                              v248 = 0LL;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v248 )
                                  {
                                    v251 = GetProcessHeap();
                                    HeapFree(v251, 0, v248);
                                  }
                                }
                                else
                                {
                                  v243 = -1073741801;
                                }
                              }
                              v3 = v243 | 0x10000000;
                              if ( v3 < 0 )
                                goto LABEL_507;
                              v252 = 0;
                              v854 = 0LL;
                              v817 = 0;
                              v816 = 0;
                              v855 = 0LL;
                              v789 = 8;
                              v253 = RtlUIntAdd(8LL, (unsigned int)v756, &v789);
                              v3 = v253 | 0x10000000;
                              if ( v253 >= 0 )
                              {
                                v255 = (v789 + 7) & 0xFFFFFFF8;
                                if ( v255 >= v789 )
                                {
                                  v810 = (v789 + 7) & 0xFFFFFFF8;
                                  v256 = RtlUIntAdd(v255, v254, &v810);
                                  v257 = v811;
                                  v3 = v256;
                                  if ( v256 >= 0 )
                                    v257 = v810;
                                  v811 = v257;
                                }
                                else
                                {
                                  v3 = -1073741675;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_507;
                                if ( !*((_QWORD *)&v749 + 1) || (unsigned int)v749 <= 1 )
                                  goto LABEL_350;
                                v258 = (unsigned int *)*((_QWORD *)&v749 + 1);
                                m = (void *)*((_QWORD *)&v749 + 1);
                                while ( 1 )
                                {
                                  v259 = *v258;
                                  v3 = RtlULongLongAdd(v258, 4LL, &m);
                                  if ( v3 < 0 )
                                    break;
                                  v3 = RtlULongLongAdd(m, v259, &m);
                                  if ( v3 < 0 )
                                    break;
                                  v258 = (unsigned int *)m;
                                  if ( v260 != -1 )
                                  {
                                    v3 = RtlULongLongAdd(m, 4LL, &m);
                                    if ( v3 >= 0 )
                                    {
                                      v262 = m;
                                      v816 = v261;
                                      if ( !v261 )
                                        v262 = 0LL;
                                      v854 = v262;
                                    }
                                    break;
                                  }
                                }
                                if ( v3 < 0 )
                                  goto LABEL_507;
                                if ( (unsigned int)v749 > 2 )
                                {
                                  v263 = (unsigned int *)*((_QWORD *)&v749 + 1);
                                  m = (void *)*((_QWORD *)&v749 + 1);
                                  while ( 1 )
                                  {
                                    v264 = *v263;
                                    v3 = RtlULongLongAdd(v263, 4LL, &m);
                                    if ( v3 < 0 )
                                      break;
                                    v3 = RtlULongLongAdd(m, v264, &m);
                                    if ( v3 < 0 )
                                      break;
                                    v263 = (unsigned int *)m;
                                    if ( (unsigned int)(v266 + 1) >= 2 )
                                    {
                                      v3 = RtlULongLongAdd(m, 4LL, &m);
                                      if ( v3 >= 0 )
                                      {
                                        v268 = m;
                                        v252 = v267;
                                        if ( !v267 )
                                          v268 = 0LL;
                                        v817 = v267;
                                        v855 = v268;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_507;
                                  LODWORD(dwBytes) = 4;
                                  v3 = RtlUIntAdd(4LL, v265, &dwBytes);
                                  if ( v3 < 0
                                    || (v3 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v3 < 0)
                                    || (v3 = RtlUIntAdd((unsigned int)dwBytes, v269, &dwBytes), v3 < 0)
                                    || (v3 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v3 < 0) )
                                  {
                                    v270 = v800;
                                  }
                                  else
                                  {
                                    v3 = RtlUIntAdd((unsigned int)dwBytes, v252, &dwBytes);
                                    v270 = v800;
                                    if ( v3 >= 0 )
                                      v270 = dwBytes;
                                    v800 = v270;
                                  }
                                  if ( v3 < 0 )
                                    goto LABEL_507;
                                  if ( v270 > 0x400000 )
                                  {
                                    v3 = -2147418113;
LABEL_507:
                                    v389 = (void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      v390 = GetProcessHeap();
                                      HeapFree(v390, 0, v389);
                                    }
                                    v391 = v812;
                                    if ( v812 )
                                    {
                                      v392 = (void *)*((_QWORD *)v812 + 1);
                                      if ( v392 )
                                      {
                                        v393 = GetProcessHeap();
                                        HeapFree(v393, 0, v392);
                                        v391[1] = 0LL;
                                      }
                                      v394 = (void *)v391[3];
                                      if ( v394 )
                                      {
                                        v395 = GetProcessHeap();
                                        HeapFree(v395, 0, v394);
                                        v391[3] = 0LL;
                                      }
                                      v396 = (void *)v391[5];
                                      if ( v396 )
                                      {
                                        v397 = GetProcessHeap();
                                        HeapFree(v397, 0, v396);
                                        v391[5] = 0LL;
                                      }
                                      v398 = GetProcessHeap();
                                      HeapFree(v398, 0, v391);
                                      v812 = 0LL;
                                    }
                                    v399 = (void *)v753;
                                    if ( v753 )
                                    {
                                      v400 = GetProcessHeap();
                                      HeapFree(v400, 0, v399);
                                    }
                                    v401 = (void *)v763;
                                    if ( v763 )
                                    {
                                      v402 = GetProcessHeap();
                                      HeapFree(v402, 0, v401);
                                    }
                                    v403 = v794;
                                    if ( v794 )
                                    {
                                      v404 = (void *)*((_QWORD *)v794 + 1);
                                      if ( v404 )
                                      {
                                        v405 = GetProcessHeap();
                                        HeapFree(v405, 0, v404);
                                        v403[1] = 0LL;
                                      }
                                      v406 = (void *)v403[3];
                                      if ( v406 )
                                      {
                                        v407 = GetProcessHeap();
                                        HeapFree(v407, 0, v406);
                                        v403[3] = 0LL;
                                      }
                                      v408 = (void *)v403[5];
                                      if ( v408 )
                                      {
                                        v409 = GetProcessHeap();
                                        HeapFree(v409, 0, v408);
                                        v403[5] = 0LL;
                                      }
                                      v410 = GetProcessHeap();
                                      HeapFree(v410, 0, v403);
                                    }
                                    v411 = v766;
                                    if ( v766 )
                                    {
                                      v412 = GetProcessHeap();
                                      HeapFree(v412, 0, v411);
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_541;
                                    if ( !(_DWORD)v779 )
                                      goto LABEL_538;
                                    if ( *((_QWORD *)&v779 + 1) )
                                    {
                                      pcchLength = *((_QWORD *)&v779 + 1);
                                      v3 = RtlULongLongAdd(*((_QWORD *)&v779 + 1), 4LL, &pcchLength);
                                      if ( v3 < 0 )
                                      {
                                        v413 = v819;
                                        v414 = v857;
                                      }
                                      else
                                      {
                                        v414 = (int *)pcchLength;
                                        v819 = v413;
                                        if ( !v413 )
                                          v414 = 0LL;
                                        v857 = v414;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_541;
                                      if ( v413 != 4 )
                                        goto LABEL_555;
                                      v778 = *v414;
                                    }
                                    else
                                    {
                                      v3 = -1073741811;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_541;
                                    v3 = v778;
                                    if ( v778 == -805306333 )
                                      v3 = -2147024774;
                                    v778 = v3;
                                    if ( v3 != -2147024774 && v3 < 0 )
                                      goto LABEL_541;
                                    if ( (_DWORD)v779 != 6 )
                                    {
LABEL_538:
                                      v3 = -1073425151;
LABEL_541:
                                      v4 = v747;
                                      v5 = v748;
                                      goto LABEL_111;
                                    }
                                    if ( *((_QWORD *)&v779 + 1) )
                                    {
                                      v415 = (void *)*((_QWORD *)&v779 + 1);
                                      m = (void *)*((_QWORD *)&v779 + 1);
                                      do
                                      {
                                        v3 = RtlULongLongAdd(v415, 4LL, &m);
                                        if ( v3 < 0 )
                                          goto LABEL_564;
                                        v3 = RtlULongLongAdd(m, v416, &m);
                                        if ( v3 < 0 )
                                          goto LABEL_564;
                                        v415 = m;
                                      }
                                      while ( v417 == -1 );
                                      v3 = RtlULongLongAdd(m, 4LL, &m);
                                      if ( v3 < 0 )
                                      {
LABEL_564:
                                        v418 = v820;
                                        v419 = v858;
                                        goto LABEL_565;
                                      }
                                      v419 = m;
                                      v820 = v418;
                                      if ( !v418 )
                                        v419 = 0LL;
                                      v858 = v419;
LABEL_565:
                                      if ( v3 < 0 )
                                        goto LABEL_541;
                                      if ( v418 != 8 )
                                        goto LABEL_555;
                                      v863 = *v419;
                                    }
                                    else
                                    {
                                      v3 = -1073741811;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_541;
                                    if ( *((_QWORD *)&v779 + 1) )
                                    {
                                      v420 = (void *)*((_QWORD *)&v779 + 1);
                                      m = (void *)*((_QWORD *)&v779 + 1);
                                      do
                                      {
                                        v3 = RtlULongLongAdd(v420, 4LL, &m);
                                        if ( v3 < 0 )
                                          goto LABEL_579;
                                        v3 = RtlULongLongAdd(m, v421, &m);
                                        if ( v3 < 0 )
                                          goto LABEL_579;
                                        v420 = m;
                                      }
                                      while ( (unsigned int)(v422 + 1) < 2 );
                                      v3 = RtlULongLongAdd(m, 4LL, &m);
                                      if ( v3 < 0 )
                                      {
LABEL_579:
                                        v423 = v821;
                                        v424 = v859;
                                        goto LABEL_580;
                                      }
                                      v424 = m;
                                      v821 = v423;
                                      if ( !v423 )
                                        v424 = 0LL;
                                      v859 = v424;
LABEL_580:
                                      if ( v3 < 0 )
                                        goto LABEL_541;
                                      if ( v423 != 4 )
                                        goto LABEL_555;
                                      v828 = *v424;
                                    }
                                    else
                                    {
                                      v3 = -1073741811;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_541;
                                    if ( !*((_QWORD *)&v779 + 1) )
                                    {
                                      v3 = -1073741811;
                                      goto LABEL_541;
                                    }
                                    v425 = (void *)*((_QWORD *)&v779 + 1);
                                    m = (void *)*((_QWORD *)&v779 + 1);
                                    while ( 1 )
                                    {
                                      v3 = RtlULongLongAdd(v425, 4LL, &m);
                                      if ( v3 < 0 )
                                        break;
                                      v3 = RtlULongLongAdd(m, v426, &m);
                                      if ( v3 < 0 )
                                        break;
                                      v425 = m;
                                      if ( (unsigned int)(v427 + 1) >= 3 )
                                      {
                                        v3 = RtlULongLongAdd(m, 4LL, &m);
                                        if ( v3 >= 0 )
                                        {
                                          v429 = m;
                                          v822 = v428;
                                          if ( !v428 )
                                            v429 = 0LL;
                                          v860 = v429;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_541;
                                    v430 = (unsigned int *)*((_QWORD *)&v779 + 1);
                                    m = (void *)*((_QWORD *)&v779 + 1);
                                    do
                                    {
                                      v431 = *v430;
                                      v3 = RtlULongLongAdd(v430, 4LL, &m);
                                      if ( v3 < 0 )
                                        goto LABEL_603;
                                      v3 = RtlULongLongAdd(m, v431, &m);
                                      if ( v3 < 0 )
                                        goto LABEL_603;
                                      v430 = (unsigned int *)m;
                                    }
                                    while ( (unsigned int)(v432 + 1) < 4 );
                                    v3 = RtlULongLongAdd(m, 4LL, &m);
                                    if ( v3 < 0 )
                                    {
LABEL_603:
                                      v433 = v823;
                                      v434 = v861;
                                      goto LABEL_604;
                                    }
                                    v434 = (unsigned int *)m;
                                    v823 = v433;
                                    if ( !v433 )
                                      v434 = 0LL;
                                    v861 = v434;
LABEL_604:
                                    if ( v3 < 0 )
                                    {
                                      v435 = v825;
                                    }
                                    else
                                    {
                                      if ( v433 != 4 )
                                        goto LABEL_555;
                                      v435 = *v434;
                                      v825 = *v434;
                                    }
                                    if ( v3 < 0 )
                                      goto LABEL_541;
                                    v436 = (unsigned int *)*((_QWORD *)&v779 + 1);
                                    m = (void *)*((_QWORD *)&v779 + 1);
                                    do
                                    {
                                      v437 = *v436;
                                      v3 = RtlULongLongAdd(v436, 4LL, &m);
                                      if ( v3 < 0 )
                                        goto LABEL_617;
                                      v3 = RtlULongLongAdd(m, v437, &m);
                                      if ( v3 < 0 )
                                        goto LABEL_617;
                                      v436 = (unsigned int *)m;
                                    }
                                    while ( (unsigned int)(v440 + 1) < 5 );
                                    v3 = RtlULongLongAdd(m, 4LL, &m);
                                    if ( v3 < 0 )
                                    {
LABEL_617:
                                      v441 = v826;
                                      v442 = v862;
                                      goto LABEL_618;
                                    }
                                    v442 = m;
                                    v826 = v441;
                                    if ( !v441 )
                                      v442 = 0LL;
                                    v862 = v442;
LABEL_618:
                                    if ( v3 < 0 )
                                    {
                                      v443 = v801;
                                      goto LABEL_622;
                                    }
                                    if ( v441 == 4 )
                                    {
                                      v443 = *v442;
                                      v801 = *v442;
LABEL_622:
                                      if ( v3 < 0 )
                                        goto LABEL_541;
                                      if ( v838 == v863 )
                                      {
                                        v780 = v828;
                                        v808 = v435;
                                        v790 = v443;
                                        if ( v435 <= 4 && v438 <= 4 )
                                        {
                                          memcpy_0(v844, v439, v438);
                                          if ( v778 )
                                            v3 = v778;
                                        }
                                        else
                                        {
                                          v3 = -2147024774;
                                        }
                                        goto LABEL_541;
                                      }
                                      goto LABEL_538;
                                    }
LABEL_555:
                                    v3 = -1073741789;
                                    goto LABEL_541;
                                  }
                                  v767 = v270;
                                }
                                else
                                {
LABEL_350:
                                  v3 = -1073741811;
                                }
                              }
                              if ( v3 < 0 )
                                goto LABEL_507;
                              v271 = v767;
                              v272 = 0;
                              v273 = GetProcessHeap();
                              v274 = (unsigned int *)HeapAlloc(v273, 8u, v271);
                              if ( v274 )
                              {
                                v275 = v274;
                                v763 = (SIZE_T)v274;
                              }
                              else
                              {
                                v272 = -1073741801;
                                v275 = 0LL;
                              }
                              v3 = v272 | 0x10000000;
                              if ( v3 < 0 )
                                goto LABEL_507;
                              if ( !v753 || !v275 )
                              {
                                v3 = -2147024809;
                                goto LABEL_507;
                              }
                              v882[0] = v753;
                              v884 = v767;
                              v883 = v153;
                              v882[1] = v275;
                              v885 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v277 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v882);
                                v278 = v767;
                                v3 = v277 | 0x10000000;
                                if ( v277 >= 0 )
                                  v278 = v884;
                                v767 = v278;
                              }
                              else
                              {
                                LastError = GetLastError();
                                v3 = LastError;
                                if ( LastError > 0 )
                                  v3 = (unsigned __int16)LastError | 0x80070000;
                                if ( v3 >= 0 )
                                  v3 = -2147467259;
                                v278 = v767;
                              }
                              if ( v3 == -805306333 )
                              {
                                v3 = -2147024774;
                                goto LABEL_507;
                              }
                              if ( v3 < 0 )
                                goto LABEL_507;
                              v280 = 0LL;
                              if ( v278 < 4 )
                                goto LABEL_397;
                              v281 = *v275;
                              v282 = v275 + 1;
                              if ( v275 + 1 >= v275 )
                              {
                                if ( v278 - 4 < (unsigned int)v281 )
                                  goto LABEL_397;
                                v283 = (unsigned int *)((char *)v282 + v281);
                                if ( (unsigned int *)((char *)v282 + v281) >= v282 && (unsigned int)(v281 + 4) >= 4 )
                                {
                                  if ( v278 - ((_DWORD)v281 + 4) < 4 )
                                    goto LABEL_397;
                                  v284 = *v283;
                                  v285 = v283 + 1;
                                  v771 = v283 + 1;
                                  if ( v283 + 1 >= v283 )
                                  {
                                    v286 = v281 + 8;
                                    if ( (int)v281 + 8 >= (unsigned int)(v281 + 4) )
                                    {
                                      if ( v278 - v286 < (unsigned int)v284 )
                                        goto LABEL_397;
                                      v287 = (unsigned int *)((char *)v285 + v284);
                                      if ( (unsigned int *)((char *)v285 + v284) >= v285 )
                                      {
                                        v288 = v284 + v286;
                                        if ( (unsigned int)v284 + v286 >= v286 )
                                        {
                                          if ( v278 - v288 < 4 )
                                            goto LABEL_397;
                                          v289 = *v287;
                                          v756 = v287 + 1;
                                          if ( v287 + 1 >= v287 )
                                          {
                                            v290 = v288 + 4;
                                            if ( v288 + 4 >= v288 )
                                            {
                                              if ( v278 - v290 < (unsigned int)v289 )
                                                goto LABEL_397;
                                              if ( (unsigned int)v289 + v290 >= v290 )
                                              {
                                                if ( v278 == (_DWORD)v289 + v290
                                                  && (unsigned int)(v281 + v289 + v284) + 12LL == v278 )
                                                {
                                                  v291 = GetProcessHeap();
                                                  v292 = HeapAlloc(v291, 8u, 0x30uLL);
                                                  if ( !v292 )
                                                  {
                                                    v293 = -1073741801;
LABEL_420:
                                                    if ( v293 >= 0 )
                                                    {
                                                      v794 = v280;
                                                      v280 = 0LL;
                                                    }
                                                    if ( v280 )
                                                    {
                                                      v309 = (void *)v280[1];
                                                      if ( v309 )
                                                      {
                                                        v310 = GetProcessHeap();
                                                        HeapFree(v310, 0, v309);
                                                        v280[1] = 0LL;
                                                      }
                                                      v311 = (void *)v280[3];
                                                      if ( v311 )
                                                      {
                                                        v312 = GetProcessHeap();
                                                        HeapFree(v312, 0, v311);
                                                        v280[3] = 0LL;
                                                      }
                                                      v313 = (void *)v280[5];
                                                      if ( v313 )
                                                      {
                                                        v314 = GetProcessHeap();
                                                        HeapFree(v314, 0, v313);
                                                        v280[5] = 0LL;
                                                      }
                                                      v315 = GetProcessHeap();
                                                      HeapFree(v315, 0, v280);
                                                    }
LABEL_431:
                                                    v3 = v293 | 0x10000000;
                                                    if ( v3 < 0 )
                                                      goto LABEL_507;
                                                    v316 = 0;
                                                    v797 = 0LL;
                                                    v317 = 0;
                                                    v837 = 0LL;
                                                    if ( !v794
                                                      || (v318 = (unsigned __int8 *)*((_QWORD *)v794 + 1),
                                                          (v756 = v318) == 0LL)
                                                      || !*(_DWORD *)v794 )
                                                    {
                                                      v317 = -1073741811;
                                                      goto LABEL_472;
                                                    }
                                                    v319 = *(unsigned int *)v794 - 8LL;
                                                    v764 = v319;
                                                    v320 = DirectUI::HAlloc((DirectUI *)v319);
                                                    v771 = v320;
                                                    v322 = (DirectUI *)v320;
                                                    if ( !v320 )
                                                    {
                                                      v368 = v797;
                                                      goto LABEL_469;
                                                    }
                                                    v761 = 0;
                                                    v323 = v318;
                                                    LOBYTE(v321) = 0;
                                                    v324 = v320;
                                                    v325 = 0;
                                                    v326 = v319 & 7;
                                                    if ( (v319 & 7) != 0 )
                                                    {
                                                      v751 = -1;
                                                      v327 = 0;
                                                      v757 = 0;
                                                      LODWORD(dwBytes) = 0;
                                                      v328 = 56;
                                                      do
                                                      {
                                                        v329 = *v323;
                                                        if ( v316 >= 4 )
                                                          v325 |= v329 << v328;
                                                        else
                                                          v327 |= v329 << (v328 - 32);
                                                        ++v323;
                                                        ++v316;
                                                        v328 -= 8;
                                                      }
                                                      while ( v316 < v326 );
                                                      v761 = v327;
                                                      LODWORD(dwBytes) = v325;
                                                      v330 = v325 ^ 0x699A899C;
                                                      v316 = v327 ^ 0x92F65A5;
                                                      v751 = v330;
                                                      v757 = v327 ^ 0x92F65A5;
                                                      v331 = 0;
                                                      if ( (v319 & 7) != 0 )
                                                      {
                                                        do
                                                        {
                                                          if ( v331 >= 4 )
                                                          {
                                                            v330 = __ROL4__(v330, 8);
                                                            *v324 = v330;
                                                          }
                                                          else
                                                          {
                                                            v316 = __ROL4__(v316, 8);
                                                            *v324 = v316;
                                                          }
                                                          ++v324;
                                                          ++v331;
                                                        }
                                                        while ( v331 < v326 );
                                                        v316 = v757;
                                                        v330 = v751;
                                                      }
                                                      v332 = v326 - 4;
                                                      if ( v326 - 4 > 0 )
                                                      {
                                                        v325 = v330 >> (8 * (4 - v332)) << (8 * (4 - v332));
                                                        v751 = v325;
                                                        goto LABEL_455;
                                                      }
                                                      v751 = 0;
                                                      v325 = 0;
                                                      if ( v332 >= 0 )
                                                      {
LABEL_455:
                                                        v333 = v319 >> 3;
                                                        if ( v319 >> 3 )
                                                        {
                                                          LODWORD(v321) = dwBytes;
                                                          v334 = v324 + 7;
                                                          v335 = v761;
                                                          v336 = v323 + 2;
                                                          do
                                                          {
                                                            v337 = *(v336 - 1) | (*(v336 - 2) << 8);
                                                            v338 = v336[2] << 8;
                                                            v339 = *v336;
                                                            v336 += 8;
                                                            v340 = *(v336 - 7) | ((v339 | (v337 << 8)) << 8);
                                                            v341 = v340 ^ v316;
                                                            v342 = *(v336 - 3) | ((*(v336 - 4) | ((*(v336 - 5) | v338) << 8)) << 8);
                                                            v343 = v341 ^ v342 ^ v325 ^ 0xAC987321;
                                                            v344 = (__ROL4__(v343, 10)
                                                                  + 4991 * __ROL4__(v343 + 1419157410, 5)) ^ v341;
                                                            v345 = (43881 * __ROR4__(v344 + 133239679, 9)
                                                                  - __ROL4__(v344, 2)) ^ v343;
                                                            v346 = (24670 * (v345 - 4991) - (v345 >> 13)) ^ v344;
                                                            v347 = (2033 * __ROL4__(v346 ^ 0xAB69, 6) - __ROL4__(v346, 2)) ^ v345;
                                                            v348 = (133239679 - (v347 ^ 0xAB69605E)) ^ v346;
                                                            v349 = (43881 * (v348 ^ 0x137F)) ^ __ROR4__(v348, 6) ^ v347;
                                                            v350 = (__ROL4__(v349, 2)
                                                                  + 24670 * __ROR4__(v349 + 133239679, 15)) ^ v348;
                                                            v351 = (2033 * __ROR4__(v350 + 1419157410, 14)
                                                                  - __ROL4__(v350, 8)) ^ v349;
                                                            v352 = __ROR4__(v351, 10) ^ (4991
                                                                                       * __ROR4__(v351 ^ 0xAB69605E, 12)) ^ v350;
                                                            v353 = (v352 >> 10) ^ (43881 * (v352 ^ 0x7F1)) ^ v351;
                                                            v354 = (2033 * (__ROR4__(~v353, 5) + 24670)) ^ v352;
                                                            v355 = v353 ^ (v354 - 2033) ^ 0xAB69605E;
                                                            v356 = ((v355 >> 2)
                                                                  + 4991
                                                                  * __ROL4__(v353 ^ (v354 - 2033) ^ 0xAB6967AF, 2)) ^ v354;
                                                            v357 = (__ROL4__(v356, 7)
                                                                  + 43881 * __ROR4__(v356 - 133239679, 6)) ^ v355;
                                                            v358 = (24670 * (v357 ^ 0x137F) + __ROR4__(v357, 9)) ^ v356;
                                                            v359 = (__ROL4__(v358, 7) + 2033
                                                                                      * __ROL4__(v358 ^ 0xAB69, 5)) ^ v357;
                                                            v360 = v358 ^ v359 ^ 0xAC987321;
                                                            v361 = (4991 * (__ROR4__(v360, 3) - 43881)) ^ v359;
                                                            v362 = (24670 * __ROR4__(v361 - 133239679, 1)
                                                                  - __ROR4__(v361, 6)) ^ v360;
                                                            v363 = (__ROL4__(v362, 14)
                                                                  + 2033 * __ROL4__(v362 - 1419157410, 3)) ^ v361;
                                                            v364 = (4991 * __ROL4__(v363 - 1419157410, 15)
                                                                  - __ROR4__(v363, 14)) ^ v362;
                                                            v365 = (v364 >> 3) ^ (43881 * (v364 ^ 0x605E)) ^ v363;
                                                            v751 = (unsigned int)v321 ^ v365;
                                                            v321 = (void *)v342;
                                                            v366 = v335 ^ __ROL4__(v365, 2) ^ (24670
                                                                                             * __ROL4__(
                                                                                                 v365 ^ 0x7F1137F,
                                                                                                 4));
                                                            v335 = v340;
                                                            v757 = v366 ^ v364;
                                                            *(v334 - 4) = v366 ^ v364;
                                                            v757 = __ROR4__(v757, 8);
                                                            *v334 = v751;
                                                            v334 += 8;
                                                            v751 = __ROR4__(v751, 8);
                                                            *(v334 - 13) = v757;
                                                            v757 = __ROR4__(v757, 8);
                                                            *(v334 - 9) = v751;
                                                            v751 = __ROR4__(v751, 8);
                                                            *(v334 - 14) = v757;
                                                            v757 = __ROR4__(v757, 8);
                                                            *(v334 - 10) = v751;
                                                            v751 = __ROR4__(v751, 8);
                                                            *(v334 - 15) = v757;
                                                            *(v334 - 11) = v751;
                                                            v316 = __ROR4__(v757, 8);
                                                            v325 = __ROR4__(v751, 8);
                                                            v757 = v316;
                                                            v751 = v325;
                                                            --v333;
                                                          }
                                                          while ( v333 );
                                                          v319 = v764;
                                                          LOBYTE(v321) = 0;
                                                          v322 = (DirectUI *)v771;
                                                          v0 = 0;
                                                        }
                                                        for ( j = 0LL; j < v319; ++j )
                                                          LOBYTE(v321) = *((_BYTE *)v322 + j) ^ (unsigned __int8)v321;
                                                        if ( (unsigned __int8)v321 == *(_QWORD *)((char *)v756 + v319) )
                                                        {
                                                          v368 = v322;
                                                          v837 = v319;
                                                          v797 = v322;
                                                          v322 = 0LL;
                                                          v369 = 0;
                                                        }
                                                        else
                                                        {
                                                          v368 = v797;
                                                          v369 = -1073425151;
                                                        }
                                                        if ( v322 )
                                                        {
                                                          DirectUI::HFree(v322, v321);
                                                          v368 = v797;
                                                        }
                                                        if ( v369 >= 0 )
                                                        {
                                                          v766 = v368;
                                                          v368 = 0LL;
                                                          v797 = 0LL;
                                                          v777 = v837;
                                                          goto LABEL_470;
                                                        }
LABEL_469:
                                                        v317 = -1073741823;
LABEL_470:
                                                        if ( v368 )
                                                        {
                                                          v370 = GetProcessHeap();
                                                          HeapFree(v370, 0, v368);
                                                          v797 = 0LL;
                                                        }
LABEL_472:
                                                        v3 = v317 | 0x10000000;
                                                        if ( v3 < 0 )
                                                          goto LABEL_507;
                                                        LODWORD(dwBytes) = 0;
                                                        m = v766;
                                                        if ( v777 >= 4 )
                                                        {
                                                          LODWORD(v756) = *(_DWORD *)v766;
                                                          v372 = RtlULongLongAdd(v766, 4LL, &m);
                                                          if ( v372 < 0 )
                                                            goto LABEL_506;
                                                          v372 = RtlUIntAdd(0LL, v371, &dwBytes);
                                                          if ( v372 < 0 )
                                                            goto LABEL_506;
                                                          if ( v777 - (unsigned int)dwBytes >= v374 )
                                                          {
                                                            v375 = *(unsigned int *)m;
                                                            v372 = RtlULongLongAdd(m, v373, &m);
                                                            if ( v372 < 0 )
                                                              goto LABEL_506;
                                                            v372 = RtlUIntAdd((unsigned int)dwBytes, v376, &dwBytes);
                                                            if ( v372 < 0 )
                                                              goto LABEL_506;
                                                            if ( v777 - (unsigned int)dwBytes >= (unsigned int)v375 )
                                                            {
                                                              v372 = RtlUIntAdd(
                                                                       (unsigned int)dwBytes,
                                                                       (unsigned int)v375,
                                                                       &dwBytes);
                                                              if ( v372 < 0 )
                                                                goto LABEL_506;
                                                              v378 = m;
                                                              if ( (unsigned __int64)v777 + v377 >= (unsigned __int64)m + v375
                                                                && v377 + v777 - v375 - (unsigned __int64)m < 8 )
                                                              {
                                                                v379 = 0LL;
                                                                v372 = 0;
                                                                v380 = 0;
                                                                if ( !m )
                                                                  goto LABEL_495;
                                                                v372 = RtlULongLongAdd(m, (unsigned int)v375, &v764);
                                                                if ( v372 < 0 )
                                                                  goto LABEL_503;
                                                                v382 = v764;
                                                                if ( (unsigned __int64)v378 < v764 )
                                                                {
                                                                  do
                                                                  {
                                                                    v372 = RtlULongLongAdd(v381, 4LL, &v764);
                                                                    if ( v372 < 0 )
                                                                      goto LABEL_503;
                                                                    if ( v764 > v384 )
                                                                      goto LABEL_498;
                                                                    v385 = RtlUIntAdd(4LL, *v383, &m);
                                                                    v372 = v385;
                                                                    if ( v385 >= 0 )
                                                                      v387 = (unsigned int)m;
                                                                    v818 = v387;
                                                                    if ( v385 < 0 )
                                                                      goto LABEL_503;
                                                                    v372 = RtlULongLongAdd(v386, v387, &v771);
                                                                    if ( v372 < 0 )
                                                                      goto LABEL_503;
                                                                    v381 = v771;
                                                                    if ( (unsigned __int64)v771 > v382 )
                                                                      goto LABEL_498;
                                                                    ++v380;
                                                                  }
                                                                  while ( (unsigned __int64)v771 < v382 );
                                                                }
                                                                if ( v381 == (void *)v382 )
                                                                {
LABEL_495:
                                                                  if ( (_DWORD)v375 )
                                                                  {
                                                                    v388 = GetProcessHeap();
                                                                    v379 = HeapAlloc(v388, 8u, v375);
                                                                    if ( !v379 )
                                                                    {
                                                                      v372 = -1073741801;
                                                                      goto LABEL_503;
                                                                    }
                                                                    v372 = 0;
                                                                  }
                                                                  if ( v378 )
                                                                    memcpy_0(v379, v378, v375);
                                                                  *((_QWORD *)&v779 + 1) = v379;
                                                                  *(_QWORD *)&v779 = __PAIR64__(v375, v380);
LABEL_503:
                                                                  if ( v372 < 0 || (_DWORD)v756 == (_DWORD)v779 )
                                                                    goto LABEL_506;
                                                                  goto LABEL_505;
                                                                }
LABEL_498:
                                                                v372 = -1073741811;
LABEL_506:
                                                                v3 = v372 | 0x10000000;
                                                                goto LABEL_507;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_505:
                                                        v372 = -1073741762;
                                                        goto LABEL_506;
                                                      }
                                                      v316 = (unsigned int)v316 >> (-8 * v332) << (-8 * v332);
                                                    }
                                                    else
                                                    {
                                                      LODWORD(dwBytes) = -1;
                                                      v751 = 0;
                                                    }
                                                    v757 = v316;
                                                    goto LABEL_455;
                                                  }
                                                  v293 = 0;
                                                  if ( v763 == -4LL )
                                                  {
                                                    *(_DWORD *)v292 = 0;
                                                    v292[1] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v292 = v281;
                                                    v294 = GetProcessHeap();
                                                    v295 = HeapAlloc(v294, 8u, v281);
                                                    if ( !v295 )
                                                      goto LABEL_401;
                                                    v292[1] = v295;
                                                    memcpy_0(v295, (const void *)(v763 + 4), v281);
                                                  }
                                                  v296 = v771;
                                                  if ( v771 )
                                                  {
                                                    *((_DWORD *)v292 + 4) = v284;
                                                    v297 = GetProcessHeap();
                                                    v298 = HeapAlloc(v297, 8u, v284);
                                                    if ( !v298 )
                                                      goto LABEL_401;
                                                    v292[3] = v298;
                                                    v293 = 0;
                                                    memcpy_0(v298, v296, v284);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v292 + 4) = 0;
                                                    v292[3] = 0LL;
                                                  }
                                                  v299 = v756;
                                                  if ( !v756 )
                                                  {
                                                    *((_DWORD *)v292 + 8) = 0;
                                                    v292[5] = 0LL;
                                                    goto LABEL_411;
                                                  }
                                                  *((_DWORD *)v292 + 8) = v289;
                                                  v300 = GetProcessHeap();
                                                  v301 = HeapAlloc(v300, 8u, v289);
                                                  if ( v301 )
                                                  {
                                                    v292[5] = v301;
                                                    v293 = 0;
                                                    memcpy_0(v301, v299, v289);
LABEL_411:
                                                    v280 = v292;
                                                    v292 = 0LL;
LABEL_412:
                                                    if ( v292 )
                                                    {
                                                      v302 = (void *)v292[1];
                                                      if ( v302 )
                                                      {
                                                        v303 = GetProcessHeap();
                                                        HeapFree(v303, 0, v302);
                                                        v292[1] = 0LL;
                                                      }
                                                      v304 = (void *)v292[3];
                                                      if ( v304 )
                                                      {
                                                        v305 = GetProcessHeap();
                                                        HeapFree(v305, 0, v304);
                                                        v292[3] = 0LL;
                                                      }
                                                      v306 = (void *)v292[5];
                                                      if ( v306 )
                                                      {
                                                        v307 = GetProcessHeap();
                                                        HeapFree(v307, 0, v306);
                                                        v292[5] = 0LL;
                                                      }
                                                      v308 = GetProcessHeap();
                                                      HeapFree(v308, 0, v292);
                                                    }
                                                    goto LABEL_420;
                                                  }
LABEL_401:
                                                  v293 = -1073741801;
                                                  goto LABEL_412;
                                                }
LABEL_397:
                                                v293 = -1073741762;
                                                goto LABEL_431;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v293 = -1073741675;
                              goto LABEL_431;
                            }
                            v129 = (unsigned int *)*((_QWORD *)&v749 + 1);
                            v753 = *((_QWORD *)&v749 + 1);
                            if ( (_DWORD)v749 )
                            {
                              do
                              {
                                v130 = RtlUIntAdd((unsigned int)v57, *v129, &m);
                                v3 = v130;
                                if ( v130 >= 0 )
                                  v132 = (unsigned int)m;
                                v787 = v132;
                                if ( v130 < 0 )
                                  goto LABEL_199;
                                v3 = RtlULongLongAdd(v131, v132, &v753);
                                if ( v3 < 0 )
                                  goto LABEL_199;
                                v129 = (unsigned int *)v753;
                              }
                              while ( v133 + 1 < (unsigned int)v749 );
                            }
                            v3 = RtlULongLongAdd(v129, v57, &v765);
                            if ( v3 < 0 )
                              goto LABEL_199;
                            if ( (unsigned __int64)(v134 + 2) <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                            {
                              v135 = v765;
                              *v134 = v57;
                              *v135 = v803;
                              LODWORD(v749) = v749 + 1;
                              goto LABEL_199;
                            }
LABEL_179:
                            v3 = -1073741789;
                            goto LABEL_109;
                          }
                        }
                      }
                    }
                    else
                    {
                      v3 = -1073741811;
                    }
                    if ( v3 < 0 )
                      goto LABEL_109;
                    goto LABEL_182;
                  }
LABEL_109:
                  v5 = v748;
                  goto LABEL_110;
                }
              }
LABEL_92:
              if ( v3 < 0 )
                goto LABEL_109;
              goto LABEL_93;
            }
            v59 = (unsigned int *)*((_QWORD *)&v749 + 1);
            v753 = *((_QWORD *)&v749 + 1);
            if ( (_DWORD)v749 )
            {
              while ( 1 )
              {
                v60 = RtlUIntAdd(4LL, *v59, &m);
                v3 = v60;
                if ( v60 >= 0 )
                  v63 = (unsigned int)m;
                v796 = v63;
                if ( v60 < 0 )
                  break;
                v3 = RtlULongLongAdd(v62, v63, &v753);
                if ( v3 < 0 )
                  goto LABEL_89;
                v59 = (unsigned int *)v753;
                if ( v64 + 1 >= (unsigned int)v749 )
                  goto LABEL_85;
              }
              v57 = v61;
              goto LABEL_92;
            }
LABEL_85:
            v3 = RtlULongLongAdd(v59, 4LL, &v765);
            if ( v3 < 0 )
            {
              v57 = v45;
              goto LABEL_92;
            }
            if ( (unsigned __int64)v65 + v13 + 4 <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
            {
              v66 = v765;
              *v65 = v13;
              memcpy_0(v66, v12, v13);
              LODWORD(v749) = v749 + 1;
LABEL_89:
              v57 = 4LL;
              goto LABEL_92;
            }
LABEL_32:
            v3 = -1073741789;
            goto LABEL_33;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_33;
    goto LABEL_72;
  }
LABEL_111:
  *(_QWORD *)&v749 = 0LL;
  v74 = (void *)*((_QWORD *)&v749 + 1);
  if ( *((_QWORD *)&v749 + 1) )
  {
    v75 = GetProcessHeap();
    HeapFree(v75, 0, v74);
    *((_QWORD *)&v749 + 1) = 0LL;
  }
  *(_QWORD *)&v779 = 0LL;
  v76 = (void *)*((_QWORD *)&v779 + 1);
  if ( *((_QWORD *)&v779 + 1) )
  {
    v77 = GetProcessHeap();
    HeapFree(v77, 0, v76);
    *((_QWORD *)&v779 + 1) = 0LL;
  }
  if ( v4 )
  {
    v78 = GetProcessHeap();
    HeapFree(v78, 0, v4);
  }
  if ( v5 )
  {
    v79 = GetProcessHeap();
    HeapFree(v79, 0, v5);
  }
  if ( v3 >= 0 )
  {
    if ( !v790 )
    {
LABEL_1011:
      v743 = v780;
      v848 = v808;
      v815 = v844;
      v781 = 0LL;
      goto LABEL_1013;
    }
    v762 = 0uLL;
    v80 = 0LL;
    v81 = 0LL;
    v799 = 0uLL;
    v784 = 0;
    v864 = &unk_1806BB0A0;
    v839 = 160LL;
    v82 = GetProcessHeap();
    v83 = HeapAlloc(v82, 8u, 0xA0uLL);
    v84 = v83;
    if ( !v83 )
    {
LABEL_1003:
      *(_QWORD *)&v762 = 0LL;
      v737 = (void *)*((_QWORD *)&v762 + 1);
      if ( *((_QWORD *)&v762 + 1) )
      {
        v738 = GetProcessHeap();
        HeapFree(v738, 0, v737);
        *((_QWORD *)&v762 + 1) = 0LL;
      }
      *(_QWORD *)&v799 = 0LL;
      v739 = (void *)*((_QWORD *)&v799 + 1);
      if ( *((_QWORD *)&v799 + 1) )
      {
        v740 = GetProcessHeap();
        HeapFree(v740, 0, v739);
        *((_QWORD *)&v799 + 1) = 0LL;
      }
      if ( v80 )
      {
        v741 = GetProcessHeap();
        HeapFree(v741, 0, v80);
      }
      if ( v81 )
      {
        v742 = GetProcessHeap();
        HeapFree(v742, 0, v81);
      }
      goto LABEL_1011;
    }
    memcpy_0(v83, v864, v839);
    v85 = (unsigned int)v839;
    v80 = v84;
    v748 = v84;
    v840 = 8LL;
    v865 = &unk_1806BB090;
    v86 = GetProcessHeap();
    v87 = HeapAlloc(v86, 8u, 8uLL);
    v88 = v87;
    if ( !v87 )
    {
      v81 = 0LL;
      goto LABEL_1003;
    }
    memcpy_0(v87, v865, v840);
    v89 = v840;
    v747 = v88;
    v866 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &m) < 0 )
      goto LABEL_663;
    v791 = (int)m;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)m, &dwBytes) < 0 )
      goto LABEL_663;
    if ( (int)RtlUIntAdd(v90, (unsigned int)v85, &m) < 0 )
      goto LABEL_663;
    v791 = (int)m;
    v91 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)m, &dwBytes);
    if ( (v93 | v91) < 0 )
      goto LABEL_663;
    if ( (int)RtlUIntAdd(v92, v89, &m) < 0 )
      goto LABEL_663;
    v791 = (int)m;
    v94 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)m, &dwBytes);
    if ( (v96 | v94) < 0 )
      goto LABEL_663;
    if ( (int)RtlUIntAdd(v95, v95 + 4, &m) < 0 )
      goto LABEL_663;
    v791 = (int)m;
    v97 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)m, &dwBytes);
    if ( (v98 | v97) < 0 )
      goto LABEL_663;
    DWORD1(v762) = dwBytes;
    v99 = dwBytes;
    v100 = GetProcessHeap();
    v101 = HeapAlloc(v100, 8u, v99);
    if ( !v101 )
      goto LABEL_663;
    *((_QWORD *)&v762 + 1) = v101;
    LODWORD(v762) = 0;
    v102 = 4LL;
    v802 = 4;
    if ( &v802 )
    {
      v103 = RtlULongLongAdd(v101, 4LL, &v765);
      if ( v103 < 0 || v104 + 2 > (_DWORD *)((char *)v104 + DWORD1(v762)) )
        goto LABEL_663;
      v105 = v765;
      *v104 = v102;
      *v105 = v802;
      LODWORD(v762) = v762 + 1;
    }
    else
    {
      v103 = -1073741811;
    }
    if ( v103 < 0 )
      goto LABEL_663;
    if ( (_DWORD)v85 )
    {
      if ( !*((_QWORD *)&v762 + 1) )
      {
        if ( (int)RtlUIntAdd((unsigned int)v102, (unsigned int)v85, &m) < 0 )
          goto LABEL_663;
        v829 = (int)m;
        if ( (int)RtlUIntAdd(DWORD1(v762), (unsigned int)m, (char *)&v762 + 4) < 0 )
          goto LABEL_663;
        LODWORD(v762) = v762 + 1;
        goto LABEL_643;
      }
      v444 = (unsigned int *)*((_QWORD *)&v762 + 1);
      v766 = (LPVOID)*((_QWORD *)&v762 + 1);
      if ( (_DWORD)v762 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v102, *v444, &m) >= 0 )
        {
          v829 = (int)m;
          if ( (int)RtlULongLongAdd(v445, (unsigned int)m, &v766) < 0 )
            break;
          v444 = (unsigned int *)v766;
          if ( v446 + 1 >= (unsigned int)v762 )
            goto LABEL_638;
        }
        goto LABEL_663;
      }
LABEL_638:
      v447 = RtlULongLongAdd(v444, v102, &v765);
      if ( v447 < 0 || (unsigned __int64)v448 + v85 + 4 > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
        goto LABEL_663;
      v449 = v765;
      *v448 = v85;
      memcpy_0(v449, v84, v85);
      LODWORD(v762) = v762 + 1;
      v102 = 4LL;
    }
    else
    {
      v447 = -1073741811;
    }
    if ( v447 < 0 )
      goto LABEL_663;
LABEL_643:
    if ( v89 )
    {
      if ( !*((_QWORD *)&v762 + 1) )
      {
        if ( (int)RtlUIntAdd((unsigned int)v102, v89, &m) < 0 )
          goto LABEL_663;
        v830 = (int)m;
        if ( (int)RtlUIntAdd(DWORD1(v762), (unsigned int)m, (char *)&v762 + 4) < 0 )
          goto LABEL_663;
        LODWORD(v762) = v762 + 1;
LABEL_658:
        v841 = v866;
        if ( !&v841 )
        {
          v460 = -1073741811;
LABEL_672:
          if ( v460 >= 0 )
            goto LABEL_673;
          goto LABEL_663;
        }
        if ( !*((_QWORD *)&v762 + 1) )
        {
          if ( (int)RtlUIntAdd((unsigned int)v450, 8LL, &m) >= 0 )
          {
            v831 = (int)m;
            if ( (int)RtlUIntAdd(DWORD1(v762), (unsigned int)m, (char *)&v762 + 4) >= 0 )
            {
              LODWORD(v762) = v762 + 1;
LABEL_673:
              if ( (int)RtlUIntAdd((unsigned int)v450, (unsigned int)v450, &m) >= 0 )
              {
                v832 = (int)m;
                if ( (int)RtlUIntAdd(v463, 8LL, &v756) >= 0 )
                {
                  v832 = (int)v756;
                  if ( (int)RtlUIntAdd(v464, (unsigned int)v756, &m) >= 0 )
                  {
                    v465 = 0LL;
                    v813 = 0LL;
                    v753 = 0LL;
                    v466 = 0;
                    v766 = 0LL;
                    v467 = 0;
                    LODWORD(v756) = 0;
                    v781 = 0LL;
                    v768 = 0;
                    v794 = 0LL;
                    pcchLength = 0LL;
                    v776 = 0;
                    v842 = __rdtsc();
                    v775 = 8;
                    v468 = RtlUIntAdd(8LL, DWORD1(v762), &v775);
                    if ( v468 >= 0 )
                    {
                      v469 = (v775 + 7) & 0xFFFFFFF8;
                      if ( v469 >= v775 )
                      {
                        v775 = (v775 + 7) & 0xFFFFFFF8;
                        v470 = v469;
                        v471 = GetProcessHeap();
                        v472 = (char *)HeapAlloc(v471, 8u, v470);
                        v473 = v472;
                        if ( v472 )
                        {
                          v763 = (SIZE_T)v472;
                          *(_DWORD *)v472 = v762;
                          v468 = RtlULongLongAdd(v472, 4LL, &v763);
                          if ( v468 >= 0 )
                          {
                            v475 = v763;
                            *(_DWORD *)v763 = DWORD1(v762);
                            v468 = RtlULongLongAdd(v475, v474, &v763);
                            if ( v468 >= 0 )
                            {
                              *(_QWORD *)&v473[v775 - 8] = v842;
                              memcpy_0((void *)v763, *((const void **)&v762 + 1), DWORD1(v762));
                              v466 = v775;
                              v753 = (size_t)v473;
                              v473 = 0LL;
                            }
                          }
                          if ( v473 )
                          {
                            v476 = GetProcessHeap();
                            HeapFree(v476, 0, v473);
                          }
                          v465 = v753;
                        }
                        else
                        {
                          v468 = -1073741801;
                          v465 = 0LL;
                        }
                      }
                      else
                      {
                        v468 = -1073741675;
                      }
                    }
                    v477 = v468 | 0x10000000;
                    if ( v477 < 0 )
                      goto LABEL_958;
                    v868 = 0LL;
                    v478 = 0LL;
                    v869 = 0LL;
                    v870 = 0LL;
                    v871 = 0LL;
                    v827 = 0LL;
                    v867 = 0LL;
                    if ( v465 )
                    {
                      v480 = v466;
                      v764 = v466;
                      if ( v466
                        && (v763 = v466 + 8LL,
                            v481 = DirectUI::HAlloc((DirectUI *)v763),
                            v771 = v481,
                            (v482 = v481) != 0LL) )
                      {
                        v483 = 0;
                        for ( k = 0LL; k < v466; ++k )
                          v483 ^= *(_BYTE *)(k + v465);
                        v485 = (unsigned __int8 *)v465;
                        v760 = 0;
                        v486 = -1;
                        v761 = 0;
                        v755 = -1;
                        LODWORD(dwBytes) = 0;
                        v487 = v481;
                        v488 = 0;
                        v489 = v466 & 7;
                        if ( (v466 & 7) != 0 )
                        {
                          v761 = 0;
                          LODWORD(dwBytes) = 0;
                          v490 = 0;
                          v491 = 0;
                          v492 = 56;
                          do
                          {
                            v493 = *v485;
                            if ( v491 >= 4 )
                            {
                              v494 = dwBytes;
                              v490 |= v493 << v492;
                            }
                            else
                            {
                              v494 = (v493 << (v492 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v494;
                            }
                            ++v485;
                            ++v491;
                            v492 -= 8;
                          }
                          while ( v491 < v489 );
                          v761 = v490;
                          v488 = v494 ^ 0xB17A307A;
                          v495 = v490 ^ 0x42F6B18D;
                          v760 = v494 ^ 0xB17A307A;
                          v496 = 0;
                          v755 = v490 ^ 0x42F6B18D;
                          if ( (v480 & 7) != 0 )
                          {
                            do
                            {
                              if ( v496 >= 4 )
                              {
                                v495 = __ROL4__(v495, 8);
                                *v487 = v495;
                              }
                              else
                              {
                                v488 = __ROL4__(v488, 8);
                                *v487 = v488;
                              }
                              ++v487;
                              ++v496;
                            }
                            while ( v496 < v489 );
                            v488 = v760;
                            v495 = v755;
                          }
                          v497 = v489 - 4;
                          if ( v489 - 4 <= 0 )
                          {
                            v486 = 0;
                            v755 = 0;
                            if ( v497 < 0 )
                            {
                              v488 = v488 >> (-8 * v497) << (-8 * v497);
                              v760 = v488;
                            }
                          }
                          else
                          {
                            v486 = v495 >> (8 * (4 - v497)) << (8 * (4 - v497));
                            v755 = v486;
                          }
                        }
                        v498 = v480 >> 3;
                        if ( v480 >> 3 )
                        {
                          v499 = v761;
                          v500 = v487 + 7;
                          v501 = dwBytes;
                          v502 = v485 + 2;
                          do
                          {
                            v503 = *(v502 - 1) | (*(v502 - 2) << 8);
                            v504 = v502[2] << 8;
                            v505 = *v502;
                            v502 += 8;
                            v506 = *(v502 - 7) | ((v505 | (v503 << 8)) << 8);
                            v507 = *(v502 - 3) | ((*(v502 - 4) | ((*(v502 - 5) | v504) << 8)) << 8);
                            v508 = v507 ^ v486;
                            v509 = v488 ^ v506 ^ (v508 - 19032) ^ 0xC81ECB17;
                            v510 = (__ROR4__(v509, 7) + 45493 * __ROR4__(v488 ^ v506 ^ (v508 - 19032), 15)) ^ v508;
                            v511 = (51991 * __ROR4__(v510 - 1313519016, 9) - __ROR4__(v510, 10)) ^ v509;
                            v512 = (__ROL4__(v511, 5) + 51230 * __ROL4__(v511 ^ 0xCB17, 4)) ^ v510;
                            v513 = (-937506025 - (v512 ^ 0xB1B54A58)) ^ v511;
                            v514 = (45493 * (v513 - 19032) - (v513 >> 6)) ^ v512;
                            v515 = (19032 * (__ROR4__(v514, 15) ^ 0xCB17)) ^ v513;
                            v516 = (51991 * (__ROR4__(~v515, 3) + 51230)) ^ v514;
                            v517 = (v516 + 937486993) ^ v515;
                            v518 = (45493 * (v517 ^ 0xC81E)) ^ __ROR4__(v517, 10) ^ v516;
                            v519 = __ROR4__(v518, 3) ^ (51991 * __ROL4__(v518 ^ 0x4A58, 6)) ^ v517;
                            v520 = (19032 * (__ROR4__(v519, 15) - 51230)) ^ v518;
                            v521 = (v520 >> 15) ^ (19032 * __ROL4__(v520 - 51991, 3)) ^ (v520 >> 1) ^ (19032 * (v520 ^ 0xC81E)) ^ v519;
                            v522 = (45493 * (v521 - 51991) - (v521 >> 13)) ^ v520;
                            v523 = __ROR4__(v522, 11) ^ (51991 * __ROR4__(-1313519016 - v522, 9)) ^ v521;
                            v524 = (v523 + 1313467786) ^ v522;
                            v525 = (19032 * (v524 ^ 0xB1B5) - __ROR4__(v524, 7)) ^ v523;
                            v526 = (45493 * __ROL4__(v525 ^ 0xC81E, 4) - __ROR4__(v525, 16)) ^ v524;
                            v527 = (__ROR4__(v526, 4) + 51991 * __ROR4__(-1313519016 - v526, 10)) ^ v525;
                            v528 = __ROR4__(v527, 9) ^ (51230 * __ROR4__(v527 + 1313519016, 4)) ^ v526;
                            v529 = (19032 * __ROL4__(v528 ^ 0xC81ECB17, 8) - __ROL4__(v528, 2)) ^ v527;
                            v530 = (45493 * __ROR4__(-937506025 - v529, 11) - __ROR4__(v529, 12)) ^ v528;
                            v531 = (v530 >> 8) ^ (51991 * (v530 ^ 0xB1B5)) ^ v529;
                            v760 = v501 ^ v531;
                            v501 = v506;
                            v755 = v499 ^ v531 ^ v530 ^ 0x79AB814F;
                            v499 = v507;
                            *(v500 - 4) = v760;
                            v760 = __ROR4__(v760, 8);
                            *v500 = v755;
                            v500 += 8;
                            v755 = __ROR4__(v755, 8);
                            *(v500 - 13) = v760;
                            v760 = __ROR4__(v760, 8);
                            *(v500 - 9) = v755;
                            v755 = __ROR4__(v755, 8);
                            *(v500 - 14) = v760;
                            v760 = __ROR4__(v760, 8);
                            *(v500 - 10) = v755;
                            v755 = __ROR4__(v755, 8);
                            *(v500 - 15) = v760;
                            *(v500 - 11) = v755;
                            v488 = __ROR4__(v760, 8);
                            v486 = __ROR4__(v755, 8);
                            v760 = v488;
                            v755 = v486;
                            --v498;
                          }
                          while ( v498 );
                          v480 = v764;
                          v0 = 0;
                          v482 = (char *)v771;
                          v478 = 0LL;
                        }
                        *(_QWORD *)&v482[v480] = v483;
                        v532 = v763;
                        v867 = v763;
                        v827 = v482;
                        v868 = &qword_1806BB098;
                        v869 = 8LL;
                        v871 = 160LL;
                        v870 = xmmword_1806BAFF0;
                        v533 = GetProcessHeap();
                        v534 = HeapAlloc(v533, 8u, 0x30uLL);
                        v535 = v534;
                        if ( v534 )
                        {
                          *v534 = v532;
                          v536 = GetProcessHeap();
                          v537 = HeapAlloc(v536, 8u, v532);
                          if ( !v537 )
                            goto LABEL_720;
                          *((_QWORD *)v535 + 1) = v537;
                          memcpy_0(v537, v482, v532);
                          v535[4] = 160;
                          v538 = GetProcessHeap();
                          v539 = HeapAlloc(v538, 8u, 0xA0uLL);
                          if ( !v539 )
                            goto LABEL_720;
                          *((_QWORD *)v535 + 3) = v539;
                          *v539 = xmmword_1806BAFF0[0];
                          v539[1] = xmmword_1806BAFF0[1];
                          v539[2] = xmmword_1806BAFF0[2];
                          v539[3] = xmmword_1806BAFF0[3];
                          v539[4] = xmmword_1806BAFF0[4];
                          v539[5] = xmmword_1806BAFF0[5];
                          v539[6] = xmmword_1806BAFF0[6];
                          v539[7] = xmmword_1806BAFF0[7];
                          v539[8] = xmmword_1806BAFF0[8];
                          v539[9] = xmmword_1806BAFF0[9];
                          v535[8] = 8;
                          v540 = GetProcessHeap();
                          v541 = HeapAlloc(v540, 8u, 8uLL);
                          if ( v541 )
                          {
                            *((_QWORD *)v535 + 5) = v541;
                            v478 = v535;
                            *v541 = qword_1806BB098;
                            v479 = 0;
                            v535 = 0LL;
                          }
                          else
                          {
LABEL_720:
                            v479 = -1073741801;
                          }
                          if ( v535 )
                          {
                            v542 = (void *)*((_QWORD *)v535 + 1);
                            if ( v542 )
                            {
                              v543 = GetProcessHeap();
                              HeapFree(v543, 0, v542);
                              *((_QWORD *)v535 + 1) = 0LL;
                            }
                            v544 = (void *)*((_QWORD *)v535 + 3);
                            if ( v544 )
                            {
                              v545 = GetProcessHeap();
                              HeapFree(v545, 0, v544);
                              *((_QWORD *)v535 + 3) = 0LL;
                            }
                            v546 = (void *)*((_QWORD *)v535 + 5);
                            if ( v546 )
                            {
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v546);
                              *((_QWORD *)v535 + 5) = 0LL;
                            }
                            v548 = GetProcessHeap();
                            HeapFree(v548, 0, v535);
                          }
                        }
                        else
                        {
                          v479 = -1073741801;
                        }
                        if ( v479 >= 0 )
                        {
                          v813 = v478;
                          v478 = 0LL;
                        }
                      }
                      else
                      {
                        v479 = -1073741823;
                      }
                      v549 = v827;
                      if ( v827 )
                      {
                        v550 = GetProcessHeap();
                        HeapFree(v550, 0, v549);
                        v827 = 0LL;
                      }
                      if ( v478 )
                      {
                        v551 = (void *)v478[1];
                        if ( v551 )
                        {
                          v552 = GetProcessHeap();
                          HeapFree(v552, 0, v551);
                          v478[1] = 0LL;
                        }
                        v553 = (void *)v478[3];
                        if ( v553 )
                        {
                          v554 = GetProcessHeap();
                          HeapFree(v554, 0, v553);
                          v478[3] = 0LL;
                        }
                        v555 = (void *)v478[5];
                        if ( v555 )
                        {
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v555);
                          v478[5] = 0LL;
                        }
                        v557 = GetProcessHeap();
                        HeapFree(v557, 0, v478);
                      }
                      v467 = (int)v756;
                    }
                    else
                    {
                      v479 = -1073741811;
                    }
                    v477 = v479 | 0x10000000;
                    if ( v477 < 0 )
                      goto LABEL_958;
                    v558 = (const void **)v813;
                    LODWORD(dwBytes) = 4;
                    v559 = RtlUIntAdd(4LL, *(unsigned int *)v813, &dwBytes);
                    if ( v559 < 0
                      || (v559 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v559 < 0)
                      || (v559 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v558 + 4), &dwBytes), v559 < 0)
                      || (v559 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v559 < 0) )
                    {
                      v560 = v792;
                    }
                    else
                    {
                      v559 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v558 + 8), &dwBytes);
                      v560 = v792;
                      if ( v559 >= 0 )
                        v560 = dwBytes;
                      v792 = v560;
                    }
                    if ( v559 >= 0 )
                    {
                      v561 = v560;
                      v562 = GetProcessHeap();
                      v563 = HeapAlloc(v562, 8u, v561);
                      v564 = v563;
                      if ( v563 )
                      {
                        v756 = v563;
                        *v563 = *(_DWORD *)v558;
                        v559 = RtlULongLongAdd(v563, 4LL, &v756);
                        if ( v559 >= 0 )
                        {
                          memcpy_0(v756, v558[1], *(unsigned int *)v558);
                          v559 = RtlULongLongAdd(v756, *(unsigned int *)v558, &v756);
                          if ( v559 >= 0 )
                          {
                            v565 = v756;
                            *(_DWORD *)v756 = *((_DWORD *)v558 + 4);
                            v559 = RtlULongLongAdd(v565, 4LL, &v756);
                            if ( v559 >= 0 )
                            {
                              memcpy_0(v756, v558[3], *((unsigned int *)v558 + 4));
                              v559 = RtlULongLongAdd(v756, *((unsigned int *)v558 + 4), &v756);
                              if ( v559 >= 0 )
                              {
                                v566 = v756;
                                *(_DWORD *)v756 = *((_DWORD *)v558 + 8);
                                v559 = RtlULongLongAdd(v566, 4LL, &v756);
                                if ( v559 >= 0 )
                                {
                                  memcpy_0(v756, v558[5], *((unsigned int *)v558 + 8));
                                  v559 = RtlULongLongAdd(v756, *((unsigned int *)v558 + 8), &v756);
                                  if ( v559 >= 0 )
                                  {
                                    v467 = v792;
                                    v766 = v564;
                                    v564 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v564 )
                        {
                          v567 = GetProcessHeap();
                          HeapFree(v567, 0, v564);
                        }
                      }
                      else
                      {
                        v559 = -1073741801;
                      }
                    }
                    v477 = v559 | 0x10000000;
                    if ( v477 < 0 )
                      goto LABEL_958;
                    v568 = 0;
                    v872 = 0LL;
                    v834 = 0;
                    v833 = 0;
                    v873 = 0LL;
                    v793 = 8;
                    v569 = RtlUIntAdd(8LL, (unsigned int)m, &v793);
                    v477 = v569 | 0x10000000;
                    if ( v569 >= 0 )
                    {
                      v571 = (v793 + 7) & 0xFFFFFFF8;
                      if ( v571 >= v793 )
                      {
                        v805 = (v793 + 7) & 0xFFFFFFF8;
                        v572 = RtlUIntAdd(v571, v570, &v805);
                        v573 = v806;
                        v477 = v572;
                        if ( v572 >= 0 )
                          v573 = v805;
                        v806 = v573;
                      }
                      else
                      {
                        v477 = -1073741675;
                      }
                      if ( v477 < 0 )
                        goto LABEL_958;
                      if ( !*((_QWORD *)&v762 + 1) || (unsigned int)v762 <= 1 )
                        goto LABEL_800;
                      v574 = (unsigned int *)*((_QWORD *)&v762 + 1);
                      m = (void *)*((_QWORD *)&v762 + 1);
                      while ( 1 )
                      {
                        v575 = *v574;
                        v477 = RtlULongLongAdd(v574, 4LL, &m);
                        if ( v477 < 0 )
                          break;
                        v477 = RtlULongLongAdd(m, v575, &m);
                        if ( v477 < 0 )
                          break;
                        v574 = (unsigned int *)m;
                        if ( v576 != -1 )
                        {
                          v477 = RtlULongLongAdd(m, 4LL, &m);
                          if ( v477 >= 0 )
                          {
                            v578 = m;
                            v833 = v577;
                            if ( !v577 )
                              v578 = 0LL;
                            v872 = v578;
                          }
                          break;
                        }
                      }
                      if ( v477 < 0 )
                        goto LABEL_958;
                      if ( (unsigned int)v762 > 2 )
                      {
                        v579 = (unsigned int *)*((_QWORD *)&v762 + 1);
                        m = (void *)*((_QWORD *)&v762 + 1);
                        while ( 1 )
                        {
                          v580 = *v579;
                          v477 = RtlULongLongAdd(v579, 4LL, &m);
                          if ( v477 < 0 )
                            break;
                          v477 = RtlULongLongAdd(m, v580, &m);
                          if ( v477 < 0 )
                            break;
                          v579 = (unsigned int *)m;
                          if ( (unsigned int)(v582 + 1) >= 2 )
                          {
                            v477 = RtlULongLongAdd(m, 4LL, &m);
                            if ( v477 >= 0 )
                            {
                              v584 = m;
                              v568 = v583;
                              if ( !v583 )
                                v584 = 0LL;
                              v834 = v583;
                              v873 = v584;
                            }
                            break;
                          }
                        }
                        if ( v477 < 0 )
                          goto LABEL_958;
                        LODWORD(dwBytes) = 4;
                        v477 = RtlUIntAdd(4LL, v581, &dwBytes);
                        if ( v477 < 0
                          || (v477 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v477 < 0)
                          || (v477 = RtlUIntAdd((unsigned int)dwBytes, v585, &dwBytes), v477 < 0)
                          || (v477 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v477 < 0) )
                        {
                          v586 = v807;
                        }
                        else
                        {
                          v477 = RtlUIntAdd((unsigned int)dwBytes, v568, &dwBytes);
                          v586 = v807;
                          if ( v477 >= 0 )
                            v586 = dwBytes;
                          v807 = v586;
                        }
                        if ( v477 < 0 )
                          goto LABEL_958;
                        if ( v586 > 0x400000 )
                        {
                          v477 = -2147418113;
LABEL_958:
                          v705 = (void *)v753;
                          if ( v753 )
                          {
                            v706 = GetProcessHeap();
                            HeapFree(v706, 0, v705);
                          }
                          v707 = v813;
                          if ( v813 )
                          {
                            v708 = (void *)*((_QWORD *)v813 + 1);
                            if ( v708 )
                            {
                              v709 = GetProcessHeap();
                              HeapFree(v709, 0, v708);
                              v707[1] = 0LL;
                            }
                            v710 = (void *)v707[3];
                            if ( v710 )
                            {
                              v711 = GetProcessHeap();
                              HeapFree(v711, 0, v710);
                              v707[3] = 0LL;
                            }
                            v712 = (void *)v707[5];
                            if ( v712 )
                            {
                              v713 = GetProcessHeap();
                              HeapFree(v713, 0, v712);
                              v707[5] = 0LL;
                            }
                            v714 = GetProcessHeap();
                            HeapFree(v714, 0, v707);
                            v813 = 0LL;
                          }
                          v715 = v766;
                          if ( v766 )
                          {
                            v716 = GetProcessHeap();
                            HeapFree(v716, 0, v715);
                          }
                          v717 = v781;
                          if ( v781 )
                          {
                            v718 = GetProcessHeap();
                            HeapFree(v718, 0, v717);
                          }
                          v719 = v794;
                          if ( v794 )
                          {
                            v720 = (void *)*((_QWORD *)v794 + 1);
                            if ( v720 )
                            {
                              v721 = GetProcessHeap();
                              HeapFree(v721, 0, v720);
                              v719[1] = 0LL;
                            }
                            v722 = (void *)v719[3];
                            if ( v722 )
                            {
                              v723 = GetProcessHeap();
                              HeapFree(v723, 0, v722);
                              v719[3] = 0LL;
                            }
                            v724 = (void *)v719[5];
                            if ( v724 )
                            {
                              v725 = GetProcessHeap();
                              HeapFree(v725, 0, v724);
                              v719[5] = 0LL;
                            }
                            v726 = GetProcessHeap();
                            HeapFree(v726, 0, v719);
                          }
                          v727 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v728 = GetProcessHeap();
                            HeapFree(v728, 0, v727);
                          }
                          if ( v477 >= 0 )
                          {
                            if ( (_DWORD)v799 )
                            {
                              v729 = (unsigned int *)*((_QWORD *)&v799 + 1);
                              if ( *((_QWORD *)&v799 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v799 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v799 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v733 = (int *)pcchLength;
                                  v876 = v731;
                                  if ( !v731 )
                                    v733 = 0LL;
                                  v886 = v733;
                                  if ( v731 == (_DWORD)v732 )
                                  {
                                    v784 = *v733;
                                    if ( v784 >= 0 && v730 > 1 )
                                    {
                                      for ( m = v729;
                                            (int)RtlULongLongAdd(v729, v732, &m) >= 0
                                         && (int)RtlULongLongAdd(m, *v729, &m) >= 0;
                                            v729 = (unsigned int *)m )
                                      {
                                        if ( v734 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(m, v732, &m) >= 0 )
                                          {
                                            v736 = m;
                                            v875 = v735;
                                            if ( !v735 )
                                              v736 = 0LL;
                                            v887 = v736;
                                            if ( v735 == 8 )
                                              v888 = *v736;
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
                          v80 = v748;
                          v81 = v747;
                          goto LABEL_1003;
                        }
                        v768 = v586;
                      }
                      else
                      {
LABEL_800:
                        v477 = -1073741811;
                      }
                    }
                    if ( v477 < 0 )
                      goto LABEL_958;
                    v587 = v768;
                    v588 = 0;
                    v589 = GetProcessHeap();
                    v590 = (unsigned int *)HeapAlloc(v589, 8u, v587);
                    if ( v590 )
                    {
                      v591 = v590;
                      v781 = v590;
                    }
                    else
                    {
                      v588 = -1073741801;
                      v591 = 0LL;
                    }
                    v477 = v588 | 0x10000000;
                    if ( v477 < 0 )
                      goto LABEL_958;
                    if ( !v766 || !v591 )
                    {
                      v477 = -2147024809;
                      goto LABEL_958;
                    }
                    v878[0] = v766;
                    v880 = v768;
                    v879 = v467;
                    v878[1] = v591;
                    v881 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v592 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v593 = ((__int64 (__fastcall *)(__int64, _QWORD *))v592)(134LL, v878);
                      v594 = v768;
                      v477 = v593 | 0x10000000;
                      if ( v593 >= 0 )
                        v594 = v880;
                      v768 = v594;
                    }
                    else
                    {
                      v595 = GetLastError();
                      v477 = v595;
                      if ( v595 > 0 )
                        v477 = (unsigned __int16)v595 | 0x80070000;
                      if ( v477 >= 0 )
                        v477 = -2147467259;
                      v594 = v768;
                    }
                    if ( v477 == -805306333 )
                    {
                      v477 = -2147024774;
                      goto LABEL_958;
                    }
                    if ( v477 < 0 )
                      goto LABEL_958;
                    v596 = 0LL;
                    if ( v594 < 4 )
                      goto LABEL_847;
                    v597 = *v591;
                    v598 = v591 + 1;
                    if ( v591 + 1 >= v591 )
                    {
                      if ( v594 - 4 < (unsigned int)v597 )
                        goto LABEL_847;
                      v599 = (unsigned int *)((char *)v598 + v597);
                      v771 = (char *)v598 + v597;
                      if ( (unsigned int *)((char *)v598 + v597) >= v598 && (unsigned int)(v597 + 4) >= 4 )
                      {
                        if ( v594 - ((_DWORD)v597 + 4) < 4 )
                          goto LABEL_847;
                        v600 = (unsigned int)*v599;
                        v601 = v599 + 1;
                        LODWORD(m) = *v599;
                        if ( v599 + 1 >= v599 )
                        {
                          v602 = v597 + 8;
                          if ( (int)v597 + 8 >= (unsigned int)(v597 + 4) )
                          {
                            if ( v594 - v602 < (unsigned int)v600 )
                              goto LABEL_847;
                            v603 = (_DWORD *)((char *)v601 + v600);
                            v763 = v600;
                            if ( (_DWORD *)((char *)v601 + v600) >= v601 )
                            {
                              v604 = v600 + v602;
                              if ( (unsigned int)v600 + v602 >= v602 )
                              {
                                if ( v594 - v604 < 4 )
                                  goto LABEL_847;
                                v605 = *v603;
                                v756 = v603 + 1;
                                if ( v603 + 1 >= v603 )
                                {
                                  v606 = v604 + 4;
                                  if ( v604 + 4 >= v604 )
                                  {
                                    if ( v594 - v606 < (unsigned int)v605 )
                                      goto LABEL_847;
                                    if ( (unsigned int)v605 + v606 >= v606 )
                                    {
                                      if ( v594 == (_DWORD)v605 + v606
                                        && (unsigned int)(v597 + v605 + v600) + 12LL == v594 )
                                      {
                                        v607 = GetProcessHeap();
                                        v608 = HeapAlloc(v607, 8u, 0x30uLL);
                                        if ( !v608 )
                                        {
                                          v609 = -1073741801;
LABEL_870:
                                          if ( v609 >= 0 )
                                          {
                                            v794 = v596;
                                            v596 = 0LL;
                                          }
                                          if ( v596 )
                                          {
                                            v625 = (void *)v596[1];
                                            if ( v625 )
                                            {
                                              v626 = GetProcessHeap();
                                              HeapFree(v626, 0, v625);
                                              v596[1] = 0LL;
                                            }
                                            v627 = (void *)v596[3];
                                            if ( v627 )
                                            {
                                              v628 = GetProcessHeap();
                                              HeapFree(v628, 0, v627);
                                              v596[3] = 0LL;
                                            }
                                            v629 = (void *)v596[5];
                                            if ( v629 )
                                            {
                                              v630 = GetProcessHeap();
                                              HeapFree(v630, 0, v629);
                                              v596[5] = 0LL;
                                            }
                                            v631 = GetProcessHeap();
                                            HeapFree(v631, 0, v596);
                                          }
LABEL_881:
                                          v477 = v609 | 0x10000000;
                                          if ( v477 < 0 )
                                            goto LABEL_958;
                                          v632 = 0LL;
                                          v798 = 0LL;
                                          v633 = 0;
                                          v843 = 0LL;
                                          LODWORD(m) = 0;
                                          if ( !v794
                                            || (v634 = *((_QWORD *)v794 + 1), (dwBytes = v634) == 0)
                                            || !*(_DWORD *)v794 )
                                          {
                                            v633 = -1073741811;
                                            goto LABEL_923;
                                          }
                                          v635 = *(unsigned int *)v794;
                                          LODWORD(v756) = 0;
                                          if ( !v635 )
                                            goto LABEL_920;
                                          v636 = v635 - 8;
                                          v763 = v636;
                                          v637 = DirectUI::HAlloc((DirectUI *)v636);
                                          v771 = v637;
                                          v639 = (DirectUI *)v637;
                                          if ( !v637 )
                                          {
                                            v632 = (size_t)v798;
                                            goto LABEL_920;
                                          }
                                          LOBYTE(v638) = 0;
                                          LOBYTE(v750) = 0;
                                          v640 = (unsigned __int8 *)v634;
                                          v641 = v637;
                                          v642 = v636 & 7;
                                          if ( (v636 & 7) != 0 )
                                          {
                                            v758 = 0;
                                            LODWORD(v752) = -1;
                                            v643 = 0;
                                            v770 = 0;
                                            v644 = 0;
                                            v761 = 0;
                                            LODWORD(v638) = 56;
                                            do
                                            {
                                              v645 = *v640;
                                              if ( v644 >= 4 )
                                                v643 |= v645 << v638;
                                              else
                                                LODWORD(v632) = (v645 << (v638 - 32)) | v632;
                                              ++v640;
                                              ++v644;
                                              v638 = (unsigned int)(v638 - 8);
                                            }
                                            while ( v644 < v642 );
                                            v770 = v643;
                                            LOBYTE(v638) = 0;
                                            v761 = v632;
                                            LODWORD(v632) = v632 ^ 0x92F65A5;
                                            v646 = v643 ^ 0x699A899C;
                                            v758 = v632;
                                            v647 = 0;
                                            LODWORD(v752) = v646;
                                            if ( (v636 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v647 >= 4 )
                                                {
                                                  v646 = __ROL4__(v646, 8);
                                                  *v641 = v646;
                                                }
                                                else
                                                {
                                                  LODWORD(v632) = __ROL4__(v632, 8);
                                                  *v641 = v632;
                                                }
                                                ++v641;
                                                ++v647;
                                              }
                                              while ( v647 < v642 );
                                              LODWORD(v632) = v758;
                                              v646 = v752;
                                            }
                                            v648 = v642 - 4;
                                            if ( v642 - 4 > 0 )
                                            {
                                              v649 = v646 >> (8 * (4 - v648)) << (8 * (4 - v648));
                                              LODWORD(v752) = v649;
                                              goto LABEL_906;
                                            }
                                            LODWORD(v752) = 0;
                                            v649 = 0;
                                            if ( v648 >= 0 )
                                            {
LABEL_906:
                                              v650 = v636 >> 3;
                                              if ( v636 >> 3 )
                                              {
                                                LODWORD(v638) = v761;
                                                v651 = v641 + 7;
                                                v652 = v770;
                                                v653 = v640 + 2;
                                                v654 = v650;
                                                do
                                                {
                                                  v655 = *(v653 - 1) | (*(v653 - 2) << 8);
                                                  v656 = v653[2] << 8;
                                                  v657 = *v653;
                                                  v653 += 8;
                                                  v658 = *(v653 - 7) | ((v657 | (v655 << 8)) << 8);
                                                  v659 = v658 ^ v632;
                                                  v660 = *(v653 - 3) | ((*(v653 - 4) | ((*(v653 - 5) | v656) << 8)) << 8);
                                                  v661 = v659 ^ v660 ^ v649 ^ 0xAC987321;
                                                  v662 = (__ROL4__(v661, 10) + 4991 * __ROL4__(v661 + 1419157410, 5)) ^ v659;
                                                  v663 = (43881 * __ROR4__(v662 + 133239679, 9) - __ROL4__(v662, 2)) ^ v661;
                                                  v664 = (24670 * (v663 - 4991) - (v663 >> 13)) ^ v662;
                                                  v665 = (2033 * __ROL4__(v664 ^ 0xAB69, 6) - __ROL4__(v664, 2)) ^ v663;
                                                  v666 = (133239679 - (v665 ^ 0xAB69605E)) ^ v664;
                                                  v667 = (43881 * (v666 ^ 0x137F)) ^ __ROR4__(v666, 6) ^ v665;
                                                  v668 = (__ROL4__(v667, 2) + 24670 * __ROR4__(v667 + 133239679, 15)) ^ v666;
                                                  v669 = (2033 * __ROR4__(v668 + 1419157410, 14) - __ROL4__(v668, 8)) ^ v667;
                                                  v670 = __ROR4__(v669, 10) ^ (4991 * __ROR4__(v669 ^ 0xAB69605E, 12)) ^ v668;
                                                  v671 = (v670 >> 10) ^ (43881 * (v670 ^ 0x7F1)) ^ v669;
                                                  v672 = (2033 * (__ROR4__(~v671, 5) + 24670)) ^ v670;
                                                  v673 = v671 ^ (v672 - 2033) ^ 0xAB69605E;
                                                  v674 = ((v673 >> 2)
                                                        + 4991 * __ROL4__(v671 ^ (v672 - 2033) ^ 0xAB6967AF, 2)) ^ v672;
                                                  v675 = (__ROL4__(v674, 7) + 43881 * __ROR4__(v674 - 133239679, 6)) ^ v673;
                                                  v676 = (24670 * (v675 ^ 0x137F) + __ROR4__(v675, 9)) ^ v674;
                                                  v677 = (__ROL4__(v676, 7) + 2033 * __ROL4__(v676 ^ 0xAB69, 5)) ^ v675;
                                                  v678 = v676 ^ v677 ^ 0xAC987321;
                                                  v679 = (4991 * (__ROR4__(v678, 3) - 43881)) ^ v677;
                                                  v680 = (24670 * __ROR4__(v679 - 133239679, 1) - __ROR4__(v679, 6)) ^ v678;
                                                  v681 = (__ROL4__(v680, 14) + 2033 * __ROL4__(v680 - 1419157410, 3)) ^ v679;
                                                  v682 = (4991 * __ROL4__(v681 - 1419157410, 15) - __ROR4__(v681, 14)) ^ v680;
                                                  v683 = (v682 >> 3) ^ (43881 * (v682 ^ 0x605E)) ^ v681;
                                                  LODWORD(v752) = v652 ^ v683;
                                                  v652 = v660;
                                                  v684 = v638 ^ v682 ^ __ROL4__(v683, 2) ^ (24670
                                                                                          * __ROL4__(
                                                                                              v683 ^ 0x7F1137F,
                                                                                              4));
                                                  v638 = v658;
                                                  v758 = v684;
                                                  *(v651 - 4) = v684;
                                                  v758 = __ROR4__(v758, 8);
                                                  *v651 = v752;
                                                  v651 += 8;
                                                  LODWORD(v752) = __ROR4__(v752, 8);
                                                  *(v651 - 13) = v758;
                                                  v758 = __ROR4__(v758, 8);
                                                  *(v651 - 9) = v752;
                                                  LODWORD(v752) = __ROR4__(v752, 8);
                                                  *(v651 - 14) = v758;
                                                  v758 = __ROR4__(v758, 8);
                                                  *(v651 - 10) = v752;
                                                  LODWORD(v752) = __ROR4__(v752, 8);
                                                  *(v651 - 15) = v758;
                                                  *(v651 - 11) = v752;
                                                  LODWORD(v632) = __ROR4__(v758, 8);
                                                  v649 = __ROR4__(v752, 8);
                                                  v758 = v632;
                                                  LODWORD(v752) = v649;
                                                  --v654;
                                                }
                                                while ( v654 );
                                                LOBYTE(v638) = v750;
                                                v0 = 0;
                                                v633 = (int)m;
                                                v639 = (DirectUI *)v771;
                                                v636 = v763;
                                              }
                                              for ( n = 0LL; n < v636; ++n )
                                                LOBYTE(v638) = *((_BYTE *)v639 + n) ^ v638;
                                              if ( (unsigned __int8)v638 == *(_QWORD *)(dwBytes + v636) )
                                              {
                                                v686 = (int)v756;
                                                v632 = (size_t)v639;
                                                v798 = v639;
                                                v639 = 0LL;
                                                v843 = v636;
                                              }
                                              else
                                              {
                                                v632 = (size_t)v798;
                                                v686 = -1073425151;
                                              }
                                              if ( v639 )
                                              {
                                                DirectUI::HFree(v639, (void *)v638);
                                                v632 = (size_t)v798;
                                              }
                                              if ( v686 >= 0 )
                                              {
                                                pcchLength = v632;
                                                v632 = 0LL;
                                                v798 = 0LL;
                                                v776 = v843;
                                                goto LABEL_921;
                                              }
LABEL_920:
                                              v633 = -1073741823;
LABEL_921:
                                              if ( v632 )
                                              {
                                                v687 = GetProcessHeap();
                                                HeapFree(v687, 0, (LPVOID)v632);
                                                v798 = 0LL;
                                              }
LABEL_923:
                                              v477 = v633 | 0x10000000;
                                              if ( v477 < 0 )
                                                goto LABEL_958;
                                              LODWORD(dwBytes) = 0;
                                              v763 = pcchLength;
                                              if ( v776 >= 4 )
                                              {
                                                LODWORD(v756) = *(_DWORD *)pcchLength;
                                                v689 = RtlULongLongAdd(pcchLength, 4LL, &v763);
                                                if ( v689 < 0 )
                                                  goto LABEL_957;
                                                v689 = RtlUIntAdd(0LL, v688, &dwBytes);
                                                if ( v689 < 0 )
                                                  goto LABEL_957;
                                                if ( v776 - (unsigned int)dwBytes >= v691 )
                                                {
                                                  v692 = *(unsigned int *)v763;
                                                  v689 = RtlULongLongAdd(v763, v690, &v763);
                                                  if ( v689 < 0 )
                                                    goto LABEL_957;
                                                  v689 = RtlUIntAdd((unsigned int)dwBytes, v693, &dwBytes);
                                                  if ( v689 < 0 )
                                                    goto LABEL_957;
                                                  if ( v776 - (unsigned int)dwBytes >= (unsigned int)v692 )
                                                  {
                                                    v689 = RtlUIntAdd(
                                                             (unsigned int)dwBytes,
                                                             (unsigned int)v692,
                                                             &dwBytes);
                                                    if ( v689 < 0 )
                                                      goto LABEL_957;
                                                    v695 = (const void *)v763;
                                                    if ( (unsigned __int64)v776 + v694 >= v692 + v763
                                                      && v694 + v776 - v692 - v763 < 8 )
                                                    {
                                                      v770 = 0;
                                                      v696 = 0LL;
                                                      v689 = 0;
                                                      if ( !v763 )
                                                        goto LABEL_946;
                                                      v689 = RtlULongLongAdd(v763, (unsigned int)v692, &v764);
                                                      if ( v689 < 0 )
                                                        goto LABEL_954;
                                                      v698 = v764;
                                                      if ( (unsigned __int64)v695 < v764 )
                                                      {
                                                        do
                                                        {
                                                          v689 = RtlULongLongAdd(v697, 4LL, &v764);
                                                          if ( v689 < 0 )
                                                            goto LABEL_954;
                                                          if ( v764 > v700 )
                                                            goto LABEL_949;
                                                          v701 = RtlUIntAdd(4LL, *v699, &m);
                                                          v689 = v701;
                                                          if ( v701 >= 0 )
                                                            v703 = (unsigned int)m;
                                                          v814 = v703;
                                                          if ( v701 < 0 )
                                                            goto LABEL_954;
                                                          v689 = RtlULongLongAdd(v702, v703, &v771);
                                                          if ( v689 < 0 )
                                                            goto LABEL_954;
                                                          v697 = v771;
                                                          if ( (unsigned __int64)v771 > v698 )
                                                            goto LABEL_949;
                                                          ++v770;
                                                        }
                                                        while ( (unsigned __int64)v771 < v698 );
                                                      }
                                                      if ( v697 == (void *)v698 )
                                                      {
LABEL_946:
                                                        if ( (_DWORD)v692 )
                                                        {
                                                          v704 = GetProcessHeap();
                                                          v696 = HeapAlloc(v704, 8u, v692);
                                                          if ( !v696 )
                                                          {
                                                            v689 = -1073741801;
                                                            goto LABEL_954;
                                                          }
                                                          v689 = 0;
                                                        }
                                                        if ( v695 )
                                                          memcpy_0(v696, v695, v692);
                                                        *(_QWORD *)&v799 = __PAIR64__(v692, v770);
                                                        *((_QWORD *)&v799 + 1) = v696;
LABEL_954:
                                                        if ( v689 < 0 || (_DWORD)v756 == (_DWORD)v799 )
                                                          goto LABEL_957;
                                                        goto LABEL_956;
                                                      }
LABEL_949:
                                                      v689 = -1073741811;
LABEL_957:
                                                      v477 = v689 | 0x10000000;
                                                      goto LABEL_958;
                                                    }
                                                  }
                                                }
                                              }
LABEL_956:
                                              v689 = -1073741762;
                                              goto LABEL_957;
                                            }
                                            LODWORD(v632) = (unsigned int)v632 >> (-8 * v648) << (-8 * v648);
                                          }
                                          else
                                          {
                                            v761 = 0;
                                            v649 = 0;
                                            LODWORD(v752) = 0;
                                          }
                                          v758 = v632;
                                          goto LABEL_906;
                                        }
                                        v609 = 0;
                                        if ( v781 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v608 = 0;
                                          v608[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v608 = v597;
                                          v610 = GetProcessHeap();
                                          v611 = HeapAlloc(v610, 8u, v597);
                                          if ( !v611 )
                                            goto LABEL_851;
                                          v608[1] = v611;
                                          memcpy_0(v611, (char *)v781 + 4, v597);
                                        }
                                        v612 = (char *)v771 + 4;
                                        if ( v771 == (void *)-4LL )
                                        {
                                          *((_DWORD *)v608 + 4) = 0;
                                          v608[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v608 + 4) = (_DWORD)m;
                                          v613 = GetProcessHeap();
                                          v614 = HeapAlloc(v613, 8u, v763);
                                          if ( !v614 )
                                            goto LABEL_851;
                                          v608[3] = v614;
                                          v609 = 0;
                                          memcpy_0(v614, v612, v763);
                                        }
                                        v615 = v756;
                                        if ( !v756 )
                                        {
                                          *((_DWORD *)v608 + 8) = 0;
                                          v608[5] = 0LL;
                                          goto LABEL_861;
                                        }
                                        *((_DWORD *)v608 + 8) = v605;
                                        v616 = GetProcessHeap();
                                        v617 = HeapAlloc(v616, 8u, v605);
                                        if ( v617 )
                                        {
                                          v608[5] = v617;
                                          v609 = 0;
                                          memcpy_0(v617, v615, v605);
LABEL_861:
                                          v596 = v608;
                                          v608 = 0LL;
LABEL_862:
                                          if ( v608 )
                                          {
                                            v618 = (void *)v608[1];
                                            if ( v618 )
                                            {
                                              v619 = GetProcessHeap();
                                              HeapFree(v619, 0, v618);
                                              v608[1] = 0LL;
                                            }
                                            v620 = (void *)v608[3];
                                            if ( v620 )
                                            {
                                              v621 = GetProcessHeap();
                                              HeapFree(v621, 0, v620);
                                              v608[3] = 0LL;
                                            }
                                            v622 = (void *)v608[5];
                                            if ( v622 )
                                            {
                                              v623 = GetProcessHeap();
                                              HeapFree(v623, 0, v622);
                                              v608[5] = 0LL;
                                            }
                                            v624 = GetProcessHeap();
                                            HeapFree(v624, 0, v608);
                                          }
                                          goto LABEL_870;
                                        }
LABEL_851:
                                        v609 = -1073741801;
                                        goto LABEL_862;
                                      }
LABEL_847:
                                      v609 = -1073741762;
                                      goto LABEL_881;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v609 = -1073741675;
                    goto LABEL_881;
                  }
                }
              }
              goto LABEL_663;
            }
          }
          goto LABEL_663;
        }
        v457 = (unsigned int *)*((_QWORD *)&v762 + 1);
        v766 = (LPVOID)*((_QWORD *)&v762 + 1);
        if ( (_DWORD)v762 )
        {
          while ( (int)RtlUIntAdd((unsigned int)v450, *v457, &m) >= 0 )
          {
            v831 = (int)m;
            if ( (int)RtlULongLongAdd(v458, (unsigned int)m, &v766) < 0 )
              break;
            v457 = (unsigned int *)v766;
            if ( v459 + 1 >= (unsigned int)v762 )
              goto LABEL_668;
          }
          goto LABEL_663;
        }
LABEL_668:
        v460 = RtlULongLongAdd(v457, v450, &v765);
        if ( v460 >= 0 && (unsigned __int64)(v461 + 3) <= *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
        {
          v462 = v765;
          *v461 = 8;
          *v462 = v841;
          LODWORD(v762) = v762 + 1;
          goto LABEL_672;
        }
LABEL_663:
        v80 = v84;
        v81 = v88;
        goto LABEL_1003;
      }
      v451 = (unsigned int *)*((_QWORD *)&v762 + 1);
      v766 = (LPVOID)*((_QWORD *)&v762 + 1);
      if ( (_DWORD)v762 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v102, *v451, &m) >= 0 )
        {
          v830 = (int)m;
          if ( (int)RtlULongLongAdd(v452, (unsigned int)m, &v766) < 0 )
            break;
          v451 = (unsigned int *)v766;
          if ( v453 + 1 >= (unsigned int)v762 )
            goto LABEL_652;
        }
        goto LABEL_663;
      }
LABEL_652:
      v454 = RtlULongLongAdd(v451, v102, &v765);
      if ( v454 < 0 || (unsigned __int64)v455 + v89 + 4 > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
        goto LABEL_663;
      v456 = v765;
      *v455 = v89;
      memcpy_0(v456, v88, v89);
      LODWORD(v762) = v762 + 1;
    }
    else
    {
      v454 = -1073741811;
    }
    if ( v454 < 0 )
      goto LABEL_663;
    v450 = 4LL;
    goto LABEL_658;
  }
LABEL_1012:
  v743 = v784;
LABEL_1013:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v781);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1016:
        v782 = v3;
        goto LABEL_3;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1016;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1016;
LABEL_1023:
    v782 = -1073418210;
    goto LABEL_3;
  }
  if ( v743 != 4 )
    goto LABEL_1023;
  if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v815) )
    v744 = 0LL;
  v889 = *v744;
LABEL_3:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v815);
  if ( v889
    && v782 >= 0
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&m) >= 0
     && (_DWORD)m) )
  {
    return 1;
  }
  return v0;
}
