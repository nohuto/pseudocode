/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180129368
 * Callers:
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800C54A4 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1801214C0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x18015166C (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800C5B30 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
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
  int *v64; // r9
  int v65; // eax
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  _DWORD *v69; // r9
  _QWORD *v70; // rax
  int v71; // r11d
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
  int v101; // r9d
  int v102; // eax
  int v103; // r9d
  int v104; // eax
  int v105; // r9d
  int v106; // eax
  int v107; // r9d
  int v108; // eax
  unsigned __int8 *v109; // rbx
  unsigned __int64 v110; // r15
  void *v111; // r13
  int v112; // r12d
  int v113; // esi
  unsigned int v114; // eax
  unsigned int v115; // ebx
  HANDLE v116; // rax
  char *v117; // rax
  char *v118; // rbx
  __int64 v119; // rdx
  void *v120; // rcx
  _QWORD *v121; // r14
  _BYTE *v122; // rax
  DirectUI *v123; // r13
  unsigned __int8 v124; // dl
  unsigned __int64 i; // rcx
  int v126; // esi
  unsigned __int8 *v127; // r9
  signed int v128; // ebx
  _BYTE *v129; // r10
  signed int v130; // r8d
  unsigned __int64 v131; // r12
  int v132; // r14d
  _BYTE *v133; // r15
  int v134; // r13d
  unsigned __int8 *v135; // rdi
  int v136; // r11d
  int v137; // r10d
  int v138; // eax
  int v139; // r11d
  int v140; // r10d
  int v141; // esi
  int v142; // ebx
  int v143; // esi
  unsigned int v144; // ebx
  unsigned int v145; // esi
  unsigned int v146; // ebx
  int v147; // esi
  int v148; // ebx
  unsigned int v149; // r9d
  int v150; // ebx
  int v151; // r9d
  unsigned int v152; // ebx
  unsigned int v153; // r9d
  unsigned int v154; // ebx
  int v155; // r9d
  int v156; // ebx
  int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  unsigned int v163; // r9d
  int v164; // ebx
  unsigned int v165; // esi
  HANDLE v166; // rax
  _DWORD *v167; // rax
  _DWORD *v168; // rbx
  HANDLE v169; // rax
  void *v170; // rax
  HANDLE v171; // rax
  _OWORD *v172; // rax
  HANDLE v173; // rax
  _QWORD *v174; // rax
  int v175; // esi
  void *v176; // rbx
  HANDLE v177; // rax
  const void **v178; // r14
  int v179; // esi
  unsigned int v180; // eax
  unsigned int v181; // ebx
  HANDLE v182; // rax
  _DWORD *v183; // rax
  void *v184; // rbx
  void *v185; // rcx
  void *v186; // rcx
  int v187; // ebx
  int v188; // eax
  int v189; // ecx
  unsigned int v190; // eax
  int v191; // eax
  unsigned int v192; // r9d
  unsigned int *v193; // rcx
  unsigned int v194; // r14d
  int v195; // r10d
  int v196; // r10d
  void *v197; // rax
  unsigned int *v198; // rcx
  unsigned int v199; // r14d
  int v200; // r9d
  int v201; // r10d
  int v202; // r10d
  void *v203; // rax
  int v204; // r11d
  unsigned int v205; // eax
  unsigned int v206; // ebx
  int v207; // esi
  HANDLE v208; // rax
  unsigned int *v209; // rax
  unsigned int *v210; // r15
  FARPROC ProcAddress; // rax
  int v212; // eax
  unsigned int v213; // edx
  _QWORD *v214; // r14
  __int64 v215; // r13
  unsigned int *v216; // rcx
  unsigned int *v217; // r8
  SIZE_T v218; // r12
  unsigned int *v219; // r9
  unsigned int v220; // r8d
  unsigned int *v221; // rcx
  unsigned int v222; // r9d
  SIZE_T v223; // r15
  unsigned int v224; // ecx
  HANDLE v225; // rax
  _QWORD *v226; // rbx
  int v227; // esi
  HANDLE v228; // rax
  void *v229; // rax
  void *v230; // r13
  HANDLE v231; // rax
  void *v232; // rax
  void *v233; // r12
  HANDLE v234; // rax
  void *v235; // rax
  int v236; // ebx
  int v237; // esi
  unsigned __int8 *v238; // r14
  unsigned __int64 v239; // r15
  void *v240; // rax
  void *v241; // rdx
  DirectUI *v242; // r12
  unsigned __int8 *v243; // r9
  _BYTE *v244; // r10
  unsigned int v245; // r14d
  int v246; // r8d
  unsigned __int64 v247; // r13
  _BYTE *v248; // r15
  int v249; // r12d
  unsigned __int8 *v250; // rdi
  int v251; // r11d
  int v252; // r10d
  int v253; // eax
  int v254; // r11d
  int v255; // r14d
  unsigned int v256; // r10d
  unsigned int v257; // ebx
  int v258; // r14d
  unsigned int v259; // ebx
  int v260; // r14d
  int v261; // ebx
  unsigned int v262; // r14d
  int v263; // ebx
  int v264; // r14d
  int v265; // ebx
  unsigned int v266; // r14d
  int v267; // ebx
  int v268; // r14d
  unsigned int v269; // ebx
  int v270; // r14d
  int v271; // ebx
  int v272; // r14d
  int v273; // ebx
  unsigned int v274; // r9d
  unsigned int v275; // ebx
  int v276; // r9d
  int v277; // ebx
  unsigned int v278; // r9d
  unsigned int v279; // ebx
  int v280; // ecx
  unsigned __int64 j; // rax
  DirectUI *v282; // rbx
  int v283; // r14d
  int v284; // edx
  int v285; // esi
  __int64 v286; // rdx
  SIZE_T v287; // r15
  int v288; // edx
  __int64 v289; // r9
  DirectUI *v290; // rbx
  void *v291; // r12
  unsigned int v292; // r13d
  void *v293; // r9
  unsigned __int64 v294; // r11
  int *v295; // r9
  unsigned __int64 v296; // r11
  int v297; // eax
  unsigned __int64 v298; // r9
  unsigned int v299; // r10d
  HANDLE v300; // rax
  void *v301; // r14
  HANDLE v302; // rax
  _QWORD *v303; // r14
  void *v304; // rbx
  HANDLE v305; // rax
  void *v306; // rbx
  HANDLE v307; // rax
  void *v308; // rbx
  HANDLE v309; // rax
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  _QWORD *v315; // r14
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  int v325; // r9d
  int *v326; // rax
  void *v327; // rcx
  unsigned int v328; // r10d
  int v329; // r9d
  int v330; // r9d
  _QWORD *v331; // rax
  void *v332; // rcx
  unsigned int v333; // r10d
  int v334; // r9d
  int v335; // r9d
  _DWORD *v336; // rax
  void *v337; // rcx
  unsigned int v338; // r10d
  int v339; // r9d
  int v340; // r10d
  void *v341; // r11
  unsigned int *v342; // rcx
  unsigned int v343; // ebx
  int v344; // r9d
  int v345; // r9d
  unsigned int *v346; // rax
  unsigned int v347; // ebx
  unsigned int *v348; // rcx
  unsigned int v349; // r14d
  unsigned int v350; // r10d
  const void *v351; // r11
  int v352; // r9d
  int v353; // r9d
  _DWORD *v354; // rax
  int v355; // ecx
  void *v356; // rbx
  HANDLE v357; // rax
  void *v358; // rbx
  HANDLE v359; // rax
  HANDLE v360; // rax
  HANDLE v361; // rax
  int v362; // ebx
  __int64 v363; // r9
  int v365; // eax
  int v366; // eax
  int v367; // eax
  int v368; // eax
  int v369; // edx
  int v370; // eax
  int v371; // edx
  int v372; // eax
  int v373; // edx
  HANDLE v374; // rax
  int v375; // esi
  char v376; // r11
  int v377; // eax
  unsigned int v378; // esi
  int v379; // eax
  int v380; // eax
  void *v381; // r15
  HANDLE v382; // rax
  void *v383; // r15
  HANDLE v384; // rax
  void *v385; // r15
  HANDLE v386; // rax
  HANDLE v387; // rax
  void *v388; // rbx
  HANDLE v389; // rax
  void *v390; // rbx
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  HANDLE v394; // rax
  HANDLE v395; // rax
  signed int LastError; // eax
  void *v397; // r15
  HANDLE v398; // rax
  void *v399; // r15
  HANDLE v400; // rax
  void *v401; // r15
  HANDLE v402; // rax
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  int v411; // r13d
  char v412; // r11
  int v413; // eax
  unsigned int v414; // ebx
  int v415; // eax
  int v416; // eax
  HANDLE v417; // rax
  void *v418; // r15
  void *v419; // r14
  HANDLE v420; // rax
  void *v421; // rax
  void *v422; // r12
  size_t v423; // r14
  HANDLE v424; // rax
  void *v425; // rax
  void *v426; // r13
  unsigned int v427; // r15d
  unsigned int v428; // r11d
  int v429; // eax
  unsigned int v430; // r11d
  int v431; // r9d
  int v432; // eax
  unsigned int v433; // r11d
  int v434; // r9d
  int v435; // eax
  int v436; // r9d
  unsigned int v437; // ebx
  HANDLE v438; // rax
  LPVOID v439; // rax
  __int64 v440; // r11
  int v441; // eax
  _DWORD *v442; // r9
  _DWORD *v443; // rdx
  int *v444; // r9
  unsigned __int64 v445; // r9
  int v446; // r10d
  int v447; // ebx
  _DWORD *v448; // r9
  void *v449; // rcx
  __int64 v450; // r11
  int *v451; // r9
  unsigned __int64 v452; // r9
  int v453; // r10d
  int v454; // ebx
  unsigned int *v455; // r9
  void *v456; // rcx
  int *v457; // r9
  unsigned __int64 v458; // r9
  int v459; // r10d
  int v460; // eax
  _DWORD *v461; // r9
  _QWORD *v462; // rcx
  unsigned int v463; // ecx
  unsigned int v464; // r9d
  unsigned __int8 *v465; // rbx
  unsigned int v466; // r12d
  int v467; // r13d
  int v468; // r14d
  unsigned int v469; // eax
  unsigned int v470; // ebx
  HANDLE v471; // rax
  char *v472; // rax
  char *v473; // rbx
  __int64 v474; // rdx
  size_t v475; // rcx
  HANDLE v476; // rax
  int v477; // r14d
  _QWORD *v478; // r15
  int v479; // r14d
  unsigned __int64 v480; // r13
  _BYTE *v481; // rax
  char *v482; // r12
  unsigned __int8 v483; // dl
  unsigned __int64 v484; // rcx
  int v485; // r14d
  unsigned __int8 *v486; // r10
  signed int v487; // ebx
  _BYTE *v488; // r9
  signed int v489; // r8d
  int v490; // r14d
  char v491; // r11
  int v492; // eax
  int v493; // ecx
  unsigned int v494; // r14d
  int v495; // eax
  int v496; // eax
  unsigned __int64 v497; // rax
  int v498; // r12d
  _BYTE *v499; // rdi
  int v500; // r13d
  unsigned __int8 *v501; // rdx
  unsigned __int64 v502; // r15
  int v503; // r11d
  int v504; // eax
  int v505; // r10d
  int v506; // r10d
  int v507; // r14d
  int v508; // ebx
  int v509; // r14d
  unsigned int v510; // ebx
  unsigned int v511; // r14d
  unsigned int v512; // ebx
  int v513; // r14d
  int v514; // ebx
  unsigned int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  unsigned int v518; // ebx
  unsigned int v519; // r9d
  unsigned int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  unsigned int v529; // r9d
  int v530; // ebx
  unsigned int v531; // r14d
  HANDLE v532; // rax
  _DWORD *v533; // rax
  _DWORD *v534; // rbx
  HANDLE v535; // rax
  void *v536; // rax
  HANDLE v537; // rax
  _OWORD *v538; // rax
  HANDLE v539; // rax
  _QWORD *v540; // rax
  void *v541; // r12
  HANDLE v542; // rax
  void *v543; // r12
  HANDLE v544; // rax
  void *v545; // r12
  HANDLE v546; // rax
  HANDLE v547; // rax
  void *v548; // rbx
  HANDLE v549; // rax
  void *v550; // rbx
  HANDLE v551; // rax
  void *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rbx
  HANDLE v555; // rax
  HANDLE v556; // rax
  const void **v557; // r15
  int v558; // ecx
  int v559; // r14d
  unsigned int v560; // eax
  unsigned int v561; // ebx
  HANDLE v562; // rax
  _DWORD *v563; // rax
  void *v564; // rbx
  void *v565; // rcx
  void *v566; // rcx
  HANDLE v567; // rax
  int v568; // ebx
  int v569; // eax
  int v570; // ecx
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
  int v581; // r9d
  int v582; // r10d
  int v583; // r10d
  void *v584; // rax
  int v585; // ecx
  int v586; // r11d
  unsigned int v587; // eax
  unsigned int v588; // ebx
  int v589; // r14d
  HANDLE v590; // rax
  unsigned int *v591; // rax
  unsigned int *v592; // r12
  FARPROC v593; // rax
  int v594; // eax
  unsigned int v595; // edx
  signed int v596; // eax
  _QWORD *v597; // r15
  SIZE_T v598; // r13
  unsigned int *v599; // rcx
  _DWORD *v600; // r10
  size_t v601; // rcx
  _DWORD *v602; // r8
  unsigned int v603; // r10d
  unsigned int *v604; // r11
  unsigned int v605; // r9d
  SIZE_T v606; // r12
  unsigned int v607; // r8d
  HANDLE v608; // rax
  _QWORD *v609; // rbx
  int v610; // r14d
  HANDLE v611; // rax
  void *v612; // rax
  char *v613; // r13
  HANDLE v614; // rax
  void *v615; // rax
  void *v616; // r13
  HANDLE v617; // rax
  void *v618; // rax
  void *v619; // r12
  HANDLE v620; // rax
  void *v621; // r12
  HANDLE v622; // rax
  void *v623; // r12
  HANDLE v624; // rax
  HANDLE v625; // rax
  void *v626; // rbx
  HANDLE v627; // rax
  void *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rbx
  HANDLE v631; // rax
  HANDLE v632; // rax
  size_t v633; // rbx
  int v634; // r14d
  SIZE_T v635; // r15
  __int64 v636; // r13
  size_t v637; // r13
  void *v638; // rax
  unsigned __int64 v639; // rdx
  DirectUI *v640; // r12
  unsigned __int8 *v641; // r10
  _BYTE *v642; // r9
  int v643; // r8d
  int v644; // r15d
  int v645; // r11d
  int v646; // eax
  int v647; // eax
  unsigned int v648; // r15d
  unsigned int v649; // ebx
  int v650; // eax
  size_t v651; // rax
  _BYTE *v652; // r13
  int v653; // r14d
  unsigned __int8 *v654; // rdi
  size_t v655; // r12
  int v656; // r11d
  int v657; // r10d
  int v658; // eax
  unsigned int v659; // r11d
  int v660; // r15d
  int v661; // r10d
  int v662; // ebx
  int v663; // r15d
  unsigned int v664; // ebx
  int v665; // r15d
  int v666; // ebx
  unsigned int v667; // r15d
  int v668; // ebx
  int v669; // r15d
  int v670; // ebx
  unsigned int v671; // r15d
  int v672; // ebx
  int v673; // r15d
  unsigned int v674; // ebx
  int v675; // r15d
  int v676; // ebx
  int v677; // r15d
  int v678; // ebx
  unsigned int v679; // r9d
  unsigned int v680; // ebx
  int v681; // r9d
  int v682; // ebx
  unsigned int v683; // r9d
  unsigned int v684; // ebx
  unsigned int v685; // ecx
  size_t m; // rax
  int v687; // r15d
  HANDLE v688; // rax
  int v689; // edx
  int v690; // r14d
  __int64 v691; // rdx
  SIZE_T v692; // r12
  int v693; // edx
  __int64 v694; // r9
  DirectUI *v695; // rbx
  void *v696; // r13
  void *v697; // r9
  unsigned __int64 v698; // r11
  int *v699; // r9
  unsigned __int64 v700; // r11
  int v701; // eax
  unsigned __int64 v702; // r9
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
  int v730; // edx
  unsigned int v731; // r9d
  int v732; // r10d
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
  void *k; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  void *v745; // [rsp+48h] [rbp-C0h]
  void *v746; // [rsp+50h] [rbp-B8h]
  __int64 v747; // [rsp+58h] [rbp-B0h]
  size_t v748; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v749; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v750; // [rsp+78h] [rbp-90h]
  int v751; // [rsp+7Ch] [rbp-8Ch]
  int v752; // [rsp+80h] [rbp-88h]
  int v753; // [rsp+84h] [rbp-84h]
  int v754; // [rsp+88h] [rbp-80h]
  int v755; // [rsp+8Ch] [rbp-7Ch]
  void *v756; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v757; // [rsp+98h] [rbp-70h]
  unsigned int v758; // [rsp+9Ch] [rbp-6Ch]
  __int128 v759; // [rsp+A0h] [rbp-68h] BYREF
  void *v760; // [rsp+B0h] [rbp-58h] BYREF
  DirectUI *v761; // [rsp+B8h] [rbp-50h] BYREF
  void *v762; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v763; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v764; // [rsp+D0h] [rbp-38h]
  unsigned int v765; // [rsp+D4h] [rbp-34h]
  void *v766; // [rsp+D8h] [rbp-30h] BYREF
  int v767; // [rsp+E0h] [rbp-28h]
  size_t pcchLength; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v769; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v770; // [rsp+F4h] [rbp-14h] BYREF
  int v771; // [rsp+F8h] [rbp-10h]
  unsigned int v772; // [rsp+FCh] [rbp-Ch]
  int v773; // [rsp+100h] [rbp-8h]
  unsigned int v774; // [rsp+104h] [rbp-4h]
  __int128 v775; // [rsp+108h] [rbp+0h]
  int v776; // [rsp+118h] [rbp+10h]
  LPVOID v777; // [rsp+120h] [rbp+18h]
  int v778; // [rsp+128h] [rbp+20h]
  int v779; // [rsp+12Ch] [rbp+24h]
  LPVOID v780; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v781; // [rsp+138h] [rbp+30h] BYREF
  int v782; // [rsp+13Ch] [rbp+34h]
  int v783; // [rsp+140h] [rbp+38h]
  int v784; // [rsp+144h] [rbp+3Ch]
  int v785; // [rsp+148h] [rbp+40h]
  int v786; // [rsp+14Ch] [rbp+44h]
  LPVOID v787; // [rsp+150h] [rbp+48h]
  unsigned int v788; // [rsp+158h] [rbp+50h] BYREF
  int v789; // [rsp+15Ch] [rbp+54h]
  unsigned int v790; // [rsp+160h] [rbp+58h]
  unsigned int v791; // [rsp+164h] [rbp+5Ch]
  int v792; // [rsp+168h] [rbp+60h]
  unsigned int v793; // [rsp+16Ch] [rbp+64h]
  int v794; // [rsp+170h] [rbp+68h]
  DirectUI *v795; // [rsp+178h] [rbp+70h]
  DirectUI *v796; // [rsp+180h] [rbp+78h]
  __int128 v797; // [rsp+188h] [rbp+80h]
  int v798; // [rsp+198h] [rbp+90h] BYREF
  int v799; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v800; // [rsp+1A8h] [rbp+A0h] BYREF
  int v801; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v802; // [rsp+1B8h] [rbp+B0h]
  unsigned int v803; // [rsp+1BCh] [rbp+B4h] BYREF
  unsigned int v804; // [rsp+1C0h] [rbp+B8h]
  unsigned int v805; // [rsp+1C4h] [rbp+BCh]
  int v806; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v807; // [rsp+1D0h] [rbp+C8h]
  unsigned int v808; // [rsp+1D4h] [rbp+CCh]
  int v809; // [rsp+1D8h] [rbp+D0h]
  LPVOID v810; // [rsp+1E0h] [rbp+D8h]
  LPVOID v811; // [rsp+1E8h] [rbp+E0h]
  int v812; // [rsp+1F0h] [rbp+E8h]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F0h]
  int v814; // [rsp+200h] [rbp+F8h]
  int v815; // [rsp+204h] [rbp+FCh]
  int v816; // [rsp+208h] [rbp+100h]
  int v817; // [rsp+20Ch] [rbp+104h]
  LPVOID v818; // [rsp+210h] [rbp+108h]
  unsigned int v819; // [rsp+218h] [rbp+110h]
  int v820; // [rsp+21Ch] [rbp+114h]
  int v821; // [rsp+220h] [rbp+118h]
  int *v822; // [rsp+228h] [rbp+120h] BYREF
  unsigned int v823; // [rsp+230h] [rbp+128h]
  int v824; // [rsp+234h] [rbp+12Ch]
  int v825; // [rsp+238h] [rbp+130h]
  int v826; // [rsp+23Ch] [rbp+134h]
  int v827; // [rsp+240h] [rbp+138h]
  int v828; // [rsp+244h] [rbp+13Ch]
  int v829; // [rsp+248h] [rbp+140h]
  unsigned int v830; // [rsp+24Ch] [rbp+144h]
  int v831; // [rsp+250h] [rbp+148h]
  int v832; // [rsp+254h] [rbp+14Ch]
  size_t Size; // [rsp+258h] [rbp+150h]
  void *v834; // [rsp+260h] [rbp+158h]
  size_t v835; // [rsp+268h] [rbp+160h]
  size_t v836; // [rsp+270h] [rbp+168h]
  unsigned __int64 v837; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int64 v838; // [rsp+280h] [rbp+178h] BYREF
  size_t v839; // [rsp+288h] [rbp+180h]
  unsigned __int64 v840; // [rsp+290h] [rbp+188h]
  unsigned __int64 v841; // [rsp+298h] [rbp+190h]
  unsigned __int64 v842; // [rsp+2A0h] [rbp+198h]
  size_t v843; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v844; // [rsp+2B0h] [rbp+1A8h]
  int v845; // [rsp+2B8h] [rbp+1B0h]
  void *v846; // [rsp+2C0h] [rbp+1B8h]
  __int64 v847; // [rsp+2C8h] [rbp+1C0h]
  int v848; // [rsp+2D0h] [rbp+1C8h]
  void *v849; // [rsp+2D8h] [rbp+1D0h]
  __int64 v850; // [rsp+2E0h] [rbp+1D8h]
  char *v851; // [rsp+2E8h] [rbp+1E0h]
  __int64 v852; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v853; // [rsp+2F8h] [rbp+1F0h]
  void *v854; // [rsp+300h] [rbp+1F8h]
  char *v855; // [rsp+308h] [rbp+200h]
  int *v856; // [rsp+310h] [rbp+208h]
  __int64 *v857; // [rsp+318h] [rbp+210h]
  _DWORD *v858; // [rsp+320h] [rbp+218h]
  __int64 v859; // [rsp+328h] [rbp+220h]
  unsigned int *v860; // [rsp+330h] [rbp+228h]
  _OWORD *v861; // [rsp+338h] [rbp+230h]
  __int64 *v862; // [rsp+340h] [rbp+238h]
  __int64 v863; // [rsp+348h] [rbp+240h]
  void *v864; // [rsp+350h] [rbp+248h]
  void *v865; // [rsp+358h] [rbp+250h]
  _QWORD *v866; // [rsp+360h] [rbp+258h]
  void *v867; // [rsp+368h] [rbp+260h]
  _DWORD *v868; // [rsp+370h] [rbp+268h]
  HMODULE hModule; // [rsp+378h] [rbp+270h] BYREF
  HMODULE phModule; // [rsp+380h] [rbp+278h] BYREF
  unsigned int v871; // [rsp+388h] [rbp+280h]
  _OWORD *v872; // [rsp+390h] [rbp+288h]
  void *Src; // [rsp+398h] [rbp+290h]
  void *v874; // [rsp+3A0h] [rbp+298h]
  void *v875; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v876[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v877; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v878; // [rsp+3C4h] [rbp+2BCh]
  int v879; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v880[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v881; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v882; // [rsp+3E4h] [rbp+2DCh]
  int v883; // [rsp+3E8h] [rbp+2E0h]
  __int64 v884; // [rsp+3F0h] [rbp+2E8h]
  int *v885; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v886; // [rsp+400h] [rbp+2F8h]
  int v887; // [rsp+408h] [rbp+300h]

  v0 = 0;
  v822 = 0LL;
  v776 = 0;
  v778 = 0;
  v780 = 0LL;
  v782 = 0;
  v804 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v780, v1);
  v834 = v780;
  if ( !v780 )
  {
    v6 = -2147024882;
    goto LABEL_1016;
  }
  v749 = 0uLL;
  v2 = 0LL;
  v775 = 0uLL;
  v3 = 0LL;
  Src = &unk_180708820;
  v809 = 0;
  v773 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v779 = -1;
  v6 = -1073741801;
  v7 = v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v8 = (unsigned int)Size;
    v2 = v7;
    v746 = v7;
    v836 = 8LL;
    v875 = &unk_180708960;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v3 = 0LL;
      goto LABEL_435;
    }
    memcpy_0(v10, v875, v836);
    v12 = v836;
    v745 = v11;
    v844 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, &k);
    v14 = v767;
    v6 = v13;
    if ( v13 >= 0 )
      v14 = (int)k;
    v767 = v14;
    if ( v13 < 0 )
      goto LABEL_460;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v6 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_460;
    v17 = RtlUIntAdd(v16, v8, &k);
    v6 = v17;
    if ( v17 >= 0 )
      v18 = (int)k;
    v767 = v18;
    if ( v17 < 0 )
      goto LABEL_460;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v6 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_460;
    v21 = RtlUIntAdd(v20, v12, &k);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = (int)k;
    v767 = v22;
    if ( v21 < 0 )
      goto LABEL_460;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v6 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_460;
    v25 = RtlUIntAdd(v24, 8, &k);
    v6 = v25;
    if ( v25 >= 0 )
      v26 = (int)k;
    v767 = v26;
    if ( v25 < 0 )
      goto LABEL_460;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v6 = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_460;
    if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
    {
      v6 = -1073741762;
      goto LABEL_460;
    }
    v30 = RtlUIntAdd(v29, 2 * ((int)pcchLength + 1), &k);
    v6 = v30;
    if ( v30 >= 0 )
      v31 = (int)k;
    v767 = v31;
    if ( v30 < 0 )
      goto LABEL_460;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v6 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_460;
    v34 = RtlUIntAdd(v33, v33, &k);
    v6 = v34;
    if ( v34 >= 0 )
      v35 = (int)k;
    v767 = v35;
    if ( v34 < 0 )
      goto LABEL_460;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_460;
    v38 = RtlUIntAdd(v37, v37, &k);
    v6 = v38;
    if ( v38 >= 0 )
      v39 = (int)k;
    v767 = v39;
    if ( v38 < 0 )
      goto LABEL_460;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v6 = v40 | 0x10000000;
    if ( v40 < 0 )
      goto LABEL_460;
    DWORD1(v749) = dwBytes;
    v41 = dwBytes;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v6 = -1073741801;
      goto LABEL_460;
    }
    *((_QWORD *)&v749 + 1) = v43;
    LODWORD(v749) = 0;
    v801 = 0;
    v45 = 4;
    if ( &v801 )
    {
      v6 = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v762);
      if ( v6 >= 0 )
      {
        if ( v46 + 2 > (unsigned int *)((char *)v46 + DWORD1(v749)) )
          goto LABEL_459;
        v47 = v762;
        *v46 = v45;
        *v47 = v801;
        LODWORD(v749) = v749 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_460;
    if ( !(_DWORD)v8 )
    {
      v6 = -1073741811;
      goto LABEL_50;
    }
    if ( !*((_QWORD *)&v749 + 1) )
    {
      v365 = RtlUIntAdd(v45, v8, &k);
      v44 = v793;
      v6 = v365;
      if ( v365 >= 0 )
        v44 = (unsigned int)k;
      v793 = v44;
      if ( v365 >= 0 )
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
    v748 = *((_QWORD *)&v749 + 1);
    if ( (_DWORD)v749 )
    {
      while ( 1 )
      {
        v49 = RtlUIntAdd(4u, *v48, &k);
        v6 = v49;
        if ( v49 >= 0 )
          v51 = (unsigned int)k;
        v793 = v51;
        if ( v49 < 0 )
          break;
        v6 = RtlULongLongAdd(v50, v51, &v748);
        if ( v6 < 0 )
          break;
        v48 = (int *)v748;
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
          v366 = RtlUIntAdd(4u, v12, &k);
          v44 = v791;
          v6 = v366;
          if ( v366 >= 0 )
            v44 = (unsigned int)k;
          v791 = v44;
          if ( v366 >= 0 )
          {
            v6 = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
            if ( v6 >= 0 )
            {
              LODWORD(v749) = v749 + 1;
              goto LABEL_64;
            }
          }
LABEL_63:
          if ( v6 < 0 )
            goto LABEL_483;
LABEL_64:
          v838 = v844;
          if ( &v838 )
          {
            if ( *((_QWORD *)&v749 + 1) )
            {
              v64 = (int *)*((_QWORD *)&v749 + 1);
              v748 = *((_QWORD *)&v749 + 1);
              if ( (_DWORD)v749 )
              {
                while ( 1 )
                {
                  v65 = RtlUIntAdd(v63, *v64, &k);
                  v6 = v65;
                  if ( v65 >= 0 )
                    v67 = (unsigned int)k;
                  v790 = v67;
                  if ( v65 < 0 )
                    break;
                  v6 = RtlULongLongAdd(v66, v67, &v748);
                  if ( v6 < 0 )
                    break;
                  v64 = (int *)v748;
                  if ( v68 + 1 >= (unsigned int)v749 )
                    goto LABEL_72;
                }
              }
              else
              {
LABEL_72:
                v6 = RtlULongLongAdd((unsigned __int64)v64, v63, &v762);
                if ( v6 >= 0 )
                {
                  if ( (unsigned __int64)(v69 + 3) > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                  {
                    v6 = -1073741789;
                    goto LABEL_483;
                  }
                  v70 = v762;
                  *v69 = 8;
                  *v70 = v838;
                  LODWORD(v749) = v749 + 1;
                }
              }
            }
            else
            {
              v367 = RtlUIntAdd(v63, 8, &k);
              v44 = v790;
              v6 = v367;
              if ( v367 >= 0 )
                v44 = (unsigned int)k;
              v790 = v44;
              if ( v367 >= 0 )
              {
                v6 = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
                if ( v6 >= 0 )
                {
                  LODWORD(v749) = v749 + 1;
                  goto LABEL_76;
                }
              }
            }
          }
          else
          {
            v6 = -1073741811;
          }
          if ( v6 < 0 )
            goto LABEL_483;
LABEL_76:
          if ( StringCchLengthW(L"Personalization-Enabled", v44, &v748) < 0 )
          {
            v6 = -1073741762;
            goto LABEL_483;
          }
          v6 = RtlULongLongAdd(v748, 1LL, &v748);
          if ( v6 < 0 )
          {
LABEL_90:
            if ( v6 < 0 )
              goto LABEL_483;
            v799 = v782;
            if ( &v799 )
            {
              if ( *((_QWORD *)&v749 + 1) )
              {
                v80 = (int *)*((_QWORD *)&v749 + 1);
                v748 = *((_QWORD *)&v749 + 1);
                if ( (_DWORD)v749 )
                {
                  while ( 1 )
                  {
                    v81 = RtlUIntAdd(v63, *v80, &k);
                    v6 = v81;
                    if ( v81 >= 0 )
                      v83 = (unsigned int)k;
                    v794 = v83;
                    if ( v81 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v82, v83, &v748);
                    if ( v6 < 0 )
                      break;
                    v80 = (int *)v748;
                    if ( v84 + 1 >= (unsigned int)v749 )
                      goto LABEL_99;
                  }
                }
                else
                {
LABEL_99:
                  v6 = RtlULongLongAdd((unsigned __int64)v80, v63, &v762);
                  if ( v6 >= 0 )
                  {
                    if ( (unsigned __int64)(v85 + 2) > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                      goto LABEL_500;
                    v86 = v762;
                    *v85 = v63;
                    *v86 = v799;
                    LODWORD(v749) = v749 + 1;
                  }
                }
              }
              else
              {
                v370 = RtlUIntAdd(v63, v63, &k);
                v371 = v794;
                v6 = v370;
                if ( v370 >= 0 )
                  v371 = (int)k;
                v794 = v371;
                if ( v370 >= 0 )
                {
                  v6 = RtlUIntAdd(DWORD1(v749), v371, (_DWORD *)&v749 + 1);
                  if ( v6 >= 0 )
                  {
                    LODWORD(v749) = v749 + 1;
LABEL_103:
                    v798 = v63;
                    if ( !&v798 )
                    {
                      v6 = -1073741811;
                      goto LABEL_114;
                    }
                    if ( !*((_QWORD *)&v749 + 1) )
                    {
                      v372 = RtlUIntAdd(v63, v63, &k);
                      v373 = v789;
                      v6 = v372;
                      if ( v372 >= 0 )
                        v373 = (int)k;
                      v789 = v373;
                      if ( v372 >= 0 )
                      {
                        v6 = RtlUIntAdd(DWORD1(v749), v373, (_DWORD *)&v749 + 1);
                        if ( v6 >= 0 )
                        {
                          LODWORD(v749) = v749 + 1;
LABEL_115:
                          v94 = RtlUIntAdd(v63, v63, &k);
                          v96 = v771;
                          v6 = v94;
                          if ( v94 >= 0 )
                            v96 = (int)k;
                          v771 = v96;
                          if ( v94 < 0 )
                            goto LABEL_508;
                          LODWORD(dwBytes) = v96;
                          v97 = RtlUIntAdd(v95, 8, &k);
                          v99 = v98;
                          v6 = v97;
                          if ( v97 >= 0 )
                            v99 = (int)k;
                          v771 = v99;
                          if ( v97 < 0 )
                            goto LABEL_508;
                          v6 = RtlUIntAdd(v98, v99, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_508;
                          v100 = RtlUIntAdd(v63, v63, &k);
                          v6 = v100;
                          if ( v100 >= 0 )
                            v101 = (int)k;
                          v771 = v101;
                          if ( v100 < 0 )
                            goto LABEL_508;
                          v6 = RtlUIntAdd(dwBytes, v101, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_508;
                          v102 = RtlUIntAdd(v63, v63, &k);
                          v6 = v102;
                          if ( v102 >= 0 )
                            v103 = (int)k;
                          v771 = v103;
                          if ( v102 < 0 )
                            goto LABEL_508;
                          v6 = RtlUIntAdd(dwBytes, v103, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_508;
                          v104 = RtlUIntAdd(v63, v63, &k);
                          v6 = v104;
                          if ( v104 >= 0 )
                            v105 = (int)k;
                          v771 = v105;
                          if ( v104 < 0 )
                            goto LABEL_508;
                          v6 = RtlUIntAdd(dwBytes, v105, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_508;
                          v106 = RtlUIntAdd(v63, v63, &k);
                          v6 = v106;
                          if ( v106 >= 0 )
                            v107 = (int)k;
                          v771 = v107;
                          if ( v106 < 0 )
                          {
LABEL_508:
                            v108 = v778;
                          }
                          else
                          {
                            v6 = RtlUIntAdd(dwBytes, v107, &dwBytes);
                            v108 = v778;
                            if ( v6 >= 0 )
                              v108 = dwBytes;
                          }
                          LODWORD(k) = v108;
                          if ( v6 >= 0 )
                          {
                            v109 = 0LL;
                            v110 = 0LL;
                            v777 = 0LL;
                            v111 = 0LL;
                            v810 = 0LL;
                            v112 = 0;
                            pcchLength = 0LL;
                            LODWORD(v756) = 0;
                            v748 = 0LL;
                            v764 = 0;
                            v787 = 0LL;
                            v763 = 0LL;
                            v774 = 0;
                            v840 = __rdtsc();
                            v769 = 8;
                            v113 = RtlUIntAdd(8u, SDWORD1(v749), &v769);
                            if ( v113 >= 0 )
                            {
                              v114 = (v769 + 7) & 0xFFFFFFF8;
                              if ( v114 < v769 )
                              {
                                v113 = -1073741675;
                              }
                              else
                              {
                                v769 = (v769 + 7) & 0xFFFFFFF8;
                                v115 = v114;
                                v116 = GetProcessHeap();
                                v117 = (char *)HeapAlloc(v116, 8u, v115);
                                v118 = v117;
                                if ( v117 )
                                {
                                  v760 = v117;
                                  *(_DWORD *)v117 = v749;
                                  v113 = RtlULongLongAdd((unsigned __int64)v117, 4LL, &v760);
                                  if ( v113 >= 0 )
                                  {
                                    v120 = v760;
                                    *(_DWORD *)v760 = DWORD1(v749);
                                    v113 = RtlULongLongAdd((unsigned __int64)v120, v119, &v760);
                                    if ( v113 >= 0 )
                                    {
                                      *(_QWORD *)&v118[v769 - 8] = v840;
                                      memcpy_0(v760, *((const void **)&v749 + 1), DWORD1(v749));
                                      v110 = v769;
                                      v777 = v118;
                                      v118 = 0LL;
                                    }
                                  }
                                  if ( v118 )
                                  {
                                    v374 = GetProcessHeap();
                                    HeapFree(v374, 0, v118);
                                  }
                                  v109 = (unsigned __int8 *)v777;
                                }
                                else
                                {
                                  v113 = -1073741801;
                                  v109 = 0LL;
                                }
                              }
                            }
                            v6 = v113 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v862 = 0LL;
                            v121 = 0LL;
                            v850 = 0LL;
                            v872 = 0LL;
                            v852 = 0LL;
                            lpMem = 0LL;
                            v851 = 0LL;
                            if ( v109 )
                            {
                              v766 = (void *)v110;
                              if ( v110
                                && (v122 = DirectUI::HAlloc((DirectUI *)(v110 + 8)),
                                    v761 = (DirectUI *)v122,
                                    (v123 = (DirectUI *)v122) != 0LL) )
                              {
                                v124 = 0;
                                for ( i = 0LL; i < v110; ++i )
                                  v124 ^= v109[i];
                                v126 = -1;
                                LODWORD(dwBytes) = 0;
                                v127 = v109;
                                v753 = -1;
                                LODWORD(v760) = 0;
                                v128 = 0;
                                v129 = v122;
                                v758 = 0;
                                v130 = v110 & 7;
                                if ( (v110 & 7) != 0 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v375 = 0;
                                  LODWORD(v760) = 0;
                                  v376 = 56;
                                  do
                                  {
                                    v377 = *v127;
                                    if ( v128 >= 4 )
                                      v375 |= v377 << v376;
                                    else
                                      v112 |= v377 << (v376 - 32);
                                    ++v127;
                                    ++v128;
                                    v376 -= 8;
                                  }
                                  while ( v128 < v130 );
                                  LODWORD(v760) = v112;
                                  LODWORD(dwBytes) = v375;
                                  v378 = v375 ^ 0x90DDC3B0;
                                  v128 = v112 ^ 0xE0E72D5C;
                                  v753 = v378;
                                  v758 = v112 ^ 0xE0E72D5C;
                                  v379 = 0;
                                  if ( (v110 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v379 >= 4 )
                                      {
                                        v378 = __ROL4__(v378, 8);
                                        *v129 = v378;
                                      }
                                      else
                                      {
                                        v128 = __ROL4__(v128, 8);
                                        *v129 = v128;
                                      }
                                      ++v129;
                                      ++v379;
                                    }
                                    while ( v379 < v130 );
                                    v128 = v758;
                                    v378 = v753;
                                  }
                                  v380 = v130 - 4;
                                  if ( v130 - 4 <= 0 )
                                  {
                                    v753 = 0;
                                    v126 = 0;
                                    if ( v380 < 0 )
                                    {
                                      v128 = (unsigned int)v128 >> (-8 * v380) << (-8 * v380);
                                      v758 = v128;
                                    }
                                  }
                                  else
                                  {
                                    v126 = v378 >> (8 * (4 - v380)) << (8 * (4 - v380));
                                    v753 = v126;
                                  }
                                }
                                v131 = v110 >> 3;
                                if ( v110 >> 3 )
                                {
                                  v132 = dwBytes;
                                  v133 = v129 + 7;
                                  v134 = (int)v760;
                                  v135 = v127 + 2;
                                  do
                                  {
                                    v136 = *(v135 - 1) | (*(v135 - 2) << 8);
                                    v137 = v135[2] << 8;
                                    v138 = *v135;
                                    v135 += 8;
                                    v139 = *(v135 - 7) | ((v138 | (v136 << 8)) << 8);
                                    v140 = *(v135 - 3) | ((*(v135 - 4) | ((*(v135 - 5) | v137) << 8)) << 8);
                                    v141 = v140 ^ v126;
                                    v142 = v139 ^ (__ROR4__(v141, 5) + 18333 * __ROL4__(-1972736996 - v141, 11)) ^ v128;
                                    v143 = (47098 * (v142 ^ 0x479D)) ^ __ROR4__(v142, 1) ^ v141;
                                    v144 = __ROR4__(v143, 1) ^ (27676 * __ROL4__(v143 ^ 0x8A6A, 2)) ^ v142;
                                    v145 = (35434 * __ROL4__(v144 ^ 0xB7FA479D, 5) - (v144 >> 8)) ^ v143;
                                    v146 = (v145 >> 1) ^ (18333 * (v145 ^ 0x8A6A)) ^ v144;
                                    v147 = (v146 >> 2) ^ (47098 * __ROL4__(v146 - 18333, 5)) ^ v145;
                                    v148 = (__ROL4__(v147, 14) + 27676 * __ROL4__(v147 ^ 0xB7FA, 1)) ^ v146;
                                    v149 = v147 ^ (v148 - 35434) ^ 0xB7FA479D;
                                    v150 = (47098 * (__ROR4__(v149, 8) - 18333)) ^ v148;
                                    v151 = v150 ^ v149 ^ 0x3D902B81;
                                    v152 = __ROR4__(v151, 9) ^ (27676 * __ROR4__(-1208334435 - v151, 4)) ^ v150;
                                    v153 = ((v152 >> 13) + 35434 * __ROL4__(v152 ^ 0x479D, 6)) ^ v151;
                                    v154 = (v153 >> 15) ^ (18333 * __ROL4__(v153 - 27676, 3)) ^ (v153 + 1972718663) ^ v152;
                                    v155 = (47098 * (v154 - 27676) - (v154 >> 13)) ^ v153;
                                    v156 = __ROR4__(v155, 11) ^ (27676 * __ROR4__(-1208334435 - v155, 9)) ^ v154;
                                    v157 = (v156 + 1208299001) ^ v155;
                                    v158 = (18333 * (v157 ^ 0xB7FA) - __ROR4__(v157, 7)) ^ v156;
                                    v159 = (47098 * __ROL4__(v158 ^ 0x8A6A, 4) - __ROR4__(v158, 16)) ^ v157;
                                    v160 = (__ROR4__(v159, 4) + 27676 * __ROR4__(-1208334435 - v159, 10)) ^ v158;
                                    v161 = __ROR4__(v160, 9) ^ (35434 * __ROR4__(v160 + 1208334435, 4)) ^ v159;
                                    v162 = (18333 * __ROL4__(v161 ^ 0x8A6A6C1C, 8) - __ROL4__(v161, 2)) ^ v160;
                                    v163 = (47098 * __ROR4__(-1972736996 - v162, 11) - __ROR4__(v162, 12)) ^ v161;
                                    v164 = (v163 >> 8) ^ (27676 * (v163 ^ 0xB7FA)) ^ v162;
                                    v758 = v134 ^ v164;
                                    v134 = v139;
                                    v753 = v132 ^ v164 ^ v163 ^ 0x3D902B81;
                                    v132 = v140;
                                    *(v133 - 4) = v758;
                                    v758 = __ROR4__(v758, 8);
                                    *v133 = v753;
                                    v133 += 8;
                                    v753 = __ROR4__(v753, 8);
                                    *(v133 - 13) = v758;
                                    v758 = __ROR4__(v758, 8);
                                    *(v133 - 9) = v753;
                                    v753 = __ROR4__(v753, 8);
                                    *(v133 - 14) = v758;
                                    v758 = __ROR4__(v758, 8);
                                    *(v133 - 10) = v753;
                                    v753 = __ROR4__(v753, 8);
                                    *(v133 - 15) = v758;
                                    *(v133 - 11) = v753;
                                    v128 = __ROR4__(v758, 8);
                                    v126 = __ROR4__(v753, 8);
                                    v758 = v128;
                                    v753 = v126;
                                    --v131;
                                  }
                                  while ( v131 );
                                  v110 = (unsigned __int64)v766;
                                  v0 = 0;
                                  v123 = v761;
                                  v121 = 0LL;
                                }
                                v165 = v110 + 8;
                                *(_QWORD *)((char *)v123 + v110) = v124;
                                lpMem = v123;
                                v851 = (char *)(v110 + 8);
                                v862 = &qword_180708968;
                                v850 = 8LL;
                                v852 = 160LL;
                                v872 = xmmword_1807088C0;
                                v166 = GetProcessHeap();
                                v167 = HeapAlloc(v166, 8u, 0x30uLL);
                                v168 = v167;
                                if ( v167 )
                                {
                                  *v167 = v165;
                                  v169 = GetProcessHeap();
                                  v170 = HeapAlloc(v169, 8u, v165);
                                  if ( !v170 )
                                    goto LABEL_528;
                                  *((_QWORD *)v168 + 1) = v170;
                                  memcpy_0(v170, v123, v165);
                                  v168[4] = 160;
                                  v171 = GetProcessHeap();
                                  v172 = HeapAlloc(v171, 8u, 0xA0uLL);
                                  if ( !v172 )
                                    goto LABEL_528;
                                  *((_QWORD *)v168 + 3) = v172;
                                  *v172 = xmmword_1807088C0[0];
                                  v172[1] = xmmword_1807088C0[1];
                                  v172[2] = xmmword_1807088C0[2];
                                  v172[3] = xmmword_1807088C0[3];
                                  v172[4] = xmmword_1807088C0[4];
                                  v172[5] = xmmword_1807088C0[5];
                                  v172[6] = xmmword_1807088C0[6];
                                  v172[7] = xmmword_1807088C0[7];
                                  v172[8] = xmmword_1807088C0[8];
                                  v172[9] = xmmword_1807088C0[9];
                                  v168[8] = 8;
                                  v173 = GetProcessHeap();
                                  v174 = HeapAlloc(v173, 8u, 8uLL);
                                  if ( v174 )
                                  {
                                    *((_QWORD *)v168 + 5) = v174;
                                    v121 = v168;
                                    *v174 = qword_180708968;
                                    v175 = 0;
                                    v168 = 0LL;
                                  }
                                  else
                                  {
LABEL_528:
                                    v175 = -1073741801;
                                  }
                                  if ( v168 )
                                  {
                                    v381 = (void *)*((_QWORD *)v168 + 1);
                                    if ( v381 )
                                    {
                                      v382 = GetProcessHeap();
                                      HeapFree(v382, 0, v381);
                                      *((_QWORD *)v168 + 1) = 0LL;
                                    }
                                    v383 = (void *)*((_QWORD *)v168 + 3);
                                    if ( v383 )
                                    {
                                      v384 = GetProcessHeap();
                                      HeapFree(v384, 0, v383);
                                      *((_QWORD *)v168 + 3) = 0LL;
                                    }
                                    v385 = (void *)*((_QWORD *)v168 + 5);
                                    if ( v385 )
                                    {
                                      v386 = GetProcessHeap();
                                      HeapFree(v386, 0, v385);
                                      *((_QWORD *)v168 + 5) = 0LL;
                                    }
                                    v387 = GetProcessHeap();
                                    HeapFree(v387, 0, v168);
                                  }
                                }
                                else
                                {
                                  v175 = -1073741801;
                                }
                                v112 = (int)v756;
                                if ( v175 >= 0 )
                                {
                                  v810 = v121;
                                  v121 = 0LL;
                                }
                              }
                              else
                              {
                                v175 = -1073741823;
                              }
                              v176 = lpMem;
                              if ( lpMem )
                              {
                                v177 = GetProcessHeap();
                                HeapFree(v177, 0, v176);
                                lpMem = 0LL;
                              }
                              if ( v121 )
                              {
                                v388 = (void *)v121[1];
                                if ( v388 )
                                {
                                  v389 = GetProcessHeap();
                                  HeapFree(v389, 0, v388);
                                  v121[1] = 0LL;
                                }
                                v390 = (void *)v121[3];
                                if ( v390 )
                                {
                                  v391 = GetProcessHeap();
                                  HeapFree(v391, 0, v390);
                                  v121[3] = 0LL;
                                }
                                v392 = (void *)v121[5];
                                if ( v392 )
                                {
                                  v393 = GetProcessHeap();
                                  HeapFree(v393, 0, v392);
                                  v121[5] = 0LL;
                                }
                                v394 = GetProcessHeap();
                                HeapFree(v394, 0, v121);
                              }
                              v111 = 0LL;
                            }
                            else
                            {
                              v175 = -1073741811;
                            }
                            v6 = v175 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v178 = (const void **)v810;
                            LODWORD(dwBytes) = 4;
                            v179 = RtlUIntAdd(4u, *(_DWORD *)v810, &dwBytes);
                            if ( v179 < 0
                              || (v179 = RtlUIntAdd(dwBytes, 4, &dwBytes), v179 < 0)
                              || (v179 = RtlUIntAdd(dwBytes, *((_DWORD *)v178 + 4), &dwBytes), v179 < 0)
                              || (v179 = RtlUIntAdd(dwBytes, 4, &dwBytes), v179 < 0) )
                            {
                              v180 = v786;
                            }
                            else
                            {
                              v179 = RtlUIntAdd(dwBytes, *((_DWORD *)v178 + 8), &dwBytes);
                              v180 = v786;
                              if ( v179 >= 0 )
                                v180 = dwBytes;
                              v786 = v180;
                            }
                            if ( v179 >= 0 )
                            {
                              v181 = v180;
                              v182 = GetProcessHeap();
                              v183 = HeapAlloc(v182, 8u, v181);
                              v184 = v183;
                              if ( v183 )
                              {
                                v756 = v183;
                                *v183 = *(_DWORD *)v178;
                                v179 = RtlULongLongAdd((unsigned __int64)v183, 4LL, &v756);
                                if ( v179 >= 0 )
                                {
                                  memcpy_0(v756, v178[1], *(unsigned int *)v178);
                                  v179 = RtlULongLongAdd((unsigned __int64)v756, *(unsigned int *)v178, &v756);
                                  if ( v179 >= 0 )
                                  {
                                    v185 = v756;
                                    *(_DWORD *)v756 = *((_DWORD *)v178 + 4);
                                    v179 = RtlULongLongAdd((unsigned __int64)v185, 4LL, &v756);
                                    if ( v179 >= 0 )
                                    {
                                      memcpy_0(v756, v178[3], *((unsigned int *)v178 + 4));
                                      v179 = RtlULongLongAdd((unsigned __int64)v756, *((unsigned int *)v178 + 4), &v756);
                                      if ( v179 >= 0 )
                                      {
                                        v186 = v756;
                                        *(_DWORD *)v756 = *((_DWORD *)v178 + 8);
                                        v179 = RtlULongLongAdd((unsigned __int64)v186, 4LL, &v756);
                                        if ( v179 >= 0 )
                                        {
                                          memcpy_0(v756, v178[5], *((unsigned int *)v178 + 8));
                                          v179 = RtlULongLongAdd(
                                                   (unsigned __int64)v756,
                                                   *((unsigned int *)v178 + 8),
                                                   &v756);
                                          if ( v179 >= 0 )
                                          {
                                            v112 = v786;
                                            v111 = v184;
                                            pcchLength = (size_t)v184;
                                            v184 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v184 )
                                {
                                  v395 = GetProcessHeap();
                                  HeapFree(v395, 0, v184);
                                }
                              }
                              else
                              {
                                v179 = -1073741801;
                              }
                            }
                            v6 = v179 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v187 = 0;
                            v864 = 0LL;
                            v832 = 0;
                            v824 = 0;
                            v854 = 0LL;
                            v781 = 8;
                            v188 = RtlUIntAdd(8u, (int)k, &v781);
                            v6 = v188 | 0x10000000;
                            if ( v188 >= 0 )
                            {
                              v190 = (v781 + 7) & 0xFFFFFFF8;
                              if ( v190 < v781 )
                              {
                                v6 = -1073741675;
                              }
                              else
                              {
                                v803 = (v781 + 7) & 0xFFFFFFF8;
                                v191 = RtlUIntAdd(v190, v189, &v803);
                                v192 = v805;
                                v6 = v191;
                                if ( v191 >= 0 )
                                  v192 = v803;
                                v805 = v192;
                              }
                              if ( v6 < 0 )
                                goto LABEL_329;
                              if ( !*((_QWORD *)&v749 + 1) || (unsigned int)v749 <= 1 )
                                goto LABEL_547;
                              v193 = (unsigned int *)*((_QWORD *)&v749 + 1);
                              k = (void *)*((_QWORD *)&v749 + 1);
                              while ( 1 )
                              {
                                v194 = *v193;
                                v6 = RtlULongLongAdd((unsigned __int64)v193, 4LL, &k);
                                if ( v6 < 0 )
                                  break;
                                v6 = RtlULongLongAdd((unsigned __int64)k, v194, &k);
                                if ( v6 < 0 )
                                  break;
                                v193 = (unsigned int *)k;
                                if ( v195 != -1 )
                                {
                                  v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                  if ( v6 >= 0 )
                                  {
                                    v197 = k;
                                    v824 = v196;
                                    if ( !v196 )
                                      v197 = 0LL;
                                    v864 = v197;
                                  }
                                  break;
                                }
                              }
                              if ( v6 < 0 )
                                goto LABEL_329;
                              if ( (unsigned int)v749 > 2 )
                              {
                                v198 = (unsigned int *)*((_QWORD *)&v749 + 1);
                                k = (void *)*((_QWORD *)&v749 + 1);
                                while ( 1 )
                                {
                                  v199 = *v198;
                                  v6 = RtlULongLongAdd((unsigned __int64)v198, 4LL, &k);
                                  if ( v6 < 0 )
                                    break;
                                  v6 = RtlULongLongAdd((unsigned __int64)k, v199, &k);
                                  if ( v6 < 0 )
                                    break;
                                  v198 = (unsigned int *)k;
                                  if ( (unsigned int)(v201 + 1) >= 2 )
                                  {
                                    v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                    if ( v6 >= 0 )
                                    {
                                      v203 = k;
                                      v187 = v202;
                                      if ( !v202 )
                                        v203 = 0LL;
                                      v832 = v202;
                                      v854 = v203;
                                    }
                                    break;
                                  }
                                }
                                if ( v6 < 0 )
                                  goto LABEL_329;
                                LODWORD(dwBytes) = 4;
                                v6 = RtlUIntAdd(4u, v200, &dwBytes);
                                if ( v6 < 0
                                  || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0)
                                  || (v6 = RtlUIntAdd(dwBytes, v204, &dwBytes), v6 < 0)
                                  || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                                {
                                  v205 = v807;
                                }
                                else
                                {
                                  v6 = RtlUIntAdd(dwBytes, v187, &dwBytes);
                                  v205 = v807;
                                  if ( v6 >= 0 )
                                    v205 = dwBytes;
                                  v807 = v205;
                                }
                                if ( v6 < 0 )
                                  goto LABEL_329;
                                if ( v205 > 0x400000 )
                                {
                                  v6 = -2147418113;
                                  goto LABEL_329;
                                }
                                v764 = v205;
                              }
                              else
                              {
LABEL_547:
                                v6 = -1073741811;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v206 = v764;
                            v207 = 0;
                            v208 = GetProcessHeap();
                            v209 = (unsigned int *)HeapAlloc(v208, 8u, v206);
                            if ( v209 )
                            {
                              v210 = v209;
                              v748 = (size_t)v209;
                            }
                            else
                            {
                              v207 = -1073741801;
                              v210 = 0LL;
                            }
                            v6 = v207 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_329;
                            if ( !v111 || !v210 )
                            {
                              v6 = -2147024809;
                              goto LABEL_329;
                            }
                            v882 = v764;
                            v880[0] = v111;
                            v881 = v112;
                            v880[1] = v210;
                            v883 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v212 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v880);
                              v213 = v764;
                              v6 = v212 | 0x10000000;
                              if ( v212 >= 0 )
                                v213 = v882;
                              v764 = v213;
                            }
                            else
                            {
                              LastError = GetLastError();
                              v6 = LastError;
                              if ( LastError > 0 )
                                v6 = (unsigned __int16)LastError | 0x80070000;
                              if ( v6 >= 0 )
                                v6 = -2147467259;
                              v213 = v764;
                            }
                            if ( v6 == -805306333 )
                            {
                              v6 = -2147024774;
                              goto LABEL_329;
                            }
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v214 = 0LL;
                            if ( v213 < 4 )
                              goto LABEL_558;
                            v215 = *v210;
                            v216 = v210 + 1;
                            if ( v210 + 1 >= v210 )
                            {
                              if ( v213 - 4 < (unsigned int)v215 )
                                goto LABEL_558;
                              v217 = (unsigned int *)((char *)v216 + v215);
                              if ( (unsigned int *)((char *)v216 + v215) >= v216 && (unsigned int)v215 < 0xFFFFFFFC )
                              {
                                if ( v213 - ((_DWORD)v215 + 4) < 4 )
                                  goto LABEL_558;
                                v218 = *v217;
                                v219 = v217 + 1;
                                v766 = v217 + 1;
                                if ( v217 + 1 >= v217 )
                                {
                                  v220 = v215 + 8;
                                  if ( (int)v215 + 8 >= (unsigned int)(v215 + 4) )
                                  {
                                    if ( v213 - v220 < (unsigned int)v218 )
                                      goto LABEL_558;
                                    v221 = (unsigned int *)((char *)v219 + v218);
                                    if ( (unsigned int *)((char *)v219 + v218) >= v219 )
                                    {
                                      v222 = v218 + v220;
                                      if ( (unsigned int)v218 + v220 >= v220 )
                                      {
                                        if ( v213 - v222 < 4 )
                                          goto LABEL_558;
                                        v223 = *v221;
                                        v756 = v221 + 1;
                                        if ( v221 + 1 >= v221 )
                                        {
                                          v224 = v222 + 4;
                                          if ( v222 + 4 >= v222 )
                                          {
                                            if ( v213 - v224 < (unsigned int)v223 )
                                              goto LABEL_558;
                                            if ( (unsigned int)v223 + v224 >= v224 )
                                            {
                                              if ( v213 == (_DWORD)v223 + v224
                                                && (unsigned int)(v215 + v223 + v218) + 12LL == v213 )
                                              {
                                                v225 = GetProcessHeap();
                                                v226 = HeapAlloc(v225, 8u, 0x30uLL);
                                                if ( !v226 )
                                                {
                                                  v227 = -1073741801;
LABEL_272:
                                                  if ( v227 >= 0 )
                                                  {
                                                    v787 = v214;
                                                    v214 = 0LL;
                                                  }
                                                  if ( v214 )
                                                  {
                                                    v404 = (void *)v214[1];
                                                    if ( v404 )
                                                    {
                                                      v405 = GetProcessHeap();
                                                      HeapFree(v405, 0, v404);
                                                      v214[1] = 0LL;
                                                    }
                                                    v406 = (void *)v214[3];
                                                    if ( v406 )
                                                    {
                                                      v407 = GetProcessHeap();
                                                      HeapFree(v407, 0, v406);
                                                      v214[3] = 0LL;
                                                    }
                                                    v408 = (void *)v214[5];
                                                    if ( v408 )
                                                    {
                                                      v409 = GetProcessHeap();
                                                      HeapFree(v409, 0, v408);
                                                      v214[5] = 0LL;
                                                    }
                                                    v410 = GetProcessHeap();
                                                    HeapFree(v410, 0, v214);
                                                  }
LABEL_275:
                                                  v6 = v227 | 0x10000000;
                                                  if ( v6 < 0 )
                                                    goto LABEL_329;
                                                  v236 = 0;
                                                  v795 = 0LL;
                                                  v237 = 0;
                                                  v842 = 0LL;
                                                  if ( !v787
                                                    || (v238 = (unsigned __int8 *)*((_QWORD *)v787 + 1),
                                                        (v756 = v238) == 0LL)
                                                    || !*(_DWORD *)v787 )
                                                  {
                                                    v237 = -1073741811;
                                                    goto LABEL_297;
                                                  }
                                                  v239 = *(unsigned int *)v787 - 8LL;
                                                  v761 = (DirectUI *)v239;
                                                  v240 = DirectUI::HAlloc((DirectUI *)v239);
                                                  v766 = v240;
                                                  v242 = (DirectUI *)v240;
                                                  if ( !v240 )
                                                  {
                                                    v282 = v795;
                                                    goto LABEL_597;
                                                  }
                                                  v755 = 0;
                                                  v243 = v238;
                                                  LOBYTE(v241) = 0;
                                                  v244 = v240;
                                                  v245 = 0;
                                                  v246 = v239 & 7;
                                                  if ( (v239 & 7) != 0 )
                                                  {
                                                    v750 = -1;
                                                    v411 = 0;
                                                    LODWORD(v760) = 0;
                                                    LODWORD(dwBytes) = 0;
                                                    v412 = 56;
                                                    do
                                                    {
                                                      v413 = *v243;
                                                      if ( v236 >= 4 )
                                                        v411 |= v413 << v412;
                                                      else
                                                        v245 |= v413 << (v412 - 32);
                                                      ++v243;
                                                      ++v236;
                                                      v412 -= 8;
                                                    }
                                                    while ( v236 < v246 );
                                                    LODWORD(dwBytes) = v245;
                                                    LODWORD(v760) = v411;
                                                    v245 ^= 0x9612A092;
                                                    v414 = v411 ^ 0xEDC2E29B;
                                                    v755 = v245;
                                                    v750 = v411 ^ 0xEDC2E29B;
                                                    v415 = 0;
                                                    if ( (v239 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v415 >= 4 )
                                                        {
                                                          v414 = __ROL4__(v414, 8);
                                                          *v244 = v414;
                                                        }
                                                        else
                                                        {
                                                          v245 = __ROL4__(v245, 8);
                                                          *v244 = v245;
                                                        }
                                                        ++v244;
                                                        ++v415;
                                                      }
                                                      while ( v415 < v246 );
                                                      v245 = v755;
                                                      v414 = v750;
                                                    }
                                                    v416 = v246 - 4;
                                                    if ( v246 - 4 <= 0 )
                                                    {
                                                      v236 = 0;
                                                      v750 = 0;
                                                      if ( v416 < 0 )
                                                      {
                                                        v245 = v245 >> (-8 * v416) << (-8 * v416);
                                                        v755 = v245;
                                                      }
LABEL_283:
                                                      v247 = v239 >> 3;
                                                      if ( v239 >> 3 )
                                                      {
                                                        LODWORD(v241) = (_DWORD)v760;
                                                        v248 = v244 + 7;
                                                        v249 = dwBytes;
                                                        v250 = v243 + 2;
                                                        do
                                                        {
                                                          v251 = *(v250 - 1) | (*(v250 - 2) << 8);
                                                          v252 = v250[2] << 8;
                                                          v253 = *v250;
                                                          v250 += 8;
                                                          v254 = *(v250 - 7) | ((v253 | (v251 << 8)) << 8);
                                                          v255 = v254 ^ v245;
                                                          v256 = *(v250 - 3) | ((*(v250 - 4) | ((*(v250 - 5) | v252) << 8)) << 8);
                                                          v257 = v255 ^ v256 ^ v236 ^ 0xA1FA10AF;
                                                          v258 = (__ROL4__(v257, 10)
                                                                + 3869 * __ROL4__(v257 + 1510006862, 5)) ^ v255;
                                                          v259 = (42495 * __ROR4__(v258 + 67440413, 9)
                                                                - __ROL4__(v258, 2)) ^ v257;
                                                          v260 = (8114 * (v259 - 3869) - (v259 >> 13)) ^ v258;
                                                          v261 = (1029 * __ROL4__(v260 ^ 0xA5FF, 6) - __ROL4__(v260, 2)) ^ v259;
                                                          v262 = (67440413 - (v261 ^ 0xA5FF1FB2)) ^ v260;
                                                          v263 = (42495 * (v262 ^ 0xF1D)) ^ __ROR4__(v262, 6) ^ v261;
                                                          v264 = (__ROL4__(v263, 2)
                                                                + 8114 * __ROR4__(v263 + 67440413, 15)) ^ v262;
                                                          v265 = (1029 * __ROR4__(v264 + 1510006862, 14)
                                                                - __ROL4__(v264, 8)) ^ v263;
                                                          v266 = __ROR4__(v265, 10) ^ (3869
                                                                                     * __ROR4__(v265 ^ 0xA5FF1FB2, 12)) ^ v264;
                                                          v267 = (v266 >> 10) ^ (42495 * (v266 ^ 0x405)) ^ v265;
                                                          v268 = (1029 * (__ROR4__(~v267, 5) + 8114)) ^ v266;
                                                          v269 = v268 ^ v267 ^ 0xA1FA10AF;
                                                          v270 = (__ROR4__(v269, 16)
                                                                + 3869 * __ROL4__(v269 - 1510006862, 13)) ^ v268;
                                                          v271 = (42495 * __ROR4__(v270 - 67440413, 6)
                                                                - __ROR4__(v270, 4)) ^ v269;
                                                          v272 = (8114 * __ROR4__(67440413 - v271, 8)
                                                                - __ROR4__(v271, 10)) ^ v270;
                                                          v273 = (1029 * (v272 ^ 0x1FB2) + __ROR4__(v272, 11)) ^ v271;
                                                          v274 = v272 ^ (v273 - 3869) ^ 0xA5FF1FB2;
                                                          v275 = (42495 * (v272 ^ (v273 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v274, 7) ^ v273;
                                                          v276 = ((v275 >> 5) + 8114 * (v275 ^ 0xA5FF)) ^ v274;
                                                          v277 = (1029 * (v276 ^ 0xF1D) - __ROR4__(v276, 11)) ^ v275;
                                                          v278 = (__ROL4__(v277, 2)
                                                                + 3869 * __ROR4__(v277 + 1510006862, 9)) ^ v276;
                                                          v279 = (v278 >> 14) ^ (42495 * (v278 ^ 0xF1D)) ^ v277;
                                                          v750 = (unsigned int)v241 ^ v279;
                                                          v241 = (void *)v256;
                                                          v280 = v249 ^ (8114 * __ROL4__(v279 ^ 0x4050F1D, 5)
                                                                       - (v279 >> 2));
                                                          v249 = v254;
                                                          v755 = v280 ^ v278;
                                                          *(v248 - 4) = v280 ^ v278;
                                                          v755 = __ROR4__(v755, 8);
                                                          *v248 = v750;
                                                          v248 += 8;
                                                          v750 = __ROR4__(v750, 8);
                                                          *(v248 - 13) = v755;
                                                          v755 = __ROR4__(v755, 8);
                                                          *(v248 - 9) = v750;
                                                          v750 = __ROR4__(v750, 8);
                                                          *(v248 - 14) = v755;
                                                          v755 = __ROR4__(v755, 8);
                                                          *(v248 - 10) = v750;
                                                          v750 = __ROR4__(v750, 8);
                                                          *(v248 - 15) = v755;
                                                          *(v248 - 11) = v750;
                                                          v245 = __ROR4__(v755, 8);
                                                          v236 = __ROR4__(v750, 8);
                                                          v755 = v245;
                                                          v750 = v236;
                                                          --v247;
                                                        }
                                                        while ( v247 );
                                                        v239 = (unsigned __int64)v761;
                                                        LOBYTE(v241) = 0;
                                                        v242 = (DirectUI *)v766;
                                                        v0 = 0;
                                                      }
                                                      for ( j = 0LL; j < v239; ++j )
                                                        LOBYTE(v241) = *((_BYTE *)v242 + j) ^ (unsigned __int8)v241;
                                                      if ( (unsigned __int8)v241 == *(_QWORD *)((char *)v756 + v239) )
                                                      {
                                                        v282 = v242;
                                                        v842 = v239;
                                                        v795 = v242;
                                                        v242 = 0LL;
                                                        v283 = 0;
                                                      }
                                                      else
                                                      {
                                                        v282 = v795;
                                                        v283 = -1073425151;
                                                      }
                                                      if ( v242 )
                                                      {
                                                        DirectUI::HFree(v242, v241);
                                                        v282 = v795;
                                                      }
                                                      if ( v283 >= 0 )
                                                      {
                                                        v763 = v282;
                                                        v282 = 0LL;
                                                        v795 = 0LL;
                                                        v774 = v842;
                                                        goto LABEL_295;
                                                      }
LABEL_597:
                                                      v237 = -1073741823;
LABEL_295:
                                                      if ( v282 )
                                                      {
                                                        v417 = GetProcessHeap();
                                                        HeapFree(v417, 0, v282);
                                                        v795 = 0LL;
                                                      }
LABEL_297:
                                                      v6 = v237 | 0x10000000;
                                                      if ( v6 >= 0 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        k = v763;
                                                        if ( v774 >= 4 )
                                                        {
                                                          LODWORD(v756) = *(_DWORD *)v763;
                                                          v285 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &k);
                                                          if ( v285 < 0 )
                                                            goto LABEL_328;
                                                          v285 = RtlUIntAdd(0, v284, &dwBytes);
                                                          if ( v285 < 0 )
                                                            goto LABEL_328;
                                                          if ( v774 - (unsigned int)dwBytes >= 4 )
                                                          {
                                                            v287 = *(unsigned int *)k;
                                                            v285 = RtlULongLongAdd((unsigned __int64)k, v286, &k);
                                                            if ( v285 < 0 )
                                                              goto LABEL_328;
                                                            v285 = RtlUIntAdd(dwBytes, v288, &dwBytes);
                                                            if ( v285 < 0 )
                                                              goto LABEL_328;
                                                            if ( v774 - (unsigned int)dwBytes >= (unsigned int)v287 )
                                                            {
                                                              v285 = RtlUIntAdd(dwBytes, v287, &dwBytes);
                                                              if ( v285 < 0 )
                                                                goto LABEL_328;
                                                              v290 = (DirectUI *)k;
                                                              if ( v289 + (unsigned __int64)v774 >= (unsigned __int64)k + v287
                                                                && v774 + v289 - v287 - (unsigned __int64)k < 8 )
                                                              {
                                                                v291 = 0LL;
                                                                v285 = 0;
                                                                v292 = 0;
                                                                if ( !k )
                                                                  goto LABEL_320;
                                                                v285 = RtlULongLongAdd(
                                                                         (unsigned __int64)k,
                                                                         (unsigned int)v287,
                                                                         &v761);
                                                                if ( v285 < 0 )
                                                                  goto LABEL_326;
                                                                v294 = (unsigned __int64)v761;
                                                                if ( v290 < v761 )
                                                                {
                                                                  do
                                                                  {
                                                                    v285 = RtlULongLongAdd(
                                                                             (unsigned __int64)v293,
                                                                             4LL,
                                                                             &v761);
                                                                    if ( v285 < 0 )
                                                                      goto LABEL_326;
                                                                    if ( (unsigned __int64)v761 > v296 )
                                                                      goto LABEL_598;
                                                                    v297 = RtlUIntAdd(4u, *v295, &k);
                                                                    v285 = v297;
                                                                    if ( v297 >= 0 )
                                                                      v299 = (unsigned int)k;
                                                                    v823 = v299;
                                                                    if ( v297 < 0 )
                                                                      goto LABEL_326;
                                                                    v285 = RtlULongLongAdd(v298, v299, &v766);
                                                                    if ( v285 < 0 )
                                                                      goto LABEL_326;
                                                                    v293 = v766;
                                                                    if ( (unsigned __int64)v766 > v294 )
                                                                      goto LABEL_598;
                                                                    ++v292;
                                                                  }
                                                                  while ( (unsigned __int64)v766 < v294 );
                                                                }
                                                                if ( v293 == (void *)v294 )
                                                                {
LABEL_320:
                                                                  if ( (_DWORD)v287 )
                                                                  {
                                                                    v300 = GetProcessHeap();
                                                                    v291 = HeapAlloc(v300, 8u, v287);
                                                                    if ( !v291 )
                                                                    {
                                                                      v285 = -1073741801;
                                                                      goto LABEL_326;
                                                                    }
                                                                    v285 = 0;
                                                                  }
                                                                  if ( v290 )
                                                                    memcpy_0(v291, v290, v287);
                                                                  *((_QWORD *)&v775 + 1) = v291;
                                                                  *(_QWORD *)&v775 = __PAIR64__(v287, v292);
LABEL_326:
                                                                  if ( v285 < 0 || (_DWORD)v756 == (_DWORD)v775 )
                                                                    goto LABEL_328;
                                                                  goto LABEL_600;
                                                                }
LABEL_598:
                                                                v285 = -1073741811;
LABEL_328:
                                                                v6 = v285 | 0x10000000;
                                                                goto LABEL_329;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_600:
                                                        v285 = -1073741762;
                                                        goto LABEL_328;
                                                      }
LABEL_329:
                                                      v301 = v777;
                                                      if ( v777 )
                                                      {
                                                        v302 = GetProcessHeap();
                                                        HeapFree(v302, 0, v301);
                                                      }
                                                      v303 = v810;
                                                      if ( v810 )
                                                      {
                                                        v304 = (void *)*((_QWORD *)v810 + 1);
                                                        if ( v304 )
                                                        {
                                                          v305 = GetProcessHeap();
                                                          HeapFree(v305, 0, v304);
                                                          v303[1] = 0LL;
                                                        }
                                                        v306 = (void *)v303[3];
                                                        if ( v306 )
                                                        {
                                                          v307 = GetProcessHeap();
                                                          HeapFree(v307, 0, v306);
                                                          v303[3] = 0LL;
                                                        }
                                                        v308 = (void *)v303[5];
                                                        if ( v308 )
                                                        {
                                                          v309 = GetProcessHeap();
                                                          HeapFree(v309, 0, v308);
                                                          v303[5] = 0LL;
                                                        }
                                                        v310 = GetProcessHeap();
                                                        HeapFree(v310, 0, v303);
                                                        v810 = 0LL;
                                                      }
                                                      v311 = (void *)pcchLength;
                                                      if ( pcchLength )
                                                      {
                                                        v312 = GetProcessHeap();
                                                        HeapFree(v312, 0, v311);
                                                      }
                                                      v313 = (void *)v748;
                                                      if ( v748 )
                                                      {
                                                        v314 = GetProcessHeap();
                                                        HeapFree(v314, 0, v313);
                                                      }
                                                      v315 = v787;
                                                      if ( v787 )
                                                      {
                                                        v316 = (void *)*((_QWORD *)v787 + 1);
                                                        if ( v316 )
                                                        {
                                                          v317 = GetProcessHeap();
                                                          HeapFree(v317, 0, v316);
                                                          v315[1] = 0LL;
                                                        }
                                                        v318 = (void *)v315[3];
                                                        if ( v318 )
                                                        {
                                                          v319 = GetProcessHeap();
                                                          HeapFree(v319, 0, v318);
                                                          v315[3] = 0LL;
                                                        }
                                                        v320 = (void *)v315[5];
                                                        if ( v320 )
                                                        {
                                                          v321 = GetProcessHeap();
                                                          HeapFree(v321, 0, v320);
                                                          v315[5] = 0LL;
                                                        }
                                                        v322 = GetProcessHeap();
                                                        HeapFree(v322, 0, v315);
                                                      }
                                                      v323 = v763;
                                                      if ( v763 )
                                                      {
                                                        v324 = GetProcessHeap();
                                                        HeapFree(v324, 0, v323);
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( !(_DWORD)v775 )
                                                        goto LABEL_601;
                                                      if ( *((_QWORD *)&v775 + 1) )
                                                      {
                                                        pcchLength = *((_QWORD *)&v775 + 1);
                                                        v6 = RtlULongLongAdd(
                                                               *((unsigned __int64 *)&v775 + 1),
                                                               4LL,
                                                               &pcchLength);
                                                        if ( v6 < 0 )
                                                        {
                                                          v325 = v812;
                                                          v326 = v856;
                                                        }
                                                        else
                                                        {
                                                          v326 = (int *)pcchLength;
                                                          v812 = v325;
                                                          if ( !v325 )
                                                            v326 = 0LL;
                                                          v856 = v326;
                                                        }
                                                        if ( v6 < 0 )
                                                          goto LABEL_434;
                                                        if ( v325 != 4 )
                                                          goto LABEL_604;
                                                        v773 = *v326;
                                                      }
                                                      else
                                                      {
                                                        v6 = -1073741811;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      v6 = v773;
                                                      if ( v773 == -805306333 )
                                                        v6 = -2147024774;
                                                      v773 = v6;
                                                      if ( v6 != -2147024774 && v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( (_DWORD)v775 != 6 )
                                                      {
LABEL_601:
                                                        v6 = -1073425151;
                                                        goto LABEL_434;
                                                      }
                                                      if ( *((_QWORD *)&v775 + 1) )
                                                      {
                                                        v327 = (void *)*((_QWORD *)&v775 + 1);
                                                        k = (void *)*((_QWORD *)&v775 + 1);
                                                        do
                                                        {
                                                          v6 = RtlULongLongAdd((unsigned __int64)v327, 4LL, &k);
                                                          if ( v6 < 0 )
                                                            goto LABEL_606;
                                                          v6 = RtlULongLongAdd((unsigned __int64)k, v328, &k);
                                                          if ( v6 < 0 )
                                                            goto LABEL_606;
                                                          v327 = k;
                                                        }
                                                        while ( v329 == -1 );
                                                        v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                                        if ( v6 < 0 )
                                                        {
LABEL_606:
                                                          v330 = v815;
                                                          v331 = v866;
                                                          goto LABEL_378;
                                                        }
                                                        v331 = k;
                                                        v815 = v330;
                                                        if ( !v330 )
                                                          v331 = 0LL;
                                                        v866 = v331;
LABEL_378:
                                                        if ( v6 < 0 )
                                                          goto LABEL_434;
                                                        if ( v330 != 8 )
                                                          goto LABEL_604;
                                                        v847 = *v331;
                                                      }
                                                      else
                                                      {
                                                        v6 = -1073741811;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( *((_QWORD *)&v775 + 1) )
                                                      {
                                                        v332 = (void *)*((_QWORD *)&v775 + 1);
                                                        k = (void *)*((_QWORD *)&v775 + 1);
                                                        do
                                                        {
                                                          v6 = RtlULongLongAdd((unsigned __int64)v332, 4LL, &k);
                                                          if ( v6 < 0 )
                                                            goto LABEL_608;
                                                          v6 = RtlULongLongAdd((unsigned __int64)k, v333, &k);
                                                          if ( v6 < 0 )
                                                            goto LABEL_608;
                                                          v332 = k;
                                                        }
                                                        while ( (unsigned int)(v334 + 1) < 2 );
                                                        v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                                        if ( v6 < 0 )
                                                        {
LABEL_608:
                                                          v335 = v831;
                                                          v336 = v858;
                                                          goto LABEL_391;
                                                        }
                                                        v336 = k;
                                                        v831 = v335;
                                                        if ( !v335 )
                                                          v336 = 0LL;
                                                        v858 = v336;
LABEL_391:
                                                        if ( v6 < 0 )
                                                          goto LABEL_434;
                                                        if ( v335 != 4 )
                                                          goto LABEL_604;
                                                        v821 = *v336;
                                                      }
                                                      else
                                                      {
                                                        v6 = -1073741811;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( !*((_QWORD *)&v775 + 1) )
                                                      {
                                                        v6 = -1073741811;
                                                        goto LABEL_434;
                                                      }
                                                      v337 = (void *)*((_QWORD *)&v775 + 1);
                                                      k = (void *)*((_QWORD *)&v775 + 1);
                                                      while ( 1 )
                                                      {
                                                        v6 = RtlULongLongAdd((unsigned __int64)v337, 4LL, &k);
                                                        if ( v6 < 0 )
                                                          break;
                                                        v6 = RtlULongLongAdd((unsigned __int64)k, v338, &k);
                                                        if ( v6 < 0 )
                                                          break;
                                                        v337 = k;
                                                        if ( (unsigned int)(v339 + 1) >= 3 )
                                                        {
                                                          v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                                          if ( v6 >= 0 )
                                                          {
                                                            v341 = k;
                                                            v817 = v340;
                                                            if ( !v340 )
                                                              v341 = 0LL;
                                                            v874 = v341;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      v342 = (unsigned int *)*((_QWORD *)&v775 + 1);
                                                      k = (void *)*((_QWORD *)&v775 + 1);
                                                      do
                                                      {
                                                        v343 = *v342;
                                                        v6 = RtlULongLongAdd((unsigned __int64)v342, 4LL, &k);
                                                        if ( v6 < 0 )
                                                          goto LABEL_611;
                                                        v6 = RtlULongLongAdd((unsigned __int64)k, v343, &k);
                                                        if ( v6 < 0 )
                                                          goto LABEL_611;
                                                        v342 = (unsigned int *)k;
                                                      }
                                                      while ( (unsigned int)(v344 + 1) < 4 );
                                                      v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                                      if ( v6 < 0 )
                                                      {
LABEL_611:
                                                        v345 = v825;
                                                        v346 = v860;
                                                        goto LABEL_413;
                                                      }
                                                      v346 = (unsigned int *)k;
                                                      v825 = v345;
                                                      if ( !v345 )
                                                        v346 = 0LL;
                                                      v860 = v346;
LABEL_413:
                                                      if ( v6 < 0 )
                                                      {
                                                        v347 = v819;
                                                      }
                                                      else
                                                      {
                                                        if ( v345 != 4 )
                                                          goto LABEL_604;
                                                        v347 = *v346;
                                                        v819 = *v346;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      v348 = (unsigned int *)*((_QWORD *)&v775 + 1);
                                                      k = (void *)*((_QWORD *)&v775 + 1);
                                                      do
                                                      {
                                                        v349 = *v348;
                                                        v6 = RtlULongLongAdd((unsigned __int64)v348, 4LL, &k);
                                                        if ( v6 < 0 )
                                                          goto LABEL_613;
                                                        v6 = RtlULongLongAdd((unsigned __int64)k, v349, &k);
                                                        if ( v6 < 0 )
                                                          goto LABEL_613;
                                                        v348 = (unsigned int *)k;
                                                      }
                                                      while ( (unsigned int)(v352 + 1) < 5 );
                                                      v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                                      if ( v6 < 0 )
                                                      {
LABEL_613:
                                                        v353 = v829;
                                                        v354 = v868;
                                                        goto LABEL_425;
                                                      }
                                                      v354 = k;
                                                      v829 = v353;
                                                      if ( !v353 )
                                                        v354 = 0LL;
                                                      v868 = v354;
LABEL_425:
                                                      if ( v6 < 0 )
                                                      {
                                                        v355 = v809;
LABEL_428:
                                                        if ( v6 >= 0 )
                                                        {
                                                          if ( v844 == v847 )
                                                          {
                                                            v778 = v821;
                                                            v804 = v347;
                                                            v782 = v355;
                                                            if ( v347 > 4 || v350 > 4 )
                                                            {
                                                              v6 = -2147024774;
                                                            }
                                                            else
                                                            {
                                                              memcpy_0(v834, v351, v350);
                                                              if ( v773 )
                                                                v6 = v773;
                                                            }
                                                            goto LABEL_434;
                                                          }
                                                          goto LABEL_601;
                                                        }
LABEL_434:
                                                        v2 = v746;
                                                        v3 = v745;
                                                        goto LABEL_435;
                                                      }
                                                      if ( v353 == 4 )
                                                      {
                                                        v355 = *v354;
                                                        v809 = *v354;
                                                        goto LABEL_428;
                                                      }
LABEL_604:
                                                      v6 = -1073741789;
                                                      goto LABEL_434;
                                                    }
                                                    v236 = v414 >> (8 * (4 - v416)) << (8 * (4 - v416));
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v760) = -1;
                                                    LODWORD(dwBytes) = 0;
                                                  }
                                                  v750 = v236;
                                                  goto LABEL_283;
                                                }
                                                v227 = 0;
                                                if ( v748 == -4LL )
                                                {
                                                  *(_DWORD *)v226 = 0;
                                                  v226[1] = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v226 = v215;
                                                  v228 = GetProcessHeap();
                                                  v229 = HeapAlloc(v228, 8u, (unsigned int)v215);
                                                  if ( !v229 )
                                                    goto LABEL_560;
                                                  v226[1] = v229;
                                                  memcpy_0(v229, (const void *)(v748 + 4), (unsigned int)v215);
                                                }
                                                v230 = v766;
                                                if ( v766 )
                                                {
                                                  *((_DWORD *)v226 + 4) = v218;
                                                  v231 = GetProcessHeap();
                                                  v232 = HeapAlloc(v231, 8u, v218);
                                                  if ( !v232 )
                                                    goto LABEL_560;
                                                  v226[3] = v232;
                                                  v227 = 0;
                                                  memcpy_0(v232, v230, v218);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v226 + 4) = 0;
                                                  v226[3] = 0LL;
                                                }
                                                v233 = v756;
                                                if ( !v756 )
                                                {
                                                  *((_DWORD *)v226 + 8) = 0;
                                                  v226[5] = 0LL;
                                                  goto LABEL_270;
                                                }
                                                *((_DWORD *)v226 + 8) = v223;
                                                v234 = GetProcessHeap();
                                                v235 = HeapAlloc(v234, 8u, v223);
                                                if ( v235 )
                                                {
                                                  v226[5] = v235;
                                                  v227 = 0;
                                                  memcpy_0(v235, v233, v223);
LABEL_270:
                                                  v214 = v226;
                                                  v226 = 0LL;
                                                  goto LABEL_271;
                                                }
LABEL_560:
                                                v227 = -1073741801;
LABEL_271:
                                                if ( v226 )
                                                {
                                                  v397 = (void *)v226[1];
                                                  if ( v397 )
                                                  {
                                                    v398 = GetProcessHeap();
                                                    HeapFree(v398, 0, v397);
                                                    v226[1] = 0LL;
                                                  }
                                                  v399 = (void *)v226[3];
                                                  if ( v399 )
                                                  {
                                                    v400 = GetProcessHeap();
                                                    HeapFree(v400, 0, v399);
                                                    v226[3] = 0LL;
                                                  }
                                                  v401 = (void *)v226[5];
                                                  if ( v401 )
                                                  {
                                                    v402 = GetProcessHeap();
                                                    HeapFree(v402, 0, v401);
                                                    v226[5] = 0LL;
                                                  }
                                                  v403 = GetProcessHeap();
                                                  HeapFree(v403, 0, v226);
                                                }
                                                goto LABEL_272;
                                              }
LABEL_558:
                                              v227 = -1073741762;
                                              goto LABEL_275;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v227 = -1073741675;
                            goto LABEL_275;
                          }
                          goto LABEL_483;
                        }
                      }
                      goto LABEL_114;
                    }
                    v87 = (int *)*((_QWORD *)&v749 + 1);
                    v748 = *((_QWORD *)&v749 + 1);
                    if ( (_DWORD)v749 )
                    {
                      while ( 1 )
                      {
                        v88 = RtlUIntAdd(v63, *v87, &k);
                        v6 = v88;
                        if ( v88 >= 0 )
                          v90 = (unsigned int)k;
                        v789 = v90;
                        if ( v88 < 0 )
                          break;
                        v6 = RtlULongLongAdd(v89, v90, &v748);
                        if ( v6 < 0 )
                          break;
                        v87 = (int *)v748;
                        if ( v91 + 1 >= (unsigned int)v749 )
                          goto LABEL_111;
                      }
LABEL_114:
                      if ( v6 >= 0 )
                        goto LABEL_115;
LABEL_483:
                      v3 = v745;
                      goto LABEL_484;
                    }
LABEL_111:
                    v6 = RtlULongLongAdd((unsigned __int64)v87, v63, &v762);
                    if ( v6 < 0 )
                      goto LABEL_114;
                    if ( (unsigned __int64)(v92 + 2) <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                    {
                      v93 = v762;
                      *v92 = v63;
                      *v93 = v798;
                      LODWORD(v749) = v749 + 1;
                      goto LABEL_114;
                    }
LABEL_500:
                    v6 = -1073741789;
                    goto LABEL_483;
                  }
                }
              }
            }
            else
            {
              v6 = -1073741811;
            }
            if ( v6 < 0 )
              goto LABEL_483;
            goto LABEL_103;
          }
          v71 = 2 * v748;
          if ( L"Personalization-Enabled" )
          {
            if ( v71 )
              goto LABEL_80;
          }
          else if ( !v71 )
          {
LABEL_80:
            if ( *((_QWORD *)&v749 + 1) )
            {
              v72 = 0;
              v73 = (int *)*((_QWORD *)&v749 + 1);
              v748 = *((_QWORD *)&v749 + 1);
              if ( (_DWORD)v749 )
              {
                while ( 1 )
                {
                  v74 = RtlUIntAdd(v63, *v73, &k);
                  v6 = v74;
                  if ( v74 >= 0 )
                    v76 = (unsigned int)k;
                  v792 = v76;
                  if ( v74 < 0 )
                    break;
                  v6 = RtlULongLongAdd(v75, v76, &v748);
                  if ( v6 < 0 )
                    break;
                  v73 = (int *)v748;
                  if ( ++v72 >= (unsigned int)v749 )
                    goto LABEL_87;
                }
              }
              else
              {
LABEL_87:
                v6 = RtlULongLongAdd((unsigned __int64)v73, v63, &v762);
                if ( v6 >= 0 )
                {
                  if ( (unsigned __int64)v77 + v78 + 4 > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                  {
                    v6 = -1073741789;
                  }
                  else
                  {
                    v79 = v762;
                    *v77 = v78;
                    memcpy_0(v79, L"Personalization-Enabled", (unsigned int)v78);
                    LODWORD(v749) = v749 + 1;
                  }
                }
              }
            }
            else
            {
              v368 = RtlUIntAdd(v63, v71, &k);
              v369 = v792;
              v6 = v368;
              if ( v368 >= 0 )
                v369 = (int)k;
              v792 = v369;
              if ( v368 >= 0 )
              {
                v6 = RtlUIntAdd(DWORD1(v749), v369, (_DWORD *)&v749 + 1);
                if ( v6 >= 0 )
                {
                  LODWORD(v749) = v749 + 1;
                  v6 = 0;
                }
              }
            }
            goto LABEL_90;
          }
          v6 = -1073741811;
          goto LABEL_90;
        }
        v55 = (int *)*((_QWORD *)&v749 + 1);
        v748 = *((_QWORD *)&v749 + 1);
        if ( (_DWORD)v749 )
        {
          while ( 1 )
          {
            v56 = RtlUIntAdd(4u, *v55, &k);
            v6 = v56;
            if ( v56 >= 0 )
              v59 = (unsigned int)k;
            v791 = v59;
            if ( v56 < 0 )
              break;
            v6 = RtlULongLongAdd(v58, v59, &v748);
            if ( v6 < 0 )
              goto LABEL_62;
            v55 = (int *)v748;
            if ( v60 + 1 >= (unsigned int)v749 )
              goto LABEL_59;
          }
          v63 = v57;
          goto LABEL_63;
        }
LABEL_59:
        v6 = RtlULongLongAdd((unsigned __int64)v55, 4LL, &v762);
        if ( v6 < 0 )
        {
          v63 = v44;
          goto LABEL_63;
        }
        if ( (unsigned __int64)v61 + v12 + 4 <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
        {
          v62 = v762;
          *v61 = v12;
          memcpy_0(v62, v11, v12);
          LODWORD(v749) = v749 + 1;
LABEL_62:
          v63 = 4LL;
          goto LABEL_63;
        }
        goto LABEL_459;
      }
LABEL_460:
      v3 = v11;
LABEL_484:
      v2 = v7;
      goto LABEL_435;
    }
LABEL_47:
    v6 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v762);
    if ( v6 < 0 )
      goto LABEL_50;
    if ( (unsigned __int64)v53 + v8 + 4 <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
    {
      v54 = v762;
      *v53 = v8;
      memcpy_0(v54, v7, v8);
      LODWORD(v749) = v749 + 1;
      goto LABEL_50;
    }
LABEL_459:
    v6 = -1073741789;
    goto LABEL_460;
  }
LABEL_435:
  v356 = (void *)*((_QWORD *)&v749 + 1);
  *(_QWORD *)&v749 = 0LL;
  if ( *((_QWORD *)&v749 + 1) )
  {
    v357 = GetProcessHeap();
    HeapFree(v357, 0, v356);
    *((_QWORD *)&v749 + 1) = 0LL;
  }
  v358 = (void *)*((_QWORD *)&v775 + 1);
  *(_QWORD *)&v775 = 0LL;
  if ( *((_QWORD *)&v775 + 1) )
  {
    v359 = GetProcessHeap();
    HeapFree(v359, 0, v358);
    *((_QWORD *)&v775 + 1) = 0LL;
  }
  if ( v2 )
  {
    v360 = GetProcessHeap();
    HeapFree(v360, 0, v2);
  }
  if ( v3 )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v3);
  }
  if ( v6 >= 0 )
  {
    if ( !v782 )
    {
LABEL_445:
      v362 = v778;
      v871 = v804;
      v822 = (int *)v834;
      v780 = 0LL;
      goto LABEL_446;
    }
    v759 = 0uLL;
    v418 = 0LL;
    v419 = 0LL;
    v797 = 0uLL;
    v784 = 0;
    v849 = &unk_180708820;
    v835 = 160LL;
    v420 = GetProcessHeap();
    v421 = HeapAlloc(v420, 8u, 0xA0uLL);
    v422 = v421;
    if ( !v421 )
    {
LABEL_1008:
      v737 = (void *)*((_QWORD *)&v759 + 1);
      *(_QWORD *)&v759 = 0LL;
      if ( *((_QWORD *)&v759 + 1) )
      {
        v738 = GetProcessHeap();
        HeapFree(v738, 0, v737);
        *((_QWORD *)&v759 + 1) = 0LL;
      }
      v739 = (void *)*((_QWORD *)&v797 + 1);
      *(_QWORD *)&v797 = 0LL;
      if ( *((_QWORD *)&v797 + 1) )
      {
        v740 = GetProcessHeap();
        HeapFree(v740, 0, v739);
        *((_QWORD *)&v797 + 1) = 0LL;
      }
      if ( v418 )
      {
        v741 = GetProcessHeap();
        HeapFree(v741, 0, v418);
      }
      if ( v419 )
      {
        v742 = GetProcessHeap();
        HeapFree(v742, 0, v419);
      }
      goto LABEL_445;
    }
    memcpy_0(v421, v849, v835);
    v423 = (unsigned int)v835;
    v418 = v422;
    v745 = v422;
    v843 = 8LL;
    v846 = &unk_180708960;
    v424 = GetProcessHeap();
    v425 = HeapAlloc(v424, 8u, 8uLL);
    v426 = v425;
    if ( !v425 )
    {
      v419 = 0LL;
      goto LABEL_1008;
    }
    memcpy_0(v425, v846, v843);
    v427 = v843;
    v746 = v426;
    v853 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &k) < 0 )
      goto LABEL_667;
    v783 = (int)k;
    if ( (int)RtlUIntAdd(0, (int)k, &dwBytes) < 0 )
      goto LABEL_667;
    if ( (int)RtlUIntAdd(v428, v423, &k) < 0 )
      goto LABEL_667;
    v783 = (int)k;
    v429 = RtlUIntAdd(dwBytes, (int)k, &dwBytes);
    if ( (v431 | v429) < 0 )
      goto LABEL_667;
    if ( (int)RtlUIntAdd(v430, v427, &k) < 0 )
      goto LABEL_667;
    v783 = (int)k;
    v432 = RtlUIntAdd(dwBytes, (int)k, &dwBytes);
    if ( (v434 | v432) < 0 )
      goto LABEL_667;
    if ( (int)RtlUIntAdd(v433, v433 + 4, &k) < 0 )
      goto LABEL_667;
    v783 = (int)k;
    v435 = RtlUIntAdd(dwBytes, (int)k, &dwBytes);
    if ( (v436 | v435) < 0 )
      goto LABEL_667;
    DWORD1(v759) = dwBytes;
    v437 = dwBytes;
    v438 = GetProcessHeap();
    v439 = HeapAlloc(v438, 8u, v437);
    if ( !v439 )
      goto LABEL_667;
    *((_QWORD *)&v759 + 1) = v439;
    LODWORD(v759) = 0;
    v440 = 4LL;
    v806 = 4;
    if ( &v806 )
    {
      v441 = RtlULongLongAdd((unsigned __int64)v439, 4LL, &v762);
      if ( v441 < 0 || v442 + 2 > (_DWORD *)((char *)v442 + DWORD1(v759)) )
        goto LABEL_667;
      v443 = v762;
      *v442 = v440;
      *v443 = v806;
      LODWORD(v759) = v759 + 1;
    }
    else
    {
      v441 = -1073741811;
    }
    if ( v441 < 0 )
      goto LABEL_667;
    if ( (_DWORD)v423 )
    {
      if ( !*((_QWORD *)&v759 + 1) )
      {
        if ( (int)RtlUIntAdd(v440, v423, &k) < 0 )
          goto LABEL_667;
        v827 = (int)k;
        if ( (int)RtlUIntAdd(DWORD1(v759), (int)k, (_DWORD *)&v759 + 1) < 0 )
          goto LABEL_667;
        LODWORD(v759) = v759 + 1;
        goto LABEL_647;
      }
      v444 = (int *)*((_QWORD *)&v759 + 1);
      v763 = (LPVOID)*((_QWORD *)&v759 + 1);
      if ( (_DWORD)v759 )
      {
        while ( (int)RtlUIntAdd(v440, *v444, &k) >= 0 )
        {
          v827 = (int)k;
          if ( (int)RtlULongLongAdd(v445, (unsigned int)k, &v763) < 0 )
            break;
          v444 = (int *)v763;
          if ( v446 + 1 >= (unsigned int)v759 )
            goto LABEL_642;
        }
        goto LABEL_667;
      }
LABEL_642:
      v447 = RtlULongLongAdd((unsigned __int64)v444, v440, &v762);
      if ( v447 < 0 || (unsigned __int64)v448 + v423 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
        goto LABEL_667;
      v449 = v762;
      *v448 = v423;
      memcpy_0(v449, v422, v423);
      LODWORD(v759) = v759 + 1;
      v440 = 4LL;
    }
    else
    {
      v447 = -1073741811;
    }
    if ( v447 < 0 )
      goto LABEL_667;
LABEL_647:
    if ( v427 )
    {
      if ( !*((_QWORD *)&v759 + 1) )
      {
        if ( (int)RtlUIntAdd(v440, v427, &k) < 0 )
          goto LABEL_667;
        v814 = (int)k;
        if ( (int)RtlUIntAdd(DWORD1(v759), (int)k, (_DWORD *)&v759 + 1) < 0 )
          goto LABEL_667;
        LODWORD(v759) = v759 + 1;
LABEL_662:
        v837 = v853;
        if ( !&v837 )
        {
          v460 = -1073741811;
LABEL_676:
          if ( v460 >= 0 )
            goto LABEL_677;
          goto LABEL_667;
        }
        if ( !*((_QWORD *)&v759 + 1) )
        {
          if ( (int)RtlUIntAdd(v450, 8, &k) >= 0 )
          {
            v816 = (int)k;
            if ( (int)RtlUIntAdd(DWORD1(v759), (int)k, (_DWORD *)&v759 + 1) >= 0 )
            {
              LODWORD(v759) = v759 + 1;
LABEL_677:
              if ( (int)RtlUIntAdd(v450, v450, &k) >= 0 )
              {
                v820 = (int)k;
                LODWORD(v756) = (_DWORD)k;
                if ( (int)RtlUIntAdd(v463, 8, &k) >= 0 )
                {
                  v820 = (int)k;
                  if ( (int)RtlUIntAdd(v464, (int)k, &v756) >= 0 )
                  {
                    v465 = 0LL;
                    v811 = 0LL;
                    v777 = 0LL;
                    v466 = 0;
                    v763 = 0LL;
                    v467 = 0;
                    LODWORD(k) = 0;
                    v780 = 0LL;
                    v765 = 0;
                    v787 = 0LL;
                    pcchLength = 0LL;
                    v772 = 0;
                    v841 = __rdtsc();
                    v770 = 8;
                    v468 = RtlUIntAdd(8u, SDWORD1(v759), &v770);
                    if ( v468 >= 0 )
                    {
                      v469 = (v770 + 7) & 0xFFFFFFF8;
                      if ( v469 >= v770 )
                      {
                        v770 = (v770 + 7) & 0xFFFFFFF8;
                        v470 = v469;
                        v471 = GetProcessHeap();
                        v472 = (char *)HeapAlloc(v471, 8u, v470);
                        v473 = v472;
                        if ( v472 )
                        {
                          v748 = (size_t)v472;
                          *(_DWORD *)v472 = v759;
                          v468 = RtlULongLongAdd((unsigned __int64)v472, 4LL, &v748);
                          if ( v468 >= 0 )
                          {
                            v475 = v748;
                            *(_DWORD *)v748 = DWORD1(v759);
                            v468 = RtlULongLongAdd(v475, v474, &v748);
                            if ( v468 >= 0 )
                            {
                              *(_QWORD *)&v473[v770 - 8] = v841;
                              memcpy_0((void *)v748, *((const void **)&v759 + 1), DWORD1(v759));
                              v466 = v770;
                              v777 = v473;
                              v473 = 0LL;
                            }
                          }
                          if ( v473 )
                          {
                            v476 = GetProcessHeap();
                            HeapFree(v476, 0, v473);
                          }
                          v465 = (unsigned __int8 *)v777;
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
                      goto LABEL_963;
                    v857 = 0LL;
                    v478 = 0LL;
                    v859 = 0LL;
                    v861 = 0LL;
                    v863 = 0LL;
                    v818 = 0LL;
                    v855 = 0LL;
                    if ( v465 )
                    {
                      v480 = v466;
                      v766 = (void *)v466;
                      if ( v466
                        && (v481 = DirectUI::HAlloc((DirectUI *)(v466 + 8LL)), v748 = (size_t)v481, (v482 = v481) != 0LL) )
                      {
                        v483 = 0;
                        v484 = 0LL;
                        LOBYTE(v747) = 0;
                        if ( v480 )
                        {
                          do
                            v483 ^= v465[v484++];
                          while ( v484 < v480 );
                          LOBYTE(v747) = v483;
                        }
                        v485 = -1;
                        LODWORD(v760) = 0;
                        v486 = v465;
                        v752 = -1;
                        LODWORD(dwBytes) = 0;
                        v487 = 0;
                        v488 = v481;
                        v757 = 0;
                        v489 = v480 & 7;
                        if ( (v480 & 7) != 0 )
                        {
                          LODWORD(v760) = 0;
                          LODWORD(dwBytes) = 0;
                          v490 = 0;
                          v491 = 56;
                          do
                          {
                            v492 = *v486;
                            if ( v487 >= 4 )
                            {
                              v493 = dwBytes;
                              v490 |= v492 << v491;
                            }
                            else
                            {
                              v493 = (v492 << (v491 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v493;
                            }
                            ++v486;
                            ++v487;
                            v491 -= 8;
                          }
                          while ( v487 < v489 );
                          LODWORD(v760) = v490;
                          v494 = v490 ^ 0x90DDC3B0;
                          v487 = v493 ^ 0xE0E72D5C;
                          v752 = v494;
                          v757 = v493 ^ 0xE0E72D5C;
                          v495 = 0;
                          if ( (v480 & 7) != 0 )
                          {
                            do
                            {
                              if ( v495 >= 4 )
                              {
                                v494 = __ROL4__(v494, 8);
                                *v488 = v494;
                              }
                              else
                              {
                                v487 = __ROL4__(v487, 8);
                                *v488 = v487;
                              }
                              ++v488;
                              ++v495;
                            }
                            while ( v495 < v489 );
                            v487 = v757;
                            v494 = v752;
                          }
                          v496 = v489 - 4;
                          if ( v489 - 4 <= 0 )
                          {
                            v752 = 0;
                            v485 = 0;
                            if ( v496 < 0 )
                            {
                              v487 = (unsigned int)v487 >> (-8 * v496) << (-8 * v496);
                              v757 = v487;
                            }
                          }
                          else
                          {
                            v485 = v494 >> (8 * (4 - v496)) << (8 * (4 - v496));
                            v752 = v485;
                          }
                        }
                        v497 = v480 >> 3;
                        if ( v480 >> 3 )
                        {
                          v498 = (int)v760;
                          v499 = v488 + 7;
                          v500 = dwBytes;
                          v501 = v486 + 2;
                          v502 = v497;
                          do
                          {
                            v503 = v501[1] | ((*v501 | ((*(v501 - 1) | (*(v501 - 2) << 8)) << 8)) << 8);
                            v504 = v501[5];
                            v505 = (v501[4] | ((v501[3] | (v501[2] << 8)) << 8)) << 8;
                            v501 += 8;
                            v506 = v504 | v505;
                            v507 = v506 ^ v485;
                            v508 = v503 ^ (__ROR4__(v507, 5) + 18333 * __ROL4__(-1972736996 - v507, 11)) ^ v487;
                            v509 = (47098 * (v508 ^ 0x479D)) ^ __ROR4__(v508, 1) ^ v507;
                            v510 = __ROR4__(v509, 1) ^ (27676 * __ROL4__(v509 ^ 0x8A6A, 2)) ^ v508;
                            v511 = (35434 * __ROL4__(v510 ^ 0xB7FA479D, 5) - (v510 >> 8)) ^ v509;
                            v512 = (v511 >> 1) ^ (18333 * (v511 ^ 0x8A6A)) ^ v510;
                            v513 = (v512 >> 2) ^ (47098 * __ROL4__(v512 - 18333, 5)) ^ v511;
                            v514 = (__ROL4__(v513, 14) + 27676 * __ROL4__(v513 ^ 0xB7FA, 1)) ^ v512;
                            v515 = v513 ^ (v514 - 35434) ^ 0xB7FA479D;
                            v516 = (47098 * (__ROR4__(v515, 8) - 18333)) ^ v514;
                            v517 = v516 ^ v515 ^ 0x3D902B81;
                            v518 = __ROR4__(v517, 9) ^ (27676 * __ROR4__(-1208334435 - v517, 4)) ^ v516;
                            v519 = ((v518 >> 13) + 35434 * __ROL4__(v518 ^ 0x479D, 6)) ^ v517;
                            v520 = (v519 >> 15) ^ (18333 * __ROL4__(v519 - 27676, 3)) ^ (v519 + 1972718663) ^ v518;
                            v521 = (47098 * (v520 - 27676) - (v520 >> 13)) ^ v519;
                            v522 = __ROR4__(v521, 11) ^ (27676 * __ROR4__(-1208334435 - v521, 9)) ^ v520;
                            v523 = (v522 + 1208299001) ^ v521;
                            v524 = (18333 * (v523 ^ 0xB7FA) - __ROR4__(v523, 7)) ^ v522;
                            v525 = (47098 * __ROL4__(v524 ^ 0x8A6A, 4) - __ROR4__(v524, 16)) ^ v523;
                            v526 = (__ROR4__(v525, 4) + 27676 * __ROR4__(-1208334435 - v525, 10)) ^ v524;
                            v527 = __ROR4__(v526, 9) ^ (35434 * __ROR4__(v526 + 1208334435, 4)) ^ v525;
                            v528 = (18333 * __ROL4__(v527 ^ 0x8A6A6C1C, 8) - __ROL4__(v527, 2)) ^ v526;
                            v529 = (47098 * __ROR4__(-1972736996 - v528, 11) - __ROR4__(v528, 12)) ^ v527;
                            v530 = (v529 >> 8) ^ (27676 * (v529 ^ 0xB7FA)) ^ v528;
                            v757 = v500 ^ v530;
                            v500 = v503;
                            v752 = v498 ^ v530 ^ v529 ^ 0x3D902B81;
                            v498 = v506;
                            *(v499 - 4) = v757;
                            v757 = __ROR4__(v757, 8);
                            *v499 = v752;
                            v499 += 8;
                            v752 = __ROR4__(v752, 8);
                            *(v499 - 13) = v757;
                            v757 = __ROR4__(v757, 8);
                            *(v499 - 9) = v752;
                            v752 = __ROR4__(v752, 8);
                            *(v499 - 14) = v757;
                            v757 = __ROR4__(v757, 8);
                            *(v499 - 10) = v752;
                            v752 = __ROR4__(v752, 8);
                            *(v499 - 15) = v757;
                            *(v499 - 11) = v752;
                            v487 = __ROR4__(v757, 8);
                            v485 = __ROR4__(v752, 8);
                            v757 = v487;
                            v752 = v485;
                            --v502;
                          }
                          while ( v502 );
                          v483 = v747;
                          v0 = 0;
                          v480 = (unsigned __int64)v766;
                          v478 = 0LL;
                          v482 = (char *)v748;
                        }
                        v531 = v480 + 8;
                        *(_QWORD *)&v482[v480] = v483;
                        v818 = v482;
                        v855 = (char *)(v480 + 8);
                        v857 = &qword_180708968;
                        v859 = 8LL;
                        v863 = 160LL;
                        v861 = xmmword_1807088C0;
                        v532 = GetProcessHeap();
                        v533 = HeapAlloc(v532, 8u, 0x30uLL);
                        v534 = v533;
                        if ( v533 )
                        {
                          *v533 = v531;
                          v535 = GetProcessHeap();
                          v536 = HeapAlloc(v535, 8u, v531);
                          if ( !v536 )
                            goto LABEL_725;
                          *((_QWORD *)v534 + 1) = v536;
                          memcpy_0(v536, v482, v531);
                          v534[4] = 160;
                          v537 = GetProcessHeap();
                          v538 = HeapAlloc(v537, 8u, 0xA0uLL);
                          if ( !v538 )
                            goto LABEL_725;
                          *((_QWORD *)v534 + 3) = v538;
                          *v538 = xmmword_1807088C0[0];
                          v538[1] = xmmword_1807088C0[1];
                          v538[2] = xmmword_1807088C0[2];
                          v538[3] = xmmword_1807088C0[3];
                          v538[4] = xmmword_1807088C0[4];
                          v538[5] = xmmword_1807088C0[5];
                          v538[6] = xmmword_1807088C0[6];
                          v538[7] = xmmword_1807088C0[7];
                          v538[8] = xmmword_1807088C0[8];
                          v538[9] = xmmword_1807088C0[9];
                          v534[8] = 8;
                          v539 = GetProcessHeap();
                          v540 = HeapAlloc(v539, 8u, 8uLL);
                          if ( v540 )
                          {
                            *((_QWORD *)v534 + 5) = v540;
                            v478 = v534;
                            *v540 = qword_180708968;
                            v479 = 0;
                            v534 = 0LL;
                          }
                          else
                          {
LABEL_725:
                            v479 = -1073741801;
                          }
                          if ( v534 )
                          {
                            v541 = (void *)*((_QWORD *)v534 + 1);
                            if ( v541 )
                            {
                              v542 = GetProcessHeap();
                              HeapFree(v542, 0, v541);
                              *((_QWORD *)v534 + 1) = 0LL;
                            }
                            v543 = (void *)*((_QWORD *)v534 + 3);
                            if ( v543 )
                            {
                              v544 = GetProcessHeap();
                              HeapFree(v544, 0, v543);
                              *((_QWORD *)v534 + 3) = 0LL;
                            }
                            v545 = (void *)*((_QWORD *)v534 + 5);
                            if ( v545 )
                            {
                              v546 = GetProcessHeap();
                              HeapFree(v546, 0, v545);
                              *((_QWORD *)v534 + 5) = 0LL;
                            }
                            v547 = GetProcessHeap();
                            HeapFree(v547, 0, v534);
                          }
                        }
                        else
                        {
                          v479 = -1073741801;
                        }
                        if ( v479 >= 0 )
                        {
                          v811 = v478;
                          v478 = 0LL;
                        }
                      }
                      else
                      {
                        v479 = -1073741823;
                      }
                      v548 = v818;
                      if ( v818 )
                      {
                        v549 = GetProcessHeap();
                        HeapFree(v549, 0, v548);
                        v818 = 0LL;
                      }
                      if ( v478 )
                      {
                        v550 = (void *)v478[1];
                        if ( v550 )
                        {
                          v551 = GetProcessHeap();
                          HeapFree(v551, 0, v550);
                          v478[1] = 0LL;
                        }
                        v552 = (void *)v478[3];
                        if ( v552 )
                        {
                          v553 = GetProcessHeap();
                          HeapFree(v553, 0, v552);
                          v478[3] = 0LL;
                        }
                        v554 = (void *)v478[5];
                        if ( v554 )
                        {
                          v555 = GetProcessHeap();
                          HeapFree(v555, 0, v554);
                          v478[5] = 0LL;
                        }
                        v556 = GetProcessHeap();
                        HeapFree(v556, 0, v478);
                      }
                      v467 = (int)k;
                    }
                    else
                    {
                      v479 = -1073741811;
                    }
                    v477 = v479 | 0x10000000;
                    if ( v477 < 0 )
                      goto LABEL_963;
                    v557 = (const void **)v811;
                    LODWORD(dwBytes) = 4;
                    v559 = RtlUIntAdd(4u, *(_DWORD *)v811, &dwBytes);
                    if ( v559 < 0
                      || (v559 = RtlUIntAdd(dwBytes, v558, &dwBytes), v559 < 0)
                      || (v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 4), &dwBytes), v559 < 0)
                      || (v559 = RtlUIntAdd(dwBytes, 4, &dwBytes), v559 < 0) )
                    {
                      v560 = v785;
                    }
                    else
                    {
                      v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 8), &dwBytes);
                      v560 = v785;
                      if ( v559 >= 0 )
                        v560 = dwBytes;
                      v785 = v560;
                    }
                    if ( v559 >= 0 )
                    {
                      v561 = v560;
                      v562 = GetProcessHeap();
                      v563 = HeapAlloc(v562, 8u, v561);
                      v564 = v563;
                      if ( v563 )
                      {
                        k = v563;
                        *v563 = *(_DWORD *)v557;
                        v559 = RtlULongLongAdd((unsigned __int64)v563, 4LL, &k);
                        if ( v559 >= 0 )
                        {
                          memcpy_0(k, v557[1], *(unsigned int *)v557);
                          v559 = RtlULongLongAdd((unsigned __int64)k, *(unsigned int *)v557, &k);
                          if ( v559 >= 0 )
                          {
                            v565 = k;
                            *(_DWORD *)k = *((_DWORD *)v557 + 4);
                            v559 = RtlULongLongAdd((unsigned __int64)v565, 4LL, &k);
                            if ( v559 >= 0 )
                            {
                              memcpy_0(k, v557[3], *((unsigned int *)v557 + 4));
                              v559 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v557 + 4), &k);
                              if ( v559 >= 0 )
                              {
                                v566 = k;
                                *(_DWORD *)k = *((_DWORD *)v557 + 8);
                                v559 = RtlULongLongAdd((unsigned __int64)v566, 4LL, &k);
                                if ( v559 >= 0 )
                                {
                                  memcpy_0(k, v557[5], *((unsigned int *)v557 + 8));
                                  v559 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v557 + 8), &k);
                                  if ( v559 >= 0 )
                                  {
                                    v467 = v785;
                                    v763 = v564;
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
                      goto LABEL_963;
                    v568 = 0;
                    v865 = 0LL;
                    v828 = 0;
                    v826 = 0;
                    v867 = 0LL;
                    v788 = 8;
                    v569 = RtlUIntAdd(8u, (int)v756, &v788);
                    v477 = v569 | 0x10000000;
                    if ( v569 >= 0 )
                    {
                      v571 = (v788 + 7) & 0xFFFFFFF8;
                      if ( v571 >= v788 )
                      {
                        v800 = (v788 + 7) & 0xFFFFFFF8;
                        v572 = RtlUIntAdd(v571, v570, &v800);
                        v573 = v808;
                        v477 = v572;
                        if ( v572 >= 0 )
                          v573 = v800;
                        v808 = v573;
                      }
                      else
                      {
                        v477 = -1073741675;
                      }
                      if ( v477 < 0 )
                        goto LABEL_963;
                      if ( !*((_QWORD *)&v759 + 1) || (unsigned int)v759 <= 1 )
                        goto LABEL_805;
                      v574 = (unsigned int *)*((_QWORD *)&v759 + 1);
                      k = (void *)*((_QWORD *)&v759 + 1);
                      while ( 1 )
                      {
                        v575 = *v574;
                        v477 = RtlULongLongAdd((unsigned __int64)v574, 4LL, &k);
                        if ( v477 < 0 )
                          break;
                        v477 = RtlULongLongAdd((unsigned __int64)k, v575, &k);
                        if ( v477 < 0 )
                          break;
                        v574 = (unsigned int *)k;
                        if ( v576 != -1 )
                        {
                          v477 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                          if ( v477 >= 0 )
                          {
                            v578 = k;
                            v826 = v577;
                            if ( !v577 )
                              v578 = 0LL;
                            v865 = v578;
                          }
                          break;
                        }
                      }
                      if ( v477 < 0 )
                        goto LABEL_963;
                      if ( (unsigned int)v759 > 2 )
                      {
                        v579 = (unsigned int *)*((_QWORD *)&v759 + 1);
                        k = (void *)*((_QWORD *)&v759 + 1);
                        while ( 1 )
                        {
                          v580 = *v579;
                          v477 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &k);
                          if ( v477 < 0 )
                            break;
                          v477 = RtlULongLongAdd((unsigned __int64)k, v580, &k);
                          if ( v477 < 0 )
                            break;
                          v579 = (unsigned int *)k;
                          if ( (unsigned int)(v582 + 1) >= 2 )
                          {
                            v477 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                            if ( v477 >= 0 )
                            {
                              v584 = k;
                              v568 = v583;
                              if ( !v583 )
                                v584 = 0LL;
                              v828 = v583;
                              v867 = v584;
                            }
                            break;
                          }
                        }
                        if ( v477 < 0 )
                          goto LABEL_963;
                        LODWORD(dwBytes) = 4;
                        v477 = RtlUIntAdd(4u, v581, &dwBytes);
                        if ( v477 < 0
                          || (v477 = RtlUIntAdd(dwBytes, v585, &dwBytes), v477 < 0)
                          || (v477 = RtlUIntAdd(dwBytes, v586, &dwBytes), v477 < 0)
                          || (v477 = RtlUIntAdd(dwBytes, 4, &dwBytes), v477 < 0) )
                        {
                          v587 = v802;
                        }
                        else
                        {
                          v477 = RtlUIntAdd(dwBytes, v568, &dwBytes);
                          v587 = v802;
                          if ( v477 >= 0 )
                            v587 = dwBytes;
                          v802 = v587;
                        }
                        if ( v477 < 0 )
                          goto LABEL_963;
                        if ( v587 > 0x400000 )
                        {
                          v477 = -2147418113;
LABEL_963:
                          v705 = v777;
                          if ( v777 )
                          {
                            v706 = GetProcessHeap();
                            HeapFree(v706, 0, v705);
                          }
                          v707 = v811;
                          if ( v811 )
                          {
                            v708 = (void *)*((_QWORD *)v811 + 1);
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
                            v811 = 0LL;
                          }
                          v715 = v763;
                          if ( v763 )
                          {
                            v716 = GetProcessHeap();
                            HeapFree(v716, 0, v715);
                          }
                          v717 = v780;
                          if ( v780 )
                          {
                            v718 = GetProcessHeap();
                            HeapFree(v718, 0, v717);
                          }
                          v719 = v787;
                          if ( v787 )
                          {
                            v720 = (void *)*((_QWORD *)v787 + 1);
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
                            if ( (_DWORD)v797 )
                            {
                              v729 = (unsigned int *)*((_QWORD *)&v797 + 1);
                              if ( *((_QWORD *)&v797 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v797 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v797 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v733 = (int *)pcchLength;
                                  v848 = v732;
                                  if ( !v732 )
                                    v733 = 0LL;
                                  v885 = v733;
                                  if ( v732 == v730 )
                                  {
                                    v784 = *v733;
                                    if ( v784 >= 0 && v731 > 1 )
                                    {
                                      for ( k = v729;
                                            (int)RtlULongLongAdd((unsigned __int64)v729, 4LL, &k) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)k, *v729, &k) >= 0;
                                            v729 = (unsigned int *)k )
                                      {
                                        if ( v734 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)k, 4LL, &k) >= 0 )
                                          {
                                            v736 = k;
                                            v845 = v735;
                                            if ( !v735 )
                                              v736 = 0LL;
                                            v886 = v736;
                                            if ( v735 == 8 )
                                              v884 = *v736;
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
                          v418 = v745;
                          v419 = v746;
                          goto LABEL_1008;
                        }
                        v765 = v587;
                      }
                      else
                      {
LABEL_805:
                        v477 = -1073741811;
                      }
                    }
                    if ( v477 < 0 )
                      goto LABEL_963;
                    v588 = v765;
                    v589 = 0;
                    v590 = GetProcessHeap();
                    v591 = (unsigned int *)HeapAlloc(v590, 8u, v588);
                    if ( v591 )
                    {
                      v592 = v591;
                      v780 = v591;
                    }
                    else
                    {
                      v589 = -1073741801;
                      v592 = 0LL;
                    }
                    v477 = v589 | 0x10000000;
                    if ( v477 < 0 )
                      goto LABEL_963;
                    if ( !v763 || !v592 )
                    {
                      v477 = -2147024809;
                      goto LABEL_963;
                    }
                    v876[0] = v763;
                    v878 = v765;
                    v877 = v467;
                    v876[1] = v592;
                    v879 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v593 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v594 = ((__int64 (__fastcall *)(__int64, _QWORD *))v593)(134LL, v876);
                      v595 = v765;
                      v477 = v594 | 0x10000000;
                      if ( v594 >= 0 )
                        v595 = v878;
                      v765 = v595;
                    }
                    else
                    {
                      v596 = GetLastError();
                      v477 = v596;
                      if ( v596 > 0 )
                        v477 = (unsigned __int16)v596 | 0x80070000;
                      if ( v477 >= 0 )
                        v477 = -2147467259;
                      v595 = v765;
                    }
                    if ( v477 == -805306333 )
                    {
                      v477 = -2147024774;
                      goto LABEL_963;
                    }
                    if ( v477 < 0 )
                      goto LABEL_963;
                    v597 = 0LL;
                    if ( v595 < 4 )
                      goto LABEL_852;
                    v598 = *v592;
                    v599 = v592 + 1;
                    if ( v592 + 1 >= v592 )
                    {
                      if ( v595 - 4 < (unsigned int)v598 )
                        goto LABEL_852;
                      v600 = (unsigned int *)((char *)v599 + v598);
                      v766 = (char *)v599 + v598;
                      if ( (unsigned int *)((char *)v599 + v598) >= v599 && (unsigned int)v598 < 0xFFFFFFFC )
                      {
                        if ( v595 - ((_DWORD)v598 + 4) < 4 )
                          goto LABEL_852;
                        v601 = (unsigned int)*v600;
                        v602 = v600 + 1;
                        LODWORD(k) = *v600;
                        if ( v600 + 1 >= v600 )
                        {
                          v603 = v598 + 8;
                          if ( (int)v598 + 8 >= (unsigned int)(v598 + 4) )
                          {
                            if ( v595 - v603 < (unsigned int)v601 )
                              goto LABEL_852;
                            v604 = (_DWORD *)((char *)v602 + v601);
                            v748 = v601;
                            if ( (_DWORD *)((char *)v602 + v601) >= v602 )
                            {
                              v605 = v601 + v603;
                              if ( (unsigned int)v601 + v603 >= v603 )
                              {
                                if ( v595 - v605 < 4 )
                                  goto LABEL_852;
                                v606 = *v604;
                                v756 = v604 + 1;
                                if ( v604 + 1 >= v604 )
                                {
                                  v607 = v605 + 4;
                                  if ( v605 + 4 >= v605 )
                                  {
                                    if ( v595 - v607 < (unsigned int)v606 )
                                      goto LABEL_852;
                                    if ( (unsigned int)v606 + v607 >= v607 )
                                    {
                                      if ( v595 == (_DWORD)v606 + v607
                                        && (unsigned int)(v598 + v606 + v601) + 12LL == v595 )
                                      {
                                        v608 = GetProcessHeap();
                                        v609 = HeapAlloc(v608, 8u, 0x30uLL);
                                        if ( !v609 )
                                        {
                                          v610 = -1073741801;
LABEL_875:
                                          if ( v610 >= 0 )
                                          {
                                            v787 = v597;
                                            v597 = 0LL;
                                          }
                                          if ( v597 )
                                          {
                                            v626 = (void *)v597[1];
                                            if ( v626 )
                                            {
                                              v627 = GetProcessHeap();
                                              HeapFree(v627, 0, v626);
                                              v597[1] = 0LL;
                                            }
                                            v628 = (void *)v597[3];
                                            if ( v628 )
                                            {
                                              v629 = GetProcessHeap();
                                              HeapFree(v629, 0, v628);
                                              v597[3] = 0LL;
                                            }
                                            v630 = (void *)v597[5];
                                            if ( v630 )
                                            {
                                              v631 = GetProcessHeap();
                                              HeapFree(v631, 0, v630);
                                              v597[5] = 0LL;
                                            }
                                            v632 = GetProcessHeap();
                                            HeapFree(v632, 0, v597);
                                          }
LABEL_886:
                                          v477 = v610 | 0x10000000;
                                          if ( v477 < 0 )
                                            goto LABEL_963;
                                          v633 = 0LL;
                                          v796 = 0LL;
                                          v634 = 0;
                                          v839 = 0LL;
                                          LODWORD(k) = 0;
                                          if ( !v787
                                            || (v635 = *((_QWORD *)v787 + 1), (dwBytes = v635) == 0)
                                            || !*(_DWORD *)v787 )
                                          {
                                            v634 = -1073741811;
                                            goto LABEL_928;
                                          }
                                          v636 = *(unsigned int *)v787;
                                          LODWORD(v756) = 0;
                                          if ( !v636 )
                                            goto LABEL_925;
                                          v637 = v636 - 8;
                                          v748 = v637;
                                          v638 = DirectUI::HAlloc((DirectUI *)v637);
                                          v766 = v638;
                                          v640 = (DirectUI *)v638;
                                          if ( !v638 )
                                          {
                                            v633 = (size_t)v796;
                                            goto LABEL_925;
                                          }
                                          v754 = 0;
                                          LOBYTE(v639) = 0;
                                          v641 = (unsigned __int8 *)v635;
                                          LOBYTE(v747) = 0;
                                          v642 = v638;
                                          v643 = v637 & 7;
                                          if ( (v637 & 7) != 0 )
                                          {
                                            v779 = 0;
                                            v751 = -1;
                                            v644 = 0;
                                            LODWORD(v760) = 0;
                                            v645 = 0;
                                            LODWORD(v639) = 56;
                                            do
                                            {
                                              v646 = *v641;
                                              if ( v645 >= 4 )
                                                v644 |= v646 << v639;
                                              else
                                                LODWORD(v633) = (v646 << (v639 - 32)) | v633;
                                              ++v641;
                                              ++v645;
                                              v639 = (unsigned int)(v639 - 8);
                                            }
                                            while ( v645 < v643 );
                                            v779 = v644;
                                            LOBYTE(v639) = 0;
                                            LODWORD(v760) = v633;
                                            v647 = 0;
                                            v648 = v633 ^ 0x9612A092;
                                            v649 = v779 ^ 0xEDC2E29B;
                                            v754 = v648;
                                            v751 = v779 ^ 0xEDC2E29B;
                                            if ( (v637 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v647 >= 4 )
                                                {
                                                  v649 = __ROL4__(v649, 8);
                                                  *v642 = v649;
                                                }
                                                else
                                                {
                                                  v648 = __ROL4__(v648, 8);
                                                  *v642 = v648;
                                                }
                                                ++v642;
                                                ++v647;
                                              }
                                              while ( v647 < v643 );
                                              v648 = v754;
                                              v649 = v751;
                                            }
                                            v650 = v643 - 4;
                                            if ( v643 - 4 <= 0 )
                                            {
                                              LODWORD(v633) = 0;
                                              v751 = 0;
                                              if ( v650 < 0 )
                                              {
                                                v648 = v648 >> (-8 * v650) << (-8 * v650);
                                                v754 = v648;
                                              }
LABEL_911:
                                              v651 = v637 >> 3;
                                              if ( v637 >> 3 )
                                              {
                                                LODWORD(v639) = (_DWORD)v760;
                                                v652 = v642 + 7;
                                                v653 = v779;
                                                v654 = v641 + 2;
                                                v655 = v651;
                                                do
                                                {
                                                  v656 = *(v654 - 1) | (*(v654 - 2) << 8);
                                                  v657 = v654[2] << 8;
                                                  v658 = *v654;
                                                  v654 += 8;
                                                  v659 = *(v654 - 7) | ((v658 | (v656 << 8)) << 8);
                                                  v660 = v659 ^ v648;
                                                  v661 = *(v654 - 3) | ((*(v654 - 4) | ((*(v654 - 5) | v657) << 8)) << 8);
                                                  v662 = v660 ^ v661 ^ v633 ^ 0xA1FA10AF;
                                                  v663 = (__ROL4__(v662, 10) + 3869 * __ROL4__(v662 + 1510006862, 5)) ^ v660;
                                                  v664 = (42495 * __ROR4__(v663 + 67440413, 9) - __ROL4__(v663, 2)) ^ v662;
                                                  v665 = (8114 * (v664 - 3869) - (v664 >> 13)) ^ v663;
                                                  v666 = (1029 * __ROL4__(v665 ^ 0xA5FF, 6) - __ROL4__(v665, 2)) ^ v664;
                                                  v667 = (67440413 - (v666 ^ 0xA5FF1FB2)) ^ v665;
                                                  v668 = (42495 * (v667 ^ 0xF1D)) ^ __ROR4__(v667, 6) ^ v666;
                                                  v669 = (__ROL4__(v668, 2) + 8114 * __ROR4__(v668 + 67440413, 15)) ^ v667;
                                                  v670 = (1029 * __ROR4__(v669 + 1510006862, 14) - __ROL4__(v669, 8)) ^ v668;
                                                  v671 = __ROR4__(v670, 10) ^ (3869 * __ROR4__(v670 ^ 0xA5FF1FB2, 12)) ^ v669;
                                                  v672 = (v671 >> 10) ^ (42495 * (v671 ^ 0x405)) ^ v670;
                                                  v673 = (1029 * (__ROR4__(~v672, 5) + 8114)) ^ v671;
                                                  v674 = v673 ^ v672 ^ 0xA1FA10AF;
                                                  v675 = (__ROR4__(v674, 16) + 3869 * __ROL4__(v674 - 1510006862, 13)) ^ v673;
                                                  v676 = (42495 * __ROR4__(v675 - 67440413, 6) - __ROR4__(v675, 4)) ^ v674;
                                                  v677 = (8114 * __ROR4__(67440413 - v676, 8) - __ROR4__(v676, 10)) ^ v675;
                                                  v678 = (1029 * (v677 ^ 0x1FB2) + __ROR4__(v677, 11)) ^ v676;
                                                  v679 = v677 ^ (v678 - 3869) ^ 0xA5FF1FB2;
                                                  v680 = (42495 * (v677 ^ (v678 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v679, 7) ^ v678;
                                                  v681 = ((v680 >> 5) + 8114 * (v680 ^ 0xA5FF)) ^ v679;
                                                  v682 = (1029 * (v681 ^ 0xF1D) - __ROR4__(v681, 11)) ^ v680;
                                                  v683 = (__ROL4__(v682, 2) + 3869 * __ROR4__(v682 + 1510006862, 9)) ^ v681;
                                                  v684 = (v683 >> 14) ^ (42495 * (v683 ^ 0xF1D)) ^ v682;
                                                  v751 = v653 ^ v684;
                                                  v653 = v661;
                                                  v685 = v639 ^ (8114 * __ROL4__(v684 ^ 0x4050F1D, 5) - (v684 >> 2));
                                                  v639 = v659;
                                                  v754 = v685 ^ v683;
                                                  *(v652 - 4) = v685 ^ v683;
                                                  v754 = __ROR4__(v754, 8);
                                                  *v652 = v751;
                                                  v652 += 8;
                                                  v751 = __ROR4__(v751, 8);
                                                  *(v652 - 13) = v754;
                                                  v754 = __ROR4__(v754, 8);
                                                  *(v652 - 9) = v751;
                                                  v751 = __ROR4__(v751, 8);
                                                  *(v652 - 14) = v754;
                                                  v754 = __ROR4__(v754, 8);
                                                  *(v652 - 10) = v751;
                                                  v751 = __ROR4__(v751, 8);
                                                  *(v652 - 15) = v754;
                                                  *(v652 - 11) = v751;
                                                  v648 = __ROR4__(v754, 8);
                                                  LODWORD(v633) = __ROR4__(v751, 8);
                                                  v754 = v648;
                                                  v751 = v633;
                                                  --v655;
                                                }
                                                while ( v655 );
                                                LOBYTE(v639) = v747;
                                                v0 = 0;
                                                v634 = (int)k;
                                                v640 = (DirectUI *)v766;
                                                v637 = v748;
                                              }
                                              for ( m = 0LL; m < v637; ++m )
                                                LOBYTE(v639) = *((_BYTE *)v640 + m) ^ v639;
                                              if ( (unsigned __int8)v639 == *(_QWORD *)(v637 + dwBytes) )
                                              {
                                                v687 = (int)v756;
                                                v633 = (size_t)v640;
                                                v796 = v640;
                                                v640 = 0LL;
                                                v839 = v637;
                                              }
                                              else
                                              {
                                                v633 = (size_t)v796;
                                                v687 = -1073425151;
                                              }
                                              if ( v640 )
                                              {
                                                DirectUI::HFree(v640, (void *)v639);
                                                v633 = (size_t)v796;
                                              }
                                              if ( v687 >= 0 )
                                              {
                                                pcchLength = v633;
                                                v633 = 0LL;
                                                v796 = 0LL;
                                                v772 = v839;
                                                goto LABEL_926;
                                              }
LABEL_925:
                                              v634 = -1073741823;
LABEL_926:
                                              if ( v633 )
                                              {
                                                v688 = GetProcessHeap();
                                                HeapFree(v688, 0, (LPVOID)v633);
                                                v796 = 0LL;
                                              }
LABEL_928:
                                              v477 = v634 | 0x10000000;
                                              if ( v477 < 0 )
                                                goto LABEL_963;
                                              v748 = pcchLength;
                                              LODWORD(dwBytes) = 0;
                                              if ( v772 >= 4 )
                                              {
                                                LODWORD(v756) = *(_DWORD *)pcchLength;
                                                v690 = RtlULongLongAdd(pcchLength, 4LL, &v748);
                                                if ( v690 < 0 )
                                                  goto LABEL_962;
                                                v690 = RtlUIntAdd(0, v689, &dwBytes);
                                                if ( v690 < 0 )
                                                  goto LABEL_962;
                                                if ( v772 - (unsigned int)dwBytes >= (unsigned int)v691 )
                                                {
                                                  v692 = *(unsigned int *)v748;
                                                  v690 = RtlULongLongAdd(v748, v691, &v748);
                                                  if ( v690 < 0 )
                                                    goto LABEL_962;
                                                  v690 = RtlUIntAdd(dwBytes, v693, &dwBytes);
                                                  if ( v690 < 0 )
                                                    goto LABEL_962;
                                                  if ( v772 - (unsigned int)dwBytes >= (unsigned int)v692 )
                                                  {
                                                    v690 = RtlUIntAdd(dwBytes, v692, &dwBytes);
                                                    if ( v690 < 0 )
                                                      goto LABEL_962;
                                                    v695 = (DirectUI *)v748;
                                                    if ( v694 + (unsigned __int64)v772 >= v692 + v748
                                                      && v772 + v694 - v692 - v748 < 8 )
                                                    {
                                                      LODWORD(v760) = 0;
                                                      v696 = 0LL;
                                                      v690 = 0;
                                                      if ( !v748 )
                                                        goto LABEL_951;
                                                      v690 = RtlULongLongAdd(v748, (unsigned int)v692, &v761);
                                                      if ( v690 < 0 )
                                                        goto LABEL_959;
                                                      v698 = (unsigned __int64)v761;
                                                      if ( v695 < v761 )
                                                      {
                                                        do
                                                        {
                                                          v690 = RtlULongLongAdd((unsigned __int64)v697, 4LL, &v761);
                                                          if ( v690 < 0 )
                                                            goto LABEL_959;
                                                          if ( (unsigned __int64)v761 > v700 )
                                                            goto LABEL_954;
                                                          v701 = RtlUIntAdd(4u, *v699, &k);
                                                          v690 = v701;
                                                          if ( v701 >= 0 )
                                                            v703 = (unsigned int)k;
                                                          v830 = v703;
                                                          if ( v701 < 0 )
                                                            goto LABEL_959;
                                                          v690 = RtlULongLongAdd(v702, v703, &v766);
                                                          if ( v690 < 0 )
                                                            goto LABEL_959;
                                                          v697 = v766;
                                                          if ( (unsigned __int64)v766 > v698 )
                                                            goto LABEL_954;
                                                          LODWORD(v760) = (_DWORD)v760 + 1;
                                                        }
                                                        while ( (unsigned __int64)v766 < v698 );
                                                      }
                                                      if ( v697 == (void *)v698 )
                                                      {
LABEL_951:
                                                        if ( (_DWORD)v692 )
                                                        {
                                                          v704 = GetProcessHeap();
                                                          v696 = HeapAlloc(v704, 8u, v692);
                                                          if ( !v696 )
                                                          {
                                                            v690 = -1073741801;
                                                            goto LABEL_959;
                                                          }
                                                          v690 = 0;
                                                        }
                                                        if ( v695 )
                                                          memcpy_0(v696, v695, v692);
                                                        *(_QWORD *)&v797 = __PAIR64__(v692, (unsigned int)v760);
                                                        *((_QWORD *)&v797 + 1) = v696;
LABEL_959:
                                                        if ( v690 < 0 || (_DWORD)v756 == (_DWORD)v797 )
                                                          goto LABEL_962;
                                                        goto LABEL_961;
                                                      }
LABEL_954:
                                                      v690 = -1073741811;
LABEL_962:
                                                      v477 = v690 | 0x10000000;
                                                      goto LABEL_963;
                                                    }
                                                  }
                                                }
                                              }
LABEL_961:
                                              v690 = -1073741762;
                                              goto LABEL_962;
                                            }
                                            LODWORD(v633) = v649 >> (8 * (4 - v650)) << (8 * (4 - v650));
                                          }
                                          else
                                          {
                                            LODWORD(v760) = 0;
                                            v648 = 0;
                                          }
                                          v751 = v633;
                                          goto LABEL_911;
                                        }
                                        v610 = 0;
                                        if ( v780 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v609 = 0;
                                          v609[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v609 = v598;
                                          v611 = GetProcessHeap();
                                          v612 = HeapAlloc(v611, 8u, v598);
                                          if ( !v612 )
                                            goto LABEL_856;
                                          v609[1] = v612;
                                          memcpy_0(v612, (char *)v780 + 4, v598);
                                        }
                                        v613 = (char *)v766 + 4;
                                        if ( v766 == (void *)-4LL )
                                        {
                                          *((_DWORD *)v609 + 4) = 0;
                                          v609[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v609 + 4) = (_DWORD)k;
                                          v614 = GetProcessHeap();
                                          v615 = HeapAlloc(v614, 8u, v748);
                                          if ( !v615 )
                                            goto LABEL_856;
                                          v609[3] = v615;
                                          v610 = 0;
                                          memcpy_0(v615, v613, v748);
                                        }
                                        v616 = v756;
                                        if ( !v756 )
                                        {
                                          *((_DWORD *)v609 + 8) = 0;
                                          v609[5] = 0LL;
                                          goto LABEL_866;
                                        }
                                        *((_DWORD *)v609 + 8) = v606;
                                        v617 = GetProcessHeap();
                                        v618 = HeapAlloc(v617, 8u, v606);
                                        if ( v618 )
                                        {
                                          v609[5] = v618;
                                          v610 = 0;
                                          memcpy_0(v618, v616, v606);
LABEL_866:
                                          v597 = v609;
                                          v609 = 0LL;
LABEL_867:
                                          if ( v609 )
                                          {
                                            v619 = (void *)v609[1];
                                            if ( v619 )
                                            {
                                              v620 = GetProcessHeap();
                                              HeapFree(v620, 0, v619);
                                              v609[1] = 0LL;
                                            }
                                            v621 = (void *)v609[3];
                                            if ( v621 )
                                            {
                                              v622 = GetProcessHeap();
                                              HeapFree(v622, 0, v621);
                                              v609[3] = 0LL;
                                            }
                                            v623 = (void *)v609[5];
                                            if ( v623 )
                                            {
                                              v624 = GetProcessHeap();
                                              HeapFree(v624, 0, v623);
                                              v609[5] = 0LL;
                                            }
                                            v625 = GetProcessHeap();
                                            HeapFree(v625, 0, v609);
                                          }
                                          goto LABEL_875;
                                        }
LABEL_856:
                                        v610 = -1073741801;
                                        goto LABEL_867;
                                      }
LABEL_852:
                                      v610 = -1073741762;
                                      goto LABEL_886;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v610 = -1073741675;
                    goto LABEL_886;
                  }
                }
              }
              goto LABEL_667;
            }
          }
          goto LABEL_667;
        }
        v457 = (int *)*((_QWORD *)&v759 + 1);
        v763 = (LPVOID)*((_QWORD *)&v759 + 1);
        if ( (_DWORD)v759 )
        {
          while ( (int)RtlUIntAdd(v450, *v457, &k) >= 0 )
          {
            v816 = (int)k;
            if ( (int)RtlULongLongAdd(v458, (unsigned int)k, &v763) < 0 )
              break;
            v457 = (int *)v763;
            if ( v459 + 1 >= (unsigned int)v759 )
              goto LABEL_672;
          }
          goto LABEL_667;
        }
LABEL_672:
        v460 = RtlULongLongAdd((unsigned __int64)v457, v450, &v762);
        if ( v460 >= 0 && (unsigned __int64)(v461 + 3) <= *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
        {
          v462 = v762;
          *v461 = 8;
          *v462 = v837;
          LODWORD(v759) = v759 + 1;
          goto LABEL_676;
        }
LABEL_667:
        v418 = v422;
        v419 = v426;
        goto LABEL_1008;
      }
      v451 = (int *)*((_QWORD *)&v759 + 1);
      v763 = (LPVOID)*((_QWORD *)&v759 + 1);
      if ( (_DWORD)v759 )
      {
        while ( (int)RtlUIntAdd(v440, *v451, &k) >= 0 )
        {
          v814 = (int)k;
          if ( (int)RtlULongLongAdd(v452, (unsigned int)k, &v763) < 0 )
            break;
          v451 = (int *)v763;
          if ( v453 + 1 >= (unsigned int)v759 )
            goto LABEL_656;
        }
        goto LABEL_667;
      }
LABEL_656:
      v454 = RtlULongLongAdd((unsigned __int64)v451, v440, &v762);
      if ( v454 < 0 || (unsigned __int64)v455 + v427 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
        goto LABEL_667;
      v456 = v762;
      *v455 = v427;
      memcpy_0(v456, v426, v427);
      LODWORD(v759) = v759 + 1;
    }
    else
    {
      v454 = -1073741811;
    }
    if ( v454 < 0 )
      goto LABEL_667;
    v450 = 4LL;
    goto LABEL_662;
  }
LABEL_1016:
  v362 = v784;
LABEL_446:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v780);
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
        goto LABEL_1026;
    }
    v776 = v6;
    goto LABEL_449;
  }
  if ( v362 != 4 )
  {
LABEL_1026:
    v776 = -1073418210;
    goto LABEL_449;
  }
  v887 = *v822;
LABEL_449:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v822);
  if ( v887
    && v776 >= 0
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               v363,
               &k) >= 0
     && (_DWORD)k) )
  {
    return 1;
  }
  return v0;
}
