/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180131928
 * Callers:
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x180080318 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180095FA0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x180131890 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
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

char IsPersonalizationFeatureAvailable(void)
{
  char v0; // di
  HLOCAL v1; // rax
  void *v2; // r15
  void *v3; // r14
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  int v6; // esi
  void *v7; // r12
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r15d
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
  LPVOID v43; // rax
  size_t v44; // rdx
  unsigned int v45; // r11d
  unsigned int *v46; // r9
  _DWORD *v47; // rcx
  int *v48; // r9
  int v49; // eax
  unsigned __int64 v50; // r9
  unsigned int v51; // r10d
  int v52; // r11d
  _DWORD *v53; // r9
  void *v54; // rcx
  int *v55; // r9
  int v56; // eax
  __int64 v57; // rcx
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  unsigned int *v61; // r9
  void *v62; // rcx
  __int64 v63; // r13
  int v64; // ebx
  unsigned __int8 *v65; // r10
  _BYTE *v66; // r11
  unsigned int v67; // r8d
  int v68; // r13d
  int v69; // r9d
  unsigned __int64 v70; // r15
  int v71; // r14d
  _BYTE *v72; // r12
  unsigned __int8 *v73; // rsi
  int v74; // r11d
  int v75; // r10d
  int v76; // eax
  int v77; // r11d
  int v78; // r10d
  int v79; // ebx
  unsigned int v80; // r9d
  int v81; // ebx
  int v82; // r9d
  int v83; // ebx
  unsigned int v84; // r9d
  int v85; // ebx
  int v86; // r9d
  int v87; // ebx
  int v88; // r9d
  int v89; // ebx
  int v90; // r9d
  unsigned int v91; // ebx
  unsigned int v92; // r9d
  int v93; // ebx
  int v94; // r9d
  int v95; // ebx
  int v96; // r9d
  int v97; // ebx
  int v98; // r9d
  int v99; // ebx
  int v100; // r9d
  unsigned int v101; // ebx
  int v102; // r9d
  unsigned __int64 v103; // rsi
  _QWORD *v104; // r14
  char *v105; // r12
  unsigned int v106; // esi
  HANDLE v107; // rax
  _DWORD *v108; // rax
  _DWORD *v109; // rbx
  HANDLE v110; // rax
  void *v111; // rax
  HANDLE v112; // rax
  _OWORD *v113; // rax
  HANDLE v114; // rax
  _QWORD *v115; // rax
  int v116; // esi
  void *v117; // rbx
  HANDLE v118; // rax
  int v119; // r12d
  const void **v120; // r14
  int v121; // esi
  unsigned int v122; // eax
  unsigned int v123; // ebx
  HANDLE v124; // rax
  _DWORD *v125; // rax
  void *v126; // rbx
  void *v127; // rcx
  void *v128; // rcx
  int v129; // ebx
  int v130; // eax
  int v131; // ecx
  unsigned int v132; // eax
  int v133; // eax
  unsigned int v134; // r9d
  unsigned int *v135; // rcx
  unsigned int v136; // r14d
  int v137; // r10d
  int v138; // r10d
  void *v139; // rax
  unsigned int *v140; // rcx
  unsigned int v141; // r14d
  int v142; // r9d
  int v143; // r10d
  int v144; // r10d
  void *v145; // rax
  int v146; // r11d
  unsigned int v147; // eax
  unsigned int v148; // ebx
  int v149; // esi
  HANDLE v150; // rax
  unsigned int *v151; // rax
  unsigned int *v152; // rbx
  FARPROC ProcAddress; // rax
  int v154; // eax
  unsigned int v155; // edx
  _QWORD *v156; // r14
  SIZE_T v157; // r13
  unsigned int *v158; // rcx
  unsigned int *v159; // r8
  SIZE_T v160; // r12
  unsigned int *v161; // r9
  unsigned int v162; // r8d
  unsigned int *v163; // rcx
  unsigned int v164; // r9d
  int v165; // esi
  int v166; // ebx
  int v167; // esi
  unsigned __int8 *v168; // r14
  unsigned __int64 v169; // r15
  void *v170; // rax
  void *v171; // rdx
  DirectUI *v172; // r12
  unsigned __int8 *v173; // r9
  _BYTE *v174; // r10
  int v175; // r14d
  int v176; // r8d
  unsigned __int64 v177; // r13
  _BYTE *v178; // r15
  int v179; // r12d
  unsigned __int8 *v180; // rdi
  int v181; // r11d
  int v182; // r10d
  int v183; // eax
  int v184; // r11d
  int v185; // ebx
  unsigned int v186; // r10d
  unsigned int v187; // r14d
  int v188; // ebx
  unsigned int v189; // r14d
  int v190; // ebx
  int v191; // r14d
  unsigned int v192; // ebx
  int v193; // r14d
  int v194; // ebx
  int v195; // r14d
  unsigned int v196; // ebx
  int v197; // r14d
  int v198; // ebx
  unsigned int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  unsigned int v204; // r8d
  int v205; // r9d
  int v206; // r8d
  int v207; // r9d
  unsigned int v208; // r8d
  int v209; // r9d
  int v210; // ecx
  unsigned __int64 j; // rax
  DirectUI *v212; // rbx
  int v213; // r14d
  int v214; // edx
  int v215; // esi
  __int64 v216; // rdx
  unsigned int v217; // r10d
  SIZE_T v218; // r15
  int v219; // edx
  __int64 v220; // r9
  void *v221; // rbx
  void *v222; // r12
  unsigned int v223; // r13d
  void *v224; // r9
  SIZE_T v225; // r11
  int *v226; // r9
  SIZE_T v227; // r11
  int v228; // eax
  unsigned __int64 v229; // r9
  unsigned int v230; // r10d
  HANDLE v231; // rax
  void *v232; // rbx
  HANDLE v233; // rax
  _QWORD *v234; // r14
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  _QWORD *v246; // r14
  void *v247; // rbx
  HANDLE v248; // rax
  void *v249; // rbx
  HANDLE v250; // rax
  void *v251; // rbx
  HANDLE v252; // rax
  HANDLE v253; // rax
  void *v254; // rbx
  HANDLE v255; // rax
  int v256; // r9d
  int *v257; // rax
  void *v258; // rcx
  unsigned int v259; // r10d
  int v260; // r9d
  int v261; // r9d
  _QWORD *v262; // rax
  void *v263; // rcx
  unsigned int v264; // r10d
  int v265; // r9d
  int v266; // r9d
  _DWORD *v267; // rax
  void *v268; // rcx
  unsigned int v269; // r10d
  int v270; // r9d
  int v271; // r10d
  void *v272; // r11
  void *v273; // rbx
  HANDLE v274; // rax
  void *v275; // rbx
  HANDLE v276; // rax
  HANDLE v277; // rax
  HANDLE v278; // rax
  int v279; // ebx
  int *v280; // rcx
  SIZE_T v282; // r15
  unsigned int v283; // ecx
  HANDLE v284; // rax
  _QWORD *v285; // rbx
  HANDLE v286; // rax
  void *v287; // rax
  void *v288; // r13
  HANDLE v289; // rax
  void *v290; // rax
  void *v291; // r12
  HANDLE v292; // rax
  void *v293; // rax
  _BYTE *v294; // rax
  unsigned __int8 v295; // dl
  unsigned __int64 i; // rcx
  _DWORD *v297; // r9
  _DWORD *v298; // rcx
  int *v299; // r9
  int v300; // eax
  unsigned __int64 v301; // r9
  unsigned int v302; // r10d
  int v303; // r11d
  _DWORD *v304; // r9
  _DWORD *v305; // rcx
  int v306; // eax
  unsigned int v307; // ecx
  int v308; // r10d
  int v309; // eax
  unsigned int v310; // r10d
  int v311; // r9d
  int v312; // eax
  int v313; // r9d
  int v314; // eax
  int v315; // r9d
  int v316; // eax
  int v317; // r9d
  int v318; // eax
  int v319; // r9d
  int v320; // eax
  unsigned __int8 *v321; // r13
  unsigned int v322; // r15d
  int v323; // esi
  unsigned int v324; // eax
  unsigned int v325; // ebx
  HANDLE v326; // rax
  char *v327; // rax
  char *v328; // rbx
  __int64 v329; // rdx
  void *v330; // rcx
  _DWORD *v331; // r9
  __int64 v332; // r11
  void *v333; // rcx
  int *v334; // r9
  int v335; // eax
  unsigned __int64 v336; // r9
  unsigned int v337; // r10d
  int v338; // r11d
  int v339; // r9d
  unsigned int *v340; // rax
  unsigned int v341; // ebx
  unsigned int *v342; // rcx
  unsigned int v343; // r14d
  unsigned int v344; // r10d
  const void *v345; // r11
  int v346; // r9d
  int v347; // r9d
  _DWORD *v348; // rax
  int v349; // ecx
  _DWORD *v350; // r9
  _QWORD *v351; // rax
  int v352; // r11d
  int v353; // ebx
  int *v354; // r9
  int v355; // eax
  unsigned __int64 v356; // r9
  unsigned int v357; // r10d
  unsigned int v358; // ebx
  int v359; // r9d
  unsigned int *v360; // rcx
  int *v361; // r9
  int v362; // eax
  unsigned __int64 v363; // r9
  unsigned int v364; // r10d
  int v365; // r11d
  int v366; // eax
  int v367; // eax
  int v368; // eax
  int v369; // eax
  int v370; // edx
  int v371; // eax
  int v372; // edx
  int v373; // eax
  int v374; // edx
  HANDLE v375; // rax
  int v376; // r15d
  int v377; // ebx
  char v378; // r8
  int v379; // eax
  unsigned int v380; // ebx
  int v381; // eax
  int v382; // eax
  void *v383; // r15
  HANDLE v384; // rax
  void *v385; // r15
  HANDLE v386; // rax
  void *v387; // r15
  HANDLE v388; // rax
  HANDLE v389; // rax
  void *v390; // rbx
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  HANDLE v396; // rax
  HANDLE v397; // rax
  signed int LastError; // eax
  void *v399; // r15
  HANDLE v400; // rax
  void *v401; // r15
  HANDLE v402; // rax
  void *v403; // r15
  HANDLE v404; // rax
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  HANDLE v412; // rax
  int v413; // r13d
  char v414; // r11
  int v415; // eax
  unsigned int v416; // r14d
  int v417; // eax
  int v418; // eax
  HANDLE v419; // rax
  void *v420; // r15
  void *v421; // r14
  HANDLE v422; // rax
  void *v423; // rax
  void *v424; // r12
  size_t v425; // r14
  HANDLE v426; // rax
  void *v427; // rax
  void *v428; // r13
  unsigned int v429; // r15d
  unsigned int v430; // r11d
  int v431; // eax
  unsigned int v432; // r11d
  int v433; // r9d
  int v434; // eax
  unsigned int v435; // r11d
  int v436; // r9d
  int v437; // eax
  int v438; // r9d
  unsigned int v439; // ebx
  HANDLE v440; // rax
  LPVOID v441; // rax
  __int64 v442; // r11
  int v443; // eax
  _DWORD *v444; // r9
  _DWORD *v445; // rdx
  int *v446; // r9
  unsigned __int64 v447; // r9
  int v448; // r10d
  int v449; // ebx
  _DWORD *v450; // r9
  void *v451; // rcx
  __int64 v452; // r11
  int *v453; // r9
  unsigned __int64 v454; // r9
  int v455; // r10d
  int v456; // ebx
  unsigned int *v457; // r9
  void *v458; // rcx
  int *v459; // r9
  unsigned __int64 v460; // r9
  int v461; // r10d
  int v462; // eax
  _DWORD *v463; // r9
  _QWORD *v464; // rcx
  unsigned int v465; // ecx
  unsigned int v466; // r9d
  size_t v467; // rbx
  unsigned int v468; // r12d
  int v469; // r13d
  int v470; // r14d
  unsigned int v471; // eax
  unsigned int v472; // ebx
  HANDLE v473; // rax
  char *v474; // rax
  char *v475; // rbx
  __int64 v476; // rdx
  SIZE_T v477; // rcx
  HANDLE v478; // rax
  int v479; // r14d
  _QWORD *v480; // r15
  int v481; // r14d
  SIZE_T v482; // r14
  _BYTE *v483; // rax
  char *v484; // r13
  unsigned __int8 v485; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v487; // r11
  int v488; // ebx
  _BYTE *v489; // r10
  unsigned int v490; // r8d
  int v491; // r9d
  int v492; // r12d
  int v493; // ebx
  char v494; // r8
  int v495; // eax
  int v496; // ecx
  unsigned int v497; // ebx
  int v498; // eax
  int v499; // eax
  SIZE_T v500; // r12
  int v501; // r15d
  _BYTE *v502; // r14
  int v503; // r13d
  unsigned __int8 *v504; // rdi
  int v505; // r11d
  int v506; // r10d
  int v507; // eax
  int v508; // r11d
  int v509; // r10d
  int v510; // ebx
  unsigned int v511; // r9d
  int v512; // ebx
  int v513; // r9d
  int v514; // ebx
  unsigned int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  unsigned int v522; // ebx
  unsigned int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  unsigned int v532; // ebx
  int v533; // r9d
  unsigned int v534; // r14d
  HANDLE v535; // rax
  _DWORD *v536; // rax
  _DWORD *v537; // rbx
  HANDLE v538; // rax
  void *v539; // rax
  HANDLE v540; // rax
  _OWORD *v541; // rax
  HANDLE v542; // rax
  _QWORD *v543; // rax
  void *v544; // r12
  HANDLE v545; // rax
  void *v546; // r12
  HANDLE v547; // rax
  void *v548; // r12
  HANDLE v549; // rax
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  HANDLE v559; // rax
  const void **v560; // r15
  int v561; // r14d
  unsigned int v562; // eax
  unsigned int v563; // ebx
  HANDLE v564; // rax
  _DWORD *v565; // rax
  void *v566; // rbx
  void *v567; // rcx
  void *v568; // rcx
  HANDLE v569; // rax
  int v570; // ebx
  int v571; // eax
  int v572; // ecx
  unsigned int v573; // eax
  int v574; // eax
  unsigned int v575; // r9d
  unsigned int *v576; // rcx
  unsigned int v577; // r15d
  int v578; // r10d
  int v579; // r10d
  void *v580; // rax
  unsigned int *v581; // rcx
  unsigned int v582; // r15d
  int v583; // r9d
  int v584; // r10d
  int v585; // r10d
  void *v586; // rax
  int v587; // r11d
  unsigned int v588; // eax
  unsigned int v589; // ebx
  int v590; // r14d
  HANDLE v591; // rax
  unsigned int *v592; // rax
  unsigned int *v593; // rbx
  FARPROC v594; // rax
  int v595; // eax
  unsigned int v596; // edx
  signed int v597; // eax
  _QWORD *v598; // r15
  SIZE_T v599; // r13
  unsigned int *v600; // rcx
  _DWORD *v601; // r10
  SIZE_T v602; // rcx
  _DWORD *v603; // r8
  unsigned int v604; // r10d
  unsigned int *v605; // r11
  unsigned int v606; // r9d
  SIZE_T v607; // r12
  unsigned int v608; // r8d
  HANDLE v609; // rax
  _QWORD *v610; // rbx
  int v611; // r14d
  HANDLE v612; // rax
  void *v613; // rax
  char *v614; // r13
  HANDLE v615; // rax
  void *v616; // rax
  void *v617; // r13
  HANDLE v618; // rax
  void *v619; // rax
  void *v620; // r12
  HANDLE v621; // rax
  void *v622; // r12
  HANDLE v623; // rax
  void *v624; // r12
  HANDLE v625; // rax
  HANDLE v626; // rax
  void *v627; // rbx
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  void *v631; // rbx
  HANDLE v632; // rax
  HANDLE v633; // rax
  size_t v634; // rbx
  int v635; // r14d
  SIZE_T v636; // r15
  __int64 v637; // r13
  SIZE_T v638; // r13
  void *v639; // rax
  unsigned __int64 v640; // rdx
  DirectUI *v641; // r12
  unsigned __int8 *v642; // r10
  _BYTE *v643; // r9
  int v644; // r8d
  int v645; // r15d
  int v646; // r11d
  int v647; // eax
  unsigned int v648; // r15d
  int v649; // eax
  int v650; // eax
  unsigned int v651; // r15d
  SIZE_T v652; // rax
  _BYTE *v653; // r13
  int v654; // r14d
  unsigned __int8 *v655; // rdi
  SIZE_T v656; // r12
  int v657; // r11d
  int v658; // r10d
  int v659; // eax
  unsigned int v660; // r11d
  int v661; // ebx
  int v662; // r10d
  unsigned int v663; // r15d
  int v664; // ebx
  unsigned int v665; // r15d
  int v666; // ebx
  int v667; // r15d
  unsigned int v668; // ebx
  int v669; // r15d
  int v670; // ebx
  int v671; // r15d
  unsigned int v672; // ebx
  int v673; // r15d
  int v674; // ebx
  unsigned int v675; // r9d
  int v676; // ebx
  int v677; // r9d
  int v678; // ebx
  int v679; // r9d
  unsigned int v680; // r8d
  int v681; // r9d
  int v682; // r8d
  int v683; // r9d
  unsigned int v684; // r8d
  int v685; // r9d
  unsigned int v686; // ecx
  SIZE_T n; // rax
  int v688; // r15d
  HANDLE v689; // rax
  int v690; // edx
  int v691; // r14d
  __int64 v692; // rdx
  unsigned int v693; // r10d
  SIZE_T v694; // r12
  int v695; // edx
  __int64 v696; // r9
  const void *v697; // rbx
  void *v698; // r13
  void *v699; // r9
  SIZE_T v700; // r11
  int *v701; // r9
  SIZE_T v702; // r11
  int v703; // eax
  unsigned __int64 v704; // r9
  unsigned int v705; // r10d
  HANDLE v706; // rax
  void *v707; // r15
  HANDLE v708; // rax
  _QWORD *v709; // r15
  void *v710; // rbx
  HANDLE v711; // rax
  void *v712; // rbx
  HANDLE v713; // rax
  void *v714; // rbx
  HANDLE v715; // rax
  HANDLE v716; // rax
  void *v717; // rbx
  HANDLE v718; // rax
  void *v719; // rbx
  HANDLE v720; // rax
  _QWORD *v721; // r15
  void *v722; // rbx
  HANDLE v723; // rax
  void *v724; // rbx
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  HANDLE v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  unsigned int *v731; // rbx
  unsigned int v732; // r9d
  int v733; // r10d
  __int64 v734; // r11
  int *v735; // rax
  int v736; // r9d
  int v737; // r9d
  _QWORD *v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  HANDLE v743; // rax
  HANDLE v744; // rax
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
  int v769; // [rsp+E0h] [rbp-28h]
  int v770; // [rsp+E4h] [rbp-24h]
  void *v771; // [rsp+E8h] [rbp-20h] BYREF
  size_t pcchLength; // [rsp+F0h] [rbp-18h] BYREF
  int v773; // [rsp+F8h] [rbp-10h]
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
  int v785; // [rsp+13Ch] [rbp+34h]
  int v786; // [rsp+140h] [rbp+38h]
  int v787; // [rsp+144h] [rbp+3Ch]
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
  int v817; // [rsp+1F4h] [rbp+ECh]
  unsigned int v818; // [rsp+1F8h] [rbp+F0h]
  int v819; // [rsp+1FCh] [rbp+F4h]
  int v820; // [rsp+200h] [rbp+F8h]
  int v821; // [rsp+204h] [rbp+FCh]
  int v822; // [rsp+208h] [rbp+100h]
  int v823; // [rsp+20Ch] [rbp+104h]
  LPVOID lpMem; // [rsp+210h] [rbp+108h]
  unsigned int v825; // [rsp+218h] [rbp+110h]
  int v826; // [rsp+21Ch] [rbp+114h]
  LPVOID v827; // [rsp+220h] [rbp+118h]
  int v828; // [rsp+228h] [rbp+120h]
  int v829; // [rsp+22Ch] [rbp+124h]
  int v830; // [rsp+230h] [rbp+128h]
  int v831; // [rsp+234h] [rbp+12Ch]
  int v832; // [rsp+238h] [rbp+130h]
  int v833; // [rsp+23Ch] [rbp+134h]
  int v834; // [rsp+240h] [rbp+138h]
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
  unsigned __int64 v884; // [rsp+3CCh] [rbp+2C4h]
  int *v885; // [rsp+3D8h] [rbp+2D0h]
  _QWORD *v886; // [rsp+3E0h] [rbp+2D8h]
  __int64 v887; // [rsp+3E8h] [rbp+2E0h]
  int v888; // [rsp+3F0h] [rbp+2E8h]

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
    v6 = -2147024882;
    goto LABEL_1022;
  }
  v749 = 0uLL;
  v2 = 0LL;
  v779 = 0uLL;
  v3 = 0LL;
  Src = &unk_1806BB0A0;
  v801 = 0;
  v778 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v770 = -1;
  v6 = -1073741801;
  v7 = v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v8 = (unsigned int)Size;
    v2 = v7;
    v747 = v7;
    v846 = 8LL;
    v847 = &unk_1806BB090;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( v10 )
    {
      memcpy_0(v10, v847, v846);
      v12 = v846;
      v748 = v11;
      v838 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v13 = RtlUIntAdd(4u, 4, &m);
      v14 = v769;
      v6 = v13;
      if ( v13 >= 0 )
        v14 = (int)m;
      v769 = v14;
      if ( v13 < 0 )
        goto LABEL_471;
      v15 = RtlUIntAdd(0, v14, &dwBytes);
      v6 = v15 | 0x10000000;
      if ( v15 < 0 )
        goto LABEL_471;
      v17 = RtlUIntAdd(v16, v8, &m);
      v6 = v17;
      if ( v17 >= 0 )
        v18 = (int)m;
      v769 = v18;
      if ( v17 < 0 )
        goto LABEL_471;
      v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
      v6 = v19 | 0x10000000;
      if ( v19 < 0 )
        goto LABEL_471;
      v21 = RtlUIntAdd(v20, v12, &m);
      v6 = v21;
      if ( v21 >= 0 )
        v22 = (int)m;
      v769 = v22;
      if ( v21 < 0 )
        goto LABEL_471;
      v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
      v6 = v23 | 0x10000000;
      if ( v23 < 0 )
        goto LABEL_471;
      v25 = RtlUIntAdd(v24, 8, &m);
      v6 = v25;
      if ( v25 >= 0 )
        v26 = (int)m;
      v769 = v26;
      if ( v25 < 0 )
        goto LABEL_471;
      v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
      v6 = v27 | 0x10000000;
      if ( v27 < 0 )
        goto LABEL_471;
      if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
      {
        v6 = -1073741762;
        goto LABEL_471;
      }
      v30 = RtlUIntAdd(v29, 2 * ((int)pcchLength + 1), &m);
      v6 = v30;
      if ( v30 >= 0 )
        v31 = (int)m;
      v769 = v31;
      if ( v30 < 0 )
        goto LABEL_471;
      v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
      v6 = v32 | 0x10000000;
      if ( v32 < 0 )
        goto LABEL_471;
      v34 = RtlUIntAdd(v33, v33, &m);
      v6 = v34;
      if ( v34 >= 0 )
        v35 = (int)m;
      v769 = v35;
      if ( v34 < 0 )
        goto LABEL_471;
      v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
      v6 = v36 | 0x10000000;
      if ( v36 < 0 )
        goto LABEL_471;
      v38 = RtlUIntAdd(v37, v37, &m);
      v6 = v38;
      if ( v38 >= 0 )
        v39 = (int)m;
      v769 = v39;
      if ( v38 < 0 )
        goto LABEL_471;
      v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
      v6 = v40 | 0x10000000;
      if ( v40 < 0 )
        goto LABEL_471;
      DWORD1(v749) = dwBytes;
      v41 = dwBytes;
      v42 = GetProcessHeap();
      v43 = HeapAlloc(v42, 8u, v41);
      if ( !v43 )
      {
        v6 = -1073741801;
        goto LABEL_471;
      }
      *((_QWORD *)&v749 + 1) = v43;
      LODWORD(v749) = 0;
      v804 = 0;
      v45 = 4;
      if ( &v804 )
      {
        v6 = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v765);
        if ( v6 >= 0 )
        {
          if ( v46 + 2 > (unsigned int *)((char *)v46 + DWORD1(v749)) )
            goto LABEL_470;
          v47 = v765;
          *v46 = v45;
          *v47 = v804;
          LODWORD(v749) = v749 + 1;
        }
      }
      else
      {
        v6 = -1073741811;
      }
      if ( v6 < 0 )
        goto LABEL_471;
      if ( !(_DWORD)v8 )
      {
        v6 = -1073741811;
        goto LABEL_50;
      }
      if ( !*((_QWORD *)&v749 + 1) )
      {
        v366 = RtlUIntAdd(v45, v8, &m);
        v44 = v795;
        v6 = v366;
        if ( v366 >= 0 )
          v44 = (unsigned int)m;
        v795 = v44;
        if ( v366 >= 0 )
        {
          v6 = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v749) = v749 + 1;
            goto LABEL_51;
          }
        }
        goto LABEL_50;
      }
      v48 = (int *)*((_QWORD *)&v749 + 1);
      v753 = *((_QWORD *)&v749 + 1);
      if ( (_DWORD)v749 )
      {
        while ( 1 )
        {
          v49 = RtlUIntAdd(4u, *v48, &m);
          v6 = v49;
          if ( v49 >= 0 )
            v51 = (unsigned int)m;
          v795 = v51;
          if ( v49 < 0 )
            break;
          v6 = RtlULongLongAdd(v50, v51, &v753);
          if ( v6 < 0 )
            break;
          v48 = (int *)v753;
          if ( v52 + 1 >= (unsigned int)v749 )
            goto LABEL_47;
        }
LABEL_50:
        if ( v6 >= 0 )
        {
LABEL_51:
          if ( !v12 )
          {
            v6 = -1073741811;
            goto LABEL_62;
          }
          if ( !*((_QWORD *)&v749 + 1) )
          {
            v63 = 4LL;
            v367 = RtlUIntAdd(4u, v12, &m);
            v44 = v796;
            v6 = v367;
            if ( v367 >= 0 )
              v44 = (unsigned int)m;
            v796 = v44;
            if ( v367 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v749) = v749 + 1;
                goto LABEL_458;
              }
            }
LABEL_63:
            if ( v6 < 0 )
            {
LABEL_64:
              v3 = v748;
LABEL_65:
              v2 = v7;
              goto LABEL_296;
            }
LABEL_458:
            v835 = v838;
            if ( &v835 )
            {
              if ( *((_QWORD *)&v749 + 1) )
              {
                v361 = (int *)*((_QWORD *)&v749 + 1);
                v753 = *((_QWORD *)&v749 + 1);
                if ( (_DWORD)v749 )
                {
                  while ( 1 )
                  {
                    v362 = RtlUIntAdd(v63, *v361, &m);
                    v6 = v362;
                    if ( v362 >= 0 )
                      v364 = (unsigned int)m;
                    v783 = v364;
                    if ( v362 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v363, v364, &v753);
                    if ( v6 < 0 )
                      break;
                    v361 = (int *)v753;
                    if ( v365 + 1 >= (unsigned int)v749 )
                      goto LABEL_438;
                  }
                }
                else
                {
LABEL_438:
                  v6 = RtlULongLongAdd((unsigned __int64)v361, v63, &v765);
                  if ( v6 >= 0 )
                  {
                    if ( (unsigned __int64)(v350 + 3) > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                    {
                      v6 = -1073741789;
                      goto LABEL_64;
                    }
                    v351 = v765;
                    *v350 = 8;
                    *v351 = v835;
                    LODWORD(v749) = v749 + 1;
                  }
                }
              }
              else
              {
                v368 = RtlUIntAdd(v63, 8, &m);
                v44 = v783;
                v6 = v368;
                if ( v368 >= 0 )
                  v44 = (unsigned int)m;
                v783 = v44;
                if ( v368 >= 0 )
                {
                  v6 = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
                  if ( v6 >= 0 )
                  {
                    LODWORD(v749) = v749 + 1;
                    goto LABEL_442;
                  }
                }
              }
            }
            else
            {
              v6 = -1073741811;
            }
            if ( v6 < 0 )
              goto LABEL_64;
LABEL_442:
            if ( StringCchLengthW(L"Personalization-Enabled", v44, &v753) < 0 )
            {
              v6 = -1073741762;
              goto LABEL_64;
            }
            v6 = RtlULongLongAdd(v753, 1LL, &v753);
            if ( v6 < 0 )
            {
LABEL_402:
              if ( v6 < 0 )
                goto LABEL_64;
              v809 = v790;
              if ( &v809 )
              {
                if ( *((_QWORD *)&v749 + 1) )
                {
                  v334 = (int *)*((_QWORD *)&v749 + 1);
                  v753 = *((_QWORD *)&v749 + 1);
                  if ( (_DWORD)v749 )
                  {
                    while ( 1 )
                    {
                      v335 = RtlUIntAdd(v63, *v334, &m);
                      v6 = v335;
                      if ( v335 >= 0 )
                        v337 = (unsigned int)m;
                      v786 = v337;
                      if ( v335 < 0 )
                        break;
                      v6 = RtlULongLongAdd(v336, v337, &v753);
                      if ( v6 < 0 )
                        break;
                      v334 = (int *)v753;
                      if ( v338 + 1 >= (unsigned int)v749 )
                        goto LABEL_346;
                    }
                  }
                  else
                  {
LABEL_346:
                    v6 = RtlULongLongAdd((unsigned __int64)v334, v63, &v765);
                    if ( v6 >= 0 )
                    {
                      if ( (unsigned __int64)(v297 + 2) > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                        goto LABEL_509;
                      v298 = v765;
                      *v297 = v63;
                      *v298 = v809;
                      LODWORD(v749) = v749 + 1;
                    }
                  }
                }
                else
                {
                  v371 = RtlUIntAdd(v63, v63, &m);
                  v372 = v786;
                  v6 = v371;
                  if ( v371 >= 0 )
                    v372 = (int)m;
                  v786 = v372;
                  if ( v371 >= 0 )
                  {
                    v6 = RtlUIntAdd(DWORD1(v749), v372, (_DWORD *)&v749 + 1);
                    if ( v6 >= 0 )
                    {
                      LODWORD(v749) = v749 + 1;
LABEL_350:
                      v803 = v63;
                      if ( !&v803 )
                      {
                        v6 = -1073741811;
                        goto LABEL_361;
                      }
                      if ( !*((_QWORD *)&v749 + 1) )
                      {
                        v373 = RtlUIntAdd(v63, v63, &m);
                        v374 = v787;
                        v6 = v373;
                        if ( v373 >= 0 )
                          v374 = (int)m;
                        v787 = v374;
                        if ( v373 >= 0 )
                        {
                          v6 = RtlUIntAdd(DWORD1(v749), v374, (_DWORD *)&v749 + 1);
                          if ( v6 >= 0 )
                          {
                            LODWORD(v749) = v749 + 1;
                            goto LABEL_362;
                          }
                        }
LABEL_361:
                        if ( v6 < 0 )
                          goto LABEL_64;
LABEL_362:
                        v306 = RtlUIntAdd(v63, v63, &m);
                        v308 = v773;
                        v6 = v306;
                        if ( v306 >= 0 )
                          v308 = (int)m;
                        v773 = v308;
                        if ( v306 < 0 )
                          goto LABEL_398;
                        LODWORD(dwBytes) = v308;
                        v309 = RtlUIntAdd(v307, 8, &m);
                        v311 = v310;
                        v6 = v309;
                        if ( v309 >= 0 )
                          v311 = (int)m;
                        v773 = v311;
                        if ( v309 < 0 )
                          goto LABEL_398;
                        v6 = RtlUIntAdd(v310, v311, &dwBytes);
                        if ( v6 < 0 )
                          goto LABEL_398;
                        v312 = RtlUIntAdd(v63, v63, &m);
                        v6 = v312;
                        if ( v312 >= 0 )
                          v313 = (int)m;
                        v773 = v313;
                        if ( v312 < 0 )
                          goto LABEL_398;
                        v6 = RtlUIntAdd(dwBytes, v313, &dwBytes);
                        if ( v6 < 0 )
                          goto LABEL_398;
                        v314 = RtlUIntAdd(v63, v63, &m);
                        v6 = v314;
                        if ( v314 >= 0 )
                          v315 = (int)m;
                        v773 = v315;
                        if ( v314 < 0 )
                          goto LABEL_398;
                        v6 = RtlUIntAdd(dwBytes, v315, &dwBytes);
                        if ( v6 < 0 )
                          goto LABEL_398;
                        v316 = RtlUIntAdd(v63, v63, &m);
                        v6 = v316;
                        if ( v316 >= 0 )
                          v317 = (int)m;
                        v773 = v317;
                        if ( v316 < 0 )
                          goto LABEL_398;
                        v6 = RtlUIntAdd(dwBytes, v317, &dwBytes);
                        if ( v6 < 0 )
                          goto LABEL_398;
                        v318 = RtlUIntAdd(v63, v63, &m);
                        v6 = v318;
                        if ( v318 >= 0 )
                          v319 = (int)m;
                        v773 = v319;
                        if ( v318 < 0 )
                        {
LABEL_398:
                          v320 = v780;
                        }
                        else
                        {
                          v6 = RtlUIntAdd(dwBytes, v319, &dwBytes);
                          v320 = v780;
                          if ( v6 >= 0 )
                            v320 = dwBytes;
                        }
                        LODWORD(v756) = v320;
                        if ( v6 < 0 )
                          goto LABEL_64;
                        v321 = 0LL;
                        pcchLength = 0LL;
                        v322 = 0;
                        v812 = 0LL;
                        v753 = 0LL;
                        v119 = 0;
                        v763 = 0LL;
                        v767 = 0;
                        v794 = 0LL;
                        v766 = 0LL;
                        v777 = 0;
                        v836 = __rdtsc();
                        v774 = 8;
                        v323 = RtlUIntAdd(8u, SDWORD1(v749), &v774);
                        if ( v323 >= 0 )
                        {
                          v324 = (v774 + 7) & 0xFFFFFFF8;
                          if ( v324 < v774 )
                          {
                            v323 = -1073741675;
                          }
                          else
                          {
                            v774 = (v774 + 7) & 0xFFFFFFF8;
                            v325 = v324;
                            v326 = GetProcessHeap();
                            v327 = (char *)HeapAlloc(v326, 8u, v325);
                            v328 = v327;
                            if ( v327 )
                            {
                              m = v327;
                              *(_DWORD *)v327 = v749;
                              v323 = RtlULongLongAdd((unsigned __int64)v327, 4LL, &m);
                              if ( v323 >= 0 )
                              {
                                v330 = m;
                                *(_DWORD *)m = DWORD1(v749);
                                v323 = RtlULongLongAdd((unsigned __int64)v330, v329, &m);
                                if ( v323 >= 0 )
                                {
                                  *(_QWORD *)&v328[v774 - 8] = v836;
                                  memcpy_0(m, *((const void **)&v749 + 1), DWORD1(v749));
                                  v322 = v774;
                                  v321 = (unsigned __int8 *)v328;
                                  pcchLength = (size_t)v328;
                                  v328 = 0LL;
                                }
                              }
                              if ( v328 )
                              {
                                v375 = GetProcessHeap();
                                HeapFree(v375, 0, v328);
                              }
                            }
                            else
                            {
                              v323 = -1073741801;
                            }
                          }
                        }
                        v6 = v323 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_219;
                        v850 = 0LL;
                        v104 = 0LL;
                        v851 = 0LL;
                        v852 = 0LL;
                        v853 = 0LL;
                        lpMem = 0LL;
                        v849 = 0LL;
                        if ( v321 )
                        {
                          v103 = v322;
                          m = (void *)v322;
                          if ( v322
                            && (v764 = v322 + 8LL,
                                v294 = DirectUI::HAlloc((DirectUI *)v764),
                                v771 = v294,
                                (v105 = v294) != 0LL) )
                          {
                            v295 = 0;
                            for ( i = 0LL; i < v322; ++i )
                              v295 ^= v321[i];
                            v64 = -1;
                            v759 = 0;
                            v754 = -1;
                            LODWORD(dwBytes) = 0;
                            v65 = v321;
                            v66 = v294;
                            v67 = 0;
                            v68 = 0;
                            v69 = v322 & 7;
                            if ( (v322 & 7) != 0 )
                            {
                              LODWORD(dwBytes) = 0;
                              v376 = 0;
                              v377 = 0;
                              v378 = 56;
                              do
                              {
                                v379 = *v65;
                                if ( v377 >= 4 )
                                  v68 |= v379 << v378;
                                else
                                  v376 |= v379 << (v378 - 32);
                                ++v65;
                                ++v377;
                                v378 -= 8;
                              }
                              while ( v377 < v69 );
                              LODWORD(dwBytes) = v376;
                              v67 = v376 ^ 0xB17A307A;
                              v380 = v68 ^ 0x42F6B18D;
                              v759 = v376 ^ 0xB17A307A;
                              v381 = 0;
                              v754 = v68 ^ 0x42F6B18D;
                              if ( (v103 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v381 >= 4 )
                                  {
                                    v380 = __ROL4__(v380, 8);
                                    *v66 = v380;
                                  }
                                  else
                                  {
                                    v67 = __ROL4__(v67, 8);
                                    *v66 = v67;
                                  }
                                  ++v66;
                                  ++v381;
                                }
                                while ( v381 < v69 );
                                v67 = v759;
                                v380 = v754;
                              }
                              v382 = v69 - 4;
                              if ( v69 - 4 <= 0 )
                              {
                                v64 = 0;
                                v754 = 0;
                                if ( v382 < 0 )
                                {
                                  v67 = v67 >> (-8 * v382) << (-8 * v382);
                                  v759 = v67;
                                }
                              }
                              else
                              {
                                v64 = v380 >> (8 * (4 - v382)) << (8 * (4 - v382));
                                v754 = v64;
                              }
                            }
                            v70 = v103 >> 3;
                            if ( v103 >> 3 )
                            {
                              v71 = dwBytes;
                              v72 = v66 + 7;
                              v73 = v65 + 2;
                              do
                              {
                                v74 = *(v73 - 1) | (*(v73 - 2) << 8);
                                v75 = v73[2] << 8;
                                v76 = *v73;
                                v73 += 8;
                                v77 = *(v73 - 7) | ((v76 | (v74 << 8)) << 8);
                                v78 = *(v73 - 3) | ((*(v73 - 4) | ((*(v73 - 5) | v75) << 8)) << 8);
                                v79 = v78 ^ v64;
                                v80 = v67 ^ v77 ^ (v79 - 19032) ^ 0xC81ECB17;
                                v81 = (__ROR4__(v80, 7) + 45493 * __ROR4__(v67 ^ v77 ^ (v79 - 19032), 15)) ^ v79;
                                v82 = (51991 * __ROR4__(v81 - 1313519016, 9) - __ROR4__(v81, 10)) ^ v80;
                                v83 = (__ROL4__(v82, 5) + 51230 * __ROL4__(v82 ^ 0xCB17, 4)) ^ v81;
                                v84 = (-937506025 - (v83 ^ 0xB1B54A58)) ^ v82;
                                v85 = (45493 * (v84 - 19032) - (v84 >> 6)) ^ v83;
                                v86 = (19032 * (__ROR4__(v85, 15) ^ 0xCB17)) ^ v84;
                                v87 = (51991 * (__ROR4__(~v86, 3) + 51230)) ^ v85;
                                v88 = (v87 + 937486993) ^ v86;
                                v89 = (45493 * (v88 ^ 0xC81E)) ^ __ROR4__(v88, 10) ^ v87;
                                v90 = __ROR4__(v89, 3) ^ (51991 * __ROL4__(v89 ^ 0x4A58, 6)) ^ v88;
                                v91 = (19032 * (__ROR4__(v90, 15) - 51230)) ^ v89;
                                v92 = (v91 >> 15) ^ (19032 * __ROL4__(v91 - 51991, 3)) ^ (v91 >> 1) ^ (19032 * (v91 ^ 0xC81E)) ^ v90;
                                v93 = (45493 * (v92 - 51991) - (v92 >> 13)) ^ v91;
                                v94 = __ROR4__(v93, 11) ^ (51991 * __ROR4__(-1313519016 - v93, 9)) ^ v92;
                                v95 = (v94 + 1313467786) ^ v93;
                                v96 = (19032 * (v95 ^ 0xB1B5) - __ROR4__(v95, 7)) ^ v94;
                                v97 = (45493 * __ROL4__(v96 ^ 0xC81E, 4) - __ROR4__(v96, 16)) ^ v95;
                                v98 = (__ROR4__(v97, 4) + 51991 * __ROR4__(-1313519016 - v97, 10)) ^ v96;
                                v99 = __ROR4__(v98, 9) ^ (51230 * __ROR4__(v98 + 1313519016, 4)) ^ v97;
                                v100 = (19032 * __ROL4__(v99 ^ 0xC81ECB17, 8) - __ROL4__(v99, 2)) ^ v98;
                                v101 = (45493 * __ROR4__(-937506025 - v100, 11) - __ROR4__(v100, 12)) ^ v99;
                                v102 = (v101 >> 8) ^ (51991 * (v101 ^ 0xB1B5)) ^ v100;
                                v759 = v71 ^ v102;
                                v71 = v77;
                                v754 = v68 ^ v102 ^ v101 ^ 0x79AB814F;
                                v68 = v78;
                                *(v72 - 4) = v759;
                                v759 = __ROR4__(v759, 8);
                                *v72 = v754;
                                v72 += 8;
                                v754 = __ROR4__(v754, 8);
                                *(v72 - 13) = v759;
                                v759 = __ROR4__(v759, 8);
                                *(v72 - 9) = v754;
                                v754 = __ROR4__(v754, 8);
                                *(v72 - 14) = v759;
                                v759 = __ROR4__(v759, 8);
                                *(v72 - 10) = v754;
                                v754 = __ROR4__(v754, 8);
                                *(v72 - 15) = v759;
                                *(v72 - 11) = v754;
                                v67 = __ROR4__(v759, 8);
                                v64 = __ROR4__(v754, 8);
                                v759 = v67;
                                v754 = v64;
                                --v70;
                              }
                              while ( v70 );
                              v103 = (unsigned __int64)m;
                              v104 = 0LL;
                              v105 = (char *)v771;
                            }
                            *(_QWORD *)&v105[v103] = v295;
                            v106 = v764;
                            v849 = v764;
                            lpMem = v105;
                            v850 = &qword_1806BB098;
                            v851 = 8LL;
                            v853 = 160LL;
                            v852 = xmmword_1806BAFF0;
                            v107 = GetProcessHeap();
                            v108 = HeapAlloc(v107, 8u, 0x30uLL);
                            v109 = v108;
                            if ( v108 )
                            {
                              *v108 = v106;
                              v110 = GetProcessHeap();
                              v111 = HeapAlloc(v110, 8u, v106);
                              if ( !v111 )
                                goto LABEL_535;
                              *((_QWORD *)v109 + 1) = v111;
                              memcpy_0(v111, v105, v106);
                              v109[4] = 160;
                              v112 = GetProcessHeap();
                              v113 = HeapAlloc(v112, 8u, 0xA0uLL);
                              if ( !v113 )
                                goto LABEL_535;
                              *((_QWORD *)v109 + 3) = v113;
                              *v113 = xmmword_1806BAFF0[0];
                              v113[1] = xmmword_1806BAFF0[1];
                              v113[2] = xmmword_1806BAFF0[2];
                              v113[3] = xmmword_1806BAFF0[3];
                              v113[4] = xmmword_1806BAFF0[4];
                              v113[5] = xmmword_1806BAFF0[5];
                              v113[6] = xmmword_1806BAFF0[6];
                              v113[7] = xmmword_1806BAFF0[7];
                              v113[8] = xmmword_1806BAFF0[8];
                              v113[9] = xmmword_1806BAFF0[9];
                              v109[8] = 8;
                              v114 = GetProcessHeap();
                              v115 = HeapAlloc(v114, 8u, 8uLL);
                              if ( v115 )
                              {
                                *((_QWORD *)v109 + 5) = v115;
                                v104 = v109;
                                *v115 = qword_1806BB098;
                                v116 = 0;
                                v109 = 0LL;
                              }
                              else
                              {
LABEL_535:
                                v116 = -1073741801;
                              }
                              if ( v109 )
                              {
                                v383 = (void *)*((_QWORD *)v109 + 1);
                                if ( v383 )
                                {
                                  v384 = GetProcessHeap();
                                  HeapFree(v384, 0, v383);
                                  *((_QWORD *)v109 + 1) = 0LL;
                                }
                                v385 = (void *)*((_QWORD *)v109 + 3);
                                if ( v385 )
                                {
                                  v386 = GetProcessHeap();
                                  HeapFree(v386, 0, v385);
                                  *((_QWORD *)v109 + 3) = 0LL;
                                }
                                v387 = (void *)*((_QWORD *)v109 + 5);
                                if ( v387 )
                                {
                                  v388 = GetProcessHeap();
                                  HeapFree(v388, 0, v387);
                                  *((_QWORD *)v109 + 5) = 0LL;
                                }
                                v389 = GetProcessHeap();
                                HeapFree(v389, 0, v109);
                              }
                            }
                            else
                            {
                              v116 = -1073741801;
                            }
                            if ( v116 >= 0 )
                            {
                              v812 = v104;
                              v104 = 0LL;
                            }
                          }
                          else
                          {
                            v116 = -1073741823;
                          }
                          v117 = lpMem;
                          if ( lpMem )
                          {
                            v118 = GetProcessHeap();
                            HeapFree(v118, 0, v117);
                            lpMem = 0LL;
                          }
                          if ( v104 )
                          {
                            v390 = (void *)v104[1];
                            if ( v390 )
                            {
                              v391 = GetProcessHeap();
                              HeapFree(v391, 0, v390);
                              v104[1] = 0LL;
                            }
                            v392 = (void *)v104[3];
                            if ( v392 )
                            {
                              v393 = GetProcessHeap();
                              HeapFree(v393, 0, v392);
                              v104[3] = 0LL;
                            }
                            v394 = (void *)v104[5];
                            if ( v394 )
                            {
                              v395 = GetProcessHeap();
                              HeapFree(v395, 0, v394);
                              v104[5] = 0LL;
                            }
                            v396 = GetProcessHeap();
                            HeapFree(v396, 0, v104);
                          }
                          v119 = 0;
                        }
                        else
                        {
                          v116 = -1073741811;
                        }
                        v6 = v116 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_219;
                        v120 = (const void **)v812;
                        LODWORD(dwBytes) = 4;
                        v121 = RtlUIntAdd(4u, *(_DWORD *)v812, &dwBytes);
                        if ( v121 < 0
                          || (v121 = RtlUIntAdd(dwBytes, 4, &dwBytes), v121 < 0)
                          || (v121 = RtlUIntAdd(dwBytes, *((_DWORD *)v120 + 4), &dwBytes), v121 < 0)
                          || (v121 = RtlUIntAdd(dwBytes, 4, &dwBytes), v121 < 0) )
                        {
                          v122 = v788;
                        }
                        else
                        {
                          v121 = RtlUIntAdd(dwBytes, *((_DWORD *)v120 + 8), &dwBytes);
                          v122 = v788;
                          if ( v121 >= 0 )
                            v122 = dwBytes;
                          v788 = v122;
                        }
                        if ( v121 >= 0 )
                        {
                          v123 = v122;
                          v124 = GetProcessHeap();
                          v125 = HeapAlloc(v124, 8u, v123);
                          v126 = v125;
                          if ( v125 )
                          {
                            m = v125;
                            *v125 = *(_DWORD *)v120;
                            v121 = RtlULongLongAdd((unsigned __int64)v125, 4LL, &m);
                            if ( v121 >= 0 )
                            {
                              memcpy_0(m, v120[1], *(unsigned int *)v120);
                              v121 = RtlULongLongAdd((unsigned __int64)m, *(unsigned int *)v120, &m);
                              if ( v121 >= 0 )
                              {
                                v127 = m;
                                *(_DWORD *)m = *((_DWORD *)v120 + 4);
                                v121 = RtlULongLongAdd((unsigned __int64)v127, 4LL, &m);
                                if ( v121 >= 0 )
                                {
                                  memcpy_0(m, v120[3], *((unsigned int *)v120 + 4));
                                  v121 = RtlULongLongAdd((unsigned __int64)m, *((unsigned int *)v120 + 4), &m);
                                  if ( v121 >= 0 )
                                  {
                                    v128 = m;
                                    *(_DWORD *)m = *((_DWORD *)v120 + 8);
                                    v121 = RtlULongLongAdd((unsigned __int64)v128, 4LL, &m);
                                    if ( v121 >= 0 )
                                    {
                                      memcpy_0(m, v120[5], *((unsigned int *)v120 + 8));
                                      v121 = RtlULongLongAdd((unsigned __int64)m, *((unsigned int *)v120 + 8), &m);
                                      if ( v121 >= 0 )
                                      {
                                        v119 = v788;
                                        v753 = (size_t)v126;
                                        v126 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v126 )
                            {
                              v397 = GetProcessHeap();
                              HeapFree(v397, 0, v126);
                            }
                          }
                          else
                          {
                            v121 = -1073741801;
                          }
                        }
                        v6 = v121 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_219;
                        v129 = 0;
                        v854 = 0LL;
                        v817 = 0;
                        v816 = 0;
                        v855 = 0LL;
                        v789 = 8;
                        v130 = RtlUIntAdd(8u, (int)v756, &v789);
                        v6 = v130 | 0x10000000;
                        if ( v130 >= 0 )
                        {
                          v132 = (v789 + 7) & 0xFFFFFFF8;
                          if ( v132 < v789 )
                          {
                            v6 = -1073741675;
                          }
                          else
                          {
                            v810 = (v789 + 7) & 0xFFFFFFF8;
                            v133 = RtlUIntAdd(v132, v131, &v810);
                            v134 = v811;
                            v6 = v133;
                            if ( v133 >= 0 )
                              v134 = v810;
                            v811 = v134;
                          }
                          if ( v6 < 0 )
                            goto LABEL_219;
                          if ( !*((_QWORD *)&v749 + 1) || (unsigned int)v749 <= 1 )
                            goto LABEL_554;
                          v135 = (unsigned int *)*((_QWORD *)&v749 + 1);
                          m = (void *)*((_QWORD *)&v749 + 1);
                          while ( 1 )
                          {
                            v136 = *v135;
                            v6 = RtlULongLongAdd((unsigned __int64)v135, 4LL, &m);
                            if ( v6 < 0 )
                              break;
                            v6 = RtlULongLongAdd((unsigned __int64)m, v136, &m);
                            if ( v6 < 0 )
                              break;
                            v135 = (unsigned int *)m;
                            if ( v137 != -1 )
                            {
                              v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                              if ( v6 >= 0 )
                              {
                                v139 = m;
                                v816 = v138;
                                if ( !v138 )
                                  v139 = 0LL;
                                v854 = v139;
                              }
                              break;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_219;
                          if ( (unsigned int)v749 > 2 )
                          {
                            v140 = (unsigned int *)*((_QWORD *)&v749 + 1);
                            m = (void *)*((_QWORD *)&v749 + 1);
                            while ( 1 )
                            {
                              v141 = *v140;
                              v6 = RtlULongLongAdd((unsigned __int64)v140, 4LL, &m);
                              if ( v6 < 0 )
                                break;
                              v6 = RtlULongLongAdd((unsigned __int64)m, v141, &m);
                              if ( v6 < 0 )
                                break;
                              v140 = (unsigned int *)m;
                              if ( (unsigned int)(v143 + 1) >= 2 )
                              {
                                v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                if ( v6 >= 0 )
                                {
                                  v145 = m;
                                  v129 = v144;
                                  if ( !v144 )
                                    v145 = 0LL;
                                  v817 = v144;
                                  v855 = v145;
                                }
                                break;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_219;
                            LODWORD(dwBytes) = 4;
                            v6 = RtlUIntAdd(4u, v142, &dwBytes);
                            if ( v6 < 0
                              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0)
                              || (v6 = RtlUIntAdd(dwBytes, v146, &dwBytes), v6 < 0)
                              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                            {
                              v147 = v800;
                            }
                            else
                            {
                              v6 = RtlUIntAdd(dwBytes, v129, &dwBytes);
                              v147 = v800;
                              if ( v6 >= 0 )
                                v147 = dwBytes;
                              v800 = v147;
                            }
                            if ( v6 < 0 )
                              goto LABEL_219;
                            if ( v147 > 0x400000 )
                            {
                              v6 = -2147418113;
                              goto LABEL_219;
                            }
                            v767 = v147;
                          }
                          else
                          {
LABEL_554:
                            v6 = -1073741811;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_219;
                        v148 = v767;
                        v149 = 0;
                        v150 = GetProcessHeap();
                        v151 = (unsigned int *)HeapAlloc(v150, 8u, v148);
                        if ( v151 )
                        {
                          v152 = v151;
                          v763 = (SIZE_T)v151;
                        }
                        else
                        {
                          v149 = -1073741801;
                          v152 = 0LL;
                        }
                        v6 = v149 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_219;
                        if ( !v753 || !v152 )
                        {
                          v6 = -2147024809;
                          goto LABEL_219;
                        }
                        v882[0] = v753;
                        v884 = v767;
                        v883 = v119;
                        v882[1] = v152;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v154 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v882);
                          v155 = v767;
                          v6 = v154 | 0x10000000;
                          if ( v154 >= 0 )
                            v155 = v884;
                          v767 = v155;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v6 = LastError;
                          if ( LastError > 0 )
                            v6 = (unsigned __int16)LastError | 0x80070000;
                          if ( v6 >= 0 )
                            v6 = -2147467259;
                          v155 = v767;
                        }
                        if ( v6 == -805306333 )
                        {
                          v6 = -2147024774;
                          goto LABEL_219;
                        }
                        if ( v6 < 0 )
                          goto LABEL_219;
                        v156 = 0LL;
                        if ( v155 < 4 )
                          goto LABEL_565;
                        v157 = *v152;
                        v158 = v152 + 1;
                        if ( v152 + 1 >= v152 )
                        {
                          if ( v155 - 4 < (unsigned int)v157 )
                            goto LABEL_565;
                          v159 = (unsigned int *)((char *)v158 + v157);
                          if ( (unsigned int *)((char *)v158 + v157) < v158 || (unsigned int)(v157 + 4) < 4 )
                            goto LABEL_164;
                          if ( v155 - ((_DWORD)v157 + 4) < 4 )
                            goto LABEL_565;
                          v160 = *v159;
                          v161 = v159 + 1;
                          v771 = v159 + 1;
                          if ( v159 + 1 < v159 )
                            goto LABEL_164;
                          v162 = v157 + 8;
                          if ( (int)v157 + 8 < (unsigned int)(v157 + 4) )
                            goto LABEL_164;
                          if ( v155 - v162 < (unsigned int)v160 )
                            goto LABEL_565;
                          v163 = (unsigned int *)((char *)v161 + v160);
                          if ( (unsigned int *)((char *)v161 + v160) < v161 )
                            goto LABEL_164;
                          v164 = v160 + v162;
                          if ( (unsigned int)v160 + v162 < v162 )
                            goto LABEL_164;
                          if ( v155 - v164 < 4 )
                            goto LABEL_565;
                          v282 = *v163;
                          v756 = v163 + 1;
                          if ( v163 + 1 >= v163 )
                          {
                            v283 = v164 + 4;
                            if ( v164 + 4 >= v164 )
                            {
                              if ( v155 - v283 < (unsigned int)v282 )
                                goto LABEL_565;
                              if ( (unsigned int)v282 + v283 >= v283 )
                              {
                                if ( v155 == (_DWORD)v282 + v283 && (unsigned int)(v157 + v282 + v160) + 12LL == v155 )
                                {
                                  v284 = GetProcessHeap();
                                  v285 = HeapAlloc(v284, 8u, 0x30uLL);
                                  if ( !v285 )
                                  {
                                    v165 = -1073741801;
LABEL_338:
                                    if ( v165 >= 0 )
                                    {
                                      v794 = v156;
                                      v156 = 0LL;
                                    }
                                    if ( v156 )
                                    {
                                      v406 = (void *)v156[1];
                                      if ( v406 )
                                      {
                                        v407 = GetProcessHeap();
                                        HeapFree(v407, 0, v406);
                                        v156[1] = 0LL;
                                      }
                                      v408 = (void *)v156[3];
                                      if ( v408 )
                                      {
                                        v409 = GetProcessHeap();
                                        HeapFree(v409, 0, v408);
                                        v156[3] = 0LL;
                                      }
                                      v410 = (void *)v156[5];
                                      if ( v410 )
                                      {
                                        v411 = GetProcessHeap();
                                        HeapFree(v411, 0, v410);
                                        v156[5] = 0LL;
                                      }
                                      v412 = GetProcessHeap();
                                      HeapFree(v412, 0, v156);
                                    }
LABEL_165:
                                    v6 = v165 | 0x10000000;
                                    if ( v6 < 0 )
                                      goto LABEL_219;
                                    v166 = 0;
                                    v797 = 0LL;
                                    v167 = 0;
                                    v837 = 0LL;
                                    if ( !v794
                                      || (v168 = (unsigned __int8 *)*((_QWORD *)v794 + 1), (v756 = v168) == 0LL)
                                      || !*(_DWORD *)v794 )
                                    {
                                      v167 = -1073741811;
                                      goto LABEL_187;
                                    }
                                    v169 = *(unsigned int *)v794 - 8LL;
                                    v764 = v169;
                                    v170 = DirectUI::HAlloc((DirectUI *)v169);
                                    v771 = v170;
                                    v172 = (DirectUI *)v170;
                                    if ( !v170 )
                                    {
                                      v212 = v797;
                                      goto LABEL_603;
                                    }
                                    v761 = 0;
                                    v173 = v168;
                                    LOBYTE(v171) = 0;
                                    v174 = v170;
                                    v175 = 0;
                                    v176 = v169 & 7;
                                    if ( (v169 & 7) == 0 )
                                    {
                                      LODWORD(dwBytes) = -1;
                                      v751 = 0;
LABEL_172:
                                      v757 = v166;
                                      goto LABEL_173;
                                    }
                                    v751 = -1;
                                    v413 = 0;
                                    v757 = 0;
                                    LODWORD(dwBytes) = 0;
                                    v414 = 56;
                                    do
                                    {
                                      v415 = *v173;
                                      if ( v166 >= 4 )
                                        v175 |= v415 << v414;
                                      else
                                        v413 |= v415 << (v414 - 32);
                                      ++v173;
                                      ++v166;
                                      v414 -= 8;
                                    }
                                    while ( v166 < v176 );
                                    v761 = v413;
                                    LODWORD(dwBytes) = v175;
                                    v416 = v175 ^ 0x699A899C;
                                    v166 = v413 ^ 0x92F65A5;
                                    v751 = v416;
                                    v757 = v413 ^ 0x92F65A5;
                                    v417 = 0;
                                    if ( (v169 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v417 >= 4 )
                                        {
                                          v416 = __ROL4__(v416, 8);
                                          *v174 = v416;
                                        }
                                        else
                                        {
                                          v166 = __ROL4__(v166, 8);
                                          *v174 = v166;
                                        }
                                        ++v174;
                                        ++v417;
                                      }
                                      while ( v417 < v176 );
                                      v166 = v757;
                                      v416 = v751;
                                    }
                                    v418 = v176 - 4;
                                    if ( v176 - 4 <= 0 )
                                    {
                                      v751 = 0;
                                      v175 = 0;
                                      if ( v418 < 0 )
                                      {
                                        v166 = (unsigned int)v166 >> (-8 * v418) << (-8 * v418);
                                        goto LABEL_172;
                                      }
                                    }
                                    else
                                    {
                                      v175 = v416 >> (8 * (4 - v418)) << (8 * (4 - v418));
                                      v751 = v175;
                                    }
LABEL_173:
                                    v177 = v169 >> 3;
                                    if ( v169 >> 3 )
                                    {
                                      LODWORD(v171) = dwBytes;
                                      v178 = v174 + 7;
                                      v179 = v761;
                                      v180 = v173 + 2;
                                      do
                                      {
                                        v181 = *(v180 - 1) | (*(v180 - 2) << 8);
                                        v182 = v180[2] << 8;
                                        v183 = *v180;
                                        v180 += 8;
                                        v184 = *(v180 - 7) | ((v183 | (v181 << 8)) << 8);
                                        v185 = v184 ^ v166;
                                        v186 = *(v180 - 3) | ((*(v180 - 4) | ((*(v180 - 5) | v182) << 8)) << 8);
                                        v187 = v185 ^ v186 ^ v175 ^ 0xAC987321;
                                        v188 = (__ROL4__(v187, 10) + 4991 * __ROL4__(v187 + 1419157410, 5)) ^ v185;
                                        v189 = (43881 * __ROR4__(v188 + 133239679, 9) - __ROL4__(v188, 2)) ^ v187;
                                        v190 = (24670 * (v189 - 4991) - (v189 >> 13)) ^ v188;
                                        v191 = (2033 * __ROL4__(v190 ^ 0xAB69, 6) - __ROL4__(v190, 2)) ^ v189;
                                        v192 = (133239679 - (v191 ^ 0xAB69605E)) ^ v190;
                                        v193 = (43881 * (v192 ^ 0x137F)) ^ __ROR4__(v192, 6) ^ v191;
                                        v194 = (__ROL4__(v193, 2) + 24670 * __ROR4__(v193 + 133239679, 15)) ^ v192;
                                        v195 = (2033 * __ROR4__(v194 + 1419157410, 14) - __ROL4__(v194, 8)) ^ v193;
                                        v196 = __ROR4__(v195, 10) ^ (4991 * __ROR4__(v195 ^ 0xAB69605E, 12)) ^ v194;
                                        v197 = (v196 >> 10) ^ (43881 * (v196 ^ 0x7F1)) ^ v195;
                                        v198 = (2033 * (__ROR4__(~v197, 5) + 24670)) ^ v196;
                                        v199 = v197 ^ (v198 - 2033) ^ 0xAB69605E;
                                        v200 = ((v199 >> 2) + 4991 * __ROL4__(v197 ^ (v198 - 2033) ^ 0xAB6967AF, 2)) ^ v198;
                                        v201 = (__ROL4__(v200, 7) + 43881 * __ROR4__(v200 - 133239679, 6)) ^ v199;
                                        v202 = (24670 * (v201 ^ 0x137F) + __ROR4__(v201, 9)) ^ v200;
                                        v203 = (__ROL4__(v202, 7) + 2033 * __ROL4__(v202 ^ 0xAB69, 5)) ^ v201;
                                        v204 = v202 ^ v203 ^ 0xAC987321;
                                        v205 = (4991 * (__ROR4__(v204, 3) - 43881)) ^ v203;
                                        v206 = (24670 * __ROR4__(v205 - 133239679, 1) - __ROR4__(v205, 6)) ^ v204;
                                        v207 = (__ROL4__(v206, 14) + 2033 * __ROL4__(v206 - 1419157410, 3)) ^ v205;
                                        v208 = (4991 * __ROL4__(v207 - 1419157410, 15) - __ROR4__(v207, 14)) ^ v206;
                                        v209 = (v208 >> 3) ^ (43881 * (v208 ^ 0x605E)) ^ v207;
                                        v751 = (unsigned int)v171 ^ v209;
                                        v171 = (void *)v186;
                                        v210 = v179 ^ __ROL4__(v209, 2) ^ (24670 * __ROL4__(v209 ^ 0x7F1137F, 4));
                                        v179 = v184;
                                        v757 = v210 ^ v208;
                                        *(v178 - 4) = v210 ^ v208;
                                        v757 = __ROR4__(v757, 8);
                                        *v178 = v751;
                                        v178 += 8;
                                        v751 = __ROR4__(v751, 8);
                                        *(v178 - 13) = v757;
                                        v757 = __ROR4__(v757, 8);
                                        *(v178 - 9) = v751;
                                        v751 = __ROR4__(v751, 8);
                                        *(v178 - 14) = v757;
                                        v757 = __ROR4__(v757, 8);
                                        *(v178 - 10) = v751;
                                        v751 = __ROR4__(v751, 8);
                                        *(v178 - 15) = v757;
                                        *(v178 - 11) = v751;
                                        v166 = __ROR4__(v757, 8);
                                        v175 = __ROR4__(v751, 8);
                                        v757 = v166;
                                        v751 = v175;
                                        --v177;
                                      }
                                      while ( v177 );
                                      v169 = v764;
                                      LOBYTE(v171) = 0;
                                      v172 = (DirectUI *)v771;
                                      v0 = 0;
                                    }
                                    for ( j = 0LL; j < v169; ++j )
                                      LOBYTE(v171) = *((_BYTE *)v172 + j) ^ (unsigned __int8)v171;
                                    if ( (unsigned __int8)v171 == *(_QWORD *)((char *)v756 + v169) )
                                    {
                                      v212 = v172;
                                      v837 = v169;
                                      v797 = v172;
                                      v172 = 0LL;
                                      v213 = 0;
                                    }
                                    else
                                    {
                                      v212 = v797;
                                      v213 = -1073425151;
                                    }
                                    if ( v172 )
                                    {
                                      DirectUI::HFree(v172, v171);
                                      v212 = v797;
                                    }
                                    if ( v213 >= 0 )
                                    {
                                      v766 = v212;
                                      v212 = 0LL;
                                      v797 = 0LL;
                                      v777 = v837;
                                      goto LABEL_185;
                                    }
LABEL_603:
                                    v167 = -1073741823;
LABEL_185:
                                    if ( v212 )
                                    {
                                      v419 = GetProcessHeap();
                                      HeapFree(v419, 0, v212);
                                      v797 = 0LL;
                                    }
LABEL_187:
                                    v6 = v167 | 0x10000000;
                                    if ( v6 >= 0 )
                                    {
                                      LODWORD(dwBytes) = 0;
                                      m = v766;
                                      if ( v777 >= 4 )
                                      {
                                        LODWORD(v756) = *(_DWORD *)v766;
                                        v215 = RtlULongLongAdd((unsigned __int64)v766, 4LL, &m);
                                        if ( v215 < 0 )
                                          goto LABEL_218;
                                        v215 = RtlUIntAdd(0, v214, &dwBytes);
                                        if ( v215 < 0 )
                                          goto LABEL_218;
                                        if ( v777 - (unsigned int)dwBytes >= v217 )
                                        {
                                          v218 = *(unsigned int *)m;
                                          v215 = RtlULongLongAdd((unsigned __int64)m, v216, &m);
                                          if ( v215 < 0 )
                                            goto LABEL_218;
                                          v215 = RtlUIntAdd(dwBytes, v219, &dwBytes);
                                          if ( v215 < 0 )
                                            goto LABEL_218;
                                          if ( v777 - (unsigned int)dwBytes >= (unsigned int)v218 )
                                          {
                                            v215 = RtlUIntAdd(dwBytes, v218, &dwBytes);
                                            if ( v215 < 0 )
                                              goto LABEL_218;
                                            v221 = m;
                                            if ( (unsigned __int64)v777 + v220 >= (unsigned __int64)m + v218
                                              && v220 + v777 - v218 - (unsigned __int64)m < 8 )
                                            {
                                              v222 = 0LL;
                                              v215 = 0;
                                              v223 = 0;
                                              if ( !m )
                                                goto LABEL_210;
                                              v215 = RtlULongLongAdd((unsigned __int64)m, (unsigned int)v218, &v764);
                                              if ( v215 < 0 )
                                                goto LABEL_216;
                                              v225 = v764;
                                              if ( (unsigned __int64)v221 < v764 )
                                              {
                                                do
                                                {
                                                  v215 = RtlULongLongAdd((unsigned __int64)v224, 4LL, &v764);
                                                  if ( v215 < 0 )
                                                    goto LABEL_216;
                                                  if ( v764 > v227 )
                                                    goto LABEL_604;
                                                  v228 = RtlUIntAdd(4u, *v226, &m);
                                                  v215 = v228;
                                                  if ( v228 >= 0 )
                                                    v230 = (unsigned int)m;
                                                  v818 = v230;
                                                  if ( v228 < 0 )
                                                    goto LABEL_216;
                                                  v215 = RtlULongLongAdd(v229, v230, &v771);
                                                  if ( v215 < 0 )
                                                    goto LABEL_216;
                                                  v224 = v771;
                                                  if ( (unsigned __int64)v771 > v225 )
                                                    goto LABEL_604;
                                                  ++v223;
                                                }
                                                while ( (unsigned __int64)v771 < v225 );
                                              }
                                              if ( v224 == (void *)v225 )
                                              {
LABEL_210:
                                                if ( (_DWORD)v218 )
                                                {
                                                  v231 = GetProcessHeap();
                                                  v222 = HeapAlloc(v231, 8u, v218);
                                                  if ( !v222 )
                                                  {
                                                    v215 = -1073741801;
                                                    goto LABEL_216;
                                                  }
                                                  v215 = 0;
                                                }
                                                if ( v221 )
                                                  memcpy_0(v222, v221, v218);
                                                *((_QWORD *)&v779 + 1) = v222;
                                                *(_QWORD *)&v779 = __PAIR64__(v218, v223);
LABEL_216:
                                                if ( v215 < 0 || (_DWORD)v756 == (_DWORD)v779 )
                                                  goto LABEL_218;
                                                goto LABEL_606;
                                              }
LABEL_604:
                                              v215 = -1073741811;
LABEL_218:
                                              v6 = v215 | 0x10000000;
                                              goto LABEL_219;
                                            }
                                          }
                                        }
                                      }
LABEL_606:
                                      v215 = -1073741762;
                                      goto LABEL_218;
                                    }
LABEL_219:
                                    v232 = (void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      v233 = GetProcessHeap();
                                      HeapFree(v233, 0, v232);
                                    }
                                    v234 = v812;
                                    if ( v812 )
                                    {
                                      v235 = (void *)*((_QWORD *)v812 + 1);
                                      if ( v235 )
                                      {
                                        v236 = GetProcessHeap();
                                        HeapFree(v236, 0, v235);
                                        v234[1] = 0LL;
                                      }
                                      v237 = (void *)v234[3];
                                      if ( v237 )
                                      {
                                        v238 = GetProcessHeap();
                                        HeapFree(v238, 0, v237);
                                        v234[3] = 0LL;
                                      }
                                      v239 = (void *)v234[5];
                                      if ( v239 )
                                      {
                                        v240 = GetProcessHeap();
                                        HeapFree(v240, 0, v239);
                                        v234[5] = 0LL;
                                      }
                                      v241 = GetProcessHeap();
                                      HeapFree(v241, 0, v234);
                                      v812 = 0LL;
                                    }
                                    v242 = (void *)v753;
                                    if ( v753 )
                                    {
                                      v243 = GetProcessHeap();
                                      HeapFree(v243, 0, v242);
                                    }
                                    v244 = (void *)v763;
                                    if ( v763 )
                                    {
                                      v245 = GetProcessHeap();
                                      HeapFree(v245, 0, v244);
                                    }
                                    v246 = v794;
                                    if ( v794 )
                                    {
                                      v247 = (void *)*((_QWORD *)v794 + 1);
                                      if ( v247 )
                                      {
                                        v248 = GetProcessHeap();
                                        HeapFree(v248, 0, v247);
                                        v246[1] = 0LL;
                                      }
                                      v249 = (void *)v246[3];
                                      if ( v249 )
                                      {
                                        v250 = GetProcessHeap();
                                        HeapFree(v250, 0, v249);
                                        v246[3] = 0LL;
                                      }
                                      v251 = (void *)v246[5];
                                      if ( v251 )
                                      {
                                        v252 = GetProcessHeap();
                                        HeapFree(v252, 0, v251);
                                        v246[5] = 0LL;
                                      }
                                      v253 = GetProcessHeap();
                                      HeapFree(v253, 0, v246);
                                    }
                                    v254 = v766;
                                    if ( v766 )
                                    {
                                      v255 = GetProcessHeap();
                                      HeapFree(v255, 0, v254);
                                    }
                                    if ( v6 < 0 )
                                      goto LABEL_295;
                                    if ( !(_DWORD)v779 )
                                      goto LABEL_607;
                                    if ( *((_QWORD *)&v779 + 1) )
                                    {
                                      pcchLength = *((_QWORD *)&v779 + 1);
                                      v6 = RtlULongLongAdd(*((unsigned __int64 *)&v779 + 1), 4LL, &pcchLength);
                                      if ( v6 < 0 )
                                      {
                                        v256 = v819;
                                        v257 = v857;
                                      }
                                      else
                                      {
                                        v257 = (int *)pcchLength;
                                        v819 = v256;
                                        if ( !v256 )
                                          v257 = 0LL;
                                        v857 = v257;
                                      }
                                      if ( v6 < 0 )
                                        goto LABEL_295;
                                      if ( v256 != 4 )
                                        goto LABEL_610;
                                      v778 = *v257;
                                    }
                                    else
                                    {
                                      v6 = -1073741811;
                                    }
                                    if ( v6 < 0 )
                                      goto LABEL_295;
                                    v6 = v778;
                                    if ( v778 == -805306333 )
                                      v6 = -2147024774;
                                    v778 = v6;
                                    if ( v6 != -2147024774 && v6 < 0 )
                                      goto LABEL_295;
                                    if ( (_DWORD)v779 != 6 )
                                    {
LABEL_607:
                                      v6 = -1073425151;
                                      goto LABEL_295;
                                    }
                                    if ( *((_QWORD *)&v779 + 1) )
                                    {
                                      v258 = (void *)*((_QWORD *)&v779 + 1);
                                      m = (void *)*((_QWORD *)&v779 + 1);
                                      do
                                      {
                                        v6 = RtlULongLongAdd((unsigned __int64)v258, 4LL, &m);
                                        if ( v6 < 0 )
                                          goto LABEL_612;
                                        v6 = RtlULongLongAdd((unsigned __int64)m, v259, &m);
                                        if ( v6 < 0 )
                                          goto LABEL_612;
                                        v258 = m;
                                      }
                                      while ( v260 == -1 );
                                      v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                      if ( v6 < 0 )
                                      {
LABEL_612:
                                        v261 = v820;
                                        v262 = v858;
                                        goto LABEL_268;
                                      }
                                      v262 = m;
                                      v820 = v261;
                                      if ( !v261 )
                                        v262 = 0LL;
                                      v858 = v262;
LABEL_268:
                                      if ( v6 < 0 )
                                        goto LABEL_295;
                                      if ( v261 != 8 )
                                        goto LABEL_610;
                                      v863 = *v262;
                                    }
                                    else
                                    {
                                      v6 = -1073741811;
                                    }
                                    if ( v6 < 0 )
                                      goto LABEL_295;
                                    if ( *((_QWORD *)&v779 + 1) )
                                    {
                                      v263 = (void *)*((_QWORD *)&v779 + 1);
                                      m = (void *)*((_QWORD *)&v779 + 1);
                                      do
                                      {
                                        v6 = RtlULongLongAdd((unsigned __int64)v263, 4LL, &m);
                                        if ( v6 < 0 )
                                          goto LABEL_614;
                                        v6 = RtlULongLongAdd((unsigned __int64)m, v264, &m);
                                        if ( v6 < 0 )
                                          goto LABEL_614;
                                        v263 = m;
                                      }
                                      while ( (unsigned int)(v265 + 1) < 2 );
                                      v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                      if ( v6 < 0 )
                                      {
LABEL_614:
                                        v266 = v821;
                                        v267 = v859;
                                        goto LABEL_281;
                                      }
                                      v267 = m;
                                      v821 = v266;
                                      if ( !v266 )
                                        v267 = 0LL;
                                      v859 = v267;
LABEL_281:
                                      if ( v6 < 0 )
                                        goto LABEL_295;
                                      if ( v266 != 4 )
                                        goto LABEL_610;
                                      v828 = *v267;
                                    }
                                    else
                                    {
                                      v6 = -1073741811;
                                    }
                                    if ( v6 < 0 )
                                      goto LABEL_295;
                                    if ( !*((_QWORD *)&v779 + 1) )
                                    {
                                      v6 = -1073741811;
                                      goto LABEL_295;
                                    }
                                    v268 = (void *)*((_QWORD *)&v779 + 1);
                                    m = (void *)*((_QWORD *)&v779 + 1);
                                    while ( 1 )
                                    {
                                      v6 = RtlULongLongAdd((unsigned __int64)v268, 4LL, &m);
                                      if ( v6 < 0 )
                                        break;
                                      v6 = RtlULongLongAdd((unsigned __int64)m, v269, &m);
                                      if ( v6 < 0 )
                                        break;
                                      v268 = m;
                                      if ( (unsigned int)(v270 + 1) >= 3 )
                                      {
                                        v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                        if ( v6 >= 0 )
                                        {
                                          v272 = m;
                                          v822 = v271;
                                          if ( !v271 )
                                            v272 = 0LL;
                                          v860 = v272;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v6 < 0 )
                                      goto LABEL_295;
                                    v360 = (unsigned int *)*((_QWORD *)&v779 + 1);
                                    m = (void *)*((_QWORD *)&v779 + 1);
                                    do
                                    {
                                      v358 = *v360;
                                      v6 = RtlULongLongAdd((unsigned __int64)v360, 4LL, &m);
                                      if ( v6 < 0 )
                                        goto LABEL_618;
                                      v6 = RtlULongLongAdd((unsigned __int64)m, v358, &m);
                                      if ( v6 < 0 )
                                        goto LABEL_618;
                                      v360 = (unsigned int *)m;
                                    }
                                    while ( (unsigned int)(v359 + 1) < 4 );
                                    v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                    if ( v6 < 0 )
                                    {
LABEL_618:
                                      v339 = v823;
                                      v340 = v861;
                                      goto LABEL_416;
                                    }
                                    v340 = (unsigned int *)m;
                                    v823 = v339;
                                    if ( !v339 )
                                      v340 = 0LL;
                                    v861 = v340;
LABEL_416:
                                    if ( v6 < 0 )
                                    {
                                      v341 = v825;
                                    }
                                    else
                                    {
                                      if ( v339 != 4 )
                                        goto LABEL_610;
                                      v341 = *v340;
                                      v825 = *v340;
                                    }
                                    if ( v6 < 0 )
                                      goto LABEL_295;
                                    v342 = (unsigned int *)*((_QWORD *)&v779 + 1);
                                    m = (void *)*((_QWORD *)&v779 + 1);
                                    do
                                    {
                                      v343 = *v342;
                                      v6 = RtlULongLongAdd((unsigned __int64)v342, 4LL, &m);
                                      if ( v6 < 0 )
                                        goto LABEL_620;
                                      v6 = RtlULongLongAdd((unsigned __int64)m, v343, &m);
                                      if ( v6 < 0 )
                                        goto LABEL_620;
                                      v342 = (unsigned int *)m;
                                    }
                                    while ( (unsigned int)(v346 + 1) < 5 );
                                    v6 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                    if ( v6 < 0 )
                                    {
LABEL_620:
                                      v347 = v826;
                                      v348 = v862;
                                      goto LABEL_428;
                                    }
                                    v348 = m;
                                    v826 = v347;
                                    if ( !v347 )
                                      v348 = 0LL;
                                    v862 = v348;
LABEL_428:
                                    if ( v6 < 0 )
                                    {
                                      v349 = v801;
LABEL_431:
                                      if ( v6 >= 0 )
                                      {
                                        if ( v838 == v863 )
                                        {
                                          v780 = v828;
                                          v808 = v341;
                                          v790 = v349;
                                          if ( v341 > 4 || v344 > 4 )
                                          {
                                            v6 = -2147024774;
                                          }
                                          else
                                          {
                                            memcpy_0(v844, v345, v344);
                                            if ( v778 )
                                              v6 = v778;
                                          }
                                          goto LABEL_295;
                                        }
                                        goto LABEL_607;
                                      }
LABEL_295:
                                      v2 = v747;
                                      v3 = v748;
                                      goto LABEL_296;
                                    }
                                    if ( v347 == 4 )
                                    {
                                      v349 = *v348;
                                      v801 = *v348;
                                      goto LABEL_431;
                                    }
LABEL_610:
                                    v6 = -1073741789;
                                    goto LABEL_295;
                                  }
                                  v165 = 0;
                                  if ( v763 == -4LL )
                                  {
                                    *(_DWORD *)v285 = 0;
                                    v285[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v285 = v157;
                                    v286 = GetProcessHeap();
                                    v287 = HeapAlloc(v286, 8u, v157);
                                    if ( !v287 )
                                      goto LABEL_567;
                                    v285[1] = v287;
                                    memcpy_0(v287, (const void *)(v763 + 4), v157);
                                  }
                                  v288 = v771;
                                  if ( v771 )
                                  {
                                    *((_DWORD *)v285 + 4) = v160;
                                    v289 = GetProcessHeap();
                                    v290 = HeapAlloc(v289, 8u, v160);
                                    if ( !v290 )
                                      goto LABEL_567;
                                    v285[3] = v290;
                                    v165 = 0;
                                    memcpy_0(v290, v288, v160);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v285 + 4) = 0;
                                    v285[3] = 0LL;
                                  }
                                  v291 = v756;
                                  if ( !v756 )
                                  {
                                    *((_DWORD *)v285 + 8) = 0;
                                    v285[5] = 0LL;
                                    goto LABEL_336;
                                  }
                                  *((_DWORD *)v285 + 8) = v282;
                                  v292 = GetProcessHeap();
                                  v293 = HeapAlloc(v292, 8u, v282);
                                  if ( v293 )
                                  {
                                    v285[5] = v293;
                                    v165 = 0;
                                    memcpy_0(v293, v291, v282);
LABEL_336:
                                    v156 = v285;
                                    v285 = 0LL;
                                    goto LABEL_337;
                                  }
LABEL_567:
                                  v165 = -1073741801;
LABEL_337:
                                  if ( v285 )
                                  {
                                    v399 = (void *)v285[1];
                                    if ( v399 )
                                    {
                                      v400 = GetProcessHeap();
                                      HeapFree(v400, 0, v399);
                                      v285[1] = 0LL;
                                    }
                                    v401 = (void *)v285[3];
                                    if ( v401 )
                                    {
                                      v402 = GetProcessHeap();
                                      HeapFree(v402, 0, v401);
                                      v285[3] = 0LL;
                                    }
                                    v403 = (void *)v285[5];
                                    if ( v403 )
                                    {
                                      v404 = GetProcessHeap();
                                      HeapFree(v404, 0, v403);
                                      v285[5] = 0LL;
                                    }
                                    v405 = GetProcessHeap();
                                    HeapFree(v405, 0, v285);
                                  }
                                  goto LABEL_338;
                                }
LABEL_565:
                                v165 = -1073741762;
                                goto LABEL_165;
                              }
                            }
                          }
                        }
LABEL_164:
                        v165 = -1073741675;
                        goto LABEL_165;
                      }
                      v299 = (int *)*((_QWORD *)&v749 + 1);
                      v753 = *((_QWORD *)&v749 + 1);
                      if ( (_DWORD)v749 )
                      {
                        do
                        {
                          v300 = RtlUIntAdd(v63, *v299, &m);
                          v6 = v300;
                          if ( v300 >= 0 )
                            v302 = (unsigned int)m;
                          v787 = v302;
                          if ( v300 < 0 )
                            goto LABEL_361;
                          v6 = RtlULongLongAdd(v301, v302, &v753);
                          if ( v6 < 0 )
                            goto LABEL_361;
                          v299 = (int *)v753;
                        }
                        while ( v303 + 1 < (unsigned int)v749 );
                      }
                      v6 = RtlULongLongAdd((unsigned __int64)v299, v63, &v765);
                      if ( v6 < 0 )
                        goto LABEL_361;
                      if ( (unsigned __int64)(v304 + 2) <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                      {
                        v305 = v765;
                        *v304 = v63;
                        *v305 = v803;
                        LODWORD(v749) = v749 + 1;
                        goto LABEL_361;
                      }
LABEL_509:
                      v6 = -1073741789;
                      goto LABEL_64;
                    }
                  }
                }
              }
              else
              {
                v6 = -1073741811;
              }
              if ( v6 < 0 )
                goto LABEL_64;
              goto LABEL_350;
            }
            v352 = 2 * v753;
            if ( L"Personalization-Enabled" )
            {
              if ( v352 )
                goto LABEL_446;
            }
            else if ( !v352 )
            {
LABEL_446:
              if ( *((_QWORD *)&v749 + 1) )
              {
                v353 = 0;
                v354 = (int *)*((_QWORD *)&v749 + 1);
                v753 = *((_QWORD *)&v749 + 1);
                if ( (_DWORD)v749 )
                {
                  while ( 1 )
                  {
                    v355 = RtlUIntAdd(v63, *v354, &m);
                    v6 = v355;
                    if ( v355 >= 0 )
                      v357 = (unsigned int)m;
                    v785 = v357;
                    if ( v355 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v356, v357, &v753);
                    if ( v6 < 0 )
                      break;
                    v354 = (int *)v753;
                    if ( ++v353 >= (unsigned int)v749 )
                      goto LABEL_399;
                  }
                }
                else
                {
LABEL_399:
                  v6 = RtlULongLongAdd((unsigned __int64)v354, v63, &v765);
                  if ( v6 >= 0 )
                  {
                    if ( (unsigned __int64)v331 + v332 + 4 > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                    {
                      v6 = -1073741789;
                    }
                    else
                    {
                      v333 = v765;
                      *v331 = v332;
                      memcpy_0(v333, L"Personalization-Enabled", (unsigned int)v332);
                      LODWORD(v749) = v749 + 1;
                    }
                  }
                }
              }
              else
              {
                v369 = RtlUIntAdd(v63, v352, &m);
                v370 = v785;
                v6 = v369;
                if ( v369 >= 0 )
                  v370 = (int)m;
                v785 = v370;
                if ( v369 >= 0 )
                {
                  v6 = RtlUIntAdd(DWORD1(v749), v370, (_DWORD *)&v749 + 1);
                  if ( v6 >= 0 )
                  {
                    LODWORD(v749) = v749 + 1;
                    v6 = 0;
                  }
                }
              }
              goto LABEL_402;
            }
            v6 = -1073741811;
            goto LABEL_402;
          }
          v55 = (int *)*((_QWORD *)&v749 + 1);
          v753 = *((_QWORD *)&v749 + 1);
          if ( (_DWORD)v749 )
          {
            while ( 1 )
            {
              v56 = RtlUIntAdd(4u, *v55, &m);
              v6 = v56;
              if ( v56 >= 0 )
                v59 = (unsigned int)m;
              v796 = v59;
              if ( v56 < 0 )
                break;
              v6 = RtlULongLongAdd(v58, v59, &v753);
              if ( v6 < 0 )
                goto LABEL_62;
              v55 = (int *)v753;
              if ( v60 + 1 >= (unsigned int)v749 )
                goto LABEL_59;
            }
            v63 = v57;
            goto LABEL_63;
          }
LABEL_59:
          v6 = RtlULongLongAdd((unsigned __int64)v55, 4LL, &v765);
          if ( v6 < 0 )
          {
            v63 = v44;
            goto LABEL_63;
          }
          if ( (unsigned __int64)v61 + v12 + 4 <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
          {
            v62 = v765;
            *v61 = v12;
            memcpy_0(v62, v11, v12);
            LODWORD(v749) = v749 + 1;
LABEL_62:
            v63 = 4LL;
            goto LABEL_63;
          }
          goto LABEL_470;
        }
LABEL_471:
        v3 = v11;
        goto LABEL_65;
      }
LABEL_47:
      v6 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v765);
      if ( v6 < 0 )
        goto LABEL_50;
      if ( (unsigned __int64)v53 + v8 + 4 <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
      {
        v54 = v765;
        *v53 = v8;
        memcpy_0(v54, v7, v8);
        LODWORD(v749) = v749 + 1;
        goto LABEL_50;
      }
LABEL_470:
      v6 = -1073741789;
      goto LABEL_471;
    }
    v3 = 0LL;
  }
LABEL_296:
  *(_QWORD *)&v749 = 0LL;
  v273 = (void *)*((_QWORD *)&v749 + 1);
  if ( *((_QWORD *)&v749 + 1) )
  {
    v274 = GetProcessHeap();
    HeapFree(v274, 0, v273);
    *((_QWORD *)&v749 + 1) = 0LL;
  }
  *(_QWORD *)&v779 = 0LL;
  v275 = (void *)*((_QWORD *)&v779 + 1);
  if ( *((_QWORD *)&v779 + 1) )
  {
    v276 = GetProcessHeap();
    HeapFree(v276, 0, v275);
    *((_QWORD *)&v779 + 1) = 0LL;
  }
  if ( v2 )
  {
    v277 = GetProcessHeap();
    HeapFree(v277, 0, v2);
  }
  if ( v3 )
  {
    v278 = GetProcessHeap();
    HeapFree(v278, 0, v3);
  }
  if ( v6 >= 0 )
  {
    if ( !v790 )
    {
LABEL_306:
      v279 = v780;
      v848 = v808;
      v815 = v844;
      v781 = 0LL;
      goto LABEL_307;
    }
    v762 = 0uLL;
    v420 = 0LL;
    v421 = 0LL;
    v799 = 0uLL;
    v784 = 0;
    v864 = &unk_1806BB0A0;
    v839 = 160LL;
    v422 = GetProcessHeap();
    v423 = HeapAlloc(v422, 8u, 0xA0uLL);
    v424 = v423;
    if ( !v423 )
    {
LABEL_1014:
      *(_QWORD *)&v762 = 0LL;
      v739 = (void *)*((_QWORD *)&v762 + 1);
      if ( *((_QWORD *)&v762 + 1) )
      {
        v740 = GetProcessHeap();
        HeapFree(v740, 0, v739);
        *((_QWORD *)&v762 + 1) = 0LL;
      }
      *(_QWORD *)&v799 = 0LL;
      v741 = (void *)*((_QWORD *)&v799 + 1);
      if ( *((_QWORD *)&v799 + 1) )
      {
        v742 = GetProcessHeap();
        HeapFree(v742, 0, v741);
        *((_QWORD *)&v799 + 1) = 0LL;
      }
      if ( v420 )
      {
        v743 = GetProcessHeap();
        HeapFree(v743, 0, v420);
      }
      if ( v421 )
      {
        v744 = GetProcessHeap();
        HeapFree(v744, 0, v421);
      }
      goto LABEL_306;
    }
    memcpy_0(v423, v864, v839);
    v425 = (unsigned int)v839;
    v420 = v424;
    v748 = v424;
    v840 = 8LL;
    v865 = &unk_1806BB090;
    v426 = GetProcessHeap();
    v427 = HeapAlloc(v426, 8u, 8uLL);
    v428 = v427;
    if ( !v427 )
    {
      v421 = 0LL;
      goto LABEL_1014;
    }
    memcpy_0(v427, v865, v840);
    v429 = v840;
    v747 = v428;
    v866 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &m) < 0 )
      goto LABEL_674;
    v791 = (int)m;
    if ( (int)RtlUIntAdd(0, (int)m, &dwBytes) < 0 )
      goto LABEL_674;
    if ( (int)RtlUIntAdd(v430, v425, &m) < 0 )
      goto LABEL_674;
    v791 = (int)m;
    v431 = RtlUIntAdd(dwBytes, (int)m, &dwBytes);
    if ( (v433 | v431) < 0 )
      goto LABEL_674;
    if ( (int)RtlUIntAdd(v432, v429, &m) < 0 )
      goto LABEL_674;
    v791 = (int)m;
    v434 = RtlUIntAdd(dwBytes, (int)m, &dwBytes);
    if ( (v436 | v434) < 0 )
      goto LABEL_674;
    if ( (int)RtlUIntAdd(v435, v435 + 4, &m) < 0 )
      goto LABEL_674;
    v791 = (int)m;
    v437 = RtlUIntAdd(dwBytes, (int)m, &dwBytes);
    if ( (v438 | v437) < 0 )
      goto LABEL_674;
    DWORD1(v762) = dwBytes;
    v439 = dwBytes;
    v440 = GetProcessHeap();
    v441 = HeapAlloc(v440, 8u, v439);
    if ( !v441 )
      goto LABEL_674;
    *((_QWORD *)&v762 + 1) = v441;
    LODWORD(v762) = 0;
    v442 = 4LL;
    v802 = 4;
    if ( &v802 )
    {
      v443 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v765);
      if ( v443 < 0 || v444 + 2 > (_DWORD *)((char *)v444 + DWORD1(v762)) )
        goto LABEL_674;
      v445 = v765;
      *v444 = v442;
      *v445 = v802;
      LODWORD(v762) = v762 + 1;
    }
    else
    {
      v443 = -1073741811;
    }
    if ( v443 < 0 )
      goto LABEL_674;
    if ( (_DWORD)v425 )
    {
      if ( !*((_QWORD *)&v762 + 1) )
      {
        if ( (int)RtlUIntAdd(v442, v425, &m) < 0 )
          goto LABEL_674;
        v829 = (int)m;
        if ( (int)RtlUIntAdd(DWORD1(v762), (int)m, (_DWORD *)&v762 + 1) < 0 )
          goto LABEL_674;
        LODWORD(v762) = v762 + 1;
        goto LABEL_654;
      }
      v446 = (int *)*((_QWORD *)&v762 + 1);
      v766 = (LPVOID)*((_QWORD *)&v762 + 1);
      if ( (_DWORD)v762 )
      {
        while ( (int)RtlUIntAdd(v442, *v446, &m) >= 0 )
        {
          v829 = (int)m;
          if ( (int)RtlULongLongAdd(v447, (unsigned int)m, &v766) < 0 )
            break;
          v446 = (int *)v766;
          if ( v448 + 1 >= (unsigned int)v762 )
            goto LABEL_649;
        }
        goto LABEL_674;
      }
LABEL_649:
      v449 = RtlULongLongAdd((unsigned __int64)v446, v442, &v765);
      if ( v449 < 0 || (unsigned __int64)v450 + v425 + 4 > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
        goto LABEL_674;
      v451 = v765;
      *v450 = v425;
      memcpy_0(v451, v424, v425);
      LODWORD(v762) = v762 + 1;
      v442 = 4LL;
    }
    else
    {
      v449 = -1073741811;
    }
    if ( v449 < 0 )
      goto LABEL_674;
LABEL_654:
    if ( v429 )
    {
      if ( !*((_QWORD *)&v762 + 1) )
      {
        if ( (int)RtlUIntAdd(v442, v429, &m) < 0 )
          goto LABEL_674;
        v830 = (int)m;
        if ( (int)RtlUIntAdd(DWORD1(v762), (int)m, (_DWORD *)&v762 + 1) < 0 )
          goto LABEL_674;
        LODWORD(v762) = v762 + 1;
LABEL_669:
        v841 = v866;
        if ( !&v841 )
        {
          v462 = -1073741811;
LABEL_683:
          if ( v462 >= 0 )
            goto LABEL_684;
          goto LABEL_674;
        }
        if ( !*((_QWORD *)&v762 + 1) )
        {
          if ( (int)RtlUIntAdd(v452, 8, &m) >= 0 )
          {
            v831 = (int)m;
            if ( (int)RtlUIntAdd(DWORD1(v762), (int)m, (_DWORD *)&v762 + 1) >= 0 )
            {
              LODWORD(v762) = v762 + 1;
LABEL_684:
              if ( (int)RtlUIntAdd(v452, v452, &m) >= 0 )
              {
                v832 = (int)m;
                if ( (int)RtlUIntAdd(v465, 8, &v756) >= 0 )
                {
                  v832 = (int)v756;
                  if ( (int)RtlUIntAdd(v466, (int)v756, &m) >= 0 )
                  {
                    v467 = 0LL;
                    v813 = 0LL;
                    v753 = 0LL;
                    v468 = 0;
                    v766 = 0LL;
                    v469 = 0;
                    LODWORD(v756) = 0;
                    v781 = 0LL;
                    v768 = 0;
                    v794 = 0LL;
                    pcchLength = 0LL;
                    v776 = 0;
                    v842 = __rdtsc();
                    v775 = 8;
                    v470 = RtlUIntAdd(8u, SDWORD1(v762), &v775);
                    if ( v470 >= 0 )
                    {
                      v471 = (v775 + 7) & 0xFFFFFFF8;
                      if ( v471 >= v775 )
                      {
                        v775 = (v775 + 7) & 0xFFFFFFF8;
                        v472 = v471;
                        v473 = GetProcessHeap();
                        v474 = (char *)HeapAlloc(v473, 8u, v472);
                        v475 = v474;
                        if ( v474 )
                        {
                          v763 = (SIZE_T)v474;
                          *(_DWORD *)v474 = v762;
                          v470 = RtlULongLongAdd((unsigned __int64)v474, 4LL, &v763);
                          if ( v470 >= 0 )
                          {
                            v477 = v763;
                            *(_DWORD *)v763 = DWORD1(v762);
                            v470 = RtlULongLongAdd(v477, v476, &v763);
                            if ( v470 >= 0 )
                            {
                              *(_QWORD *)&v475[v775 - 8] = v842;
                              memcpy_0((void *)v763, *((const void **)&v762 + 1), DWORD1(v762));
                              v468 = v775;
                              v753 = (size_t)v475;
                              v475 = 0LL;
                            }
                          }
                          if ( v475 )
                          {
                            v478 = GetProcessHeap();
                            HeapFree(v478, 0, v475);
                          }
                          v467 = v753;
                        }
                        else
                        {
                          v470 = -1073741801;
                          v467 = 0LL;
                        }
                      }
                      else
                      {
                        v470 = -1073741675;
                      }
                    }
                    v479 = v470 | 0x10000000;
                    if ( v479 < 0 )
                      goto LABEL_969;
                    v868 = 0LL;
                    v480 = 0LL;
                    v869 = 0LL;
                    v870 = 0LL;
                    v871 = 0LL;
                    v827 = 0LL;
                    v867 = 0LL;
                    if ( v467 )
                    {
                      v482 = v468;
                      v764 = v468;
                      if ( v468
                        && (v763 = v468 + 8LL,
                            v483 = DirectUI::HAlloc((DirectUI *)v763),
                            v771 = v483,
                            (v484 = v483) != 0LL) )
                      {
                        v485 = 0;
                        for ( k = 0LL; k < v468; ++k )
                          v485 ^= *(_BYTE *)(k + v467);
                        v487 = (unsigned __int8 *)v467;
                        v760 = 0;
                        v488 = -1;
                        v761 = 0;
                        v755 = -1;
                        LODWORD(dwBytes) = 0;
                        v489 = v483;
                        v490 = 0;
                        v491 = v468 & 7;
                        if ( (v468 & 7) != 0 )
                        {
                          v761 = 0;
                          LODWORD(dwBytes) = 0;
                          v492 = 0;
                          v493 = 0;
                          v494 = 56;
                          do
                          {
                            v495 = *v487;
                            if ( v493 >= 4 )
                            {
                              v496 = dwBytes;
                              v492 |= v495 << v494;
                            }
                            else
                            {
                              v496 = (v495 << (v494 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v496;
                            }
                            ++v487;
                            ++v493;
                            v494 -= 8;
                          }
                          while ( v493 < v491 );
                          v761 = v492;
                          v490 = v496 ^ 0xB17A307A;
                          v497 = v492 ^ 0x42F6B18D;
                          v760 = v496 ^ 0xB17A307A;
                          v498 = 0;
                          v755 = v492 ^ 0x42F6B18D;
                          if ( (v482 & 7) != 0 )
                          {
                            do
                            {
                              if ( v498 >= 4 )
                              {
                                v497 = __ROL4__(v497, 8);
                                *v489 = v497;
                              }
                              else
                              {
                                v490 = __ROL4__(v490, 8);
                                *v489 = v490;
                              }
                              ++v489;
                              ++v498;
                            }
                            while ( v498 < v491 );
                            v490 = v760;
                            v497 = v755;
                          }
                          v499 = v491 - 4;
                          if ( v491 - 4 <= 0 )
                          {
                            v488 = 0;
                            v755 = 0;
                            if ( v499 < 0 )
                            {
                              v490 = v490 >> (-8 * v499) << (-8 * v499);
                              v760 = v490;
                            }
                          }
                          else
                          {
                            v488 = v497 >> (8 * (4 - v499)) << (8 * (4 - v499));
                            v755 = v488;
                          }
                        }
                        v500 = v482 >> 3;
                        if ( v482 >> 3 )
                        {
                          v501 = v761;
                          v502 = v489 + 7;
                          v503 = dwBytes;
                          v504 = v487 + 2;
                          do
                          {
                            v505 = *(v504 - 1) | (*(v504 - 2) << 8);
                            v506 = v504[2] << 8;
                            v507 = *v504;
                            v504 += 8;
                            v508 = *(v504 - 7) | ((v507 | (v505 << 8)) << 8);
                            v509 = *(v504 - 3) | ((*(v504 - 4) | ((*(v504 - 5) | v506) << 8)) << 8);
                            v510 = v509 ^ v488;
                            v511 = v490 ^ v508 ^ (v510 - 19032) ^ 0xC81ECB17;
                            v512 = (__ROR4__(v511, 7) + 45493 * __ROR4__(v490 ^ v508 ^ (v510 - 19032), 15)) ^ v510;
                            v513 = (51991 * __ROR4__(v512 - 1313519016, 9) - __ROR4__(v512, 10)) ^ v511;
                            v514 = (__ROL4__(v513, 5) + 51230 * __ROL4__(v513 ^ 0xCB17, 4)) ^ v512;
                            v515 = (-937506025 - (v514 ^ 0xB1B54A58)) ^ v513;
                            v516 = (45493 * (v515 - 19032) - (v515 >> 6)) ^ v514;
                            v517 = (19032 * (__ROR4__(v516, 15) ^ 0xCB17)) ^ v515;
                            v518 = (51991 * (__ROR4__(~v517, 3) + 51230)) ^ v516;
                            v519 = (v518 + 937486993) ^ v517;
                            v520 = (45493 * (v519 ^ 0xC81E)) ^ __ROR4__(v519, 10) ^ v518;
                            v521 = __ROR4__(v520, 3) ^ (51991 * __ROL4__(v520 ^ 0x4A58, 6)) ^ v519;
                            v522 = (19032 * (__ROR4__(v521, 15) - 51230)) ^ v520;
                            v523 = (v522 >> 15) ^ (19032 * __ROL4__(v522 - 51991, 3)) ^ (v522 >> 1) ^ (19032 * (v522 ^ 0xC81E)) ^ v521;
                            v524 = (45493 * (v523 - 51991) - (v523 >> 13)) ^ v522;
                            v525 = __ROR4__(v524, 11) ^ (51991 * __ROR4__(-1313519016 - v524, 9)) ^ v523;
                            v526 = (v525 + 1313467786) ^ v524;
                            v527 = (19032 * (v526 ^ 0xB1B5) - __ROR4__(v526, 7)) ^ v525;
                            v528 = (45493 * __ROL4__(v527 ^ 0xC81E, 4) - __ROR4__(v527, 16)) ^ v526;
                            v529 = (__ROR4__(v528, 4) + 51991 * __ROR4__(-1313519016 - v528, 10)) ^ v527;
                            v530 = __ROR4__(v529, 9) ^ (51230 * __ROR4__(v529 + 1313519016, 4)) ^ v528;
                            v531 = (19032 * __ROL4__(v530 ^ 0xC81ECB17, 8) - __ROL4__(v530, 2)) ^ v529;
                            v532 = (45493 * __ROR4__(-937506025 - v531, 11) - __ROR4__(v531, 12)) ^ v530;
                            v533 = (v532 >> 8) ^ (51991 * (v532 ^ 0xB1B5)) ^ v531;
                            v760 = v503 ^ v533;
                            v503 = v508;
                            v755 = v501 ^ v533 ^ v532 ^ 0x79AB814F;
                            v501 = v509;
                            *(v502 - 4) = v760;
                            v760 = __ROR4__(v760, 8);
                            *v502 = v755;
                            v502 += 8;
                            v755 = __ROR4__(v755, 8);
                            *(v502 - 13) = v760;
                            v760 = __ROR4__(v760, 8);
                            *(v502 - 9) = v755;
                            v755 = __ROR4__(v755, 8);
                            *(v502 - 14) = v760;
                            v760 = __ROR4__(v760, 8);
                            *(v502 - 10) = v755;
                            v755 = __ROR4__(v755, 8);
                            *(v502 - 15) = v760;
                            *(v502 - 11) = v755;
                            v490 = __ROR4__(v760, 8);
                            v488 = __ROR4__(v755, 8);
                            v760 = v490;
                            v755 = v488;
                            --v500;
                          }
                          while ( v500 );
                          v482 = v764;
                          v0 = 0;
                          v484 = (char *)v771;
                          v480 = 0LL;
                        }
                        *(_QWORD *)&v484[v482] = v485;
                        v534 = v763;
                        v867 = v763;
                        v827 = v484;
                        v868 = &qword_1806BB098;
                        v869 = 8LL;
                        v871 = 160LL;
                        v870 = xmmword_1806BAFF0;
                        v535 = GetProcessHeap();
                        v536 = HeapAlloc(v535, 8u, 0x30uLL);
                        v537 = v536;
                        if ( v536 )
                        {
                          *v536 = v534;
                          v538 = GetProcessHeap();
                          v539 = HeapAlloc(v538, 8u, v534);
                          if ( !v539 )
                            goto LABEL_731;
                          *((_QWORD *)v537 + 1) = v539;
                          memcpy_0(v539, v484, v534);
                          v537[4] = 160;
                          v540 = GetProcessHeap();
                          v541 = HeapAlloc(v540, 8u, 0xA0uLL);
                          if ( !v541 )
                            goto LABEL_731;
                          *((_QWORD *)v537 + 3) = v541;
                          *v541 = xmmword_1806BAFF0[0];
                          v541[1] = xmmword_1806BAFF0[1];
                          v541[2] = xmmword_1806BAFF0[2];
                          v541[3] = xmmword_1806BAFF0[3];
                          v541[4] = xmmword_1806BAFF0[4];
                          v541[5] = xmmword_1806BAFF0[5];
                          v541[6] = xmmword_1806BAFF0[6];
                          v541[7] = xmmword_1806BAFF0[7];
                          v541[8] = xmmword_1806BAFF0[8];
                          v541[9] = xmmword_1806BAFF0[9];
                          v537[8] = 8;
                          v542 = GetProcessHeap();
                          v543 = HeapAlloc(v542, 8u, 8uLL);
                          if ( v543 )
                          {
                            *((_QWORD *)v537 + 5) = v543;
                            v480 = v537;
                            *v543 = qword_1806BB098;
                            v481 = 0;
                            v537 = 0LL;
                          }
                          else
                          {
LABEL_731:
                            v481 = -1073741801;
                          }
                          if ( v537 )
                          {
                            v544 = (void *)*((_QWORD *)v537 + 1);
                            if ( v544 )
                            {
                              v545 = GetProcessHeap();
                              HeapFree(v545, 0, v544);
                              *((_QWORD *)v537 + 1) = 0LL;
                            }
                            v546 = (void *)*((_QWORD *)v537 + 3);
                            if ( v546 )
                            {
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v546);
                              *((_QWORD *)v537 + 3) = 0LL;
                            }
                            v548 = (void *)*((_QWORD *)v537 + 5);
                            if ( v548 )
                            {
                              v549 = GetProcessHeap();
                              HeapFree(v549, 0, v548);
                              *((_QWORD *)v537 + 5) = 0LL;
                            }
                            v550 = GetProcessHeap();
                            HeapFree(v550, 0, v537);
                          }
                        }
                        else
                        {
                          v481 = -1073741801;
                        }
                        if ( v481 >= 0 )
                        {
                          v813 = v480;
                          v480 = 0LL;
                        }
                      }
                      else
                      {
                        v481 = -1073741823;
                      }
                      v551 = v827;
                      if ( v827 )
                      {
                        v552 = GetProcessHeap();
                        HeapFree(v552, 0, v551);
                        v827 = 0LL;
                      }
                      if ( v480 )
                      {
                        v553 = (void *)v480[1];
                        if ( v553 )
                        {
                          v554 = GetProcessHeap();
                          HeapFree(v554, 0, v553);
                          v480[1] = 0LL;
                        }
                        v555 = (void *)v480[3];
                        if ( v555 )
                        {
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v555);
                          v480[3] = 0LL;
                        }
                        v557 = (void *)v480[5];
                        if ( v557 )
                        {
                          v558 = GetProcessHeap();
                          HeapFree(v558, 0, v557);
                          v480[5] = 0LL;
                        }
                        v559 = GetProcessHeap();
                        HeapFree(v559, 0, v480);
                      }
                      v469 = (int)v756;
                    }
                    else
                    {
                      v481 = -1073741811;
                    }
                    v479 = v481 | 0x10000000;
                    if ( v479 < 0 )
                      goto LABEL_969;
                    v560 = (const void **)v813;
                    LODWORD(dwBytes) = 4;
                    v561 = RtlUIntAdd(4u, *(_DWORD *)v813, &dwBytes);
                    if ( v561 < 0
                      || (v561 = RtlUIntAdd(dwBytes, 4, &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd(dwBytes, *((_DWORD *)v560 + 4), &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd(dwBytes, 4, &dwBytes), v561 < 0) )
                    {
                      v562 = v792;
                    }
                    else
                    {
                      v561 = RtlUIntAdd(dwBytes, *((_DWORD *)v560 + 8), &dwBytes);
                      v562 = v792;
                      if ( v561 >= 0 )
                        v562 = dwBytes;
                      v792 = v562;
                    }
                    if ( v561 >= 0 )
                    {
                      v563 = v562;
                      v564 = GetProcessHeap();
                      v565 = HeapAlloc(v564, 8u, v563);
                      v566 = v565;
                      if ( v565 )
                      {
                        v756 = v565;
                        *v565 = *(_DWORD *)v560;
                        v561 = RtlULongLongAdd((unsigned __int64)v565, 4LL, &v756);
                        if ( v561 >= 0 )
                        {
                          memcpy_0(v756, v560[1], *(unsigned int *)v560);
                          v561 = RtlULongLongAdd((unsigned __int64)v756, *(unsigned int *)v560, &v756);
                          if ( v561 >= 0 )
                          {
                            v567 = v756;
                            *(_DWORD *)v756 = *((_DWORD *)v560 + 4);
                            v561 = RtlULongLongAdd((unsigned __int64)v567, 4LL, &v756);
                            if ( v561 >= 0 )
                            {
                              memcpy_0(v756, v560[3], *((unsigned int *)v560 + 4));
                              v561 = RtlULongLongAdd((unsigned __int64)v756, *((unsigned int *)v560 + 4), &v756);
                              if ( v561 >= 0 )
                              {
                                v568 = v756;
                                *(_DWORD *)v756 = *((_DWORD *)v560 + 8);
                                v561 = RtlULongLongAdd((unsigned __int64)v568, 4LL, &v756);
                                if ( v561 >= 0 )
                                {
                                  memcpy_0(v756, v560[5], *((unsigned int *)v560 + 8));
                                  v561 = RtlULongLongAdd((unsigned __int64)v756, *((unsigned int *)v560 + 8), &v756);
                                  if ( v561 >= 0 )
                                  {
                                    v469 = v792;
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
                          v569 = GetProcessHeap();
                          HeapFree(v569, 0, v566);
                        }
                      }
                      else
                      {
                        v561 = -1073741801;
                      }
                    }
                    v479 = v561 | 0x10000000;
                    if ( v479 < 0 )
                      goto LABEL_969;
                    v570 = 0;
                    v872 = 0LL;
                    v834 = 0;
                    v833 = 0;
                    v873 = 0LL;
                    v793 = 8;
                    v571 = RtlUIntAdd(8u, (int)m, &v793);
                    v479 = v571 | 0x10000000;
                    if ( v571 >= 0 )
                    {
                      v573 = (v793 + 7) & 0xFFFFFFF8;
                      if ( v573 >= v793 )
                      {
                        v805 = (v793 + 7) & 0xFFFFFFF8;
                        v574 = RtlUIntAdd(v573, v572, &v805);
                        v575 = v806;
                        v479 = v574;
                        if ( v574 >= 0 )
                          v575 = v805;
                        v806 = v575;
                      }
                      else
                      {
                        v479 = -1073741675;
                      }
                      if ( v479 < 0 )
                        goto LABEL_969;
                      if ( !*((_QWORD *)&v762 + 1) || (unsigned int)v762 <= 1 )
                        goto LABEL_811;
                      v576 = (unsigned int *)*((_QWORD *)&v762 + 1);
                      m = (void *)*((_QWORD *)&v762 + 1);
                      while ( 1 )
                      {
                        v577 = *v576;
                        v479 = RtlULongLongAdd((unsigned __int64)v576, 4LL, &m);
                        if ( v479 < 0 )
                          break;
                        v479 = RtlULongLongAdd((unsigned __int64)m, v577, &m);
                        if ( v479 < 0 )
                          break;
                        v576 = (unsigned int *)m;
                        if ( v578 != -1 )
                        {
                          v479 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                          if ( v479 >= 0 )
                          {
                            v580 = m;
                            v833 = v579;
                            if ( !v579 )
                              v580 = 0LL;
                            v872 = v580;
                          }
                          break;
                        }
                      }
                      if ( v479 < 0 )
                        goto LABEL_969;
                      if ( (unsigned int)v762 > 2 )
                      {
                        v581 = (unsigned int *)*((_QWORD *)&v762 + 1);
                        m = (void *)*((_QWORD *)&v762 + 1);
                        while ( 1 )
                        {
                          v582 = *v581;
                          v479 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &m);
                          if ( v479 < 0 )
                            break;
                          v479 = RtlULongLongAdd((unsigned __int64)m, v582, &m);
                          if ( v479 < 0 )
                            break;
                          v581 = (unsigned int *)m;
                          if ( (unsigned int)(v584 + 1) >= 2 )
                          {
                            v479 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                            if ( v479 >= 0 )
                            {
                              v586 = m;
                              v570 = v585;
                              if ( !v585 )
                                v586 = 0LL;
                              v834 = v585;
                              v873 = v586;
                            }
                            break;
                          }
                        }
                        if ( v479 < 0 )
                          goto LABEL_969;
                        LODWORD(dwBytes) = 4;
                        v479 = RtlUIntAdd(4u, v583, &dwBytes);
                        if ( v479 < 0
                          || (v479 = RtlUIntAdd(dwBytes, 4, &dwBytes), v479 < 0)
                          || (v479 = RtlUIntAdd(dwBytes, v587, &dwBytes), v479 < 0)
                          || (v479 = RtlUIntAdd(dwBytes, 4, &dwBytes), v479 < 0) )
                        {
                          v588 = v807;
                        }
                        else
                        {
                          v479 = RtlUIntAdd(dwBytes, v570, &dwBytes);
                          v588 = v807;
                          if ( v479 >= 0 )
                            v588 = dwBytes;
                          v807 = v588;
                        }
                        if ( v479 < 0 )
                          goto LABEL_969;
                        if ( v588 > 0x400000 )
                        {
                          v479 = -2147418113;
LABEL_969:
                          v707 = (void *)v753;
                          if ( v753 )
                          {
                            v708 = GetProcessHeap();
                            HeapFree(v708, 0, v707);
                          }
                          v709 = v813;
                          if ( v813 )
                          {
                            v710 = (void *)*((_QWORD *)v813 + 1);
                            if ( v710 )
                            {
                              v711 = GetProcessHeap();
                              HeapFree(v711, 0, v710);
                              v709[1] = 0LL;
                            }
                            v712 = (void *)v709[3];
                            if ( v712 )
                            {
                              v713 = GetProcessHeap();
                              HeapFree(v713, 0, v712);
                              v709[3] = 0LL;
                            }
                            v714 = (void *)v709[5];
                            if ( v714 )
                            {
                              v715 = GetProcessHeap();
                              HeapFree(v715, 0, v714);
                              v709[5] = 0LL;
                            }
                            v716 = GetProcessHeap();
                            HeapFree(v716, 0, v709);
                            v813 = 0LL;
                          }
                          v717 = v766;
                          if ( v766 )
                          {
                            v718 = GetProcessHeap();
                            HeapFree(v718, 0, v717);
                          }
                          v719 = v781;
                          if ( v781 )
                          {
                            v720 = GetProcessHeap();
                            HeapFree(v720, 0, v719);
                          }
                          v721 = v794;
                          if ( v794 )
                          {
                            v722 = (void *)*((_QWORD *)v794 + 1);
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
                          }
                          v729 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v730 = GetProcessHeap();
                            HeapFree(v730, 0, v729);
                          }
                          if ( v479 >= 0 )
                          {
                            if ( (_DWORD)v799 )
                            {
                              v731 = (unsigned int *)*((_QWORD *)&v799 + 1);
                              if ( *((_QWORD *)&v799 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v799 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v799 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v735 = (int *)pcchLength;
                                  v876 = v733;
                                  if ( !v733 )
                                    v735 = 0LL;
                                  v885 = v735;
                                  if ( v733 == (_DWORD)v734 )
                                  {
                                    v784 = *v735;
                                    if ( v784 >= 0 && v732 > 1 )
                                    {
                                      for ( m = v731;
                                            (int)RtlULongLongAdd((unsigned __int64)v731, v734, &m) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)m, *v731, &m) >= 0;
                                            v731 = (unsigned int *)m )
                                      {
                                        if ( v736 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)m, v734, &m) >= 0 )
                                          {
                                            v738 = m;
                                            v875 = v737;
                                            if ( !v737 )
                                              v738 = 0LL;
                                            v886 = v738;
                                            if ( v737 == 8 )
                                              v887 = *v738;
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
                          v420 = v748;
                          v421 = v747;
                          goto LABEL_1014;
                        }
                        v768 = v588;
                      }
                      else
                      {
LABEL_811:
                        v479 = -1073741811;
                      }
                    }
                    if ( v479 < 0 )
                      goto LABEL_969;
                    v589 = v768;
                    v590 = 0;
                    v591 = GetProcessHeap();
                    v592 = (unsigned int *)HeapAlloc(v591, 8u, v589);
                    if ( v592 )
                    {
                      v593 = v592;
                      v781 = v592;
                    }
                    else
                    {
                      v590 = -1073741801;
                      v593 = 0LL;
                    }
                    v479 = v590 | 0x10000000;
                    if ( v479 < 0 )
                      goto LABEL_969;
                    if ( !v766 || !v593 )
                    {
                      v479 = -2147024809;
                      goto LABEL_969;
                    }
                    v878[0] = v766;
                    v880 = v768;
                    v879 = v469;
                    v878[1] = v593;
                    v881 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v594 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v595 = ((__int64 (__fastcall *)(__int64, _QWORD *))v594)(134LL, v878);
                      v596 = v768;
                      v479 = v595 | 0x10000000;
                      if ( v595 >= 0 )
                        v596 = v880;
                      v768 = v596;
                    }
                    else
                    {
                      v597 = GetLastError();
                      v479 = v597;
                      if ( v597 > 0 )
                        v479 = (unsigned __int16)v597 | 0x80070000;
                      if ( v479 >= 0 )
                        v479 = -2147467259;
                      v596 = v768;
                    }
                    if ( v479 == -805306333 )
                    {
                      v479 = -2147024774;
                      goto LABEL_969;
                    }
                    if ( v479 < 0 )
                      goto LABEL_969;
                    v598 = 0LL;
                    if ( v596 < 4 )
                      goto LABEL_858;
                    v599 = *v593;
                    v600 = v593 + 1;
                    if ( v593 + 1 >= v593 )
                    {
                      if ( v596 - 4 < (unsigned int)v599 )
                        goto LABEL_858;
                      v601 = (unsigned int *)((char *)v600 + v599);
                      v771 = (char *)v600 + v599;
                      if ( (unsigned int *)((char *)v600 + v599) >= v600 && (unsigned int)(v599 + 4) >= 4 )
                      {
                        if ( v596 - ((_DWORD)v599 + 4) < 4 )
                          goto LABEL_858;
                        v602 = (unsigned int)*v601;
                        v603 = v601 + 1;
                        LODWORD(m) = *v601;
                        if ( v601 + 1 >= v601 )
                        {
                          v604 = v599 + 8;
                          if ( (int)v599 + 8 >= (unsigned int)(v599 + 4) )
                          {
                            if ( v596 - v604 < (unsigned int)v602 )
                              goto LABEL_858;
                            v605 = (_DWORD *)((char *)v603 + v602);
                            v763 = v602;
                            if ( (_DWORD *)((char *)v603 + v602) >= v603 )
                            {
                              v606 = v602 + v604;
                              if ( (unsigned int)v602 + v604 >= v604 )
                              {
                                if ( v596 - v606 < 4 )
                                  goto LABEL_858;
                                v607 = *v605;
                                v756 = v605 + 1;
                                if ( v605 + 1 >= v605 )
                                {
                                  v608 = v606 + 4;
                                  if ( v606 + 4 >= v606 )
                                  {
                                    if ( v596 - v608 < (unsigned int)v607 )
                                      goto LABEL_858;
                                    if ( (unsigned int)v607 + v608 >= v608 )
                                    {
                                      if ( v596 == (_DWORD)v607 + v608
                                        && (unsigned int)(v599 + v607 + v602) + 12LL == v596 )
                                      {
                                        v609 = GetProcessHeap();
                                        v610 = HeapAlloc(v609, 8u, 0x30uLL);
                                        if ( !v610 )
                                        {
                                          v611 = -1073741801;
LABEL_881:
                                          if ( v611 >= 0 )
                                          {
                                            v794 = v598;
                                            v598 = 0LL;
                                          }
                                          if ( v598 )
                                          {
                                            v627 = (void *)v598[1];
                                            if ( v627 )
                                            {
                                              v628 = GetProcessHeap();
                                              HeapFree(v628, 0, v627);
                                              v598[1] = 0LL;
                                            }
                                            v629 = (void *)v598[3];
                                            if ( v629 )
                                            {
                                              v630 = GetProcessHeap();
                                              HeapFree(v630, 0, v629);
                                              v598[3] = 0LL;
                                            }
                                            v631 = (void *)v598[5];
                                            if ( v631 )
                                            {
                                              v632 = GetProcessHeap();
                                              HeapFree(v632, 0, v631);
                                              v598[5] = 0LL;
                                            }
                                            v633 = GetProcessHeap();
                                            HeapFree(v633, 0, v598);
                                          }
LABEL_892:
                                          v479 = v611 | 0x10000000;
                                          if ( v479 < 0 )
                                            goto LABEL_969;
                                          v634 = 0LL;
                                          v798 = 0LL;
                                          v635 = 0;
                                          v843 = 0LL;
                                          LODWORD(m) = 0;
                                          if ( !v794
                                            || (v636 = *((_QWORD *)v794 + 1), (dwBytes = v636) == 0)
                                            || !*(_DWORD *)v794 )
                                          {
                                            v635 = -1073741811;
                                            goto LABEL_934;
                                          }
                                          v637 = *(unsigned int *)v794;
                                          LODWORD(v756) = 0;
                                          if ( !v637 )
                                            goto LABEL_931;
                                          v638 = v637 - 8;
                                          v763 = v638;
                                          v639 = DirectUI::HAlloc((DirectUI *)v638);
                                          v771 = v639;
                                          v641 = (DirectUI *)v639;
                                          if ( !v639 )
                                          {
                                            v634 = (size_t)v798;
                                            goto LABEL_931;
                                          }
                                          LOBYTE(v640) = 0;
                                          LOBYTE(v750) = 0;
                                          v642 = (unsigned __int8 *)v636;
                                          v643 = v639;
                                          v644 = v638 & 7;
                                          if ( (v638 & 7) != 0 )
                                          {
                                            v758 = 0;
                                            LODWORD(v752) = -1;
                                            v645 = 0;
                                            v770 = 0;
                                            v646 = 0;
                                            v761 = 0;
                                            LODWORD(v640) = 56;
                                            do
                                            {
                                              v647 = *v642;
                                              if ( v646 >= 4 )
                                                v645 |= v647 << v640;
                                              else
                                                LODWORD(v634) = (v647 << (v640 - 32)) | v634;
                                              ++v642;
                                              ++v646;
                                              v640 = (unsigned int)(v640 - 8);
                                            }
                                            while ( v646 < v644 );
                                            v770 = v645;
                                            LOBYTE(v640) = 0;
                                            v761 = v634;
                                            LODWORD(v634) = v634 ^ 0x92F65A5;
                                            v648 = v645 ^ 0x699A899C;
                                            v758 = v634;
                                            v649 = 0;
                                            LODWORD(v752) = v648;
                                            if ( (v638 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v649 >= 4 )
                                                {
                                                  v648 = __ROL4__(v648, 8);
                                                  *v643 = v648;
                                                }
                                                else
                                                {
                                                  LODWORD(v634) = __ROL4__(v634, 8);
                                                  *v643 = v634;
                                                }
                                                ++v643;
                                                ++v649;
                                              }
                                              while ( v649 < v644 );
                                              LODWORD(v634) = v758;
                                              v648 = v752;
                                            }
                                            v650 = v644 - 4;
                                            if ( v644 - 4 > 0 )
                                            {
                                              v651 = v648 >> (8 * (4 - v650)) << (8 * (4 - v650));
                                              LODWORD(v752) = v651;
                                              goto LABEL_917;
                                            }
                                            LODWORD(v752) = 0;
                                            v651 = 0;
                                            if ( v650 >= 0 )
                                            {
LABEL_917:
                                              v652 = v638 >> 3;
                                              if ( v638 >> 3 )
                                              {
                                                LODWORD(v640) = v761;
                                                v653 = v643 + 7;
                                                v654 = v770;
                                                v655 = v642 + 2;
                                                v656 = v652;
                                                do
                                                {
                                                  v657 = *(v655 - 1) | (*(v655 - 2) << 8);
                                                  v658 = v655[2] << 8;
                                                  v659 = *v655;
                                                  v655 += 8;
                                                  v660 = *(v655 - 7) | ((v659 | (v657 << 8)) << 8);
                                                  v661 = v660 ^ v634;
                                                  v662 = *(v655 - 3) | ((*(v655 - 4) | ((*(v655 - 5) | v658) << 8)) << 8);
                                                  v663 = v661 ^ v662 ^ v651 ^ 0xAC987321;
                                                  v664 = (__ROL4__(v663, 10) + 4991 * __ROL4__(v663 + 1419157410, 5)) ^ v661;
                                                  v665 = (43881 * __ROR4__(v664 + 133239679, 9) - __ROL4__(v664, 2)) ^ v663;
                                                  v666 = (24670 * (v665 - 4991) - (v665 >> 13)) ^ v664;
                                                  v667 = (2033 * __ROL4__(v666 ^ 0xAB69, 6) - __ROL4__(v666, 2)) ^ v665;
                                                  v668 = (133239679 - (v667 ^ 0xAB69605E)) ^ v666;
                                                  v669 = (43881 * (v668 ^ 0x137F)) ^ __ROR4__(v668, 6) ^ v667;
                                                  v670 = (__ROL4__(v669, 2) + 24670 * __ROR4__(v669 + 133239679, 15)) ^ v668;
                                                  v671 = (2033 * __ROR4__(v670 + 1419157410, 14) - __ROL4__(v670, 8)) ^ v669;
                                                  v672 = __ROR4__(v671, 10) ^ (4991 * __ROR4__(v671 ^ 0xAB69605E, 12)) ^ v670;
                                                  v673 = (v672 >> 10) ^ (43881 * (v672 ^ 0x7F1)) ^ v671;
                                                  v674 = (2033 * (__ROR4__(~v673, 5) + 24670)) ^ v672;
                                                  v675 = v673 ^ (v674 - 2033) ^ 0xAB69605E;
                                                  v676 = ((v675 >> 2)
                                                        + 4991 * __ROL4__(v673 ^ (v674 - 2033) ^ 0xAB6967AF, 2)) ^ v674;
                                                  v677 = (__ROL4__(v676, 7) + 43881 * __ROR4__(v676 - 133239679, 6)) ^ v675;
                                                  v678 = (24670 * (v677 ^ 0x137F) + __ROR4__(v677, 9)) ^ v676;
                                                  v679 = (__ROL4__(v678, 7) + 2033 * __ROL4__(v678 ^ 0xAB69, 5)) ^ v677;
                                                  v680 = v678 ^ v679 ^ 0xAC987321;
                                                  v681 = (4991 * (__ROR4__(v680, 3) - 43881)) ^ v679;
                                                  v682 = (24670 * __ROR4__(v681 - 133239679, 1) - __ROR4__(v681, 6)) ^ v680;
                                                  v683 = (__ROL4__(v682, 14) + 2033 * __ROL4__(v682 - 1419157410, 3)) ^ v681;
                                                  v684 = (4991 * __ROL4__(v683 - 1419157410, 15) - __ROR4__(v683, 14)) ^ v682;
                                                  v685 = (v684 >> 3) ^ (43881 * (v684 ^ 0x605E)) ^ v683;
                                                  LODWORD(v752) = v654 ^ v685;
                                                  v654 = v662;
                                                  v686 = v640 ^ v684 ^ __ROL4__(v685, 2) ^ (24670
                                                                                          * __ROL4__(
                                                                                              v685 ^ 0x7F1137F,
                                                                                              4));
                                                  v640 = v660;
                                                  v758 = v686;
                                                  *(v653 - 4) = v686;
                                                  v758 = __ROR4__(v758, 8);
                                                  *v653 = v752;
                                                  v653 += 8;
                                                  LODWORD(v752) = __ROR4__(v752, 8);
                                                  *(v653 - 13) = v758;
                                                  v758 = __ROR4__(v758, 8);
                                                  *(v653 - 9) = v752;
                                                  LODWORD(v752) = __ROR4__(v752, 8);
                                                  *(v653 - 14) = v758;
                                                  v758 = __ROR4__(v758, 8);
                                                  *(v653 - 10) = v752;
                                                  LODWORD(v752) = __ROR4__(v752, 8);
                                                  *(v653 - 15) = v758;
                                                  *(v653 - 11) = v752;
                                                  LODWORD(v634) = __ROR4__(v758, 8);
                                                  v651 = __ROR4__(v752, 8);
                                                  v758 = v634;
                                                  LODWORD(v752) = v651;
                                                  --v656;
                                                }
                                                while ( v656 );
                                                LOBYTE(v640) = v750;
                                                v0 = 0;
                                                v635 = (int)m;
                                                v641 = (DirectUI *)v771;
                                                v638 = v763;
                                              }
                                              for ( n = 0LL; n < v638; ++n )
                                                LOBYTE(v640) = *((_BYTE *)v641 + n) ^ v640;
                                              if ( (unsigned __int8)v640 == *(_QWORD *)(dwBytes + v638) )
                                              {
                                                v688 = (int)v756;
                                                v634 = (size_t)v641;
                                                v798 = v641;
                                                v641 = 0LL;
                                                v843 = v638;
                                              }
                                              else
                                              {
                                                v634 = (size_t)v798;
                                                v688 = -1073425151;
                                              }
                                              if ( v641 )
                                              {
                                                DirectUI::HFree(v641, (void *)v640);
                                                v634 = (size_t)v798;
                                              }
                                              if ( v688 >= 0 )
                                              {
                                                pcchLength = v634;
                                                v634 = 0LL;
                                                v798 = 0LL;
                                                v776 = v843;
                                                goto LABEL_932;
                                              }
LABEL_931:
                                              v635 = -1073741823;
LABEL_932:
                                              if ( v634 )
                                              {
                                                v689 = GetProcessHeap();
                                                HeapFree(v689, 0, (LPVOID)v634);
                                                v798 = 0LL;
                                              }
LABEL_934:
                                              v479 = v635 | 0x10000000;
                                              if ( v479 < 0 )
                                                goto LABEL_969;
                                              LODWORD(dwBytes) = 0;
                                              v763 = pcchLength;
                                              if ( v776 >= 4 )
                                              {
                                                LODWORD(v756) = *(_DWORD *)pcchLength;
                                                v691 = RtlULongLongAdd(pcchLength, 4LL, &v763);
                                                if ( v691 < 0 )
                                                  goto LABEL_968;
                                                v691 = RtlUIntAdd(0, v690, &dwBytes);
                                                if ( v691 < 0 )
                                                  goto LABEL_968;
                                                if ( v776 - (unsigned int)dwBytes >= v693 )
                                                {
                                                  v694 = *(unsigned int *)v763;
                                                  v691 = RtlULongLongAdd(v763, v692, &v763);
                                                  if ( v691 < 0 )
                                                    goto LABEL_968;
                                                  v691 = RtlUIntAdd(dwBytes, v695, &dwBytes);
                                                  if ( v691 < 0 )
                                                    goto LABEL_968;
                                                  if ( v776 - (unsigned int)dwBytes >= (unsigned int)v694 )
                                                  {
                                                    v691 = RtlUIntAdd(dwBytes, v694, &dwBytes);
                                                    if ( v691 < 0 )
                                                      goto LABEL_968;
                                                    v697 = (const void *)v763;
                                                    if ( (unsigned __int64)v776 + v696 >= v694 + v763
                                                      && v696 + v776 - v694 - v763 < 8 )
                                                    {
                                                      v770 = 0;
                                                      v698 = 0LL;
                                                      v691 = 0;
                                                      if ( !v763 )
                                                        goto LABEL_957;
                                                      v691 = RtlULongLongAdd(v763, (unsigned int)v694, &v764);
                                                      if ( v691 < 0 )
                                                        goto LABEL_965;
                                                      v700 = v764;
                                                      if ( (unsigned __int64)v697 < v764 )
                                                      {
                                                        do
                                                        {
                                                          v691 = RtlULongLongAdd((unsigned __int64)v699, 4LL, &v764);
                                                          if ( v691 < 0 )
                                                            goto LABEL_965;
                                                          if ( v764 > v702 )
                                                            goto LABEL_960;
                                                          v703 = RtlUIntAdd(4u, *v701, &m);
                                                          v691 = v703;
                                                          if ( v703 >= 0 )
                                                            v705 = (unsigned int)m;
                                                          v814 = v705;
                                                          if ( v703 < 0 )
                                                            goto LABEL_965;
                                                          v691 = RtlULongLongAdd(v704, v705, &v771);
                                                          if ( v691 < 0 )
                                                            goto LABEL_965;
                                                          v699 = v771;
                                                          if ( (unsigned __int64)v771 > v700 )
                                                            goto LABEL_960;
                                                          ++v770;
                                                        }
                                                        while ( (unsigned __int64)v771 < v700 );
                                                      }
                                                      if ( v699 == (void *)v700 )
                                                      {
LABEL_957:
                                                        if ( (_DWORD)v694 )
                                                        {
                                                          v706 = GetProcessHeap();
                                                          v698 = HeapAlloc(v706, 8u, v694);
                                                          if ( !v698 )
                                                          {
                                                            v691 = -1073741801;
                                                            goto LABEL_965;
                                                          }
                                                          v691 = 0;
                                                        }
                                                        if ( v697 )
                                                          memcpy_0(v698, v697, v694);
                                                        *(_QWORD *)&v799 = __PAIR64__(v694, v770);
                                                        *((_QWORD *)&v799 + 1) = v698;
LABEL_965:
                                                        if ( v691 < 0 || (_DWORD)v756 == (_DWORD)v799 )
                                                          goto LABEL_968;
                                                        goto LABEL_967;
                                                      }
LABEL_960:
                                                      v691 = -1073741811;
LABEL_968:
                                                      v479 = v691 | 0x10000000;
                                                      goto LABEL_969;
                                                    }
                                                  }
                                                }
                                              }
LABEL_967:
                                              v691 = -1073741762;
                                              goto LABEL_968;
                                            }
                                            LODWORD(v634) = (unsigned int)v634 >> (-8 * v650) << (-8 * v650);
                                          }
                                          else
                                          {
                                            v761 = 0;
                                            v651 = 0;
                                            LODWORD(v752) = 0;
                                          }
                                          v758 = v634;
                                          goto LABEL_917;
                                        }
                                        v611 = 0;
                                        if ( v781 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v610 = 0;
                                          v610[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v610 = v599;
                                          v612 = GetProcessHeap();
                                          v613 = HeapAlloc(v612, 8u, v599);
                                          if ( !v613 )
                                            goto LABEL_862;
                                          v610[1] = v613;
                                          memcpy_0(v613, (char *)v781 + 4, v599);
                                        }
                                        v614 = (char *)v771 + 4;
                                        if ( v771 == (void *)-4LL )
                                        {
                                          *((_DWORD *)v610 + 4) = 0;
                                          v610[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v610 + 4) = (_DWORD)m;
                                          v615 = GetProcessHeap();
                                          v616 = HeapAlloc(v615, 8u, v763);
                                          if ( !v616 )
                                            goto LABEL_862;
                                          v610[3] = v616;
                                          v611 = 0;
                                          memcpy_0(v616, v614, v763);
                                        }
                                        v617 = v756;
                                        if ( !v756 )
                                        {
                                          *((_DWORD *)v610 + 8) = 0;
                                          v610[5] = 0LL;
                                          goto LABEL_872;
                                        }
                                        *((_DWORD *)v610 + 8) = v607;
                                        v618 = GetProcessHeap();
                                        v619 = HeapAlloc(v618, 8u, v607);
                                        if ( v619 )
                                        {
                                          v610[5] = v619;
                                          v611 = 0;
                                          memcpy_0(v619, v617, v607);
LABEL_872:
                                          v598 = v610;
                                          v610 = 0LL;
LABEL_873:
                                          if ( v610 )
                                          {
                                            v620 = (void *)v610[1];
                                            if ( v620 )
                                            {
                                              v621 = GetProcessHeap();
                                              HeapFree(v621, 0, v620);
                                              v610[1] = 0LL;
                                            }
                                            v622 = (void *)v610[3];
                                            if ( v622 )
                                            {
                                              v623 = GetProcessHeap();
                                              HeapFree(v623, 0, v622);
                                              v610[3] = 0LL;
                                            }
                                            v624 = (void *)v610[5];
                                            if ( v624 )
                                            {
                                              v625 = GetProcessHeap();
                                              HeapFree(v625, 0, v624);
                                              v610[5] = 0LL;
                                            }
                                            v626 = GetProcessHeap();
                                            HeapFree(v626, 0, v610);
                                          }
                                          goto LABEL_881;
                                        }
LABEL_862:
                                        v611 = -1073741801;
                                        goto LABEL_873;
                                      }
LABEL_858:
                                      v611 = -1073741762;
                                      goto LABEL_892;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v611 = -1073741675;
                    goto LABEL_892;
                  }
                }
              }
              goto LABEL_674;
            }
          }
          goto LABEL_674;
        }
        v459 = (int *)*((_QWORD *)&v762 + 1);
        v766 = (LPVOID)*((_QWORD *)&v762 + 1);
        if ( (_DWORD)v762 )
        {
          while ( (int)RtlUIntAdd(v452, *v459, &m) >= 0 )
          {
            v831 = (int)m;
            if ( (int)RtlULongLongAdd(v460, (unsigned int)m, &v766) < 0 )
              break;
            v459 = (int *)v766;
            if ( v461 + 1 >= (unsigned int)v762 )
              goto LABEL_679;
          }
          goto LABEL_674;
        }
LABEL_679:
        v462 = RtlULongLongAdd((unsigned __int64)v459, v452, &v765);
        if ( v462 >= 0 && (unsigned __int64)(v463 + 3) <= *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
        {
          v464 = v765;
          *v463 = 8;
          *v464 = v841;
          LODWORD(v762) = v762 + 1;
          goto LABEL_683;
        }
LABEL_674:
        v420 = v424;
        v421 = v428;
        goto LABEL_1014;
      }
      v453 = (int *)*((_QWORD *)&v762 + 1);
      v766 = (LPVOID)*((_QWORD *)&v762 + 1);
      if ( (_DWORD)v762 )
      {
        while ( (int)RtlUIntAdd(v442, *v453, &m) >= 0 )
        {
          v830 = (int)m;
          if ( (int)RtlULongLongAdd(v454, (unsigned int)m, &v766) < 0 )
            break;
          v453 = (int *)v766;
          if ( v455 + 1 >= (unsigned int)v762 )
            goto LABEL_663;
        }
        goto LABEL_674;
      }
LABEL_663:
      v456 = RtlULongLongAdd((unsigned __int64)v453, v442, &v765);
      if ( v456 < 0 || (unsigned __int64)v457 + v429 + 4 > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
        goto LABEL_674;
      v458 = v765;
      *v457 = v429;
      memcpy_0(v458, v428, v429);
      LODWORD(v762) = v762 + 1;
    }
    else
    {
      v456 = -1073741811;
    }
    if ( v456 < 0 )
      goto LABEL_674;
    v452 = 4LL;
    goto LABEL_669;
  }
LABEL_1022:
  v279 = v784;
LABEL_307:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v781);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_1032;
    }
    v782 = v6;
    goto LABEL_312;
  }
  if ( v279 != 4 )
  {
LABEL_1032:
    v782 = -1073418210;
    goto LABEL_312;
  }
  if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v815) )
    v280 = 0LL;
  v888 = *v280;
LABEL_312:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v815);
  if ( v888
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
