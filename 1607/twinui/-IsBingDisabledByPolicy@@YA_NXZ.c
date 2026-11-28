/*
 * XREFs of ?IsBingDisabledByPolicy@@YA_NXZ @ 0x1800450A8
 * Callers:
 *     ?GetSearchboxTaskbarMode@@YA?AW4SearchboxTaskbarMode@@XZ @ 0x180049F20 (-GetSearchboxTaskbarMode@@YA-AW4SearchboxTaskbarMode@@XZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003B1F8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x18004501C (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180045038 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180045050 (StringCchLengthW.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800477F0 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x180047820 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char IsBingDisabledByPolicy(void)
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
  int v14; // r11d
  int v15; // eax
  int v16; // eax
  int v17; // r11d
  int v18; // eax
  int v19; // eax
  int v20; // r11d
  int v21; // eax
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  size_t v25; // rdx
  int v26; // eax
  int v27; // r11d
  int v28; // eax
  int v29; // eax
  int v30; // r11d
  int v31; // eax
  int v32; // eax
  int v33; // r11d
  int v34; // eax
  unsigned int v35; // ebx
  HANDLE v36; // rax
  LPVOID v37; // rax
  size_t v38; // rdx
  _DWORD *v39; // r9
  _DWORD *v40; // rcx
  int *v41; // r9
  int v42; // eax
  unsigned __int64 v43; // r9
  unsigned int v44; // r10d
  int v45; // r11d
  _DWORD *v46; // r9
  void *v47; // rcx
  int *v48; // r9
  int v49; // eax
  __int64 v50; // rcx
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  unsigned int *v54; // r9
  void *v55; // rcx
  __int64 v56; // r13
  int *v57; // r9
  int v58; // eax
  unsigned __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  _DWORD *v62; // r9
  _QWORD *v63; // rax
  int v64; // r11d
  int v65; // ebx
  int *v66; // r9
  int v67; // eax
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  _DWORD *v70; // r9
  __int64 v71; // r11
  void *v72; // rcx
  int *v73; // r9
  int v74; // eax
  unsigned __int64 v75; // r9
  unsigned int v76; // r10d
  int v77; // r11d
  _DWORD *v78; // r9
  _DWORD *v79; // rcx
  int *v80; // r9
  int v81; // eax
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rcx
  int v87; // eax
  unsigned int v88; // ecx
  int v89; // r10d
  int v90; // eax
  unsigned int v91; // r10d
  int v92; // r9d
  int v93; // eax
  int v94; // r9d
  int v95; // eax
  int v96; // r9d
  int v97; // eax
  int v98; // r9d
  int v99; // eax
  int v100; // r9d
  int v101; // eax
  unsigned __int8 *v102; // r13
  unsigned int v103; // r15d
  int v104; // r12d
  int v105; // esi
  unsigned int v106; // eax
  unsigned int v107; // ebx
  HANDLE v108; // rax
  char *v109; // rax
  char *v110; // rbx
  __int64 v111; // rdx
  SIZE_T v112; // rcx
  _QWORD *v113; // r14
  unsigned __int64 v114; // rsi
  _BYTE *v115; // rax
  char *v116; // r12
  unsigned __int8 v117; // dl
  unsigned __int64 i; // rcx
  int v119; // ebx
  unsigned __int8 *v120; // r10
  _BYTE *v121; // r11
  unsigned int v122; // r8d
  int v123; // r13d
  int v124; // r9d
  unsigned __int64 v125; // r15
  int v126; // r14d
  _BYTE *v127; // r12
  unsigned __int8 *v128; // rsi
  int v129; // r11d
  int v130; // r10d
  int v131; // eax
  int v132; // r11d
  int v133; // r10d
  int v134; // ebx
  unsigned int v135; // r9d
  int v136; // ebx
  int v137; // r9d
  int v138; // ebx
  unsigned int v139; // r9d
  int v140; // ebx
  int v141; // r9d
  int v142; // ebx
  int v143; // r9d
  int v144; // ebx
  int v145; // r9d
  unsigned int v146; // ebx
  unsigned int v147; // r9d
  int v148; // ebx
  int v149; // r9d
  int v150; // ebx
  int v151; // r9d
  int v152; // ebx
  int v153; // r9d
  int v154; // ebx
  int v155; // r9d
  unsigned int v156; // ebx
  int v157; // r9d
  unsigned int v158; // esi
  HANDLE v159; // rax
  _DWORD *v160; // rax
  _DWORD *v161; // rbx
  HANDLE v162; // rax
  void *v163; // rax
  HANDLE v164; // rax
  _OWORD *v165; // rax
  HANDLE v166; // rax
  _QWORD *v167; // rax
  int v168; // esi
  void *v169; // rbx
  HANDLE v170; // rax
  const void **v171; // r14
  int v172; // esi
  unsigned int v173; // eax
  unsigned int v174; // ebx
  HANDLE v175; // rax
  _DWORD *v176; // rax
  void *v177; // rbx
  SIZE_T v178; // rcx
  SIZE_T v179; // rcx
  int v180; // ebx
  int v181; // eax
  int v182; // ecx
  unsigned int v183; // eax
  int v184; // eax
  unsigned int v185; // r9d
  unsigned int *v186; // rcx
  unsigned int v187; // r14d
  int v188; // r10d
  int v189; // r10d
  SIZE_T v190; // rax
  unsigned int *v191; // rcx
  unsigned int v192; // r14d
  int v193; // r9d
  int v194; // r10d
  int v195; // r10d
  SIZE_T v196; // rax
  int v197; // r11d
  unsigned int v198; // eax
  unsigned int v199; // ebx
  int v200; // esi
  HANDLE v201; // rax
  unsigned int *v202; // rax
  unsigned int *v203; // rbx
  FARPROC ProcAddress; // rax
  int v205; // eax
  unsigned int v206; // edx
  _QWORD *v207; // r14
  __int64 v208; // r13
  unsigned int *v209; // rcx
  unsigned int *v210; // r8
  SIZE_T v211; // r12
  unsigned int *v212; // r9
  unsigned int v213; // r8d
  unsigned int *v214; // rcx
  unsigned int v215; // r9d
  SIZE_T v216; // r15
  unsigned int v217; // ecx
  HANDLE v218; // rax
  _QWORD *v219; // rbx
  int v220; // esi
  HANDLE v221; // rax
  void *v222; // rax
  const void *v223; // r13
  HANDLE v224; // rax
  void *v225; // rax
  void *v226; // r12
  HANDLE v227; // rax
  void *v228; // rax
  int v229; // ebx
  int v230; // esi
  unsigned __int8 *v231; // r14
  unsigned __int64 v232; // r15
  DirectUI *v233; // rax
  void *v234; // rdx
  DirectUI *v235; // r12
  unsigned __int8 *v236; // r9
  DirectUI *v237; // r10
  int v238; // r14d
  int v239; // r8d
  unsigned __int64 v240; // r13
  _BYTE *v241; // r15
  int v242; // r12d
  unsigned __int8 *v243; // rdi
  int v244; // r11d
  int v245; // r10d
  int v246; // eax
  int v247; // r11d
  int v248; // ebx
  unsigned int v249; // r10d
  unsigned int v250; // r14d
  int v251; // ebx
  unsigned int v252; // r14d
  int v253; // ebx
  int v254; // r14d
  unsigned int v255; // ebx
  int v256; // r14d
  int v257; // ebx
  int v258; // r14d
  unsigned int v259; // ebx
  int v260; // r14d
  int v261; // ebx
  unsigned int v262; // r9d
  int v263; // ebx
  int v264; // r9d
  int v265; // ebx
  int v266; // r9d
  unsigned int v267; // r8d
  int v268; // r9d
  int v269; // r8d
  int v270; // r9d
  unsigned int v271; // r8d
  int v272; // r9d
  int v273; // ecx
  unsigned __int64 j; // rax
  DirectUI *v275; // rbx
  int v276; // r14d
  int v277; // edx
  int v278; // esi
  __int64 v279; // rdx
  unsigned int v280; // r10d
  SIZE_T v281; // r15
  int v282; // edx
  __int64 v283; // r9
  void *v284; // rbx
  void *v285; // r12
  unsigned int v286; // r13d
  SIZE_T v287; // r9
  SIZE_T v288; // r11
  int *v289; // r9
  SIZE_T v290; // r11
  int v291; // eax
  unsigned __int64 v292; // r9
  unsigned int v293; // r10d
  HANDLE v294; // rax
  void *v295; // rbx
  HANDLE v296; // rax
  _QWORD *v297; // r14
  void *v298; // rbx
  HANDLE v299; // rax
  void *v300; // rbx
  HANDLE v301; // rax
  void *v302; // rbx
  HANDLE v303; // rax
  HANDLE v304; // rax
  void *v305; // rbx
  HANDLE v306; // rax
  void *v307; // rbx
  HANDLE v308; // rax
  _QWORD *v309; // r14
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  int v319; // r9d
  int *v320; // rax
  SIZE_T v321; // rcx
  unsigned int v322; // r10d
  int v323; // r9d
  int v324; // r9d
  _QWORD *v325; // rax
  SIZE_T v326; // rcx
  unsigned int v327; // r10d
  int v328; // r9d
  int v329; // r9d
  _DWORD *v330; // rax
  SIZE_T v331; // rcx
  unsigned int v332; // r10d
  int v333; // r9d
  int v334; // r10d
  SIZE_T v335; // r11
  unsigned int *v336; // rcx
  unsigned int v337; // ebx
  int v338; // r9d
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
  void *v350; // rbx
  HANDLE v351; // rax
  void *v352; // rbx
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  int v356; // ebx
  int v357; // ebx
  int v359; // eax
  int v360; // eax
  int v361; // eax
  int v362; // eax
  int v363; // edx
  int v364; // eax
  int v365; // edx
  int v366; // eax
  int v367; // edx
  HANDLE v368; // rax
  int v369; // r15d
  int v370; // ebx
  char v371; // r8
  int v372; // eax
  unsigned int v373; // ebx
  int v374; // eax
  int v375; // eax
  void *v376; // r15
  HANDLE v377; // rax
  void *v378; // r15
  HANDLE v379; // rax
  void *v380; // r15
  HANDLE v381; // rax
  HANDLE v382; // rax
  void *v383; // rbx
  HANDLE v384; // rax
  void *v385; // rbx
  HANDLE v386; // rax
  void *v387; // rbx
  HANDLE v388; // rax
  HANDLE v389; // rax
  HANDLE v390; // rax
  signed int LastError; // eax
  void *v392; // r15
  HANDLE v393; // rax
  void *v394; // r15
  HANDLE v395; // rax
  void *v396; // r15
  HANDLE v397; // rax
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  HANDLE v405; // rax
  int v406; // r13d
  char v407; // r11
  int v408; // eax
  unsigned int v409; // r14d
  int v410; // eax
  int v411; // eax
  HANDLE v412; // rax
  void *v413; // r15
  void *v414; // r14
  HANDLE v415; // rax
  void *v416; // rax
  void *v417; // r12
  size_t v418; // r14
  HANDLE v419; // rax
  void *v420; // rax
  void *v421; // r13
  unsigned int v422; // r15d
  unsigned int v423; // r11d
  int v424; // eax
  unsigned int v425; // r11d
  int v426; // r9d
  int v427; // eax
  unsigned int v428; // r11d
  int v429; // r9d
  int v430; // eax
  int v431; // r9d
  unsigned int v432; // ebx
  HANDLE v433; // rax
  LPVOID v434; // rax
  __int64 v435; // r11
  int v436; // eax
  _DWORD *v437; // r9
  _DWORD *v438; // rdx
  int *v439; // r9
  unsigned __int64 v440; // r9
  int v441; // r10d
  int v442; // ebx
  _DWORD *v443; // r9
  void *v444; // rcx
  __int64 v445; // r11
  int *v446; // r9
  unsigned __int64 v447; // r9
  int v448; // r10d
  int v449; // ebx
  unsigned int *v450; // r9
  void *v451; // rcx
  int *v452; // r9
  unsigned __int64 v453; // r9
  int v454; // r10d
  int v455; // eax
  _DWORD *v456; // r9
  _QWORD *v457; // rcx
  unsigned int v458; // ecx
  unsigned int v459; // r9d
  unsigned __int8 *v460; // rbx
  unsigned int v461; // r12d
  int v462; // r13d
  int v463; // r14d
  unsigned int v464; // eax
  unsigned int v465; // ebx
  HANDLE v466; // rax
  char *v467; // rax
  char *v468; // rbx
  __int64 v469; // rdx
  SIZE_T v470; // rcx
  HANDLE v471; // rax
  int v472; // r14d
  _QWORD *v473; // r15
  int v474; // r14d
  SIZE_T v475; // r14
  _BYTE *v476; // rax
  char *v477; // r13
  unsigned __int8 v478; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v480; // r11
  int v481; // ebx
  _BYTE *v482; // r10
  unsigned int v483; // r8d
  int v484; // r9d
  int v485; // r12d
  int v486; // ebx
  char v487; // r8
  int v488; // eax
  int v489; // ecx
  unsigned int v490; // ebx
  int v491; // eax
  int v492; // eax
  SIZE_T v493; // r12
  int v494; // r15d
  _BYTE *v495; // r14
  int v496; // r13d
  unsigned __int8 *v497; // rdi
  int v498; // r11d
  int v499; // r10d
  int v500; // eax
  int v501; // r11d
  int v502; // r10d
  int v503; // ebx
  unsigned int v504; // r9d
  int v505; // ebx
  int v506; // r9d
  int v507; // ebx
  unsigned int v508; // r9d
  int v509; // ebx
  int v510; // r9d
  int v511; // ebx
  int v512; // r9d
  int v513; // ebx
  int v514; // r9d
  unsigned int v515; // ebx
  unsigned int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  int v519; // ebx
  int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  unsigned int v525; // ebx
  int v526; // r9d
  unsigned int v527; // r14d
  HANDLE v528; // rax
  _DWORD *v529; // rax
  _DWORD *v530; // rbx
  HANDLE v531; // rax
  void *v532; // rax
  HANDLE v533; // rax
  _OWORD *v534; // rax
  HANDLE v535; // rax
  _QWORD *v536; // rax
  void *v537; // r12
  HANDLE v538; // rax
  void *v539; // r12
  HANDLE v540; // rax
  void *v541; // r12
  HANDLE v542; // rax
  HANDLE v543; // rax
  void *v544; // rbx
  HANDLE v545; // rax
  void *v546; // rbx
  HANDLE v547; // rax
  void *v548; // rbx
  HANDLE v549; // rax
  void *v550; // rbx
  HANDLE v551; // rax
  HANDLE v552; // rax
  const void **v553; // r15
  int v554; // r14d
  int v555; // eax
  unsigned int v556; // ebx
  HANDLE v557; // rax
  _DWORD *v558; // rax
  void *v559; // rbx
  SIZE_T v560; // rcx
  SIZE_T v561; // rcx
  HANDLE v562; // rax
  int v563; // ebx
  int v564; // eax
  int v565; // ecx
  unsigned int v566; // eax
  int v567; // eax
  unsigned int v568; // r9d
  unsigned int *v569; // rcx
  unsigned int v570; // r15d
  int v571; // r10d
  int v572; // r10d
  SIZE_T v573; // rax
  unsigned int *v574; // rcx
  unsigned int v575; // r15d
  int v576; // r9d
  int v577; // r10d
  int v578; // r10d
  SIZE_T v579; // rax
  int v580; // r11d
  unsigned int v581; // eax
  unsigned int v582; // ebx
  int v583; // r14d
  HANDLE v584; // rax
  unsigned int *v585; // rax
  unsigned int *v586; // rbx
  FARPROC v587; // rax
  int v588; // eax
  unsigned int v589; // edx
  signed int v590; // eax
  _QWORD *v591; // r15
  SIZE_T v592; // r13
  unsigned int *v593; // rcx
  _DWORD *v594; // r10
  SIZE_T v595; // rcx
  _DWORD *v596; // r8
  unsigned int v597; // r10d
  unsigned int *v598; // r11
  unsigned int v599; // r9d
  SIZE_T v600; // r12
  unsigned int v601; // r8d
  HANDLE v602; // rax
  _QWORD *v603; // rbx
  int v604; // r14d
  HANDLE v605; // rax
  void *v606; // rax
  const void *v607; // r13
  HANDLE v608; // rax
  void *v609; // rax
  const void *v610; // r13
  HANDLE v611; // rax
  void *v612; // rax
  void *v613; // r12
  HANDLE v614; // rax
  void *v615; // r12
  HANDLE v616; // rax
  void *v617; // r12
  HANDLE v618; // rax
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  void *v624; // rbx
  HANDLE v625; // rax
  HANDLE v626; // rax
  size_t v627; // rbx
  int v628; // r14d
  SIZE_T v629; // r15
  __int64 v630; // r13
  SIZE_T v631; // r13
  DirectUI *v632; // rax
  unsigned __int64 v633; // rdx
  DirectUI *v634; // r12
  unsigned __int8 *v635; // r10
  DirectUI *v636; // r9
  int v637; // r8d
  int v638; // r15d
  int v639; // r11d
  int v640; // eax
  unsigned int v641; // r15d
  int v642; // eax
  int v643; // eax
  int v644; // r15d
  SIZE_T v645; // rax
  _BYTE *v646; // r13
  int v647; // r14d
  unsigned __int8 *v648; // rdi
  SIZE_T v649; // r12
  int v650; // r11d
  int v651; // r10d
  int v652; // eax
  unsigned int v653; // r11d
  int v654; // ebx
  int v655; // r10d
  unsigned int v656; // r15d
  int v657; // ebx
  unsigned int v658; // r15d
  int v659; // ebx
  int v660; // r15d
  unsigned int v661; // ebx
  int v662; // r15d
  int v663; // ebx
  int v664; // r15d
  unsigned int v665; // ebx
  int v666; // r15d
  int v667; // ebx
  unsigned int v668; // r9d
  int v669; // ebx
  int v670; // r9d
  int v671; // ebx
  int v672; // r9d
  unsigned int v673; // r8d
  int v674; // r9d
  int v675; // r8d
  int v676; // r9d
  unsigned int v677; // r8d
  int v678; // r9d
  unsigned int v679; // ecx
  SIZE_T m; // rax
  int v681; // r15d
  HANDLE v682; // rax
  int v683; // edx
  int v684; // r14d
  __int64 v685; // rdx
  unsigned int v686; // r10d
  SIZE_T v687; // r12
  int v688; // edx
  __int64 v689; // r9
  const void *v690; // rbx
  void *v691; // r13
  SIZE_T v692; // r9
  SIZE_T v693; // r11
  int *v694; // r9
  SIZE_T v695; // r11
  int v696; // eax
  unsigned __int64 v697; // r9
  unsigned int v698; // r10d
  HANDLE v699; // rax
  void *v700; // r15
  HANDLE v701; // rax
  _QWORD *v702; // r15
  void *v703; // rbx
  HANDLE v704; // rax
  void *v705; // rbx
  HANDLE v706; // rax
  void *v707; // rbx
  HANDLE v708; // rax
  HANDLE v709; // rax
  void *v710; // rbx
  HANDLE v711; // rax
  void *v712; // rbx
  HANDLE v713; // rax
  _QWORD *v714; // r15
  void *v715; // rbx
  HANDLE v716; // rax
  void *v717; // rbx
  HANDLE v718; // rax
  void *v719; // rbx
  HANDLE v720; // rax
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  unsigned int *v724; // rbx
  unsigned int v725; // r9d
  int v726; // r10d
  __int64 v727; // r11
  int *v728; // rax
  int v729; // r9d
  int v730; // r9d
  _QWORD *v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  HANDLE v736; // rax
  HANDLE v737; // rax
  LPVOID v738; // [rsp+30h] [rbp-D0h]
  LPVOID v739; // [rsp+30h] [rbp-D0h]
  LPVOID v740; // [rsp+38h] [rbp-C8h]
  LPVOID v741; // [rsp+38h] [rbp-C8h]
  unsigned int v742; // [rsp+40h] [rbp-C0h]
  unsigned int v743[3]; // [rsp+44h] [rbp-BCh] BYREF
  void *v744; // [rsp+50h] [rbp-B0h] BYREF
  int v745; // [rsp+58h] [rbp-A8h]
  int v746; // [rsp+5Ch] [rbp-A4h]
  int v747; // [rsp+60h] [rbp-A0h]
  LPVOID v748; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v749; // [rsp+70h] [rbp-90h]
  unsigned int v750; // [rsp+74h] [rbp-8Ch]
  __int128 v751; // [rsp+78h] [rbp-88h] BYREF
  int v752; // [rsp+88h] [rbp-78h]
  LPVOID v753; // [rsp+90h] [rbp-70h] BYREF
  void *v754; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v755; // [rsp+A0h] [rbp-60h]
  unsigned int v756; // [rsp+A4h] [rbp-5Ch]
  SIZE_T v757; // [rsp+A8h] [rbp-58h] BYREF
  void *v758; // [rsp+B0h] [rbp-50h] BYREF
  int v759; // [rsp+B8h] [rbp-48h]
  SIZE_T v760; // [rsp+C0h] [rbp-40h] BYREF
  SIZE_T v761; // [rsp+C8h] [rbp-38h] BYREF
  int v762; // [rsp+D0h] [rbp-30h]
  unsigned int v763; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v764; // [rsp+D8h] [rbp-28h] BYREF
  int v765; // [rsp+DCh] [rbp-24h]
  SIZE_T v766; // [rsp+E0h] [rbp-20h]
  unsigned int v767; // [rsp+E8h] [rbp-18h]
  int v768; // [rsp+ECh] [rbp-14h]
  unsigned int v769; // [rsp+F0h] [rbp-10h]
  __int128 v770; // [rsp+F8h] [rbp-8h]
  LPVOID v771; // [rsp+108h] [rbp+8h] BYREF
  size_t pcchLength; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v773; // [rsp+118h] [rbp+18h] BYREF
  int v774; // [rsp+11Ch] [rbp+1Ch]
  int v775; // [rsp+120h] [rbp+20h]
  int v776; // [rsp+124h] [rbp+24h]
  unsigned int v777; // [rsp+128h] [rbp+28h]
  LPVOID v778; // [rsp+130h] [rbp+30h]
  unsigned int v779; // [rsp+138h] [rbp+38h]
  int v780; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v781; // [rsp+140h] [rbp+40h]
  int v782; // [rsp+144h] [rbp+44h]
  int v783; // [rsp+148h] [rbp+48h]
  unsigned int v784; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v785; // [rsp+150h] [rbp+50h]
  DirectUI *v786; // [rsp+158h] [rbp+58h]
  DirectUI *v787; // [rsp+160h] [rbp+60h]
  __int128 v788; // [rsp+168h] [rbp+68h]
  unsigned int v789; // [rsp+178h] [rbp+78h]
  int v790; // [rsp+17Ch] [rbp+7Ch]
  int v791; // [rsp+180h] [rbp+80h] BYREF
  int v792; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v793; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v794; // [rsp+194h] [rbp+94h]
  unsigned int v795; // [rsp+198h] [rbp+98h]
  int v796; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v797; // [rsp+1A8h] [rbp+A8h]
  int v798; // [rsp+1ACh] [rbp+ACh]
  int v799; // [rsp+1B0h] [rbp+B0h]
  int v800; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v801; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v802; // [rsp+1C4h] [rbp+C4h]
  LPVOID v803; // [rsp+1C8h] [rbp+C8h]
  LPVOID v804; // [rsp+1D0h] [rbp+D0h]
  int v805; // [rsp+1D8h] [rbp+D8h]
  unsigned int v806; // [rsp+1DCh] [rbp+DCh]
  int v807; // [rsp+1E0h] [rbp+E0h]
  int v808; // [rsp+1E4h] [rbp+E4h]
  int v809; // [rsp+1E8h] [rbp+E8h]
  int v810; // [rsp+1ECh] [rbp+ECh]
  int v811; // [rsp+1F0h] [rbp+F0h]
  unsigned int v812; // [rsp+1F4h] [rbp+F4h]
  int v813; // [rsp+1F8h] [rbp+F8h]
  int v814; // [rsp+1FCh] [rbp+FCh]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v816; // [rsp+208h] [rbp+108h]
  int v817; // [rsp+20Ch] [rbp+10Ch]
  LPVOID v818; // [rsp+210h] [rbp+110h]
  unsigned int v819; // [rsp+218h] [rbp+118h]
  int *v820; // [rsp+220h] [rbp+120h] BYREF
  int v821; // [rsp+228h] [rbp+128h]
  int v822; // [rsp+22Ch] [rbp+12Ch]
  int v823; // [rsp+230h] [rbp+130h]
  int v824; // [rsp+234h] [rbp+134h]
  int v825; // [rsp+238h] [rbp+138h]
  int v826; // [rsp+23Ch] [rbp+13Ch]
  int v827; // [rsp+240h] [rbp+140h]
  unsigned __int64 v828; // [rsp+248h] [rbp+148h]
  unsigned __int64 v829; // [rsp+250h] [rbp+150h]
  size_t v830; // [rsp+258h] [rbp+158h]
  size_t v831; // [rsp+260h] [rbp+160h]
  unsigned __int64 v832; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v833; // [rsp+270h] [rbp+170h]
  SIZE_T v834; // [rsp+278h] [rbp+178h]
  void *v835; // [rsp+280h] [rbp+180h]
  size_t Size; // [rsp+288h] [rbp+188h]
  size_t v837; // [rsp+290h] [rbp+190h]
  unsigned __int64 v838; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v839; // [rsp+2A0h] [rbp+1A0h]
  SIZE_T v840; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v841; // [rsp+2B0h] [rbp+1B0h]
  __int64 v842; // [rsp+2B8h] [rbp+1B8h]
  _OWORD *v843; // [rsp+2C0h] [rbp+1C0h]
  __int64 v844; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v845; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v846; // [rsp+2D8h] [rbp+1D8h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1E0h] BYREF
  int v848; // [rsp+2E8h] [rbp+1E8h]
  int *v849; // [rsp+2F0h] [rbp+1F0h]
  _QWORD *v850; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v851; // [rsp+300h] [rbp+200h]
  SIZE_T v852; // [rsp+308h] [rbp+208h]
  unsigned int *v853; // [rsp+310h] [rbp+210h]
  _DWORD *v854; // [rsp+318h] [rbp+218h]
  __int64 v855; // [rsp+320h] [rbp+220h]
  void *v856; // [rsp+328h] [rbp+228h]
  void *v857; // [rsp+330h] [rbp+230h]
  unsigned __int64 v858; // [rsp+338h] [rbp+238h]
  SIZE_T v859; // [rsp+340h] [rbp+240h]
  __int64 *v860; // [rsp+348h] [rbp+248h]
  __int64 v861; // [rsp+350h] [rbp+250h]
  _OWORD *v862; // [rsp+358h] [rbp+258h]
  __int64 v863; // [rsp+360h] [rbp+260h]
  SIZE_T v864; // [rsp+368h] [rbp+268h]
  SIZE_T v865; // [rsp+370h] [rbp+270h]
  HMODULE hModule; // [rsp+378h] [rbp+278h] BYREF
  void *Src; // [rsp+380h] [rbp+280h]
  void *v868; // [rsp+388h] [rbp+288h]
  int v869; // [rsp+390h] [rbp+290h]
  unsigned int v870; // [rsp+394h] [rbp+294h]
  _QWORD v871[2]; // [rsp+398h] [rbp+298h] BYREF
  int v872; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v873; // [rsp+3ACh] [rbp+2ACh]
  int v874; // [rsp+3B0h] [rbp+2B0h]
  _QWORD v875[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v876; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v877; // [rsp+3CCh] [rbp+2CCh]
  int v878; // [rsp+3D0h] [rbp+2D0h]
  _QWORD *v879; // [rsp+3D8h] [rbp+2D8h]
  int *v880; // [rsp+3E0h] [rbp+2E0h]
  __int64 v881; // [rsp+3E8h] [rbp+2E8h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v883; // [rsp+448h] [rbp+348h]
  int v884; // [rsp+450h] [rbp+350h]
  int v885; // [rsp+458h] [rbp+358h]

  v0 = 0;
  v820 = 0LL;
  v808 = 0;
  v798 = 0;
  v771 = 0LL;
  v799 = 1;
  v780 = 0;
  v797 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v771, v1);
  v835 = v771;
  if ( !v771 )
  {
    v6 = -2147024882;
    goto LABEL_1017;
  }
  memset(v743, 0, sizeof(v743));
  v2 = 0LL;
  v770 = 0uLL;
  v3 = 0LL;
  Src = &unk_18077FC90;
  v790 = 0;
  v768 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v765 = -1;
  v6 = -1073741801;
  v7 = v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v8 = (unsigned int)Size;
    v2 = v7;
    v740 = v7;
    v837 = 8LL;
    v868 = &unk_18077FC80;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v3 = 0LL;
      goto LABEL_434;
    }
    memcpy_0(v10, v868, v837);
    v12 = v837;
    v738 = v11;
    v829 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, &v744);
    v14 = v759;
    v6 = v13;
    if ( v13 >= 0 )
      v14 = (int)v744;
    v759 = v14;
    if ( v13 < 0 )
      goto LABEL_459;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v6 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_459;
    v16 = RtlUIntAdd(4u, v8, &v744);
    v6 = v16;
    if ( v16 >= 0 )
      v17 = (int)v744;
    v759 = v17;
    if ( v16 < 0 )
      goto LABEL_459;
    v18 = RtlUIntAdd(dwBytes, v17, &dwBytes);
    v6 = v18 | 0x10000000;
    if ( v18 < 0 )
      goto LABEL_459;
    v19 = RtlUIntAdd(4u, v12, &v744);
    v6 = v19;
    if ( v19 >= 0 )
      v20 = (int)v744;
    v759 = v20;
    if ( v19 < 0 )
      goto LABEL_459;
    v21 = RtlUIntAdd(dwBytes, v20, &dwBytes);
    v6 = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_459;
    v22 = RtlUIntAdd(4u, 8, &v744);
    v6 = v22;
    if ( v22 >= 0 )
      v23 = (int)v744;
    v759 = v23;
    if ( v22 < 0 )
      goto LABEL_459;
    v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
    v6 = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_459;
    if ( StringCchLengthW(L"Cortana-ManageCortana-Enabled", v25, &pcchLength) < 0 )
    {
      v6 = -1073741762;
      goto LABEL_459;
    }
    v26 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v744);
    v6 = v26;
    if ( v26 >= 0 )
      v27 = (int)v744;
    v759 = v27;
    if ( v26 < 0 )
      goto LABEL_459;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v6 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_459;
    v29 = RtlUIntAdd(4u, 4, &v744);
    v6 = v29;
    if ( v29 >= 0 )
      v30 = (int)v744;
    v759 = v30;
    if ( v29 < 0 )
      goto LABEL_459;
    v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
    v6 = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_459;
    v32 = RtlUIntAdd(4u, 4, &v744);
    v6 = v32;
    if ( v32 >= 0 )
      v33 = (int)v744;
    v759 = v33;
    if ( v32 < 0 )
      goto LABEL_459;
    v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
    v6 = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_459;
    v743[0] = dwBytes;
    v35 = dwBytes;
    v36 = GetProcessHeap();
    v37 = HeapAlloc(v36, 8u, v35);
    if ( !v37 )
    {
      v6 = -1073741801;
      goto LABEL_459;
    }
    *(_QWORD *)&v743[1] = v37;
    v742 = 0;
    v800 = 0;
    if ( &v800 )
    {
      v6 = RtlULongLongAdd((unsigned __int64)v37, 4LL, &v758);
      if ( v6 >= 0 )
      {
        if ( v39 + 2 > (_DWORD *)((char *)v39 + v743[0]) )
          goto LABEL_458;
        v40 = v758;
        *v39 = v38;
        *v40 = v800;
        v742 = 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_459;
    if ( !(_DWORD)v8 )
    {
      v6 = -1073741811;
      goto LABEL_50;
    }
    if ( !*(_QWORD *)&v743[1] )
    {
      v359 = RtlUIntAdd(4u, v8, &dwBytes);
      v38 = v781;
      v6 = v359;
      if ( v359 >= 0 )
        v38 = (unsigned int)dwBytes;
      v781 = v38;
      if ( v359 >= 0 )
      {
        v6 = RtlUIntAdd(v743[0], v38, v743);
        if ( v6 >= 0 )
        {
          ++v742;
          goto LABEL_51;
        }
      }
      goto LABEL_50;
    }
    v41 = *(int **)&v743[1];
    v748 = *(LPVOID *)&v743[1];
    if ( v742 )
    {
      while ( 1 )
      {
        v42 = RtlUIntAdd(4u, *v41, &dwBytes);
        v6 = v42;
        if ( v42 >= 0 )
          v44 = dwBytes;
        v781 = v44;
        if ( v42 < 0 )
          break;
        v6 = RtlULongLongAdd(v43, v44, &v748);
        if ( v6 < 0 )
          break;
        v41 = (int *)v748;
        if ( v45 + 1 >= v742 )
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
        if ( !*(_QWORD *)&v743[1] )
        {
          v56 = 4LL;
          v360 = RtlUIntAdd(4u, v12, &dwBytes);
          v38 = v779;
          v6 = v360;
          if ( v360 >= 0 )
            v38 = (unsigned int)dwBytes;
          v779 = v38;
          if ( v360 >= 0 )
          {
            v6 = RtlUIntAdd(v743[0], v38, v743);
            if ( v6 >= 0 )
            {
              ++v742;
              goto LABEL_64;
            }
          }
LABEL_63:
          if ( v6 < 0 )
            goto LABEL_483;
LABEL_64:
          v838 = v829;
          if ( &v838 )
          {
            if ( *(_QWORD *)&v743[1] )
            {
              v57 = *(int **)&v743[1];
              v748 = *(LPVOID *)&v743[1];
              if ( v742 )
              {
                while ( 1 )
                {
                  v58 = RtlUIntAdd(v56, *v57, &dwBytes);
                  v6 = v58;
                  if ( v58 >= 0 )
                    v60 = dwBytes;
                  v777 = v60;
                  if ( v58 < 0 )
                    break;
                  v6 = RtlULongLongAdd(v59, v60, &v748);
                  if ( v6 < 0 )
                    break;
                  v57 = (int *)v748;
                  if ( v61 + 1 >= v742 )
                    goto LABEL_72;
                }
              }
              else
              {
LABEL_72:
                v6 = RtlULongLongAdd((unsigned __int64)v57, v56, &v758);
                if ( v6 >= 0 )
                {
                  if ( (unsigned __int64)(v62 + 3) > *(_QWORD *)&v743[1] + (unsigned __int64)v743[0] )
                  {
                    v6 = -1073741789;
                    goto LABEL_483;
                  }
                  v63 = v758;
                  *v62 = 8;
                  *v63 = v838;
                  ++v742;
                }
              }
            }
            else
            {
              v361 = RtlUIntAdd(v56, 8, &dwBytes);
              v38 = v777;
              v6 = v361;
              if ( v361 >= 0 )
                v38 = (unsigned int)dwBytes;
              v777 = v38;
              if ( v361 >= 0 )
              {
                v6 = RtlUIntAdd(v743[0], v38, v743);
                if ( v6 >= 0 )
                {
                  ++v742;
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
          if ( StringCchLengthW(L"Cortana-ManageCortana-Enabled", v38, &dwBytes) < 0 )
          {
            v6 = -1073741762;
            goto LABEL_483;
          }
          v6 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
          if ( v6 < 0 )
          {
LABEL_90:
            if ( v6 < 0 )
              goto LABEL_483;
            v792 = v780;
            if ( &v792 )
            {
              if ( *(_QWORD *)&v743[1] )
              {
                v73 = *(int **)&v743[1];
                v748 = *(LPVOID *)&v743[1];
                if ( v742 )
                {
                  while ( 1 )
                  {
                    v74 = RtlUIntAdd(v56, *v73, &dwBytes);
                    v6 = v74;
                    if ( v74 >= 0 )
                      v76 = dwBytes;
                    v785 = v76;
                    if ( v74 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v75, v76, &v748);
                    if ( v6 < 0 )
                      break;
                    v73 = (int *)v748;
                    if ( v77 + 1 >= v742 )
                      goto LABEL_99;
                  }
                }
                else
                {
LABEL_99:
                  v6 = RtlULongLongAdd((unsigned __int64)v73, v56, &v758);
                  if ( v6 >= 0 )
                  {
                    if ( (unsigned __int64)(v78 + 2) > *(_QWORD *)&v743[1] + (unsigned __int64)v743[0] )
                      goto LABEL_502;
                    v79 = v758;
                    *v78 = v56;
                    *v79 = v792;
                    ++v742;
                  }
                }
              }
              else
              {
                v364 = RtlUIntAdd(v56, v56, &dwBytes);
                v365 = v785;
                v6 = v364;
                if ( v364 >= 0 )
                  v365 = dwBytes;
                v785 = v365;
                if ( v364 >= 0 )
                {
                  v6 = RtlUIntAdd(v743[0], v365, v743);
                  if ( v6 >= 0 )
                  {
                    ++v742;
LABEL_103:
                    v796 = v56;
                    if ( !&v796 )
                    {
                      v6 = -1073741811;
                      goto LABEL_114;
                    }
                    if ( !*(_QWORD *)&v743[1] )
                    {
                      v366 = RtlUIntAdd(v56, v56, &dwBytes);
                      v367 = v775;
                      v6 = v366;
                      if ( v366 >= 0 )
                        v367 = dwBytes;
                      v775 = v367;
                      if ( v366 >= 0 )
                      {
                        v6 = RtlUIntAdd(v743[0], v367, v743);
                        if ( v6 >= 0 )
                        {
                          ++v742;
LABEL_115:
                          v87 = RtlUIntAdd(v56, v56, &dwBytes);
                          v89 = v762;
                          v6 = v87;
                          if ( v87 >= 0 )
                            v89 = dwBytes;
                          v762 = v89;
                          if ( v87 < 0 )
                            goto LABEL_510;
                          LODWORD(dwBytes) = v89;
                          v90 = RtlUIntAdd(v88, 8, &v744);
                          v92 = v91;
                          v6 = v90;
                          if ( v90 >= 0 )
                            v92 = (int)v744;
                          v762 = v92;
                          if ( v90 < 0 )
                            goto LABEL_510;
                          v6 = RtlUIntAdd(v91, v92, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_510;
                          v93 = RtlUIntAdd(v56, v56, &v744);
                          v6 = v93;
                          if ( v93 >= 0 )
                            v94 = (int)v744;
                          v762 = v94;
                          if ( v93 < 0 )
                            goto LABEL_510;
                          v6 = RtlUIntAdd(dwBytes, v94, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_510;
                          v95 = RtlUIntAdd(v56, v56, &v744);
                          v6 = v95;
                          if ( v95 >= 0 )
                            v96 = (int)v744;
                          v762 = v96;
                          if ( v95 < 0 )
                            goto LABEL_510;
                          v6 = RtlUIntAdd(dwBytes, v96, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_510;
                          v97 = RtlUIntAdd(v56, v56, &v744);
                          v6 = v97;
                          if ( v97 >= 0 )
                            v98 = (int)v744;
                          v762 = v98;
                          if ( v97 < 0 )
                            goto LABEL_510;
                          v6 = RtlUIntAdd(dwBytes, v98, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_510;
                          v99 = RtlUIntAdd(v56, v56, &v744);
                          v6 = v99;
                          if ( v99 >= 0 )
                            v100 = (int)v744;
                          v762 = v100;
                          if ( v99 < 0 )
                          {
LABEL_510:
                            v101 = dwBytes;
                          }
                          else
                          {
                            v6 = RtlUIntAdd(dwBytes, v100, &dwBytes);
                            v101 = dwBytes;
                            if ( v6 >= 0 )
                              v101 = dwBytes;
                          }
                          v752 = v101;
                          if ( v6 >= 0 )
                          {
                            v102 = 0LL;
                            pcchLength = 0LL;
                            v103 = 0;
                            v804 = 0LL;
                            v748 = 0LL;
                            v104 = 0;
                            v761 = 0LL;
                            v755 = 0;
                            v778 = 0LL;
                            v753 = 0LL;
                            v767 = 0;
                            v839 = __rdtsc();
                            v763 = 8;
                            v105 = RtlUIntAdd(8u, v743[0], &v763);
                            if ( v105 >= 0 )
                            {
                              v106 = (v763 + 7) & 0xFFFFFFF8;
                              if ( v106 < v763 )
                              {
                                v105 = -1073741675;
                              }
                              else
                              {
                                v763 = (v763 + 7) & 0xFFFFFFF8;
                                v107 = v106;
                                v108 = GetProcessHeap();
                                v109 = (char *)HeapAlloc(v108, 8u, v107);
                                v110 = v109;
                                if ( v109 )
                                {
                                  dwBytes = (SIZE_T)v109;
                                  *(_DWORD *)v109 = v742;
                                  v105 = RtlULongLongAdd((unsigned __int64)v109, 4LL, &dwBytes);
                                  if ( v105 >= 0 )
                                  {
                                    v112 = dwBytes;
                                    *(_DWORD *)dwBytes = v743[0];
                                    v105 = RtlULongLongAdd(v112, v111, &dwBytes);
                                    if ( v105 >= 0 )
                                    {
                                      *(_QWORD *)&v110[v763 - 8] = v839;
                                      memcpy_0((void *)dwBytes, *(const void **)&v743[1], v743[0]);
                                      v103 = v763;
                                      v102 = (unsigned __int8 *)v110;
                                      pcchLength = (size_t)v110;
                                      v110 = 0LL;
                                    }
                                  }
                                  if ( v110 )
                                  {
                                    v368 = GetProcessHeap();
                                    HeapFree(v368, 0, v110);
                                  }
                                }
                                else
                                {
                                  v105 = -1073741801;
                                }
                              }
                            }
                            v6 = v105 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_328;
                            v841 = 0LL;
                            v113 = 0LL;
                            v842 = 0LL;
                            v843 = 0LL;
                            v844 = 0LL;
                            lpMem = 0LL;
                            v840 = 0LL;
                            if ( v102 )
                            {
                              v114 = v103;
                              v744 = (void *)v103;
                              if ( v103
                                && (v760 = v103 + 8LL,
                                    v115 = DirectUI::HAlloc((DirectUI *)v760),
                                    v766 = (SIZE_T)v115,
                                    (v116 = v115) != 0LL) )
                              {
                                v117 = 0;
                                for ( i = 0LL; i < v103; ++i )
                                  v117 ^= v102[i];
                                v119 = -1;
                                v749 = 0;
                                v885 = -1;
                                LODWORD(dwBytes) = 0;
                                v120 = v102;
                                v121 = v115;
                                v122 = 0;
                                v123 = 0;
                                v124 = v103 & 7;
                                if ( (v103 & 7) != 0 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v369 = 0;
                                  v370 = 0;
                                  v371 = 56;
                                  do
                                  {
                                    v372 = *v120;
                                    if ( v370 >= 4 )
                                      v123 |= v372 << v371;
                                    else
                                      v369 |= v372 << (v371 - 32);
                                    ++v120;
                                    ++v370;
                                    v371 -= 8;
                                  }
                                  while ( v370 < v124 );
                                  LODWORD(dwBytes) = v369;
                                  v122 = v369 ^ 0xB17A307A;
                                  v373 = v123 ^ 0x42F6B18D;
                                  v749 = v369 ^ 0xB17A307A;
                                  v374 = 0;
                                  v885 = v123 ^ 0x42F6B18D;
                                  if ( (v114 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v374 >= 4 )
                                      {
                                        v373 = __ROL4__(v373, 8);
                                        *v121 = v373;
                                      }
                                      else
                                      {
                                        v122 = __ROL4__(v122, 8);
                                        *v121 = v122;
                                      }
                                      ++v121;
                                      ++v374;
                                    }
                                    while ( v374 < v124 );
                                    v122 = v749;
                                    v373 = v885;
                                  }
                                  v375 = v124 - 4;
                                  if ( v124 - 4 <= 0 )
                                  {
                                    v119 = 0;
                                    v885 = 0;
                                    if ( v375 < 0 )
                                    {
                                      v122 = v122 >> (-8 * v375) << (-8 * v375);
                                      v749 = v122;
                                    }
                                  }
                                  else
                                  {
                                    v119 = v373 >> (8 * (4 - v375)) << (8 * (4 - v375));
                                    v885 = v119;
                                  }
                                }
                                v125 = v114 >> 3;
                                if ( v114 >> 3 )
                                {
                                  v126 = dwBytes;
                                  v127 = v121 + 7;
                                  v128 = v120 + 2;
                                  do
                                  {
                                    v129 = *(v128 - 1) | (*(v128 - 2) << 8);
                                    v130 = v128[2] << 8;
                                    v131 = *v128;
                                    v128 += 8;
                                    v132 = *(v128 - 7) | ((v131 | (v129 << 8)) << 8);
                                    v133 = *(v128 - 3) | ((*(v128 - 4) | ((*(v128 - 5) | v130) << 8)) << 8);
                                    v134 = v133 ^ v119;
                                    v135 = v122 ^ v132 ^ (v134 - 19032) ^ 0xC81ECB17;
                                    v136 = (__ROR4__(v135, 7) + 45493 * __ROR4__(v122 ^ v132 ^ (v134 - 19032), 15)) ^ v134;
                                    v137 = (51991 * __ROR4__(v136 - 1313519016, 9) - __ROR4__(v136, 10)) ^ v135;
                                    v138 = (__ROL4__(v137, 5) + 51230 * __ROL4__(v137 ^ 0xCB17, 4)) ^ v136;
                                    v139 = (-937506025 - (v138 ^ 0xB1B54A58)) ^ v137;
                                    v140 = (45493 * (v139 - 19032) - (v139 >> 6)) ^ v138;
                                    v141 = (19032 * (__ROR4__(v140, 15) ^ 0xCB17)) ^ v139;
                                    v142 = (51991 * (__ROR4__(~v141, 3) + 51230)) ^ v140;
                                    v143 = (v142 + 937486993) ^ v141;
                                    v144 = (45493 * (v143 ^ 0xC81E)) ^ __ROR4__(v143, 10) ^ v142;
                                    v145 = __ROR4__(v144, 3) ^ (51991 * __ROL4__(v144 ^ 0x4A58, 6)) ^ v143;
                                    v146 = (19032 * (__ROR4__(v145, 15) - 51230)) ^ v144;
                                    v147 = (v146 >> 15) ^ (19032 * __ROL4__(v146 - 51991, 3)) ^ (v146 >> 1) ^ (19032 * (v146 ^ 0xC81E)) ^ v145;
                                    v148 = (45493 * (v147 - 51991) - (v147 >> 13)) ^ v146;
                                    v149 = __ROR4__(v148, 11) ^ (51991 * __ROR4__(-1313519016 - v148, 9)) ^ v147;
                                    v150 = (v149 + 1313467786) ^ v148;
                                    v151 = (19032 * (v150 ^ 0xB1B5) - __ROR4__(v150, 7)) ^ v149;
                                    v152 = (45493 * __ROL4__(v151 ^ 0xC81E, 4) - __ROR4__(v151, 16)) ^ v150;
                                    v153 = (__ROR4__(v152, 4) + 51991 * __ROR4__(-1313519016 - v152, 10)) ^ v151;
                                    v154 = __ROR4__(v153, 9) ^ (51230 * __ROR4__(v153 + 1313519016, 4)) ^ v152;
                                    v155 = (19032 * __ROL4__(v154 ^ 0xC81ECB17, 8) - __ROL4__(v154, 2)) ^ v153;
                                    v156 = (45493 * __ROR4__(-937506025 - v155, 11) - __ROR4__(v155, 12)) ^ v154;
                                    v157 = (v156 >> 8) ^ (51991 * (v156 ^ 0xB1B5)) ^ v155;
                                    v749 = v126 ^ v157;
                                    v126 = v132;
                                    v885 = v123 ^ v157 ^ v156 ^ 0x79AB814F;
                                    v123 = v133;
                                    *(v127 - 4) = v749;
                                    v749 = __ROR4__(v749, 8);
                                    *v127 = v885;
                                    v127 += 8;
                                    v885 = __ROR4__(v885, 8);
                                    *(v127 - 13) = v749;
                                    v749 = __ROR4__(v749, 8);
                                    *(v127 - 9) = v885;
                                    v885 = __ROR4__(v885, 8);
                                    *(v127 - 14) = v749;
                                    v749 = __ROR4__(v749, 8);
                                    *(v127 - 10) = v885;
                                    v885 = __ROR4__(v885, 8);
                                    *(v127 - 15) = v749;
                                    *(v127 - 11) = v885;
                                    v122 = __ROR4__(v749, 8);
                                    v119 = __ROR4__(v885, 8);
                                    v749 = v122;
                                    v885 = v119;
                                    --v125;
                                  }
                                  while ( v125 );
                                  v114 = (unsigned __int64)v744;
                                  v113 = 0LL;
                                  v116 = (char *)v766;
                                }
                                *(_QWORD *)&v116[v114] = v117;
                                v158 = v760;
                                v840 = v760;
                                lpMem = v116;
                                v841 = &qword_18077FD30;
                                v842 = 8LL;
                                v844 = 160LL;
                                v843 = xmmword_18077FBE0;
                                v159 = GetProcessHeap();
                                v160 = HeapAlloc(v159, 8u, 0x30uLL);
                                v161 = v160;
                                if ( v160 )
                                {
                                  *v160 = v158;
                                  v162 = GetProcessHeap();
                                  v163 = HeapAlloc(v162, 8u, v158);
                                  if ( !v163 )
                                    goto LABEL_530;
                                  *((_QWORD *)v161 + 1) = v163;
                                  memcpy_0(v163, v116, v158);
                                  v161[4] = 160;
                                  v164 = GetProcessHeap();
                                  v165 = HeapAlloc(v164, 8u, 0xA0uLL);
                                  if ( !v165 )
                                    goto LABEL_530;
                                  *((_QWORD *)v161 + 3) = v165;
                                  *v165 = xmmword_18077FBE0[0];
                                  v165[1] = xmmword_18077FBE0[1];
                                  v165[2] = xmmword_18077FBE0[2];
                                  v165[3] = xmmword_18077FBE0[3];
                                  v165[4] = xmmword_18077FBE0[4];
                                  v165[5] = xmmword_18077FBE0[5];
                                  v165[6] = xmmword_18077FBE0[6];
                                  v165[7] = xmmword_18077FBE0[7];
                                  v165[8] = xmmword_18077FBE0[8];
                                  v165[9] = xmmword_18077FBE0[9];
                                  v161[8] = 8;
                                  v166 = GetProcessHeap();
                                  v167 = HeapAlloc(v166, 8u, 8uLL);
                                  if ( v167 )
                                  {
                                    *((_QWORD *)v161 + 5) = v167;
                                    v113 = v161;
                                    *v167 = qword_18077FD30;
                                    v168 = 0;
                                    v161 = 0LL;
                                  }
                                  else
                                  {
LABEL_530:
                                    v168 = -1073741801;
                                  }
                                  if ( v161 )
                                  {
                                    v376 = (void *)*((_QWORD *)v161 + 1);
                                    if ( v376 )
                                    {
                                      v377 = GetProcessHeap();
                                      HeapFree(v377, 0, v376);
                                      *((_QWORD *)v161 + 1) = 0LL;
                                    }
                                    v378 = (void *)*((_QWORD *)v161 + 3);
                                    if ( v378 )
                                    {
                                      v379 = GetProcessHeap();
                                      HeapFree(v379, 0, v378);
                                      *((_QWORD *)v161 + 3) = 0LL;
                                    }
                                    v380 = (void *)*((_QWORD *)v161 + 5);
                                    if ( v380 )
                                    {
                                      v381 = GetProcessHeap();
                                      HeapFree(v381, 0, v380);
                                      *((_QWORD *)v161 + 5) = 0LL;
                                    }
                                    v382 = GetProcessHeap();
                                    HeapFree(v382, 0, v161);
                                  }
                                }
                                else
                                {
                                  v168 = -1073741801;
                                }
                                if ( v168 >= 0 )
                                {
                                  v804 = v113;
                                  v113 = 0LL;
                                }
                              }
                              else
                              {
                                v168 = -1073741823;
                              }
                              v169 = lpMem;
                              if ( lpMem )
                              {
                                v170 = GetProcessHeap();
                                HeapFree(v170, 0, v169);
                                lpMem = 0LL;
                              }
                              if ( v113 )
                              {
                                v383 = (void *)v113[1];
                                if ( v383 )
                                {
                                  v384 = GetProcessHeap();
                                  HeapFree(v384, 0, v383);
                                  v113[1] = 0LL;
                                }
                                v385 = (void *)v113[3];
                                if ( v385 )
                                {
                                  v386 = GetProcessHeap();
                                  HeapFree(v386, 0, v385);
                                  v113[3] = 0LL;
                                }
                                v387 = (void *)v113[5];
                                if ( v387 )
                                {
                                  v388 = GetProcessHeap();
                                  HeapFree(v388, 0, v387);
                                  v113[5] = 0LL;
                                }
                                v389 = GetProcessHeap();
                                HeapFree(v389, 0, v113);
                              }
                              v104 = 0;
                            }
                            else
                            {
                              v168 = -1073741811;
                            }
                            v6 = v168 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_328;
                            v171 = (const void **)v804;
                            LODWORD(dwBytes) = 4;
                            v172 = RtlUIntAdd(4u, *(_DWORD *)v804, &dwBytes);
                            if ( v172 < 0
                              || (v172 = RtlUIntAdd(dwBytes, 4, &dwBytes), v172 < 0)
                              || (v172 = RtlUIntAdd(dwBytes, *((_DWORD *)v171 + 4), &dwBytes), v172 < 0)
                              || (v172 = RtlUIntAdd(dwBytes, 4, &dwBytes), v172 < 0) )
                            {
                              v173 = v774;
                            }
                            else
                            {
                              v172 = RtlUIntAdd(dwBytes, *((_DWORD *)v171 + 8), &dwBytes);
                              v173 = v774;
                              if ( v172 >= 0 )
                                v173 = dwBytes;
                              v774 = v173;
                            }
                            if ( v172 >= 0 )
                            {
                              v174 = v173;
                              v175 = GetProcessHeap();
                              v176 = HeapAlloc(v175, 8u, v174);
                              v177 = v176;
                              if ( v176 )
                              {
                                dwBytes = (SIZE_T)v176;
                                *v176 = *(_DWORD *)v171;
                                v172 = RtlULongLongAdd((unsigned __int64)v176, 4LL, &dwBytes);
                                if ( v172 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v171[1], *(unsigned int *)v171);
                                  v172 = RtlULongLongAdd(dwBytes, *(unsigned int *)v171, &dwBytes);
                                  if ( v172 >= 0 )
                                  {
                                    v178 = dwBytes;
                                    *(_DWORD *)dwBytes = *((_DWORD *)v171 + 4);
                                    v172 = RtlULongLongAdd(v178, 4LL, &dwBytes);
                                    if ( v172 >= 0 )
                                    {
                                      memcpy_0((void *)dwBytes, v171[3], *((unsigned int *)v171 + 4));
                                      v172 = RtlULongLongAdd(dwBytes, *((unsigned int *)v171 + 4), &dwBytes);
                                      if ( v172 >= 0 )
                                      {
                                        v179 = dwBytes;
                                        *(_DWORD *)dwBytes = *((_DWORD *)v171 + 8);
                                        v172 = RtlULongLongAdd(v179, 4LL, &dwBytes);
                                        if ( v172 >= 0 )
                                        {
                                          memcpy_0((void *)dwBytes, v171[5], *((unsigned int *)v171 + 8));
                                          v172 = RtlULongLongAdd(dwBytes, *((unsigned int *)v171 + 8), &dwBytes);
                                          if ( v172 >= 0 )
                                          {
                                            v104 = v774;
                                            v748 = v177;
                                            v177 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v177 )
                                {
                                  v390 = GetProcessHeap();
                                  HeapFree(v390, 0, v177);
                                }
                              }
                              else
                              {
                                v172 = -1073741801;
                              }
                            }
                            v6 = v172 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_328;
                            v180 = 0;
                            v845 = 0LL;
                            v811 = 0;
                            v810 = 0;
                            v846 = 0LL;
                            v773 = 8;
                            v181 = RtlUIntAdd(8u, v752, &v773);
                            v6 = v181 | 0x10000000;
                            if ( v181 >= 0 )
                            {
                              v183 = (v773 + 7) & 0xFFFFFFF8;
                              if ( v183 < v773 )
                              {
                                v6 = -1073741675;
                              }
                              else
                              {
                                v801 = (v773 + 7) & 0xFFFFFFF8;
                                v184 = RtlUIntAdd(v183, v182, &v801);
                                v185 = v802;
                                v6 = v184;
                                if ( v184 >= 0 )
                                  v185 = v801;
                                v802 = v185;
                              }
                              if ( v6 < 0 )
                                goto LABEL_328;
                              if ( !*(_QWORD *)&v743[1] || v742 <= 1 )
                                goto LABEL_549;
                              v186 = *(unsigned int **)&v743[1];
                              dwBytes = *(_QWORD *)&v743[1];
                              while ( 1 )
                              {
                                v187 = *v186;
                                v6 = RtlULongLongAdd((unsigned __int64)v186, 4LL, &dwBytes);
                                if ( v6 < 0 )
                                  break;
                                v6 = RtlULongLongAdd(dwBytes, v187, &dwBytes);
                                if ( v6 < 0 )
                                  break;
                                v186 = (unsigned int *)dwBytes;
                                if ( v188 != -1 )
                                {
                                  v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                  if ( v6 >= 0 )
                                  {
                                    v190 = dwBytes;
                                    v810 = v189;
                                    if ( !v189 )
                                      v190 = 0LL;
                                    v845 = v190;
                                  }
                                  break;
                                }
                              }
                              if ( v6 < 0 )
                                goto LABEL_328;
                              if ( v742 > 2 )
                              {
                                v191 = *(unsigned int **)&v743[1];
                                dwBytes = *(_QWORD *)&v743[1];
                                while ( 1 )
                                {
                                  v192 = *v191;
                                  v6 = RtlULongLongAdd((unsigned __int64)v191, 4LL, &dwBytes);
                                  if ( v6 < 0 )
                                    break;
                                  v6 = RtlULongLongAdd(dwBytes, v192, &dwBytes);
                                  if ( v6 < 0 )
                                    break;
                                  v191 = (unsigned int *)dwBytes;
                                  if ( (unsigned int)(v194 + 1) >= 2 )
                                  {
                                    v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                    if ( v6 >= 0 )
                                    {
                                      v196 = dwBytes;
                                      v180 = v195;
                                      if ( !v195 )
                                        v196 = 0LL;
                                      v811 = v195;
                                      v846 = v196;
                                    }
                                    break;
                                  }
                                }
                                if ( v6 < 0 )
                                  goto LABEL_328;
                                LODWORD(dwBytes) = 4;
                                v6 = RtlUIntAdd(4u, v193, &dwBytes);
                                if ( v6 < 0
                                  || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0)
                                  || (v6 = RtlUIntAdd(dwBytes, v197, &dwBytes), v6 < 0)
                                  || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                                {
                                  v198 = v789;
                                }
                                else
                                {
                                  v6 = RtlUIntAdd(dwBytes, v180, &dwBytes);
                                  v198 = v789;
                                  if ( v6 >= 0 )
                                    v198 = dwBytes;
                                  v789 = v198;
                                }
                                if ( v6 < 0 )
                                  goto LABEL_328;
                                if ( v198 > 0x400000 )
                                {
                                  v6 = -2147418113;
                                  goto LABEL_328;
                                }
                                v755 = v198;
                              }
                              else
                              {
LABEL_549:
                                v6 = -1073741811;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_328;
                            v199 = v755;
                            v200 = 0;
                            v201 = GetProcessHeap();
                            v202 = (unsigned int *)HeapAlloc(v201, 8u, v199);
                            if ( v202 )
                            {
                              v203 = v202;
                              v761 = (SIZE_T)v202;
                            }
                            else
                            {
                              v200 = -1073741801;
                              v203 = 0LL;
                            }
                            v6 = v200 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_328;
                            if ( !v748 || !v203 )
                            {
                              v6 = -2147024809;
                              goto LABEL_328;
                            }
                            v875[0] = v748;
                            v877 = v755;
                            v876 = v104;
                            v875[1] = v203;
                            v878 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v205 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v875);
                              v206 = v755;
                              v6 = v205 | 0x10000000;
                              if ( v205 >= 0 )
                                v206 = v877;
                              v755 = v206;
                            }
                            else
                            {
                              LastError = GetLastError();
                              v6 = LastError;
                              if ( LastError > 0 )
                                v6 = (unsigned __int16)LastError | 0x80070000;
                              if ( v6 >= 0 )
                                v6 = -2147467259;
                              v206 = v755;
                            }
                            if ( v6 == -805306333 )
                            {
                              v6 = -2147024774;
                              goto LABEL_328;
                            }
                            if ( v6 < 0 )
                              goto LABEL_328;
                            v207 = 0LL;
                            if ( v206 < 4 )
                              goto LABEL_560;
                            v208 = *v203;
                            v209 = v203 + 1;
                            if ( v203 + 1 >= v203 )
                            {
                              if ( v206 - 4 < (unsigned int)v208 )
                                goto LABEL_560;
                              v210 = (unsigned int *)((char *)v209 + v208);
                              if ( (unsigned int *)((char *)v209 + v208) >= v209 && (unsigned int)(v208 + 4) >= 4 )
                              {
                                if ( v206 - ((_DWORD)v208 + 4) < 4 )
                                  goto LABEL_560;
                                v211 = *v210;
                                v212 = v210 + 1;
                                v760 = (SIZE_T)(v210 + 1);
                                if ( v210 + 1 >= v210 )
                                {
                                  v213 = v208 + 8;
                                  if ( (int)v208 + 8 >= (unsigned int)(v208 + 4) )
                                  {
                                    if ( v206 - v213 < (unsigned int)v211 )
                                      goto LABEL_560;
                                    v214 = (unsigned int *)((char *)v212 + v211);
                                    if ( (unsigned int *)((char *)v212 + v211) >= v212 )
                                    {
                                      v215 = v211 + v213;
                                      if ( (unsigned int)v211 + v213 >= v213 )
                                      {
                                        if ( v206 - v215 < 4 )
                                          goto LABEL_560;
                                        v216 = *v214;
                                        v744 = v214 + 1;
                                        if ( v214 + 1 >= v214 )
                                        {
                                          v217 = v215 + 4;
                                          if ( v215 + 4 >= v215 )
                                          {
                                            if ( v206 - v217 < (unsigned int)v216 )
                                              goto LABEL_560;
                                            if ( (unsigned int)v216 + v217 >= v217 )
                                            {
                                              if ( v206 == (_DWORD)v216 + v217
                                                && (unsigned int)(v208 + v216 + v211) + 12LL == v206 )
                                              {
                                                v218 = GetProcessHeap();
                                                v219 = HeapAlloc(v218, 8u, 0x30uLL);
                                                if ( !v219 )
                                                {
                                                  v220 = -1073741801;
LABEL_271:
                                                  if ( v220 >= 0 )
                                                  {
                                                    v778 = v207;
                                                    v207 = 0LL;
                                                  }
                                                  if ( v207 )
                                                  {
                                                    v399 = (void *)v207[1];
                                                    if ( v399 )
                                                    {
                                                      v400 = GetProcessHeap();
                                                      HeapFree(v400, 0, v399);
                                                      v207[1] = 0LL;
                                                    }
                                                    v401 = (void *)v207[3];
                                                    if ( v401 )
                                                    {
                                                      v402 = GetProcessHeap();
                                                      HeapFree(v402, 0, v401);
                                                      v207[3] = 0LL;
                                                    }
                                                    v403 = (void *)v207[5];
                                                    if ( v403 )
                                                    {
                                                      v404 = GetProcessHeap();
                                                      HeapFree(v404, 0, v403);
                                                      v207[5] = 0LL;
                                                    }
                                                    v405 = GetProcessHeap();
                                                    HeapFree(v405, 0, v207);
                                                  }
LABEL_274:
                                                  v6 = v220 | 0x10000000;
                                                  if ( v6 < 0 )
                                                    goto LABEL_328;
                                                  v229 = 0;
                                                  v787 = 0LL;
                                                  v230 = 0;
                                                  v828 = 0LL;
                                                  if ( !v778
                                                    || (v231 = (unsigned __int8 *)*((_QWORD *)v778 + 1),
                                                        (v757 = (SIZE_T)v231) == 0)
                                                    || !*(_DWORD *)v778 )
                                                  {
                                                    v230 = -1073741811;
                                                    goto LABEL_296;
                                                  }
                                                  v232 = *(unsigned int *)v778 - 8LL;
                                                  v760 = v232;
                                                  v233 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v232);
                                                  v766 = (SIZE_T)v233;
                                                  v235 = v233;
                                                  if ( !v233 )
                                                  {
                                                    v275 = v787;
                                                    goto LABEL_599;
                                                  }
                                                  LODWORD(v754) = 0;
                                                  v236 = v231;
                                                  LOBYTE(v234) = 0;
                                                  v237 = v233;
                                                  v238 = 0;
                                                  v239 = v232 & 7;
                                                  if ( (v232 & 7) == 0 )
                                                  {
                                                    v752 = -1;
                                                    v883 = 0;
LABEL_281:
                                                    v746 = v229;
                                                    goto LABEL_282;
                                                  }
                                                  v883 = -1;
                                                  v406 = 0;
                                                  v746 = 0;
                                                  v752 = 0;
                                                  v407 = 56;
                                                  do
                                                  {
                                                    v408 = *v236;
                                                    if ( v229 >= 4 )
                                                      v238 |= v408 << v407;
                                                    else
                                                      v406 |= v408 << (v407 - 32);
                                                    ++v236;
                                                    ++v229;
                                                    v407 -= 8;
                                                  }
                                                  while ( v229 < v239 );
                                                  LODWORD(v754) = v406;
                                                  v752 = v238;
                                                  v409 = v238 ^ 0x699A899C;
                                                  v229 = v406 ^ 0x92F65A5;
                                                  v883 = v409;
                                                  v746 = v406 ^ 0x92F65A5;
                                                  v410 = 0;
                                                  if ( (v232 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v410 >= 4 )
                                                      {
                                                        v409 = __ROL4__(v409, 8);
                                                        *(_BYTE *)v237 = v409;
                                                      }
                                                      else
                                                      {
                                                        v229 = __ROL4__(v229, 8);
                                                        *(_BYTE *)v237 = v229;
                                                      }
                                                      v237 = (DirectUI *)((char *)v237 + 1);
                                                      ++v410;
                                                    }
                                                    while ( v410 < v239 );
                                                    v229 = v746;
                                                    v409 = v883;
                                                  }
                                                  v411 = v239 - 4;
                                                  if ( v239 - 4 <= 0 )
                                                  {
                                                    v883 = 0;
                                                    v238 = 0;
                                                    if ( v411 < 0 )
                                                    {
                                                      v229 = (unsigned int)v229 >> (-8 * v411) << (-8 * v411);
                                                      goto LABEL_281;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v238 = v409 >> (8 * (4 - v411)) << (8 * (4 - v411));
                                                    v883 = v238;
                                                  }
LABEL_282:
                                                  v240 = v232 >> 3;
                                                  if ( v232 >> 3 )
                                                  {
                                                    LODWORD(v234) = v752;
                                                    v241 = (char *)v237 + 7;
                                                    v242 = (int)v754;
                                                    v243 = v236 + 2;
                                                    do
                                                    {
                                                      v244 = *(v243 - 1) | (*(v243 - 2) << 8);
                                                      v245 = v243[2] << 8;
                                                      v246 = *v243;
                                                      v243 += 8;
                                                      v247 = *(v243 - 7) | ((v246 | (v244 << 8)) << 8);
                                                      v248 = v247 ^ v229;
                                                      v249 = *(v243 - 3) | ((*(v243 - 4) | ((*(v243 - 5) | v245) << 8)) << 8);
                                                      v250 = v248 ^ v249 ^ v238 ^ 0xAC987321;
                                                      v251 = (__ROL4__(v250, 10) + 4991 * __ROL4__(v250 + 1419157410, 5)) ^ v248;
                                                      v252 = (43881 * __ROR4__(v251 + 133239679, 9) - __ROL4__(v251, 2)) ^ v250;
                                                      v253 = (24670 * (v252 - 4991) - (v252 >> 13)) ^ v251;
                                                      v254 = (2033 * __ROL4__(v253 ^ 0xAB69, 6) - __ROL4__(v253, 2)) ^ v252;
                                                      v255 = (133239679 - (v254 ^ 0xAB69605E)) ^ v253;
                                                      v256 = (43881 * (v255 ^ 0x137F)) ^ __ROR4__(v255, 6) ^ v254;
                                                      v257 = (__ROL4__(v256, 2) + 24670 * __ROR4__(v256 + 133239679, 15)) ^ v255;
                                                      v258 = (2033 * __ROR4__(v257 + 1419157410, 14) - __ROL4__(v257, 8)) ^ v256;
                                                      v259 = __ROR4__(v258, 10) ^ (4991 * __ROR4__(
                                                                                            v258 ^ 0xAB69605E,
                                                                                            12)) ^ v257;
                                                      v260 = (v259 >> 10) ^ (43881 * (v259 ^ 0x7F1)) ^ v258;
                                                      v261 = (2033 * (__ROR4__(~v260, 5) + 24670)) ^ v259;
                                                      v262 = v260 ^ (v261 - 2033) ^ 0xAB69605E;
                                                      v263 = ((v262 >> 2)
                                                            + 4991 * __ROL4__(v260 ^ (v261 - 2033) ^ 0xAB6967AF, 2)) ^ v261;
                                                      v264 = (__ROL4__(v263, 7) + 43881 * __ROR4__(v263 - 133239679, 6)) ^ v262;
                                                      v265 = (24670 * (v264 ^ 0x137F) + __ROR4__(v264, 9)) ^ v263;
                                                      v266 = (__ROL4__(v265, 7) + 2033 * __ROL4__(v265 ^ 0xAB69, 5)) ^ v264;
                                                      v267 = v265 ^ v266 ^ 0xAC987321;
                                                      v268 = (4991 * (__ROR4__(v267, 3) - 43881)) ^ v266;
                                                      v269 = (24670 * __ROR4__(v268 - 133239679, 1) - __ROR4__(v268, 6)) ^ v267;
                                                      v270 = (__ROL4__(v269, 14) + 2033 * __ROL4__(v269 - 1419157410, 3)) ^ v268;
                                                      v271 = (4991 * __ROL4__(v270 - 1419157410, 15) - __ROR4__(v270, 14)) ^ v269;
                                                      v272 = (v271 >> 3) ^ (43881 * (v271 ^ 0x605E)) ^ v270;
                                                      v883 = (unsigned int)v234 ^ v272;
                                                      v234 = (void *)v249;
                                                      v273 = v242 ^ __ROL4__(v272, 2) ^ (24670
                                                                                       * __ROL4__(v272 ^ 0x7F1137F, 4));
                                                      v242 = v247;
                                                      v746 = v273 ^ v271;
                                                      *(v241 - 4) = v273 ^ v271;
                                                      v746 = __ROR4__(v746, 8);
                                                      *v241 = v883;
                                                      v241 += 8;
                                                      v883 = __ROR4__(v883, 8);
                                                      *(v241 - 13) = v746;
                                                      v746 = __ROR4__(v746, 8);
                                                      *(v241 - 9) = v883;
                                                      v883 = __ROR4__(v883, 8);
                                                      *(v241 - 14) = v746;
                                                      v746 = __ROR4__(v746, 8);
                                                      *(v241 - 10) = v883;
                                                      v883 = __ROR4__(v883, 8);
                                                      *(v241 - 15) = v746;
                                                      *(v241 - 11) = v883;
                                                      v229 = __ROR4__(v746, 8);
                                                      v238 = __ROR4__(v883, 8);
                                                      v746 = v229;
                                                      v883 = v238;
                                                      --v240;
                                                    }
                                                    while ( v240 );
                                                    v232 = v760;
                                                    LOBYTE(v234) = 0;
                                                    v235 = (DirectUI *)v766;
                                                    v0 = 0;
                                                  }
                                                  for ( j = 0LL; j < v232; ++j )
                                                    LOBYTE(v234) = *((_BYTE *)v235 + j) ^ (unsigned __int8)v234;
                                                  if ( (unsigned __int8)v234 == *(_QWORD *)(v232 + v757) )
                                                  {
                                                    v275 = v235;
                                                    v828 = v232;
                                                    v787 = v235;
                                                    v235 = 0LL;
                                                    v276 = 0;
                                                  }
                                                  else
                                                  {
                                                    v275 = v787;
                                                    v276 = -1073425151;
                                                  }
                                                  if ( v235 )
                                                  {
                                                    DirectUI::HFree(v235, v234);
                                                    v275 = v787;
                                                  }
                                                  if ( v276 >= 0 )
                                                  {
                                                    v753 = v275;
                                                    v275 = 0LL;
                                                    v787 = 0LL;
                                                    v767 = v828;
                                                    goto LABEL_294;
                                                  }
LABEL_599:
                                                  v230 = -1073741823;
LABEL_294:
                                                  if ( v275 )
                                                  {
                                                    v412 = GetProcessHeap();
                                                    HeapFree(v412, 0, v275);
                                                    v787 = 0LL;
                                                  }
LABEL_296:
                                                  v6 = v230 | 0x10000000;
                                                  if ( v6 >= 0 )
                                                  {
                                                    LODWORD(dwBytes) = 0;
                                                    v754 = v753;
                                                    if ( v767 >= 4 )
                                                    {
                                                      LODWORD(v744) = *(_DWORD *)v753;
                                                      v278 = RtlULongLongAdd((unsigned __int64)v753, 4LL, &v754);
                                                      if ( v278 < 0 )
                                                        goto LABEL_327;
                                                      v278 = RtlUIntAdd(0, v277, &dwBytes);
                                                      if ( v278 < 0 )
                                                        goto LABEL_327;
                                                      if ( v767 - (unsigned int)dwBytes >= v280 )
                                                      {
                                                        v281 = *(unsigned int *)v754;
                                                        v278 = RtlULongLongAdd((unsigned __int64)v754, v279, &v754);
                                                        if ( v278 < 0 )
                                                          goto LABEL_327;
                                                        v278 = RtlUIntAdd(dwBytes, v282, &dwBytes);
                                                        if ( v278 < 0 )
                                                          goto LABEL_327;
                                                        if ( v767 - (unsigned int)dwBytes >= (unsigned int)v281 )
                                                        {
                                                          v278 = RtlUIntAdd(dwBytes, v281, &dwBytes);
                                                          if ( v278 < 0 )
                                                            goto LABEL_327;
                                                          v284 = v754;
                                                          if ( (unsigned __int64)v767 + v283 >= (unsigned __int64)v754
                                                                                              + v281
                                                            && v283 + v767 - v281 - (unsigned __int64)v754 < 8 )
                                                          {
                                                            v285 = 0LL;
                                                            v278 = 0;
                                                            v286 = 0;
                                                            if ( !v754 )
                                                              goto LABEL_319;
                                                            v278 = RtlULongLongAdd(
                                                                     (unsigned __int64)v754,
                                                                     (unsigned int)v281,
                                                                     &dwBytes);
                                                            if ( v278 < 0 )
                                                              goto LABEL_325;
                                                            v288 = dwBytes;
                                                            if ( (unsigned __int64)v284 < dwBytes )
                                                            {
                                                              do
                                                              {
                                                                v278 = RtlULongLongAdd(v287, 4LL, &v757);
                                                                if ( v278 < 0 )
                                                                  goto LABEL_325;
                                                                if ( v757 > v290 )
                                                                  goto LABEL_600;
                                                                v291 = RtlUIntAdd(4u, *v289, &dwBytes);
                                                                v278 = v291;
                                                                if ( v291 >= 0 )
                                                                  v293 = dwBytes;
                                                                v812 = v293;
                                                                if ( v291 < 0 )
                                                                  goto LABEL_325;
                                                                v278 = RtlULongLongAdd(v292, v293, &v760);
                                                                if ( v278 < 0 )
                                                                  goto LABEL_325;
                                                                v287 = v760;
                                                                if ( v760 > v288 )
                                                                  goto LABEL_600;
                                                                ++v286;
                                                              }
                                                              while ( v760 < v288 );
                                                            }
                                                            if ( v287 == v288 )
                                                            {
LABEL_319:
                                                              if ( (_DWORD)v281 )
                                                              {
                                                                v294 = GetProcessHeap();
                                                                v285 = HeapAlloc(v294, 8u, v281);
                                                                if ( !v285 )
                                                                {
                                                                  v278 = -1073741801;
                                                                  goto LABEL_325;
                                                                }
                                                                v278 = 0;
                                                              }
                                                              if ( v284 )
                                                                memcpy_0(v285, v284, v281);
                                                              *((_QWORD *)&v770 + 1) = v285;
                                                              *(_QWORD *)&v770 = __PAIR64__(v281, v286);
LABEL_325:
                                                              if ( v278 < 0 || (_DWORD)v744 == (_DWORD)v770 )
                                                                goto LABEL_327;
                                                              goto LABEL_602;
                                                            }
LABEL_600:
                                                            v278 = -1073741811;
LABEL_327:
                                                            v6 = v278 | 0x10000000;
                                                            goto LABEL_328;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_602:
                                                    v278 = -1073741762;
                                                    goto LABEL_327;
                                                  }
LABEL_328:
                                                  v295 = (void *)pcchLength;
                                                  if ( pcchLength )
                                                  {
                                                    v296 = GetProcessHeap();
                                                    HeapFree(v296, 0, v295);
                                                  }
                                                  v297 = v804;
                                                  if ( v804 )
                                                  {
                                                    v298 = (void *)*((_QWORD *)v804 + 1);
                                                    if ( v298 )
                                                    {
                                                      v299 = GetProcessHeap();
                                                      HeapFree(v299, 0, v298);
                                                      v297[1] = 0LL;
                                                    }
                                                    v300 = (void *)v297[3];
                                                    if ( v300 )
                                                    {
                                                      v301 = GetProcessHeap();
                                                      HeapFree(v301, 0, v300);
                                                      v297[3] = 0LL;
                                                    }
                                                    v302 = (void *)v297[5];
                                                    if ( v302 )
                                                    {
                                                      v303 = GetProcessHeap();
                                                      HeapFree(v303, 0, v302);
                                                      v297[5] = 0LL;
                                                    }
                                                    v304 = GetProcessHeap();
                                                    HeapFree(v304, 0, v297);
                                                    v804 = 0LL;
                                                  }
                                                  v305 = v748;
                                                  if ( v748 )
                                                  {
                                                    v306 = GetProcessHeap();
                                                    HeapFree(v306, 0, v305);
                                                  }
                                                  v307 = (void *)v761;
                                                  if ( v761 )
                                                  {
                                                    v308 = GetProcessHeap();
                                                    HeapFree(v308, 0, v307);
                                                  }
                                                  v309 = v778;
                                                  if ( v778 )
                                                  {
                                                    v310 = (void *)*((_QWORD *)v778 + 1);
                                                    if ( v310 )
                                                    {
                                                      v311 = GetProcessHeap();
                                                      HeapFree(v311, 0, v310);
                                                      v309[1] = 0LL;
                                                    }
                                                    v312 = (void *)v309[3];
                                                    if ( v312 )
                                                    {
                                                      v313 = GetProcessHeap();
                                                      HeapFree(v313, 0, v312);
                                                      v309[3] = 0LL;
                                                    }
                                                    v314 = (void *)v309[5];
                                                    if ( v314 )
                                                    {
                                                      v315 = GetProcessHeap();
                                                      HeapFree(v315, 0, v314);
                                                      v309[5] = 0LL;
                                                    }
                                                    v316 = GetProcessHeap();
                                                    HeapFree(v316, 0, v309);
                                                  }
                                                  v317 = v753;
                                                  if ( v753 )
                                                  {
                                                    v318 = GetProcessHeap();
                                                    HeapFree(v318, 0, v317);
                                                  }
                                                  if ( v6 < 0 )
                                                    goto LABEL_433;
                                                  if ( !(_DWORD)v770 )
                                                    goto LABEL_616;
                                                  if ( *((_QWORD *)&v770 + 1) )
                                                  {
                                                    dwBytes = *((_QWORD *)&v770 + 1);
                                                    v6 = RtlULongLongAdd(
                                                           *((unsigned __int64 *)&v770 + 1),
                                                           4LL,
                                                           &dwBytes);
                                                    if ( v6 < 0 )
                                                    {
                                                      v319 = v813;
                                                      v320 = v849;
                                                    }
                                                    else
                                                    {
                                                      v320 = (int *)dwBytes;
                                                      v813 = v319;
                                                      if ( !v319 )
                                                        v320 = 0LL;
                                                      v849 = v320;
                                                    }
                                                    if ( v6 < 0 )
                                                      goto LABEL_433;
                                                    if ( v319 != 4 )
                                                      goto LABEL_614;
                                                    v768 = *v320;
                                                  }
                                                  else
                                                  {
                                                    v6 = -1073741811;
                                                  }
                                                  if ( v6 < 0 )
                                                    goto LABEL_433;
                                                  v6 = v768;
                                                  if ( v768 == -805306333 )
                                                    v6 = -2147024774;
                                                  v768 = v6;
                                                  if ( v6 != -2147024774 && v6 < 0 )
                                                    goto LABEL_433;
                                                  if ( (_DWORD)v770 != 6 )
                                                  {
LABEL_616:
                                                    v6 = -1073425151;
                                                    goto LABEL_433;
                                                  }
                                                  if ( *((_QWORD *)&v770 + 1) )
                                                  {
                                                    v321 = *((_QWORD *)&v770 + 1);
                                                    dwBytes = *((_QWORD *)&v770 + 1);
                                                    do
                                                    {
                                                      v6 = RtlULongLongAdd(v321, 4LL, &dwBytes);
                                                      if ( v6 < 0 )
                                                        goto LABEL_606;
                                                      v6 = RtlULongLongAdd(dwBytes, v322, &dwBytes);
                                                      if ( v6 < 0 )
                                                        goto LABEL_606;
                                                      v321 = dwBytes;
                                                    }
                                                    while ( v323 == -1 );
                                                    v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v6 < 0 )
                                                    {
LABEL_606:
                                                      v324 = v814;
                                                      v325 = v850;
                                                      goto LABEL_377;
                                                    }
                                                    v325 = (_QWORD *)dwBytes;
                                                    v814 = v324;
                                                    if ( !v324 )
                                                      v325 = 0LL;
                                                    v850 = v325;
LABEL_377:
                                                    if ( v6 < 0 )
                                                      goto LABEL_433;
                                                    if ( v324 != 8 )
                                                      goto LABEL_614;
                                                    v855 = *v325;
                                                  }
                                                  else
                                                  {
                                                    v6 = -1073741811;
                                                  }
                                                  if ( v6 < 0 )
                                                    goto LABEL_433;
                                                  if ( *((_QWORD *)&v770 + 1) )
                                                  {
                                                    v326 = *((_QWORD *)&v770 + 1);
                                                    dwBytes = *((_QWORD *)&v770 + 1);
                                                    do
                                                    {
                                                      v6 = RtlULongLongAdd(v326, 4LL, &dwBytes);
                                                      if ( v6 < 0 )
                                                        goto LABEL_608;
                                                      v6 = RtlULongLongAdd(dwBytes, v327, &dwBytes);
                                                      if ( v6 < 0 )
                                                        goto LABEL_608;
                                                      v326 = dwBytes;
                                                    }
                                                    while ( (unsigned int)(v328 + 1) < 2 );
                                                    v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v6 < 0 )
                                                    {
LABEL_608:
                                                      v329 = v816;
                                                      v330 = v851;
                                                      goto LABEL_390;
                                                    }
                                                    v330 = (_DWORD *)dwBytes;
                                                    v816 = v329;
                                                    if ( !v329 )
                                                      v330 = 0LL;
                                                    v851 = v330;
LABEL_390:
                                                    if ( v6 < 0 )
                                                      goto LABEL_433;
                                                    if ( v329 != 4 )
                                                      goto LABEL_614;
                                                    v822 = *v330;
                                                  }
                                                  else
                                                  {
                                                    v6 = -1073741811;
                                                  }
                                                  if ( v6 < 0 )
                                                    goto LABEL_433;
                                                  if ( !*((_QWORD *)&v770 + 1) )
                                                  {
                                                    v6 = -1073741811;
                                                    goto LABEL_433;
                                                  }
                                                  v331 = *((_QWORD *)&v770 + 1);
                                                  dwBytes = *((_QWORD *)&v770 + 1);
                                                  while ( 1 )
                                                  {
                                                    v6 = RtlULongLongAdd(v331, 4LL, &dwBytes);
                                                    if ( v6 < 0 )
                                                      break;
                                                    v6 = RtlULongLongAdd(dwBytes, v332, &dwBytes);
                                                    if ( v6 < 0 )
                                                      break;
                                                    v331 = dwBytes;
                                                    if ( (unsigned int)(v333 + 1) >= 3 )
                                                    {
                                                      v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                      if ( v6 >= 0 )
                                                      {
                                                        v335 = dwBytes;
                                                        v817 = v334;
                                                        if ( !v334 )
                                                          v335 = 0LL;
                                                        v852 = v335;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  if ( v6 < 0 )
                                                    goto LABEL_433;
                                                  v336 = (unsigned int *)*((_QWORD *)&v770 + 1);
                                                  dwBytes = *((_QWORD *)&v770 + 1);
                                                  do
                                                  {
                                                    v337 = *v336;
                                                    v6 = RtlULongLongAdd((unsigned __int64)v336, 4LL, &dwBytes);
                                                    if ( v6 < 0 )
                                                      goto LABEL_611;
                                                    v6 = RtlULongLongAdd(dwBytes, v337, &dwBytes);
                                                    if ( v6 < 0 )
                                                      goto LABEL_611;
                                                    v336 = (unsigned int *)dwBytes;
                                                  }
                                                  while ( (unsigned int)(v338 + 1) < 4 );
                                                  v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                  if ( v6 < 0 )
                                                  {
LABEL_611:
                                                    v339 = v809;
                                                    v340 = v853;
                                                    goto LABEL_412;
                                                  }
                                                  v340 = (unsigned int *)dwBytes;
                                                  v809 = v339;
                                                  if ( !v339 )
                                                    v340 = 0LL;
                                                  v853 = v340;
LABEL_412:
                                                  if ( v6 < 0 )
                                                  {
                                                    v341 = v819;
                                                  }
                                                  else
                                                  {
                                                    if ( v339 != 4 )
                                                      goto LABEL_614;
                                                    v341 = *v340;
                                                    v819 = *v340;
                                                  }
                                                  if ( v6 < 0 )
                                                    goto LABEL_433;
                                                  v342 = (unsigned int *)*((_QWORD *)&v770 + 1);
                                                  dwBytes = *((_QWORD *)&v770 + 1);
                                                  do
                                                  {
                                                    v343 = *v342;
                                                    v6 = RtlULongLongAdd((unsigned __int64)v342, 4LL, &dwBytes);
                                                    if ( v6 < 0 )
                                                      goto LABEL_613;
                                                    v6 = RtlULongLongAdd(dwBytes, v343, &dwBytes);
                                                    if ( v6 < 0 )
                                                      goto LABEL_613;
                                                    v342 = (unsigned int *)dwBytes;
                                                  }
                                                  while ( (unsigned int)(v346 + 1) < 5 );
                                                  v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                  if ( v6 < 0 )
                                                  {
LABEL_613:
                                                    v347 = v821;
                                                    v348 = v854;
                                                    goto LABEL_424;
                                                  }
                                                  v348 = (_DWORD *)dwBytes;
                                                  v821 = v347;
                                                  if ( !v347 )
                                                    v348 = 0LL;
                                                  v854 = v348;
LABEL_424:
                                                  if ( v6 < 0 )
                                                  {
                                                    v349 = v790;
LABEL_427:
                                                    if ( v6 >= 0 )
                                                    {
                                                      if ( v829 == v855 )
                                                      {
                                                        v798 = v822;
                                                        v797 = v341;
                                                        v780 = v349;
                                                        if ( v341 > 4 || v344 > 4 )
                                                        {
                                                          v6 = -2147024774;
                                                        }
                                                        else
                                                        {
                                                          memcpy_0(v835, v345, v344);
                                                          if ( v768 )
                                                            v6 = v768;
                                                        }
                                                        goto LABEL_433;
                                                      }
                                                      goto LABEL_616;
                                                    }
LABEL_433:
                                                    v2 = v740;
                                                    v3 = v738;
                                                    goto LABEL_434;
                                                  }
                                                  if ( v347 == 4 )
                                                  {
                                                    v349 = *v348;
                                                    v790 = *v348;
                                                    goto LABEL_427;
                                                  }
LABEL_614:
                                                  v6 = -1073741789;
                                                  goto LABEL_433;
                                                }
                                                v220 = 0;
                                                if ( v761 == -4LL )
                                                {
                                                  *(_DWORD *)v219 = 0;
                                                  v219[1] = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v219 = v208;
                                                  v221 = GetProcessHeap();
                                                  v222 = HeapAlloc(v221, 8u, (unsigned int)v208);
                                                  if ( !v222 )
                                                    goto LABEL_562;
                                                  v219[1] = v222;
                                                  memcpy_0(v222, (const void *)(v761 + 4), (unsigned int)v208);
                                                }
                                                v223 = (const void *)v760;
                                                if ( v760 )
                                                {
                                                  *((_DWORD *)v219 + 4) = v211;
                                                  v224 = GetProcessHeap();
                                                  v225 = HeapAlloc(v224, 8u, v211);
                                                  if ( !v225 )
                                                    goto LABEL_562;
                                                  v219[3] = v225;
                                                  v220 = 0;
                                                  memcpy_0(v225, v223, v211);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v219 + 4) = 0;
                                                  v219[3] = 0LL;
                                                }
                                                v226 = v744;
                                                if ( !v744 )
                                                {
                                                  *((_DWORD *)v219 + 8) = 0;
                                                  v219[5] = 0LL;
                                                  goto LABEL_269;
                                                }
                                                *((_DWORD *)v219 + 8) = v216;
                                                v227 = GetProcessHeap();
                                                v228 = HeapAlloc(v227, 8u, v216);
                                                if ( v228 )
                                                {
                                                  v219[5] = v228;
                                                  v220 = 0;
                                                  memcpy_0(v228, v226, v216);
LABEL_269:
                                                  v207 = v219;
                                                  v219 = 0LL;
                                                  goto LABEL_270;
                                                }
LABEL_562:
                                                v220 = -1073741801;
LABEL_270:
                                                if ( v219 )
                                                {
                                                  v392 = (void *)v219[1];
                                                  if ( v392 )
                                                  {
                                                    v393 = GetProcessHeap();
                                                    HeapFree(v393, 0, v392);
                                                    v219[1] = 0LL;
                                                  }
                                                  v394 = (void *)v219[3];
                                                  if ( v394 )
                                                  {
                                                    v395 = GetProcessHeap();
                                                    HeapFree(v395, 0, v394);
                                                    v219[3] = 0LL;
                                                  }
                                                  v396 = (void *)v219[5];
                                                  if ( v396 )
                                                  {
                                                    v397 = GetProcessHeap();
                                                    HeapFree(v397, 0, v396);
                                                    v219[5] = 0LL;
                                                  }
                                                  v398 = GetProcessHeap();
                                                  HeapFree(v398, 0, v219);
                                                }
                                                goto LABEL_271;
                                              }
LABEL_560:
                                              v220 = -1073741762;
                                              goto LABEL_274;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v220 = -1073741675;
                            goto LABEL_274;
                          }
                          goto LABEL_483;
                        }
                      }
                      goto LABEL_114;
                    }
                    v80 = *(int **)&v743[1];
                    v748 = *(LPVOID *)&v743[1];
                    if ( v742 )
                    {
                      while ( 1 )
                      {
                        v81 = RtlUIntAdd(v56, *v80, &dwBytes);
                        v6 = v81;
                        if ( v81 >= 0 )
                          v83 = dwBytes;
                        v775 = v83;
                        if ( v81 < 0 )
                          break;
                        v6 = RtlULongLongAdd(v82, v83, &v748);
                        if ( v6 < 0 )
                          break;
                        v80 = (int *)v748;
                        if ( v84 + 1 >= v742 )
                          goto LABEL_111;
                      }
LABEL_114:
                      if ( v6 >= 0 )
                        goto LABEL_115;
LABEL_483:
                      v3 = v738;
                      goto LABEL_484;
                    }
LABEL_111:
                    v6 = RtlULongLongAdd((unsigned __int64)v80, v56, &v758);
                    if ( v6 < 0 )
                      goto LABEL_114;
                    if ( (unsigned __int64)(v85 + 2) <= *(_QWORD *)&v743[1] + (unsigned __int64)v743[0] )
                    {
                      v86 = v758;
                      *v85 = v56;
                      *v86 = v796;
                      ++v742;
                      goto LABEL_114;
                    }
LABEL_502:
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
          v64 = 2 * dwBytes;
          if ( L"Cortana-ManageCortana-Enabled" )
          {
            if ( v64 )
              goto LABEL_80;
          }
          else if ( !v64 )
          {
LABEL_80:
            if ( *(_QWORD *)&v743[1] )
            {
              v65 = 0;
              v66 = *(int **)&v743[1];
              v748 = *(LPVOID *)&v743[1];
              if ( v742 )
              {
                while ( 1 )
                {
                  v67 = RtlUIntAdd(v56, *v66, &dwBytes);
                  v6 = v67;
                  if ( v67 >= 0 )
                    v69 = dwBytes;
                  v776 = v69;
                  if ( v67 < 0 )
                    break;
                  v6 = RtlULongLongAdd(v68, v69, &v748);
                  if ( v6 < 0 )
                    break;
                  v66 = (int *)v748;
                  if ( ++v65 >= v742 )
                    goto LABEL_87;
                }
              }
              else
              {
LABEL_87:
                v6 = RtlULongLongAdd((unsigned __int64)v66, v56, &v758);
                if ( v6 >= 0 )
                {
                  if ( (unsigned __int64)v70 + v71 + 4 > *(_QWORD *)&v743[1] + (unsigned __int64)v743[0] )
                  {
                    v6 = -1073741789;
                  }
                  else
                  {
                    v72 = v758;
                    *v70 = v71;
                    memcpy_0(v72, L"Cortana-ManageCortana-Enabled", (unsigned int)v71);
                    ++v742;
                  }
                }
              }
            }
            else
            {
              v362 = RtlUIntAdd(v56, v64, &dwBytes);
              v363 = v776;
              v6 = v362;
              if ( v362 >= 0 )
                v363 = dwBytes;
              v776 = v363;
              if ( v362 >= 0 )
              {
                v6 = RtlUIntAdd(v743[0], v363, v743);
                if ( v6 >= 0 )
                {
                  ++v742;
                  v6 = 0;
                }
              }
            }
            goto LABEL_90;
          }
          v6 = -1073741811;
          goto LABEL_90;
        }
        v48 = *(int **)&v743[1];
        v748 = *(LPVOID *)&v743[1];
        if ( v742 )
        {
          while ( 1 )
          {
            v49 = RtlUIntAdd(4u, *v48, &dwBytes);
            v6 = v49;
            if ( v49 >= 0 )
              v52 = dwBytes;
            v779 = v52;
            if ( v49 < 0 )
              break;
            v6 = RtlULongLongAdd(v51, v52, &v748);
            if ( v6 < 0 )
              goto LABEL_62;
            v48 = (int *)v748;
            if ( v53 + 1 >= v742 )
              goto LABEL_59;
          }
          v56 = v50;
          goto LABEL_63;
        }
LABEL_59:
        v6 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v758);
        if ( v6 < 0 )
        {
          v56 = v38;
          goto LABEL_63;
        }
        if ( (unsigned __int64)v54 + v12 + 4 <= *(_QWORD *)&v743[1] + (unsigned __int64)v743[0] )
        {
          v55 = v758;
          *v54 = v12;
          memcpy_0(v55, v11, v12);
          ++v742;
LABEL_62:
          v56 = 4LL;
          goto LABEL_63;
        }
        goto LABEL_458;
      }
LABEL_459:
      v3 = v11;
LABEL_484:
      v2 = v7;
      goto LABEL_434;
    }
LABEL_47:
    v6 = RtlULongLongAdd((unsigned __int64)v41, 4LL, &v758);
    if ( v6 < 0 )
      goto LABEL_50;
    if ( (unsigned __int64)v46 + v8 + 4 <= *(_QWORD *)&v743[1] + (unsigned __int64)v743[0] )
    {
      v47 = v758;
      *v46 = v8;
      memcpy_0(v47, v7, v8);
      ++v742;
      goto LABEL_50;
    }
LABEL_458:
    v6 = -1073741789;
    goto LABEL_459;
  }
LABEL_434:
  v743[0] = 0;
  v350 = *(void **)&v743[1];
  if ( *(_QWORD *)&v743[1] )
  {
    v351 = GetProcessHeap();
    HeapFree(v351, 0, v350);
    *(_QWORD *)&v743[1] = 0LL;
  }
  *(_QWORD *)&v770 = 0LL;
  v352 = (void *)*((_QWORD *)&v770 + 1);
  if ( *((_QWORD *)&v770 + 1) )
  {
    v353 = GetProcessHeap();
    HeapFree(v353, 0, v352);
    *((_QWORD *)&v770 + 1) = 0LL;
  }
  if ( v2 )
  {
    v354 = GetProcessHeap();
    HeapFree(v354, 0, v2);
  }
  if ( v3 )
  {
    v355 = GetProcessHeap();
    HeapFree(v355, 0, v3);
  }
  if ( v6 >= 0 )
  {
    if ( !v780 )
    {
LABEL_444:
      v356 = v798;
      v870 = v797;
      v820 = (int *)v835;
      v771 = 0LL;
      goto LABEL_445;
    }
    v751 = 0uLL;
    v413 = 0LL;
    v414 = 0LL;
    v788 = 0uLL;
    v807 = 0;
    v856 = &unk_18077FC90;
    v830 = 160LL;
    v415 = GetProcessHeap();
    v416 = HeapAlloc(v415, 8u, 0xA0uLL);
    v417 = v416;
    if ( !v416 )
    {
LABEL_1009:
      *(_QWORD *)&v751 = 0LL;
      v732 = (void *)*((_QWORD *)&v751 + 1);
      if ( *((_QWORD *)&v751 + 1) )
      {
        v733 = GetProcessHeap();
        HeapFree(v733, 0, v732);
        *((_QWORD *)&v751 + 1) = 0LL;
      }
      *(_QWORD *)&v788 = 0LL;
      v734 = (void *)*((_QWORD *)&v788 + 1);
      if ( *((_QWORD *)&v788 + 1) )
      {
        v735 = GetProcessHeap();
        HeapFree(v735, 0, v734);
        *((_QWORD *)&v788 + 1) = 0LL;
      }
      if ( v413 )
      {
        v736 = GetProcessHeap();
        HeapFree(v736, 0, v413);
      }
      if ( v414 )
      {
        v737 = GetProcessHeap();
        HeapFree(v737, 0, v414);
      }
      goto LABEL_444;
    }
    memcpy_0(v416, v856, v830);
    v418 = (unsigned int)v830;
    v413 = v417;
    v739 = v417;
    v831 = 8LL;
    v857 = &unk_18077FC80;
    v419 = GetProcessHeap();
    v420 = HeapAlloc(v419, 8u, 8uLL);
    v421 = v420;
    if ( !v420 )
    {
      v414 = 0LL;
      goto LABEL_1009;
    }
    memcpy_0(v420, v857, v831);
    v422 = v831;
    v741 = v421;
    v858 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v744) < 0 )
      goto LABEL_669;
    v782 = (int)v744;
    if ( (int)RtlUIntAdd(0, (int)v744, &dwBytes) < 0 )
      goto LABEL_669;
    if ( (int)RtlUIntAdd(v423, v418, &v744) < 0 )
      goto LABEL_669;
    v782 = (int)v744;
    v424 = RtlUIntAdd(dwBytes, (int)v744, &dwBytes);
    if ( (v426 | v424) < 0 )
      goto LABEL_669;
    if ( (int)RtlUIntAdd(v425, v422, &v744) < 0 )
      goto LABEL_669;
    v782 = (int)v744;
    v427 = RtlUIntAdd(dwBytes, (int)v744, &dwBytes);
    if ( (v429 | v427) < 0 )
      goto LABEL_669;
    if ( (int)RtlUIntAdd(v428, v428 + 4, &v744) < 0 )
      goto LABEL_669;
    v782 = (int)v744;
    v430 = RtlUIntAdd(dwBytes, (int)v744, &dwBytes);
    if ( (v431 | v430) < 0 )
      goto LABEL_669;
    DWORD1(v751) = dwBytes;
    v432 = dwBytes;
    v433 = GetProcessHeap();
    v434 = HeapAlloc(v433, 8u, v432);
    if ( !v434 )
      goto LABEL_669;
    *((_QWORD *)&v751 + 1) = v434;
    LODWORD(v751) = 0;
    v435 = 4LL;
    v791 = 4;
    if ( &v791 )
    {
      v436 = RtlULongLongAdd((unsigned __int64)v434, 4LL, &v758);
      if ( v436 < 0 || v437 + 2 > (_DWORD *)((char *)v437 + DWORD1(v751)) )
        goto LABEL_669;
      v438 = v758;
      *v437 = v435;
      *v438 = v791;
      LODWORD(v751) = v751 + 1;
    }
    else
    {
      v436 = -1073741811;
    }
    if ( v436 < 0 )
      goto LABEL_669;
    if ( (_DWORD)v418 )
    {
      if ( !*((_QWORD *)&v751 + 1) )
      {
        if ( (int)RtlUIntAdd(v435, v418, &dwBytes) < 0 )
          goto LABEL_669;
        v823 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v751), dwBytes, (_DWORD *)&v751 + 1) < 0 )
          goto LABEL_669;
        LODWORD(v751) = v751 + 1;
        goto LABEL_649;
      }
      v439 = (int *)*((_QWORD *)&v751 + 1);
      v753 = (LPVOID)*((_QWORD *)&v751 + 1);
      if ( (_DWORD)v751 )
      {
        while ( (int)RtlUIntAdd(v435, *v439, &dwBytes) >= 0 )
        {
          v823 = dwBytes;
          if ( (int)RtlULongLongAdd(v440, (unsigned int)dwBytes, &v753) < 0 )
            break;
          v439 = (int *)v753;
          if ( v441 + 1 >= (unsigned int)v751 )
            goto LABEL_644;
        }
        goto LABEL_669;
      }
LABEL_644:
      v442 = RtlULongLongAdd((unsigned __int64)v439, v435, &v758);
      if ( v442 < 0 || (unsigned __int64)v443 + v418 + 4 > *((_QWORD *)&v751 + 1) + (unsigned __int64)DWORD1(v751) )
        goto LABEL_669;
      v444 = v758;
      *v443 = v418;
      memcpy_0(v444, v417, v418);
      LODWORD(v751) = v751 + 1;
      v435 = 4LL;
    }
    else
    {
      v442 = -1073741811;
    }
    if ( v442 < 0 )
      goto LABEL_669;
LABEL_649:
    if ( v422 )
    {
      if ( !*((_QWORD *)&v751 + 1) )
      {
        if ( (int)RtlUIntAdd(v435, v422, &dwBytes) < 0 )
          goto LABEL_669;
        v824 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v751), dwBytes, (_DWORD *)&v751 + 1) < 0 )
          goto LABEL_669;
        LODWORD(v751) = v751 + 1;
LABEL_664:
        v832 = v858;
        if ( !&v832 )
        {
          v455 = -1073741811;
LABEL_678:
          if ( v455 >= 0 )
            goto LABEL_679;
          goto LABEL_669;
        }
        if ( !*((_QWORD *)&v751 + 1) )
        {
          if ( (int)RtlUIntAdd(v445, 8, &dwBytes) >= 0 )
          {
            v825 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v751), dwBytes, (_DWORD *)&v751 + 1) >= 0 )
            {
              LODWORD(v751) = v751 + 1;
LABEL_679:
              if ( (int)RtlUIntAdd(v445, v445, &dwBytes) >= 0 )
              {
                v826 = dwBytes;
                LODWORD(v744) = dwBytes;
                if ( (int)RtlUIntAdd(v458, 8, &dwBytes) >= 0 )
                {
                  v826 = dwBytes;
                  if ( (int)RtlUIntAdd(v459, dwBytes, &v744) >= 0 )
                  {
                    v460 = 0LL;
                    v803 = 0LL;
                    v748 = 0LL;
                    v461 = 0;
                    v753 = 0LL;
                    v462 = 0;
                    v752 = 0;
                    v771 = 0LL;
                    v756 = 0;
                    v778 = 0LL;
                    pcchLength = 0LL;
                    v769 = 0;
                    v833 = __rdtsc();
                    v764 = 8;
                    v463 = RtlUIntAdd(8u, SDWORD1(v751), &v764);
                    if ( v463 >= 0 )
                    {
                      v464 = (v764 + 7) & 0xFFFFFFF8;
                      if ( v464 >= v764 )
                      {
                        v764 = (v764 + 7) & 0xFFFFFFF8;
                        v465 = v464;
                        v466 = GetProcessHeap();
                        v467 = (char *)HeapAlloc(v466, 8u, v465);
                        v468 = v467;
                        if ( v467 )
                        {
                          dwBytes = (SIZE_T)v467;
                          *(_DWORD *)v467 = v751;
                          v463 = RtlULongLongAdd((unsigned __int64)v467, 4LL, &dwBytes);
                          if ( v463 >= 0 )
                          {
                            v470 = dwBytes;
                            *(_DWORD *)dwBytes = DWORD1(v751);
                            v463 = RtlULongLongAdd(v470, v469, &dwBytes);
                            if ( v463 >= 0 )
                            {
                              *(_QWORD *)&v468[v764 - 8] = v833;
                              memcpy_0((void *)dwBytes, *((const void **)&v751 + 1), DWORD1(v751));
                              v461 = v764;
                              v748 = v468;
                              v468 = 0LL;
                            }
                          }
                          if ( v468 )
                          {
                            v471 = GetProcessHeap();
                            HeapFree(v471, 0, v468);
                          }
                          v460 = (unsigned __int8 *)v748;
                        }
                        else
                        {
                          v463 = -1073741801;
                          v460 = 0LL;
                        }
                      }
                      else
                      {
                        v463 = -1073741675;
                      }
                    }
                    v472 = v463 | 0x10000000;
                    if ( v472 < 0 )
                      goto LABEL_964;
                    v860 = 0LL;
                    v473 = 0LL;
                    v861 = 0LL;
                    v862 = 0LL;
                    v863 = 0LL;
                    v818 = 0LL;
                    v859 = 0LL;
                    if ( v460 )
                    {
                      v475 = v461;
                      v757 = v461;
                      if ( v461
                        && (v766 = v461 + 8LL,
                            v476 = DirectUI::HAlloc((DirectUI *)v766),
                            v760 = (SIZE_T)v476,
                            (v477 = v476) != 0LL) )
                      {
                        v478 = 0;
                        for ( k = 0LL; k < v461; ++k )
                          v478 ^= v460[k];
                        v480 = v460;
                        v750 = 0;
                        v481 = -1;
                        LODWORD(v754) = 0;
                        v745 = -1;
                        LODWORD(dwBytes) = 0;
                        v482 = v476;
                        v483 = 0;
                        v484 = v461 & 7;
                        if ( (v461 & 7) != 0 )
                        {
                          LODWORD(v754) = 0;
                          LODWORD(dwBytes) = 0;
                          v485 = 0;
                          v486 = 0;
                          v487 = 56;
                          do
                          {
                            v488 = *v480;
                            if ( v486 >= 4 )
                            {
                              v489 = dwBytes;
                              v485 |= v488 << v487;
                            }
                            else
                            {
                              v489 = (v488 << (v487 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v489;
                            }
                            ++v480;
                            ++v486;
                            v487 -= 8;
                          }
                          while ( v486 < v484 );
                          LODWORD(v754) = v485;
                          v483 = v489 ^ 0xB17A307A;
                          v490 = v485 ^ 0x42F6B18D;
                          v750 = v489 ^ 0xB17A307A;
                          v491 = 0;
                          v745 = v485 ^ 0x42F6B18D;
                          if ( (v475 & 7) != 0 )
                          {
                            do
                            {
                              if ( v491 >= 4 )
                              {
                                v490 = __ROL4__(v490, 8);
                                *v482 = v490;
                              }
                              else
                              {
                                v483 = __ROL4__(v483, 8);
                                *v482 = v483;
                              }
                              ++v482;
                              ++v491;
                            }
                            while ( v491 < v484 );
                            v483 = v750;
                            v490 = v745;
                          }
                          v492 = v484 - 4;
                          if ( v484 - 4 <= 0 )
                          {
                            v481 = 0;
                            v745 = 0;
                            if ( v492 < 0 )
                            {
                              v483 = v483 >> (-8 * v492) << (-8 * v492);
                              v750 = v483;
                            }
                          }
                          else
                          {
                            v481 = v490 >> (8 * (4 - v492)) << (8 * (4 - v492));
                            v745 = v481;
                          }
                        }
                        v493 = v475 >> 3;
                        if ( v475 >> 3 )
                        {
                          v494 = (int)v754;
                          v495 = v482 + 7;
                          v496 = dwBytes;
                          v497 = v480 + 2;
                          do
                          {
                            v498 = *(v497 - 1) | (*(v497 - 2) << 8);
                            v499 = v497[2] << 8;
                            v500 = *v497;
                            v497 += 8;
                            v501 = *(v497 - 7) | ((v500 | (v498 << 8)) << 8);
                            v502 = *(v497 - 3) | ((*(v497 - 4) | ((*(v497 - 5) | v499) << 8)) << 8);
                            v503 = v502 ^ v481;
                            v504 = v483 ^ v501 ^ (v503 - 19032) ^ 0xC81ECB17;
                            v505 = (__ROR4__(v504, 7) + 45493 * __ROR4__(v483 ^ v501 ^ (v503 - 19032), 15)) ^ v503;
                            v506 = (51991 * __ROR4__(v505 - 1313519016, 9) - __ROR4__(v505, 10)) ^ v504;
                            v507 = (__ROL4__(v506, 5) + 51230 * __ROL4__(v506 ^ 0xCB17, 4)) ^ v505;
                            v508 = (-937506025 - (v507 ^ 0xB1B54A58)) ^ v506;
                            v509 = (45493 * (v508 - 19032) - (v508 >> 6)) ^ v507;
                            v510 = (19032 * (__ROR4__(v509, 15) ^ 0xCB17)) ^ v508;
                            v511 = (51991 * (__ROR4__(~v510, 3) + 51230)) ^ v509;
                            v512 = (v511 + 937486993) ^ v510;
                            v513 = (45493 * (v512 ^ 0xC81E)) ^ __ROR4__(v512, 10) ^ v511;
                            v514 = __ROR4__(v513, 3) ^ (51991 * __ROL4__(v513 ^ 0x4A58, 6)) ^ v512;
                            v515 = (19032 * (__ROR4__(v514, 15) - 51230)) ^ v513;
                            v516 = (v515 >> 15) ^ (19032 * __ROL4__(v515 - 51991, 3)) ^ (v515 >> 1) ^ (19032 * (v515 ^ 0xC81E)) ^ v514;
                            v517 = (45493 * (v516 - 51991) - (v516 >> 13)) ^ v515;
                            v518 = __ROR4__(v517, 11) ^ (51991 * __ROR4__(-1313519016 - v517, 9)) ^ v516;
                            v519 = (v518 + 1313467786) ^ v517;
                            v520 = (19032 * (v519 ^ 0xB1B5) - __ROR4__(v519, 7)) ^ v518;
                            v521 = (45493 * __ROL4__(v520 ^ 0xC81E, 4) - __ROR4__(v520, 16)) ^ v519;
                            v522 = (__ROR4__(v521, 4) + 51991 * __ROR4__(-1313519016 - v521, 10)) ^ v520;
                            v523 = __ROR4__(v522, 9) ^ (51230 * __ROR4__(v522 + 1313519016, 4)) ^ v521;
                            v524 = (19032 * __ROL4__(v523 ^ 0xC81ECB17, 8) - __ROL4__(v523, 2)) ^ v522;
                            v525 = (45493 * __ROR4__(-937506025 - v524, 11) - __ROR4__(v524, 12)) ^ v523;
                            v526 = (v525 >> 8) ^ (51991 * (v525 ^ 0xB1B5)) ^ v524;
                            v750 = v496 ^ v526;
                            v496 = v501;
                            v745 = v494 ^ v526 ^ v525 ^ 0x79AB814F;
                            v494 = v502;
                            *(v495 - 4) = v750;
                            v750 = __ROR4__(v750, 8);
                            *v495 = v745;
                            v495 += 8;
                            v745 = __ROR4__(v745, 8);
                            *(v495 - 13) = v750;
                            v750 = __ROR4__(v750, 8);
                            *(v495 - 9) = v745;
                            v745 = __ROR4__(v745, 8);
                            *(v495 - 14) = v750;
                            v750 = __ROR4__(v750, 8);
                            *(v495 - 10) = v745;
                            v745 = __ROR4__(v745, 8);
                            *(v495 - 15) = v750;
                            *(v495 - 11) = v745;
                            v483 = __ROR4__(v750, 8);
                            v481 = __ROR4__(v745, 8);
                            v750 = v483;
                            v745 = v481;
                            --v493;
                          }
                          while ( v493 );
                          v475 = v757;
                          v0 = 0;
                          v477 = (char *)v760;
                          v473 = 0LL;
                        }
                        *(_QWORD *)&v477[v475] = v478;
                        v527 = v766;
                        v859 = v766;
                        v818 = v477;
                        v860 = &qword_18077FD30;
                        v861 = 8LL;
                        v863 = 160LL;
                        v862 = xmmword_18077FBE0;
                        v528 = GetProcessHeap();
                        v529 = HeapAlloc(v528, 8u, 0x30uLL);
                        v530 = v529;
                        if ( v529 )
                        {
                          *v529 = v527;
                          v531 = GetProcessHeap();
                          v532 = HeapAlloc(v531, 8u, v527);
                          if ( !v532 )
                            goto LABEL_726;
                          *((_QWORD *)v530 + 1) = v532;
                          memcpy_0(v532, v477, v527);
                          v530[4] = 160;
                          v533 = GetProcessHeap();
                          v534 = HeapAlloc(v533, 8u, 0xA0uLL);
                          if ( !v534 )
                            goto LABEL_726;
                          *((_QWORD *)v530 + 3) = v534;
                          *v534 = xmmword_18077FBE0[0];
                          v534[1] = xmmword_18077FBE0[1];
                          v534[2] = xmmword_18077FBE0[2];
                          v534[3] = xmmword_18077FBE0[3];
                          v534[4] = xmmword_18077FBE0[4];
                          v534[5] = xmmword_18077FBE0[5];
                          v534[6] = xmmword_18077FBE0[6];
                          v534[7] = xmmword_18077FBE0[7];
                          v534[8] = xmmword_18077FBE0[8];
                          v534[9] = xmmword_18077FBE0[9];
                          v530[8] = 8;
                          v535 = GetProcessHeap();
                          v536 = HeapAlloc(v535, 8u, 8uLL);
                          if ( v536 )
                          {
                            *((_QWORD *)v530 + 5) = v536;
                            v473 = v530;
                            *v536 = qword_18077FD30;
                            v474 = 0;
                            v530 = 0LL;
                          }
                          else
                          {
LABEL_726:
                            v474 = -1073741801;
                          }
                          if ( v530 )
                          {
                            v537 = (void *)*((_QWORD *)v530 + 1);
                            if ( v537 )
                            {
                              v538 = GetProcessHeap();
                              HeapFree(v538, 0, v537);
                              *((_QWORD *)v530 + 1) = 0LL;
                            }
                            v539 = (void *)*((_QWORD *)v530 + 3);
                            if ( v539 )
                            {
                              v540 = GetProcessHeap();
                              HeapFree(v540, 0, v539);
                              *((_QWORD *)v530 + 3) = 0LL;
                            }
                            v541 = (void *)*((_QWORD *)v530 + 5);
                            if ( v541 )
                            {
                              v542 = GetProcessHeap();
                              HeapFree(v542, 0, v541);
                              *((_QWORD *)v530 + 5) = 0LL;
                            }
                            v543 = GetProcessHeap();
                            HeapFree(v543, 0, v530);
                          }
                        }
                        else
                        {
                          v474 = -1073741801;
                        }
                        if ( v474 >= 0 )
                        {
                          v803 = v473;
                          v473 = 0LL;
                        }
                      }
                      else
                      {
                        v474 = -1073741823;
                      }
                      v544 = v818;
                      if ( v818 )
                      {
                        v545 = GetProcessHeap();
                        HeapFree(v545, 0, v544);
                        v818 = 0LL;
                      }
                      if ( v473 )
                      {
                        v546 = (void *)v473[1];
                        if ( v546 )
                        {
                          v547 = GetProcessHeap();
                          HeapFree(v547, 0, v546);
                          v473[1] = 0LL;
                        }
                        v548 = (void *)v473[3];
                        if ( v548 )
                        {
                          v549 = GetProcessHeap();
                          HeapFree(v549, 0, v548);
                          v473[3] = 0LL;
                        }
                        v550 = (void *)v473[5];
                        if ( v550 )
                        {
                          v551 = GetProcessHeap();
                          HeapFree(v551, 0, v550);
                          v473[5] = 0LL;
                        }
                        v552 = GetProcessHeap();
                        HeapFree(v552, 0, v473);
                      }
                      v462 = v752;
                    }
                    else
                    {
                      v474 = -1073741811;
                    }
                    v472 = v474 | 0x10000000;
                    if ( v472 < 0 )
                      goto LABEL_964;
                    v553 = (const void **)v803;
                    LODWORD(dwBytes) = 4;
                    v554 = RtlUIntAdd(4u, *(_DWORD *)v803, &dwBytes);
                    if ( v554 < 0
                      || (v554 = RtlUIntAdd(dwBytes, 4, &dwBytes), v554 < 0)
                      || (v554 = RtlUIntAdd(dwBytes, *((_DWORD *)v553 + 4), &dwBytes), v554 < 0)
                      || (v554 = RtlUIntAdd(dwBytes, 4, &dwBytes), v554 < 0) )
                    {
                      v555 = v783;
                    }
                    else
                    {
                      v554 = RtlUIntAdd(dwBytes, *((_DWORD *)v553 + 8), &dwBytes);
                      v555 = v783;
                      if ( v554 >= 0 )
                        v555 = dwBytes;
                      v783 = v555;
                    }
                    if ( v554 >= 0 )
                    {
                      v556 = v555;
                      v557 = GetProcessHeap();
                      v558 = HeapAlloc(v557, 8u, v556);
                      v559 = v558;
                      if ( v558 )
                      {
                        dwBytes = (SIZE_T)v558;
                        *v558 = *(_DWORD *)v553;
                        v554 = RtlULongLongAdd((unsigned __int64)v558, 4LL, &dwBytes);
                        if ( v554 >= 0 )
                        {
                          memcpy_0((void *)dwBytes, v553[1], *(unsigned int *)v553);
                          v554 = RtlULongLongAdd(dwBytes, *(unsigned int *)v553, &dwBytes);
                          if ( v554 >= 0 )
                          {
                            v560 = dwBytes;
                            *(_DWORD *)dwBytes = *((_DWORD *)v553 + 4);
                            v554 = RtlULongLongAdd(v560, 4LL, &dwBytes);
                            if ( v554 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v553[3], *((unsigned int *)v553 + 4));
                              v554 = RtlULongLongAdd(dwBytes, *((unsigned int *)v553 + 4), &dwBytes);
                              if ( v554 >= 0 )
                              {
                                v561 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v553 + 8);
                                v554 = RtlULongLongAdd(v561, 4LL, &dwBytes);
                                if ( v554 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v553[5], *((unsigned int *)v553 + 8));
                                  v554 = RtlULongLongAdd(dwBytes, *((unsigned int *)v553 + 8), &dwBytes);
                                  if ( v554 >= 0 )
                                  {
                                    v462 = v783;
                                    v753 = v559;
                                    v559 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v559 )
                        {
                          v562 = GetProcessHeap();
                          HeapFree(v562, 0, v559);
                        }
                      }
                      else
                      {
                        v554 = -1073741801;
                      }
                    }
                    v472 = v554 | 0x10000000;
                    if ( v472 < 0 )
                      goto LABEL_964;
                    v563 = 0;
                    v864 = 0LL;
                    v805 = 0;
                    v827 = 0;
                    v865 = 0LL;
                    v784 = 8;
                    v564 = RtlUIntAdd(8u, (int)v744, &v784);
                    v472 = v564 | 0x10000000;
                    if ( v564 >= 0 )
                    {
                      v566 = (v784 + 7) & 0xFFFFFFF8;
                      if ( v566 >= v784 )
                      {
                        v793 = (v784 + 7) & 0xFFFFFFF8;
                        v567 = RtlUIntAdd(v566, v565, &v793);
                        v568 = v794;
                        v472 = v567;
                        if ( v567 >= 0 )
                          v568 = v793;
                        v794 = v568;
                      }
                      else
                      {
                        v472 = -1073741675;
                      }
                      if ( v472 < 0 )
                        goto LABEL_964;
                      if ( !*((_QWORD *)&v751 + 1) || (unsigned int)v751 <= 1 )
                        goto LABEL_806;
                      v569 = (unsigned int *)*((_QWORD *)&v751 + 1);
                      dwBytes = *((_QWORD *)&v751 + 1);
                      while ( 1 )
                      {
                        v570 = *v569;
                        v472 = RtlULongLongAdd((unsigned __int64)v569, 4LL, &dwBytes);
                        if ( v472 < 0 )
                          break;
                        v472 = RtlULongLongAdd(dwBytes, v570, &dwBytes);
                        if ( v472 < 0 )
                          break;
                        v569 = (unsigned int *)dwBytes;
                        if ( v571 != -1 )
                        {
                          v472 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v472 >= 0 )
                          {
                            v573 = dwBytes;
                            v827 = v572;
                            if ( !v572 )
                              v573 = 0LL;
                            v864 = v573;
                          }
                          break;
                        }
                      }
                      if ( v472 < 0 )
                        goto LABEL_964;
                      if ( (unsigned int)v751 > 2 )
                      {
                        v574 = (unsigned int *)*((_QWORD *)&v751 + 1);
                        dwBytes = *((_QWORD *)&v751 + 1);
                        while ( 1 )
                        {
                          v575 = *v574;
                          v472 = RtlULongLongAdd((unsigned __int64)v574, 4LL, &dwBytes);
                          if ( v472 < 0 )
                            break;
                          v472 = RtlULongLongAdd(dwBytes, v575, &dwBytes);
                          if ( v472 < 0 )
                            break;
                          v574 = (unsigned int *)dwBytes;
                          if ( (unsigned int)(v577 + 1) >= 2 )
                          {
                            v472 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v472 >= 0 )
                            {
                              v579 = dwBytes;
                              v563 = v578;
                              if ( !v578 )
                                v579 = 0LL;
                              v805 = v578;
                              v865 = v579;
                            }
                            break;
                          }
                        }
                        if ( v472 < 0 )
                          goto LABEL_964;
                        LODWORD(dwBytes) = 4;
                        v472 = RtlUIntAdd(4u, v576, &dwBytes);
                        if ( v472 < 0
                          || (v472 = RtlUIntAdd(dwBytes, 4, &dwBytes), v472 < 0)
                          || (v472 = RtlUIntAdd(dwBytes, v580, &dwBytes), v472 < 0)
                          || (v472 = RtlUIntAdd(dwBytes, 4, &dwBytes), v472 < 0) )
                        {
                          v581 = v795;
                        }
                        else
                        {
                          v472 = RtlUIntAdd(dwBytes, v563, &dwBytes);
                          v581 = v795;
                          if ( v472 >= 0 )
                            v581 = dwBytes;
                          v795 = v581;
                        }
                        if ( v472 < 0 )
                          goto LABEL_964;
                        if ( v581 > 0x400000 )
                        {
                          v472 = -2147418113;
LABEL_964:
                          v700 = v748;
                          if ( v748 )
                          {
                            v701 = GetProcessHeap();
                            HeapFree(v701, 0, v700);
                          }
                          v702 = v803;
                          if ( v803 )
                          {
                            v703 = (void *)*((_QWORD *)v803 + 1);
                            if ( v703 )
                            {
                              v704 = GetProcessHeap();
                              HeapFree(v704, 0, v703);
                              v702[1] = 0LL;
                            }
                            v705 = (void *)v702[3];
                            if ( v705 )
                            {
                              v706 = GetProcessHeap();
                              HeapFree(v706, 0, v705);
                              v702[3] = 0LL;
                            }
                            v707 = (void *)v702[5];
                            if ( v707 )
                            {
                              v708 = GetProcessHeap();
                              HeapFree(v708, 0, v707);
                              v702[5] = 0LL;
                            }
                            v709 = GetProcessHeap();
                            HeapFree(v709, 0, v702);
                            v803 = 0LL;
                          }
                          v710 = v753;
                          if ( v753 )
                          {
                            v711 = GetProcessHeap();
                            HeapFree(v711, 0, v710);
                          }
                          v712 = v771;
                          if ( v771 )
                          {
                            v713 = GetProcessHeap();
                            HeapFree(v713, 0, v712);
                          }
                          v714 = v778;
                          if ( v778 )
                          {
                            v715 = (void *)*((_QWORD *)v778 + 1);
                            if ( v715 )
                            {
                              v716 = GetProcessHeap();
                              HeapFree(v716, 0, v715);
                              v714[1] = 0LL;
                            }
                            v717 = (void *)v714[3];
                            if ( v717 )
                            {
                              v718 = GetProcessHeap();
                              HeapFree(v718, 0, v717);
                              v714[3] = 0LL;
                            }
                            v719 = (void *)v714[5];
                            if ( v719 )
                            {
                              v720 = GetProcessHeap();
                              HeapFree(v720, 0, v719);
                              v714[5] = 0LL;
                            }
                            v721 = GetProcessHeap();
                            HeapFree(v721, 0, v714);
                          }
                          v722 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v723 = GetProcessHeap();
                            HeapFree(v723, 0, v722);
                          }
                          if ( v472 >= 0 )
                          {
                            if ( (_DWORD)v788 )
                            {
                              v724 = (unsigned int *)*((_QWORD *)&v788 + 1);
                              if ( *((_QWORD *)&v788 + 1) )
                              {
                                dwBytes = *((_QWORD *)&v788 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v788 + 1), 4LL, &dwBytes) >= 0 )
                                {
                                  v728 = (int *)dwBytes;
                                  v869 = v726;
                                  if ( !v726 )
                                    v728 = 0LL;
                                  v880 = v728;
                                  if ( v726 == (_DWORD)v727 )
                                  {
                                    v807 = *v728;
                                    if ( v807 >= 0 && v725 > 1 )
                                    {
                                      for ( dwBytes = (SIZE_T)v724;
                                            (int)RtlULongLongAdd((unsigned __int64)v724, v727, &dwBytes) >= 0
                                         && (int)RtlULongLongAdd(dwBytes, *v724, &dwBytes) >= 0;
                                            v724 = (unsigned int *)dwBytes )
                                      {
                                        if ( v729 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(dwBytes, v727, &dwBytes) >= 0 )
                                          {
                                            v731 = (_QWORD *)dwBytes;
                                            v848 = v730;
                                            if ( !v730 )
                                              v731 = 0LL;
                                            v879 = v731;
                                            if ( v730 == 8 )
                                              v881 = *v731;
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
                          v413 = v739;
                          v414 = v741;
                          goto LABEL_1009;
                        }
                        v756 = v581;
                      }
                      else
                      {
LABEL_806:
                        v472 = -1073741811;
                      }
                    }
                    if ( v472 < 0 )
                      goto LABEL_964;
                    v582 = v756;
                    v583 = 0;
                    v584 = GetProcessHeap();
                    v585 = (unsigned int *)HeapAlloc(v584, 8u, v582);
                    if ( v585 )
                    {
                      v586 = v585;
                      v771 = v585;
                    }
                    else
                    {
                      v583 = -1073741801;
                      v586 = 0LL;
                    }
                    v472 = v583 | 0x10000000;
                    if ( v472 < 0 )
                      goto LABEL_964;
                    if ( !v753 || !v586 )
                    {
                      v472 = -2147024809;
                      goto LABEL_964;
                    }
                    v871[0] = v753;
                    v873 = v756;
                    v872 = v462;
                    v871[1] = v586;
                    v874 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v587 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v588 = ((__int64 (__fastcall *)(__int64, _QWORD *))v587)(134LL, v871);
                      v589 = v756;
                      v472 = v588 | 0x10000000;
                      if ( v588 >= 0 )
                        v589 = v873;
                      v756 = v589;
                    }
                    else
                    {
                      v590 = GetLastError();
                      v472 = v590;
                      if ( v590 > 0 )
                        v472 = (unsigned __int16)v590 | 0x80070000;
                      if ( v472 >= 0 )
                        v472 = -2147467259;
                      v589 = v756;
                    }
                    if ( v472 == -805306333 )
                    {
                      v472 = -2147024774;
                      goto LABEL_964;
                    }
                    if ( v472 < 0 )
                      goto LABEL_964;
                    v591 = 0LL;
                    if ( v589 < 4 )
                      goto LABEL_853;
                    v592 = *v586;
                    v593 = v586 + 1;
                    if ( v586 + 1 >= v586 )
                    {
                      if ( v589 - 4 < (unsigned int)v592 )
                        goto LABEL_853;
                      v594 = (unsigned int *)((char *)v593 + v592);
                      v760 = (SIZE_T)v593 + v592;
                      if ( (unsigned int *)((char *)v593 + v592) >= v593 && (unsigned int)(v592 + 4) >= 4 )
                      {
                        if ( v589 - ((_DWORD)v592 + 4) < 4 )
                          goto LABEL_853;
                        v595 = (unsigned int)*v594;
                        v596 = v594 + 1;
                        LODWORD(dwBytes) = *v594;
                        if ( v594 + 1 >= v594 )
                        {
                          v597 = v592 + 8;
                          if ( (int)v592 + 8 >= (unsigned int)(v592 + 4) )
                          {
                            if ( v589 - v597 < (unsigned int)v595 )
                              goto LABEL_853;
                            v598 = (_DWORD *)((char *)v596 + v595);
                            v761 = v595;
                            if ( (_DWORD *)((char *)v596 + v595) >= v596 )
                            {
                              v599 = v595 + v597;
                              if ( (unsigned int)v595 + v597 >= v597 )
                              {
                                if ( v589 - v599 < 4 )
                                  goto LABEL_853;
                                v600 = *v598;
                                v766 = (SIZE_T)(v598 + 1);
                                if ( v598 + 1 >= v598 )
                                {
                                  v601 = v599 + 4;
                                  if ( v599 + 4 >= v599 )
                                  {
                                    if ( v589 - v601 < (unsigned int)v600 )
                                      goto LABEL_853;
                                    if ( (unsigned int)v600 + v601 >= v601 )
                                    {
                                      if ( v589 == (_DWORD)v600 + v601
                                        && (unsigned int)(v592 + v600 + v595) + 12LL == v589 )
                                      {
                                        v602 = GetProcessHeap();
                                        v603 = HeapAlloc(v602, 8u, 0x30uLL);
                                        if ( !v603 )
                                        {
                                          v604 = -1073741801;
LABEL_876:
                                          if ( v604 >= 0 )
                                          {
                                            v778 = v591;
                                            v591 = 0LL;
                                          }
                                          if ( v591 )
                                          {
                                            v620 = (void *)v591[1];
                                            if ( v620 )
                                            {
                                              v621 = GetProcessHeap();
                                              HeapFree(v621, 0, v620);
                                              v591[1] = 0LL;
                                            }
                                            v622 = (void *)v591[3];
                                            if ( v622 )
                                            {
                                              v623 = GetProcessHeap();
                                              HeapFree(v623, 0, v622);
                                              v591[3] = 0LL;
                                            }
                                            v624 = (void *)v591[5];
                                            if ( v624 )
                                            {
                                              v625 = GetProcessHeap();
                                              HeapFree(v625, 0, v624);
                                              v591[5] = 0LL;
                                            }
                                            v626 = GetProcessHeap();
                                            HeapFree(v626, 0, v591);
                                          }
LABEL_887:
                                          v472 = v604 | 0x10000000;
                                          if ( v472 < 0 )
                                            goto LABEL_964;
                                          v627 = 0LL;
                                          v786 = 0LL;
                                          v628 = 0;
                                          v834 = 0LL;
                                          LODWORD(v744) = 0;
                                          if ( !v778
                                            || (v629 = *((_QWORD *)v778 + 1), (v761 = v629) == 0)
                                            || !*(_DWORD *)v778 )
                                          {
                                            v628 = -1073741811;
                                            goto LABEL_929;
                                          }
                                          v630 = *(unsigned int *)v778;
                                          v752 = 0;
                                          if ( !v630 )
                                            goto LABEL_926;
                                          v631 = v630 - 8;
                                          v766 = v631;
                                          v632 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v631);
                                          v760 = (SIZE_T)v632;
                                          v634 = v632;
                                          if ( !v632 )
                                          {
                                            v627 = (size_t)v786;
                                            goto LABEL_926;
                                          }
                                          LOBYTE(v633) = 0;
                                          LOBYTE(dwBytes) = 0;
                                          v635 = (unsigned __int8 *)v629;
                                          v636 = v632;
                                          v637 = v631 & 7;
                                          if ( (v631 & 7) != 0 )
                                          {
                                            v747 = 0;
                                            v884 = -1;
                                            v638 = 0;
                                            v765 = 0;
                                            v639 = 0;
                                            LODWORD(v754) = 0;
                                            LODWORD(v633) = 56;
                                            do
                                            {
                                              v640 = *v635;
                                              if ( v639 >= 4 )
                                                v638 |= v640 << v633;
                                              else
                                                LODWORD(v627) = (v640 << (v633 - 32)) | v627;
                                              ++v635;
                                              ++v639;
                                              v633 = (unsigned int)(v633 - 8);
                                            }
                                            while ( v639 < v637 );
                                            v765 = v638;
                                            LOBYTE(v633) = 0;
                                            LODWORD(v754) = v627;
                                            LODWORD(v627) = v627 ^ 0x92F65A5;
                                            v641 = v638 ^ 0x699A899C;
                                            v747 = v627;
                                            v642 = 0;
                                            v884 = v641;
                                            if ( (v631 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v642 >= 4 )
                                                {
                                                  v641 = __ROL4__(v641, 8);
                                                  *(_BYTE *)v636 = v641;
                                                }
                                                else
                                                {
                                                  LODWORD(v627) = __ROL4__(v627, 8);
                                                  *(_BYTE *)v636 = v627;
                                                }
                                                v636 = (DirectUI *)((char *)v636 + 1);
                                                ++v642;
                                              }
                                              while ( v642 < v637 );
                                              LODWORD(v627) = v747;
                                              v641 = v884;
                                            }
                                            v643 = v637 - 4;
                                            if ( v637 - 4 > 0 )
                                            {
                                              v644 = v641 >> (8 * (4 - v643)) << (8 * (4 - v643));
                                              v884 = v644;
                                              goto LABEL_912;
                                            }
                                            v884 = 0;
                                            v644 = 0;
                                            if ( v643 >= 0 )
                                            {
LABEL_912:
                                              v645 = v631 >> 3;
                                              if ( v631 >> 3 )
                                              {
                                                LODWORD(v633) = (_DWORD)v754;
                                                v646 = (char *)v636 + 7;
                                                v647 = v765;
                                                v648 = v635 + 2;
                                                v649 = v645;
                                                do
                                                {
                                                  v650 = *(v648 - 1) | (*(v648 - 2) << 8);
                                                  v651 = v648[2] << 8;
                                                  v652 = *v648;
                                                  v648 += 8;
                                                  v653 = *(v648 - 7) | ((v652 | (v650 << 8)) << 8);
                                                  v654 = v653 ^ v627;
                                                  v655 = *(v648 - 3) | ((*(v648 - 4) | ((*(v648 - 5) | v651) << 8)) << 8);
                                                  v656 = v654 ^ v655 ^ v644 ^ 0xAC987321;
                                                  v657 = (__ROL4__(v656, 10) + 4991 * __ROL4__(v656 + 1419157410, 5)) ^ v654;
                                                  v658 = (43881 * __ROR4__(v657 + 133239679, 9) - __ROL4__(v657, 2)) ^ v656;
                                                  v659 = (24670 * (v658 - 4991) - (v658 >> 13)) ^ v657;
                                                  v660 = (2033 * __ROL4__(v659 ^ 0xAB69, 6) - __ROL4__(v659, 2)) ^ v658;
                                                  v661 = (133239679 - (v660 ^ 0xAB69605E)) ^ v659;
                                                  v662 = (43881 * (v661 ^ 0x137F)) ^ __ROR4__(v661, 6) ^ v660;
                                                  v663 = (__ROL4__(v662, 2) + 24670 * __ROR4__(v662 + 133239679, 15)) ^ v661;
                                                  v664 = (2033 * __ROR4__(v663 + 1419157410, 14) - __ROL4__(v663, 8)) ^ v662;
                                                  v665 = __ROR4__(v664, 10) ^ (4991 * __ROR4__(v664 ^ 0xAB69605E, 12)) ^ v663;
                                                  v666 = (v665 >> 10) ^ (43881 * (v665 ^ 0x7F1)) ^ v664;
                                                  v667 = (2033 * (__ROR4__(~v666, 5) + 24670)) ^ v665;
                                                  v668 = v666 ^ (v667 - 2033) ^ 0xAB69605E;
                                                  v669 = ((v668 >> 2)
                                                        + 4991 * __ROL4__(v666 ^ (v667 - 2033) ^ 0xAB6967AF, 2)) ^ v667;
                                                  v670 = (__ROL4__(v669, 7) + 43881 * __ROR4__(v669 - 133239679, 6)) ^ v668;
                                                  v671 = (24670 * (v670 ^ 0x137F) + __ROR4__(v670, 9)) ^ v669;
                                                  v672 = (__ROL4__(v671, 7) + 2033 * __ROL4__(v671 ^ 0xAB69, 5)) ^ v670;
                                                  v673 = v671 ^ v672 ^ 0xAC987321;
                                                  v674 = (4991 * (__ROR4__(v673, 3) - 43881)) ^ v672;
                                                  v675 = (24670 * __ROR4__(v674 - 133239679, 1) - __ROR4__(v674, 6)) ^ v673;
                                                  v676 = (__ROL4__(v675, 14) + 2033 * __ROL4__(v675 - 1419157410, 3)) ^ v674;
                                                  v677 = (4991 * __ROL4__(v676 - 1419157410, 15) - __ROR4__(v676, 14)) ^ v675;
                                                  v678 = (v677 >> 3) ^ (43881 * (v677 ^ 0x605E)) ^ v676;
                                                  v884 = v647 ^ v678;
                                                  v647 = v655;
                                                  v679 = v633 ^ __ROL4__(v678, 2) ^ (24670
                                                                                   * __ROL4__(v678 ^ 0x7F1137F, 4));
                                                  v633 = v653;
                                                  v747 = v679 ^ v677;
                                                  *(v646 - 4) = v679 ^ v677;
                                                  v747 = __ROR4__(v747, 8);
                                                  *v646 = v884;
                                                  v646 += 8;
                                                  v884 = __ROR4__(v884, 8);
                                                  *(v646 - 13) = v747;
                                                  v747 = __ROR4__(v747, 8);
                                                  *(v646 - 9) = v884;
                                                  v884 = __ROR4__(v884, 8);
                                                  *(v646 - 14) = v747;
                                                  v747 = __ROR4__(v747, 8);
                                                  *(v646 - 10) = v884;
                                                  v884 = __ROR4__(v884, 8);
                                                  *(v646 - 15) = v747;
                                                  *(v646 - 11) = v884;
                                                  LODWORD(v627) = __ROR4__(v747, 8);
                                                  v644 = __ROR4__(v884, 8);
                                                  v747 = v627;
                                                  v884 = v644;
                                                  --v649;
                                                }
                                                while ( v649 );
                                                LOBYTE(v633) = dwBytes;
                                                v0 = 0;
                                                v628 = (int)v744;
                                                v634 = (DirectUI *)v760;
                                                v631 = v766;
                                              }
                                              for ( m = 0LL; m < v631; ++m )
                                                LOBYTE(v633) = *((_BYTE *)v634 + m) ^ v633;
                                              if ( (unsigned __int8)v633 == *(_QWORD *)(v761 + v631) )
                                              {
                                                v681 = v752;
                                                v627 = (size_t)v634;
                                                v786 = v634;
                                                v634 = 0LL;
                                                v834 = v631;
                                              }
                                              else
                                              {
                                                v627 = (size_t)v786;
                                                v681 = -1073425151;
                                              }
                                              if ( v634 )
                                              {
                                                DirectUI::HFree(v634, (void *)v633);
                                                v627 = (size_t)v786;
                                              }
                                              if ( v681 >= 0 )
                                              {
                                                pcchLength = v627;
                                                v627 = 0LL;
                                                v786 = 0LL;
                                                v769 = v834;
                                                goto LABEL_927;
                                              }
LABEL_926:
                                              v628 = -1073741823;
LABEL_927:
                                              if ( v627 )
                                              {
                                                v682 = GetProcessHeap();
                                                HeapFree(v682, 0, (LPVOID)v627);
                                                v786 = 0LL;
                                              }
LABEL_929:
                                              v472 = v628 | 0x10000000;
                                              if ( v472 < 0 )
                                                goto LABEL_964;
                                              LODWORD(dwBytes) = 0;
                                              v761 = pcchLength;
                                              if ( v769 >= 4 )
                                              {
                                                v765 = *(_DWORD *)pcchLength;
                                                v684 = RtlULongLongAdd(pcchLength, 4LL, &v761);
                                                if ( v684 < 0 )
                                                  goto LABEL_963;
                                                v684 = RtlUIntAdd(0, v683, &dwBytes);
                                                if ( v684 < 0 )
                                                  goto LABEL_963;
                                                if ( v769 - (unsigned int)dwBytes >= v686 )
                                                {
                                                  v687 = *(unsigned int *)v761;
                                                  v684 = RtlULongLongAdd(v761, v685, &v761);
                                                  if ( v684 < 0 )
                                                    goto LABEL_963;
                                                  v684 = RtlUIntAdd(dwBytes, v688, &dwBytes);
                                                  if ( v684 < 0 )
                                                    goto LABEL_963;
                                                  if ( v769 - (unsigned int)dwBytes >= (unsigned int)v687 )
                                                  {
                                                    v684 = RtlUIntAdd(dwBytes, v687, &dwBytes);
                                                    if ( v684 < 0 )
                                                      goto LABEL_963;
                                                    v690 = (const void *)v761;
                                                    if ( (unsigned __int64)v769 + v689 >= v687 + v761
                                                      && v689 + v769 - v687 - v761 < 8 )
                                                    {
                                                      LODWORD(dwBytes) = 0;
                                                      v691 = 0LL;
                                                      v684 = 0;
                                                      if ( !v761 )
                                                        goto LABEL_952;
                                                      v684 = RtlULongLongAdd(v761, (unsigned int)v687, &v757);
                                                      if ( v684 < 0 )
                                                        goto LABEL_960;
                                                      v693 = v757;
                                                      if ( (unsigned __int64)v690 < v757 )
                                                      {
                                                        do
                                                        {
                                                          v684 = RtlULongLongAdd(v692, 4LL, &v757);
                                                          if ( v684 < 0 )
                                                            goto LABEL_960;
                                                          if ( v757 > v695 )
                                                            goto LABEL_955;
                                                          v696 = RtlUIntAdd(4u, *v694, &v744);
                                                          v684 = v696;
                                                          if ( v696 >= 0 )
                                                            v698 = (unsigned int)v744;
                                                          v806 = v698;
                                                          if ( v696 < 0 )
                                                            goto LABEL_960;
                                                          v684 = RtlULongLongAdd(v697, v698, &v760);
                                                          if ( v684 < 0 )
                                                            goto LABEL_960;
                                                          v692 = v760;
                                                          if ( v760 > v693 )
                                                            goto LABEL_955;
                                                          LODWORD(dwBytes) = dwBytes + 1;
                                                        }
                                                        while ( v760 < v693 );
                                                      }
                                                      if ( v692 == v693 )
                                                      {
LABEL_952:
                                                        if ( (_DWORD)v687 )
                                                        {
                                                          v699 = GetProcessHeap();
                                                          v691 = HeapAlloc(v699, 8u, v687);
                                                          if ( !v691 )
                                                          {
                                                            v684 = -1073741801;
                                                            goto LABEL_960;
                                                          }
                                                          v684 = 0;
                                                        }
                                                        if ( v690 )
                                                          memcpy_0(v691, v690, v687);
                                                        *(_QWORD *)&v788 = __PAIR64__(v687, dwBytes);
                                                        *((_QWORD *)&v788 + 1) = v691;
LABEL_960:
                                                        if ( v684 < 0 || v765 == (_DWORD)v788 )
                                                          goto LABEL_963;
                                                        goto LABEL_962;
                                                      }
LABEL_955:
                                                      v684 = -1073741811;
LABEL_963:
                                                      v472 = v684 | 0x10000000;
                                                      goto LABEL_964;
                                                    }
                                                  }
                                                }
                                              }
LABEL_962:
                                              v684 = -1073741762;
                                              goto LABEL_963;
                                            }
                                            LODWORD(v627) = (unsigned int)v627 >> (-8 * v643) << (-8 * v643);
                                          }
                                          else
                                          {
                                            LODWORD(v754) = 0;
                                            v644 = 0;
                                            v884 = 0;
                                          }
                                          v747 = v627;
                                          goto LABEL_912;
                                        }
                                        v604 = 0;
                                        if ( v771 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v603 = 0;
                                          v603[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v603 = v592;
                                          v605 = GetProcessHeap();
                                          v606 = HeapAlloc(v605, 8u, v592);
                                          if ( !v606 )
                                            goto LABEL_857;
                                          v603[1] = v606;
                                          memcpy_0(v606, (char *)v771 + 4, v592);
                                        }
                                        v607 = (const void *)(v760 + 4);
                                        if ( v760 == -4LL )
                                        {
                                          *((_DWORD *)v603 + 4) = 0;
                                          v603[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v603 + 4) = dwBytes;
                                          v608 = GetProcessHeap();
                                          v609 = HeapAlloc(v608, 8u, v761);
                                          if ( !v609 )
                                            goto LABEL_857;
                                          v603[3] = v609;
                                          v604 = 0;
                                          memcpy_0(v609, v607, v761);
                                        }
                                        v610 = (const void *)v766;
                                        if ( !v766 )
                                        {
                                          *((_DWORD *)v603 + 8) = 0;
                                          v603[5] = 0LL;
                                          goto LABEL_867;
                                        }
                                        *((_DWORD *)v603 + 8) = v600;
                                        v611 = GetProcessHeap();
                                        v612 = HeapAlloc(v611, 8u, v600);
                                        if ( v612 )
                                        {
                                          v603[5] = v612;
                                          v604 = 0;
                                          memcpy_0(v612, v610, v600);
LABEL_867:
                                          v591 = v603;
                                          v603 = 0LL;
LABEL_868:
                                          if ( v603 )
                                          {
                                            v613 = (void *)v603[1];
                                            if ( v613 )
                                            {
                                              v614 = GetProcessHeap();
                                              HeapFree(v614, 0, v613);
                                              v603[1] = 0LL;
                                            }
                                            v615 = (void *)v603[3];
                                            if ( v615 )
                                            {
                                              v616 = GetProcessHeap();
                                              HeapFree(v616, 0, v615);
                                              v603[3] = 0LL;
                                            }
                                            v617 = (void *)v603[5];
                                            if ( v617 )
                                            {
                                              v618 = GetProcessHeap();
                                              HeapFree(v618, 0, v617);
                                              v603[5] = 0LL;
                                            }
                                            v619 = GetProcessHeap();
                                            HeapFree(v619, 0, v603);
                                          }
                                          goto LABEL_876;
                                        }
LABEL_857:
                                        v604 = -1073741801;
                                        goto LABEL_868;
                                      }
LABEL_853:
                                      v604 = -1073741762;
                                      goto LABEL_887;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v604 = -1073741675;
                    goto LABEL_887;
                  }
                }
              }
              goto LABEL_669;
            }
          }
          goto LABEL_669;
        }
        v452 = (int *)*((_QWORD *)&v751 + 1);
        v753 = (LPVOID)*((_QWORD *)&v751 + 1);
        if ( (_DWORD)v751 )
        {
          while ( (int)RtlUIntAdd(v445, *v452, &dwBytes) >= 0 )
          {
            v825 = dwBytes;
            if ( (int)RtlULongLongAdd(v453, (unsigned int)dwBytes, &v753) < 0 )
              break;
            v452 = (int *)v753;
            if ( v454 + 1 >= (unsigned int)v751 )
              goto LABEL_674;
          }
          goto LABEL_669;
        }
LABEL_674:
        v455 = RtlULongLongAdd((unsigned __int64)v452, v445, &v758);
        if ( v455 >= 0 && (unsigned __int64)(v456 + 3) <= *((_QWORD *)&v751 + 1) + (unsigned __int64)DWORD1(v751) )
        {
          v457 = v758;
          *v456 = 8;
          *v457 = v832;
          LODWORD(v751) = v751 + 1;
          goto LABEL_678;
        }
LABEL_669:
        v413 = v417;
        v414 = v421;
        goto LABEL_1009;
      }
      v446 = (int *)*((_QWORD *)&v751 + 1);
      v753 = (LPVOID)*((_QWORD *)&v751 + 1);
      if ( (_DWORD)v751 )
      {
        while ( (int)RtlUIntAdd(v435, *v446, &dwBytes) >= 0 )
        {
          v824 = dwBytes;
          if ( (int)RtlULongLongAdd(v447, (unsigned int)dwBytes, &v753) < 0 )
            break;
          v446 = (int *)v753;
          if ( v448 + 1 >= (unsigned int)v751 )
            goto LABEL_658;
        }
        goto LABEL_669;
      }
LABEL_658:
      v449 = RtlULongLongAdd((unsigned __int64)v446, v435, &v758);
      if ( v449 < 0 || (unsigned __int64)v450 + v422 + 4 > *((_QWORD *)&v751 + 1) + (unsigned __int64)DWORD1(v751) )
        goto LABEL_669;
      v451 = v758;
      *v450 = v422;
      memcpy_0(v451, v421, v422);
      LODWORD(v751) = v751 + 1;
    }
    else
    {
      v449 = -1073741811;
    }
    if ( v449 < 0 )
      goto LABEL_669;
    v445 = 4LL;
    goto LABEL_664;
  }
LABEL_1017:
  v356 = dwBytes;
LABEL_445:
  mslib::TokenGroup::~TokenGroup((mslib::TokenGroup *)&v771);
  if ( v6 >= 0 )
  {
    if ( v356 == 4 )
    {
      v357 = v808;
      v799 = *v820;
      goto LABEL_448;
    }
    goto LABEL_452;
  }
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
LABEL_452:
      v357 = -1073418210;
      goto LABEL_448;
  }
  v357 = v6;
LABEL_448:
  mslib::TokenGroup::~TokenGroup((mslib::TokenGroup *)&v820);
  if ( v357 >= 0 && v799 == 1 || v357 == -1073418222 )
    return (unsigned int)SHWindowsPolicy(&POLID_ConnectedSearchUseWeb) == 0;
  return v0;
}
