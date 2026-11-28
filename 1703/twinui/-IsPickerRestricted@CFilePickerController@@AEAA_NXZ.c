/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1803B1FF4
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1803BB940 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CEB4 (RtlULongLongAdd.c)
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x1800B6580 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180127FC0 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlUIntAdd @ 0x180127FE4 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180128000 (StringCchLengthW.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1804B8088 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 */

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  unsigned __int8 *v1; // rax
  int v2; // esi
  int v3; // ebx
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
  unsigned int v15; // r11d
  int v16; // eax
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned __int64 v28; // rdx
  int v29; // r10d
  int v30; // eax
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  int v40; // r10d
  unsigned int v41; // ebx
  HANDLE v42; // rax
  LPVOID v43; // rax
  int v44; // edx
  _DWORD *v45; // r10
  _DWORD *v46; // rcx
  int v47; // eax
  unsigned int v48; // edx
  int v49; // ebx
  unsigned int *v50; // r10
  int v51; // eax
  unsigned __int64 v52; // r10
  unsigned int v53; // r11d
  _DWORD *v54; // r10
  void *v55; // rcx
  __int64 v56; // r13
  int v57; // eax
  unsigned int v58; // edx
  int v59; // ebx
  unsigned int *v60; // r10
  int v61; // eax
  __int64 v62; // rcx
  unsigned __int64 v63; // r10
  unsigned int v64; // r11d
  __int64 v65; // rdx
  unsigned int *v66; // r10
  void *v67; // rcx
  int v68; // eax
  unsigned __int64 v69; // rdx
  int v70; // ebx
  unsigned int *v71; // r10
  int v72; // eax
  unsigned __int64 v73; // r10
  unsigned int v74; // r11d
  _DWORD *v75; // r10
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
  int v95; // r10d
  int v96; // eax
  unsigned int v97; // r11d
  int v98; // r10d
  int v99; // eax
  int v100; // r10d
  unsigned int v101; // ebx
  HANDLE v102; // rax
  void *v103; // rax
  unsigned int *v104; // r10
  unsigned int v105; // r11d
  _DWORD *v106; // rcx
  int v107; // r10d
  _QWORD *v108; // rax
  __int64 v109; // rbx
  int v110; // eax
  unsigned int v111; // edx
  int v112; // r14d
  unsigned int *v113; // r10
  int v114; // eax
  unsigned __int64 v115; // r10
  unsigned int v116; // r11d
  _DWORD *v117; // r10
  void *v118; // rcx
  int v119; // eax
  unsigned int v120; // edx
  int v121; // ebx
  unsigned int *v122; // r10
  int v123; // eax
  unsigned __int64 v124; // r10
  unsigned int v125; // r11d
  _DWORD *v126; // r10
  _DWORD *v127; // rcx
  int v128; // eax
  unsigned int v129; // edx
  int v130; // ebx
  unsigned int *v131; // r10
  int v132; // eax
  unsigned __int64 v133; // r10
  unsigned int v134; // r11d
  _DWORD *v135; // r10
  _DWORD *v136; // rcx
  int v137; // eax
  unsigned int v138; // ecx
  unsigned int v139; // r11d
  int v140; // eax
  unsigned int v141; // r11d
  unsigned int v142; // r10d
  int v143; // eax
  unsigned int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // eax
  unsigned int v148; // r10d
  int v149; // eax
  unsigned int v150; // r10d
  unsigned int v151; // eax
  unsigned __int8 *v152; // rbx
  unsigned int v153; // r15d
  _DWORD *v154; // r13
  int v155; // r12d
  int v156; // esi
  unsigned int v157; // eax
  unsigned int v158; // ebx
  HANDLE v159; // rax
  _DWORD *v160; // rbx
  unsigned __int64 v161; // rdx
  unsigned __int64 v162; // rcx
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
  int v216; // r9d
  unsigned int v217; // esi
  HANDLE v218; // rax
  _DWORD *v219; // rax
  _DWORD *v220; // rbx
  HANDLE v221; // rax
  void *v222; // rax
  HANDLE v223; // rax
  _OWORD *v224; // rax
  HANDLE v225; // rax
  _QWORD *v226; // rax
  void *v227; // r15
  HANDLE v228; // rax
  void *v229; // r15
  HANDLE v230; // rax
  void *v231; // r15
  HANDLE v232; // rax
  HANDLE v233; // rax
  void *v234; // rbx
  HANDLE v235; // rax
  void *v236; // rbx
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  HANDLE v242; // rax
  const void **v243; // r14
  int v244; // esi
  int v245; // eax
  unsigned int v246; // ebx
  HANDLE v247; // rax
  _DWORD *v248; // rbx
  unsigned __int64 v249; // rcx
  unsigned __int64 v250; // rcx
  HANDLE v251; // rax
  unsigned int v252; // ebx
  unsigned int v253; // r14d
  int v254; // eax
  unsigned int v255; // ecx
  unsigned int v256; // eax
  int v257; // eax
  unsigned int v258; // r10d
  unsigned int *v259; // rcx
  unsigned int v260; // r15d
  int v261; // r11d
  unsigned int v262; // r11d
  _DWORD *v263; // rax
  unsigned int *v264; // rcx
  unsigned int v265; // r15d
  unsigned int v266; // r10d
  int v267; // r11d
  unsigned int v268; // r11d
  _DWORD *v269; // rax
  unsigned int v270; // eax
  unsigned int v271; // ebx
  int v272; // esi
  HANDLE v273; // rax
  unsigned int *v274; // rax
  unsigned int *v275; // rbx
  signed int LastError; // eax
  unsigned int v277; // r10d
  FARPROC ProcAddress; // rax
  int v279; // eax
  _QWORD *v280; // r14
  int v281; // esi
  SIZE_T v282; // r13
  unsigned int v283; // edx
  int v284; // r10d
  unsigned int v285; // edx
  int v286; // r10d
  SIZE_T v287; // r12
  unsigned int v288; // edx
  int v289; // r10d
  unsigned int v290; // edx
  int v291; // r10d
  SIZE_T v292; // r15
  unsigned int v293; // edx
  int v294; // r10d
  int v295; // r10d
  HANDLE v296; // rax
  _QWORD *v297; // rax
  _QWORD *v298; // rbx
  HANDLE v299; // rax
  void *v300; // rax
  const void *v301; // r13
  HANDLE v302; // rax
  void *v303; // rax
  HANDLE v304; // rax
  void *v305; // rax
  void *v306; // r15
  HANDLE v307; // rax
  void *v308; // r15
  HANDLE v309; // rax
  void *v310; // r15
  HANDLE v311; // rax
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  void *v315; // rbx
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  HANDLE v319; // rax
  unsigned int v320; // ebx
  int v321; // esi
  unsigned __int64 v322; // r14
  unsigned __int64 v323; // r15
  void *v324; // rax
  _BYTE *v325; // r12
  unsigned __int8 *v326; // r11
  unsigned __int8 v327; // dl
  _BYTE *v328; // r13
  int v329; // r14d
  int v330; // r8d
  int v331; // r10d
  char v332; // r9
  int v333; // eax
  unsigned int v334; // r14d
  int v335; // eax
  int v336; // eax
  unsigned __int64 v337; // rax
  int v338; // edx
  _BYTE *v339; // r15
  int v340; // r12d
  unsigned __int8 *v341; // rdi
  unsigned __int64 v342; // r13
  int v343; // r11d
  int v344; // r10d
  int v345; // eax
  int v346; // r11d
  int v347; // ebx
  int v348; // r10d
  unsigned int v349; // r14d
  int v350; // ebx
  unsigned int v351; // r14d
  int v352; // ebx
  int v353; // r14d
  unsigned int v354; // ebx
  int v355; // r14d
  int v356; // ebx
  int v357; // r14d
  unsigned int v358; // ebx
  int v359; // r14d
  int v360; // ebx
  unsigned int v361; // r9d
  int v362; // ebx
  int v363; // r9d
  int v364; // ebx
  int v365; // r9d
  unsigned int v366; // r8d
  int v367; // r9d
  int v368; // r8d
  int v369; // r9d
  unsigned int v370; // r8d
  int v371; // r9d
  int v372; // ecx
  unsigned __int64 j; // rax
  void *v374; // rbx
  int v375; // r14d
  HANDLE v376; // rax
  LPVOID v377; // r14
  unsigned int v378; // edx
  int v379; // esi
  unsigned __int64 v380; // rdx
  unsigned int v381; // r10d
  SIZE_T v382; // r12
  unsigned int v383; // edx
  const void *v384; // rbx
  void *v385; // r13
  unsigned int v386; // r14d
  SIZE_T v387; // r10
  unsigned __int64 v388; // r14
  unsigned int *v389; // r10
  int v390; // eax
  unsigned __int64 v391; // r10
  unsigned int v392; // r11d
  HANDLE v393; // rax
  void *v394; // r14
  HANDLE v395; // rax
  _QWORD *v396; // r14
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  _QWORD *v408; // r14
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  int v418; // r10d
  int *v419; // rax
  LPVOID v420; // rcx
  unsigned int v421; // r11d
  int v422; // r10d
  int v423; // r10d
  _QWORD *v424; // rax
  LPVOID v425; // rcx
  unsigned int v426; // r11d
  int v427; // r10d
  int v428; // r10d
  _DWORD *v429; // rax
  LPVOID v430; // rcx
  unsigned int v431; // r11d
  int v432; // r10d
  int v433; // r11d
  _DWORD *v434; // rbx
  unsigned int *v435; // rcx
  unsigned int v436; // r14d
  int v437; // r10d
  int v438; // r10d
  unsigned int *v439; // rax
  unsigned int v440; // r14d
  unsigned int *v441; // rcx
  unsigned int v442; // r15d
  unsigned int v443; // r11d
  int v444; // r10d
  int v445; // r10d
  _DWORD *v446; // rax
  int v447; // ecx
  unsigned int *v448; // r11
  int v449; // ebx
  unsigned __int64 v450; // r11
  unsigned int v451; // r10d
  int v452; // ebx
  _DWORD *v453; // r11
  void *v454; // rcx
  unsigned int v455; // r11d
  unsigned int *v456; // r11
  int v457; // ebx
  unsigned __int64 v458; // r11
  unsigned int v459; // r10d
  int v460; // ebx
  unsigned int *v461; // r11
  void *v462; // rcx
  unsigned int v463; // r11d
  unsigned int *v464; // r11
  int v465; // ebx
  unsigned __int64 v466; // r11
  unsigned int v467; // r10d
  unsigned int v468; // edx
  _DWORD *v469; // r11
  _QWORD *v470; // rax
  unsigned int v471; // ecx
  unsigned int v472; // r10d
  unsigned __int8 *v473; // rbx
  unsigned int v474; // r12d
  unsigned int *v475; // r13
  int v476; // r14d
  unsigned int v477; // eax
  unsigned int v478; // ebx
  HANDLE v479; // rax
  _DWORD *v480; // rbx
  unsigned __int64 v481; // rdx
  unsigned __int64 v482; // rcx
  HANDLE v483; // rax
  int v484; // r14d
  _QWORD *v485; // r15
  int v486; // r14d
  SIZE_T v487; // r14
  _BYTE *v488; // rax
  char *v489; // r12
  unsigned __int8 v490; // dl
  SIZE_T k; // rcx
  unsigned __int8 *v492; // r13
  int v493; // ebx
  _BYTE *v494; // r11
  unsigned int v495; // r8d
  int v496; // r9d
  int v497; // ebx
  int v498; // r10d
  char v499; // r8
  int v500; // eax
  unsigned int v501; // ecx
  unsigned int v502; // ebx
  int v503; // eax
  int v504; // eax
  SIZE_T v505; // rax
  int v506; // r15d
  unsigned __int8 *v507; // rdi
  int v508; // r12d
  _BYTE *v509; // r14
  SIZE_T v510; // r13
  int v511; // r11d
  int v512; // r10d
  int v513; // eax
  int v514; // r11d
  int v515; // r10d
  int v516; // ebx
  unsigned int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  int v520; // ebx
  unsigned int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  unsigned int v528; // ebx
  unsigned int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  int v534; // ebx
  int v535; // r9d
  int v536; // ebx
  int v537; // r9d
  unsigned int v538; // ebx
  int v539; // r9d
  unsigned int v540; // r14d
  HANDLE v541; // rax
  _DWORD *v542; // rax
  _DWORD *v543; // rbx
  HANDLE v544; // rax
  void *v545; // rax
  HANDLE v546; // rax
  _OWORD *v547; // rax
  HANDLE v548; // rax
  _QWORD *v549; // rax
  void *v550; // r12
  HANDLE v551; // rax
  void *v552; // r12
  HANDLE v553; // rax
  void *v554; // r12
  HANDLE v555; // rax
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  void *v559; // rbx
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  HANDLE v565; // rax
  const void **v566; // r15
  int v567; // r14d
  int v568; // eax
  unsigned int v569; // ebx
  HANDLE v570; // rax
  _DWORD *v571; // rbx
  unsigned __int64 v572; // rcx
  unsigned __int64 v573; // rcx
  HANDLE v574; // rax
  unsigned int v575; // ebx
  unsigned int v576; // r15d
  int v577; // eax
  unsigned int v578; // ecx
  unsigned int v579; // eax
  int v580; // eax
  unsigned int v581; // r10d
  unsigned int *v582; // rcx
  unsigned int v583; // r12d
  int v584; // r11d
  unsigned int v585; // r11d
  _DWORD *v586; // rax
  unsigned int *v587; // rcx
  unsigned int v588; // r12d
  unsigned int v589; // r10d
  int v590; // r11d
  unsigned int v591; // r11d
  _DWORD *v592; // rax
  unsigned int v593; // eax
  unsigned int v594; // ebx
  int v595; // r14d
  HANDLE v596; // rax
  unsigned int *v597; // rax
  signed int v598; // eax
  unsigned int v599; // r10d
  FARPROC v600; // rax
  int v601; // eax
  _QWORD *v602; // r15
  int v603; // r14d
  unsigned int v604; // edx
  int v605; // r10d
  SIZE_T v606; // r11
  unsigned int v607; // edx
  int v608; // r10d
  SIZE_T v609; // r13
  unsigned int v610; // edx
  int v611; // r10d
  unsigned int v612; // edx
  int v613; // r10d
  SIZE_T v614; // r12
  unsigned int v615; // edx
  int v616; // r10d
  int v617; // r10d
  int v618; // r11d
  HANDLE v619; // rax
  _QWORD *v620; // rax
  _QWORD *v621; // rbx
  HANDLE v622; // rax
  void *v623; // rax
  HANDLE v624; // rax
  void *v625; // rax
  HANDLE v626; // rax
  void *v627; // rax
  void *v628; // r12
  HANDLE v629; // rax
  void *v630; // r12
  HANDLE v631; // rax
  void *v632; // r12
  HANDLE v633; // rax
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  void *v639; // rbx
  HANDLE v640; // rax
  HANDLE v641; // rax
  void *v642; // rbx
  unsigned int v643; // r14d
  SIZE_T v644; // r15
  __int64 v645; // r13
  SIZE_T v646; // r13
  _BYTE *v647; // rax
  _BYTE *v648; // r12
  unsigned __int8 v649; // dl
  unsigned __int8 *v650; // r10
  _BYTE *v651; // r9
  int v652; // r8d
  int v653; // r15d
  int v654; // r11d
  char v655; // dl
  int v656; // eax
  unsigned int v657; // r15d
  int v658; // eax
  int v659; // eax
  int v660; // r15d
  SIZE_T v661; // rax
  int v662; // edx
  _BYTE *v663; // r13
  int v664; // r14d
  unsigned __int8 *v665; // rdi
  SIZE_T v666; // r12
  int v667; // r11d
  int v668; // r10d
  int v669; // eax
  int v670; // r11d
  unsigned int v671; // ebx
  int v672; // r10d
  unsigned int v673; // r15d
  int v674; // ebx
  unsigned int v675; // r15d
  int v676; // ebx
  int v677; // r15d
  unsigned int v678; // ebx
  int v679; // r15d
  int v680; // ebx
  int v681; // r15d
  unsigned int v682; // ebx
  int v683; // r15d
  int v684; // ebx
  unsigned int v685; // r9d
  int v686; // ebx
  int v687; // r9d
  int v688; // ebx
  int v689; // r9d
  unsigned int v690; // r8d
  int v691; // r9d
  int v692; // r8d
  int v693; // r9d
  unsigned int v694; // r8d
  int v695; // r9d
  int v696; // ecx
  SIZE_T m; // rax
  int v698; // r15d
  HANDLE v699; // rax
  char *v700; // r15
  unsigned int v701; // edx
  int v702; // r14d
  unsigned __int64 v703; // rdx
  unsigned int v704; // r10d
  SIZE_T v705; // r12
  unsigned int v706; // edx
  const void *v707; // rbx
  void *v708; // r15
  SIZE_T v709; // r10
  unsigned __int64 v710; // r15
  unsigned int *v711; // r10
  int v712; // eax
  unsigned __int64 v713; // r10
  unsigned int v714; // r11d
  HANDLE v715; // rax
  unsigned __int8 *v716; // r15
  HANDLE v717; // rax
  _QWORD *v718; // r15
  void *v719; // rbx
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  _QWORD *v730; // r15
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  unsigned int *v740; // rbx
  unsigned int v741; // edx
  unsigned int v742; // r10d
  int v743; // r11d
  int *v744; // rax
  unsigned __int64 v745; // r11
  int v746; // r10d
  int v747; // r10d
  _QWORD *v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  HANDLE v753; // rax
  HANDLE v754; // rax
  void *v756; // [rsp+30h] [rbp-D0h]
  void *v757; // [rsp+30h] [rbp-D0h]
  void *v758; // [rsp+38h] [rbp-C8h]
  void *v759; // [rsp+38h] [rbp-C8h]
  unsigned int puResult[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int uAddend[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 ullAugend; // [rsp+50h] [rbp-B0h]
  LPVOID v763; // [rsp+58h] [rbp-A8h] BYREF
  int v764; // [rsp+60h] [rbp-A0h]
  int v765; // [rsp+64h] [rbp-9Ch]
  int v766; // [rsp+68h] [rbp-98h]
  unsigned int v767; // [rsp+6Ch] [rbp-94h]
  unsigned int v768; // [rsp+70h] [rbp-90h]
  void *v769; // [rsp+78h] [rbp-88h] BYREF
  int v770; // [rsp+80h] [rbp-80h]
  size_t v771; // [rsp+88h] [rbp-78h] BYREF
  void *v772; // [rsp+90h] [rbp-70h]
  LPVOID v773; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v774; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 pullResult; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v776; // [rsp+B0h] [rbp-50h]
  unsigned int v777; // [rsp+B4h] [rbp-4Ch]
  unsigned int v778; // [rsp+B8h] [rbp-48h]
  unsigned int v779; // [rsp+BCh] [rbp-44h]
  unsigned int v780; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v781; // [rsp+C4h] [rbp-3Ch] BYREF
  SIZE_T dwBytes; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v783; // [rsp+D0h] [rbp-30h]
  int v784; // [rsp+D4h] [rbp-2Ch]
  unsigned int v785; // [rsp+D8h] [rbp-28h]
  int v786; // [rsp+DCh] [rbp-24h]
  unsigned __int64 v787; // [rsp+E0h] [rbp-20h]
  LPVOID lpMem; // [rsp+E8h] [rbp-18h]
  void *v789; // [rsp+F0h] [rbp-10h]
  unsigned __int64 psz; // [rsp+F8h] [rbp-8h] BYREF
  SIZE_T v791; // [rsp+100h] [rbp+0h]
  SIZE_T v792; // [rsp+108h] [rbp+8h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v793; // [rsp+110h] [rbp+10h] BYREF
  int v794; // [rsp+118h] [rbp+18h]
  unsigned int v795; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned int v796; // [rsp+120h] [rbp+20h]
  unsigned int v797; // [rsp+124h] [rbp+24h] BYREF
  int v798; // [rsp+128h] [rbp+28h]
  unsigned int v799; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v800; // [rsp+130h] [rbp+30h]
  LPVOID v801; // [rsp+138h] [rbp+38h]
  unsigned int v802; // [rsp+140h] [rbp+40h]
  unsigned int v803; // [rsp+144h] [rbp+44h]
  unsigned int v804; // [rsp+148h] [rbp+48h]
  int v805; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v806; // [rsp+150h] [rbp+50h]
  void *v807; // [rsp+158h] [rbp+58h]
  void *v808; // [rsp+160h] [rbp+60h]
  unsigned int v809; // [rsp+168h] [rbp+68h]
  int v810; // [rsp+16Ch] [rbp+6Ch]
  unsigned int disabled; // [rsp+170h] [rbp+70h]
  unsigned int v812; // [rsp+174h] [rbp+74h] BYREF
  unsigned __int64 v813; // [rsp+178h] [rbp+78h]
  LPVOID v814; // [rsp+180h] [rbp+80h]
  unsigned int v815; // [rsp+188h] [rbp+88h]
  unsigned int v816; // [rsp+18Ch] [rbp+8Ch]
  int v817; // [rsp+190h] [rbp+90h]
  unsigned int v818; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v819; // [rsp+198h] [rbp+98h]
  unsigned int v820; // [rsp+19Ch] [rbp+9Ch]
  LPVOID v821; // [rsp+1A0h] [rbp+A0h]
  LPVOID v822; // [rsp+1A8h] [rbp+A8h]
  int v823; // [rsp+1B0h] [rbp+B0h]
  int v824; // [rsp+1B4h] [rbp+B4h]
  int v825; // [rsp+1B8h] [rbp+B8h]
  unsigned int v826; // [rsp+1BCh] [rbp+BCh]
  unsigned int v827; // [rsp+1C0h] [rbp+C0h]
  unsigned int v828; // [rsp+1C4h] [rbp+C4h]
  int v829; // [rsp+1C8h] [rbp+C8h]
  unsigned int v830; // [rsp+1CCh] [rbp+CCh]
  int v831; // [rsp+1D0h] [rbp+D0h]
  int v832; // [rsp+1D8h] [rbp+D8h]
  int v833; // [rsp+1E0h] [rbp+E0h]
  LPVOID v834; // [rsp+1E8h] [rbp+E8h]
  unsigned int v835; // [rsp+1F0h] [rbp+F0h]
  unsigned int v836; // [rsp+1F4h] [rbp+F4h]
  LPVOID v837; // [rsp+1F8h] [rbp+F8h]
  unsigned int v838; // [rsp+200h] [rbp+100h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v839; // [rsp+208h] [rbp+108h] BYREF
  int v840; // [rsp+210h] [rbp+110h]
  int v841; // [rsp+214h] [rbp+114h]
  int v842; // [rsp+218h] [rbp+118h]
  int v843; // [rsp+21Ch] [rbp+11Ch]
  int v844; // [rsp+220h] [rbp+120h]
  int v845; // [rsp+224h] [rbp+124h]
  int v846; // [rsp+228h] [rbp+128h]
  int v847; // [rsp+230h] [rbp+130h]
  int v848; // [rsp+238h] [rbp+138h]
  unsigned __int64 v849; // [rsp+240h] [rbp+140h]
  size_t v850; // [rsp+248h] [rbp+148h]
  size_t v851; // [rsp+250h] [rbp+150h]
  unsigned __int64 v852; // [rsp+258h] [rbp+158h]
  SIZE_T v853; // [rsp+260h] [rbp+160h]
  size_t Size; // [rsp+268h] [rbp+168h]
  void *m_p; // [rsp+270h] [rbp+170h]
  size_t v856; // [rsp+278h] [rbp+178h]
  unsigned __int64 v857; // [rsp+280h] [rbp+180h]
  unsigned __int64 v858; // [rsp+288h] [rbp+188h]
  void *v859; // [rsp+290h] [rbp+190h]
  unsigned __int64 v860; // [rsp+298h] [rbp+198h]
  SIZE_T v861; // [rsp+2A0h] [rbp+1A0h]
  __int64 *v862; // [rsp+2A8h] [rbp+1A8h]
  __int64 v863; // [rsp+2B0h] [rbp+1B0h]
  _OWORD *v864; // [rsp+2B8h] [rbp+1B8h]
  __int64 v865; // [rsp+2C0h] [rbp+1C0h]
  _DWORD *v866; // [rsp+2C8h] [rbp+1C8h]
  _DWORD *v867; // [rsp+2D0h] [rbp+1D0h]
  HMODULE phModule; // [rsp+2D8h] [rbp+1D8h] BYREF
  int *v869; // [rsp+2E0h] [rbp+1E0h]
  _QWORD *v870; // [rsp+2E8h] [rbp+1E8h]
  _DWORD *v871; // [rsp+2F0h] [rbp+1F0h]
  _DWORD *v872; // [rsp+2F8h] [rbp+1F8h]
  unsigned int *v873; // [rsp+300h] [rbp+200h]
  _DWORD *v874; // [rsp+308h] [rbp+208h]
  __int64 v875; // [rsp+310h] [rbp+210h]
  void *v876; // [rsp+318h] [rbp+218h]
  void *v877; // [rsp+320h] [rbp+220h]
  unsigned __int64 v878; // [rsp+328h] [rbp+228h]
  unsigned __int64 v879; // [rsp+330h] [rbp+230h]
  SIZE_T v880; // [rsp+338h] [rbp+238h]
  __int64 *v881; // [rsp+340h] [rbp+240h]
  __int64 v882; // [rsp+348h] [rbp+248h]
  _OWORD *v883; // [rsp+350h] [rbp+250h]
  __int64 v884; // [rsp+358h] [rbp+258h]
  _DWORD *v885; // [rsp+360h] [rbp+260h]
  _DWORD *v886; // [rsp+368h] [rbp+268h]
  HMODULE hModule; // [rsp+370h] [rbp+270h] BYREF
  int v888; // [rsp+378h] [rbp+278h]
  void *Src; // [rsp+380h] [rbp+280h]
  unsigned int v890; // [rsp+388h] [rbp+288h]
  int v891; // [rsp+38Ch] [rbp+28Ch]
  _QWORD v892[2]; // [rsp+390h] [rbp+290h] BYREF
  int v893; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v894; // [rsp+3A4h] [rbp+2A4h]
  int v895; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v896[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v897; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v898; // [rsp+3C4h] [rbp+2C4h]
  int v899; // [rsp+3C8h] [rbp+2C8h]
  _QWORD *v900; // [rsp+3D0h] [rbp+2D0h]
  int *v901; // [rsp+3D8h] [rbp+2D8h]
  __int64 v902; // [rsp+3E0h] [rbp+2E0h]
  _DWORD *uAugend; // [rsp+440h] [rbp+340h] BYREF
  int v904; // [rsp+448h] [rbp+348h]
  int v905; // [rsp+450h] [rbp+350h]
  int v906; // [rsp+458h] [rbp+358h]

  uAugend = this;
  disabled = 0;
  v839.m_p = 0LL;
  v810 = 0;
  v793.m_p = 0LL;
  v805 = 0;
  v809 = 0;
  v1 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v793, v1);
  m_p = v793.m_p;
  if ( v793.m_p )
  {
    v817 = 0;
    *(_QWORD *)uAddend = 0LL;
    ullAugend = 0LL;
    v4 = 0LL;
    v787 = 0LL;
    v5 = 0LL;
    lpMem = 0LL;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v786 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v784 = -1;
    v8 = v7;
    if ( !v7 )
    {
      v2 = -1073741801;
      goto LABEL_104;
    }
    memcpy_0(v7, Src, Size);
    v9 = (unsigned int)Size;
    v4 = v8;
    v756 = v8;
    v859 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v856 = 8LL;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
    {
      v2 = -1073741801;
      v5 = 0LL;
      goto LABEL_104;
    }
    memcpy_0(v11, v859, v856);
    v13 = v856;
    v758 = v12;
    v849 = __rdtsc();
    LODWORD(uAugend) = 0;
    v14 = RtlUIntAdd(4u, 4u, puResult);
    v15 = v778;
    v2 = v14;
    if ( v14 >= 0 )
      v15 = puResult[0];
    v778 = v15;
    if ( v14 < 0 )
      goto LABEL_28;
    v16 = RtlUIntAdd(0, v15, (unsigned int *)&uAugend);
    v2 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_28;
    v17 = RtlUIntAdd(4u, v9, puResult);
    v2 = v17;
    if ( v17 >= 0 )
      v18 = puResult[0];
    v778 = v18;
    if ( v17 < 0 )
      goto LABEL_28;
    v19 = RtlUIntAdd((unsigned int)uAugend, v18, (unsigned int *)&uAugend);
    v2 = v20 | v19;
    if ( (v20 | v19) < 0 )
      goto LABEL_28;
    v21 = RtlUIntAdd(4u, v13, puResult);
    v2 = v21;
    if ( v21 >= 0 )
      v22 = puResult[0];
    v778 = v22;
    if ( v21 < 0 )
      goto LABEL_28;
    v23 = RtlUIntAdd((unsigned int)uAugend, v22, (unsigned int *)&uAugend);
    v2 = v24 | v23;
    if ( (v24 | v23) < 0 )
      goto LABEL_28;
    v25 = RtlUIntAdd(4u, 8u, puResult);
    v2 = v25;
    if ( v25 >= 0 )
      v26 = puResult[0];
    v778 = v26;
    if ( v25 < 0 )
      goto LABEL_28;
    v27 = RtlUIntAdd((unsigned int)uAugend, v26, (unsigned int *)&uAugend);
    v2 = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_28;
    if ( (int)StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v28, &psz) < 0 )
    {
      v2 = -1073741762;
LABEL_28:
      v5 = v12;
LABEL_103:
      v4 = v8;
      goto LABEL_104;
    }
    v30 = RtlUIntAdd(4u, 2 * ((int)psz + 1), puResult);
    v2 = v30;
    if ( v30 >= 0 )
      v31 = puResult[0];
    v778 = v31;
    if ( v30 < 0 )
      goto LABEL_28;
    v32 = RtlUIntAdd((unsigned int)uAugend, v31, (unsigned int *)&uAugend);
    v2 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_28;
    v33 = RtlUIntAdd(4u, 4u, puResult);
    v2 = v33;
    if ( v33 >= 0 )
      v34 = puResult[0];
    v778 = v34;
    if ( v33 < 0 )
      goto LABEL_28;
    v35 = RtlUIntAdd((unsigned int)uAugend, v34, (unsigned int *)&uAugend);
    v2 = v36 | v35;
    if ( (v36 | v35) < 0 )
      goto LABEL_28;
    v37 = RtlUIntAdd(4u, 4u, puResult);
    v2 = v37;
    if ( v37 >= 0 )
      v38 = puResult[0];
    v778 = v38;
    if ( v37 < 0 )
      goto LABEL_28;
    v39 = RtlUIntAdd((unsigned int)uAugend, v38, (unsigned int *)&uAugend);
    v2 = v40 | v39;
    if ( (v40 | v39) < 0 )
      goto LABEL_28;
    uAddend[1] = (unsigned int)uAugend;
    v41 = (unsigned int)uAugend;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v2 = -1073741801;
      goto LABEL_28;
    }
    ullAugend = (unsigned __int64)v43;
    uAddend[0] = 0;
    v831 = 0;
    v2 = RtlULongLongAdd((unsigned __int64)v43, 4uLL, &pullResult);
    if ( v2 >= 0 )
    {
      if ( v45 + 2 > (_DWORD *)((char *)v45 + uAddend[1]) )
      {
LABEL_45:
        v2 = -1073741789;
        goto LABEL_28;
      }
      v46 = (_DWORD *)pullResult;
      *v45 = v44;
      *v46 = v831;
      ++uAddend[0];
    }
    if ( v2 < 0 )
      goto LABEL_28;
    if ( (_DWORD)v9 )
    {
      if ( ullAugend )
      {
        v49 = 0;
        v50 = (unsigned int *)ullAugend;
        v763 = (LPVOID)ullAugend;
        if ( uAddend[0] )
        {
          while ( 1 )
          {
            v51 = RtlUIntAdd(4u, *v50, (unsigned int *)&uAugend);
            v2 = v51;
            if ( v51 >= 0 )
              v53 = (unsigned int)uAugend;
            v804 = v53;
            if ( v51 < 0 )
              break;
            v2 = RtlULongLongAdd(v52, v53, (unsigned __int64 *)&v763);
            if ( v2 < 0 )
              break;
            v50 = (unsigned int *)v763;
            if ( ++v49 >= uAddend[0] )
              goto LABEL_61;
          }
        }
        else
        {
LABEL_61:
          v2 = RtlULongLongAdd((unsigned __int64)v50, 4uLL, &pullResult);
          if ( v2 >= 0 )
          {
            if ( (unsigned __int64)v54 + v9 + 4 > ullAugend + uAddend[1] )
              goto LABEL_45;
            v55 = (void *)pullResult;
            *v54 = v9;
            memcpy_0(v55, v8, v9);
            ++uAddend[0];
          }
        }
      }
      else
      {
        v47 = RtlUIntAdd(4u, v9, (unsigned int *)&uAugend);
        v48 = v804;
        v2 = v47;
        if ( v47 >= 0 )
          v48 = (unsigned int)uAugend;
        v804 = v48;
        if ( v47 >= 0 )
        {
          v2 = RtlUIntAdd(uAddend[1], v48, &uAddend[1]);
          if ( v2 >= 0 )
          {
            ++uAddend[0];
            goto LABEL_66;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_28;
LABEL_66:
    if ( v13 )
    {
      if ( !ullAugend )
      {
        v56 = 4LL;
        v57 = RtlUIntAdd(4u, v13, (unsigned int *)&uAugend);
        v58 = v803;
        v2 = v57;
        if ( v57 >= 0 )
          v58 = (unsigned int)uAugend;
        v803 = v58;
        if ( v57 >= 0 )
        {
          v2 = RtlUIntAdd(uAddend[1], v58, &uAddend[1]);
          if ( v2 >= 0 )
          {
            ++uAddend[0];
LABEL_87:
            v860 = v849;
            if ( ullAugend )
            {
              v70 = 0;
              v71 = (unsigned int *)ullAugend;
              v763 = (LPVOID)ullAugend;
              if ( uAddend[0] )
              {
                while ( 1 )
                {
                  v72 = RtlUIntAdd(v56, *v71, (unsigned int *)&uAugend);
                  v2 = v72;
                  if ( v72 >= 0 )
                    v74 = (unsigned int)uAugend;
                  v802 = v74;
                  if ( v72 < 0 )
                    break;
                  v2 = RtlULongLongAdd(v73, v74, (unsigned __int64 *)&v763);
                  if ( v2 < 0 )
                    break;
                  v71 = (unsigned int *)v763;
                  if ( ++v70 >= uAddend[0] )
                    goto LABEL_99;
                }
              }
              else
              {
LABEL_99:
                v2 = RtlULongLongAdd((unsigned __int64)v71, v56, &pullResult);
                if ( v2 >= 0 )
                {
                  if ( (unsigned __int64)(v75 + 3) > ullAugend + uAddend[1] )
                  {
                    v2 = -1073741789;
                    goto LABEL_102;
                  }
                  v108 = (_QWORD *)pullResult;
                  *v75 = 8;
                  *v108 = v860;
                  ++uAddend[0];
                }
              }
            }
            else
            {
              v68 = RtlUIntAdd(v56, 8u, (unsigned int *)&uAugend);
              v69 = v802;
              v2 = v68;
              if ( v68 >= 0 )
                v69 = (unsigned int)uAugend;
              v802 = v69;
              if ( v68 >= 0 )
              {
                v2 = RtlUIntAdd(uAddend[1], v69, &uAddend[1]);
                if ( v2 >= 0 )
                {
                  ++uAddend[0];
                  goto LABEL_134;
                }
              }
            }
            if ( v2 >= 0 )
            {
LABEL_134:
              if ( (int)StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v69, (unsigned __int64 *)&uAugend) < 0 )
              {
                v2 = -1073741762;
                goto LABEL_102;
              }
              v2 = RtlULongLongAdd((unsigned __int64)uAugend, 1uLL, (unsigned __int64 *)&uAugend);
              if ( v2 >= 0 )
              {
                v109 = (unsigned int)(2 * (_DWORD)uAugend);
                if ( (_DWORD)v109 )
                {
                  if ( ullAugend )
                  {
                    v112 = 0;
                    v113 = (unsigned int *)ullAugend;
                    v763 = (LPVOID)ullAugend;
                    if ( uAddend[0] )
                    {
                      while ( 1 )
                      {
                        v114 = RtlUIntAdd(v56, *v113, (unsigned int *)&uAugend);
                        v2 = v114;
                        if ( v114 >= 0 )
                          v116 = (unsigned int)uAugend;
                        v800 = v116;
                        if ( v114 < 0 )
                          break;
                        v2 = RtlULongLongAdd(v115, v116, (unsigned __int64 *)&v763);
                        if ( v2 < 0 )
                          break;
                        v113 = (unsigned int *)v763;
                        if ( ++v112 >= uAddend[0] )
                          goto LABEL_150;
                      }
                    }
                    else
                    {
LABEL_150:
                      v2 = RtlULongLongAdd((unsigned __int64)v113, v56, &pullResult);
                      if ( v2 >= 0 )
                      {
                        if ( (unsigned __int64)v117 + v109 + 4 <= ullAugend + uAddend[1] )
                        {
                          v118 = (void *)pullResult;
                          *v117 = v109;
                          memcpy_0(v118, L"PickerRestrictedPolicy-Enabled", (unsigned int)v109);
                          ++uAddend[0];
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
                    v110 = RtlUIntAdd(v56, v109, (unsigned int *)&uAugend);
                    v111 = v800;
                    v2 = v110;
                    if ( v110 >= 0 )
                      v111 = (unsigned int)uAugend;
                    v800 = v111;
                    if ( v110 >= 0 )
                    {
                      v2 = RtlUIntAdd(uAddend[1], v111, &uAddend[1]);
                      if ( v2 >= 0 )
                      {
                        ++uAddend[0];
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
                goto LABEL_102;
              v832 = v805;
              if ( ullAugend )
              {
                v121 = 0;
                v122 = (unsigned int *)ullAugend;
                v763 = (LPVOID)ullAugend;
                if ( uAddend[0] )
                {
                  while ( 1 )
                  {
                    v123 = RtlUIntAdd(v56, *v122, (unsigned int *)&uAugend);
                    v2 = v123;
                    if ( v123 >= 0 )
                      v125 = (unsigned int)uAugend;
                    v796 = v125;
                    if ( v123 < 0 )
                      break;
                    v2 = RtlULongLongAdd(v124, v125, (unsigned __int64 *)&v763);
                    if ( v2 < 0 )
                      break;
                    v122 = (unsigned int *)v763;
                    if ( ++v121 >= uAddend[0] )
                      goto LABEL_168;
                  }
                }
                else
                {
LABEL_168:
                  v2 = RtlULongLongAdd((unsigned __int64)v122, v56, &pullResult);
                  if ( v2 >= 0 )
                  {
                    if ( (unsigned __int64)(v126 + 2) > ullAugend + uAddend[1] )
                      goto LABEL_170;
                    v127 = (_DWORD *)pullResult;
                    *v126 = v56;
                    *v127 = v832;
                    ++uAddend[0];
                  }
                }
              }
              else
              {
                v119 = RtlUIntAdd(v56, v56, (unsigned int *)&uAugend);
                v120 = v796;
                v2 = v119;
                if ( v119 >= 0 )
                  v120 = (unsigned int)uAugend;
                v796 = v120;
                if ( v119 >= 0 )
                {
                  v2 = RtlUIntAdd(uAddend[1], v120, &uAddend[1]);
                  if ( v2 >= 0 )
                  {
                    ++uAddend[0];
LABEL_173:
                    v833 = v56;
                    if ( !ullAugend )
                    {
                      v128 = RtlUIntAdd(v56, v56, (unsigned int *)&uAugend);
                      v129 = v799;
                      v2 = v128;
                      if ( v128 >= 0 )
                        v129 = (unsigned int)uAugend;
                      v799 = v129;
                      if ( v128 >= 0 )
                      {
                        v2 = RtlUIntAdd(uAddend[1], v129, &uAddend[1]);
                        if ( v2 >= 0 )
                        {
                          ++uAddend[0];
                          goto LABEL_189;
                        }
                      }
LABEL_188:
                      if ( v2 < 0 )
                        goto LABEL_102;
LABEL_189:
                      v137 = RtlUIntAdd(v56, v56, (unsigned int *)&uAugend);
                      v139 = v779;
                      v2 = v137;
                      if ( v137 >= 0 )
                        v139 = (unsigned int)uAugend;
                      v779 = v139;
                      if ( v137 < 0 )
                        goto LABEL_214;
                      LODWORD(uAugend) = v139;
                      v140 = RtlUIntAdd(v138, 8u, puResult);
                      v142 = v141;
                      v2 = v140;
                      if ( v140 >= 0 )
                        v142 = puResult[0];
                      v779 = v142;
                      if ( v140 < 0 )
                        goto LABEL_214;
                      v2 = RtlUIntAdd(v141, v142, (unsigned int *)&uAugend);
                      if ( v2 < 0 )
                        goto LABEL_214;
                      v143 = RtlUIntAdd(v56, v56, puResult);
                      v2 = v143;
                      if ( v143 >= 0 )
                        v144 = puResult[0];
                      v779 = v144;
                      if ( v143 < 0 )
                        goto LABEL_214;
                      v2 = RtlUIntAdd((unsigned int)uAugend, v144, (unsigned int *)&uAugend);
                      if ( v2 < 0 )
                        goto LABEL_214;
                      v145 = RtlUIntAdd(v56, v56, puResult);
                      v2 = v145;
                      if ( v145 >= 0 )
                        v146 = puResult[0];
                      v779 = v146;
                      if ( v145 < 0 )
                        goto LABEL_214;
                      v2 = RtlUIntAdd((unsigned int)uAugend, v146, (unsigned int *)&uAugend);
                      if ( v2 < 0 )
                        goto LABEL_214;
                      v147 = RtlUIntAdd(v56, v56, puResult);
                      v2 = v147;
                      if ( v147 >= 0 )
                        v148 = puResult[0];
                      v779 = v148;
                      if ( v147 < 0 )
                        goto LABEL_214;
                      v2 = RtlUIntAdd((unsigned int)uAugend, v148, (unsigned int *)&uAugend);
                      if ( v2 < 0 )
                        goto LABEL_214;
                      v149 = RtlUIntAdd(v56, v56, puResult);
                      v2 = v149;
                      if ( v149 >= 0 )
                        v150 = puResult[0];
                      v779 = v150;
                      if ( v149 < 0 )
                      {
LABEL_214:
                        v151 = (unsigned int)uAugend;
                      }
                      else
                      {
                        v2 = RtlUIntAdd((unsigned int)uAugend, v150, (unsigned int *)&uAugend);
                        v151 = (unsigned int)uAugend;
                        if ( v2 >= 0 )
                          v151 = (unsigned int)uAugend;
                      }
                      puResult[0] = v151;
                      if ( v2 < 0 )
                        goto LABEL_102;
                      v152 = 0LL;
                      v822 = 0LL;
                      v763 = 0LL;
                      v153 = 0;
                      v154 = 0LL;
                      v792 = 0LL;
                      v155 = 0;
                      v791 = 0LL;
                      v776 = 0;
                      v801 = 0LL;
                      v773 = 0LL;
                      v785 = 0;
                      v857 = __rdtsc();
                      v780 = 8;
                      v156 = RtlUIntAdd(8u, uAddend[1], &v780);
                      if ( v156 >= 0 )
                      {
                        v157 = (v780 + 7) & 0xFFFFFFF8;
                        if ( v157 >= v780 )
                        {
                          v780 = (v780 + 7) & 0xFFFFFFF8;
                          v158 = v157;
                          v159 = GetProcessHeap();
                          v160 = HeapAlloc(v159, 8u, v158);
                          if ( v160 )
                          {
                            *v160 = uAddend[0];
                            uAugend = v160;
                            v156 = RtlULongLongAdd((unsigned __int64)v160, 4uLL, (unsigned __int64 *)&uAugend);
                            if ( v156 >= 0 )
                            {
                              v162 = (unsigned __int64)uAugend;
                              *uAugend = uAddend[1];
                              v156 = RtlULongLongAdd(v162, v161, (unsigned __int64 *)&uAugend);
                              if ( v156 >= 0 )
                              {
                                *(_QWORD *)((char *)v160 + v780 - 8) = v857;
                                memcpy_0(uAugend, (const void *)ullAugend, uAddend[1]);
                                v153 = v780;
                                v763 = v160;
                                v160 = 0LL;
                              }
                            }
                            if ( v160 )
                            {
                              v163 = GetProcessHeap();
                              HeapFree(v163, 0, v160);
                            }
                            v152 = (unsigned __int8 *)v763;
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
                        v862 = 0LL;
                        v164 = 0LL;
                        v863 = 0LL;
                        v864 = 0LL;
                        v865 = 0LL;
                        v834 = 0LL;
                        v861 = 0LL;
                        if ( v152 )
                        {
                          v166 = v153;
                          psz = v153;
                          if ( v153
                            && (dwBytes = v153 + 8LL, v167 = DirectUI::HAlloc(dwBytes),
                                                      v789 = v167,
                                                      (v168 = v167) != 0LL) )
                          {
                            v169 = 0;
                            for ( i = 0LL; i < v153; ++i )
                              v169 ^= v152[i];
                            v171 = v152;
                            v767 = 0;
                            v172 = -1;
                            LODWORD(uAugend) = 0;
                            v906 = -1;
                            v770 = 0;
                            v173 = v167;
                            v174 = 0;
                            v175 = v166 & 7;
                            if ( (v166 & 7) != 0 )
                            {
                              v770 = 0;
                              v176 = 0;
                              LODWORD(uAugend) = 0;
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
                              v770 = v155;
                              LODWORD(uAugend) = v176;
                              v180 = v176 ^ 0x42F6B18D;
                              v174 = v155 ^ 0xB17A307A;
                              v906 = v180;
                              v767 = v155 ^ 0xB17A307A;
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
                                v174 = v767;
                                v180 = v906;
                              }
                              v182 = v175 - 4;
                              if ( v175 - 4 <= 0 )
                              {
                                v172 = 0;
                                v906 = 0;
                                if ( v182 < 0 )
                                {
                                  v174 = v174 >> (-8 * v182) << (-8 * v182);
                                  v767 = v174;
                                }
                              }
                              else
                              {
                                v172 = v180 >> (8 * (4 - v182)) << (8 * (4 - v182));
                                v906 = v172;
                              }
                            }
                            v183 = v166 >> 3;
                            if ( v166 >> 3 )
                            {
                              v184 = (int)uAugend;
                              v185 = v171 + 2;
                              v186 = v770;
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
                                v199 = (45493 * (v198 - 19032) - (v198 >> 6)) ^ v197;
                                v200 = (19032 * (__ROR4__(v199, 15) ^ 0xCB17)) ^ v198;
                                v201 = (51991 * (__ROR4__(~v200, 3) + 51230)) ^ v199;
                                v202 = (v201 + 937486993) ^ v200;
                                v203 = (45493 * (v202 ^ 0xC81E)) ^ __ROR4__(v202, 10) ^ v201;
                                v204 = __ROR4__(v203, 3) ^ (51991 * __ROL4__(v203 ^ 0x4A58, 6)) ^ v202;
                                v205 = (19032 * (__ROR4__(v204, 15) - 51230)) ^ v203;
                                v206 = (v205 >> 15) ^ (19032 * __ROL4__(v205 - 51991, 3)) ^ (v205 >> 1) ^ (19032 * (v205 ^ 0xC81E)) ^ v204;
                                v207 = (45493 * (v206 - 51991) - (v206 >> 13)) ^ v205;
                                v208 = __ROR4__(v207, 11) ^ (51991 * __ROR4__(-1313519016 - v207, 9)) ^ v206;
                                v209 = (v208 + 1313467786) ^ v207;
                                v210 = (19032 * (v209 ^ 0xB1B5) - __ROR4__(v209, 7)) ^ v208;
                                v211 = (45493 * __ROL4__(v210 ^ 0xC81E, 4) - __ROR4__(v210, 16)) ^ v209;
                                v212 = (__ROR4__(v211, 4) + 51991 * __ROR4__(-1313519016 - v211, 10)) ^ v210;
                                v213 = __ROR4__(v212, 9) ^ (51230 * __ROR4__(v212 + 1313519016, 4)) ^ v211;
                                v214 = (19032 * __ROL4__(v213 ^ 0xC81ECB17, 8) - __ROL4__(v213, 2)) ^ v212;
                                v215 = (45493 * __ROR4__(-937506025 - v214, 11) - __ROR4__(v214, 12)) ^ v213;
                                v216 = (v215 >> 8) ^ (51991 * (v215 ^ 0xB1B5)) ^ v214;
                                v767 = v186 ^ v216;
                                v186 = v191;
                                v906 = v184 ^ v216 ^ v215 ^ 0x79AB814F;
                                v184 = v192;
                                *(v187 - 4) = v767;
                                v767 = __ROR4__(v767, 8);
                                *v187 = v906;
                                v187 += 8;
                                v906 = __ROR4__(v906, 8);
                                *(v187 - 13) = v767;
                                v767 = __ROR4__(v767, 8);
                                *(v187 - 9) = v906;
                                v906 = __ROR4__(v906, 8);
                                *(v187 - 14) = v767;
                                v767 = __ROR4__(v767, 8);
                                *(v187 - 10) = v906;
                                v906 = __ROR4__(v906, 8);
                                *(v187 - 15) = v767;
                                *(v187 - 11) = v906;
                                v174 = __ROR4__(v767, 8);
                                v172 = __ROR4__(v906, 8);
                                v767 = v174;
                                v906 = v172;
                                --v183;
                              }
                              while ( v183 );
                              v166 = psz;
                              v164 = 0LL;
                              v168 = (char *)v789;
                            }
                            *(_QWORD *)&v168[v166] = v169;
                            v217 = dwBytes;
                            v861 = dwBytes;
                            v834 = v168;
                            v862 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                            v863 = 8LL;
                            v865 = 160LL;
                            v864 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                            v218 = GetProcessHeap();
                            v219 = HeapAlloc(v218, 8u, 0x30uLL);
                            v220 = v219;
                            if ( v219 )
                            {
                              *v219 = v217;
                              v221 = GetProcessHeap();
                              v222 = HeapAlloc(v221, 8u, v217);
                              if ( !v222 )
                                goto LABEL_257;
                              *((_QWORD *)v220 + 1) = v222;
                              memcpy_0(v222, v168, v217);
                              v220[4] = 160;
                              v223 = GetProcessHeap();
                              v224 = HeapAlloc(v223, 8u, 0xA0uLL);
                              if ( !v224 )
                                goto LABEL_257;
                              *((_QWORD *)v220 + 3) = v224;
                              *v224 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                              v224[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                              v224[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                              v224[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                              v224[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                              v224[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                              v224[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                              v224[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                              v224[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                              v224[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                              v220[8] = 8;
                              v225 = GetProcessHeap();
                              v226 = HeapAlloc(v225, 8u, 8uLL);
                              if ( v226 )
                              {
                                *((_QWORD *)v220 + 5) = v226;
                                v164 = v220;
                                *v226 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                v165 = 0;
                                v220 = 0LL;
                              }
                              else
                              {
LABEL_257:
                                v165 = -1073741801;
                              }
                              if ( v220 )
                              {
                                v227 = (void *)*((_QWORD *)v220 + 1);
                                if ( v227 )
                                {
                                  v228 = GetProcessHeap();
                                  HeapFree(v228, 0, v227);
                                  *((_QWORD *)v220 + 1) = 0LL;
                                }
                                v229 = (void *)*((_QWORD *)v220 + 3);
                                if ( v229 )
                                {
                                  v230 = GetProcessHeap();
                                  HeapFree(v230, 0, v229);
                                  *((_QWORD *)v220 + 3) = 0LL;
                                }
                                v231 = (void *)*((_QWORD *)v220 + 5);
                                if ( v231 )
                                {
                                  v232 = GetProcessHeap();
                                  HeapFree(v232, 0, v231);
                                  *((_QWORD *)v220 + 5) = 0LL;
                                }
                                v233 = GetProcessHeap();
                                HeapFree(v233, 0, v220);
                              }
                            }
                            else
                            {
                              v165 = -1073741801;
                            }
                            v155 = 0;
                            if ( v165 >= 0 )
                            {
                              v822 = v164;
                              v164 = 0LL;
                            }
                          }
                          else
                          {
                            v165 = -1073741823;
                          }
                          v234 = v834;
                          if ( v834 )
                          {
                            v235 = GetProcessHeap();
                            HeapFree(v235, 0, v234);
                            v834 = 0LL;
                          }
                          if ( v164 )
                          {
                            v236 = (void *)v164[1];
                            if ( v236 )
                            {
                              v237 = GetProcessHeap();
                              HeapFree(v237, 0, v236);
                              v164[1] = 0LL;
                            }
                            v238 = (void *)v164[3];
                            if ( v238 )
                            {
                              v239 = GetProcessHeap();
                              HeapFree(v239, 0, v238);
                              v164[3] = 0LL;
                            }
                            v240 = (void *)v164[5];
                            if ( v240 )
                            {
                              v241 = GetProcessHeap();
                              HeapFree(v241, 0, v240);
                              v164[5] = 0LL;
                            }
                            v242 = GetProcessHeap();
                            HeapFree(v242, 0, v164);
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
                          v243 = (const void **)v822;
                          LODWORD(uAugend) = 4;
                          v244 = RtlUIntAdd(4u, *(_DWORD *)v822, (unsigned int *)&uAugend);
                          if ( v244 < 0
                            || (v244 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v244 < 0)
                            || (v244 = RtlUIntAdd(
                                         (unsigned int)uAugend,
                                         *((_DWORD *)v243 + 4),
                                         (unsigned int *)&uAugend),
                                v244 < 0)
                            || (v244 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v244 < 0) )
                          {
                            v245 = v798;
                          }
                          else
                          {
                            v244 = RtlUIntAdd((unsigned int)uAugend, *((_DWORD *)v243 + 8), (unsigned int *)&uAugend);
                            v245 = v798;
                            if ( v244 >= 0 )
                              v245 = (int)uAugend;
                            v798 = v245;
                          }
                          if ( v244 >= 0 )
                          {
                            v246 = v245;
                            v247 = GetProcessHeap();
                            v248 = HeapAlloc(v247, 8u, v246);
                            if ( v248 )
                            {
                              *v248 = *(_DWORD *)v243;
                              uAugend = v248;
                              v244 = RtlULongLongAdd((unsigned __int64)v248, 4uLL, (unsigned __int64 *)&uAugend);
                              if ( v244 >= 0 )
                              {
                                memcpy_0(uAugend, v243[1], *(unsigned int *)v243);
                                v244 = RtlULongLongAdd(
                                         (unsigned __int64)uAugend,
                                         *(unsigned int *)v243,
                                         (unsigned __int64 *)&uAugend);
                                if ( v244 >= 0 )
                                {
                                  v249 = (unsigned __int64)uAugend;
                                  *uAugend = *((_DWORD *)v243 + 4);
                                  v244 = RtlULongLongAdd(v249, 4uLL, (unsigned __int64 *)&uAugend);
                                  if ( v244 >= 0 )
                                  {
                                    memcpy_0(uAugend, v243[3], *((unsigned int *)v243 + 4));
                                    v244 = RtlULongLongAdd(
                                             (unsigned __int64)uAugend,
                                             *((unsigned int *)v243 + 4),
                                             (unsigned __int64 *)&uAugend);
                                    if ( v244 >= 0 )
                                    {
                                      v250 = (unsigned __int64)uAugend;
                                      *uAugend = *((_DWORD *)v243 + 8);
                                      v244 = RtlULongLongAdd(v250, 4uLL, (unsigned __int64 *)&uAugend);
                                      if ( v244 >= 0 )
                                      {
                                        memcpy_0(uAugend, v243[5], *((unsigned int *)v243 + 8));
                                        v244 = RtlULongLongAdd(
                                                 (unsigned __int64)uAugend,
                                                 *((unsigned int *)v243 + 8),
                                                 (unsigned __int64 *)&uAugend);
                                        if ( v244 >= 0 )
                                        {
                                          v155 = v798;
                                          v154 = v248;
                                          v792 = (SIZE_T)v248;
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
                              v244 = -1073741801;
                            }
                          }
                          v2 = v244 | 0x10000000;
                          if ( v2 >= 0 )
                          {
                            v252 = 0;
                            v866 = 0LL;
                            v835 = 0;
                            v253 = 0;
                            v867 = 0LL;
                            v836 = 0;
                            v797 = 8;
                            v254 = RtlUIntAdd(8u, puResult[0], &v797);
                            v2 = v254 | 0x10000000;
                            if ( v254 >= 0 )
                            {
                              v256 = (v797 + 7) & 0xFFFFFFF8;
                              if ( v256 >= v797 )
                              {
                                v812 = (v797 + 7) & 0xFFFFFFF8;
                                v257 = RtlUIntAdd(v256, v255, &v812);
                                v258 = v815;
                                v2 = v257;
                                if ( v257 >= 0 )
                                  v258 = v812;
                                v815 = v258;
                              }
                              else
                              {
                                v2 = -1073741675;
                              }
                              if ( v2 < 0 )
                                goto LABEL_498;
                              if ( !ullAugend || uAddend[0] <= 1 )
                                goto LABEL_313;
                              v259 = (unsigned int *)ullAugend;
                              uAugend = (_DWORD *)ullAugend;
                              while ( 1 )
                              {
                                v260 = *v259;
                                v2 = RtlULongLongAdd((unsigned __int64)v259, 4uLL, (unsigned __int64 *)&uAugend);
                                if ( v2 < 0 )
                                  break;
                                v2 = RtlULongLongAdd((unsigned __int64)uAugend, v260, (unsigned __int64 *)&uAugend);
                                if ( v2 < 0 )
                                  break;
                                v259 = uAugend;
                                if ( v261 != -1 )
                                {
                                  v2 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                                  if ( v2 >= 0 )
                                  {
                                    v263 = uAugend;
                                    v252 = v262;
                                    if ( !v262 )
                                      v263 = 0LL;
                                    v835 = v262;
                                    v866 = v263;
                                  }
                                  break;
                                }
                              }
                              if ( v2 < 0 )
                                goto LABEL_498;
                              if ( uAddend[0] > 2 )
                              {
                                v264 = (unsigned int *)ullAugend;
                                uAugend = (_DWORD *)ullAugend;
                                while ( 1 )
                                {
                                  v265 = *v264;
                                  v2 = RtlULongLongAdd((unsigned __int64)v264, 4uLL, (unsigned __int64 *)&uAugend);
                                  if ( v2 < 0 )
                                    break;
                                  v2 = RtlULongLongAdd((unsigned __int64)uAugend, v265, (unsigned __int64 *)&uAugend);
                                  if ( v2 < 0 )
                                    break;
                                  v264 = uAugend;
                                  if ( (unsigned int)(v267 + 1) >= 2 )
                                  {
                                    v2 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                                    if ( v2 >= 0 )
                                    {
                                      v269 = uAugend;
                                      v253 = v268;
                                      v836 = v268;
                                      if ( !v268 )
                                        v269 = 0LL;
                                      v867 = v269;
                                    }
                                    break;
                                  }
                                }
                                if ( v2 < 0 )
                                  goto LABEL_498;
                                LODWORD(uAugend) = 4;
                                v2 = RtlUIntAdd(4u, v266, (unsigned int *)&uAugend);
                                if ( v2 < 0
                                  || (v2 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v2 < 0)
                                  || (v2 = RtlUIntAdd((unsigned int)uAugend, v252, (unsigned int *)&uAugend), v2 < 0)
                                  || (v2 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v2 < 0) )
                                {
                                  v270 = v816;
                                }
                                else
                                {
                                  v2 = RtlUIntAdd((unsigned int)uAugend, v253, (unsigned int *)&uAugend);
                                  v270 = v816;
                                  if ( v2 >= 0 )
                                    v270 = (unsigned int)uAugend;
                                  v816 = v270;
                                }
                                if ( v2 < 0 )
                                  goto LABEL_498;
                                if ( v270 > 0x400000 )
                                {
                                  v2 = -2147418113;
                                  goto LABEL_498;
                                }
                                v776 = v270;
                              }
                              else
                              {
LABEL_313:
                                v2 = -1073741811;
                              }
                            }
                            if ( v2 >= 0 )
                            {
                              v271 = v776;
                              v272 = 0;
                              v273 = GetProcessHeap();
                              v274 = (unsigned int *)HeapAlloc(v273, 8u, v271);
                              if ( v274 )
                              {
                                v275 = v274;
                                v791 = (SIZE_T)v274;
                              }
                              else
                              {
                                v272 = -1073741801;
                                v275 = 0LL;
                              }
                              v2 = v272 | 0x10000000;
                              if ( v2 >= 0 )
                              {
                                if ( !v154 || !v275 )
                                {
                                  v2 = -2147024809;
                                  goto LABEL_498;
                                }
                                v898 = v776;
                                v896[0] = v154;
                                v897 = v155;
                                v896[1] = v275;
                                v899 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v279 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v896);
                                  v277 = v776;
                                  v2 = v279 | 0x10000000;
                                  if ( v279 >= 0 )
                                    v277 = v898;
                                  v776 = v277;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v2 = LastError;
                                  if ( LastError > 0 )
                                    v2 = (unsigned __int16)LastError | 0x80070000;
                                  if ( v2 >= 0 )
                                    v2 = -2147467259;
                                  v277 = v776;
                                }
                                if ( v2 == -805306333 )
                                {
                                  v2 = -2147024774;
                                  goto LABEL_498;
                                }
                                if ( v2 >= 0 )
                                {
                                  LODWORD(uAugend) = 0;
                                  v280 = 0LL;
                                  *(_QWORD *)puResult = v275;
                                  if ( v277 < 4 )
                                  {
LABEL_368:
                                    v281 = -1073741762;
                                    goto LABEL_421;
                                  }
                                  v282 = *v275;
                                  v281 = RtlULongLongAdd((unsigned __int64)v275, 4uLL, (unsigned __int64 *)puResult);
                                  if ( v281 < 0 )
                                    goto LABEL_421;
                                  v281 = RtlUIntAdd(0, v283, (unsigned int *)&uAugend);
                                  if ( v281 < 0 )
                                    goto LABEL_421;
                                  if ( v284 - (int)uAugend < (unsigned int)v282 )
                                    goto LABEL_368;
                                  v789 = *(void **)puResult;
                                  v281 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           (unsigned int)v282,
                                           (unsigned __int64 *)puResult);
                                  if ( v281 < 0 )
                                    goto LABEL_421;
                                  v281 = RtlUIntAdd((unsigned int)uAugend, v285, (unsigned int *)&uAugend);
                                  if ( v281 < 0 )
                                    goto LABEL_421;
                                  if ( (unsigned int)(v286 - (_DWORD)uAugend) < 4 )
                                    goto LABEL_368;
                                  v287 = (unsigned int)**(_DWORD **)puResult;
                                  v281 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           4uLL,
                                           (unsigned __int64 *)puResult);
                                  if ( v281 < 0 )
                                    goto LABEL_421;
                                  v281 = RtlUIntAdd((unsigned int)uAugend, v288, (unsigned int *)&uAugend);
                                  if ( v281 < 0 )
                                    goto LABEL_421;
                                  if ( v289 - (int)uAugend < (unsigned int)v287 )
                                    goto LABEL_368;
                                  psz = *(_QWORD *)puResult;
                                  v281 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           (unsigned int)v287,
                                           (unsigned __int64 *)puResult);
                                  if ( v281 < 0 )
                                    goto LABEL_421;
                                  v281 = RtlUIntAdd((unsigned int)uAugend, v290, (unsigned int *)&uAugend);
                                  if ( v281 < 0 )
                                    goto LABEL_421;
                                  if ( (unsigned int)(v291 - (_DWORD)uAugend) < 4 )
                                    goto LABEL_368;
                                  v292 = (unsigned int)**(_DWORD **)puResult;
                                  v281 = RtlULongLongAdd(
                                           *(unsigned __int64 *)puResult,
                                           4uLL,
                                           (unsigned __int64 *)puResult);
                                  if ( v281 < 0 )
                                    goto LABEL_421;
                                  v281 = RtlUIntAdd((unsigned int)uAugend, v293, (unsigned int *)&uAugend);
                                  if ( v281 < 0 )
                                    goto LABEL_421;
                                  if ( v294 - (int)uAugend < (unsigned int)v292 )
                                    goto LABEL_368;
                                  v281 = RtlUIntAdd((unsigned int)uAugend, v292, (unsigned int *)&uAugend);
                                  if ( v281 < 0 )
                                  {
LABEL_421:
                                    v2 = v281 | 0x10000000;
                                    if ( v2 < 0 )
                                      goto LABEL_498;
                                    v320 = 0;
                                    v808 = 0LL;
                                    v321 = 0;
                                    v858 = 0LL;
                                    if ( !v801 || (v322 = *((_QWORD *)v801 + 1), (v774 = v322) == 0) || !*(_DWORD *)v801 )
                                    {
                                      v321 = -1073741811;
                                      goto LABEL_462;
                                    }
                                    v323 = *(unsigned int *)v801 - 8LL;
                                    psz = v323;
                                    v324 = DirectUI::HAlloc(v323);
                                    v789 = v324;
                                    v325 = v324;
                                    if ( !v324 )
                                    {
                                      v374 = v808;
                                      goto LABEL_459;
                                    }
                                    v326 = (unsigned __int8 *)v322;
                                    v327 = 0;
                                    v328 = v324;
                                    v329 = 0;
                                    v330 = v323 & 7;
                                    if ( (v323 & 7) != 0 )
                                    {
                                      v904 = -1;
                                      v331 = 0;
                                      v765 = 0;
                                      v770 = 0;
                                      LODWORD(v769) = 0;
                                      v332 = 56;
                                      do
                                      {
                                        v333 = *v326;
                                        if ( v331 >= 4 )
                                          v329 |= v333 << v332;
                                        else
                                          v320 |= v333 << (v332 - 32);
                                        ++v331;
                                        v332 -= 8;
                                        ++v326;
                                      }
                                      while ( v331 < v330 );
                                      LODWORD(v769) = v320;
                                      v770 = v329;
                                      v320 ^= 0x92F65A5u;
                                      v334 = v329 ^ 0x699A899C;
                                      v765 = v320;
                                      v335 = 0;
                                      v904 = v334;
                                      if ( (v323 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v335 >= 4 )
                                          {
                                            v334 = __ROL4__(v334, 8);
                                            *v328 = v334;
                                          }
                                          else
                                          {
                                            v320 = __ROL4__(v320, 8);
                                            *v328 = v320;
                                          }
                                          ++v335;
                                          ++v328;
                                        }
                                        while ( v335 < v330 );
                                        v320 = v765;
                                        v334 = v904;
                                      }
                                      v336 = v330 - 4;
                                      if ( v330 - 4 > 0 )
                                      {
                                        v329 = v334 >> (8 * (4 - v336)) << (8 * (4 - v336));
                                        v904 = v329;
                                        goto LABEL_445;
                                      }
                                      v904 = 0;
                                      v329 = 0;
                                      if ( v336 >= 0 )
                                      {
LABEL_445:
                                        v337 = v323 >> 3;
                                        if ( v323 >> 3 )
                                        {
                                          v338 = v770;
                                          v339 = v328 + 7;
                                          v340 = (int)v769;
                                          v341 = v326 + 2;
                                          v342 = v337;
                                          do
                                          {
                                            v343 = *(v341 - 1) | (*(v341 - 2) << 8);
                                            v344 = v341[2] << 8;
                                            v345 = *v341;
                                            v341 += 8;
                                            v346 = *(v341 - 7) | ((v345 | (v343 << 8)) << 8);
                                            v347 = v346 ^ v320;
                                            v348 = *(v341 - 3) | ((*(v341 - 4) | ((*(v341 - 5) | v344) << 8)) << 8);
                                            v349 = v347 ^ v348 ^ v329 ^ 0xAC987321;
                                            v350 = (__ROL4__(v349, 10) + 4991 * __ROL4__(v349 + 1419157410, 5)) ^ v347;
                                            v351 = (43881 * __ROR4__(v350 + 133239679, 9) - __ROL4__(v350, 2)) ^ v349;
                                            v352 = (24670 * (v351 - 4991) - (v351 >> 13)) ^ v350;
                                            v353 = (2033 * __ROL4__(v352 ^ 0xAB69, 6) - __ROL4__(v352, 2)) ^ v351;
                                            v354 = (133239679 - (v353 ^ 0xAB69605E)) ^ v352;
                                            v355 = (43881 * (v354 ^ 0x137F)) ^ __ROR4__(v354, 6) ^ v353;
                                            v356 = (__ROL4__(v355, 2) + 24670 * __ROR4__(v355 + 133239679, 15)) ^ v354;
                                            v357 = (2033 * __ROR4__(v356 + 1419157410, 14) - __ROL4__(v356, 8)) ^ v355;
                                            v358 = __ROR4__(v357, 10) ^ (4991 * __ROR4__(v357 ^ 0xAB69605E, 12)) ^ v356;
                                            v359 = (v358 >> 10) ^ (43881 * (v358 ^ 0x7F1)) ^ v357;
                                            v360 = (2033 * (__ROR4__(~v359, 5) + 24670)) ^ v358;
                                            v361 = v359 ^ (v360 - 2033) ^ 0xAB69605E;
                                            v362 = ((v361 >> 2) + 4991 * __ROL4__(v359 ^ (v360 - 2033) ^ 0xAB6967AF, 2)) ^ v360;
                                            v363 = (__ROL4__(v362, 7) + 43881 * __ROR4__(v362 - 133239679, 6)) ^ v361;
                                            v364 = (24670 * (v363 ^ 0x137F) + __ROR4__(v363, 9)) ^ v362;
                                            v365 = (__ROL4__(v364, 7) + 2033 * __ROL4__(v364 ^ 0xAB69, 5)) ^ v363;
                                            v366 = v364 ^ v365 ^ 0xAC987321;
                                            v367 = (4991 * (__ROR4__(v366, 3) - 43881)) ^ v365;
                                            v368 = (24670 * __ROR4__(v367 - 133239679, 1) - __ROR4__(v367, 6)) ^ v366;
                                            v369 = (__ROL4__(v368, 14) + 2033 * __ROL4__(v368 - 1419157410, 3)) ^ v367;
                                            v370 = (4991 * __ROL4__(v369 - 1419157410, 15) - __ROR4__(v369, 14)) ^ v368;
                                            v371 = (v370 >> 3) ^ (43881 * (v370 ^ 0x605E)) ^ v369;
                                            v904 = v338 ^ v371;
                                            v338 = v348;
                                            v372 = v340 ^ __ROL4__(v371, 2) ^ (24670 * __ROL4__(v371 ^ 0x7F1137F, 4));
                                            v340 = v346;
                                            v765 = v372 ^ v370;
                                            *(v339 - 4) = v372 ^ v370;
                                            v765 = __ROR4__(v765, 8);
                                            *v339 = v904;
                                            v339 += 8;
                                            v904 = __ROR4__(v904, 8);
                                            *(v339 - 13) = v765;
                                            v765 = __ROR4__(v765, 8);
                                            *(v339 - 9) = v904;
                                            v904 = __ROR4__(v904, 8);
                                            *(v339 - 14) = v765;
                                            v765 = __ROR4__(v765, 8);
                                            *(v339 - 10) = v904;
                                            v904 = __ROR4__(v904, 8);
                                            *(v339 - 15) = v765;
                                            *(v339 - 11) = v904;
                                            v320 = __ROR4__(v765, 8);
                                            v329 = __ROR4__(v904, 8);
                                            v765 = v320;
                                            v904 = v329;
                                            --v342;
                                          }
                                          while ( v342 );
                                          v323 = psz;
                                          v327 = 0;
                                          v325 = v789;
                                        }
                                        for ( j = 0LL; j < v323; ++j )
                                          v327 ^= v325[j];
                                        if ( v327 == *(_QWORD *)(v323 + v774) )
                                        {
                                          v374 = v325;
                                          v858 = v323;
                                          v808 = v325;
                                          v325 = 0LL;
                                          v375 = 0;
                                        }
                                        else
                                        {
                                          v374 = v808;
                                          v375 = -1073425151;
                                        }
                                        if ( v325 )
                                        {
                                          DirectUI::HFree(v325);
                                          v374 = v808;
                                        }
                                        if ( v375 >= 0 )
                                        {
                                          v773 = v374;
                                          v374 = 0LL;
                                          v808 = 0LL;
                                          v785 = v858;
                                          goto LABEL_460;
                                        }
LABEL_459:
                                        v321 = -1073741823;
LABEL_460:
                                        if ( v374 )
                                        {
                                          v376 = GetProcessHeap();
                                          HeapFree(v376, 0, v374);
                                          v808 = 0LL;
                                        }
LABEL_462:
                                        v2 = v321 | 0x10000000;
                                        if ( v2 < 0 )
                                          goto LABEL_498;
                                        v377 = v773;
                                        LODWORD(uAugend) = 0;
                                        *(_QWORD *)puResult = v773;
                                        if ( v785 >= 4 )
                                        {
                                          LODWORD(v769) = *(_DWORD *)v773;
                                          v379 = RtlULongLongAdd(
                                                   (unsigned __int64)v773,
                                                   4uLL,
                                                   (unsigned __int64 *)puResult);
                                          if ( v379 < 0 )
                                            goto LABEL_497;
                                          v379 = RtlUIntAdd(0, v378, (unsigned int *)&uAugend);
                                          if ( v379 < 0 )
                                            goto LABEL_497;
                                          if ( v785 - (unsigned int)uAugend >= v381 )
                                          {
                                            v382 = (unsigned int)**(_DWORD **)puResult;
                                            v379 = RtlULongLongAdd(
                                                     *(unsigned __int64 *)puResult,
                                                     v380,
                                                     (unsigned __int64 *)puResult);
                                            if ( v379 < 0 )
                                              goto LABEL_497;
                                            v379 = RtlUIntAdd((unsigned int)uAugend, v383, (unsigned int *)&uAugend);
                                            if ( v379 < 0 )
                                              goto LABEL_497;
                                            if ( v785 - (unsigned int)uAugend >= (unsigned int)v382 )
                                            {
                                              v379 = RtlUIntAdd((unsigned int)uAugend, v382, (unsigned int *)&uAugend);
                                              if ( v379 < 0 )
                                                goto LABEL_497;
                                              v384 = *(const void **)puResult;
                                              if ( (unsigned __int64)v377 + v785 >= v382 + *(_QWORD *)puResult
                                                && (unsigned __int64)v377 + v785 - *(_QWORD *)puResult - v382 < 8 )
                                              {
                                                LODWORD(uAugend) = 0;
                                                v385 = 0LL;
                                                v379 = 0;
                                                v386 = 0;
                                                if ( !*(_QWORD *)puResult )
                                                {
LABEL_486:
                                                  if ( (_DWORD)v382 )
                                                  {
                                                    v393 = GetProcessHeap();
                                                    v385 = HeapAlloc(v393, 8u, v382);
                                                    if ( !v385 )
                                                    {
                                                      v379 = -1073741801;
                                                      goto LABEL_494;
                                                    }
                                                    v379 = 0;
                                                  }
                                                  if ( v384 )
                                                    memcpy_0(v385, v384, v382);
                                                  lpMem = v385;
                                                  v787 = __PAIR64__(v382, v386);
LABEL_494:
                                                  if ( v379 < 0 || (_DWORD)v769 == (_DWORD)v787 )
                                                    goto LABEL_497;
                                                  goto LABEL_496;
                                                }
                                                v379 = RtlULongLongAdd(
                                                         *(unsigned __int64 *)puResult,
                                                         (unsigned int)v382,
                                                         &v774);
                                                if ( v379 < 0 )
                                                  goto LABEL_494;
                                                v388 = v774;
                                                if ( (unsigned __int64)v384 < v774 )
                                                {
                                                  do
                                                  {
                                                    v379 = RtlULongLongAdd(v387, 4uLL, &v774);
                                                    if ( v379 < 0 )
                                                      goto LABEL_494;
                                                    if ( v774 > v388 )
                                                      goto LABEL_489;
                                                    v390 = RtlUIntAdd(4u, *v389, puResult);
                                                    v379 = v390;
                                                    if ( v390 >= 0 )
                                                      v392 = puResult[0];
                                                    v838 = v392;
                                                    if ( v390 < 0 )
                                                      goto LABEL_494;
                                                    v379 = RtlULongLongAdd(v391, v392, &dwBytes);
                                                    if ( v379 < 0 )
                                                      goto LABEL_494;
                                                    v387 = dwBytes;
                                                    if ( dwBytes > v388 )
                                                      goto LABEL_489;
                                                    LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                                  }
                                                  while ( dwBytes < v388 );
                                                }
                                                if ( v387 == v388 )
                                                {
                                                  v386 = (unsigned int)uAugend;
                                                  goto LABEL_486;
                                                }
LABEL_489:
                                                v379 = -1073741811;
LABEL_497:
                                                v2 = v379 | 0x10000000;
                                                goto LABEL_498;
                                              }
                                            }
                                          }
                                        }
LABEL_496:
                                        v379 = -1073741762;
                                        goto LABEL_497;
                                      }
                                      v320 = v320 >> (-8 * v336) << (-8 * v336);
                                    }
                                    else
                                    {
                                      v770 = -1;
                                      LODWORD(v769) = 0;
                                      v904 = 0;
                                    }
                                    v765 = v320;
                                    goto LABEL_445;
                                  }
                                  if ( v295 != (_DWORD)uAugend || (unsigned int)(v282 + v292 + v287) + 12LL != v295 )
                                    goto LABEL_368;
                                  v296 = GetProcessHeap();
                                  v297 = HeapAlloc(v296, 8u, 0x30uLL);
                                  v298 = v297;
                                  if ( !v297 )
                                  {
                                    v281 = -1073741801;
LABEL_411:
                                    if ( v281 >= 0 )
                                    {
                                      v801 = v280;
                                      v280 = 0LL;
                                    }
                                    if ( v280 )
                                    {
                                      v313 = (void *)v280[1];
                                      if ( v313 )
                                      {
                                        v314 = GetProcessHeap();
                                        HeapFree(v314, 0, v313);
                                        v280[1] = 0LL;
                                      }
                                      v315 = (void *)v280[3];
                                      if ( v315 )
                                      {
                                        v316 = GetProcessHeap();
                                        HeapFree(v316, 0, v315);
                                        v280[3] = 0LL;
                                      }
                                      v317 = (void *)v280[5];
                                      if ( v317 )
                                      {
                                        v318 = GetProcessHeap();
                                        HeapFree(v318, 0, v317);
                                        v280[5] = 0LL;
                                      }
                                      v319 = GetProcessHeap();
                                      HeapFree(v319, 0, v280);
                                    }
                                    goto LABEL_421;
                                  }
                                  v281 = 0;
                                  if ( v789 )
                                  {
                                    *(_DWORD *)v297 = v282;
                                    v299 = GetProcessHeap();
                                    v300 = HeapAlloc(v299, 8u, v282);
                                    if ( !v300 )
                                    {
LABEL_391:
                                      v281 = -1073741801;
                                      goto LABEL_403;
                                    }
                                    v298[1] = v300;
                                    memcpy_0(v300, v789, v282);
                                  }
                                  else
                                  {
                                    *(_DWORD *)v297 = 0;
                                    v297[1] = 0LL;
                                  }
                                  v301 = (const void *)psz;
                                  if ( psz )
                                  {
                                    *((_DWORD *)v298 + 4) = v287;
                                    v302 = GetProcessHeap();
                                    v303 = HeapAlloc(v302, 8u, v287);
                                    if ( !v303 )
                                      goto LABEL_391;
                                    v298[3] = v303;
                                    v281 = 0;
                                    memcpy_0(v303, v301, v287);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v298 + 4) = 0;
                                    v298[3] = 0LL;
                                  }
                                  if ( *(_QWORD *)puResult )
                                  {
                                    *((_DWORD *)v298 + 8) = v292;
                                    v304 = GetProcessHeap();
                                    v305 = HeapAlloc(v304, 8u, v292);
                                    if ( !v305 )
                                      goto LABEL_391;
                                    v298[5] = v305;
                                    v281 = 0;
                                    memcpy_0(v305, *(const void **)puResult, v292);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v298 + 8) = 0;
                                    v298[5] = 0LL;
                                  }
                                  v280 = v298;
                                  v298 = 0LL;
LABEL_403:
                                  if ( v298 )
                                  {
                                    v306 = (void *)v298[1];
                                    if ( v306 )
                                    {
                                      v307 = GetProcessHeap();
                                      HeapFree(v307, 0, v306);
                                      v298[1] = 0LL;
                                    }
                                    v308 = (void *)v298[3];
                                    if ( v308 )
                                    {
                                      v309 = GetProcessHeap();
                                      HeapFree(v309, 0, v308);
                                      v298[3] = 0LL;
                                    }
                                    v310 = (void *)v298[5];
                                    if ( v310 )
                                    {
                                      v311 = GetProcessHeap();
                                      HeapFree(v311, 0, v310);
                                      v298[5] = 0LL;
                                    }
                                    v312 = GetProcessHeap();
                                    HeapFree(v312, 0, v298);
                                  }
                                  goto LABEL_411;
                                }
                              }
                            }
                          }
                        }
                      }
LABEL_498:
                      v394 = v763;
                      if ( v763 )
                      {
                        v395 = GetProcessHeap();
                        HeapFree(v395, 0, v394);
                      }
                      v396 = v822;
                      if ( v822 )
                      {
                        v397 = (void *)*((_QWORD *)v822 + 1);
                        if ( v397 )
                        {
                          v398 = GetProcessHeap();
                          HeapFree(v398, 0, v397);
                          v396[1] = 0LL;
                        }
                        v399 = (void *)v396[3];
                        if ( v399 )
                        {
                          v400 = GetProcessHeap();
                          HeapFree(v400, 0, v399);
                          v396[3] = 0LL;
                        }
                        v401 = (void *)v396[5];
                        if ( v401 )
                        {
                          v402 = GetProcessHeap();
                          HeapFree(v402, 0, v401);
                          v396[5] = 0LL;
                        }
                        v403 = GetProcessHeap();
                        HeapFree(v403, 0, v396);
                        v822 = 0LL;
                      }
                      v404 = (void *)v792;
                      if ( v792 )
                      {
                        v405 = GetProcessHeap();
                        HeapFree(v405, 0, v404);
                      }
                      v406 = (void *)v791;
                      if ( v791 )
                      {
                        v407 = GetProcessHeap();
                        HeapFree(v407, 0, v406);
                      }
                      v408 = v801;
                      if ( v801 )
                      {
                        v409 = (void *)*((_QWORD *)v801 + 1);
                        if ( v409 )
                        {
                          v410 = GetProcessHeap();
                          HeapFree(v410, 0, v409);
                          v408[1] = 0LL;
                        }
                        v411 = (void *)v408[3];
                        if ( v411 )
                        {
                          v412 = GetProcessHeap();
                          HeapFree(v412, 0, v411);
                          v408[3] = 0LL;
                        }
                        v413 = (void *)v408[5];
                        if ( v413 )
                        {
                          v414 = GetProcessHeap();
                          HeapFree(v414, 0, v413);
                          v408[5] = 0LL;
                        }
                        v415 = GetProcessHeap();
                        HeapFree(v415, 0, v408);
                      }
                      v416 = v773;
                      if ( v773 )
                      {
                        v417 = GetProcessHeap();
                        HeapFree(v417, 0, v416);
                      }
                      if ( v2 < 0 )
                        goto LABEL_525;
                      if ( !(_DWORD)v787 )
                      {
LABEL_524:
                        v2 = -1073425151;
LABEL_525:
                        v4 = v756;
                        v5 = v758;
LABEL_104:
                        *(_QWORD *)uAddend = 0LL;
                        v76 = (void *)ullAugend;
                        if ( ullAugend )
                        {
                          v77 = GetProcessHeap();
                          HeapFree(v77, 0, v76);
                          ullAugend = 0LL;
                        }
                        v787 = 0LL;
                        v78 = lpMem;
                        if ( lpMem )
                        {
                          v79 = GetProcessHeap();
                          HeapFree(v79, 0, v78);
                          lpMem = 0LL;
                        }
                        if ( v4 )
                        {
                          v80 = GetProcessHeap();
                          HeapFree(v80, 0, v4);
                        }
                        if ( v5 )
                        {
                          v81 = GetProcessHeap();
                          HeapFree(v81, 0, v5);
                        }
                        if ( v2 < 0 )
                          goto LABEL_3;
                        if ( !v805 )
                        {
LABEL_993:
                          v3 = v810;
                          v890 = v809;
                          v839.m_p = (unsigned __int8 *)m_p;
                          v793.m_p = 0LL;
                          goto LABEL_4;
                        }
                        v829 = 0;
                        v771 = 0LL;
                        v82 = 0LL;
                        v772 = 0LL;
                        v83 = 0LL;
                        v813 = 0LL;
                        v814 = 0LL;
                        v876 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
                        v850 = 160LL;
                        v84 = GetProcessHeap();
                        v85 = HeapAlloc(v84, 8u, 0xA0uLL);
                        v86 = v85;
                        if ( !v85 )
                        {
LABEL_985:
                          v771 = 0LL;
                          v749 = v772;
                          if ( v772 )
                          {
                            v750 = GetProcessHeap();
                            HeapFree(v750, 0, v749);
                            v772 = 0LL;
                          }
                          v813 = 0LL;
                          v751 = v814;
                          if ( v814 )
                          {
                            v752 = GetProcessHeap();
                            HeapFree(v752, 0, v751);
                            v814 = 0LL;
                          }
                          if ( v82 )
                          {
                            v753 = GetProcessHeap();
                            HeapFree(v753, 0, v82);
                          }
                          if ( v83 )
                          {
                            v754 = GetProcessHeap();
                            HeapFree(v754, 0, v83);
                          }
                          goto LABEL_993;
                        }
                        memcpy_0(v85, v876, v850);
                        v87 = (unsigned int)v850;
                        v82 = v86;
                        v759 = v86;
                        v851 = 8LL;
                        v877 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                        v88 = GetProcessHeap();
                        v89 = HeapAlloc(v88, 8u, 8uLL);
                        v90 = v89;
                        if ( !v89 )
                        {
                          v83 = 0LL;
                          goto LABEL_985;
                        }
                        memcpy_0(v89, v877, v851);
                        v91 = v851;
                        v757 = v90;
                        v878 = __rdtsc();
                        LODWORD(uAugend) = 0;
                        if ( (int)RtlUIntAdd(4u, 4u, puResult) < 0 )
                          goto LABEL_647;
                        v806 = puResult[0];
                        if ( (int)RtlUIntAdd(0, puResult[0], (unsigned int *)&uAugend) < 0 )
                          goto LABEL_647;
                        if ( (int)RtlUIntAdd(v92, v87, puResult) < 0 )
                          goto LABEL_647;
                        v806 = puResult[0];
                        v93 = RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend);
                        if ( (v95 | v93) < 0 )
                          goto LABEL_647;
                        if ( (int)RtlUIntAdd(v94, v91, puResult) < 0 )
                          goto LABEL_647;
                        v806 = puResult[0];
                        v96 = RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend);
                        if ( (v98 | v96) < 0 )
                          goto LABEL_647;
                        if ( (int)RtlUIntAdd(v97, v97 + 4, puResult) < 0 )
                          goto LABEL_647;
                        v806 = puResult[0];
                        v99 = RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend);
                        if ( (v100 | v99) < 0 )
                          goto LABEL_647;
                        HIDWORD(v771) = (_DWORD)uAugend;
                        v101 = (unsigned int)uAugend;
                        v102 = GetProcessHeap();
                        v103 = HeapAlloc(v102, 8u, v101);
                        if ( !v103 )
                          goto LABEL_647;
                        v772 = v103;
                        LODWORD(v771) = 0;
                        v847 = 4;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v103, 4uLL, &pullResult) < 0
                          || v104 + 2 > (unsigned int *)((char *)v104 + HIDWORD(v771)) )
                        {
                          goto LABEL_647;
                        }
                        v106 = (_DWORD *)pullResult;
                        *v104 = v105;
                        *v106 = v847;
                        v107 = v771 + 1;
                        LODWORD(v771) = v771 + 1;
                        if ( (_DWORD)v87 )
                        {
                          if ( !v772 )
                          {
                            if ( (int)RtlUIntAdd(v105, v87, (unsigned int *)&uAugend) < 0 )
                              goto LABEL_647;
                            v848 = (int)uAugend;
                            if ( (int)RtlUIntAdd(HIDWORD(v771), (unsigned int)uAugend, (unsigned int *)&v771 + 1) < 0 )
                              goto LABEL_647;
                            v107 = v771 + 1;
                            LODWORD(v771) = v771 + 1;
                            goto LABEL_629;
                          }
                          v448 = (unsigned int *)v772;
                          v449 = 0;
                          v773 = v772;
                          if ( v107 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v448, (unsigned int *)&uAugend) >= 0 )
                            {
                              v848 = (int)uAugend;
                              if ( (int)RtlULongLongAdd(v450, (unsigned int)uAugend, (unsigned __int64 *)&v773) < 0 )
                                break;
                              v448 = (unsigned int *)v773;
                              if ( ++v449 >= v451 )
                                goto LABEL_624;
                            }
                            goto LABEL_647;
                          }
LABEL_624:
                          v452 = RtlULongLongAdd((unsigned __int64)v448, 4uLL, &pullResult);
                          if ( v452 < 0 || (char *)v453 + v87 + 4 > (char *)v772 + HIDWORD(v771) )
                            goto LABEL_647;
                          v454 = (void *)pullResult;
                          *v453 = v87;
                          memcpy_0(v454, v86, v87);
                          v105 = 4;
                          v107 = v771 + 1;
                          LODWORD(v771) = v771 + 1;
                        }
                        else
                        {
                          v452 = -1073741811;
                        }
                        if ( v452 < 0 )
                          goto LABEL_647;
LABEL_629:
                        if ( v91 )
                        {
                          if ( !v772 )
                          {
                            if ( (int)RtlUIntAdd(v105, v91, (unsigned int *)&uAugend) < 0 )
                              goto LABEL_647;
                            v823 = (int)uAugend;
                            if ( (int)RtlUIntAdd(HIDWORD(v771), (unsigned int)uAugend, (unsigned int *)&v771 + 1) < 0 )
                              goto LABEL_647;
                            v107 = v771 + 1;
                            LODWORD(v771) = v771 + 1;
                            goto LABEL_644;
                          }
                          v456 = (unsigned int *)v772;
                          v457 = 0;
                          v773 = v772;
                          if ( v107 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v456, (unsigned int *)&uAugend) >= 0 )
                            {
                              v823 = (int)uAugend;
                              if ( (int)RtlULongLongAdd(v458, (unsigned int)uAugend, (unsigned __int64 *)&v773) < 0 )
                                break;
                              v456 = (unsigned int *)v773;
                              if ( ++v457 >= v459 )
                                goto LABEL_638;
                            }
                            goto LABEL_647;
                          }
LABEL_638:
                          v460 = RtlULongLongAdd((unsigned __int64)v456, 4uLL, &pullResult);
                          if ( v460 < 0 || (char *)v461 + v91 + 4 > (char *)v772 + HIDWORD(v771) )
                            goto LABEL_647;
                          v462 = (void *)pullResult;
                          *v461 = v91;
                          memcpy_0(v462, v90, v91);
                          v107 = v771 + 1;
                          LODWORD(v771) = v771 + 1;
                        }
                        else
                        {
                          v460 = -1073741811;
                        }
                        if ( v460 < 0 )
                          goto LABEL_647;
                        v455 = 4;
LABEL_644:
                        v879 = v878;
                        if ( v772 )
                        {
                          v464 = (unsigned int *)v772;
                          v465 = 0;
                          v773 = v772;
                          if ( v107 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v464, (unsigned int *)&uAugend) >= 0 )
                            {
                              v824 = (int)uAugend;
                              if ( (int)RtlULongLongAdd(v466, (unsigned int)uAugend, (unsigned __int64 *)&v773) < 0 )
                                break;
                              v464 = (unsigned int *)v773;
                              if ( ++v465 >= v467 )
                                goto LABEL_652;
                            }
                            goto LABEL_647;
                          }
LABEL_652:
                          if ( (int)RtlULongLongAdd((unsigned __int64)v464, 4uLL, &pullResult) < 0
                            || v469 + 3 > (_DWORD *)((char *)v772 + HIDWORD(v771)) )
                          {
                            goto LABEL_647;
                          }
                          v470 = (_QWORD *)pullResult;
                          *v469 = 8;
                          v463 = v468;
                          *v470 = v879;
                        }
                        else
                        {
                          if ( (int)RtlUIntAdd(v455, 8u, (unsigned int *)&uAugend) < 0 )
                            goto LABEL_647;
                          v824 = (int)uAugend;
                          if ( (int)RtlUIntAdd(HIDWORD(v771), (unsigned int)uAugend, (unsigned int *)&v771 + 1) < 0 )
                            goto LABEL_647;
                        }
                        LODWORD(v771) = v771 + 1;
                        if ( (int)RtlUIntAdd(v463, v463, (unsigned int *)&uAugend) >= 0 )
                        {
                          v825 = (int)uAugend;
                          puResult[0] = (unsigned int)uAugend;
                          if ( (int)RtlUIntAdd(v471, 8u, (unsigned int *)&uAugend) >= 0 )
                          {
                            v825 = (int)uAugend;
                            if ( (int)RtlUIntAdd(v472, (unsigned int)uAugend, puResult) >= 0 )
                            {
                              v473 = 0LL;
                              v821 = 0LL;
                              v793.m_p = 0LL;
                              v474 = 0;
                              v773 = 0LL;
                              v475 = 0LL;
                              v770 = 0;
                              psz = 0LL;
                              v777 = 0;
                              v801 = 0LL;
                              v789 = 0LL;
                              v783 = 0;
                              v852 = __rdtsc();
                              v781 = 8;
                              v476 = RtlUIntAdd(8u, HIDWORD(v771), &v781);
                              if ( v476 >= 0 )
                              {
                                v477 = (v781 + 7) & 0xFFFFFFF8;
                                if ( v477 >= v781 )
                                {
                                  v781 = (v781 + 7) & 0xFFFFFFF8;
                                  v478 = v477;
                                  v479 = GetProcessHeap();
                                  v480 = HeapAlloc(v479, 8u, v478);
                                  if ( v480 )
                                  {
                                    uAugend = v480;
                                    *v480 = v771;
                                    v476 = RtlULongLongAdd((unsigned __int64)v480, 4uLL, (unsigned __int64 *)&uAugend);
                                    if ( v476 >= 0 )
                                    {
                                      v482 = (unsigned __int64)uAugend;
                                      *uAugend = HIDWORD(v771);
                                      v476 = RtlULongLongAdd(v482, v481, (unsigned __int64 *)&uAugend);
                                      if ( v476 >= 0 )
                                      {
                                        *(_QWORD *)((char *)v480 + v781 - 8) = v852;
                                        memcpy_0(uAugend, v772, HIDWORD(v771));
                                        v474 = v781;
                                        v793.m_p = (unsigned __int8 *)v480;
                                        v480 = 0LL;
                                      }
                                    }
                                    if ( v480 )
                                    {
                                      v483 = GetProcessHeap();
                                      HeapFree(v483, 0, v480);
                                    }
                                    v473 = v793.m_p;
                                  }
                                  else
                                  {
                                    v476 = -1073741801;
                                    v473 = 0LL;
                                  }
                                }
                                else
                                {
                                  v476 = -1073741675;
                                }
                              }
                              v484 = v476 | 0x10000000;
                              if ( v484 < 0 )
                                goto LABEL_940;
                              v881 = 0LL;
                              v485 = 0LL;
                              v882 = 0LL;
                              v883 = 0LL;
                              v884 = 0LL;
                              v837 = 0LL;
                              v880 = 0LL;
                              if ( v473 )
                              {
                                v487 = v474;
                                dwBytes = v474;
                                if ( v474
                                  && (v792 = v474 + 8LL,
                                      v488 = DirectUI::HAlloc(v792),
                                      v791 = (SIZE_T)v488,
                                      (v489 = v488) != 0LL) )
                                {
                                  v490 = 0;
                                  for ( k = 0LL; k < v487; ++k )
                                    v490 ^= v473[k];
                                  v492 = v473;
                                  v768 = 0;
                                  v493 = -1;
                                  LODWORD(v769) = 0;
                                  v764 = -1;
                                  LODWORD(uAugend) = 0;
                                  v494 = v488;
                                  v495 = 0;
                                  v496 = v487 & 7;
                                  if ( (v487 & 7) != 0 )
                                  {
                                    v497 = 0;
                                    LODWORD(v769) = 0;
                                    v498 = 0;
                                    LODWORD(uAugend) = 0;
                                    v499 = 56;
                                    do
                                    {
                                      v500 = *v492;
                                      if ( v498 >= 4 )
                                      {
                                        v501 = (unsigned int)uAugend;
                                        v497 |= v500 << v499;
                                      }
                                      else
                                      {
                                        v501 = (v500 << (v499 - 32)) | (unsigned int)uAugend;
                                        LODWORD(uAugend) = v501;
                                      }
                                      ++v498;
                                      v499 -= 8;
                                      ++v492;
                                    }
                                    while ( v498 < v496 );
                                    LODWORD(v769) = v497;
                                    v502 = v497 ^ 0x42F6B18D;
                                    v495 = v501 ^ 0xB17A307A;
                                    v764 = v502;
                                    v768 = v501 ^ 0xB17A307A;
                                    v503 = 0;
                                    if ( (v487 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v503 >= 4 )
                                        {
                                          v502 = __ROL4__(v502, 8);
                                          *v494 = v502;
                                        }
                                        else
                                        {
                                          v495 = __ROL4__(v495, 8);
                                          *v494 = v495;
                                        }
                                        ++v503;
                                        ++v494;
                                      }
                                      while ( v503 < v496 );
                                      v495 = v768;
                                      v502 = v764;
                                    }
                                    v504 = v496 - 4;
                                    if ( v496 - 4 <= 0 )
                                    {
                                      v493 = 0;
                                      v764 = 0;
                                      if ( v504 < 0 )
                                      {
                                        v495 = v495 >> (-8 * v504) << (-8 * v504);
                                        v768 = v495;
                                      }
                                    }
                                    else
                                    {
                                      v493 = v502 >> (8 * (4 - v504)) << (8 * (4 - v504));
                                      v764 = v493;
                                    }
                                  }
                                  v505 = v487 >> 3;
                                  if ( v487 >> 3 )
                                  {
                                    v506 = (int)v769;
                                    v507 = v492 + 2;
                                    v508 = (int)uAugend;
                                    v509 = v494 + 7;
                                    v510 = v505;
                                    do
                                    {
                                      v511 = *(v507 - 1) | (*(v507 - 2) << 8);
                                      v512 = v507[2] << 8;
                                      v513 = *v507;
                                      v507 += 8;
                                      v514 = *(v507 - 7) | ((v513 | (v511 << 8)) << 8);
                                      v515 = *(v507 - 3) | ((*(v507 - 4) | ((*(v507 - 5) | v512) << 8)) << 8);
                                      v516 = v515 ^ v493;
                                      v517 = v495 ^ v514 ^ (v516 - 19032) ^ 0xC81ECB17;
                                      v518 = (__ROR4__(v517, 7) + 45493 * __ROR4__(v495 ^ v514 ^ (v516 - 19032), 15)) ^ v516;
                                      v519 = (51991 * __ROR4__(v518 - 1313519016, 9) - __ROR4__(v518, 10)) ^ v517;
                                      v520 = (__ROL4__(v519, 5) + 51230 * __ROL4__(v519 ^ 0xCB17, 4)) ^ v518;
                                      v521 = (-937506025 - (v520 ^ 0xB1B54A58)) ^ v519;
                                      v522 = (45493 * (v521 - 19032) - (v521 >> 6)) ^ v520;
                                      v523 = (19032 * (__ROR4__(v522, 15) ^ 0xCB17)) ^ v521;
                                      v524 = (51991 * (__ROR4__(~v523, 3) + 51230)) ^ v522;
                                      v525 = (v524 + 937486993) ^ v523;
                                      v526 = (45493 * (v525 ^ 0xC81E)) ^ __ROR4__(v525, 10) ^ v524;
                                      v527 = __ROR4__(v526, 3) ^ (51991 * __ROL4__(v526 ^ 0x4A58, 6)) ^ v525;
                                      v528 = (19032 * (__ROR4__(v527, 15) - 51230)) ^ v526;
                                      v529 = (v528 >> 15) ^ (19032 * __ROL4__(v528 - 51991, 3)) ^ (v528 >> 1) ^ (19032 * (v528 ^ 0xC81E)) ^ v527;
                                      v530 = (45493 * (v529 - 51991) - (v529 >> 13)) ^ v528;
                                      v531 = __ROR4__(v530, 11) ^ (51991 * __ROR4__(-1313519016 - v530, 9)) ^ v529;
                                      v532 = (v531 + 1313467786) ^ v530;
                                      v533 = (19032 * (v532 ^ 0xB1B5) - __ROR4__(v532, 7)) ^ v531;
                                      v534 = (45493 * __ROL4__(v533 ^ 0xC81E, 4) - __ROR4__(v533, 16)) ^ v532;
                                      v535 = (__ROR4__(v534, 4) + 51991 * __ROR4__(-1313519016 - v534, 10)) ^ v533;
                                      v536 = __ROR4__(v535, 9) ^ (51230 * __ROR4__(v535 + 1313519016, 4)) ^ v534;
                                      v537 = (19032 * __ROL4__(v536 ^ 0xC81ECB17, 8) - __ROL4__(v536, 2)) ^ v535;
                                      v538 = (45493 * __ROR4__(-937506025 - v537, 11) - __ROR4__(v537, 12)) ^ v536;
                                      v539 = (v538 >> 8) ^ (51991 * (v538 ^ 0xB1B5)) ^ v537;
                                      v768 = v508 ^ v539;
                                      v508 = v514;
                                      v764 = v506 ^ v539 ^ v538 ^ 0x79AB814F;
                                      v506 = v515;
                                      *(v509 - 4) = v768;
                                      v768 = __ROR4__(v768, 8);
                                      *v509 = v764;
                                      v509 += 8;
                                      v764 = __ROR4__(v764, 8);
                                      *(v509 - 13) = v768;
                                      v768 = __ROR4__(v768, 8);
                                      *(v509 - 9) = v764;
                                      v764 = __ROR4__(v764, 8);
                                      *(v509 - 14) = v768;
                                      v768 = __ROR4__(v768, 8);
                                      *(v509 - 10) = v764;
                                      v764 = __ROR4__(v764, 8);
                                      *(v509 - 15) = v768;
                                      *(v509 - 11) = v764;
                                      v495 = __ROR4__(v768, 8);
                                      v493 = __ROR4__(v764, 8);
                                      v768 = v495;
                                      v764 = v493;
                                      --v510;
                                    }
                                    while ( v510 );
                                    v487 = dwBytes;
                                    v489 = (char *)v791;
                                    v485 = 0LL;
                                  }
                                  *(_QWORD *)&v489[v487] = v490;
                                  v540 = v792;
                                  v880 = v792;
                                  v837 = v489;
                                  v881 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v882 = 8LL;
                                  v884 = 160LL;
                                  v883 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                                  v541 = GetProcessHeap();
                                  v542 = HeapAlloc(v541, 8u, 0x30uLL);
                                  v543 = v542;
                                  if ( v542 )
                                  {
                                    *v542 = v540;
                                    v544 = GetProcessHeap();
                                    v545 = HeapAlloc(v544, 8u, v540);
                                    if ( !v545 )
                                      goto LABEL_699;
                                    *((_QWORD *)v543 + 1) = v545;
                                    memcpy_0(v545, v489, v540);
                                    v543[4] = 160;
                                    v546 = GetProcessHeap();
                                    v547 = HeapAlloc(v546, 8u, 0xA0uLL);
                                    if ( !v547 )
                                      goto LABEL_699;
                                    *((_QWORD *)v543 + 3) = v547;
                                    *v547 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                    v547[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                    v547[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                    v547[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                    v547[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                    v547[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                    v547[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                    v547[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                    v547[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                    v547[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                    v543[8] = 8;
                                    v548 = GetProcessHeap();
                                    v549 = HeapAlloc(v548, 8u, 8uLL);
                                    if ( v549 )
                                    {
                                      *((_QWORD *)v543 + 5) = v549;
                                      v485 = v543;
                                      *v549 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                      v486 = 0;
                                      v543 = 0LL;
                                    }
                                    else
                                    {
LABEL_699:
                                      v486 = -1073741801;
                                    }
                                    if ( v543 )
                                    {
                                      v550 = (void *)*((_QWORD *)v543 + 1);
                                      if ( v550 )
                                      {
                                        v551 = GetProcessHeap();
                                        HeapFree(v551, 0, v550);
                                        *((_QWORD *)v543 + 1) = 0LL;
                                      }
                                      v552 = (void *)*((_QWORD *)v543 + 3);
                                      if ( v552 )
                                      {
                                        v553 = GetProcessHeap();
                                        HeapFree(v553, 0, v552);
                                        *((_QWORD *)v543 + 3) = 0LL;
                                      }
                                      v554 = (void *)*((_QWORD *)v543 + 5);
                                      if ( v554 )
                                      {
                                        v555 = GetProcessHeap();
                                        HeapFree(v555, 0, v554);
                                        *((_QWORD *)v543 + 5) = 0LL;
                                      }
                                      v556 = GetProcessHeap();
                                      HeapFree(v556, 0, v543);
                                    }
                                  }
                                  else
                                  {
                                    v486 = -1073741801;
                                  }
                                  v475 = 0LL;
                                  if ( v486 >= 0 )
                                  {
                                    v821 = v485;
                                    v485 = 0LL;
                                  }
                                }
                                else
                                {
                                  v486 = -1073741823;
                                }
                                v557 = v837;
                                if ( v837 )
                                {
                                  v558 = GetProcessHeap();
                                  HeapFree(v558, 0, v557);
                                  v837 = 0LL;
                                }
                                if ( v485 )
                                {
                                  v559 = (void *)v485[1];
                                  if ( v559 )
                                  {
                                    v560 = GetProcessHeap();
                                    HeapFree(v560, 0, v559);
                                    v485[1] = 0LL;
                                  }
                                  v561 = (void *)v485[3];
                                  if ( v561 )
                                  {
                                    v562 = GetProcessHeap();
                                    HeapFree(v562, 0, v561);
                                    v485[3] = 0LL;
                                  }
                                  v563 = (void *)v485[5];
                                  if ( v563 )
                                  {
                                    v564 = GetProcessHeap();
                                    HeapFree(v564, 0, v563);
                                    v485[5] = 0LL;
                                  }
                                  v565 = GetProcessHeap();
                                  HeapFree(v565, 0, v485);
                                }
                              }
                              else
                              {
                                v486 = -1073741811;
                              }
                              v484 = v486 | 0x10000000;
                              if ( v484 < 0 )
                                goto LABEL_940;
                              v566 = (const void **)v821;
                              LODWORD(uAugend) = 4;
                              v567 = RtlUIntAdd(4u, *(_DWORD *)v821, (unsigned int *)&uAugend);
                              if ( v567 < 0
                                || (v567 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v567 < 0)
                                || (v567 = RtlUIntAdd(
                                             (unsigned int)uAugend,
                                             *((_DWORD *)v566 + 4),
                                             (unsigned int *)&uAugend),
                                    v567 < 0)
                                || (v567 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v567 < 0) )
                              {
                                v568 = v794;
                              }
                              else
                              {
                                v567 = RtlUIntAdd(
                                         (unsigned int)uAugend,
                                         *((_DWORD *)v566 + 8),
                                         (unsigned int *)&uAugend);
                                v568 = v794;
                                if ( v567 >= 0 )
                                  v568 = (int)uAugend;
                                v794 = v568;
                              }
                              if ( v567 >= 0 )
                              {
                                v569 = v568;
                                v570 = GetProcessHeap();
                                v571 = HeapAlloc(v570, 8u, v569);
                                if ( v571 )
                                {
                                  *v571 = *(_DWORD *)v566;
                                  uAugend = v571;
                                  v567 = RtlULongLongAdd((unsigned __int64)v571, 4uLL, (unsigned __int64 *)&uAugend);
                                  if ( v567 >= 0 )
                                  {
                                    memcpy_0(uAugend, v566[1], *(unsigned int *)v566);
                                    v567 = RtlULongLongAdd(
                                             (unsigned __int64)uAugend,
                                             *(unsigned int *)v566,
                                             (unsigned __int64 *)&uAugend);
                                    if ( v567 >= 0 )
                                    {
                                      v572 = (unsigned __int64)uAugend;
                                      *uAugend = *((_DWORD *)v566 + 4);
                                      v567 = RtlULongLongAdd(v572, 4uLL, (unsigned __int64 *)&uAugend);
                                      if ( v567 >= 0 )
                                      {
                                        memcpy_0(uAugend, v566[3], *((unsigned int *)v566 + 4));
                                        v567 = RtlULongLongAdd(
                                                 (unsigned __int64)uAugend,
                                                 *((unsigned int *)v566 + 4),
                                                 (unsigned __int64 *)&uAugend);
                                        if ( v567 >= 0 )
                                        {
                                          v573 = (unsigned __int64)uAugend;
                                          *uAugend = *((_DWORD *)v566 + 8);
                                          v567 = RtlULongLongAdd(v573, 4uLL, (unsigned __int64 *)&uAugend);
                                          if ( v567 >= 0 )
                                          {
                                            memcpy_0(uAugend, v566[5], *((unsigned int *)v566 + 8));
                                            v567 = RtlULongLongAdd(
                                                     (unsigned __int64)uAugend,
                                                     *((unsigned int *)v566 + 8),
                                                     (unsigned __int64 *)&uAugend);
                                            if ( v567 >= 0 )
                                            {
                                              v773 = v571;
                                              v571 = 0LL;
                                              v770 = v794;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v571 )
                                  {
                                    v574 = GetProcessHeap();
                                    HeapFree(v574, 0, v571);
                                  }
                                }
                                else
                                {
                                  v567 = -1073741801;
                                }
                              }
                              v484 = v567 | 0x10000000;
                              if ( v484 < 0 )
                                goto LABEL_940;
                              v575 = 0;
                              v885 = 0LL;
                              v826 = 0;
                              v576 = 0;
                              v886 = 0LL;
                              v827 = 0;
                              v795 = 8;
                              v577 = RtlUIntAdd(8u, puResult[0], &v795);
                              v484 = v577 | 0x10000000;
                              if ( v577 >= 0 )
                              {
                                v579 = (v795 + 7) & 0xFFFFFFF8;
                                if ( v579 >= v795 )
                                {
                                  v818 = (v795 + 7) & 0xFFFFFFF8;
                                  v580 = RtlUIntAdd(v579, v578, &v818);
                                  v581 = v819;
                                  v484 = v580;
                                  if ( v580 >= 0 )
                                    v581 = v818;
                                  v819 = v581;
                                }
                                else
                                {
                                  v484 = -1073741675;
                                }
                                if ( v484 < 0 )
                                  goto LABEL_940;
                                if ( !v772 || (unsigned int)v771 <= 1 )
                                  goto LABEL_754;
                                v582 = (unsigned int *)v772;
                                uAugend = v772;
                                while ( 1 )
                                {
                                  v583 = *v582;
                                  v484 = RtlULongLongAdd((unsigned __int64)v582, 4uLL, (unsigned __int64 *)&uAugend);
                                  if ( v484 < 0 )
                                    break;
                                  v484 = RtlULongLongAdd((unsigned __int64)uAugend, v583, (unsigned __int64 *)&uAugend);
                                  if ( v484 < 0 )
                                    break;
                                  v582 = uAugend;
                                  if ( v584 != -1 )
                                  {
                                    v484 = RtlULongLongAdd(
                                             (unsigned __int64)uAugend,
                                             4uLL,
                                             (unsigned __int64 *)&uAugend);
                                    if ( v484 >= 0 )
                                    {
                                      v586 = uAugend;
                                      v575 = v585;
                                      if ( !v585 )
                                        v586 = 0LL;
                                      v826 = v585;
                                      v885 = v586;
                                    }
                                    break;
                                  }
                                }
                                if ( v484 < 0 )
                                  goto LABEL_940;
                                if ( (unsigned int)v771 > 2 )
                                {
                                  v587 = (unsigned int *)v772;
                                  uAugend = v772;
                                  while ( 1 )
                                  {
                                    v588 = *v587;
                                    v484 = RtlULongLongAdd((unsigned __int64)v587, 4uLL, (unsigned __int64 *)&uAugend);
                                    if ( v484 < 0 )
                                      break;
                                    v484 = RtlULongLongAdd(
                                             (unsigned __int64)uAugend,
                                             v588,
                                             (unsigned __int64 *)&uAugend);
                                    if ( v484 < 0 )
                                      break;
                                    v587 = uAugend;
                                    if ( (unsigned int)(v590 + 1) >= 2 )
                                    {
                                      v484 = RtlULongLongAdd(
                                               (unsigned __int64)uAugend,
                                               4uLL,
                                               (unsigned __int64 *)&uAugend);
                                      if ( v484 >= 0 )
                                      {
                                        v592 = uAugend;
                                        v576 = v591;
                                        v827 = v591;
                                        if ( !v591 )
                                          v592 = 0LL;
                                        v886 = v592;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v484 < 0 )
                                    goto LABEL_940;
                                  LODWORD(uAugend) = 4;
                                  v484 = RtlUIntAdd(4u, v589, (unsigned int *)&uAugend);
                                  if ( v484 < 0
                                    || (v484 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v484 < 0)
                                    || (v484 = RtlUIntAdd((unsigned int)uAugend, v575, (unsigned int *)&uAugend),
                                        v484 < 0)
                                    || (v484 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v484 < 0) )
                                  {
                                    v593 = v820;
                                  }
                                  else
                                  {
                                    v484 = RtlUIntAdd((unsigned int)uAugend, v576, (unsigned int *)&uAugend);
                                    v593 = v820;
                                    if ( v484 >= 0 )
                                      v593 = (unsigned int)uAugend;
                                    v820 = v593;
                                  }
                                  if ( v484 < 0 )
                                    goto LABEL_940;
                                  if ( v593 > 0x400000 )
                                  {
                                    v484 = -2147418113;
LABEL_940:
                                    v716 = v793.m_p;
                                    if ( v793.m_p )
                                    {
                                      v717 = GetProcessHeap();
                                      HeapFree(v717, 0, v716);
                                    }
                                    v718 = v821;
                                    if ( v821 )
                                    {
                                      v719 = (void *)*((_QWORD *)v821 + 1);
                                      if ( v719 )
                                      {
                                        v720 = GetProcessHeap();
                                        HeapFree(v720, 0, v719);
                                        v718[1] = 0LL;
                                      }
                                      v721 = (void *)v718[3];
                                      if ( v721 )
                                      {
                                        v722 = GetProcessHeap();
                                        HeapFree(v722, 0, v721);
                                        v718[3] = 0LL;
                                      }
                                      v723 = (void *)v718[5];
                                      if ( v723 )
                                      {
                                        v724 = GetProcessHeap();
                                        HeapFree(v724, 0, v723);
                                        v718[5] = 0LL;
                                      }
                                      v725 = GetProcessHeap();
                                      HeapFree(v725, 0, v718);
                                      v821 = 0LL;
                                    }
                                    v726 = v773;
                                    if ( v773 )
                                    {
                                      v727 = GetProcessHeap();
                                      HeapFree(v727, 0, v726);
                                    }
                                    v728 = (void *)psz;
                                    if ( psz )
                                    {
                                      v729 = GetProcessHeap();
                                      HeapFree(v729, 0, v728);
                                    }
                                    v730 = v801;
                                    if ( v801 )
                                    {
                                      v731 = (void *)*((_QWORD *)v801 + 1);
                                      if ( v731 )
                                      {
                                        v732 = GetProcessHeap();
                                        HeapFree(v732, 0, v731);
                                        v730[1] = 0LL;
                                      }
                                      v733 = (void *)v730[3];
                                      if ( v733 )
                                      {
                                        v734 = GetProcessHeap();
                                        HeapFree(v734, 0, v733);
                                        v730[3] = 0LL;
                                      }
                                      v735 = (void *)v730[5];
                                      if ( v735 )
                                      {
                                        v736 = GetProcessHeap();
                                        HeapFree(v736, 0, v735);
                                        v730[5] = 0LL;
                                      }
                                      v737 = GetProcessHeap();
                                      HeapFree(v737, 0, v730);
                                    }
                                    v738 = v789;
                                    if ( v789 )
                                    {
                                      v739 = GetProcessHeap();
                                      HeapFree(v739, 0, v738);
                                    }
                                    if ( v484 >= 0 )
                                    {
                                      if ( (_DWORD)v813 )
                                      {
                                        v740 = (unsigned int *)v814;
                                        if ( v814 )
                                        {
                                          uAugend = v814;
                                          if ( (int)RtlULongLongAdd(
                                                      (unsigned __int64)v814,
                                                      4uLL,
                                                      (unsigned __int64 *)&uAugend) >= 0 )
                                          {
                                            v744 = uAugend;
                                            v888 = v743;
                                            if ( !v743 )
                                              v744 = 0LL;
                                            v901 = v744;
                                            if ( v743 == v741 )
                                            {
                                              v829 = *v744;
                                              if ( v829 >= 0 && v742 > 1 )
                                              {
                                                uAugend = v740;
                                                v745 = v741;
                                                while ( (int)RtlULongLongAdd(
                                                               (unsigned __int64)v740,
                                                               v745,
                                                               (unsigned __int64 *)&uAugend) >= 0
                                                     && (int)RtlULongLongAdd(
                                                               (unsigned __int64)uAugend,
                                                               *v740,
                                                               (unsigned __int64 *)&uAugend) >= 0 )
                                                {
                                                  if ( v746 != -1 )
                                                  {
                                                    if ( (int)RtlULongLongAdd(
                                                                (unsigned __int64)uAugend,
                                                                v745,
                                                                (unsigned __int64 *)&uAugend) >= 0 )
                                                    {
                                                      v748 = uAugend;
                                                      v891 = v747;
                                                      if ( !v747 )
                                                        v748 = 0LL;
                                                      v900 = v748;
                                                      if ( v747 == 8 )
                                                        v902 = *v748;
                                                    }
                                                    break;
                                                  }
                                                  v740 = uAugend;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v82 = v759;
                                    v83 = v757;
                                    goto LABEL_985;
                                  }
                                  v777 = v593;
                                }
                                else
                                {
LABEL_754:
                                  v484 = -1073741811;
                                }
                              }
                              if ( v484 < 0 )
                                goto LABEL_940;
                              v594 = v777;
                              v595 = 0;
                              v596 = GetProcessHeap();
                              v597 = (unsigned int *)HeapAlloc(v596, 8u, v594);
                              if ( v597 )
                              {
                                v475 = v597;
                                psz = (unsigned __int64)v597;
                              }
                              else
                              {
                                v595 = -1073741801;
                              }
                              v484 = v595 | 0x10000000;
                              if ( v484 < 0 )
                                goto LABEL_940;
                              if ( !v773 || !v475 )
                              {
                                v484 = -2147024809;
                                goto LABEL_940;
                              }
                              v892[0] = v773;
                              v893 = v770;
                              v894 = v777;
                              v892[1] = v475;
                              v895 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (v600 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v601 = ((__int64 (__fastcall *)(__int64, _QWORD *))v600)(134LL, v892);
                                v599 = v777;
                                v484 = v601 | 0x10000000;
                                if ( v601 >= 0 )
                                  v599 = v894;
                                v777 = v599;
                              }
                              else
                              {
                                v598 = GetLastError();
                                v484 = v598;
                                if ( v598 > 0 )
                                  v484 = (unsigned __int16)v598 | 0x80070000;
                                if ( v484 >= 0 )
                                  v484 = -2147467259;
                                v599 = v777;
                              }
                              if ( v484 == -805306333 )
                              {
                                v484 = -2147024774;
                                goto LABEL_940;
                              }
                              if ( v484 < 0 )
                                goto LABEL_940;
                              LODWORD(uAugend) = 0;
                              v602 = 0LL;
                              v769 = v475;
                              if ( v599 < 4 )
                                goto LABEL_809;
                              puResult[0] = *v475;
                              v603 = RtlULongLongAdd((unsigned __int64)v475, 4uLL, (unsigned __int64 *)&v769);
                              if ( v603 < 0 || (v603 = RtlUIntAdd(0, v604, (unsigned int *)&uAugend), v603 < 0) )
                              {
LABEL_862:
                                v484 = v603 | 0x10000000;
                                if ( v484 < 0 )
                                  goto LABEL_940;
                                v642 = 0LL;
                                v807 = 0LL;
                                v643 = 0;
                                v853 = 0LL;
                                puResult[0] = 0;
                                if ( !v801 || (v644 = *((_QWORD *)v801 + 1), (v792 = v644) == 0) || !*(_DWORD *)v801 )
                                {
                                  v643 = -1073741811;
                                  goto LABEL_904;
                                }
                                v645 = *(unsigned int *)v801;
                                v770 = 0;
                                if ( !v645 )
                                  goto LABEL_901;
                                v646 = v645 - 8;
                                v791 = v646;
                                v647 = DirectUI::HAlloc(v646);
                                dwBytes = (SIZE_T)v647;
                                v648 = v647;
                                if ( !v647 )
                                {
                                  v642 = v807;
                                  goto LABEL_901;
                                }
                                v649 = 0;
                                LOBYTE(uAugend) = 0;
                                v650 = (unsigned __int8 *)v644;
                                v651 = v647;
                                v652 = v646 & 7;
                                if ( (v646 & 7) != 0 )
                                {
                                  v766 = 0;
                                  v905 = -1;
                                  v653 = 0;
                                  v784 = 0;
                                  v654 = 0;
                                  LODWORD(v769) = 0;
                                  v655 = 56;
                                  do
                                  {
                                    v656 = *v650;
                                    if ( v654 >= 4 )
                                      v653 |= v656 << v655;
                                    else
                                      LODWORD(v642) = (v656 << (v655 - 32)) | (unsigned int)v642;
                                    ++v654;
                                    v655 -= 8;
                                    ++v650;
                                  }
                                  while ( v654 < v652 );
                                  v784 = v653;
                                  v649 = 0;
                                  LODWORD(v769) = (_DWORD)v642;
                                  LODWORD(v642) = (unsigned int)v642 ^ 0x92F65A5;
                                  v657 = v653 ^ 0x699A899C;
                                  v766 = (int)v642;
                                  v658 = 0;
                                  v905 = v657;
                                  if ( (v646 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v658 >= 4 )
                                      {
                                        v657 = __ROL4__(v657, 8);
                                        *v651 = v657;
                                      }
                                      else
                                      {
                                        LODWORD(v642) = __ROL4__((_DWORD)v642, 8);
                                        *v651 = (_BYTE)v642;
                                      }
                                      ++v658;
                                      ++v651;
                                    }
                                    while ( v658 < v652 );
                                    LODWORD(v642) = v766;
                                    v657 = v905;
                                  }
                                  v659 = v652 - 4;
                                  if ( v652 - 4 > 0 )
                                  {
                                    v660 = v657 >> (8 * (4 - v659)) << (8 * (4 - v659));
                                    v905 = v660;
                                    goto LABEL_887;
                                  }
                                  v905 = 0;
                                  v660 = 0;
                                  if ( v659 >= 0 )
                                  {
LABEL_887:
                                    v661 = v646 >> 3;
                                    if ( v646 >> 3 )
                                    {
                                      v662 = (int)v769;
                                      v663 = v651 + 7;
                                      v664 = v784;
                                      v665 = v650 + 2;
                                      v666 = v661;
                                      do
                                      {
                                        v667 = *(v665 - 1) | (*(v665 - 2) << 8);
                                        v668 = v665[2] << 8;
                                        v669 = *v665;
                                        v665 += 8;
                                        v670 = *(v665 - 7) | ((v669 | (v667 << 8)) << 8);
                                        v671 = v670 ^ (unsigned int)v642;
                                        v672 = *(v665 - 3) | ((*(v665 - 4) | ((*(v665 - 5) | v668) << 8)) << 8);
                                        v673 = v671 ^ v672 ^ v660 ^ 0xAC987321;
                                        v674 = (__ROL4__(v673, 10) + 4991 * __ROL4__(v673 + 1419157410, 5)) ^ v671;
                                        v675 = (43881 * __ROR4__(v674 + 133239679, 9) - __ROL4__(v674, 2)) ^ v673;
                                        v676 = (24670 * (v675 - 4991) - (v675 >> 13)) ^ v674;
                                        v677 = (2033 * __ROL4__(v676 ^ 0xAB69, 6) - __ROL4__(v676, 2)) ^ v675;
                                        v678 = (133239679 - (v677 ^ 0xAB69605E)) ^ v676;
                                        v679 = (43881 * (v678 ^ 0x137F)) ^ __ROR4__(v678, 6) ^ v677;
                                        v680 = (__ROL4__(v679, 2) + 24670 * __ROR4__(v679 + 133239679, 15)) ^ v678;
                                        v681 = (2033 * __ROR4__(v680 + 1419157410, 14) - __ROL4__(v680, 8)) ^ v679;
                                        v682 = __ROR4__(v681, 10) ^ (4991 * __ROR4__(v681 ^ 0xAB69605E, 12)) ^ v680;
                                        v683 = (v682 >> 10) ^ (43881 * (v682 ^ 0x7F1)) ^ v681;
                                        v684 = (2033 * (__ROR4__(~v683, 5) + 24670)) ^ v682;
                                        v685 = v683 ^ (v684 - 2033) ^ 0xAB69605E;
                                        v686 = ((v685 >> 2) + 4991 * __ROL4__(v683 ^ (v684 - 2033) ^ 0xAB6967AF, 2)) ^ v684;
                                        v687 = (__ROL4__(v686, 7) + 43881 * __ROR4__(v686 - 133239679, 6)) ^ v685;
                                        v688 = (24670 * (v687 ^ 0x137F) + __ROR4__(v687, 9)) ^ v686;
                                        v689 = (__ROL4__(v688, 7) + 2033 * __ROL4__(v688 ^ 0xAB69, 5)) ^ v687;
                                        v690 = v688 ^ v689 ^ 0xAC987321;
                                        v691 = (4991 * (__ROR4__(v690, 3) - 43881)) ^ v689;
                                        v692 = (24670 * __ROR4__(v691 - 133239679, 1) - __ROR4__(v691, 6)) ^ v690;
                                        v693 = (__ROL4__(v692, 14) + 2033 * __ROL4__(v692 - 1419157410, 3)) ^ v691;
                                        v694 = (4991 * __ROL4__(v693 - 1419157410, 15) - __ROR4__(v693, 14)) ^ v692;
                                        v695 = (v694 >> 3) ^ (43881 * (v694 ^ 0x605E)) ^ v693;
                                        v905 = v664 ^ v695;
                                        v664 = v672;
                                        v696 = v662 ^ __ROL4__(v695, 2) ^ (24670 * __ROL4__(v695 ^ 0x7F1137F, 4));
                                        v662 = v670;
                                        v766 = v696 ^ v694;
                                        *(v663 - 4) = v696 ^ v694;
                                        v766 = __ROR4__(v766, 8);
                                        *v663 = v905;
                                        v663 += 8;
                                        v905 = __ROR4__(v905, 8);
                                        *(v663 - 13) = v766;
                                        v766 = __ROR4__(v766, 8);
                                        *(v663 - 9) = v905;
                                        v905 = __ROR4__(v905, 8);
                                        *(v663 - 14) = v766;
                                        v766 = __ROR4__(v766, 8);
                                        *(v663 - 10) = v905;
                                        v905 = __ROR4__(v905, 8);
                                        *(v663 - 15) = v766;
                                        *(v663 - 11) = v905;
                                        LODWORD(v642) = __ROR4__(v766, 8);
                                        v660 = __ROR4__(v905, 8);
                                        v766 = (int)v642;
                                        v905 = v660;
                                        --v666;
                                      }
                                      while ( v666 );
                                      v649 = (unsigned __int8)uAugend;
                                      v643 = puResult[0];
                                      v648 = (_BYTE *)dwBytes;
                                      v646 = v791;
                                    }
                                    for ( m = 0LL; m < v646; ++m )
                                      v649 ^= v648[m];
                                    if ( v649 == *(_QWORD *)(v792 + v646) )
                                    {
                                      v698 = v770;
                                      v642 = v648;
                                      v807 = v648;
                                      v648 = 0LL;
                                      v853 = v646;
                                    }
                                    else
                                    {
                                      v642 = v807;
                                      v698 = -1073425151;
                                    }
                                    if ( v648 )
                                    {
                                      DirectUI::HFree(v648);
                                      v642 = v807;
                                    }
                                    if ( v698 >= 0 )
                                    {
                                      v789 = v642;
                                      v642 = 0LL;
                                      v807 = 0LL;
                                      v783 = v853;
                                      goto LABEL_902;
                                    }
LABEL_901:
                                    v643 = -1073741823;
LABEL_902:
                                    if ( v642 )
                                    {
                                      v699 = GetProcessHeap();
                                      HeapFree(v699, 0, v642);
                                      v807 = 0LL;
                                    }
LABEL_904:
                                    v484 = v643 | 0x10000000;
                                    if ( v484 < 0 )
                                      goto LABEL_940;
                                    v700 = (char *)v789;
                                    LODWORD(uAugend) = 0;
                                    v763 = v789;
                                    if ( v783 >= 4 )
                                    {
                                      v784 = *(_DWORD *)v789;
                                      v702 = RtlULongLongAdd((unsigned __int64)v789, 4uLL, (unsigned __int64 *)&v763);
                                      if ( v702 < 0 )
                                        goto LABEL_939;
                                      v702 = RtlUIntAdd(0, v701, (unsigned int *)&uAugend);
                                      if ( v702 < 0 )
                                        goto LABEL_939;
                                      if ( v783 - (unsigned int)uAugend >= v704 )
                                      {
                                        v705 = *(unsigned int *)v763;
                                        v702 = RtlULongLongAdd((unsigned __int64)v763, v703, (unsigned __int64 *)&v763);
                                        if ( v702 < 0 )
                                          goto LABEL_939;
                                        v702 = RtlUIntAdd((unsigned int)uAugend, v706, (unsigned int *)&uAugend);
                                        if ( v702 < 0 )
                                          goto LABEL_939;
                                        if ( v783 - (unsigned int)uAugend >= (unsigned int)v705 )
                                        {
                                          v702 = RtlUIntAdd((unsigned int)uAugend, v705, (unsigned int *)&uAugend);
                                          if ( v702 < 0 )
                                            goto LABEL_939;
                                          v707 = v763;
                                          if ( &v700[v783] >= (char *)v763 + v705
                                            && (unsigned __int64)&v700[v783 - (_QWORD)v763 - v705] < 8 )
                                          {
                                            LODWORD(uAugend) = 0;
                                            v708 = 0LL;
                                            v702 = 0;
                                            if ( !v763 )
                                            {
LABEL_928:
                                              if ( (_DWORD)v705 )
                                              {
                                                v715 = GetProcessHeap();
                                                v708 = HeapAlloc(v715, 8u, v705);
                                                if ( !v708 )
                                                {
                                                  v702 = -1073741801;
                                                  goto LABEL_936;
                                                }
                                                v702 = 0;
                                              }
                                              if ( v707 )
                                                memcpy_0(v708, v707, v705);
                                              v813 = __PAIR64__(v705, (unsigned int)uAugend);
                                              v814 = v708;
LABEL_936:
                                              if ( v702 < 0 || v784 == (_DWORD)v813 )
                                                goto LABEL_939;
                                              goto LABEL_938;
                                            }
                                            v702 = RtlULongLongAdd((unsigned __int64)v763, (unsigned int)v705, &v774);
                                            if ( v702 < 0 )
                                              goto LABEL_936;
                                            v710 = v774;
                                            if ( (unsigned __int64)v707 < v774 )
                                            {
                                              do
                                              {
                                                v702 = RtlULongLongAdd(v709, 4uLL, &v774);
                                                if ( v702 < 0 )
                                                  goto LABEL_936;
                                                if ( v774 > v710 )
                                                  goto LABEL_931;
                                                v712 = RtlUIntAdd(4u, *v711, puResult);
                                                v702 = v712;
                                                if ( v712 >= 0 )
                                                  v714 = puResult[0];
                                                v828 = v714;
                                                if ( v712 < 0 )
                                                  goto LABEL_936;
                                                v702 = RtlULongLongAdd(v713, v714, &dwBytes);
                                                if ( v702 < 0 )
                                                  goto LABEL_936;
                                                v709 = dwBytes;
                                                if ( dwBytes > v710 )
                                                  goto LABEL_931;
                                                LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                              }
                                              while ( dwBytes < v710 );
                                            }
                                            if ( v709 == v710 )
                                            {
                                              v708 = 0LL;
                                              goto LABEL_928;
                                            }
LABEL_931:
                                            v702 = -1073741811;
LABEL_939:
                                            v484 = v702 | 0x10000000;
                                            goto LABEL_940;
                                          }
                                        }
                                      }
                                    }
LABEL_938:
                                    v702 = -1073741762;
                                    goto LABEL_939;
                                  }
                                  LODWORD(v642) = (unsigned int)v642 >> (-8 * v659) << (-8 * v659);
                                }
                                else
                                {
                                  LODWORD(v769) = 0;
                                  v660 = 0;
                                  v905 = 0;
                                }
                                v766 = (int)v642;
                                goto LABEL_887;
                              }
                              if ( v605 - (int)uAugend < (unsigned int)v606 )
                                goto LABEL_809;
                              v792 = (SIZE_T)v769;
                              v791 = v606;
                              v603 = RtlULongLongAdd(
                                       (unsigned __int64)v769,
                                       (unsigned int)v606,
                                       (unsigned __int64 *)&v769);
                              if ( v603 < 0 )
                                goto LABEL_862;
                              v603 = RtlUIntAdd((unsigned int)uAugend, v607, (unsigned int *)&uAugend);
                              if ( v603 < 0 )
                                goto LABEL_862;
                              if ( (unsigned int)(v608 - (_DWORD)uAugend) < 4 )
                                goto LABEL_809;
                              v609 = *(unsigned int *)v769;
                              v603 = RtlULongLongAdd((unsigned __int64)v769, 4uLL, (unsigned __int64 *)&v769);
                              if ( v603 < 0 )
                                goto LABEL_862;
                              v603 = RtlUIntAdd((unsigned int)uAugend, v610, (unsigned int *)&uAugend);
                              if ( v603 < 0 )
                                goto LABEL_862;
                              if ( v611 - (int)uAugend < (unsigned int)v609 )
                                goto LABEL_809;
                              v763 = v769;
                              v603 = RtlULongLongAdd(
                                       (unsigned __int64)v769,
                                       (unsigned int)v609,
                                       (unsigned __int64 *)&v769);
                              if ( v603 < 0 )
                                goto LABEL_862;
                              v603 = RtlUIntAdd((unsigned int)uAugend, v612, (unsigned int *)&uAugend);
                              if ( v603 < 0 )
                                goto LABEL_862;
                              if ( (unsigned int)(v613 - (_DWORD)uAugend) < 4 )
                                goto LABEL_809;
                              v614 = *(unsigned int *)v769;
                              v603 = RtlULongLongAdd((unsigned __int64)v769, 4uLL, (unsigned __int64 *)&v769);
                              if ( v603 < 0 )
                                goto LABEL_862;
                              v603 = RtlUIntAdd((unsigned int)uAugend, v615, (unsigned int *)&uAugend);
                              if ( v603 < 0 )
                                goto LABEL_862;
                              if ( v616 - (int)uAugend < (unsigned int)v614 )
                                goto LABEL_809;
                              v603 = RtlUIntAdd((unsigned int)uAugend, v614, (unsigned int *)&uAugend);
                              if ( v603 < 0 )
                                goto LABEL_862;
                              if ( v617 != (_DWORD)uAugend || (unsigned int)(v618 + v614 + v609) + 12LL != v617 )
                              {
LABEL_809:
                                v603 = -1073741762;
                                goto LABEL_862;
                              }
                              v619 = GetProcessHeap();
                              v620 = HeapAlloc(v619, 8u, 0x30uLL);
                              v621 = v620;
                              if ( !v620 )
                              {
                                v603 = -1073741801;
LABEL_852:
                                if ( v603 >= 0 )
                                {
                                  v801 = v602;
                                  v602 = 0LL;
                                }
                                if ( v602 )
                                {
                                  v635 = (void *)v602[1];
                                  if ( v635 )
                                  {
                                    v636 = GetProcessHeap();
                                    HeapFree(v636, 0, v635);
                                    v602[1] = 0LL;
                                  }
                                  v637 = (void *)v602[3];
                                  if ( v637 )
                                  {
                                    v638 = GetProcessHeap();
                                    HeapFree(v638, 0, v637);
                                    v602[3] = 0LL;
                                  }
                                  v639 = (void *)v602[5];
                                  if ( v639 )
                                  {
                                    v640 = GetProcessHeap();
                                    HeapFree(v640, 0, v639);
                                    v602[5] = 0LL;
                                  }
                                  v641 = GetProcessHeap();
                                  HeapFree(v641, 0, v602);
                                }
                                goto LABEL_862;
                              }
                              v603 = 0;
                              if ( v792 )
                              {
                                *(_DWORD *)v620 = puResult[0];
                                v622 = GetProcessHeap();
                                v623 = HeapAlloc(v622, 8u, v791);
                                if ( !v623 )
                                {
LABEL_832:
                                  v603 = -1073741801;
                                  goto LABEL_844;
                                }
                                v621[1] = v623;
                                memcpy_0(v623, (const void *)v792, v791);
                              }
                              else
                              {
                                *(_DWORD *)v620 = 0;
                                v620[1] = 0LL;
                              }
                              if ( v763 )
                              {
                                *((_DWORD *)v621 + 4) = v609;
                                v624 = GetProcessHeap();
                                v625 = HeapAlloc(v624, 8u, v609);
                                if ( !v625 )
                                  goto LABEL_832;
                                v621[3] = v625;
                                v603 = 0;
                                memcpy_0(v625, v763, v609);
                              }
                              else
                              {
                                *((_DWORD *)v621 + 4) = 0;
                                v621[3] = 0LL;
                              }
                              if ( v769 )
                              {
                                *((_DWORD *)v621 + 8) = v614;
                                v626 = GetProcessHeap();
                                v627 = HeapAlloc(v626, 8u, v614);
                                if ( !v627 )
                                  goto LABEL_832;
                                v621[5] = v627;
                                v603 = 0;
                                memcpy_0(v627, v769, v614);
                              }
                              else
                              {
                                *((_DWORD *)v621 + 8) = 0;
                                v621[5] = 0LL;
                              }
                              v602 = v621;
                              v621 = 0LL;
LABEL_844:
                              if ( v621 )
                              {
                                v628 = (void *)v621[1];
                                if ( v628 )
                                {
                                  v629 = GetProcessHeap();
                                  HeapFree(v629, 0, v628);
                                  v621[1] = 0LL;
                                }
                                v630 = (void *)v621[3];
                                if ( v630 )
                                {
                                  v631 = GetProcessHeap();
                                  HeapFree(v631, 0, v630);
                                  v621[3] = 0LL;
                                }
                                v632 = (void *)v621[5];
                                if ( v632 )
                                {
                                  v633 = GetProcessHeap();
                                  HeapFree(v633, 0, v632);
                                  v621[5] = 0LL;
                                }
                                v634 = GetProcessHeap();
                                HeapFree(v634, 0, v621);
                              }
                              goto LABEL_852;
                            }
                          }
                        }
LABEL_647:
                        v82 = v86;
                        v83 = v90;
                        goto LABEL_985;
                      }
                      if ( lpMem )
                      {
                        uAugend = lpMem;
                        v2 = RtlULongLongAdd((unsigned __int64)lpMem, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v2 < 0 )
                        {
                          v418 = v840;
                          v419 = v869;
                        }
                        else
                        {
                          v419 = uAugend;
                          v840 = v418;
                          if ( !v418 )
                            v419 = 0LL;
                          v869 = v419;
                        }
                        if ( v2 < 0 )
                          goto LABEL_525;
                        if ( v418 != 4 )
                          goto LABEL_535;
                        v786 = *v419;
                      }
                      else
                      {
                        v2 = -1073741811;
                      }
                      if ( v2 < 0 )
                        goto LABEL_525;
                      v2 = v786;
                      if ( v786 == -805306333 )
                        v2 = -2147024774;
                      v786 = v2;
                      if ( v2 != -2147024774 && v2 < 0 )
                        goto LABEL_525;
                      if ( (_DWORD)v787 != 6 )
                        goto LABEL_524;
                      if ( lpMem )
                      {
                        v420 = lpMem;
                        uAugend = lpMem;
                        do
                        {
                          v2 = RtlULongLongAdd((unsigned __int64)v420, 4uLL, (unsigned __int64 *)&uAugend);
                          if ( v2 < 0 )
                            goto LABEL_553;
                          v2 = RtlULongLongAdd((unsigned __int64)uAugend, v421, (unsigned __int64 *)&uAugend);
                          if ( v2 < 0 )
                            goto LABEL_553;
                          v420 = uAugend;
                        }
                        while ( v422 == -1 );
                        v2 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v2 < 0 )
                        {
LABEL_553:
                          v423 = v841;
                          v424 = v870;
                          goto LABEL_554;
                        }
                        v424 = uAugend;
                        v841 = v423;
                        if ( !v423 )
                          v424 = 0LL;
                        v870 = v424;
LABEL_554:
                        if ( v2 < 0 )
                          goto LABEL_525;
                        if ( v423 != 8 )
                          goto LABEL_535;
                        v875 = *v424;
                      }
                      else
                      {
                        v2 = -1073741811;
                      }
                      if ( v2 < 0 )
                        goto LABEL_525;
                      if ( lpMem )
                      {
                        v425 = lpMem;
                        uAugend = lpMem;
                        do
                        {
                          v2 = RtlULongLongAdd((unsigned __int64)v425, 4uLL, (unsigned __int64 *)&uAugend);
                          if ( v2 < 0 )
                            goto LABEL_568;
                          v2 = RtlULongLongAdd((unsigned __int64)uAugend, v426, (unsigned __int64 *)&uAugend);
                          if ( v2 < 0 )
                            goto LABEL_568;
                          v425 = uAugend;
                        }
                        while ( (unsigned int)(v427 + 1) < 2 );
                        v2 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v2 < 0 )
                        {
LABEL_568:
                          v428 = v842;
                          v429 = v871;
                          goto LABEL_569;
                        }
                        v429 = uAugend;
                        v842 = v428;
                        if ( !v428 )
                          v429 = 0LL;
                        v871 = v429;
LABEL_569:
                        if ( v2 < 0 )
                          goto LABEL_525;
                        if ( v428 != 4 )
                          goto LABEL_535;
                        v846 = *v429;
                      }
                      else
                      {
                        v2 = -1073741811;
                      }
                      if ( v2 < 0 )
                        goto LABEL_525;
                      if ( !lpMem )
                      {
                        v2 = -1073741811;
                        goto LABEL_525;
                      }
                      v430 = lpMem;
                      uAugend = lpMem;
                      do
                      {
                        v2 = RtlULongLongAdd((unsigned __int64)v430, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v2 < 0 )
                          goto LABEL_583;
                        v2 = RtlULongLongAdd((unsigned __int64)uAugend, v431, (unsigned __int64 *)&uAugend);
                        if ( v2 < 0 )
                          goto LABEL_583;
                        v430 = uAugend;
                      }
                      while ( (unsigned int)(v432 + 1) < 3 );
                      v2 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                      if ( v2 < 0 )
                      {
LABEL_583:
                        v434 = v872;
                        goto LABEL_584;
                      }
                      v434 = uAugend;
                      v843 = v433;
                      if ( !v433 )
                        v434 = 0LL;
                      v872 = v434;
LABEL_584:
                      if ( v2 < 0 )
                        goto LABEL_525;
                      v435 = (unsigned int *)lpMem;
                      uAugend = lpMem;
                      do
                      {
                        v436 = *v435;
                        v2 = RtlULongLongAdd((unsigned __int64)v435, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v2 < 0 )
                          goto LABEL_593;
                        v2 = RtlULongLongAdd((unsigned __int64)uAugend, v436, (unsigned __int64 *)&uAugend);
                        if ( v2 < 0 )
                          goto LABEL_593;
                        v435 = uAugend;
                      }
                      while ( (unsigned int)(v437 + 1) < 4 );
                      v2 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                      if ( v2 < 0 )
                      {
LABEL_593:
                        v438 = v844;
                        v439 = v873;
                        goto LABEL_594;
                      }
                      v439 = uAugend;
                      v844 = v438;
                      if ( !v438 )
                        v439 = 0LL;
                      v873 = v439;
LABEL_594:
                      if ( v2 < 0 )
                      {
                        v440 = v830;
                      }
                      else
                      {
                        if ( v438 != 4 )
                          goto LABEL_535;
                        v440 = *v439;
                        v830 = *v439;
                      }
                      if ( v2 < 0 )
                        goto LABEL_525;
                      v441 = (unsigned int *)lpMem;
                      uAugend = lpMem;
                      do
                      {
                        v442 = *v441;
                        v2 = RtlULongLongAdd((unsigned __int64)v441, 4uLL, (unsigned __int64 *)&uAugend);
                        if ( v2 < 0 )
                          goto LABEL_607;
                        v2 = RtlULongLongAdd((unsigned __int64)uAugend, v442, (unsigned __int64 *)&uAugend);
                        if ( v2 < 0 )
                          goto LABEL_607;
                        v441 = uAugend;
                      }
                      while ( (unsigned int)(v444 + 1) < 5 );
                      v2 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                      if ( v2 < 0 )
                      {
LABEL_607:
                        v445 = v845;
                        v446 = v874;
                        goto LABEL_608;
                      }
                      v446 = uAugend;
                      v845 = v445;
                      if ( !v445 )
                        v446 = 0LL;
                      v874 = v446;
LABEL_608:
                      if ( v2 < 0 )
                      {
                        v447 = v817;
                        goto LABEL_612;
                      }
                      if ( v445 == 4 )
                      {
                        v447 = *v446;
                        v817 = *v446;
LABEL_612:
                        if ( v2 < 0 )
                          goto LABEL_525;
                        if ( v849 == v875 )
                        {
                          v810 = v846;
                          v809 = v440;
                          v805 = v447;
                          if ( v440 > 4 || v443 > 4 )
                          {
                            v2 = -2147024774;
                          }
                          else
                          {
                            memcpy_0(m_p, v434, v443);
                            if ( v786 )
                              v2 = v786;
                          }
                          goto LABEL_525;
                        }
                        goto LABEL_524;
                      }
LABEL_535:
                      v2 = -1073741789;
                      goto LABEL_525;
                    }
                    v130 = 0;
                    v131 = (unsigned int *)ullAugend;
                    v763 = (LPVOID)ullAugend;
                    if ( uAddend[0] )
                    {
                      do
                      {
                        v132 = RtlUIntAdd(v56, *v131, (unsigned int *)&uAugend);
                        v2 = v132;
                        if ( v132 >= 0 )
                          v134 = (unsigned int)uAugend;
                        v799 = v134;
                        if ( v132 < 0 )
                          goto LABEL_188;
                        v2 = RtlULongLongAdd(v133, v134, (unsigned __int64 *)&v763);
                        if ( v2 < 0 )
                          goto LABEL_188;
                        v131 = (unsigned int *)v763;
                      }
                      while ( ++v130 < uAddend[0] );
                    }
                    v2 = RtlULongLongAdd((unsigned __int64)v131, v56, &pullResult);
                    if ( v2 < 0 )
                      goto LABEL_188;
                    if ( (unsigned __int64)(v135 + 2) <= ullAugend + uAddend[1] )
                    {
                      v136 = (_DWORD *)pullResult;
                      *v135 = v56;
                      *v136 = v833;
                      ++uAddend[0];
                      goto LABEL_188;
                    }
LABEL_170:
                    v2 = -1073741789;
                    goto LABEL_102;
                  }
                }
              }
              if ( v2 < 0 )
                goto LABEL_102;
              goto LABEL_173;
            }
LABEL_102:
            v5 = v758;
            goto LABEL_103;
          }
        }
LABEL_86:
        if ( v2 < 0 )
          goto LABEL_102;
        goto LABEL_87;
      }
      v59 = 0;
      v60 = (unsigned int *)ullAugend;
      v763 = (LPVOID)ullAugend;
      if ( uAddend[0] )
      {
        while ( 1 )
        {
          v61 = RtlUIntAdd(4u, *v60, (unsigned int *)&uAugend);
          v2 = v61;
          if ( v61 >= 0 )
            v64 = (unsigned int)uAugend;
          v803 = v64;
          if ( v61 < 0 )
            break;
          v2 = RtlULongLongAdd(v63, v64, (unsigned __int64 *)&v763);
          if ( v2 < 0 )
            goto LABEL_82;
          v60 = (unsigned int *)v763;
          if ( ++v59 >= uAddend[0] )
            goto LABEL_79;
        }
        v56 = v62;
        goto LABEL_86;
      }
LABEL_79:
      v2 = RtlULongLongAdd((unsigned __int64)v60, 4uLL, &pullResult);
      if ( v2 < 0 )
      {
        v56 = v65;
        goto LABEL_86;
      }
      if ( (unsigned __int64)v66 + v13 + 4 > ullAugend + uAddend[1] )
        goto LABEL_45;
      v67 = (void *)pullResult;
      *v66 = v13;
      memcpy_0(v67, v12, v13);
      ++uAddend[0];
    }
    else
    {
      v2 = -1073741811;
    }
LABEL_82:
    v56 = 4LL;
    goto LABEL_86;
  }
  v2 = -2147024882;
LABEL_3:
  v3 = (int)uAugend;
LABEL_4:
  mslib::TokenGroup::~TokenGroup(&v793);
  if ( v2 >= 0 && v3 == 4 )
    disabled = *(_DWORD *)v839.m_p;
  mslib::TokenGroup::~TokenGroup(&v839);
  return disabled != 0;
}
