/*
 * XREFs of ?IsCortanaAllowedOnSKU@@YA_NXZ @ 0x180047848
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

bool IsCortanaAllowedOnSKU(void)
{
  HLOCAL v0; // rax
  void *v1; // r15
  void *v2; // r14
  HANDLE ProcessHeap; // rax
  void *v4; // rax
  int v5; // esi
  void *v6; // r12
  size_t v7; // r14
  HANDLE v8; // rax
  void *v9; // rax
  void *v10; // r13
  unsigned int v11; // r15d
  int v12; // eax
  int v13; // r11d
  int v14; // eax
  int v15; // eax
  int v16; // r11d
  int v17; // eax
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  size_t v24; // rdx
  int v25; // eax
  int v26; // r11d
  int v27; // eax
  int v28; // eax
  int v29; // r11d
  int v30; // eax
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  unsigned int v34; // ebx
  HANDLE v35; // rax
  LPVOID v36; // rax
  size_t v37; // rdx
  _DWORD *v38; // r9
  _DWORD *v39; // rcx
  int *v40; // r9
  int v41; // eax
  unsigned __int64 v42; // r9
  unsigned int v43; // r10d
  int v44; // r11d
  _DWORD *v45; // r9
  void *v46; // rcx
  int *v47; // r9
  int v48; // eax
  __int64 v49; // rcx
  unsigned __int64 v50; // r9
  unsigned int v51; // r10d
  int v52; // r11d
  unsigned int *v53; // r9
  void *v54; // rcx
  __int64 v55; // r13
  int *v56; // r9
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  _QWORD *v62; // rax
  int v63; // ebx
  int *v64; // r9
  int v65; // eax
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  _DWORD *v68; // r9
  __int64 v69; // r11
  void *v70; // rcx
  int *v71; // r9
  int v72; // eax
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  _DWORD *v77; // rcx
  int *v78; // r9
  int v79; // eax
  unsigned __int64 v80; // r9
  unsigned int v81; // r10d
  int v82; // r11d
  _DWORD *v83; // r9
  _DWORD *v84; // rcx
  int v85; // eax
  unsigned int v86; // ecx
  int v87; // r10d
  int v88; // eax
  unsigned int v89; // r10d
  int v90; // r9d
  int v91; // eax
  int v92; // r9d
  int v93; // eax
  int v94; // r9d
  int v95; // eax
  int v96; // r9d
  int v97; // eax
  int v98; // r9d
  int v99; // eax
  unsigned __int8 *v100; // r13
  unsigned int v101; // r15d
  int v102; // r12d
  int v103; // esi
  unsigned int v104; // eax
  unsigned int v105; // ebx
  HANDLE v106; // rax
  char *v107; // rax
  char *v108; // rbx
  __int64 v109; // rdx
  SIZE_T v110; // rcx
  _QWORD *v111; // r14
  unsigned __int64 v112; // rsi
  _BYTE *v113; // rax
  char *v114; // r12
  unsigned __int8 v115; // dl
  unsigned __int64 i; // rcx
  int v117; // ebx
  unsigned __int8 *v118; // r10
  _BYTE *v119; // r11
  unsigned int v120; // r8d
  int v121; // r13d
  int v122; // r9d
  unsigned __int64 v123; // r15
  int v124; // r14d
  _BYTE *v125; // r12
  unsigned __int8 *v126; // rsi
  int v127; // r11d
  int v128; // r10d
  int v129; // eax
  int v130; // r11d
  int v131; // r10d
  int v132; // ebx
  unsigned int v133; // r9d
  int v134; // ebx
  int v135; // r9d
  int v136; // ebx
  unsigned int v137; // r9d
  int v138; // ebx
  int v139; // r9d
  int v140; // ebx
  int v141; // r9d
  int v142; // ebx
  int v143; // r9d
  unsigned int v144; // ebx
  unsigned int v145; // r9d
  int v146; // ebx
  int v147; // r9d
  int v148; // ebx
  int v149; // r9d
  int v150; // ebx
  int v151; // r9d
  int v152; // ebx
  int v153; // r9d
  unsigned int v154; // ebx
  int v155; // r9d
  unsigned int v156; // esi
  HANDLE v157; // rax
  _DWORD *v158; // rax
  _DWORD *v159; // rbx
  HANDLE v160; // rax
  void *v161; // rax
  HANDLE v162; // rax
  _OWORD *v163; // rax
  HANDLE v164; // rax
  _QWORD *v165; // rax
  int v166; // esi
  void *v167; // rbx
  HANDLE v168; // rax
  const void **v169; // r14
  int v170; // esi
  unsigned int v171; // eax
  unsigned int v172; // ebx
  HANDLE v173; // rax
  _DWORD *v174; // rax
  void *v175; // rbx
  SIZE_T v176; // rcx
  SIZE_T v177; // rcx
  int v178; // ebx
  int v179; // eax
  int v180; // ecx
  unsigned int v181; // eax
  int v182; // eax
  unsigned int v183; // r9d
  unsigned int *v184; // rcx
  unsigned int v185; // r14d
  int v186; // r10d
  int v187; // r10d
  SIZE_T v188; // rax
  unsigned int *v189; // rcx
  unsigned int v190; // r14d
  int v191; // r9d
  int v192; // r10d
  int v193; // r10d
  SIZE_T v194; // rax
  int v195; // r11d
  unsigned int v196; // eax
  unsigned int v197; // ebx
  int v198; // esi
  HANDLE v199; // rax
  unsigned int *v200; // rax
  unsigned int *v201; // rbx
  FARPROC ProcAddress; // rax
  int v203; // eax
  unsigned int v204; // edx
  _QWORD *v205; // r14
  __int64 v206; // r13
  unsigned int *v207; // rcx
  unsigned int *v208; // r8
  SIZE_T v209; // r12
  unsigned int *v210; // r9
  unsigned int v211; // r8d
  unsigned int *v212; // rcx
  unsigned int v213; // r9d
  SIZE_T v214; // r15
  unsigned int v215; // ecx
  HANDLE v216; // rax
  _QWORD *v217; // rbx
  int v218; // esi
  HANDLE v219; // rax
  void *v220; // rax
  const void *v221; // r13
  HANDLE v222; // rax
  void *v223; // rax
  void *v224; // r12
  HANDLE v225; // rax
  void *v226; // rax
  int v227; // ebx
  int v228; // esi
  unsigned __int8 *v229; // r14
  unsigned __int64 v230; // r15
  DirectUI *v231; // rax
  void *v232; // rdx
  DirectUI *v233; // r12
  unsigned __int8 *v234; // r9
  DirectUI *v235; // r10
  int v236; // r14d
  int v237; // r8d
  unsigned __int64 v238; // r13
  _BYTE *v239; // r15
  int v240; // r12d
  unsigned __int8 *v241; // rdi
  int v242; // r11d
  int v243; // r10d
  int v244; // eax
  int v245; // r11d
  int v246; // ebx
  unsigned int v247; // r10d
  unsigned int v248; // r14d
  int v249; // ebx
  unsigned int v250; // r14d
  int v251; // ebx
  int v252; // r14d
  unsigned int v253; // ebx
  int v254; // r14d
  int v255; // ebx
  int v256; // r14d
  unsigned int v257; // ebx
  int v258; // r14d
  int v259; // ebx
  unsigned int v260; // r9d
  int v261; // ebx
  int v262; // r9d
  int v263; // ebx
  int v264; // r9d
  unsigned int v265; // r8d
  int v266; // r9d
  int v267; // r8d
  int v268; // r9d
  unsigned int v269; // r8d
  int v270; // r9d
  int v271; // ecx
  unsigned __int64 j; // rax
  DirectUI *v273; // rbx
  int v274; // r14d
  int v275; // edx
  int v276; // esi
  __int64 v277; // rdx
  unsigned int v278; // r10d
  SIZE_T v279; // r15
  int v280; // edx
  __int64 v281; // r9
  void *v282; // rbx
  void *v283; // r12
  unsigned int v284; // r13d
  SIZE_T v285; // r9
  SIZE_T v286; // r11
  int *v287; // r9
  SIZE_T v288; // r11
  int v289; // eax
  unsigned __int64 v290; // r9
  unsigned int v291; // r10d
  HANDLE v292; // rax
  void *v293; // rbx
  HANDLE v294; // rax
  _QWORD *v295; // r14
  void *v296; // rbx
  HANDLE v297; // rax
  void *v298; // rbx
  HANDLE v299; // rax
  void *v300; // rbx
  HANDLE v301; // rax
  HANDLE v302; // rax
  void *v303; // rbx
  HANDLE v304; // rax
  void *v305; // rbx
  HANDLE v306; // rax
  _QWORD *v307; // r14
  void *v308; // rbx
  HANDLE v309; // rax
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  HANDLE v314; // rax
  void *v315; // rbx
  HANDLE v316; // rax
  int v317; // r9d
  int *v318; // rax
  SIZE_T v319; // rcx
  unsigned int v320; // r10d
  int v321; // r9d
  int v322; // r9d
  _QWORD *v323; // rax
  SIZE_T v324; // rcx
  unsigned int v325; // r10d
  int v326; // r9d
  int v327; // r9d
  _DWORD *v328; // rax
  SIZE_T v329; // rcx
  unsigned int v330; // r10d
  int v331; // r9d
  int v332; // r10d
  SIZE_T v333; // r11
  unsigned int *v334; // rcx
  unsigned int v335; // ebx
  int v336; // r9d
  int v337; // r9d
  unsigned int *v338; // rax
  unsigned int v339; // ebx
  unsigned int *v340; // rcx
  unsigned int v341; // r14d
  unsigned int v342; // r10d
  const void *v343; // r11
  int v344; // r9d
  int v345; // r9d
  _DWORD *v346; // rax
  int v347; // ecx
  void *v348; // rbx
  HANDLE v349; // rax
  void *v350; // rbx
  HANDLE v351; // rax
  HANDLE v352; // rax
  HANDLE v353; // rax
  int v354; // ebx
  int v356; // eax
  int v357; // eax
  int v358; // eax
  int v359; // eax
  int v360; // edx
  int v361; // eax
  int v362; // edx
  int v363; // eax
  int v364; // edx
  HANDLE v365; // rax
  int v366; // r15d
  int v367; // ebx
  char v368; // r8
  int v369; // eax
  unsigned int v370; // ebx
  int v371; // eax
  int v372; // eax
  void *v373; // r15
  HANDLE v374; // rax
  void *v375; // r15
  HANDLE v376; // rax
  void *v377; // r15
  HANDLE v378; // rax
  HANDLE v379; // rax
  void *v380; // rbx
  HANDLE v381; // rax
  void *v382; // rbx
  HANDLE v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  HANDLE v386; // rax
  HANDLE v387; // rax
  signed int LastError; // eax
  void *v389; // r15
  HANDLE v390; // rax
  void *v391; // r15
  HANDLE v392; // rax
  void *v393; // r15
  HANDLE v394; // rax
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  void *v398; // rbx
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  HANDLE v402; // rax
  int v403; // r13d
  char v404; // r11
  int v405; // eax
  unsigned int v406; // r14d
  int v407; // eax
  int v408; // eax
  HANDLE v409; // rax
  void *v410; // r15
  void *v411; // r14
  HANDLE v412; // rax
  void *v413; // rax
  void *v414; // r12
  size_t v415; // r14
  HANDLE v416; // rax
  void *v417; // rax
  void *v418; // r13
  unsigned int v419; // r15d
  unsigned int v420; // r11d
  int v421; // eax
  unsigned int v422; // r11d
  int v423; // r9d
  int v424; // eax
  unsigned int v425; // r11d
  int v426; // r9d
  int v427; // eax
  int v428; // r9d
  unsigned int v429; // ebx
  HANDLE v430; // rax
  LPVOID v431; // rax
  __int64 v432; // r11
  int v433; // eax
  _DWORD *v434; // r9
  _DWORD *v435; // rdx
  int *v436; // r9
  unsigned __int64 v437; // r9
  int v438; // r10d
  int v439; // ebx
  _DWORD *v440; // r9
  void *v441; // rcx
  __int64 v442; // r11
  int *v443; // r9
  unsigned __int64 v444; // r9
  int v445; // r10d
  int v446; // ebx
  unsigned int *v447; // r9
  void *v448; // rcx
  int *v449; // r9
  unsigned __int64 v450; // r9
  int v451; // r10d
  int v452; // eax
  _DWORD *v453; // r9
  _QWORD *v454; // rcx
  unsigned int v455; // ecx
  unsigned int v456; // r9d
  unsigned __int8 *v457; // rbx
  unsigned int v458; // r12d
  int v459; // r13d
  int v460; // r14d
  unsigned int v461; // eax
  unsigned int v462; // ebx
  HANDLE v463; // rax
  char *v464; // rax
  char *v465; // rbx
  __int64 v466; // rdx
  SIZE_T v467; // rcx
  HANDLE v468; // rax
  int v469; // r14d
  _QWORD *v470; // r15
  int v471; // r14d
  SIZE_T v472; // r14
  _BYTE *v473; // rax
  char *v474; // r12
  unsigned __int8 v475; // dl
  SIZE_T k; // rcx
  unsigned __int8 *v477; // r11
  int v478; // ebx
  _BYTE *v479; // r10
  unsigned int v480; // r8d
  int v481; // r9d
  int v482; // ebx
  char v483; // r8
  int v484; // eax
  int v485; // ecx
  unsigned int v486; // ebx
  int v487; // eax
  int v488; // eax
  SIZE_T v489; // r13
  int v490; // r15d
  _BYTE *v491; // r14
  int v492; // r12d
  unsigned __int8 *v493; // rdi
  int v494; // r11d
  int v495; // r10d
  int v496; // eax
  int v497; // r11d
  int v498; // r10d
  int v499; // ebx
  unsigned int v500; // r9d
  int v501; // ebx
  int v502; // r9d
  int v503; // ebx
  unsigned int v504; // r9d
  int v505; // ebx
  int v506; // r9d
  int v507; // ebx
  int v508; // r9d
  int v509; // ebx
  int v510; // r9d
  unsigned int v511; // ebx
  unsigned int v512; // r9d
  int v513; // ebx
  int v514; // r9d
  int v515; // ebx
  int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  int v519; // ebx
  int v520; // r9d
  unsigned int v521; // ebx
  int v522; // r9d
  unsigned int v523; // r14d
  HANDLE v524; // rax
  _DWORD *v525; // rax
  _DWORD *v526; // rbx
  HANDLE v527; // rax
  void *v528; // rax
  HANDLE v529; // rax
  _OWORD *v530; // rax
  HANDLE v531; // rax
  _QWORD *v532; // rax
  void *v533; // r12
  HANDLE v534; // rax
  void *v535; // r12
  HANDLE v536; // rax
  void *v537; // r12
  HANDLE v538; // rax
  HANDLE v539; // rax
  void *v540; // rbx
  HANDLE v541; // rax
  void *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rbx
  HANDLE v545; // rax
  void *v546; // rbx
  HANDLE v547; // rax
  HANDLE v548; // rax
  const void **v549; // r15
  int v550; // r14d
  int v551; // eax
  unsigned int v552; // ebx
  HANDLE v553; // rax
  _DWORD *v554; // rax
  void *v555; // rbx
  SIZE_T v556; // rcx
  SIZE_T v557; // rcx
  HANDLE v558; // rax
  int v559; // ebx
  int v560; // eax
  int v561; // ecx
  unsigned int v562; // eax
  int v563; // eax
  unsigned int v564; // r9d
  unsigned int *v565; // rcx
  unsigned int v566; // r15d
  int v567; // r10d
  int v568; // r10d
  SIZE_T v569; // rax
  unsigned int *v570; // rcx
  unsigned int v571; // r15d
  int v572; // r9d
  int v573; // r10d
  int v574; // r10d
  SIZE_T v575; // rax
  int v576; // r11d
  unsigned int v577; // eax
  unsigned int v578; // ebx
  int v579; // r14d
  HANDLE v580; // rax
  unsigned int *v581; // rax
  unsigned int *v582; // rbx
  FARPROC v583; // rax
  int v584; // eax
  unsigned int v585; // edx
  signed int v586; // eax
  _QWORD *v587; // r15
  SIZE_T v588; // r13
  unsigned int *v589; // rcx
  _DWORD *v590; // r10
  SIZE_T v591; // rcx
  _DWORD *v592; // r8
  unsigned int v593; // r10d
  unsigned int *v594; // r11
  unsigned int v595; // r9d
  SIZE_T v596; // r12
  unsigned int v597; // r8d
  HANDLE v598; // rax
  _QWORD *v599; // rbx
  int v600; // r14d
  HANDLE v601; // rax
  void *v602; // rax
  const void *v603; // r13
  HANDLE v604; // rax
  void *v605; // rax
  const void *v606; // r13
  HANDLE v607; // rax
  void *v608; // rax
  void *v609; // r12
  HANDLE v610; // rax
  void *v611; // r12
  HANDLE v612; // rax
  void *v613; // r12
  HANDLE v614; // rax
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  HANDLE v622; // rax
  size_t v623; // rbx
  int v624; // r14d
  SIZE_T v625; // r15
  __int64 v626; // r13
  SIZE_T v627; // r13
  DirectUI *v628; // rax
  unsigned __int64 v629; // rdx
  DirectUI *v630; // r12
  unsigned __int8 *v631; // r10
  DirectUI *v632; // r9
  int v633; // r8d
  int v634; // r15d
  int v635; // r11d
  int v636; // eax
  unsigned int v637; // r15d
  int v638; // eax
  int v639; // eax
  int v640; // r15d
  SIZE_T v641; // rax
  _BYTE *v642; // r13
  int v643; // r14d
  unsigned __int8 *v644; // rdi
  SIZE_T v645; // r12
  int v646; // r11d
  int v647; // r10d
  int v648; // eax
  unsigned int v649; // r11d
  int v650; // ebx
  int v651; // r10d
  unsigned int v652; // r15d
  int v653; // ebx
  unsigned int v654; // r15d
  int v655; // ebx
  int v656; // r15d
  unsigned int v657; // ebx
  int v658; // r15d
  int v659; // ebx
  int v660; // r15d
  unsigned int v661; // ebx
  int v662; // r15d
  int v663; // ebx
  unsigned int v664; // r9d
  int v665; // ebx
  int v666; // r9d
  int v667; // ebx
  int v668; // r9d
  unsigned int v669; // r8d
  int v670; // r9d
  int v671; // r8d
  int v672; // r9d
  unsigned int v673; // r8d
  int v674; // r9d
  unsigned int v675; // ecx
  SIZE_T m; // rax
  int v677; // r15d
  HANDLE v678; // rax
  int v679; // edx
  int v680; // r14d
  __int64 v681; // rdx
  unsigned int v682; // r10d
  SIZE_T v683; // r15
  int v684; // edx
  __int64 v685; // r9
  const void *v686; // rbx
  void *v687; // r13
  SIZE_T v688; // r9
  SIZE_T v689; // r11
  int *v690; // r9
  SIZE_T v691; // r11
  int v692; // eax
  unsigned __int64 v693; // r9
  unsigned int v694; // r10d
  HANDLE v695; // rax
  void *v696; // r15
  HANDLE v697; // rax
  _QWORD *v698; // r15
  void *v699; // rbx
  HANDLE v700; // rax
  void *v701; // rbx
  HANDLE v702; // rax
  void *v703; // rbx
  HANDLE v704; // rax
  HANDLE v705; // rax
  void *v706; // rbx
  HANDLE v707; // rax
  void *v708; // rbx
  HANDLE v709; // rax
  _QWORD *v710; // r15
  void *v711; // rbx
  HANDLE v712; // rax
  void *v713; // rbx
  HANDLE v714; // rax
  void *v715; // rbx
  HANDLE v716; // rax
  HANDLE v717; // rax
  void *v718; // rbx
  HANDLE v719; // rax
  unsigned int *v720; // rbx
  unsigned int v721; // r9d
  int v722; // r10d
  __int64 v723; // r11
  int *v724; // rax
  int v725; // r9d
  int v726; // r9d
  _QWORD *v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  HANDLE v732; // rax
  HANDLE v733; // rax
  void *v734; // [rsp+30h] [rbp-D0h]
  void *v735; // [rsp+30h] [rbp-D0h]
  void *v736; // [rsp+38h] [rbp-C8h]
  void *v737; // [rsp+38h] [rbp-C8h]
  unsigned int v738; // [rsp+40h] [rbp-C0h]
  unsigned int v739[3]; // [rsp+44h] [rbp-BCh] BYREF
  void *v740; // [rsp+50h] [rbp-B0h] BYREF
  int v741; // [rsp+58h] [rbp-A8h]
  int v742; // [rsp+5Ch] [rbp-A4h]
  int v743; // [rsp+60h] [rbp-A0h]
  LPVOID v744; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v745; // [rsp+70h] [rbp-90h]
  unsigned int v746; // [rsp+74h] [rbp-8Ch]
  __int128 v747; // [rsp+78h] [rbp-88h] BYREF
  int v748; // [rsp+88h] [rbp-78h]
  LPVOID v749; // [rsp+90h] [rbp-70h] BYREF
  void *v750; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v751; // [rsp+A0h] [rbp-60h]
  unsigned int v752; // [rsp+A4h] [rbp-5Ch]
  SIZE_T v753; // [rsp+A8h] [rbp-58h] BYREF
  void *v754; // [rsp+B0h] [rbp-50h] BYREF
  int v755; // [rsp+B8h] [rbp-48h]
  SIZE_T v756; // [rsp+C0h] [rbp-40h] BYREF
  SIZE_T v757; // [rsp+C8h] [rbp-38h] BYREF
  int v758; // [rsp+D0h] [rbp-30h]
  unsigned int v759; // [rsp+D4h] [rbp-2Ch] BYREF
  unsigned int v760; // [rsp+D8h] [rbp-28h] BYREF
  int v761; // [rsp+DCh] [rbp-24h]
  SIZE_T v762; // [rsp+E0h] [rbp-20h]
  unsigned int v763; // [rsp+E8h] [rbp-18h]
  int v764; // [rsp+ECh] [rbp-14h]
  unsigned int v765; // [rsp+F0h] [rbp-10h]
  __int128 v766; // [rsp+F8h] [rbp-8h]
  LPVOID v767; // [rsp+108h] [rbp+8h] BYREF
  size_t pcchLength; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v769; // [rsp+118h] [rbp+18h] BYREF
  int v770; // [rsp+11Ch] [rbp+1Ch]
  int v771; // [rsp+120h] [rbp+20h]
  int v772; // [rsp+124h] [rbp+24h]
  unsigned int v773; // [rsp+128h] [rbp+28h]
  LPVOID v774; // [rsp+130h] [rbp+30h]
  unsigned int v775; // [rsp+138h] [rbp+38h]
  int v776; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v777; // [rsp+140h] [rbp+40h]
  int v778; // [rsp+144h] [rbp+44h]
  int v779; // [rsp+148h] [rbp+48h]
  unsigned int v780; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v781; // [rsp+150h] [rbp+50h]
  DirectUI *v782; // [rsp+158h] [rbp+58h]
  DirectUI *v783; // [rsp+160h] [rbp+60h]
  __int128 v784; // [rsp+168h] [rbp+68h]
  unsigned int v785; // [rsp+178h] [rbp+78h]
  int v786; // [rsp+17Ch] [rbp+7Ch]
  int v787; // [rsp+180h] [rbp+80h] BYREF
  int v788; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v789; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v790; // [rsp+194h] [rbp+94h]
  unsigned int v791; // [rsp+198h] [rbp+98h]
  int v792; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v793; // [rsp+1A8h] [rbp+A8h]
  int v794; // [rsp+1ACh] [rbp+ACh]
  int v795; // [rsp+1B0h] [rbp+B0h]
  int v796; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v797; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v798; // [rsp+1C4h] [rbp+C4h]
  LPVOID v799; // [rsp+1C8h] [rbp+C8h]
  LPVOID v800; // [rsp+1D0h] [rbp+D0h]
  int v801; // [rsp+1D8h] [rbp+D8h]
  unsigned int v802; // [rsp+1DCh] [rbp+DCh]
  int v803; // [rsp+1E0h] [rbp+E0h]
  int v804; // [rsp+1E4h] [rbp+E4h]
  int v805; // [rsp+1E8h] [rbp+E8h]
  int v806; // [rsp+1ECh] [rbp+ECh]
  unsigned int v807; // [rsp+1F0h] [rbp+F0h]
  int v808; // [rsp+1F4h] [rbp+F4h]
  int v809; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v811; // [rsp+208h] [rbp+108h]
  int v812; // [rsp+20Ch] [rbp+10Ch]
  LPVOID v813; // [rsp+210h] [rbp+110h]
  unsigned int v814; // [rsp+218h] [rbp+118h]
  int *v815; // [rsp+220h] [rbp+120h] BYREF
  int v816; // [rsp+228h] [rbp+128h]
  int v817; // [rsp+22Ch] [rbp+12Ch]
  int v818; // [rsp+230h] [rbp+130h]
  int v819; // [rsp+234h] [rbp+134h]
  int v820; // [rsp+238h] [rbp+138h]
  int v821; // [rsp+23Ch] [rbp+13Ch]
  int v822; // [rsp+240h] [rbp+140h]
  unsigned __int64 v823; // [rsp+248h] [rbp+148h]
  unsigned __int64 v824; // [rsp+250h] [rbp+150h]
  size_t v825; // [rsp+258h] [rbp+158h]
  size_t v826; // [rsp+260h] [rbp+160h]
  unsigned __int64 v827; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v828; // [rsp+270h] [rbp+170h]
  SIZE_T v829; // [rsp+278h] [rbp+178h]
  void *v830; // [rsp+280h] [rbp+180h]
  size_t Size; // [rsp+288h] [rbp+188h]
  size_t v832; // [rsp+290h] [rbp+190h]
  unsigned __int64 v833; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v834; // [rsp+2A0h] [rbp+1A0h]
  SIZE_T v835; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v836; // [rsp+2B0h] [rbp+1B0h]
  __int64 v837; // [rsp+2B8h] [rbp+1B8h]
  _OWORD *v838; // [rsp+2C0h] [rbp+1C0h]
  __int64 v839; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v840; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v841; // [rsp+2D8h] [rbp+1D8h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1E0h] BYREF
  int v843; // [rsp+2E8h] [rbp+1E8h]
  int *v844; // [rsp+2F0h] [rbp+1F0h]
  _QWORD *v845; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v846; // [rsp+300h] [rbp+200h]
  SIZE_T v847; // [rsp+308h] [rbp+208h]
  unsigned int *v848; // [rsp+310h] [rbp+210h]
  _DWORD *v849; // [rsp+318h] [rbp+218h]
  __int64 v850; // [rsp+320h] [rbp+220h]
  void *v851; // [rsp+328h] [rbp+228h]
  void *v852; // [rsp+330h] [rbp+230h]
  unsigned __int64 v853; // [rsp+338h] [rbp+238h]
  SIZE_T v854; // [rsp+340h] [rbp+240h]
  __int64 *v855; // [rsp+348h] [rbp+248h]
  __int64 v856; // [rsp+350h] [rbp+250h]
  _OWORD *v857; // [rsp+358h] [rbp+258h]
  __int64 v858; // [rsp+360h] [rbp+260h]
  SIZE_T v859; // [rsp+368h] [rbp+268h]
  SIZE_T v860; // [rsp+370h] [rbp+270h]
  HMODULE hModule; // [rsp+378h] [rbp+278h] BYREF
  void *Src; // [rsp+380h] [rbp+280h]
  void *v863; // [rsp+388h] [rbp+288h]
  int v864; // [rsp+390h] [rbp+290h]
  unsigned int v865; // [rsp+394h] [rbp+294h]
  _QWORD v866[2]; // [rsp+398h] [rbp+298h] BYREF
  int v867; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v868; // [rsp+3ACh] [rbp+2ACh]
  int v869; // [rsp+3B0h] [rbp+2B0h]
  _QWORD v870[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v871; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v872; // [rsp+3CCh] [rbp+2CCh]
  int v873; // [rsp+3D0h] [rbp+2D0h]
  _QWORD *v874; // [rsp+3D8h] [rbp+2D8h]
  int *v875; // [rsp+3E0h] [rbp+2E0h]
  __int64 v876; // [rsp+3E8h] [rbp+2E8h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v878; // [rsp+448h] [rbp+348h]
  int v879; // [rsp+450h] [rbp+350h]
  int v880; // [rsp+458h] [rbp+358h]

  v795 = 1;
  v815 = 0LL;
  v794 = 0;
  v767 = 0LL;
  v776 = 0;
  v793 = 0;
  v0 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v767, v0);
  v830 = v767;
  if ( !v767 )
  {
    v5 = -2147024882;
LABEL_448:
    v354 = dwBytes;
    goto LABEL_444;
  }
  memset(v739, 0, sizeof(v739));
  v1 = 0LL;
  v766 = 0uLL;
  v2 = 0LL;
  Src = &unk_18077FC90;
  v786 = 0;
  v764 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v761 = -1;
  v5 = -1073741801;
  v6 = v4;
  if ( v4 )
  {
    memcpy_0(v4, Src, Size);
    v7 = (unsigned int)Size;
    v1 = v6;
    v736 = v6;
    v832 = 8LL;
    v863 = &unk_18077FC80;
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 8u, 8uLL);
    v10 = v9;
    if ( !v9 )
    {
      v2 = 0LL;
      goto LABEL_433;
    }
    memcpy_0(v9, v863, v832);
    v11 = v832;
    v734 = v10;
    v824 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v12 = RtlUIntAdd(4u, 4, &v740);
    v13 = v755;
    v5 = v12;
    if ( v12 >= 0 )
      v13 = (int)v740;
    v755 = v13;
    if ( v12 < 0 )
      goto LABEL_453;
    v14 = RtlUIntAdd(0, v13, &dwBytes);
    v5 = v14 | 0x10000000;
    if ( v14 < 0 )
      goto LABEL_453;
    v15 = RtlUIntAdd(4u, v7, &v740);
    v5 = v15;
    if ( v15 >= 0 )
      v16 = (int)v740;
    v755 = v16;
    if ( v15 < 0 )
      goto LABEL_453;
    v17 = RtlUIntAdd(dwBytes, v16, &dwBytes);
    v5 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_453;
    v18 = RtlUIntAdd(4u, v11, &v740);
    v5 = v18;
    if ( v18 >= 0 )
      v19 = (int)v740;
    v755 = v19;
    if ( v18 < 0 )
      goto LABEL_453;
    v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
    v5 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_453;
    v21 = RtlUIntAdd(4u, 8, &v740);
    v5 = v21;
    if ( v21 >= 0 )
      v22 = (int)v740;
    v755 = v22;
    if ( v21 < 0 )
      goto LABEL_453;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v5 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_453;
    if ( StringCchLengthW(L"Cortana-AllowCortana-Enabled", v24, &pcchLength) < 0 )
    {
      v5 = -1073741762;
      goto LABEL_453;
    }
    v25 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v740);
    v5 = v25;
    if ( v25 >= 0 )
      v26 = (int)v740;
    v755 = v26;
    if ( v25 < 0 )
      goto LABEL_453;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v5 = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_453;
    v28 = RtlUIntAdd(4u, 4, &v740);
    v5 = v28;
    if ( v28 >= 0 )
      v29 = (int)v740;
    v755 = v29;
    if ( v28 < 0 )
      goto LABEL_453;
    v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
    v5 = v30 | 0x10000000;
    if ( v30 < 0 )
      goto LABEL_453;
    v31 = RtlUIntAdd(4u, 4, &v740);
    v5 = v31;
    if ( v31 >= 0 )
      v32 = (int)v740;
    v755 = v32;
    if ( v31 < 0 )
      goto LABEL_453;
    v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
    v5 = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_453;
    v739[0] = dwBytes;
    v34 = dwBytes;
    v35 = GetProcessHeap();
    v36 = HeapAlloc(v35, 8u, v34);
    if ( !v36 )
    {
      v5 = -1073741801;
      goto LABEL_453;
    }
    *(_QWORD *)&v739[1] = v36;
    v738 = 0;
    v796 = 0;
    if ( &v796 )
    {
      v5 = RtlULongLongAdd((unsigned __int64)v36, 4LL, &v754);
      if ( v5 >= 0 )
      {
        if ( v38 + 2 > (_DWORD *)((char *)v38 + v739[0]) )
          goto LABEL_452;
        v39 = v754;
        *v38 = v37;
        *v39 = v796;
        v738 = 1;
      }
    }
    else
    {
      v5 = -1073741811;
    }
    if ( v5 < 0 )
      goto LABEL_453;
    if ( !(_DWORD)v7 )
    {
      v5 = -1073741811;
      goto LABEL_50;
    }
    if ( !*(_QWORD *)&v739[1] )
    {
      v356 = RtlUIntAdd(4u, v7, &dwBytes);
      v37 = v777;
      v5 = v356;
      if ( v356 >= 0 )
        v37 = (unsigned int)dwBytes;
      v777 = v37;
      if ( v356 >= 0 )
      {
        v5 = RtlUIntAdd(v739[0], v37, v739);
        if ( v5 >= 0 )
        {
          ++v738;
          goto LABEL_51;
        }
      }
      goto LABEL_50;
    }
    v40 = *(int **)&v739[1];
    v744 = *(LPVOID *)&v739[1];
    if ( v738 )
    {
      while ( 1 )
      {
        v41 = RtlUIntAdd(4u, *v40, &dwBytes);
        v5 = v41;
        if ( v41 >= 0 )
          v43 = dwBytes;
        v777 = v43;
        if ( v41 < 0 )
          break;
        v5 = RtlULongLongAdd(v42, v43, &v744);
        if ( v5 < 0 )
          break;
        v40 = (int *)v744;
        if ( v44 + 1 >= v738 )
          goto LABEL_47;
      }
LABEL_50:
      if ( v5 >= 0 )
      {
LABEL_51:
        if ( !v11 )
        {
          v5 = -1073741811;
          goto LABEL_62;
        }
        if ( !*(_QWORD *)&v739[1] )
        {
          v55 = 4LL;
          v357 = RtlUIntAdd(4u, v11, &dwBytes);
          v37 = v775;
          v5 = v357;
          if ( v357 >= 0 )
            v37 = (unsigned int)dwBytes;
          v775 = v37;
          if ( v357 >= 0 )
          {
            v5 = RtlUIntAdd(v739[0], v37, v739);
            if ( v5 >= 0 )
            {
              ++v738;
              goto LABEL_64;
            }
          }
LABEL_63:
          if ( v5 < 0 )
            goto LABEL_476;
LABEL_64:
          v833 = v824;
          if ( &v833 )
          {
            if ( *(_QWORD *)&v739[1] )
            {
              v56 = *(int **)&v739[1];
              v744 = *(LPVOID *)&v739[1];
              if ( v738 )
              {
                while ( 1 )
                {
                  v57 = RtlUIntAdd(v55, *v56, &dwBytes);
                  v5 = v57;
                  if ( v57 >= 0 )
                    v59 = dwBytes;
                  v773 = v59;
                  if ( v57 < 0 )
                    break;
                  v5 = RtlULongLongAdd(v58, v59, &v744);
                  if ( v5 < 0 )
                    break;
                  v56 = (int *)v744;
                  if ( v60 + 1 >= v738 )
                    goto LABEL_72;
                }
              }
              else
              {
LABEL_72:
                v5 = RtlULongLongAdd((unsigned __int64)v56, v55, &v754);
                if ( v5 >= 0 )
                {
                  if ( (unsigned __int64)(v61 + 3) > *(_QWORD *)&v739[1] + (unsigned __int64)v739[0] )
                  {
                    v5 = -1073741789;
                    goto LABEL_476;
                  }
                  v62 = v754;
                  *v61 = 8;
                  *v62 = v833;
                  ++v738;
                }
              }
            }
            else
            {
              v358 = RtlUIntAdd(v55, 8, &dwBytes);
              v37 = v773;
              v5 = v358;
              if ( v358 >= 0 )
                v37 = (unsigned int)dwBytes;
              v773 = v37;
              if ( v358 >= 0 )
              {
                v5 = RtlUIntAdd(v739[0], v37, v739);
                if ( v5 >= 0 )
                {
                  ++v738;
                  goto LABEL_76;
                }
              }
            }
          }
          else
          {
            v5 = -1073741811;
          }
          if ( v5 < 0 )
            goto LABEL_476;
LABEL_76:
          if ( StringCchLengthW(L"Cortana-AllowCortana-Enabled", v37, &dwBytes) < 0 )
          {
            v5 = -1073741762;
            goto LABEL_476;
          }
          v5 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
          if ( v5 >= 0 )
          {
            if ( 2 * (_DWORD)dwBytes )
            {
              if ( *(_QWORD *)&v739[1] )
              {
                v63 = 0;
                v64 = *(int **)&v739[1];
                v744 = *(LPVOID *)&v739[1];
                if ( v738 )
                {
                  while ( 1 )
                  {
                    v65 = RtlUIntAdd(v55, *v64, &dwBytes);
                    v5 = v65;
                    if ( v65 >= 0 )
                      v67 = dwBytes;
                    v772 = v67;
                    if ( v65 < 0 )
                      break;
                    v5 = RtlULongLongAdd(v66, v67, &v744);
                    if ( v5 < 0 )
                      break;
                    v64 = (int *)v744;
                    if ( ++v63 >= v738 )
                      goto LABEL_86;
                  }
                }
                else
                {
LABEL_86:
                  v5 = RtlULongLongAdd((unsigned __int64)v64, v55, &v754);
                  if ( v5 >= 0 )
                  {
                    if ( (unsigned __int64)v68 + v69 + 4 > *(_QWORD *)&v739[1] + (unsigned __int64)v739[0] )
                    {
                      v5 = -1073741789;
                    }
                    else
                    {
                      v70 = v754;
                      *v68 = v69;
                      memcpy_0(v70, L"Cortana-AllowCortana-Enabled", (unsigned int)v69);
                      ++v738;
                    }
                  }
                }
              }
              else
              {
                v359 = RtlUIntAdd(v55, 2 * (int)dwBytes, &dwBytes);
                v360 = v772;
                v5 = v359;
                if ( v359 >= 0 )
                  v360 = dwBytes;
                v772 = v360;
                if ( v359 >= 0 )
                {
                  v5 = RtlUIntAdd(v739[0], v360, v739);
                  if ( v5 >= 0 )
                  {
                    ++v738;
                    v5 = 0;
                  }
                }
              }
            }
            else
            {
              v5 = -1073741811;
            }
          }
          if ( v5 < 0 )
            goto LABEL_476;
          v788 = v776;
          if ( &v788 )
          {
            if ( *(_QWORD *)&v739[1] )
            {
              v71 = *(int **)&v739[1];
              v744 = *(LPVOID *)&v739[1];
              if ( v738 )
              {
                while ( 1 )
                {
                  v72 = RtlUIntAdd(v55, *v71, &dwBytes);
                  v5 = v72;
                  if ( v72 >= 0 )
                    v74 = dwBytes;
                  v781 = v74;
                  if ( v72 < 0 )
                    break;
                  v5 = RtlULongLongAdd(v73, v74, &v744);
                  if ( v5 < 0 )
                    break;
                  v71 = (int *)v744;
                  if ( v75 + 1 >= v738 )
                    goto LABEL_98;
                }
              }
              else
              {
LABEL_98:
                v5 = RtlULongLongAdd((unsigned __int64)v71, v55, &v754);
                if ( v5 >= 0 )
                {
                  if ( (unsigned __int64)(v76 + 2) > *(_QWORD *)&v739[1] + (unsigned __int64)v739[0] )
                    goto LABEL_492;
                  v77 = v754;
                  *v76 = v55;
                  *v77 = v788;
                  ++v738;
                }
              }
            }
            else
            {
              v361 = RtlUIntAdd(v55, v55, &dwBytes);
              v362 = v781;
              v5 = v361;
              if ( v361 >= 0 )
                v362 = dwBytes;
              v781 = v362;
              if ( v361 >= 0 )
              {
                v5 = RtlUIntAdd(v739[0], v362, v739);
                if ( v5 >= 0 )
                {
                  ++v738;
LABEL_102:
                  v792 = v55;
                  if ( !&v792 )
                  {
                    v5 = -1073741811;
                    goto LABEL_113;
                  }
                  if ( !*(_QWORD *)&v739[1] )
                  {
                    v363 = RtlUIntAdd(v55, v55, &dwBytes);
                    v364 = v771;
                    v5 = v363;
                    if ( v363 >= 0 )
                      v364 = dwBytes;
                    v771 = v364;
                    if ( v363 >= 0 )
                    {
                      v5 = RtlUIntAdd(v739[0], v364, v739);
                      if ( v5 >= 0 )
                      {
                        ++v738;
LABEL_114:
                        v85 = RtlUIntAdd(v55, v55, &dwBytes);
                        v87 = v758;
                        v5 = v85;
                        if ( v85 >= 0 )
                          v87 = dwBytes;
                        v758 = v87;
                        if ( v85 < 0 )
                          goto LABEL_500;
                        LODWORD(dwBytes) = v87;
                        v88 = RtlUIntAdd(v86, 8, &v740);
                        v90 = v89;
                        v5 = v88;
                        if ( v88 >= 0 )
                          v90 = (int)v740;
                        v758 = v90;
                        if ( v88 < 0 )
                          goto LABEL_500;
                        v5 = RtlUIntAdd(v89, v90, &dwBytes);
                        if ( v5 < 0 )
                          goto LABEL_500;
                        v91 = RtlUIntAdd(v55, v55, &v740);
                        v5 = v91;
                        if ( v91 >= 0 )
                          v92 = (int)v740;
                        v758 = v92;
                        if ( v91 < 0 )
                          goto LABEL_500;
                        v5 = RtlUIntAdd(dwBytes, v92, &dwBytes);
                        if ( v5 < 0 )
                          goto LABEL_500;
                        v93 = RtlUIntAdd(v55, v55, &v740);
                        v5 = v93;
                        if ( v93 >= 0 )
                          v94 = (int)v740;
                        v758 = v94;
                        if ( v93 < 0 )
                          goto LABEL_500;
                        v5 = RtlUIntAdd(dwBytes, v94, &dwBytes);
                        if ( v5 < 0 )
                          goto LABEL_500;
                        v95 = RtlUIntAdd(v55, v55, &v740);
                        v5 = v95;
                        if ( v95 >= 0 )
                          v96 = (int)v740;
                        v758 = v96;
                        if ( v95 < 0 )
                          goto LABEL_500;
                        v5 = RtlUIntAdd(dwBytes, v96, &dwBytes);
                        if ( v5 < 0 )
                          goto LABEL_500;
                        v97 = RtlUIntAdd(v55, v55, &v740);
                        v5 = v97;
                        if ( v97 >= 0 )
                          v98 = (int)v740;
                        v758 = v98;
                        if ( v97 < 0 )
                        {
LABEL_500:
                          v99 = dwBytes;
                        }
                        else
                        {
                          v5 = RtlUIntAdd(dwBytes, v98, &dwBytes);
                          v99 = dwBytes;
                          if ( v5 >= 0 )
                            v99 = dwBytes;
                        }
                        v748 = v99;
                        if ( v5 >= 0 )
                        {
                          v100 = 0LL;
                          pcchLength = 0LL;
                          v101 = 0;
                          v800 = 0LL;
                          v744 = 0LL;
                          v102 = 0;
                          v757 = 0LL;
                          v751 = 0;
                          v774 = 0LL;
                          v749 = 0LL;
                          v763 = 0;
                          v834 = __rdtsc();
                          v759 = 8;
                          v103 = RtlUIntAdd(8u, v739[0], &v759);
                          if ( v103 >= 0 )
                          {
                            v104 = (v759 + 7) & 0xFFFFFFF8;
                            if ( v104 < v759 )
                            {
                              v103 = -1073741675;
                            }
                            else
                            {
                              v759 = (v759 + 7) & 0xFFFFFFF8;
                              v105 = v104;
                              v106 = GetProcessHeap();
                              v107 = (char *)HeapAlloc(v106, 8u, v105);
                              v108 = v107;
                              if ( v107 )
                              {
                                dwBytes = (SIZE_T)v107;
                                *(_DWORD *)v107 = v738;
                                v103 = RtlULongLongAdd((unsigned __int64)v107, 4LL, &dwBytes);
                                if ( v103 >= 0 )
                                {
                                  v110 = dwBytes;
                                  *(_DWORD *)dwBytes = v739[0];
                                  v103 = RtlULongLongAdd(v110, v109, &dwBytes);
                                  if ( v103 >= 0 )
                                  {
                                    *(_QWORD *)&v108[v759 - 8] = v834;
                                    memcpy_0((void *)dwBytes, *(const void **)&v739[1], v739[0]);
                                    v101 = v759;
                                    v100 = (unsigned __int8 *)v108;
                                    pcchLength = (size_t)v108;
                                    v108 = 0LL;
                                  }
                                }
                                if ( v108 )
                                {
                                  v365 = GetProcessHeap();
                                  HeapFree(v365, 0, v108);
                                }
                              }
                              else
                              {
                                v103 = -1073741801;
                              }
                            }
                          }
                          v5 = v103 | 0x10000000;
                          if ( v5 < 0 )
                            goto LABEL_327;
                          v836 = 0LL;
                          v111 = 0LL;
                          v837 = 0LL;
                          v838 = 0LL;
                          v839 = 0LL;
                          lpMem = 0LL;
                          v835 = 0LL;
                          if ( v100 )
                          {
                            v112 = v101;
                            v740 = (void *)v101;
                            if ( v101
                              && (v756 = v101 + 8LL,
                                  v113 = DirectUI::HAlloc((DirectUI *)v756),
                                  v762 = (SIZE_T)v113,
                                  (v114 = v113) != 0LL) )
                            {
                              v115 = 0;
                              for ( i = 0LL; i < v101; ++i )
                                v115 ^= v100[i];
                              v117 = -1;
                              v745 = 0;
                              v880 = -1;
                              LODWORD(dwBytes) = 0;
                              v118 = v100;
                              v119 = v113;
                              v120 = 0;
                              v121 = 0;
                              v122 = v101 & 7;
                              if ( (v101 & 7) != 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v366 = 0;
                                v367 = 0;
                                v368 = 56;
                                do
                                {
                                  v369 = *v118;
                                  if ( v367 >= 4 )
                                    v121 |= v369 << v368;
                                  else
                                    v366 |= v369 << (v368 - 32);
                                  ++v118;
                                  ++v367;
                                  v368 -= 8;
                                }
                                while ( v367 < v122 );
                                LODWORD(dwBytes) = v366;
                                v120 = v366 ^ 0xB17A307A;
                                v370 = v121 ^ 0x42F6B18D;
                                v745 = v366 ^ 0xB17A307A;
                                v371 = 0;
                                v880 = v121 ^ 0x42F6B18D;
                                if ( (v112 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v371 >= 4 )
                                    {
                                      v370 = __ROL4__(v370, 8);
                                      *v119 = v370;
                                    }
                                    else
                                    {
                                      v120 = __ROL4__(v120, 8);
                                      *v119 = v120;
                                    }
                                    ++v119;
                                    ++v371;
                                  }
                                  while ( v371 < v122 );
                                  v120 = v745;
                                  v370 = v880;
                                }
                                v372 = v122 - 4;
                                if ( v122 - 4 <= 0 )
                                {
                                  v117 = 0;
                                  v880 = 0;
                                  if ( v372 < 0 )
                                  {
                                    v120 = v120 >> (-8 * v372) << (-8 * v372);
                                    v745 = v120;
                                  }
                                }
                                else
                                {
                                  v117 = v370 >> (8 * (4 - v372)) << (8 * (4 - v372));
                                  v880 = v117;
                                }
                              }
                              v123 = v112 >> 3;
                              if ( v112 >> 3 )
                              {
                                v124 = dwBytes;
                                v125 = v119 + 7;
                                v126 = v118 + 2;
                                do
                                {
                                  v127 = *(v126 - 1) | (*(v126 - 2) << 8);
                                  v128 = v126[2] << 8;
                                  v129 = *v126;
                                  v126 += 8;
                                  v130 = *(v126 - 7) | ((v129 | (v127 << 8)) << 8);
                                  v131 = *(v126 - 3) | ((*(v126 - 4) | ((*(v126 - 5) | v128) << 8)) << 8);
                                  v132 = v131 ^ v117;
                                  v133 = v120 ^ v130 ^ (v132 - 19032) ^ 0xC81ECB17;
                                  v134 = (__ROR4__(v133, 7) + 45493 * __ROR4__(v120 ^ v130 ^ (v132 - 19032), 15)) ^ v132;
                                  v135 = (51991 * __ROR4__(v134 - 1313519016, 9) - __ROR4__(v134, 10)) ^ v133;
                                  v136 = (__ROL4__(v135, 5) + 51230 * __ROL4__(v135 ^ 0xCB17, 4)) ^ v134;
                                  v137 = (-937506025 - (v136 ^ 0xB1B54A58)) ^ v135;
                                  v138 = (45493 * (v137 - 19032) - (v137 >> 6)) ^ v136;
                                  v139 = (19032 * (__ROR4__(v138, 15) ^ 0xCB17)) ^ v137;
                                  v140 = (51991 * (__ROR4__(~v139, 3) + 51230)) ^ v138;
                                  v141 = (v140 + 937486993) ^ v139;
                                  v142 = (45493 * (v141 ^ 0xC81E)) ^ __ROR4__(v141, 10) ^ v140;
                                  v143 = __ROR4__(v142, 3) ^ (51991 * __ROL4__(v142 ^ 0x4A58, 6)) ^ v141;
                                  v144 = (19032 * (__ROR4__(v143, 15) - 51230)) ^ v142;
                                  v145 = (v144 >> 15) ^ (19032 * __ROL4__(v144 - 51991, 3)) ^ (v144 >> 1) ^ (19032 * (v144 ^ 0xC81E)) ^ v143;
                                  v146 = (45493 * (v145 - 51991) - (v145 >> 13)) ^ v144;
                                  v147 = __ROR4__(v146, 11) ^ (51991 * __ROR4__(-1313519016 - v146, 9)) ^ v145;
                                  v148 = (v147 + 1313467786) ^ v146;
                                  v149 = (19032 * (v148 ^ 0xB1B5) - __ROR4__(v148, 7)) ^ v147;
                                  v150 = (45493 * __ROL4__(v149 ^ 0xC81E, 4) - __ROR4__(v149, 16)) ^ v148;
                                  v151 = (__ROR4__(v150, 4) + 51991 * __ROR4__(-1313519016 - v150, 10)) ^ v149;
                                  v152 = __ROR4__(v151, 9) ^ (51230 * __ROR4__(v151 + 1313519016, 4)) ^ v150;
                                  v153 = (19032 * __ROL4__(v152 ^ 0xC81ECB17, 8) - __ROL4__(v152, 2)) ^ v151;
                                  v154 = (45493 * __ROR4__(-937506025 - v153, 11) - __ROR4__(v153, 12)) ^ v152;
                                  v155 = (v154 >> 8) ^ (51991 * (v154 ^ 0xB1B5)) ^ v153;
                                  v745 = v124 ^ v155;
                                  v124 = v130;
                                  v880 = v121 ^ v155 ^ v154 ^ 0x79AB814F;
                                  v121 = v131;
                                  *(v125 - 4) = v745;
                                  v745 = __ROR4__(v745, 8);
                                  *v125 = v880;
                                  v125 += 8;
                                  v880 = __ROR4__(v880, 8);
                                  *(v125 - 13) = v745;
                                  v745 = __ROR4__(v745, 8);
                                  *(v125 - 9) = v880;
                                  v880 = __ROR4__(v880, 8);
                                  *(v125 - 14) = v745;
                                  v745 = __ROR4__(v745, 8);
                                  *(v125 - 10) = v880;
                                  v880 = __ROR4__(v880, 8);
                                  *(v125 - 15) = v745;
                                  *(v125 - 11) = v880;
                                  v120 = __ROR4__(v745, 8);
                                  v117 = __ROR4__(v880, 8);
                                  v745 = v120;
                                  v880 = v117;
                                  --v123;
                                }
                                while ( v123 );
                                v112 = (unsigned __int64)v740;
                                v111 = 0LL;
                                v114 = (char *)v762;
                              }
                              *(_QWORD *)&v114[v112] = v115;
                              v156 = v756;
                              v835 = v756;
                              lpMem = v114;
                              v836 = &qword_18077FD30;
                              v837 = 8LL;
                              v839 = 160LL;
                              v838 = xmmword_18077FBE0;
                              v157 = GetProcessHeap();
                              v158 = HeapAlloc(v157, 8u, 0x30uLL);
                              v159 = v158;
                              if ( v158 )
                              {
                                *v158 = v156;
                                v160 = GetProcessHeap();
                                v161 = HeapAlloc(v160, 8u, v156);
                                if ( !v161 )
                                  goto LABEL_520;
                                *((_QWORD *)v159 + 1) = v161;
                                memcpy_0(v161, v114, v156);
                                v159[4] = 160;
                                v162 = GetProcessHeap();
                                v163 = HeapAlloc(v162, 8u, 0xA0uLL);
                                if ( !v163 )
                                  goto LABEL_520;
                                *((_QWORD *)v159 + 3) = v163;
                                *v163 = xmmword_18077FBE0[0];
                                v163[1] = xmmword_18077FBE0[1];
                                v163[2] = xmmword_18077FBE0[2];
                                v163[3] = xmmword_18077FBE0[3];
                                v163[4] = xmmword_18077FBE0[4];
                                v163[5] = xmmword_18077FBE0[5];
                                v163[6] = xmmword_18077FBE0[6];
                                v163[7] = xmmword_18077FBE0[7];
                                v163[8] = xmmword_18077FBE0[8];
                                v163[9] = xmmword_18077FBE0[9];
                                v159[8] = 8;
                                v164 = GetProcessHeap();
                                v165 = HeapAlloc(v164, 8u, 8uLL);
                                if ( v165 )
                                {
                                  *((_QWORD *)v159 + 5) = v165;
                                  v111 = v159;
                                  *v165 = qword_18077FD30;
                                  v166 = 0;
                                  v159 = 0LL;
                                }
                                else
                                {
LABEL_520:
                                  v166 = -1073741801;
                                }
                                if ( v159 )
                                {
                                  v373 = (void *)*((_QWORD *)v159 + 1);
                                  if ( v373 )
                                  {
                                    v374 = GetProcessHeap();
                                    HeapFree(v374, 0, v373);
                                    *((_QWORD *)v159 + 1) = 0LL;
                                  }
                                  v375 = (void *)*((_QWORD *)v159 + 3);
                                  if ( v375 )
                                  {
                                    v376 = GetProcessHeap();
                                    HeapFree(v376, 0, v375);
                                    *((_QWORD *)v159 + 3) = 0LL;
                                  }
                                  v377 = (void *)*((_QWORD *)v159 + 5);
                                  if ( v377 )
                                  {
                                    v378 = GetProcessHeap();
                                    HeapFree(v378, 0, v377);
                                    *((_QWORD *)v159 + 5) = 0LL;
                                  }
                                  v379 = GetProcessHeap();
                                  HeapFree(v379, 0, v159);
                                }
                              }
                              else
                              {
                                v166 = -1073741801;
                              }
                              if ( v166 >= 0 )
                              {
                                v800 = v111;
                                v111 = 0LL;
                              }
                            }
                            else
                            {
                              v166 = -1073741823;
                            }
                            v167 = lpMem;
                            if ( lpMem )
                            {
                              v168 = GetProcessHeap();
                              HeapFree(v168, 0, v167);
                              lpMem = 0LL;
                            }
                            if ( v111 )
                            {
                              v380 = (void *)v111[1];
                              if ( v380 )
                              {
                                v381 = GetProcessHeap();
                                HeapFree(v381, 0, v380);
                                v111[1] = 0LL;
                              }
                              v382 = (void *)v111[3];
                              if ( v382 )
                              {
                                v383 = GetProcessHeap();
                                HeapFree(v383, 0, v382);
                                v111[3] = 0LL;
                              }
                              v384 = (void *)v111[5];
                              if ( v384 )
                              {
                                v385 = GetProcessHeap();
                                HeapFree(v385, 0, v384);
                                v111[5] = 0LL;
                              }
                              v386 = GetProcessHeap();
                              HeapFree(v386, 0, v111);
                            }
                            v102 = 0;
                          }
                          else
                          {
                            v166 = -1073741811;
                          }
                          v5 = v166 | 0x10000000;
                          if ( v5 < 0 )
                            goto LABEL_327;
                          v169 = (const void **)v800;
                          LODWORD(dwBytes) = 4;
                          v170 = RtlUIntAdd(4u, *(_DWORD *)v800, &dwBytes);
                          if ( v170 < 0
                            || (v170 = RtlUIntAdd(dwBytes, 4, &dwBytes), v170 < 0)
                            || (v170 = RtlUIntAdd(dwBytes, *((_DWORD *)v169 + 4), &dwBytes), v170 < 0)
                            || (v170 = RtlUIntAdd(dwBytes, 4, &dwBytes), v170 < 0) )
                          {
                            v171 = v770;
                          }
                          else
                          {
                            v170 = RtlUIntAdd(dwBytes, *((_DWORD *)v169 + 8), &dwBytes);
                            v171 = v770;
                            if ( v170 >= 0 )
                              v171 = dwBytes;
                            v770 = v171;
                          }
                          if ( v170 >= 0 )
                          {
                            v172 = v171;
                            v173 = GetProcessHeap();
                            v174 = HeapAlloc(v173, 8u, v172);
                            v175 = v174;
                            if ( v174 )
                            {
                              dwBytes = (SIZE_T)v174;
                              *v174 = *(_DWORD *)v169;
                              v170 = RtlULongLongAdd((unsigned __int64)v174, 4LL, &dwBytes);
                              if ( v170 >= 0 )
                              {
                                memcpy_0((void *)dwBytes, v169[1], *(unsigned int *)v169);
                                v170 = RtlULongLongAdd(dwBytes, *(unsigned int *)v169, &dwBytes);
                                if ( v170 >= 0 )
                                {
                                  v176 = dwBytes;
                                  *(_DWORD *)dwBytes = *((_DWORD *)v169 + 4);
                                  v170 = RtlULongLongAdd(v176, 4LL, &dwBytes);
                                  if ( v170 >= 0 )
                                  {
                                    memcpy_0((void *)dwBytes, v169[3], *((unsigned int *)v169 + 4));
                                    v170 = RtlULongLongAdd(dwBytes, *((unsigned int *)v169 + 4), &dwBytes);
                                    if ( v170 >= 0 )
                                    {
                                      v177 = dwBytes;
                                      *(_DWORD *)dwBytes = *((_DWORD *)v169 + 8);
                                      v170 = RtlULongLongAdd(v177, 4LL, &dwBytes);
                                      if ( v170 >= 0 )
                                      {
                                        memcpy_0((void *)dwBytes, v169[5], *((unsigned int *)v169 + 8));
                                        v170 = RtlULongLongAdd(dwBytes, *((unsigned int *)v169 + 8), &dwBytes);
                                        if ( v170 >= 0 )
                                        {
                                          v102 = v770;
                                          v744 = v175;
                                          v175 = 0LL;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v175 )
                              {
                                v387 = GetProcessHeap();
                                HeapFree(v387, 0, v175);
                              }
                            }
                            else
                            {
                              v170 = -1073741801;
                            }
                          }
                          v5 = v170 | 0x10000000;
                          if ( v5 < 0 )
                            goto LABEL_327;
                          v178 = 0;
                          v840 = 0LL;
                          v806 = 0;
                          v805 = 0;
                          v841 = 0LL;
                          v769 = 8;
                          v179 = RtlUIntAdd(8u, v748, &v769);
                          v5 = v179 | 0x10000000;
                          if ( v179 >= 0 )
                          {
                            v181 = (v769 + 7) & 0xFFFFFFF8;
                            if ( v181 < v769 )
                            {
                              v5 = -1073741675;
                            }
                            else
                            {
                              v797 = (v769 + 7) & 0xFFFFFFF8;
                              v182 = RtlUIntAdd(v181, v180, &v797);
                              v183 = v798;
                              v5 = v182;
                              if ( v182 >= 0 )
                                v183 = v797;
                              v798 = v183;
                            }
                            if ( v5 < 0 )
                              goto LABEL_327;
                            if ( !*(_QWORD *)&v739[1] || v738 <= 1 )
                              goto LABEL_539;
                            v184 = *(unsigned int **)&v739[1];
                            dwBytes = *(_QWORD *)&v739[1];
                            while ( 1 )
                            {
                              v185 = *v184;
                              v5 = RtlULongLongAdd((unsigned __int64)v184, 4LL, &dwBytes);
                              if ( v5 < 0 )
                                break;
                              v5 = RtlULongLongAdd(dwBytes, v185, &dwBytes);
                              if ( v5 < 0 )
                                break;
                              v184 = (unsigned int *)dwBytes;
                              if ( v186 != -1 )
                              {
                                v5 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                if ( v5 >= 0 )
                                {
                                  v188 = dwBytes;
                                  v805 = v187;
                                  if ( !v187 )
                                    v188 = 0LL;
                                  v840 = v188;
                                }
                                break;
                              }
                            }
                            if ( v5 < 0 )
                              goto LABEL_327;
                            if ( v738 > 2 )
                            {
                              v189 = *(unsigned int **)&v739[1];
                              dwBytes = *(_QWORD *)&v739[1];
                              while ( 1 )
                              {
                                v190 = *v189;
                                v5 = RtlULongLongAdd((unsigned __int64)v189, 4LL, &dwBytes);
                                if ( v5 < 0 )
                                  break;
                                v5 = RtlULongLongAdd(dwBytes, v190, &dwBytes);
                                if ( v5 < 0 )
                                  break;
                                v189 = (unsigned int *)dwBytes;
                                if ( (unsigned int)(v192 + 1) >= 2 )
                                {
                                  v5 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                  if ( v5 >= 0 )
                                  {
                                    v194 = dwBytes;
                                    v178 = v193;
                                    if ( !v193 )
                                      v194 = 0LL;
                                    v806 = v193;
                                    v841 = v194;
                                  }
                                  break;
                                }
                              }
                              if ( v5 < 0 )
                                goto LABEL_327;
                              LODWORD(dwBytes) = 4;
                              v5 = RtlUIntAdd(4u, v191, &dwBytes);
                              if ( v5 < 0
                                || (v5 = RtlUIntAdd(dwBytes, 4, &dwBytes), v5 < 0)
                                || (v5 = RtlUIntAdd(dwBytes, v195, &dwBytes), v5 < 0)
                                || (v5 = RtlUIntAdd(dwBytes, 4, &dwBytes), v5 < 0) )
                              {
                                v196 = v785;
                              }
                              else
                              {
                                v5 = RtlUIntAdd(dwBytes, v178, &dwBytes);
                                v196 = v785;
                                if ( v5 >= 0 )
                                  v196 = dwBytes;
                                v785 = v196;
                              }
                              if ( v5 < 0 )
                                goto LABEL_327;
                              if ( v196 > 0x400000 )
                              {
                                v5 = -2147418113;
                                goto LABEL_327;
                              }
                              v751 = v196;
                            }
                            else
                            {
LABEL_539:
                              v5 = -1073741811;
                            }
                          }
                          if ( v5 < 0 )
                            goto LABEL_327;
                          v197 = v751;
                          v198 = 0;
                          v199 = GetProcessHeap();
                          v200 = (unsigned int *)HeapAlloc(v199, 8u, v197);
                          if ( v200 )
                          {
                            v201 = v200;
                            v757 = (SIZE_T)v200;
                          }
                          else
                          {
                            v198 = -1073741801;
                            v201 = 0LL;
                          }
                          v5 = v198 | 0x10000000;
                          if ( v5 < 0 )
                            goto LABEL_327;
                          if ( !v744 || !v201 )
                          {
                            v5 = -2147024809;
                            goto LABEL_327;
                          }
                          v870[0] = v744;
                          v872 = v751;
                          v871 = v102;
                          v870[1] = v201;
                          v873 = 0;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v203 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v870);
                            v204 = v751;
                            v5 = v203 | 0x10000000;
                            if ( v203 >= 0 )
                              v204 = v872;
                            v751 = v204;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v5 = LastError;
                            if ( LastError > 0 )
                              v5 = (unsigned __int16)LastError | 0x80070000;
                            if ( v5 >= 0 )
                              v5 = -2147467259;
                            v204 = v751;
                          }
                          if ( v5 == -805306333 )
                          {
                            v5 = -2147024774;
                            goto LABEL_327;
                          }
                          if ( v5 < 0 )
                            goto LABEL_327;
                          v205 = 0LL;
                          if ( v204 < 4 )
                            goto LABEL_550;
                          v206 = *v201;
                          v207 = v201 + 1;
                          if ( v201 + 1 >= v201 )
                          {
                            if ( v204 - 4 < (unsigned int)v206 )
                              goto LABEL_550;
                            v208 = (unsigned int *)((char *)v207 + v206);
                            if ( (unsigned int *)((char *)v207 + v206) >= v207 && (unsigned int)(v206 + 4) >= 4 )
                            {
                              if ( v204 - ((_DWORD)v206 + 4) < 4 )
                                goto LABEL_550;
                              v209 = *v208;
                              v210 = v208 + 1;
                              v756 = (SIZE_T)(v208 + 1);
                              if ( v208 + 1 >= v208 )
                              {
                                v211 = v206 + 8;
                                if ( (int)v206 + 8 >= (unsigned int)(v206 + 4) )
                                {
                                  if ( v204 - v211 < (unsigned int)v209 )
                                    goto LABEL_550;
                                  v212 = (unsigned int *)((char *)v210 + v209);
                                  if ( (unsigned int *)((char *)v210 + v209) >= v210 )
                                  {
                                    v213 = v209 + v211;
                                    if ( (unsigned int)v209 + v211 >= v211 )
                                    {
                                      if ( v204 - v213 < 4 )
                                        goto LABEL_550;
                                      v214 = *v212;
                                      v740 = v212 + 1;
                                      if ( v212 + 1 >= v212 )
                                      {
                                        v215 = v213 + 4;
                                        if ( v213 + 4 >= v213 )
                                        {
                                          if ( v204 - v215 < (unsigned int)v214 )
                                            goto LABEL_550;
                                          if ( (unsigned int)v214 + v215 >= v215 )
                                          {
                                            if ( v204 == (_DWORD)v214 + v215
                                              && (unsigned int)(v206 + v214 + v209) + 12LL == v204 )
                                            {
                                              v216 = GetProcessHeap();
                                              v217 = HeapAlloc(v216, 8u, 0x30uLL);
                                              if ( !v217 )
                                              {
                                                v218 = -1073741801;
LABEL_270:
                                                if ( v218 >= 0 )
                                                {
                                                  v774 = v205;
                                                  v205 = 0LL;
                                                }
                                                if ( v205 )
                                                {
                                                  v396 = (void *)v205[1];
                                                  if ( v396 )
                                                  {
                                                    v397 = GetProcessHeap();
                                                    HeapFree(v397, 0, v396);
                                                    v205[1] = 0LL;
                                                  }
                                                  v398 = (void *)v205[3];
                                                  if ( v398 )
                                                  {
                                                    v399 = GetProcessHeap();
                                                    HeapFree(v399, 0, v398);
                                                    v205[3] = 0LL;
                                                  }
                                                  v400 = (void *)v205[5];
                                                  if ( v400 )
                                                  {
                                                    v401 = GetProcessHeap();
                                                    HeapFree(v401, 0, v400);
                                                    v205[5] = 0LL;
                                                  }
                                                  v402 = GetProcessHeap();
                                                  HeapFree(v402, 0, v205);
                                                }
LABEL_273:
                                                v5 = v218 | 0x10000000;
                                                if ( v5 < 0 )
                                                  goto LABEL_327;
                                                v227 = 0;
                                                v782 = 0LL;
                                                v228 = 0;
                                                v823 = 0LL;
                                                if ( !v774
                                                  || (v229 = (unsigned __int8 *)*((_QWORD *)v774 + 1),
                                                      (v753 = (SIZE_T)v229) == 0)
                                                  || !*(_DWORD *)v774 )
                                                {
                                                  v228 = -1073741811;
                                                  goto LABEL_295;
                                                }
                                                v230 = *(unsigned int *)v774 - 8LL;
                                                v756 = v230;
                                                v231 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v230);
                                                v762 = (SIZE_T)v231;
                                                v233 = v231;
                                                if ( !v231 )
                                                {
                                                  v273 = v782;
                                                  goto LABEL_589;
                                                }
                                                LODWORD(v750) = 0;
                                                v234 = v229;
                                                LOBYTE(v232) = 0;
                                                v235 = v231;
                                                v236 = 0;
                                                v237 = v230 & 7;
                                                if ( (v230 & 7) == 0 )
                                                {
                                                  v748 = -1;
                                                  v878 = 0;
LABEL_280:
                                                  v742 = v227;
                                                  goto LABEL_281;
                                                }
                                                v878 = -1;
                                                v403 = 0;
                                                v742 = 0;
                                                v748 = 0;
                                                v404 = 56;
                                                do
                                                {
                                                  v405 = *v234;
                                                  if ( v227 >= 4 )
                                                    v236 |= v405 << v404;
                                                  else
                                                    v403 |= v405 << (v404 - 32);
                                                  ++v234;
                                                  ++v227;
                                                  v404 -= 8;
                                                }
                                                while ( v227 < v237 );
                                                LODWORD(v750) = v403;
                                                v748 = v236;
                                                v406 = v236 ^ 0x699A899C;
                                                v227 = v403 ^ 0x92F65A5;
                                                v878 = v406;
                                                v742 = v403 ^ 0x92F65A5;
                                                v407 = 0;
                                                if ( (v230 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v407 >= 4 )
                                                    {
                                                      v406 = __ROL4__(v406, 8);
                                                      *(_BYTE *)v235 = v406;
                                                    }
                                                    else
                                                    {
                                                      v227 = __ROL4__(v227, 8);
                                                      *(_BYTE *)v235 = v227;
                                                    }
                                                    v235 = (DirectUI *)((char *)v235 + 1);
                                                    ++v407;
                                                  }
                                                  while ( v407 < v237 );
                                                  v227 = v742;
                                                  v406 = v878;
                                                }
                                                v408 = v237 - 4;
                                                if ( v237 - 4 <= 0 )
                                                {
                                                  v878 = 0;
                                                  v236 = 0;
                                                  if ( v408 < 0 )
                                                  {
                                                    v227 = (unsigned int)v227 >> (-8 * v408) << (-8 * v408);
                                                    goto LABEL_280;
                                                  }
                                                }
                                                else
                                                {
                                                  v236 = v406 >> (8 * (4 - v408)) << (8 * (4 - v408));
                                                  v878 = v236;
                                                }
LABEL_281:
                                                v238 = v230 >> 3;
                                                if ( v230 >> 3 )
                                                {
                                                  LODWORD(v232) = v748;
                                                  v239 = (char *)v235 + 7;
                                                  v240 = (int)v750;
                                                  v241 = v234 + 2;
                                                  do
                                                  {
                                                    v242 = *(v241 - 1) | (*(v241 - 2) << 8);
                                                    v243 = v241[2] << 8;
                                                    v244 = *v241;
                                                    v241 += 8;
                                                    v245 = *(v241 - 7) | ((v244 | (v242 << 8)) << 8);
                                                    v246 = v245 ^ v227;
                                                    v247 = *(v241 - 3) | ((*(v241 - 4) | ((*(v241 - 5) | v243) << 8)) << 8);
                                                    v248 = v246 ^ v247 ^ v236 ^ 0xAC987321;
                                                    v249 = (__ROL4__(v248, 10) + 4991 * __ROL4__(v248 + 1419157410, 5)) ^ v246;
                                                    v250 = (43881 * __ROR4__(v249 + 133239679, 9) - __ROL4__(v249, 2)) ^ v248;
                                                    v251 = (24670 * (v250 - 4991) - (v250 >> 13)) ^ v249;
                                                    v252 = (2033 * __ROL4__(v251 ^ 0xAB69, 6) - __ROL4__(v251, 2)) ^ v250;
                                                    v253 = (133239679 - (v252 ^ 0xAB69605E)) ^ v251;
                                                    v254 = (43881 * (v253 ^ 0x137F)) ^ __ROR4__(v253, 6) ^ v252;
                                                    v255 = (__ROL4__(v254, 2) + 24670 * __ROR4__(v254 + 133239679, 15)) ^ v253;
                                                    v256 = (2033 * __ROR4__(v255 + 1419157410, 14) - __ROL4__(v255, 8)) ^ v254;
                                                    v257 = __ROR4__(v256, 10) ^ (4991 * __ROR4__(v256 ^ 0xAB69605E, 12)) ^ v255;
                                                    v258 = (v257 >> 10) ^ (43881 * (v257 ^ 0x7F1)) ^ v256;
                                                    v259 = (2033 * (__ROR4__(~v258, 5) + 24670)) ^ v257;
                                                    v260 = v258 ^ (v259 - 2033) ^ 0xAB69605E;
                                                    v261 = ((v260 >> 2)
                                                          + 4991 * __ROL4__(v258 ^ (v259 - 2033) ^ 0xAB6967AF, 2)) ^ v259;
                                                    v262 = (__ROL4__(v261, 7) + 43881 * __ROR4__(v261 - 133239679, 6)) ^ v260;
                                                    v263 = (24670 * (v262 ^ 0x137F) + __ROR4__(v262, 9)) ^ v261;
                                                    v264 = (__ROL4__(v263, 7) + 2033 * __ROL4__(v263 ^ 0xAB69, 5)) ^ v262;
                                                    v265 = v263 ^ v264 ^ 0xAC987321;
                                                    v266 = (4991 * (__ROR4__(v265, 3) - 43881)) ^ v264;
                                                    v267 = (24670 * __ROR4__(v266 - 133239679, 1) - __ROR4__(v266, 6)) ^ v265;
                                                    v268 = (__ROL4__(v267, 14) + 2033 * __ROL4__(v267 - 1419157410, 3)) ^ v266;
                                                    v269 = (4991 * __ROL4__(v268 - 1419157410, 15) - __ROR4__(v268, 14)) ^ v267;
                                                    v270 = (v269 >> 3) ^ (43881 * (v269 ^ 0x605E)) ^ v268;
                                                    v878 = (unsigned int)v232 ^ v270;
                                                    v232 = (void *)v247;
                                                    v271 = v240 ^ __ROL4__(v270, 2) ^ (24670
                                                                                     * __ROL4__(v270 ^ 0x7F1137F, 4));
                                                    v240 = v245;
                                                    v742 = v271 ^ v269;
                                                    *(v239 - 4) = v271 ^ v269;
                                                    v742 = __ROR4__(v742, 8);
                                                    *v239 = v878;
                                                    v239 += 8;
                                                    v878 = __ROR4__(v878, 8);
                                                    *(v239 - 13) = v742;
                                                    v742 = __ROR4__(v742, 8);
                                                    *(v239 - 9) = v878;
                                                    v878 = __ROR4__(v878, 8);
                                                    *(v239 - 14) = v742;
                                                    v742 = __ROR4__(v742, 8);
                                                    *(v239 - 10) = v878;
                                                    v878 = __ROR4__(v878, 8);
                                                    *(v239 - 15) = v742;
                                                    *(v239 - 11) = v878;
                                                    v227 = __ROR4__(v742, 8);
                                                    v236 = __ROR4__(v878, 8);
                                                    v742 = v227;
                                                    v878 = v236;
                                                    --v238;
                                                  }
                                                  while ( v238 );
                                                  v230 = v756;
                                                  LOBYTE(v232) = 0;
                                                  v233 = (DirectUI *)v762;
                                                }
                                                for ( j = 0LL; j < v230; ++j )
                                                  LOBYTE(v232) = *((_BYTE *)v233 + j) ^ (unsigned __int8)v232;
                                                if ( (unsigned __int8)v232 == *(_QWORD *)(v230 + v753) )
                                                {
                                                  v273 = v233;
                                                  v823 = v230;
                                                  v782 = v233;
                                                  v233 = 0LL;
                                                  v274 = 0;
                                                }
                                                else
                                                {
                                                  v273 = v782;
                                                  v274 = -1073425151;
                                                }
                                                if ( v233 )
                                                {
                                                  DirectUI::HFree(v233, v232);
                                                  v273 = v782;
                                                }
                                                if ( v274 >= 0 )
                                                {
                                                  v749 = v273;
                                                  v273 = 0LL;
                                                  v782 = 0LL;
                                                  v763 = v823;
                                                  goto LABEL_293;
                                                }
LABEL_589:
                                                v228 = -1073741823;
LABEL_293:
                                                if ( v273 )
                                                {
                                                  v409 = GetProcessHeap();
                                                  HeapFree(v409, 0, v273);
                                                  v782 = 0LL;
                                                }
LABEL_295:
                                                v5 = v228 | 0x10000000;
                                                if ( v5 >= 0 )
                                                {
                                                  LODWORD(dwBytes) = 0;
                                                  v750 = v749;
                                                  if ( v763 >= 4 )
                                                  {
                                                    LODWORD(v740) = *(_DWORD *)v749;
                                                    v276 = RtlULongLongAdd((unsigned __int64)v749, 4LL, &v750);
                                                    if ( v276 < 0 )
                                                      goto LABEL_326;
                                                    v276 = RtlUIntAdd(0, v275, &dwBytes);
                                                    if ( v276 < 0 )
                                                      goto LABEL_326;
                                                    if ( v763 - (unsigned int)dwBytes >= v278 )
                                                    {
                                                      v279 = *(unsigned int *)v750;
                                                      v276 = RtlULongLongAdd((unsigned __int64)v750, v277, &v750);
                                                      if ( v276 < 0 )
                                                        goto LABEL_326;
                                                      v276 = RtlUIntAdd(dwBytes, v280, &dwBytes);
                                                      if ( v276 < 0 )
                                                        goto LABEL_326;
                                                      if ( v763 - (unsigned int)dwBytes >= (unsigned int)v279 )
                                                      {
                                                        v276 = RtlUIntAdd(dwBytes, v279, &dwBytes);
                                                        if ( v276 < 0 )
                                                          goto LABEL_326;
                                                        v282 = v750;
                                                        if ( (unsigned __int64)v763 + v281 >= (unsigned __int64)v750
                                                                                            + v279
                                                          && v281 + v763 - v279 - (unsigned __int64)v750 < 8 )
                                                        {
                                                          v283 = 0LL;
                                                          v276 = 0;
                                                          v284 = 0;
                                                          if ( !v750 )
                                                            goto LABEL_318;
                                                          v276 = RtlULongLongAdd(
                                                                   (unsigned __int64)v750,
                                                                   (unsigned int)v279,
                                                                   &dwBytes);
                                                          if ( v276 < 0 )
                                                            goto LABEL_324;
                                                          v286 = dwBytes;
                                                          if ( (unsigned __int64)v282 < dwBytes )
                                                          {
                                                            do
                                                            {
                                                              v276 = RtlULongLongAdd(v285, 4LL, &v753);
                                                              if ( v276 < 0 )
                                                                goto LABEL_324;
                                                              if ( v753 > v288 )
                                                                goto LABEL_590;
                                                              v289 = RtlUIntAdd(4u, *v287, &dwBytes);
                                                              v276 = v289;
                                                              if ( v289 >= 0 )
                                                                v291 = dwBytes;
                                                              v807 = v291;
                                                              if ( v289 < 0 )
                                                                goto LABEL_324;
                                                              v276 = RtlULongLongAdd(v290, v291, &v756);
                                                              if ( v276 < 0 )
                                                                goto LABEL_324;
                                                              v285 = v756;
                                                              if ( v756 > v286 )
                                                                goto LABEL_590;
                                                              ++v284;
                                                            }
                                                            while ( v756 < v286 );
                                                          }
                                                          if ( v285 == v286 )
                                                          {
LABEL_318:
                                                            if ( (_DWORD)v279 )
                                                            {
                                                              v292 = GetProcessHeap();
                                                              v283 = HeapAlloc(v292, 8u, v279);
                                                              if ( !v283 )
                                                              {
                                                                v276 = -1073741801;
                                                                goto LABEL_324;
                                                              }
                                                              v276 = 0;
                                                            }
                                                            if ( v282 )
                                                              memcpy_0(v283, v282, v279);
                                                            *((_QWORD *)&v766 + 1) = v283;
                                                            *(_QWORD *)&v766 = __PAIR64__(v279, v284);
LABEL_324:
                                                            if ( v276 < 0 || (_DWORD)v740 == (_DWORD)v766 )
                                                              goto LABEL_326;
                                                            goto LABEL_592;
                                                          }
LABEL_590:
                                                          v276 = -1073741811;
LABEL_326:
                                                          v5 = v276 | 0x10000000;
                                                          goto LABEL_327;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_592:
                                                  v276 = -1073741762;
                                                  goto LABEL_326;
                                                }
LABEL_327:
                                                v293 = (void *)pcchLength;
                                                if ( pcchLength )
                                                {
                                                  v294 = GetProcessHeap();
                                                  HeapFree(v294, 0, v293);
                                                }
                                                v295 = v800;
                                                if ( v800 )
                                                {
                                                  v296 = (void *)*((_QWORD *)v800 + 1);
                                                  if ( v296 )
                                                  {
                                                    v297 = GetProcessHeap();
                                                    HeapFree(v297, 0, v296);
                                                    v295[1] = 0LL;
                                                  }
                                                  v298 = (void *)v295[3];
                                                  if ( v298 )
                                                  {
                                                    v299 = GetProcessHeap();
                                                    HeapFree(v299, 0, v298);
                                                    v295[3] = 0LL;
                                                  }
                                                  v300 = (void *)v295[5];
                                                  if ( v300 )
                                                  {
                                                    v301 = GetProcessHeap();
                                                    HeapFree(v301, 0, v300);
                                                    v295[5] = 0LL;
                                                  }
                                                  v302 = GetProcessHeap();
                                                  HeapFree(v302, 0, v295);
                                                  v800 = 0LL;
                                                }
                                                v303 = v744;
                                                if ( v744 )
                                                {
                                                  v304 = GetProcessHeap();
                                                  HeapFree(v304, 0, v303);
                                                }
                                                v305 = (void *)v757;
                                                if ( v757 )
                                                {
                                                  v306 = GetProcessHeap();
                                                  HeapFree(v306, 0, v305);
                                                }
                                                v307 = v774;
                                                if ( v774 )
                                                {
                                                  v308 = (void *)*((_QWORD *)v774 + 1);
                                                  if ( v308 )
                                                  {
                                                    v309 = GetProcessHeap();
                                                    HeapFree(v309, 0, v308);
                                                    v307[1] = 0LL;
                                                  }
                                                  v310 = (void *)v307[3];
                                                  if ( v310 )
                                                  {
                                                    v311 = GetProcessHeap();
                                                    HeapFree(v311, 0, v310);
                                                    v307[3] = 0LL;
                                                  }
                                                  v312 = (void *)v307[5];
                                                  if ( v312 )
                                                  {
                                                    v313 = GetProcessHeap();
                                                    HeapFree(v313, 0, v312);
                                                    v307[5] = 0LL;
                                                  }
                                                  v314 = GetProcessHeap();
                                                  HeapFree(v314, 0, v307);
                                                }
                                                v315 = v749;
                                                if ( v749 )
                                                {
                                                  v316 = GetProcessHeap();
                                                  HeapFree(v316, 0, v315);
                                                }
                                                if ( v5 < 0 )
                                                  goto LABEL_432;
                                                if ( !(_DWORD)v766 )
                                                  goto LABEL_593;
                                                if ( *((_QWORD *)&v766 + 1) )
                                                {
                                                  dwBytes = *((_QWORD *)&v766 + 1);
                                                  v5 = RtlULongLongAdd(*((unsigned __int64 *)&v766 + 1), 4LL, &dwBytes);
                                                  if ( v5 < 0 )
                                                  {
                                                    v317 = v808;
                                                    v318 = v844;
                                                  }
                                                  else
                                                  {
                                                    v318 = (int *)dwBytes;
                                                    v808 = v317;
                                                    if ( !v317 )
                                                      v318 = 0LL;
                                                    v844 = v318;
                                                  }
                                                  if ( v5 < 0 )
                                                    goto LABEL_432;
                                                  if ( v317 != 4 )
                                                    goto LABEL_596;
                                                  v764 = *v318;
                                                }
                                                else
                                                {
                                                  v5 = -1073741811;
                                                }
                                                if ( v5 < 0 )
                                                  goto LABEL_432;
                                                v5 = v764;
                                                if ( v764 == -805306333 )
                                                  v5 = -2147024774;
                                                v764 = v5;
                                                if ( v5 != -2147024774 && v5 < 0 )
                                                  goto LABEL_432;
                                                if ( (_DWORD)v766 != 6 )
                                                {
LABEL_593:
                                                  v5 = -1073425151;
                                                  goto LABEL_432;
                                                }
                                                if ( *((_QWORD *)&v766 + 1) )
                                                {
                                                  v319 = *((_QWORD *)&v766 + 1);
                                                  dwBytes = *((_QWORD *)&v766 + 1);
                                                  do
                                                  {
                                                    v5 = RtlULongLongAdd(v319, 4LL, &dwBytes);
                                                    if ( v5 < 0 )
                                                      goto LABEL_598;
                                                    v5 = RtlULongLongAdd(dwBytes, v320, &dwBytes);
                                                    if ( v5 < 0 )
                                                      goto LABEL_598;
                                                    v319 = dwBytes;
                                                  }
                                                  while ( v321 == -1 );
                                                  v5 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                  if ( v5 < 0 )
                                                  {
LABEL_598:
                                                    v322 = v809;
                                                    v323 = v845;
                                                    goto LABEL_376;
                                                  }
                                                  v323 = (_QWORD *)dwBytes;
                                                  v809 = v322;
                                                  if ( !v322 )
                                                    v323 = 0LL;
                                                  v845 = v323;
LABEL_376:
                                                  if ( v5 < 0 )
                                                    goto LABEL_432;
                                                  if ( v322 != 8 )
                                                    goto LABEL_596;
                                                  v850 = *v323;
                                                }
                                                else
                                                {
                                                  v5 = -1073741811;
                                                }
                                                if ( v5 < 0 )
                                                  goto LABEL_432;
                                                if ( *((_QWORD *)&v766 + 1) )
                                                {
                                                  v324 = *((_QWORD *)&v766 + 1);
                                                  dwBytes = *((_QWORD *)&v766 + 1);
                                                  do
                                                  {
                                                    v5 = RtlULongLongAdd(v324, 4LL, &dwBytes);
                                                    if ( v5 < 0 )
                                                      goto LABEL_600;
                                                    v5 = RtlULongLongAdd(dwBytes, v325, &dwBytes);
                                                    if ( v5 < 0 )
                                                      goto LABEL_600;
                                                    v324 = dwBytes;
                                                  }
                                                  while ( (unsigned int)(v326 + 1) < 2 );
                                                  v5 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                  if ( v5 < 0 )
                                                  {
LABEL_600:
                                                    v327 = v811;
                                                    v328 = v846;
                                                    goto LABEL_389;
                                                  }
                                                  v328 = (_DWORD *)dwBytes;
                                                  v811 = v327;
                                                  if ( !v327 )
                                                    v328 = 0LL;
                                                  v846 = v328;
LABEL_389:
                                                  if ( v5 < 0 )
                                                    goto LABEL_432;
                                                  if ( v327 != 4 )
                                                    goto LABEL_596;
                                                  v817 = *v328;
                                                }
                                                else
                                                {
                                                  v5 = -1073741811;
                                                }
                                                if ( v5 < 0 )
                                                  goto LABEL_432;
                                                if ( !*((_QWORD *)&v766 + 1) )
                                                {
                                                  v5 = -1073741811;
                                                  goto LABEL_432;
                                                }
                                                v329 = *((_QWORD *)&v766 + 1);
                                                dwBytes = *((_QWORD *)&v766 + 1);
                                                while ( 1 )
                                                {
                                                  v5 = RtlULongLongAdd(v329, 4LL, &dwBytes);
                                                  if ( v5 < 0 )
                                                    break;
                                                  v5 = RtlULongLongAdd(dwBytes, v330, &dwBytes);
                                                  if ( v5 < 0 )
                                                    break;
                                                  v329 = dwBytes;
                                                  if ( (unsigned int)(v331 + 1) >= 3 )
                                                  {
                                                    v5 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v5 >= 0 )
                                                    {
                                                      v333 = dwBytes;
                                                      v804 = v332;
                                                      if ( !v332 )
                                                        v333 = 0LL;
                                                      v847 = v333;
                                                    }
                                                    break;
                                                  }
                                                }
                                                if ( v5 < 0 )
                                                  goto LABEL_432;
                                                v334 = (unsigned int *)*((_QWORD *)&v766 + 1);
                                                dwBytes = *((_QWORD *)&v766 + 1);
                                                do
                                                {
                                                  v335 = *v334;
                                                  v5 = RtlULongLongAdd((unsigned __int64)v334, 4LL, &dwBytes);
                                                  if ( v5 < 0 )
                                                    goto LABEL_603;
                                                  v5 = RtlULongLongAdd(dwBytes, v335, &dwBytes);
                                                  if ( v5 < 0 )
                                                    goto LABEL_603;
                                                  v334 = (unsigned int *)dwBytes;
                                                }
                                                while ( (unsigned int)(v336 + 1) < 4 );
                                                v5 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                if ( v5 < 0 )
                                                {
LABEL_603:
                                                  v337 = v812;
                                                  v338 = v848;
                                                  goto LABEL_411;
                                                }
                                                v338 = (unsigned int *)dwBytes;
                                                v812 = v337;
                                                if ( !v337 )
                                                  v338 = 0LL;
                                                v848 = v338;
LABEL_411:
                                                if ( v5 < 0 )
                                                {
                                                  v339 = v814;
                                                }
                                                else
                                                {
                                                  if ( v337 != 4 )
                                                    goto LABEL_596;
                                                  v339 = *v338;
                                                  v814 = *v338;
                                                }
                                                if ( v5 < 0 )
                                                  goto LABEL_432;
                                                v340 = (unsigned int *)*((_QWORD *)&v766 + 1);
                                                dwBytes = *((_QWORD *)&v766 + 1);
                                                do
                                                {
                                                  v341 = *v340;
                                                  v5 = RtlULongLongAdd((unsigned __int64)v340, 4LL, &dwBytes);
                                                  if ( v5 < 0 )
                                                    goto LABEL_605;
                                                  v5 = RtlULongLongAdd(dwBytes, v341, &dwBytes);
                                                  if ( v5 < 0 )
                                                    goto LABEL_605;
                                                  v340 = (unsigned int *)dwBytes;
                                                }
                                                while ( (unsigned int)(v344 + 1) < 5 );
                                                v5 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                if ( v5 < 0 )
                                                {
LABEL_605:
                                                  v345 = v816;
                                                  v346 = v849;
                                                  goto LABEL_423;
                                                }
                                                v346 = (_DWORD *)dwBytes;
                                                v816 = v345;
                                                if ( !v345 )
                                                  v346 = 0LL;
                                                v849 = v346;
LABEL_423:
                                                if ( v5 < 0 )
                                                {
                                                  v347 = v786;
LABEL_426:
                                                  if ( v5 >= 0 )
                                                  {
                                                    if ( v824 == v850 )
                                                    {
                                                      v794 = v817;
                                                      v793 = v339;
                                                      v776 = v347;
                                                      if ( v339 > 4 || v342 > 4 )
                                                      {
                                                        v5 = -2147024774;
                                                      }
                                                      else
                                                      {
                                                        memcpy_0(v830, v343, v342);
                                                        if ( v764 )
                                                          v5 = v764;
                                                      }
                                                      goto LABEL_432;
                                                    }
                                                    goto LABEL_593;
                                                  }
LABEL_432:
                                                  v1 = v736;
                                                  v2 = v734;
                                                  goto LABEL_433;
                                                }
                                                if ( v345 == 4 )
                                                {
                                                  v347 = *v346;
                                                  v786 = *v346;
                                                  goto LABEL_426;
                                                }
LABEL_596:
                                                v5 = -1073741789;
                                                goto LABEL_432;
                                              }
                                              v218 = 0;
                                              if ( v757 == -4LL )
                                              {
                                                *(_DWORD *)v217 = 0;
                                                v217[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v217 = v206;
                                                v219 = GetProcessHeap();
                                                v220 = HeapAlloc(v219, 8u, (unsigned int)v206);
                                                if ( !v220 )
                                                  goto LABEL_552;
                                                v217[1] = v220;
                                                memcpy_0(v220, (const void *)(v757 + 4), (unsigned int)v206);
                                              }
                                              v221 = (const void *)v756;
                                              if ( v756 )
                                              {
                                                *((_DWORD *)v217 + 4) = v209;
                                                v222 = GetProcessHeap();
                                                v223 = HeapAlloc(v222, 8u, v209);
                                                if ( !v223 )
                                                  goto LABEL_552;
                                                v217[3] = v223;
                                                v218 = 0;
                                                memcpy_0(v223, v221, v209);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v217 + 4) = 0;
                                                v217[3] = 0LL;
                                              }
                                              v224 = v740;
                                              if ( !v740 )
                                              {
                                                *((_DWORD *)v217 + 8) = 0;
                                                v217[5] = 0LL;
                                                goto LABEL_268;
                                              }
                                              *((_DWORD *)v217 + 8) = v214;
                                              v225 = GetProcessHeap();
                                              v226 = HeapAlloc(v225, 8u, v214);
                                              if ( v226 )
                                              {
                                                v217[5] = v226;
                                                v218 = 0;
                                                memcpy_0(v226, v224, v214);
LABEL_268:
                                                v205 = v217;
                                                v217 = 0LL;
                                                goto LABEL_269;
                                              }
LABEL_552:
                                              v218 = -1073741801;
LABEL_269:
                                              if ( v217 )
                                              {
                                                v389 = (void *)v217[1];
                                                if ( v389 )
                                                {
                                                  v390 = GetProcessHeap();
                                                  HeapFree(v390, 0, v389);
                                                  v217[1] = 0LL;
                                                }
                                                v391 = (void *)v217[3];
                                                if ( v391 )
                                                {
                                                  v392 = GetProcessHeap();
                                                  HeapFree(v392, 0, v391);
                                                  v217[3] = 0LL;
                                                }
                                                v393 = (void *)v217[5];
                                                if ( v393 )
                                                {
                                                  v394 = GetProcessHeap();
                                                  HeapFree(v394, 0, v393);
                                                  v217[5] = 0LL;
                                                }
                                                v395 = GetProcessHeap();
                                                HeapFree(v395, 0, v217);
                                              }
                                              goto LABEL_270;
                                            }
LABEL_550:
                                            v218 = -1073741762;
                                            goto LABEL_273;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v218 = -1073741675;
                          goto LABEL_273;
                        }
                        goto LABEL_476;
                      }
                    }
                    goto LABEL_113;
                  }
                  v78 = *(int **)&v739[1];
                  v744 = *(LPVOID *)&v739[1];
                  if ( v738 )
                  {
                    while ( 1 )
                    {
                      v79 = RtlUIntAdd(v55, *v78, &dwBytes);
                      v5 = v79;
                      if ( v79 >= 0 )
                        v81 = dwBytes;
                      v771 = v81;
                      if ( v79 < 0 )
                        break;
                      v5 = RtlULongLongAdd(v80, v81, &v744);
                      if ( v5 < 0 )
                        break;
                      v78 = (int *)v744;
                      if ( v82 + 1 >= v738 )
                        goto LABEL_110;
                    }
LABEL_113:
                    if ( v5 >= 0 )
                      goto LABEL_114;
LABEL_476:
                    v2 = v734;
                    goto LABEL_477;
                  }
LABEL_110:
                  v5 = RtlULongLongAdd((unsigned __int64)v78, v55, &v754);
                  if ( v5 < 0 )
                    goto LABEL_113;
                  if ( (unsigned __int64)(v83 + 2) <= *(_QWORD *)&v739[1] + (unsigned __int64)v739[0] )
                  {
                    v84 = v754;
                    *v83 = v55;
                    *v84 = v792;
                    ++v738;
                    goto LABEL_113;
                  }
LABEL_492:
                  v5 = -1073741789;
                  goto LABEL_476;
                }
              }
            }
          }
          else
          {
            v5 = -1073741811;
          }
          if ( v5 < 0 )
            goto LABEL_476;
          goto LABEL_102;
        }
        v47 = *(int **)&v739[1];
        v744 = *(LPVOID *)&v739[1];
        if ( v738 )
        {
          while ( 1 )
          {
            v48 = RtlUIntAdd(4u, *v47, &dwBytes);
            v5 = v48;
            if ( v48 >= 0 )
              v51 = dwBytes;
            v775 = v51;
            if ( v48 < 0 )
              break;
            v5 = RtlULongLongAdd(v50, v51, &v744);
            if ( v5 < 0 )
              goto LABEL_62;
            v47 = (int *)v744;
            if ( v52 + 1 >= v738 )
              goto LABEL_59;
          }
          v55 = v49;
          goto LABEL_63;
        }
LABEL_59:
        v5 = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v754);
        if ( v5 < 0 )
        {
          v55 = v37;
          goto LABEL_63;
        }
        if ( (unsigned __int64)v53 + v11 + 4 <= *(_QWORD *)&v739[1] + (unsigned __int64)v739[0] )
        {
          v54 = v754;
          *v53 = v11;
          memcpy_0(v54, v10, v11);
          ++v738;
LABEL_62:
          v55 = 4LL;
          goto LABEL_63;
        }
        goto LABEL_452;
      }
LABEL_453:
      v2 = v10;
LABEL_477:
      v1 = v6;
      goto LABEL_433;
    }
LABEL_47:
    v5 = RtlULongLongAdd((unsigned __int64)v40, 4LL, &v754);
    if ( v5 < 0 )
      goto LABEL_50;
    if ( (unsigned __int64)v45 + v7 + 4 <= *(_QWORD *)&v739[1] + (unsigned __int64)v739[0] )
    {
      v46 = v754;
      *v45 = v7;
      memcpy_0(v46, v6, v7);
      ++v738;
      goto LABEL_50;
    }
LABEL_452:
    v5 = -1073741789;
    goto LABEL_453;
  }
LABEL_433:
  v739[0] = 0;
  v348 = *(void **)&v739[1];
  if ( *(_QWORD *)&v739[1] )
  {
    v349 = GetProcessHeap();
    HeapFree(v349, 0, v348);
    *(_QWORD *)&v739[1] = 0LL;
  }
  *(_QWORD *)&v766 = 0LL;
  v350 = (void *)*((_QWORD *)&v766 + 1);
  if ( *((_QWORD *)&v766 + 1) )
  {
    v351 = GetProcessHeap();
    HeapFree(v351, 0, v350);
    *((_QWORD *)&v766 + 1) = 0LL;
  }
  if ( v1 )
  {
    v352 = GetProcessHeap();
    HeapFree(v352, 0, v1);
  }
  if ( v2 )
  {
    v353 = GetProcessHeap();
    HeapFree(v353, 0, v2);
  }
  if ( v5 < 0 )
    goto LABEL_448;
  if ( v776 )
  {
    v747 = 0uLL;
    v410 = 0LL;
    v411 = 0LL;
    v784 = 0uLL;
    v803 = 0;
    v851 = &unk_18077FC90;
    v825 = 160LL;
    v412 = GetProcessHeap();
    v413 = HeapAlloc(v412, 8u, 0xA0uLL);
    v414 = v413;
    if ( !v413 )
    {
LABEL_998:
      *(_QWORD *)&v747 = 0LL;
      v728 = (void *)*((_QWORD *)&v747 + 1);
      if ( *((_QWORD *)&v747 + 1) )
      {
        v729 = GetProcessHeap();
        HeapFree(v729, 0, v728);
        *((_QWORD *)&v747 + 1) = 0LL;
      }
      *(_QWORD *)&v784 = 0LL;
      v730 = (void *)*((_QWORD *)&v784 + 1);
      if ( *((_QWORD *)&v784 + 1) )
      {
        v731 = GetProcessHeap();
        HeapFree(v731, 0, v730);
        *((_QWORD *)&v784 + 1) = 0LL;
      }
      if ( v410 )
      {
        v732 = GetProcessHeap();
        HeapFree(v732, 0, v410);
      }
      if ( v411 )
      {
        v733 = GetProcessHeap();
        HeapFree(v733, 0, v411);
      }
      goto LABEL_443;
    }
    memcpy_0(v413, v851, v825);
    v415 = (unsigned int)v825;
    v410 = v414;
    v735 = v414;
    v826 = 8LL;
    v852 = &unk_18077FC80;
    v416 = GetProcessHeap();
    v417 = HeapAlloc(v416, 8u, 8uLL);
    v418 = v417;
    if ( !v417 )
    {
      v411 = 0LL;
      goto LABEL_998;
    }
    memcpy_0(v417, v852, v826);
    v419 = v826;
    v737 = v418;
    v853 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v740) < 0 )
      goto LABEL_659;
    v778 = (int)v740;
    if ( (int)RtlUIntAdd(0, (int)v740, &dwBytes) < 0 )
      goto LABEL_659;
    if ( (int)RtlUIntAdd(v420, v415, &v740) < 0 )
      goto LABEL_659;
    v778 = (int)v740;
    v421 = RtlUIntAdd(dwBytes, (int)v740, &dwBytes);
    if ( (v423 | v421) < 0 )
      goto LABEL_659;
    if ( (int)RtlUIntAdd(v422, v419, &v740) < 0 )
      goto LABEL_659;
    v778 = (int)v740;
    v424 = RtlUIntAdd(dwBytes, (int)v740, &dwBytes);
    if ( (v426 | v424) < 0 )
      goto LABEL_659;
    if ( (int)RtlUIntAdd(v425, v425 + 4, &v740) < 0 )
      goto LABEL_659;
    v778 = (int)v740;
    v427 = RtlUIntAdd(dwBytes, (int)v740, &dwBytes);
    if ( (v428 | v427) < 0 )
      goto LABEL_659;
    DWORD1(v747) = dwBytes;
    v429 = dwBytes;
    v430 = GetProcessHeap();
    v431 = HeapAlloc(v430, 8u, v429);
    if ( !v431 )
      goto LABEL_659;
    *((_QWORD *)&v747 + 1) = v431;
    LODWORD(v747) = 0;
    v432 = 4LL;
    v787 = 4;
    if ( &v787 )
    {
      v433 = RtlULongLongAdd((unsigned __int64)v431, 4LL, &v754);
      if ( v433 < 0 || v434 + 2 > (_DWORD *)((char *)v434 + DWORD1(v747)) )
        goto LABEL_659;
      v435 = v754;
      *v434 = v432;
      *v435 = v787;
      LODWORD(v747) = v747 + 1;
    }
    else
    {
      v433 = -1073741811;
    }
    if ( v433 < 0 )
      goto LABEL_659;
    if ( (_DWORD)v415 )
    {
      if ( !*((_QWORD *)&v747 + 1) )
      {
        if ( (int)RtlUIntAdd(v432, v415, &dwBytes) < 0 )
          goto LABEL_659;
        v818 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v747), dwBytes, (_DWORD *)&v747 + 1) < 0 )
          goto LABEL_659;
        LODWORD(v747) = v747 + 1;
        goto LABEL_639;
      }
      v436 = (int *)*((_QWORD *)&v747 + 1);
      v749 = (LPVOID)*((_QWORD *)&v747 + 1);
      if ( (_DWORD)v747 )
      {
        while ( (int)RtlUIntAdd(v432, *v436, &dwBytes) >= 0 )
        {
          v818 = dwBytes;
          if ( (int)RtlULongLongAdd(v437, (unsigned int)dwBytes, &v749) < 0 )
            break;
          v436 = (int *)v749;
          if ( v438 + 1 >= (unsigned int)v747 )
            goto LABEL_634;
        }
        goto LABEL_659;
      }
LABEL_634:
      v439 = RtlULongLongAdd((unsigned __int64)v436, v432, &v754);
      if ( v439 < 0 || (unsigned __int64)v440 + v415 + 4 > *((_QWORD *)&v747 + 1) + (unsigned __int64)DWORD1(v747) )
        goto LABEL_659;
      v441 = v754;
      *v440 = v415;
      memcpy_0(v441, v414, v415);
      LODWORD(v747) = v747 + 1;
      v432 = 4LL;
    }
    else
    {
      v439 = -1073741811;
    }
    if ( v439 < 0 )
      goto LABEL_659;
LABEL_639:
    if ( v419 )
    {
      if ( !*((_QWORD *)&v747 + 1) )
      {
        if ( (int)RtlUIntAdd(v432, v419, &dwBytes) < 0 )
          goto LABEL_659;
        v819 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v747), dwBytes, (_DWORD *)&v747 + 1) < 0 )
          goto LABEL_659;
        LODWORD(v747) = v747 + 1;
LABEL_654:
        v827 = v853;
        if ( !&v827 )
        {
          v452 = -1073741811;
LABEL_668:
          if ( v452 >= 0 )
            goto LABEL_669;
          goto LABEL_659;
        }
        if ( !*((_QWORD *)&v747 + 1) )
        {
          if ( (int)RtlUIntAdd(v442, 8, &dwBytes) >= 0 )
          {
            v820 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v747), dwBytes, (_DWORD *)&v747 + 1) >= 0 )
            {
              LODWORD(v747) = v747 + 1;
LABEL_669:
              if ( (int)RtlUIntAdd(v442, v442, &dwBytes) >= 0 )
              {
                v821 = dwBytes;
                LODWORD(v740) = dwBytes;
                if ( (int)RtlUIntAdd(v455, 8, &dwBytes) >= 0 )
                {
                  v821 = dwBytes;
                  if ( (int)RtlUIntAdd(v456, dwBytes, &v740) >= 0 )
                  {
                    v457 = 0LL;
                    v799 = 0LL;
                    v744 = 0LL;
                    v458 = 0;
                    v749 = 0LL;
                    v459 = 0;
                    v748 = 0;
                    v767 = 0LL;
                    v752 = 0;
                    v774 = 0LL;
                    pcchLength = 0LL;
                    v765 = 0;
                    v828 = __rdtsc();
                    v760 = 8;
                    v460 = RtlUIntAdd(8u, SDWORD1(v747), &v760);
                    if ( v460 >= 0 )
                    {
                      v461 = (v760 + 7) & 0xFFFFFFF8;
                      if ( v461 >= v760 )
                      {
                        v760 = (v760 + 7) & 0xFFFFFFF8;
                        v462 = v461;
                        v463 = GetProcessHeap();
                        v464 = (char *)HeapAlloc(v463, 8u, v462);
                        v465 = v464;
                        if ( v464 )
                        {
                          dwBytes = (SIZE_T)v464;
                          *(_DWORD *)v464 = v747;
                          v460 = RtlULongLongAdd((unsigned __int64)v464, 4LL, &dwBytes);
                          if ( v460 >= 0 )
                          {
                            v467 = dwBytes;
                            *(_DWORD *)dwBytes = DWORD1(v747);
                            v460 = RtlULongLongAdd(v467, v466, &dwBytes);
                            if ( v460 >= 0 )
                            {
                              *(_QWORD *)&v465[v760 - 8] = v828;
                              memcpy_0((void *)dwBytes, *((const void **)&v747 + 1), DWORD1(v747));
                              v458 = v760;
                              v744 = v465;
                              v465 = 0LL;
                            }
                          }
                          if ( v465 )
                          {
                            v468 = GetProcessHeap();
                            HeapFree(v468, 0, v465);
                          }
                          v457 = (unsigned __int8 *)v744;
                        }
                        else
                        {
                          v460 = -1073741801;
                          v457 = 0LL;
                        }
                      }
                      else
                      {
                        v460 = -1073741675;
                      }
                    }
                    v469 = v460 | 0x10000000;
                    if ( v469 < 0 )
                      goto LABEL_953;
                    v855 = 0LL;
                    v470 = 0LL;
                    v856 = 0LL;
                    v857 = 0LL;
                    v858 = 0LL;
                    v813 = 0LL;
                    v854 = 0LL;
                    if ( v457 )
                    {
                      v472 = v458;
                      v753 = v458;
                      if ( v458
                        && (v762 = v458 + 8LL,
                            v473 = DirectUI::HAlloc((DirectUI *)v762),
                            v756 = (SIZE_T)v473,
                            (v474 = v473) != 0LL) )
                      {
                        v475 = 0;
                        for ( k = 0LL; k < v472; ++k )
                          v475 ^= v457[k];
                        v477 = v457;
                        v746 = 0;
                        v478 = -1;
                        LODWORD(v750) = 0;
                        v741 = -1;
                        LODWORD(dwBytes) = 0;
                        v479 = v473;
                        v480 = 0;
                        v481 = v472 & 7;
                        if ( (v472 & 7) != 0 )
                        {
                          LODWORD(v750) = 0;
                          LODWORD(dwBytes) = 0;
                          v482 = 0;
                          v483 = 56;
                          do
                          {
                            v484 = *v477;
                            if ( v482 >= 4 )
                            {
                              v485 = dwBytes;
                              v459 |= v484 << v483;
                            }
                            else
                            {
                              v485 = (v484 << (v483 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v485;
                            }
                            ++v477;
                            ++v482;
                            v483 -= 8;
                          }
                          while ( v482 < v481 );
                          LODWORD(v750) = v459;
                          v480 = v485 ^ 0xB17A307A;
                          v486 = v459 ^ 0x42F6B18D;
                          v746 = v485 ^ 0xB17A307A;
                          v487 = 0;
                          v741 = v459 ^ 0x42F6B18D;
                          if ( (v472 & 7) != 0 )
                          {
                            do
                            {
                              if ( v487 >= 4 )
                              {
                                v486 = __ROL4__(v486, 8);
                                *v479 = v486;
                              }
                              else
                              {
                                v480 = __ROL4__(v480, 8);
                                *v479 = v480;
                              }
                              ++v479;
                              ++v487;
                            }
                            while ( v487 < v481 );
                            v480 = v746;
                            v486 = v741;
                          }
                          v488 = v481 - 4;
                          if ( v481 - 4 <= 0 )
                          {
                            v478 = 0;
                            v741 = 0;
                            if ( v488 < 0 )
                            {
                              v480 = v480 >> (-8 * v488) << (-8 * v488);
                              v746 = v480;
                            }
                          }
                          else
                          {
                            v478 = v486 >> (8 * (4 - v488)) << (8 * (4 - v488));
                            v741 = v478;
                          }
                        }
                        v489 = v472 >> 3;
                        if ( v472 >> 3 )
                        {
                          v490 = (int)v750;
                          v491 = v479 + 7;
                          v492 = dwBytes;
                          v493 = v477 + 2;
                          do
                          {
                            v494 = *(v493 - 1) | (*(v493 - 2) << 8);
                            v495 = v493[2] << 8;
                            v496 = *v493;
                            v493 += 8;
                            v497 = *(v493 - 7) | ((v496 | (v494 << 8)) << 8);
                            v498 = *(v493 - 3) | ((*(v493 - 4) | ((*(v493 - 5) | v495) << 8)) << 8);
                            v499 = v498 ^ v478;
                            v500 = v480 ^ v497 ^ (v499 - 19032) ^ 0xC81ECB17;
                            v501 = (__ROR4__(v500, 7) + 45493 * __ROR4__(v480 ^ v497 ^ (v499 - 19032), 15)) ^ v499;
                            v502 = (51991 * __ROR4__(v501 - 1313519016, 9) - __ROR4__(v501, 10)) ^ v500;
                            v503 = (__ROL4__(v502, 5) + 51230 * __ROL4__(v502 ^ 0xCB17, 4)) ^ v501;
                            v504 = (-937506025 - (v503 ^ 0xB1B54A58)) ^ v502;
                            v505 = (45493 * (v504 - 19032) - (v504 >> 6)) ^ v503;
                            v506 = (19032 * (__ROR4__(v505, 15) ^ 0xCB17)) ^ v504;
                            v507 = (51991 * (__ROR4__(~v506, 3) + 51230)) ^ v505;
                            v508 = (v507 + 937486993) ^ v506;
                            v509 = (45493 * (v508 ^ 0xC81E)) ^ __ROR4__(v508, 10) ^ v507;
                            v510 = __ROR4__(v509, 3) ^ (51991 * __ROL4__(v509 ^ 0x4A58, 6)) ^ v508;
                            v511 = (19032 * (__ROR4__(v510, 15) - 51230)) ^ v509;
                            v512 = (v511 >> 15) ^ (19032 * __ROL4__(v511 - 51991, 3)) ^ (v511 >> 1) ^ (19032 * (v511 ^ 0xC81E)) ^ v510;
                            v513 = (45493 * (v512 - 51991) - (v512 >> 13)) ^ v511;
                            v514 = __ROR4__(v513, 11) ^ (51991 * __ROR4__(-1313519016 - v513, 9)) ^ v512;
                            v515 = (v514 + 1313467786) ^ v513;
                            v516 = (19032 * (v515 ^ 0xB1B5) - __ROR4__(v515, 7)) ^ v514;
                            v517 = (45493 * __ROL4__(v516 ^ 0xC81E, 4) - __ROR4__(v516, 16)) ^ v515;
                            v518 = (__ROR4__(v517, 4) + 51991 * __ROR4__(-1313519016 - v517, 10)) ^ v516;
                            v519 = __ROR4__(v518, 9) ^ (51230 * __ROR4__(v518 + 1313519016, 4)) ^ v517;
                            v520 = (19032 * __ROL4__(v519 ^ 0xC81ECB17, 8) - __ROL4__(v519, 2)) ^ v518;
                            v521 = (45493 * __ROR4__(-937506025 - v520, 11) - __ROR4__(v520, 12)) ^ v519;
                            v522 = (v521 >> 8) ^ (51991 * (v521 ^ 0xB1B5)) ^ v520;
                            v746 = v492 ^ v522;
                            v492 = v497;
                            v741 = v490 ^ v522 ^ v521 ^ 0x79AB814F;
                            v490 = v498;
                            *(v491 - 4) = v746;
                            v746 = __ROR4__(v746, 8);
                            *v491 = v741;
                            v491 += 8;
                            v741 = __ROR4__(v741, 8);
                            *(v491 - 13) = v746;
                            v746 = __ROR4__(v746, 8);
                            *(v491 - 9) = v741;
                            v741 = __ROR4__(v741, 8);
                            *(v491 - 14) = v746;
                            v746 = __ROR4__(v746, 8);
                            *(v491 - 10) = v741;
                            v741 = __ROR4__(v741, 8);
                            *(v491 - 15) = v746;
                            *(v491 - 11) = v741;
                            v480 = __ROR4__(v746, 8);
                            v478 = __ROR4__(v741, 8);
                            v746 = v480;
                            v741 = v478;
                            --v489;
                          }
                          while ( v489 );
                          v472 = v753;
                          v474 = (char *)v756;
                          v470 = 0LL;
                        }
                        *(_QWORD *)&v474[v472] = v475;
                        v523 = v762;
                        v854 = v762;
                        v813 = v474;
                        v855 = &qword_18077FD30;
                        v856 = 8LL;
                        v858 = 160LL;
                        v857 = xmmword_18077FBE0;
                        v524 = GetProcessHeap();
                        v525 = HeapAlloc(v524, 8u, 0x30uLL);
                        v526 = v525;
                        if ( v525 )
                        {
                          *v525 = v523;
                          v527 = GetProcessHeap();
                          v528 = HeapAlloc(v527, 8u, v523);
                          if ( !v528 )
                            goto LABEL_716;
                          *((_QWORD *)v526 + 1) = v528;
                          memcpy_0(v528, v474, v523);
                          v526[4] = 160;
                          v529 = GetProcessHeap();
                          v530 = HeapAlloc(v529, 8u, 0xA0uLL);
                          if ( !v530 )
                            goto LABEL_716;
                          *((_QWORD *)v526 + 3) = v530;
                          *v530 = xmmword_18077FBE0[0];
                          v530[1] = xmmword_18077FBE0[1];
                          v530[2] = xmmword_18077FBE0[2];
                          v530[3] = xmmword_18077FBE0[3];
                          v530[4] = xmmword_18077FBE0[4];
                          v530[5] = xmmword_18077FBE0[5];
                          v530[6] = xmmword_18077FBE0[6];
                          v530[7] = xmmword_18077FBE0[7];
                          v530[8] = xmmword_18077FBE0[8];
                          v530[9] = xmmword_18077FBE0[9];
                          v526[8] = 8;
                          v531 = GetProcessHeap();
                          v532 = HeapAlloc(v531, 8u, 8uLL);
                          if ( v532 )
                          {
                            *((_QWORD *)v526 + 5) = v532;
                            v470 = v526;
                            *v532 = qword_18077FD30;
                            v471 = 0;
                            v526 = 0LL;
                          }
                          else
                          {
LABEL_716:
                            v471 = -1073741801;
                          }
                          if ( v526 )
                          {
                            v533 = (void *)*((_QWORD *)v526 + 1);
                            if ( v533 )
                            {
                              v534 = GetProcessHeap();
                              HeapFree(v534, 0, v533);
                              *((_QWORD *)v526 + 1) = 0LL;
                            }
                            v535 = (void *)*((_QWORD *)v526 + 3);
                            if ( v535 )
                            {
                              v536 = GetProcessHeap();
                              HeapFree(v536, 0, v535);
                              *((_QWORD *)v526 + 3) = 0LL;
                            }
                            v537 = (void *)*((_QWORD *)v526 + 5);
                            if ( v537 )
                            {
                              v538 = GetProcessHeap();
                              HeapFree(v538, 0, v537);
                              *((_QWORD *)v526 + 5) = 0LL;
                            }
                            v539 = GetProcessHeap();
                            HeapFree(v539, 0, v526);
                          }
                        }
                        else
                        {
                          v471 = -1073741801;
                        }
                        v459 = v748;
                        if ( v471 >= 0 )
                        {
                          v799 = v470;
                          v470 = 0LL;
                        }
                      }
                      else
                      {
                        v471 = -1073741823;
                      }
                      v540 = v813;
                      if ( v813 )
                      {
                        v541 = GetProcessHeap();
                        HeapFree(v541, 0, v540);
                        v813 = 0LL;
                      }
                      if ( v470 )
                      {
                        v542 = (void *)v470[1];
                        if ( v542 )
                        {
                          v543 = GetProcessHeap();
                          HeapFree(v543, 0, v542);
                          v470[1] = 0LL;
                        }
                        v544 = (void *)v470[3];
                        if ( v544 )
                        {
                          v545 = GetProcessHeap();
                          HeapFree(v545, 0, v544);
                          v470[3] = 0LL;
                        }
                        v546 = (void *)v470[5];
                        if ( v546 )
                        {
                          v547 = GetProcessHeap();
                          HeapFree(v547, 0, v546);
                          v470[5] = 0LL;
                        }
                        v548 = GetProcessHeap();
                        HeapFree(v548, 0, v470);
                      }
                    }
                    else
                    {
                      v471 = -1073741811;
                    }
                    v469 = v471 | 0x10000000;
                    if ( v469 < 0 )
                      goto LABEL_953;
                    v549 = (const void **)v799;
                    LODWORD(dwBytes) = 4;
                    v550 = RtlUIntAdd(4u, *(_DWORD *)v799, &dwBytes);
                    if ( v550 < 0
                      || (v550 = RtlUIntAdd(dwBytes, 4, &dwBytes), v550 < 0)
                      || (v550 = RtlUIntAdd(dwBytes, *((_DWORD *)v549 + 4), &dwBytes), v550 < 0)
                      || (v550 = RtlUIntAdd(dwBytes, 4, &dwBytes), v550 < 0) )
                    {
                      v551 = v779;
                    }
                    else
                    {
                      v550 = RtlUIntAdd(dwBytes, *((_DWORD *)v549 + 8), &dwBytes);
                      v551 = v779;
                      if ( v550 >= 0 )
                        v551 = dwBytes;
                      v779 = v551;
                    }
                    if ( v550 >= 0 )
                    {
                      v552 = v551;
                      v553 = GetProcessHeap();
                      v554 = HeapAlloc(v553, 8u, v552);
                      v555 = v554;
                      if ( v554 )
                      {
                        dwBytes = (SIZE_T)v554;
                        *v554 = *(_DWORD *)v549;
                        v550 = RtlULongLongAdd((unsigned __int64)v554, 4LL, &dwBytes);
                        if ( v550 >= 0 )
                        {
                          memcpy_0((void *)dwBytes, v549[1], *(unsigned int *)v549);
                          v550 = RtlULongLongAdd(dwBytes, *(unsigned int *)v549, &dwBytes);
                          if ( v550 >= 0 )
                          {
                            v556 = dwBytes;
                            *(_DWORD *)dwBytes = *((_DWORD *)v549 + 4);
                            v550 = RtlULongLongAdd(v556, 4LL, &dwBytes);
                            if ( v550 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v549[3], *((unsigned int *)v549 + 4));
                              v550 = RtlULongLongAdd(dwBytes, *((unsigned int *)v549 + 4), &dwBytes);
                              if ( v550 >= 0 )
                              {
                                v557 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v549 + 8);
                                v550 = RtlULongLongAdd(v557, 4LL, &dwBytes);
                                if ( v550 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v549[5], *((unsigned int *)v549 + 8));
                                  v550 = RtlULongLongAdd(dwBytes, *((unsigned int *)v549 + 8), &dwBytes);
                                  if ( v550 >= 0 )
                                  {
                                    v459 = v779;
                                    v749 = v555;
                                    v555 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v555 )
                        {
                          v558 = GetProcessHeap();
                          HeapFree(v558, 0, v555);
                        }
                      }
                      else
                      {
                        v550 = -1073741801;
                      }
                    }
                    v469 = v550 | 0x10000000;
                    if ( v469 < 0 )
                      goto LABEL_953;
                    v559 = 0;
                    v859 = 0LL;
                    v801 = 0;
                    v822 = 0;
                    v860 = 0LL;
                    v780 = 8;
                    v560 = RtlUIntAdd(8u, (int)v740, &v780);
                    v469 = v560 | 0x10000000;
                    if ( v560 >= 0 )
                    {
                      v562 = (v780 + 7) & 0xFFFFFFF8;
                      if ( v562 >= v780 )
                      {
                        v789 = (v780 + 7) & 0xFFFFFFF8;
                        v563 = RtlUIntAdd(v562, v561, &v789);
                        v564 = v790;
                        v469 = v563;
                        if ( v563 >= 0 )
                          v564 = v789;
                        v790 = v564;
                      }
                      else
                      {
                        v469 = -1073741675;
                      }
                      if ( v469 < 0 )
                        goto LABEL_953;
                      if ( !*((_QWORD *)&v747 + 1) || (unsigned int)v747 <= 1 )
                        goto LABEL_795;
                      v565 = (unsigned int *)*((_QWORD *)&v747 + 1);
                      dwBytes = *((_QWORD *)&v747 + 1);
                      while ( 1 )
                      {
                        v566 = *v565;
                        v469 = RtlULongLongAdd((unsigned __int64)v565, 4LL, &dwBytes);
                        if ( v469 < 0 )
                          break;
                        v469 = RtlULongLongAdd(dwBytes, v566, &dwBytes);
                        if ( v469 < 0 )
                          break;
                        v565 = (unsigned int *)dwBytes;
                        if ( v567 != -1 )
                        {
                          v469 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v469 >= 0 )
                          {
                            v569 = dwBytes;
                            v822 = v568;
                            if ( !v568 )
                              v569 = 0LL;
                            v859 = v569;
                          }
                          break;
                        }
                      }
                      if ( v469 < 0 )
                        goto LABEL_953;
                      if ( (unsigned int)v747 > 2 )
                      {
                        v570 = (unsigned int *)*((_QWORD *)&v747 + 1);
                        dwBytes = *((_QWORD *)&v747 + 1);
                        while ( 1 )
                        {
                          v571 = *v570;
                          v469 = RtlULongLongAdd((unsigned __int64)v570, 4LL, &dwBytes);
                          if ( v469 < 0 )
                            break;
                          v469 = RtlULongLongAdd(dwBytes, v571, &dwBytes);
                          if ( v469 < 0 )
                            break;
                          v570 = (unsigned int *)dwBytes;
                          if ( (unsigned int)(v573 + 1) >= 2 )
                          {
                            v469 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v469 >= 0 )
                            {
                              v575 = dwBytes;
                              v559 = v574;
                              if ( !v574 )
                                v575 = 0LL;
                              v801 = v574;
                              v860 = v575;
                            }
                            break;
                          }
                        }
                        if ( v469 < 0 )
                          goto LABEL_953;
                        LODWORD(dwBytes) = 4;
                        v469 = RtlUIntAdd(4u, v572, &dwBytes);
                        if ( v469 < 0
                          || (v469 = RtlUIntAdd(dwBytes, 4, &dwBytes), v469 < 0)
                          || (v469 = RtlUIntAdd(dwBytes, v576, &dwBytes), v469 < 0)
                          || (v469 = RtlUIntAdd(dwBytes, 4, &dwBytes), v469 < 0) )
                        {
                          v577 = v791;
                        }
                        else
                        {
                          v469 = RtlUIntAdd(dwBytes, v559, &dwBytes);
                          v577 = v791;
                          if ( v469 >= 0 )
                            v577 = dwBytes;
                          v791 = v577;
                        }
                        if ( v469 < 0 )
                          goto LABEL_953;
                        if ( v577 > 0x400000 )
                        {
                          v469 = -2147418113;
LABEL_953:
                          v696 = v744;
                          if ( v744 )
                          {
                            v697 = GetProcessHeap();
                            HeapFree(v697, 0, v696);
                          }
                          v698 = v799;
                          if ( v799 )
                          {
                            v699 = (void *)*((_QWORD *)v799 + 1);
                            if ( v699 )
                            {
                              v700 = GetProcessHeap();
                              HeapFree(v700, 0, v699);
                              v698[1] = 0LL;
                            }
                            v701 = (void *)v698[3];
                            if ( v701 )
                            {
                              v702 = GetProcessHeap();
                              HeapFree(v702, 0, v701);
                              v698[3] = 0LL;
                            }
                            v703 = (void *)v698[5];
                            if ( v703 )
                            {
                              v704 = GetProcessHeap();
                              HeapFree(v704, 0, v703);
                              v698[5] = 0LL;
                            }
                            v705 = GetProcessHeap();
                            HeapFree(v705, 0, v698);
                            v799 = 0LL;
                          }
                          v706 = v749;
                          if ( v749 )
                          {
                            v707 = GetProcessHeap();
                            HeapFree(v707, 0, v706);
                          }
                          v708 = v767;
                          if ( v767 )
                          {
                            v709 = GetProcessHeap();
                            HeapFree(v709, 0, v708);
                          }
                          v710 = v774;
                          if ( v774 )
                          {
                            v711 = (void *)*((_QWORD *)v774 + 1);
                            if ( v711 )
                            {
                              v712 = GetProcessHeap();
                              HeapFree(v712, 0, v711);
                              v710[1] = 0LL;
                            }
                            v713 = (void *)v710[3];
                            if ( v713 )
                            {
                              v714 = GetProcessHeap();
                              HeapFree(v714, 0, v713);
                              v710[3] = 0LL;
                            }
                            v715 = (void *)v710[5];
                            if ( v715 )
                            {
                              v716 = GetProcessHeap();
                              HeapFree(v716, 0, v715);
                              v710[5] = 0LL;
                            }
                            v717 = GetProcessHeap();
                            HeapFree(v717, 0, v710);
                          }
                          v718 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v719 = GetProcessHeap();
                            HeapFree(v719, 0, v718);
                          }
                          if ( v469 >= 0 )
                          {
                            if ( (_DWORD)v784 )
                            {
                              v720 = (unsigned int *)*((_QWORD *)&v784 + 1);
                              if ( *((_QWORD *)&v784 + 1) )
                              {
                                dwBytes = *((_QWORD *)&v784 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v784 + 1), 4LL, &dwBytes) >= 0 )
                                {
                                  v724 = (int *)dwBytes;
                                  v864 = v722;
                                  if ( !v722 )
                                    v724 = 0LL;
                                  v875 = v724;
                                  if ( v722 == (_DWORD)v723 )
                                  {
                                    v803 = *v724;
                                    if ( v803 >= 0 && v721 > 1 )
                                    {
                                      for ( dwBytes = (SIZE_T)v720;
                                            (int)RtlULongLongAdd((unsigned __int64)v720, v723, &dwBytes) >= 0
                                         && (int)RtlULongLongAdd(dwBytes, *v720, &dwBytes) >= 0;
                                            v720 = (unsigned int *)dwBytes )
                                      {
                                        if ( v725 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(dwBytes, v723, &dwBytes) >= 0 )
                                          {
                                            v727 = (_QWORD *)dwBytes;
                                            v843 = v726;
                                            if ( !v726 )
                                              v727 = 0LL;
                                            v874 = v727;
                                            if ( v726 == 8 )
                                              v876 = *v727;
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
                          v410 = v735;
                          v411 = v737;
                          goto LABEL_998;
                        }
                        v752 = v577;
                      }
                      else
                      {
LABEL_795:
                        v469 = -1073741811;
                      }
                    }
                    if ( v469 < 0 )
                      goto LABEL_953;
                    v578 = v752;
                    v579 = 0;
                    v580 = GetProcessHeap();
                    v581 = (unsigned int *)HeapAlloc(v580, 8u, v578);
                    if ( v581 )
                    {
                      v582 = v581;
                      v767 = v581;
                    }
                    else
                    {
                      v579 = -1073741801;
                      v582 = 0LL;
                    }
                    v469 = v579 | 0x10000000;
                    if ( v469 < 0 )
                      goto LABEL_953;
                    if ( !v749 || !v582 )
                    {
                      v469 = -2147024809;
                      goto LABEL_953;
                    }
                    v866[0] = v749;
                    v868 = v752;
                    v867 = v459;
                    v866[1] = v582;
                    v869 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v583 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v584 = ((__int64 (__fastcall *)(__int64, _QWORD *))v583)(134LL, v866);
                      v585 = v752;
                      v469 = v584 | 0x10000000;
                      if ( v584 >= 0 )
                        v585 = v868;
                      v752 = v585;
                    }
                    else
                    {
                      v586 = GetLastError();
                      v469 = v586;
                      if ( v586 > 0 )
                        v469 = (unsigned __int16)v586 | 0x80070000;
                      if ( v469 >= 0 )
                        v469 = -2147467259;
                      v585 = v752;
                    }
                    if ( v469 == -805306333 )
                    {
                      v469 = -2147024774;
                      goto LABEL_953;
                    }
                    if ( v469 < 0 )
                      goto LABEL_953;
                    v587 = 0LL;
                    if ( v585 < 4 )
                      goto LABEL_842;
                    v588 = *v582;
                    v589 = v582 + 1;
                    if ( v582 + 1 >= v582 )
                    {
                      if ( v585 - 4 < (unsigned int)v588 )
                        goto LABEL_842;
                      v590 = (unsigned int *)((char *)v589 + v588);
                      v756 = (SIZE_T)v589 + v588;
                      if ( (unsigned int *)((char *)v589 + v588) >= v589 && (unsigned int)(v588 + 4) >= 4 )
                      {
                        if ( v585 - ((_DWORD)v588 + 4) < 4 )
                          goto LABEL_842;
                        v591 = (unsigned int)*v590;
                        v592 = v590 + 1;
                        LODWORD(dwBytes) = *v590;
                        if ( v590 + 1 >= v590 )
                        {
                          v593 = v588 + 8;
                          if ( (int)v588 + 8 >= (unsigned int)(v588 + 4) )
                          {
                            if ( v585 - v593 < (unsigned int)v591 )
                              goto LABEL_842;
                            v594 = (_DWORD *)((char *)v592 + v591);
                            v757 = v591;
                            if ( (_DWORD *)((char *)v592 + v591) >= v592 )
                            {
                              v595 = v591 + v593;
                              if ( (unsigned int)v591 + v593 >= v593 )
                              {
                                if ( v585 - v595 < 4 )
                                  goto LABEL_842;
                                v596 = *v594;
                                v762 = (SIZE_T)(v594 + 1);
                                if ( v594 + 1 >= v594 )
                                {
                                  v597 = v595 + 4;
                                  if ( v595 + 4 >= v595 )
                                  {
                                    if ( v585 - v597 < (unsigned int)v596 )
                                      goto LABEL_842;
                                    if ( (unsigned int)v596 + v597 >= v597 )
                                    {
                                      if ( v585 == (_DWORD)v596 + v597
                                        && (unsigned int)(v588 + v596 + v591) + 12LL == v585 )
                                      {
                                        v598 = GetProcessHeap();
                                        v599 = HeapAlloc(v598, 8u, 0x30uLL);
                                        if ( !v599 )
                                        {
                                          v600 = -1073741801;
LABEL_865:
                                          if ( v600 >= 0 )
                                          {
                                            v774 = v587;
                                            v587 = 0LL;
                                          }
                                          if ( v587 )
                                          {
                                            v616 = (void *)v587[1];
                                            if ( v616 )
                                            {
                                              v617 = GetProcessHeap();
                                              HeapFree(v617, 0, v616);
                                              v587[1] = 0LL;
                                            }
                                            v618 = (void *)v587[3];
                                            if ( v618 )
                                            {
                                              v619 = GetProcessHeap();
                                              HeapFree(v619, 0, v618);
                                              v587[3] = 0LL;
                                            }
                                            v620 = (void *)v587[5];
                                            if ( v620 )
                                            {
                                              v621 = GetProcessHeap();
                                              HeapFree(v621, 0, v620);
                                              v587[5] = 0LL;
                                            }
                                            v622 = GetProcessHeap();
                                            HeapFree(v622, 0, v587);
                                          }
LABEL_876:
                                          v469 = v600 | 0x10000000;
                                          if ( v469 < 0 )
                                            goto LABEL_953;
                                          v623 = 0LL;
                                          v783 = 0LL;
                                          v624 = 0;
                                          v829 = 0LL;
                                          LODWORD(v740) = 0;
                                          if ( !v774
                                            || (v625 = *((_QWORD *)v774 + 1), (v757 = v625) == 0)
                                            || !*(_DWORD *)v774 )
                                          {
                                            v624 = -1073741811;
                                            goto LABEL_918;
                                          }
                                          v626 = *(unsigned int *)v774;
                                          v748 = 0;
                                          if ( !v626 )
                                            goto LABEL_915;
                                          v627 = v626 - 8;
                                          v762 = v627;
                                          v628 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v627);
                                          v756 = (SIZE_T)v628;
                                          v630 = v628;
                                          if ( !v628 )
                                          {
                                            v623 = (size_t)v783;
                                            goto LABEL_915;
                                          }
                                          LOBYTE(v629) = 0;
                                          LOBYTE(dwBytes) = 0;
                                          v631 = (unsigned __int8 *)v625;
                                          v632 = v628;
                                          v633 = v627 & 7;
                                          if ( (v627 & 7) != 0 )
                                          {
                                            v743 = 0;
                                            v879 = -1;
                                            v634 = 0;
                                            v761 = 0;
                                            v635 = 0;
                                            LODWORD(v750) = 0;
                                            LODWORD(v629) = 56;
                                            do
                                            {
                                              v636 = *v631;
                                              if ( v635 >= 4 )
                                                v634 |= v636 << v629;
                                              else
                                                LODWORD(v623) = (v636 << (v629 - 32)) | v623;
                                              ++v631;
                                              ++v635;
                                              v629 = (unsigned int)(v629 - 8);
                                            }
                                            while ( v635 < v633 );
                                            v761 = v634;
                                            LOBYTE(v629) = 0;
                                            LODWORD(v750) = v623;
                                            LODWORD(v623) = v623 ^ 0x92F65A5;
                                            v637 = v634 ^ 0x699A899C;
                                            v743 = v623;
                                            v638 = 0;
                                            v879 = v637;
                                            if ( (v627 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v638 >= 4 )
                                                {
                                                  v637 = __ROL4__(v637, 8);
                                                  *(_BYTE *)v632 = v637;
                                                }
                                                else
                                                {
                                                  LODWORD(v623) = __ROL4__(v623, 8);
                                                  *(_BYTE *)v632 = v623;
                                                }
                                                v632 = (DirectUI *)((char *)v632 + 1);
                                                ++v638;
                                              }
                                              while ( v638 < v633 );
                                              LODWORD(v623) = v743;
                                              v637 = v879;
                                            }
                                            v639 = v633 - 4;
                                            if ( v633 - 4 > 0 )
                                            {
                                              v640 = v637 >> (8 * (4 - v639)) << (8 * (4 - v639));
                                              v879 = v640;
                                              goto LABEL_901;
                                            }
                                            v879 = 0;
                                            v640 = 0;
                                            if ( v639 >= 0 )
                                            {
LABEL_901:
                                              v641 = v627 >> 3;
                                              if ( v627 >> 3 )
                                              {
                                                LODWORD(v629) = (_DWORD)v750;
                                                v642 = (char *)v632 + 7;
                                                v643 = v761;
                                                v644 = v631 + 2;
                                                v645 = v641;
                                                do
                                                {
                                                  v646 = *(v644 - 1) | (*(v644 - 2) << 8);
                                                  v647 = v644[2] << 8;
                                                  v648 = *v644;
                                                  v644 += 8;
                                                  v649 = *(v644 - 7) | ((v648 | (v646 << 8)) << 8);
                                                  v650 = v649 ^ v623;
                                                  v651 = *(v644 - 3) | ((*(v644 - 4) | ((*(v644 - 5) | v647) << 8)) << 8);
                                                  v652 = v650 ^ v651 ^ v640 ^ 0xAC987321;
                                                  v653 = (__ROL4__(v652, 10) + 4991 * __ROL4__(v652 + 1419157410, 5)) ^ v650;
                                                  v654 = (43881 * __ROR4__(v653 + 133239679, 9) - __ROL4__(v653, 2)) ^ v652;
                                                  v655 = (24670 * (v654 - 4991) - (v654 >> 13)) ^ v653;
                                                  v656 = (2033 * __ROL4__(v655 ^ 0xAB69, 6) - __ROL4__(v655, 2)) ^ v654;
                                                  v657 = (133239679 - (v656 ^ 0xAB69605E)) ^ v655;
                                                  v658 = (43881 * (v657 ^ 0x137F)) ^ __ROR4__(v657, 6) ^ v656;
                                                  v659 = (__ROL4__(v658, 2) + 24670 * __ROR4__(v658 + 133239679, 15)) ^ v657;
                                                  v660 = (2033 * __ROR4__(v659 + 1419157410, 14) - __ROL4__(v659, 8)) ^ v658;
                                                  v661 = __ROR4__(v660, 10) ^ (4991 * __ROR4__(v660 ^ 0xAB69605E, 12)) ^ v659;
                                                  v662 = (v661 >> 10) ^ (43881 * (v661 ^ 0x7F1)) ^ v660;
                                                  v663 = (2033 * (__ROR4__(~v662, 5) + 24670)) ^ v661;
                                                  v664 = v662 ^ (v663 - 2033) ^ 0xAB69605E;
                                                  v665 = ((v664 >> 2)
                                                        + 4991 * __ROL4__(v662 ^ (v663 - 2033) ^ 0xAB6967AF, 2)) ^ v663;
                                                  v666 = (__ROL4__(v665, 7) + 43881 * __ROR4__(v665 - 133239679, 6)) ^ v664;
                                                  v667 = (24670 * (v666 ^ 0x137F) + __ROR4__(v666, 9)) ^ v665;
                                                  v668 = (__ROL4__(v667, 7) + 2033 * __ROL4__(v667 ^ 0xAB69, 5)) ^ v666;
                                                  v669 = v667 ^ v668 ^ 0xAC987321;
                                                  v670 = (4991 * (__ROR4__(v669, 3) - 43881)) ^ v668;
                                                  v671 = (24670 * __ROR4__(v670 - 133239679, 1) - __ROR4__(v670, 6)) ^ v669;
                                                  v672 = (__ROL4__(v671, 14) + 2033 * __ROL4__(v671 - 1419157410, 3)) ^ v670;
                                                  v673 = (4991 * __ROL4__(v672 - 1419157410, 15) - __ROR4__(v672, 14)) ^ v671;
                                                  v674 = (v673 >> 3) ^ (43881 * (v673 ^ 0x605E)) ^ v672;
                                                  v879 = v643 ^ v674;
                                                  v643 = v651;
                                                  v675 = v629 ^ __ROL4__(v674, 2) ^ (24670
                                                                                   * __ROL4__(v674 ^ 0x7F1137F, 4));
                                                  v629 = v649;
                                                  v743 = v675 ^ v673;
                                                  *(v642 - 4) = v675 ^ v673;
                                                  v743 = __ROR4__(v743, 8);
                                                  *v642 = v879;
                                                  v642 += 8;
                                                  v879 = __ROR4__(v879, 8);
                                                  *(v642 - 13) = v743;
                                                  v743 = __ROR4__(v743, 8);
                                                  *(v642 - 9) = v879;
                                                  v879 = __ROR4__(v879, 8);
                                                  *(v642 - 14) = v743;
                                                  v743 = __ROR4__(v743, 8);
                                                  *(v642 - 10) = v879;
                                                  v879 = __ROR4__(v879, 8);
                                                  *(v642 - 15) = v743;
                                                  *(v642 - 11) = v879;
                                                  LODWORD(v623) = __ROR4__(v743, 8);
                                                  v640 = __ROR4__(v879, 8);
                                                  v743 = v623;
                                                  v879 = v640;
                                                  --v645;
                                                }
                                                while ( v645 );
                                                LOBYTE(v629) = dwBytes;
                                                v624 = (int)v740;
                                                v630 = (DirectUI *)v756;
                                                v627 = v762;
                                              }
                                              for ( m = 0LL; m < v627; ++m )
                                                LOBYTE(v629) = *((_BYTE *)v630 + m) ^ v629;
                                              if ( (unsigned __int8)v629 == *(_QWORD *)(v757 + v627) )
                                              {
                                                v677 = v748;
                                                v623 = (size_t)v630;
                                                v783 = v630;
                                                v630 = 0LL;
                                                v829 = v627;
                                              }
                                              else
                                              {
                                                v623 = (size_t)v783;
                                                v677 = -1073425151;
                                              }
                                              if ( v630 )
                                              {
                                                DirectUI::HFree(v630, (void *)v629);
                                                v623 = (size_t)v783;
                                              }
                                              if ( v677 >= 0 )
                                              {
                                                pcchLength = v623;
                                                v623 = 0LL;
                                                v783 = 0LL;
                                                v765 = v829;
                                                goto LABEL_916;
                                              }
LABEL_915:
                                              v624 = -1073741823;
LABEL_916:
                                              if ( v623 )
                                              {
                                                v678 = GetProcessHeap();
                                                HeapFree(v678, 0, (LPVOID)v623);
                                                v783 = 0LL;
                                              }
LABEL_918:
                                              v469 = v624 | 0x10000000;
                                              if ( v469 < 0 )
                                                goto LABEL_953;
                                              LODWORD(dwBytes) = 0;
                                              v757 = pcchLength;
                                              if ( v765 >= 4 )
                                              {
                                                v761 = *(_DWORD *)pcchLength;
                                                v680 = RtlULongLongAdd(pcchLength, 4LL, &v757);
                                                if ( v680 < 0 )
                                                  goto LABEL_952;
                                                v680 = RtlUIntAdd(0, v679, &dwBytes);
                                                if ( v680 < 0 )
                                                  goto LABEL_952;
                                                if ( v765 - (unsigned int)dwBytes >= v682 )
                                                {
                                                  v683 = *(unsigned int *)v757;
                                                  v680 = RtlULongLongAdd(v757, v681, &v757);
                                                  if ( v680 < 0 )
                                                    goto LABEL_952;
                                                  v680 = RtlUIntAdd(dwBytes, v684, &dwBytes);
                                                  if ( v680 < 0 )
                                                    goto LABEL_952;
                                                  if ( v765 - (unsigned int)dwBytes >= (unsigned int)v683 )
                                                  {
                                                    v680 = RtlUIntAdd(dwBytes, v683, &dwBytes);
                                                    if ( v680 < 0 )
                                                      goto LABEL_952;
                                                    v686 = (const void *)v757;
                                                    if ( (unsigned __int64)v765 + v685 >= v683 + v757
                                                      && v685 + v765 - v683 - v757 < 8 )
                                                    {
                                                      LODWORD(dwBytes) = 0;
                                                      v687 = 0LL;
                                                      v680 = 0;
                                                      if ( !v757 )
                                                        goto LABEL_941;
                                                      v680 = RtlULongLongAdd(v757, (unsigned int)v683, &v753);
                                                      if ( v680 < 0 )
                                                        goto LABEL_949;
                                                      v689 = v753;
                                                      if ( (unsigned __int64)v686 < v753 )
                                                      {
                                                        do
                                                        {
                                                          v680 = RtlULongLongAdd(v688, 4LL, &v753);
                                                          if ( v680 < 0 )
                                                            goto LABEL_949;
                                                          if ( v753 > v691 )
                                                            goto LABEL_944;
                                                          v692 = RtlUIntAdd(4u, *v690, &v740);
                                                          v680 = v692;
                                                          if ( v692 >= 0 )
                                                            v694 = (unsigned int)v740;
                                                          v802 = v694;
                                                          if ( v692 < 0 )
                                                            goto LABEL_949;
                                                          v680 = RtlULongLongAdd(v693, v694, &v756);
                                                          if ( v680 < 0 )
                                                            goto LABEL_949;
                                                          v688 = v756;
                                                          if ( v756 > v689 )
                                                            goto LABEL_944;
                                                          LODWORD(dwBytes) = dwBytes + 1;
                                                        }
                                                        while ( v756 < v689 );
                                                      }
                                                      if ( v688 == v689 )
                                                      {
LABEL_941:
                                                        if ( (_DWORD)v683 )
                                                        {
                                                          v695 = GetProcessHeap();
                                                          v687 = HeapAlloc(v695, 8u, v683);
                                                          if ( !v687 )
                                                          {
                                                            v680 = -1073741801;
                                                            goto LABEL_949;
                                                          }
                                                          v680 = 0;
                                                        }
                                                        if ( v686 )
                                                          memcpy_0(v687, v686, v683);
                                                        *(_QWORD *)&v784 = __PAIR64__(v683, dwBytes);
                                                        *((_QWORD *)&v784 + 1) = v687;
LABEL_949:
                                                        if ( v680 < 0 || v761 == (_DWORD)v784 )
                                                          goto LABEL_952;
                                                        goto LABEL_951;
                                                      }
LABEL_944:
                                                      v680 = -1073741811;
LABEL_952:
                                                      v469 = v680 | 0x10000000;
                                                      goto LABEL_953;
                                                    }
                                                  }
                                                }
                                              }
LABEL_951:
                                              v680 = -1073741762;
                                              goto LABEL_952;
                                            }
                                            LODWORD(v623) = (unsigned int)v623 >> (-8 * v639) << (-8 * v639);
                                          }
                                          else
                                          {
                                            LODWORD(v750) = 0;
                                            v640 = 0;
                                            v879 = 0;
                                          }
                                          v743 = v623;
                                          goto LABEL_901;
                                        }
                                        v600 = 0;
                                        if ( v767 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v599 = 0;
                                          v599[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v599 = v588;
                                          v601 = GetProcessHeap();
                                          v602 = HeapAlloc(v601, 8u, v588);
                                          if ( !v602 )
                                            goto LABEL_846;
                                          v599[1] = v602;
                                          memcpy_0(v602, (char *)v767 + 4, v588);
                                        }
                                        v603 = (const void *)(v756 + 4);
                                        if ( v756 == -4LL )
                                        {
                                          *((_DWORD *)v599 + 4) = 0;
                                          v599[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v599 + 4) = dwBytes;
                                          v604 = GetProcessHeap();
                                          v605 = HeapAlloc(v604, 8u, v757);
                                          if ( !v605 )
                                            goto LABEL_846;
                                          v599[3] = v605;
                                          v600 = 0;
                                          memcpy_0(v605, v603, v757);
                                        }
                                        v606 = (const void *)v762;
                                        if ( !v762 )
                                        {
                                          *((_DWORD *)v599 + 8) = 0;
                                          v599[5] = 0LL;
                                          goto LABEL_856;
                                        }
                                        *((_DWORD *)v599 + 8) = v596;
                                        v607 = GetProcessHeap();
                                        v608 = HeapAlloc(v607, 8u, v596);
                                        if ( v608 )
                                        {
                                          v599[5] = v608;
                                          v600 = 0;
                                          memcpy_0(v608, v606, v596);
LABEL_856:
                                          v587 = v599;
                                          v599 = 0LL;
LABEL_857:
                                          if ( v599 )
                                          {
                                            v609 = (void *)v599[1];
                                            if ( v609 )
                                            {
                                              v610 = GetProcessHeap();
                                              HeapFree(v610, 0, v609);
                                              v599[1] = 0LL;
                                            }
                                            v611 = (void *)v599[3];
                                            if ( v611 )
                                            {
                                              v612 = GetProcessHeap();
                                              HeapFree(v612, 0, v611);
                                              v599[3] = 0LL;
                                            }
                                            v613 = (void *)v599[5];
                                            if ( v613 )
                                            {
                                              v614 = GetProcessHeap();
                                              HeapFree(v614, 0, v613);
                                              v599[5] = 0LL;
                                            }
                                            v615 = GetProcessHeap();
                                            HeapFree(v615, 0, v599);
                                          }
                                          goto LABEL_865;
                                        }
LABEL_846:
                                        v600 = -1073741801;
                                        goto LABEL_857;
                                      }
LABEL_842:
                                      v600 = -1073741762;
                                      goto LABEL_876;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v600 = -1073741675;
                    goto LABEL_876;
                  }
                }
              }
              goto LABEL_659;
            }
          }
          goto LABEL_659;
        }
        v449 = (int *)*((_QWORD *)&v747 + 1);
        v749 = (LPVOID)*((_QWORD *)&v747 + 1);
        if ( (_DWORD)v747 )
        {
          while ( (int)RtlUIntAdd(v442, *v449, &dwBytes) >= 0 )
          {
            v820 = dwBytes;
            if ( (int)RtlULongLongAdd(v450, (unsigned int)dwBytes, &v749) < 0 )
              break;
            v449 = (int *)v749;
            if ( v451 + 1 >= (unsigned int)v747 )
              goto LABEL_664;
          }
          goto LABEL_659;
        }
LABEL_664:
        v452 = RtlULongLongAdd((unsigned __int64)v449, v442, &v754);
        if ( v452 >= 0 && (unsigned __int64)(v453 + 3) <= *((_QWORD *)&v747 + 1) + (unsigned __int64)DWORD1(v747) )
        {
          v454 = v754;
          *v453 = 8;
          *v454 = v827;
          LODWORD(v747) = v747 + 1;
          goto LABEL_668;
        }
LABEL_659:
        v410 = v414;
        v411 = v418;
        goto LABEL_998;
      }
      v443 = (int *)*((_QWORD *)&v747 + 1);
      v749 = (LPVOID)*((_QWORD *)&v747 + 1);
      if ( (_DWORD)v747 )
      {
        while ( (int)RtlUIntAdd(v432, *v443, &dwBytes) >= 0 )
        {
          v819 = dwBytes;
          if ( (int)RtlULongLongAdd(v444, (unsigned int)dwBytes, &v749) < 0 )
            break;
          v443 = (int *)v749;
          if ( v445 + 1 >= (unsigned int)v747 )
            goto LABEL_648;
        }
        goto LABEL_659;
      }
LABEL_648:
      v446 = RtlULongLongAdd((unsigned __int64)v443, v432, &v754);
      if ( v446 < 0 || (unsigned __int64)v447 + v419 + 4 > *((_QWORD *)&v747 + 1) + (unsigned __int64)DWORD1(v747) )
        goto LABEL_659;
      v448 = v754;
      *v447 = v419;
      memcpy_0(v448, v418, v419);
      LODWORD(v747) = v747 + 1;
    }
    else
    {
      v446 = -1073741811;
    }
    if ( v446 < 0 )
      goto LABEL_659;
    v442 = 4LL;
    goto LABEL_654;
  }
LABEL_443:
  v354 = v794;
  v865 = v793;
  v815 = (int *)v830;
  v767 = 0LL;
LABEL_444:
  mslib::TokenGroup::~TokenGroup(&v767);
  if ( v5 >= 0 && v354 == 4 )
    v795 = *v815;
  mslib::TokenGroup::~TokenGroup((void **)&v815);
  return v795 != 0;
}
