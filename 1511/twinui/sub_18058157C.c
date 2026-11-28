/*
 * XREFs of sub_18058157C @ 0x18058157C
 * Callers:
 *     sub_1804724C0 @ 0x1804724C0 (sub_1804724C0.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18015A158 @ 0x18015A158 (sub_18015A158.c)
 *     sub_18015A184 @ 0x18015A184 (sub_18015A184.c)
 *     sub_18015A1A4 @ 0x18015A1A4 (sub_18015A1A4.c)
 *     sub_18015A1C4 @ 0x18015A1C4 (sub_18015A1C4.c)
 *     sub_180539380 @ 0x180539380 (sub_180539380.c)
 *     sub_18056DFD8 @ 0x18056DFD8 (sub_18056DFD8.c)
 *     sub_18056E1F0 @ 0x18056E1F0 (sub_18056E1F0.c)
 *     sub_180581490 @ 0x180581490 (sub_180581490.c)
 *     sub_180586868 @ 0x180586868 (sub_180586868.c)
 */

bool __fastcall sub_18058157C(int a1, __int64 a2, HKEY a3)
{
  int v3; // eax
  char v4; // di
  HLOCAL v5; // rax
  int v6; // esi
  void *v7; // r12
  void *v8; // r14
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  void *v11; // r13
  size_t v12; // r14
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // rbx
  unsigned int v16; // r12d
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // r9d
  int v26; // eax
  int v27; // r11d
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // r9d
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  __int64 v34; // rdx
  int v35; // r9d
  int v36; // eax
  int v37; // r11d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // eax
  int v41; // r11d
  int v42; // eax
  unsigned int v43; // r10d
  int v44; // r9d
  int v45; // eax
  int v46; // r11d
  int v47; // eax
  int v48; // r9d
  unsigned int v49; // ebx
  HANDLE v50; // rax
  LPVOID v51; // rax
  __int64 v52; // rdx
  __int64 v53; // r10
  _DWORD *v54; // r9
  _DWORD *v55; // rcx
  __int64 v56; // r13
  int v57; // eax
  int *v58; // r9
  int v59; // eax
  __int64 v60; // rcx
  unsigned __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  _DWORD *v64; // r9
  void *v65; // rcx
  int v66; // eax
  int *v67; // r9
  int v68; // eax
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  unsigned int *v72; // r9
  const void *v73; // rdx
  void *v74; // rcx
  int v75; // eax
  int *v76; // r9
  int v77; // eax
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  int v80; // r11d
  _DWORD *v81; // r9
  _QWORD *v82; // rax
  int v83; // r11d
  int v84; // eax
  int v85; // edx
  int v86; // eax
  int v87; // edx
  int v88; // ebx
  int *v89; // r9
  int v90; // eax
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  _DWORD *v93; // r9
  __int64 v94; // r11
  void *v95; // rcx
  int *v96; // r9
  int v97; // eax
  unsigned __int64 v98; // r9
  unsigned int v99; // r10d
  int v100; // r11d
  _DWORD *v101; // r9
  _DWORD *v102; // rcx
  int v103; // eax
  int v104; // edx
  int *v105; // r9
  int v106; // eax
  unsigned __int64 v107; // r9
  unsigned int v108; // r10d
  int v109; // r11d
  _DWORD *v110; // r9
  _DWORD *v111; // rcx
  int v112; // eax
  unsigned int v113; // ecx
  int v114; // r10d
  int v115; // eax
  unsigned int v116; // r10d
  int v117; // r9d
  int v118; // eax
  int v119; // r9d
  int v120; // eax
  int v121; // r9d
  int v122; // eax
  int v123; // r9d
  int v124; // eax
  int v125; // r9d
  int v126; // eax
  SIZE_T v127; // rbx
  unsigned int v128; // r12d
  int v129; // r13d
  int v130; // esi
  unsigned int v131; // eax
  unsigned int v132; // ebx
  HANDLE v133; // rax
  char *v134; // rax
  char *v135; // rbx
  __int64 v136; // rdx
  SIZE_T v137; // rcx
  HANDLE v138; // rax
  _QWORD *v139; // r14
  int v140; // esi
  unsigned __int64 v141; // rsi
  _BYTE *v142; // rax
  char *v143; // r13
  unsigned __int8 v144; // dl
  unsigned __int64 k; // rcx
  int v146; // r11d
  unsigned __int8 *v147; // r9
  signed int v148; // ebx
  _BYTE *v149; // r10
  int v150; // r8d
  int v151; // r12d
  char v152; // r11
  int v153; // eax
  int v154; // ecx
  unsigned int v155; // r11d
  int v156; // eax
  int v157; // eax
  unsigned __int64 v158; // r12
  int v159; // r14d
  _BYTE *v160; // rsi
  int v161; // r13d
  unsigned __int8 *v162; // rdi
  int v163; // r10d
  int v164; // r9d
  int v165; // eax
  int v166; // r10d
  int v167; // r9d
  int v168; // r11d
  int v169; // ebx
  int v170; // r11d
  int v171; // ebx
  int v172; // r11d
  unsigned int v173; // ebx
  unsigned int v174; // r11d
  int v175; // ebx
  int v176; // r11d
  int v177; // ebx
  unsigned int v178; // r11d
  int v179; // ebx
  unsigned int v180; // r11d
  unsigned int v181; // ebx
  int v182; // r11d
  int v183; // ebx
  int v184; // r11d
  int v185; // ebx
  int v186; // r11d
  int v187; // ebx
  int v188; // r11d
  int v189; // ebx
  unsigned int v190; // r11d
  int v191; // ebx
  unsigned int v192; // esi
  HANDLE v193; // rax
  _DWORD *v194; // rax
  _DWORD *v195; // rbx
  HANDLE v196; // rax
  void *v197; // rax
  HANDLE v198; // rax
  _OWORD *v199; // rax
  HANDLE v200; // rax
  _QWORD *v201; // rax
  void *v202; // r12
  HANDLE v203; // rax
  void *v204; // r12
  HANDLE v205; // rax
  void *v206; // r12
  HANDLE v207; // rax
  HANDLE v208; // rax
  void *v209; // rbx
  HANDLE v210; // rax
  void *v211; // rbx
  HANDLE v212; // rax
  void *v213; // rbx
  HANDLE v214; // rax
  void *v215; // rbx
  HANDLE v216; // rax
  HANDLE v217; // rax
  const void **v218; // r14
  int v219; // ecx
  int v220; // esi
  unsigned int v221; // eax
  unsigned int v222; // ebx
  HANDLE v223; // rax
  _DWORD *v224; // rax
  void *v225; // rbx
  SIZE_T v226; // rcx
  SIZE_T v227; // rcx
  HANDLE v228; // rax
  int v229; // ebx
  int v230; // eax
  int v231; // ecx
  unsigned int v232; // eax
  int v233; // eax
  unsigned int v234; // r9d
  unsigned int *v235; // rcx
  unsigned int v236; // r14d
  int v237; // r10d
  int v238; // r10d
  SIZE_T v239; // rax
  unsigned int *v240; // rcx
  unsigned int v241; // r14d
  int v242; // r9d
  int v243; // r10d
  int v244; // r10d
  SIZE_T v245; // rax
  int v246; // ecx
  int v247; // r11d
  unsigned int v248; // eax
  unsigned int v249; // ebx
  int v250; // esi
  HANDLE v251; // rax
  _DWORD *v252; // rax
  _DWORD *v253; // r12
  FARPROC v254; // rax
  signed __int32 v255; // eax
  unsigned int v256; // r9d
  int v257; // eax
  _QWORD *v258; // r14
  int v259; // esi
  int v260; // edx
  int v261; // r9d
  SIZE_T v262; // r10
  int v263; // edx
  int v264; // r9d
  SIZE_T v265; // r13
  int v266; // edx
  int v267; // r9d
  int v268; // edx
  int v269; // r9d
  SIZE_T v270; // r12
  int v271; // edx
  int v272; // r9d
  int v273; // r9d
  int v274; // r10d
  HANDLE v275; // rax
  _QWORD *v276; // rax
  _QWORD *v277; // rbx
  HANDLE v278; // rax
  void *v279; // rax
  HANDLE v280; // rax
  void *v281; // rax
  HANDLE v282; // rax
  void *v283; // rax
  void *v284; // r12
  HANDLE v285; // rax
  void *v286; // r12
  HANDLE v287; // rax
  void *v288; // r12
  HANDLE v289; // rax
  HANDLE v290; // rax
  void *v291; // rbx
  HANDLE v292; // rax
  void *v293; // rbx
  HANDLE v294; // rax
  void *v295; // rbx
  HANDLE v296; // rax
  HANDLE v297; // rax
  signed int v298; // ebx
  int v299; // esi
  unsigned __int8 *v300; // r13
  SIZE_T v301; // r14
  _BYTE *v302; // rax
  _BYTE *v303; // r12
  unsigned __int8 v304; // dl
  unsigned __int8 *v305; // r9
  _BYTE *v306; // r10
  signed int v307; // r8d
  int v308; // r13d
  char v309; // r11
  int v310; // eax
  unsigned int v311; // ecx
  unsigned int v312; // r11d
  int v313; // eax
  int v314; // eax
  int v315; // r11d
  SIZE_T v316; // r13
  int v317; // edx
  _BYTE *v318; // r14
  int v319; // r12d
  unsigned __int8 *v320; // rdi
  int v321; // r10d
  int v322; // r9d
  int v323; // eax
  int v324; // r10d
  int v325; // ebx
  int v326; // r9d
  int v327; // r11d
  int v328; // ebx
  unsigned int v329; // r11d
  int v330; // ebx
  int v331; // r11d
  int v332; // ebx
  int v333; // r11d
  int v334; // ebx
  int v335; // r11d
  unsigned int v336; // ebx
  int v337; // r11d
  int v338; // ebx
  int v339; // r11d
  unsigned int v340; // ebx
  int v341; // r11d
  int v342; // ebx
  int v343; // r11d
  int v344; // ebx
  int v345; // r11d
  int v346; // ebx
  int v347; // r11d
  int v348; // r8d
  SIZE_T m; // rax
  void *v350; // rbx
  int v351; // r14d
  HANDLE v352; // rax
  int v353; // edx
  int v354; // esi
  __int64 v355; // rdx
  SIZE_T v356; // r12
  int v357; // edx
  __int64 v358; // r9
  const void *v359; // rbx
  void *v360; // r13
  SIZE_T v361; // r9
  SIZE_T v362; // r11
  int *v363; // r9
  unsigned __int64 v364; // r11
  int v365; // eax
  unsigned __int64 v366; // r9
  unsigned int v367; // r10d
  HANDLE v368; // rax
  void *v369; // r14
  HANDLE v370; // rax
  _QWORD *v371; // r14
  void *v372; // rbx
  HANDLE v373; // rax
  void *v374; // rbx
  HANDLE v375; // rax
  void *v376; // rbx
  HANDLE v377; // rax
  HANDLE v378; // rax
  void *v379; // rbx
  HANDLE v380; // rax
  void *v381; // rbx
  HANDLE v382; // rax
  _QWORD *v383; // r14
  void *v384; // rbx
  HANDLE v385; // rax
  void *v386; // rbx
  HANDLE v387; // rax
  void *v388; // rbx
  HANDLE v389; // rax
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  int v393; // edx
  int v394; // r9d
  int *v395; // rax
  SIZE_T v396; // rcx
  unsigned int v397; // r10d
  int v398; // r9d
  int v399; // r9d
  _QWORD *v400; // rax
  SIZE_T v401; // rcx
  unsigned int v402; // r10d
  int v403; // r9d
  int v404; // r9d
  _DWORD *v405; // rax
  SIZE_T v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r10d
  SIZE_T v410; // r11
  unsigned int *v411; // rcx
  unsigned int v412; // ebx
  int v413; // r9d
  int v414; // r9d
  unsigned int *v415; // rax
  unsigned int v416; // ebx
  unsigned int *v417; // rcx
  unsigned int v418; // r14d
  unsigned int v419; // r10d
  const void *v420; // r11
  int v421; // r9d
  int v422; // r9d
  _DWORD *v423; // rax
  int v424; // ecx
  void *v425; // rbx
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  HANDLE v429; // rax
  HANDLE v430; // rax
  void *v431; // r12
  void *v432; // r14
  HANDLE v433; // rax
  void *v434; // rax
  void *v435; // r13
  size_t v436; // r14
  HANDLE v437; // rax
  void *v438; // rax
  void *v439; // rbx
  unsigned int v440; // r12d
  unsigned int v441; // r11d
  int v442; // eax
  unsigned int v443; // r11d
  int v444; // r9d
  int v445; // eax
  unsigned int v446; // r11d
  int v447; // r9d
  int v448; // eax
  int v449; // r9d
  unsigned int v450; // ebx
  HANDLE v451; // rax
  LPVOID v452; // rax
  __int64 v453; // r11
  int v454; // eax
  _DWORD *v455; // r9
  _DWORD *v456; // rdx
  int *v457; // r9
  unsigned __int64 v458; // r9
  int v459; // r10d
  int v460; // ebx
  _DWORD *v461; // r9
  void *v462; // rcx
  __int64 v463; // r11
  int *v464; // r9
  unsigned __int64 v465; // r9
  int v466; // r10d
  int v467; // ebx
  unsigned int *v468; // r9
  const void *v469; // rdx
  void *v470; // rcx
  int *v471; // r9
  unsigned __int64 v472; // r9
  int v473; // r10d
  int v474; // eax
  _DWORD *v475; // r9
  _QWORD *v476; // rcx
  unsigned int v477; // ecx
  unsigned int v478; // r9d
  unsigned __int8 *v479; // rbx
  unsigned int v480; // r12d
  _QWORD *v481; // r13
  int v482; // r14d
  unsigned int v483; // eax
  unsigned int v484; // ebx
  HANDLE v485; // rax
  char *v486; // rax
  char *v487; // rbx
  __int64 v488; // rdx
  SIZE_T v489; // rcx
  HANDLE v490; // rax
  int v491; // r14d
  int v492; // r14d
  SIZE_T v493; // r14
  _BYTE *v494; // rax
  unsigned __int8 v495; // dl
  unsigned __int64 v496; // rcx
  int v497; // r11d
  unsigned __int8 *v498; // r10
  signed int v499; // ebx
  _BYTE *v500; // r9
  int v501; // r8d
  int v502; // r12d
  char v503; // r11
  int v504; // eax
  unsigned int v505; // ecx
  unsigned int v506; // r11d
  int v507; // eax
  int v508; // eax
  SIZE_T v509; // r12
  int v510; // r13d
  _BYTE *v511; // rdi
  int v512; // r14d
  unsigned __int8 *v513; // rdx
  int v514; // r10d
  int v515; // eax
  int v516; // r9d
  int v517; // r9d
  int v518; // r11d
  int v519; // ebx
  int v520; // r11d
  int v521; // ebx
  int v522; // r11d
  unsigned int v523; // ebx
  unsigned int v524; // r11d
  int v525; // ebx
  int v526; // r11d
  int v527; // ebx
  unsigned int v528; // r11d
  int v529; // ebx
  unsigned int v530; // r11d
  unsigned int v531; // ebx
  int v532; // r11d
  int v533; // ebx
  int v534; // r11d
  int v535; // ebx
  int v536; // r11d
  int v537; // ebx
  int v538; // r11d
  int v539; // ebx
  unsigned int v540; // r11d
  int v541; // ebx
  void *v542; // r12
  unsigned int v543; // r14d
  HANDLE v544; // rax
  _DWORD *v545; // rax
  _DWORD *v546; // rbx
  HANDLE v547; // rax
  void *v548; // rax
  HANDLE v549; // rax
  _OWORD *v550; // rax
  HANDLE v551; // rax
  _QWORD *v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  void *v555; // r12
  HANDLE v556; // rax
  void *v557; // r12
  HANDLE v558; // rax
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  void *v564; // rbx
  HANDLE v565; // rax
  void *v566; // rbx
  HANDLE v567; // rax
  HANDLE v568; // rax
  const void **v569; // r12
  int v570; // r14d
  unsigned int v571; // eax
  unsigned int v572; // ebx
  HANDLE v573; // rax
  _DWORD *v574; // rax
  void *v575; // rbx
  void *v576; // rcx
  void *v577; // rcx
  HANDLE v578; // rax
  int v579; // ebx
  int v580; // eax
  int v581; // ecx
  unsigned int v582; // eax
  int v583; // eax
  unsigned int v584; // r9d
  unsigned int *v585; // rcx
  unsigned int v586; // r12d
  int v587; // r10d
  int v588; // r10d
  void *v589; // rax
  unsigned int *v590; // rcx
  unsigned int v591; // r12d
  int v592; // r9d
  int v593; // r10d
  int v594; // r10d
  void *v595; // rax
  int v596; // r11d
  unsigned int v597; // eax
  void *v598; // r12
  HANDLE v599; // rax
  _QWORD *v600; // r12
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  void *v614; // rbx
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  unsigned int *v621; // rbx
  unsigned int v622; // r9d
  int v623; // r10d
  __int64 v624; // r11
  int *v625; // rax
  int v626; // r9d
  unsigned int v627; // ebx
  int v628; // r14d
  HANDLE v629; // rax
  _DWORD *v630; // rax
  _DWORD *v631; // r12
  FARPROC ProcAddress; // rax
  signed __int32 LastError; // eax
  unsigned int v634; // r9d
  int v635; // eax
  int v636; // r14d
  int v637; // edx
  int v638; // r9d
  SIZE_T v639; // r11
  int v640; // edx
  int v641; // r9d
  int v642; // edx
  int v643; // r9d
  SIZE_T v644; // r10
  int v645; // edx
  int v646; // r9d
  SIZE_T v647; // r12
  int v648; // edx
  int v649; // r9d
  int v650; // r9d
  int v651; // r10d
  int v652; // r11d
  HANDLE v653; // rax
  _QWORD *v654; // rax
  _QWORD *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rax
  HANDLE v658; // rax
  void *v659; // rax
  HANDLE v660; // rax
  void *v661; // rax
  void *v662; // r12
  HANDLE v663; // rax
  void *v664; // r12
  HANDLE v665; // rax
  void *v666; // r12
  HANDLE v667; // rax
  HANDLE v668; // rax
  void *v669; // rbx
  HANDLE v670; // rax
  void *v671; // rbx
  HANDLE v672; // rax
  void *v673; // rbx
  HANDLE v674; // rax
  HANDLE v675; // rax
  void *v676; // rbx
  int v677; // r14d
  __int64 v678; // r13
  SIZE_T v679; // r13
  _BYTE *v680; // rax
  _BYTE *v681; // r12
  unsigned __int8 *v682; // r10
  unsigned __int8 v683; // dl
  _BYTE *v684; // r9
  int v685; // r11d
  int v686; // r8d
  char v687; // dl
  int v688; // eax
  int v689; // ecx
  unsigned int v690; // r11d
  int v691; // eax
  int v692; // eax
  SIZE_T v693; // rax
  int v694; // edx
  _BYTE *v695; // r13
  int v696; // r14d
  unsigned __int8 *v697; // rdi
  SIZE_T v698; // r12
  int v699; // r10d
  int v700; // r9d
  int v701; // eax
  int v702; // r10d
  unsigned int v703; // ebx
  int v704; // r9d
  int v705; // r11d
  int v706; // ebx
  unsigned int v707; // r11d
  int v708; // ebx
  int v709; // r11d
  int v710; // ebx
  int v711; // r11d
  int v712; // ebx
  int v713; // r11d
  unsigned int v714; // ebx
  int v715; // r11d
  int v716; // ebx
  int v717; // r11d
  unsigned int v718; // ebx
  int v719; // r11d
  int v720; // ebx
  int v721; // r11d
  int v722; // ebx
  int v723; // r11d
  int v724; // ebx
  int v725; // r11d
  int v726; // r8d
  SIZE_T j; // rax
  int v728; // r13d
  HANDLE v729; // rax
  int v730; // edx
  int v731; // r14d
  __int64 v732; // rdx
  unsigned int v733; // r10d
  SIZE_T v734; // r13
  int v735; // edx
  __int64 v736; // r9
  const void *v737; // rbx
  void *v738; // rax
  SIZE_T v739; // r9
  LPVOID v740; // r11
  int *v741; // r9
  unsigned __int64 v742; // r11
  int v743; // eax
  unsigned __int64 v744; // r9
  unsigned int v745; // r10d
  HANDLE v746; // rax
  int v747; // r9d
  _QWORD *v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  HANDLE v753; // rax
  HANDLE v754; // rax
  int v755; // ebx
  int *v756; // rcx
  __int16 v757; // cx
  SIZE_T i; // [rsp+20h] [rbp-E0h] BYREF
  void *v760; // [rsp+28h] [rbp-D8h]
  void *v761; // [rsp+30h] [rbp-D0h]
  SIZE_T v762; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v763; // [rsp+40h] [rbp-C0h] BYREF
  void *v764; // [rsp+50h] [rbp-B0h] BYREF
  void *v765; // [rsp+58h] [rbp-A8h] BYREF
  int v766; // [rsp+60h] [rbp-A0h]
  unsigned int v767; // [rsp+64h] [rbp-9Ch]
  int v768; // [rsp+68h] [rbp-98h]
  unsigned int v769; // [rsp+6Ch] [rbp-94h]
  unsigned int v770; // [rsp+70h] [rbp-90h]
  __int128 v771; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T v772; // [rsp+88h] [rbp-78h] BYREF
  void *v773; // [rsp+90h] [rbp-70h]
  LPVOID v774; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v775; // [rsp+A0h] [rbp-60h]
  unsigned int v776; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v777; // [rsp+A8h] [rbp-58h] BYREF
  void *v778; // [rsp+B0h] [rbp-50h] BYREF
  int v779; // [rsp+B8h] [rbp-48h]
  LPVOID v780; // [rsp+C0h] [rbp-40h] BYREF
  int v781; // [rsp+C8h] [rbp-38h]
  unsigned int v782; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v783; // [rsp+D0h] [rbp-30h] BYREF
  SIZE_T v784; // [rsp+D8h] [rbp-28h] BYREF
  void *v785; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v786; // [rsp+E8h] [rbp-18h]
  int v787; // [rsp+ECh] [rbp-14h]
  int v788; // [rsp+F0h] [rbp-10h]
  unsigned int v789; // [rsp+F4h] [rbp-Ch]
  __int128 v790; // [rsp+F8h] [rbp-8h]
  LPVOID v791; // [rsp+108h] [rbp+8h] BYREF
  int v792; // [rsp+110h] [rbp+10h]
  int v793; // [rsp+114h] [rbp+14h]
  int v794; // [rsp+118h] [rbp+18h]
  int v795; // [rsp+11Ch] [rbp+1Ch]
  int v796; // [rsp+120h] [rbp+20h]
  int v797; // [rsp+124h] [rbp+24h]
  unsigned int v798; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v799; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v800; // [rsp+130h] [rbp+30h]
  LPVOID v801; // [rsp+138h] [rbp+38h]
  unsigned int v802; // [rsp+140h] [rbp+40h]
  unsigned int v803; // [rsp+144h] [rbp+44h] BYREF
  int v804; // [rsp+148h] [rbp+48h]
  unsigned int v805; // [rsp+14Ch] [rbp+4Ch]
  void *v806; // [rsp+150h] [rbp+50h]
  void *v807; // [rsp+158h] [rbp+58h]
  __int128 v808; // [rsp+160h] [rbp+60h]
  int v809; // [rsp+170h] [rbp+70h] BYREF
  int v810; // [rsp+178h] [rbp+78h]
  int v811; // [rsp+180h] [rbp+80h] BYREF
  int v812; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v813; // [rsp+190h] [rbp+90h]
  unsigned int v814; // [rsp+194h] [rbp+94h]
  int v815; // [rsp+198h] [rbp+98h]
  unsigned int v816; // [rsp+19Ch] [rbp+9Ch]
  int v817; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v818; // [rsp+1A8h] [rbp+A8h]
  unsigned int v819; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v820; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v821; // [rsp+1B4h] [rbp+B4h]
  LPVOID v822; // [rsp+1B8h] [rbp+B8h]
  LPVOID v823; // [rsp+1C0h] [rbp+C0h]
  int v824; // [rsp+1C8h] [rbp+C8h]
  void *v825; // [rsp+1D0h] [rbp+D0h] BYREF
  int v826; // [rsp+1D8h] [rbp+D8h]
  LPVOID lpMem; // [rsp+1E0h] [rbp+E0h]
  int v828; // [rsp+1E8h] [rbp+E8h]
  int v829; // [rsp+1ECh] [rbp+ECh]
  int v830; // [rsp+1F0h] [rbp+F0h]
  int v831; // [rsp+1F4h] [rbp+F4h]
  int v832; // [rsp+1F8h] [rbp+F8h]
  int v833; // [rsp+1FCh] [rbp+FCh]
  int v834; // [rsp+200h] [rbp+100h]
  LPVOID v835; // [rsp+208h] [rbp+108h]
  int v836; // [rsp+210h] [rbp+110h]
  _DWORD v837[2]; // [rsp+214h] [rbp+114h] BYREF
  int v838; // [rsp+21Ch] [rbp+11Ch]
  int v839; // [rsp+220h] [rbp+120h]
  int v840; // [rsp+224h] [rbp+124h]
  int v841; // [rsp+228h] [rbp+128h]
  int v842; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v843; // [rsp+230h] [rbp+130h]
  int v844; // [rsp+234h] [rbp+134h]
  int v845; // [rsp+238h] [rbp+138h]
  unsigned int v846; // [rsp+23Ch] [rbp+13Ch]
  size_t Size; // [rsp+240h] [rbp+140h]
  SIZE_T v848; // [rsp+248h] [rbp+148h]
  unsigned __int64 v849; // [rsp+250h] [rbp+150h]
  unsigned __int64 v850; // [rsp+258h] [rbp+158h] BYREF
  size_t v851; // [rsp+260h] [rbp+160h]
  void *v852; // [rsp+268h] [rbp+168h]
  unsigned __int64 v853; // [rsp+270h] [rbp+170h]
  unsigned __int64 v854; // [rsp+278h] [rbp+178h]
  unsigned __int64 v855; // [rsp+280h] [rbp+180h] BYREF
  SIZE_T v856; // [rsp+288h] [rbp+188h]
  size_t v857; // [rsp+290h] [rbp+190h]
  size_t v858; // [rsp+298h] [rbp+198h]
  int v859; // [rsp+2A0h] [rbp+1A0h]
  void *v860; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v861; // [rsp+2B0h] [rbp+1B0h]
  SIZE_T v862; // [rsp+2B8h] [rbp+1B8h]
  SIZE_T v863; // [rsp+2C0h] [rbp+1C0h]
  __int64 v864; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v865; // [rsp+2D0h] [rbp+1D0h]
  __int64 v866; // [rsp+2D8h] [rbp+1D8h]
  __int64 v867; // [rsp+2E0h] [rbp+1E0h]
  SIZE_T v868; // [rsp+2E8h] [rbp+1E8h]
  _OWORD *v869; // [rsp+2F0h] [rbp+1F0h]
  int *v870; // [rsp+2F8h] [rbp+1F8h]
  __int64 v871; // [rsp+300h] [rbp+200h]
  _DWORD *v872; // [rsp+308h] [rbp+208h]
  void *v873; // [rsp+310h] [rbp+210h]
  unsigned int *v874; // [rsp+318h] [rbp+218h]
  void *v875; // [rsp+320h] [rbp+220h]
  __int64 v876; // [rsp+328h] [rbp+228h]
  HMODULE hModule; // [rsp+330h] [rbp+230h] BYREF
  void *v878; // [rsp+338h] [rbp+238h]
  void *v879; // [rsp+340h] [rbp+240h]
  __int64 *v880; // [rsp+348h] [rbp+248h]
  SIZE_T v881; // [rsp+350h] [rbp+250h]
  _OWORD *v882; // [rsp+358h] [rbp+258h]
  _QWORD *v883; // [rsp+360h] [rbp+260h]
  unsigned int v884; // [rsp+368h] [rbp+268h]
  _DWORD *v885; // [rsp+370h] [rbp+270h]
  int v886; // [rsp+378h] [rbp+278h] BYREF
  HMODULE phModule; // [rsp+380h] [rbp+280h] BYREF
  int v888; // [rsp+388h] [rbp+288h]
  void *Src; // [rsp+390h] [rbp+290h]
  SIZE_T v890; // [rsp+398h] [rbp+298h]
  _QWORD v891[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v892; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v893; // [rsp+3B4h] [rbp+2B4h]
  int v894; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v895[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v896; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v897; // [rsp+3D4h] [rbp+2D4h]
  int v898; // [rsp+3D8h] [rbp+2D8h]
  int *v899; // [rsp+3E0h] [rbp+2E0h]
  _QWORD *v900; // [rsp+3E8h] [rbp+2E8h]
  __int64 v901; // [rsp+3F0h] [rbp+2F0h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  int v903; // [rsp+458h] [rbp+358h]
  int v904; // [rsp+460h] [rbp+360h]
  int v905; // [rsp+468h] [rbp+368h]

  LODWORD(dwBytes) = a1;
  v3 = dword_18076287C;
  v4 = 0;
  if ( !dword_18076287C )
  {
    if ( (unsigned int)SHCORE_123(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"ForceHomeGroupOn",
                         0LL) )
    {
      dword_18076287C = 1;
      return 1;
    }
    v3 = 2;
    dword_18076287C = 2;
  }
  if ( v3 == 1 )
    return 1;
  if ( (int)sub_180581490(v837, a2, a3, &v886) < 0 )
    return v4;
  v825 = 0LL;
  v792 = 0;
  v815 = 0;
  v791 = 0LL;
  v794 = 0;
  v813 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  sub_18056DFD8(&v791, v5);
  v852 = v791;
  if ( v791 )
  {
    v763 = 0uLL;
    v7 = 0LL;
    v790 = 0uLL;
    v8 = 0LL;
    Src = &unk_18075D330;
    v810 = 0;
    v787 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v788 = -1;
    v6 = -1073741801;
    v11 = v10;
    if ( !v10 )
      goto LABEL_601;
    memcpy(v10, Src, Size);
    v12 = (unsigned int)Size;
    v7 = v11;
    v760 = v11;
    v858 = 8LL;
    v878 = &unk_18075D480;
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v784 = (SIZE_T)v14;
    v15 = v14;
    if ( !v14 )
    {
      v8 = 0LL;
      goto LABEL_601;
    }
    memcpy(v14, v878, v858);
    v16 = v858;
    v761 = v15;
    v849 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v17 = sub_18015A184(4u, 4, &i);
    v18 = v779;
    v6 = v17;
    if ( v17 >= 0 )
      v18 = i;
    v779 = v18;
    if ( v17 < 0 )
      goto LABEL_31;
    v19 = sub_18015A184(0, v18, &dwBytes);
    v6 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_31;
    v21 = sub_18015A184(v20, v12, &i);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = i;
    v779 = v22;
    if ( v21 < 0 )
      goto LABEL_31;
    v23 = sub_18015A184(dwBytes, v22, &dwBytes);
    v6 = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_31;
    v26 = sub_18015A184(v24, v16, &i);
    v6 = v26;
    if ( v26 >= 0 )
      v27 = i;
    v779 = v27;
    if ( v26 < 0 )
      goto LABEL_31;
    v28 = sub_18015A184(dwBytes, v27, &dwBytes);
    v6 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_31;
    v31 = sub_18015A184(v29, v29 + 4, &i);
    v6 = v31;
    if ( v31 >= 0 )
      v32 = i;
    v779 = v32;
    if ( v31 < 0 )
      goto LABEL_31;
    v33 = sub_18015A184(dwBytes, v32, &dwBytes);
    v6 = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_31;
    if ( (int)sub_18015A1C4(L"shell-homegroup-Enabled", v34, &v777) < 0 )
    {
      v6 = -1073741762;
LABEL_31:
      v7 = v11;
      v8 = v15;
      goto LABEL_601;
    }
    v36 = sub_18015A184(4u, 2 * ((int)v777 + 1), &i);
    v6 = v36;
    if ( v36 >= 0 )
      v37 = i;
    v779 = v37;
    if ( v36 < 0 )
      goto LABEL_31;
    v38 = sub_18015A184(dwBytes, v37, &dwBytes);
    v6 = v38 | 0x10000000;
    if ( v38 < 0 )
      goto LABEL_31;
    v40 = sub_18015A184(v39, v39, &i);
    v6 = v40;
    if ( v40 >= 0 )
      v41 = i;
    v779 = v41;
    if ( v40 < 0 )
      goto LABEL_31;
    v42 = sub_18015A184(dwBytes, v41, &dwBytes);
    v6 = v44 | v42;
    if ( (v44 | v42) < 0 )
      goto LABEL_31;
    v45 = sub_18015A184(v43, v43, &i);
    v6 = v45;
    if ( v45 >= 0 )
      v46 = i;
    v779 = v46;
    if ( v45 < 0 )
      goto LABEL_31;
    v47 = sub_18015A184(dwBytes, v46, &dwBytes);
    v6 = v48 | v47;
    if ( (v48 | v47) < 0 )
      goto LABEL_31;
    DWORD1(v763) = dwBytes;
    v49 = dwBytes;
    v50 = GetProcessHeap();
    v51 = HeapAlloc(v50, 8u, v49);
    if ( !v51 )
    {
      v6 = -1073741801;
LABEL_46:
      v7 = v11;
LABEL_600:
      v8 = v761;
LABEL_601:
      v425 = (void *)*((_QWORD *)&v763 + 1);
      *(_QWORD *)&v763 = 0LL;
      if ( *((_QWORD *)&v763 + 1) )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v425);
        *((_QWORD *)&v763 + 1) = 0LL;
      }
      v427 = (void *)*((_QWORD *)&v790 + 1);
      *(_QWORD *)&v790 = 0LL;
      if ( *((_QWORD *)&v790 + 1) )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v427);
        *((_QWORD *)&v790 + 1) = 0LL;
      }
      if ( v7 )
      {
        v429 = GetProcessHeap();
        HeapFree(v429, 0, v7);
      }
      if ( v8 )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v8);
      }
      if ( v6 < 0 )
        goto LABEL_1015;
      if ( !v794 )
      {
LABEL_1014:
        v755 = v815;
        v884 = v813;
        v825 = v852;
        v791 = 0LL;
        goto LABEL_1016;
      }
      v771 = 0uLL;
      v431 = 0LL;
      v808 = 0uLL;
      v432 = 0LL;
      v879 = &unk_18075D330;
      v828 = 0;
      v857 = 160LL;
      v433 = GetProcessHeap();
      v434 = HeapAlloc(v433, 8u, 0xA0uLL);
      v435 = v434;
      if ( !v434 )
      {
LABEL_1006:
        v749 = (void *)*((_QWORD *)&v771 + 1);
        *(_QWORD *)&v771 = 0LL;
        if ( *((_QWORD *)&v771 + 1) )
        {
          v750 = GetProcessHeap();
          HeapFree(v750, 0, v749);
          *((_QWORD *)&v771 + 1) = 0LL;
        }
        v751 = (void *)*((_QWORD *)&v808 + 1);
        *(_QWORD *)&v808 = 0LL;
        if ( *((_QWORD *)&v808 + 1) )
        {
          v752 = GetProcessHeap();
          HeapFree(v752, 0, v751);
          *((_QWORD *)&v808 + 1) = 0LL;
        }
        if ( v431 )
        {
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v431);
        }
        if ( v432 )
        {
          v754 = GetProcessHeap();
          HeapFree(v754, 0, v432);
        }
        goto LABEL_1014;
      }
      memcpy(v434, v879, v857);
      v436 = (unsigned int)v857;
      v431 = v435;
      v761 = v435;
      v851 = 8LL;
      v860 = &unk_18075D480;
      v437 = GetProcessHeap();
      v438 = HeapAlloc(v437, 8u, 8uLL);
      v777 = (unsigned __int64)v438;
      v439 = v438;
      if ( !v438 )
      {
        v432 = 0LL;
        goto LABEL_1006;
      }
      memcpy(v438, v860, v851);
      v440 = v851;
      v760 = v439;
      v861 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)sub_18015A184(4u, 4, &i) < 0
        || (v797 = i, (int)sub_18015A184(0, i, &dwBytes) < 0)
        || (int)sub_18015A184(v441, v436, &i) < 0
        || (v797 = i, v442 = sub_18015A184(dwBytes, i, &dwBytes), (v444 | v442) < 0)
        || (int)sub_18015A184(v443, v440, &i) < 0
        || (v797 = i, v445 = sub_18015A184(dwBytes, i, &dwBytes), (v447 | v445) < 0)
        || (int)sub_18015A184(v446, v446 + 4, &i) < 0
        || (v797 = i, v448 = sub_18015A184(dwBytes, i, &dwBytes), (v449 | v448) < 0) )
      {
        v431 = v435;
        v432 = v439;
        goto LABEL_1006;
      }
      DWORD1(v771) = dwBytes;
      v450 = dwBytes;
      v451 = GetProcessHeap();
      v452 = HeapAlloc(v451, 8u, v450);
      if ( !v452 )
        goto LABEL_662;
      *((_QWORD *)&v771 + 1) = v452;
      LODWORD(v771) = 0;
      v453 = 4LL;
      v812 = 4;
      if ( &v812 )
      {
        v454 = sub_18015A1A4((unsigned __int64)v452, 4LL, &v785);
        if ( v454 < 0 || v455 + 2 > (_DWORD *)((char *)v455 + DWORD1(v771)) )
          goto LABEL_662;
        v456 = v785;
        *v455 = v453;
        *v456 = v812;
        LODWORD(v771) = v771 + 1;
      }
      else
      {
        v454 = -1073741811;
      }
      if ( v454 < 0 )
        goto LABEL_662;
      if ( (_DWORD)v436 )
      {
        if ( !*((_QWORD *)&v771 + 1) )
        {
          if ( (int)sub_18015A184(v453, v436, &dwBytes) < 0 )
            goto LABEL_662;
          v829 = dwBytes;
          if ( (int)sub_18015A184(DWORD1(v771), dwBytes, (_DWORD *)&v771 + 1) < 0 )
            goto LABEL_662;
          LODWORD(v771) = v771 + 1;
          goto LABEL_642;
        }
        v457 = (int *)*((_QWORD *)&v771 + 1);
        v774 = (LPVOID)*((_QWORD *)&v771 + 1);
        if ( (_DWORD)v771 )
        {
          while ( (int)sub_18015A184(v453, *v457, &dwBytes) >= 0 )
          {
            v829 = dwBytes;
            if ( (int)sub_18015A1A4(v458, (unsigned int)dwBytes, &v774) < 0 )
              break;
            v457 = (int *)v774;
            if ( v459 + 1 >= (unsigned int)v771 )
              goto LABEL_637;
          }
          goto LABEL_662;
        }
LABEL_637:
        v460 = sub_18015A1A4((unsigned __int64)v457, v453, &v785);
        if ( v460 < 0 || (unsigned __int64)v461 + v436 + 4 > *((_QWORD *)&v771 + 1) + (unsigned __int64)DWORD1(v771) )
          goto LABEL_662;
        v462 = v785;
        *v461 = v436;
        memcpy(v462, v435, v436);
        LODWORD(v771) = v771 + 1;
        v453 = 4LL;
      }
      else
      {
        v460 = -1073741811;
      }
      if ( v460 < 0 )
        goto LABEL_662;
LABEL_642:
      if ( v440 )
      {
        if ( !*((_QWORD *)&v771 + 1) )
        {
          if ( (int)sub_18015A184(v453, v440, &dwBytes) < 0 )
            goto LABEL_662;
          v831 = dwBytes;
          if ( (int)sub_18015A184(DWORD1(v771), dwBytes, (_DWORD *)&v771 + 1) < 0 )
            goto LABEL_662;
          LODWORD(v771) = v771 + 1;
LABEL_657:
          v855 = v861;
          if ( !&v855 )
          {
            v474 = -1073741811;
LABEL_672:
            if ( v474 < 0 )
              goto LABEL_662;
            goto LABEL_673;
          }
          if ( !*((_QWORD *)&v771 + 1) )
          {
            if ( (int)sub_18015A184(v463, 8, &dwBytes) < 0 )
              goto LABEL_662;
            v833 = dwBytes;
            if ( (int)sub_18015A184(DWORD1(v771), dwBytes, (_DWORD *)&v771 + 1) < 0 )
              goto LABEL_662;
            LODWORD(v771) = v771 + 1;
LABEL_673:
            if ( (int)sub_18015A184(v463, v463, &dwBytes) >= 0 )
            {
              v840 = dwBytes;
              LODWORD(v765) = dwBytes;
              if ( (int)sub_18015A184(v477, 8, &dwBytes) >= 0 )
              {
                v840 = dwBytes;
                if ( (int)sub_18015A184(v478, dwBytes, &v765) >= 0 )
                {
                  v479 = 0LL;
                  v822 = 0LL;
                  v791 = 0LL;
                  v480 = 0;
                  v774 = 0LL;
                  v481 = 0LL;
                  LODWORD(i) = 0;
                  v777 = 0LL;
                  v775 = 0;
                  v772 = 0LL;
                  v801 = 0LL;
                  v786 = 0;
                  v853 = __rdtsc();
                  v782 = 8;
                  v482 = sub_18015A184(8u, SDWORD1(v771), &v782);
                  if ( v482 >= 0 )
                  {
                    v483 = (v782 + 7) & 0xFFFFFFF8;
                    if ( v483 >= v782 )
                    {
                      v782 = (v782 + 7) & 0xFFFFFFF8;
                      v484 = v483;
                      v485 = GetProcessHeap();
                      v486 = (char *)HeapAlloc(v485, 8u, v484);
                      v487 = v486;
                      if ( v486 )
                      {
                        v762 = (SIZE_T)v486;
                        *(_DWORD *)v486 = v771;
                        v482 = sub_18015A1A4((unsigned __int64)v486, 4LL, &v762);
                        if ( v482 >= 0 )
                        {
                          v489 = v762;
                          *(_DWORD *)v762 = DWORD1(v771);
                          v482 = sub_18015A1A4(v489, v488, &v762);
                          if ( v482 >= 0 )
                          {
                            *(_QWORD *)&v487[v782 - 8] = v853;
                            memcpy((void *)v762, *((const void **)&v771 + 1), DWORD1(v771));
                            v480 = v782;
                            v791 = v487;
                            v487 = 0LL;
                          }
                        }
                        if ( v487 )
                        {
                          v490 = GetProcessHeap();
                          HeapFree(v490, 0, v487);
                        }
                        v479 = (unsigned __int8 *)v791;
                      }
                      else
                      {
                        v482 = -1073741801;
                        v479 = 0LL;
                      }
                    }
                    else
                    {
                      v482 = -1073741675;
                    }
                  }
                  v491 = v482 | 0x10000000;
                  if ( v491 < 0 )
                    goto LABEL_805;
                  v865 = 0LL;
                  v867 = 0LL;
                  v869 = 0LL;
                  v871 = 0LL;
                  v835 = 0LL;
                  v863 = 0LL;
                  if ( v479 )
                  {
                    v493 = v480;
                    v784 = v480;
                    if ( v480 && (v762 = v480 + 8LL, v494 = sub_18015A158(v762), (v780 = v494) != 0LL) )
                    {
                      v495 = 0;
                      v496 = 0LL;
                      LOBYTE(dwBytes) = 0;
                      do
                        v495 ^= v479[v496++];
                      while ( v496 < v480 );
                      LOBYTE(dwBytes) = v495;
                      v497 = -1;
                      LODWORD(v764) = 0;
                      v498 = v479;
                      v766 = -1;
                      LODWORD(v773) = 0;
                      v499 = 0;
                      v500 = v494;
                      v769 = 0;
                      v501 = v480 & 7;
                      if ( (v480 & 7) != 0 )
                      {
                        LODWORD(v764) = 0;
                        LODWORD(v773) = 0;
                        v502 = 0;
                        v503 = 56;
                        do
                        {
                          v504 = *v498;
                          if ( v499 >= 4 )
                          {
                            v505 = (unsigned int)v773;
                            v502 |= v504 << v503;
                          }
                          else
                          {
                            v505 = (v504 << (v503 - 32)) | (unsigned int)v773;
                            LODWORD(v773) = v505;
                          }
                          ++v498;
                          ++v499;
                          v503 -= 8;
                        }
                        while ( v499 < v501 );
                        LODWORD(v764) = v502;
                        v499 = v505 ^ 0xE50112F9;
                        v506 = v502 ^ 0x654C284A;
                        v769 = v505 ^ 0xE50112F9;
                        v507 = 0;
                        v766 = v502 ^ 0x654C284A;
                        if ( (v493 & 7) != 0 )
                        {
                          do
                          {
                            if ( v507 >= 4 )
                            {
                              v506 = __ROL4__(v506, 8);
                              *v500 = v506;
                            }
                            else
                            {
                              v499 = __ROL4__(v499, 8);
                              *v500 = v499;
                            }
                            ++v500;
                            ++v507;
                          }
                          while ( v507 < v501 );
                          v499 = v769;
                          v506 = v766;
                        }
                        v508 = v501 - 4;
                        if ( v501 - 4 <= 0 )
                        {
                          v766 = 0;
                          v497 = 0;
                          if ( v508 < 0 )
                          {
                            v499 = (unsigned int)v499 >> (-8 * v508) << (-8 * v508);
                            v769 = v499;
                          }
                        }
                        else
                        {
                          v497 = v506 >> (8 * (4 - v508)) << (8 * (4 - v508));
                          v766 = v497;
                        }
                      }
                      v509 = v493 >> 3;
                      if ( v493 >> 3 )
                      {
                        v510 = (int)v764;
                        v511 = v500 + 7;
                        v512 = (int)v773;
                        v513 = v498 + 2;
                        do
                        {
                          v514 = v513[1] | ((*v513 | ((*(v513 - 1) | (*(v513 - 2) << 8)) << 8)) << 8);
                          v515 = v513[5];
                          v516 = (v513[4] | ((v513[3] | (v513[2] << 8)) << 8)) << 8;
                          v513 += 8;
                          v517 = v515 | v516;
                          v518 = v517 ^ v497;
                          v519 = v514 ^ (__ROR4__(v518, 15) + 1219 * __ROR4__(v518 ^ 0xB68EEDF9, 2)) ^ v499;
                          v520 = __ROL4__(v519, 4) ^ (53745 * __ROR4__(v519 + 1232146951, 11)) ^ v518;
                          v521 = (60921 * __ROR4__(v520 + 772733757, 8) - __ROR4__(v520, 16)) ^ v519;
                          v522 = (__ROL4__(v521, 11) + 46734 * __ROL4__(v521 ^ 0x4C3, 4)) ^ v520;
                          v523 = (1219 * __ROL4__(v522 ^ 0xB68E, 2) - __ROL4__(v522, 13)) ^ v521;
                          v524 = (v523 >> 11) ^ (53745 * (v523 ^ 0xEDF9)) ^ v522;
                          v525 = (v524 >> 12) ^ (60921 * __ROL4__(v524 - 53745, 4)) ^ v523;
                          v526 = (1219 * (__ROR4__(v525, 11) - 46734)) ^ v524;
                          v527 = (__ROR4__(v526, 1) + 1219 * __ROR4__(-1232146951 - v526, 14)) ^ v525;
                          v528 = v527 ^ v526 ^ 0x677FE93A;
                          v529 = (60921 * __ROL4__(v528 ^ 0xD1F104C3, 1) - (v528 >> 1)) ^ v527;
                          v530 = (-772733757 - (v529 ^ 0xB68EEDF9)) ^ v528;
                          v531 = (v530 >> 15) ^ (1219 * __ROL4__(v530 - 60921, 3)) ^ v529;
                          v532 = (53745 * (v531 - 60921) - (v531 >> 13)) ^ v530;
                          v533 = __ROR4__(v532, 11) ^ (60921 * __ROR4__(-772733757 - v532, 9)) ^ v531;
                          v534 = (v533 + 772687023) ^ v532;
                          v535 = (1219 * (v534 ^ 0xD1F1) - __ROR4__(v534, 7)) ^ v533;
                          v536 = (53745 * __ROL4__(v535 ^ 0xB68E, 4) - __ROR4__(v535, 16)) ^ v534;
                          v537 = (__ROR4__(v536, 4) + 60921 * __ROR4__(-772733757 - v536, 10)) ^ v535;
                          v538 = __ROR4__(v537, 9) ^ (46734 * __ROR4__(v537 + 772733757, 4)) ^ v536;
                          v539 = (1219 * __ROL4__(v538 ^ 0xB68EEDF9, 8) - __ROL4__(v538, 2)) ^ v537;
                          v540 = (53745 * __ROR4__(-1232146951 - v539, 11) - __ROR4__(v539, 12)) ^ v538;
                          v541 = (v540 >> 8) ^ (60921 * (v540 ^ 0xD1F1)) ^ v539;
                          v769 = v512 ^ v541;
                          v512 = v514;
                          v766 = v510 ^ v541 ^ v540 ^ 0x677FE93A;
                          v510 = v517;
                          *(v511 - 4) = v769;
                          v769 = __ROR4__(v769, 8);
                          *v511 = v766;
                          v511 += 8;
                          v766 = __ROR4__(v766, 8);
                          *(v511 - 13) = v769;
                          v769 = __ROR4__(v769, 8);
                          *(v511 - 9) = v766;
                          v766 = __ROR4__(v766, 8);
                          *(v511 - 14) = v769;
                          v769 = __ROR4__(v769, 8);
                          *(v511 - 10) = v766;
                          v766 = __ROR4__(v766, 8);
                          *(v511 - 15) = v769;
                          *(v511 - 11) = v766;
                          v499 = __ROR4__(v769, 8);
                          v497 = __ROR4__(v766, 8);
                          v769 = v499;
                          v766 = v497;
                          --v509;
                        }
                        while ( v509 );
                        v495 = dwBytes;
                        v4 = 0;
                        v493 = v784;
                        v481 = 0LL;
                      }
                      v542 = v780;
                      *(_QWORD *)((char *)v780 + v493) = v495;
                      v543 = v762;
                      v863 = v762;
                      v835 = v542;
                      v865 = &qword_18075D3D0;
                      v867 = 8LL;
                      v871 = 160LL;
                      v869 = xmmword_18075D3E0;
                      v544 = GetProcessHeap();
                      v545 = HeapAlloc(v544, 8u, 0x30uLL);
                      v546 = v545;
                      if ( v545 )
                      {
                        *v545 = v543;
                        v547 = GetProcessHeap();
                        v548 = HeapAlloc(v547, 8u, v543);
                        if ( !v548 )
                          goto LABEL_717;
                        *((_QWORD *)v546 + 1) = v548;
                        memcpy(v548, v542, v543);
                        v546[4] = 160;
                        v549 = GetProcessHeap();
                        v550 = HeapAlloc(v549, 8u, 0xA0uLL);
                        if ( !v550 )
                          goto LABEL_717;
                        *((_QWORD *)v546 + 3) = v550;
                        *v550 = xmmword_18075D3E0[0];
                        v550[1] = xmmword_18075D3E0[1];
                        v550[2] = xmmword_18075D3E0[2];
                        v550[3] = xmmword_18075D3E0[3];
                        v550[4] = xmmword_18075D3E0[4];
                        v550[5] = xmmword_18075D3E0[5];
                        v550[6] = xmmword_18075D3E0[6];
                        v550[7] = xmmword_18075D3E0[7];
                        v550[8] = xmmword_18075D3E0[8];
                        v550[9] = xmmword_18075D3E0[9];
                        v546[8] = 8;
                        v551 = GetProcessHeap();
                        v552 = HeapAlloc(v551, 8u, 8uLL);
                        if ( v552 )
                        {
                          *((_QWORD *)v546 + 5) = v552;
                          v481 = v546;
                          *v552 = qword_18075D3D0;
                          v492 = 0;
                          v546 = 0LL;
                        }
                        else
                        {
LABEL_717:
                          v492 = -1073741801;
                        }
                        if ( v546 )
                        {
                          v553 = (void *)*((_QWORD *)v546 + 1);
                          if ( v553 )
                          {
                            v554 = GetProcessHeap();
                            HeapFree(v554, 0, v553);
                            *((_QWORD *)v546 + 1) = 0LL;
                          }
                          v555 = (void *)*((_QWORD *)v546 + 3);
                          if ( v555 )
                          {
                            v556 = GetProcessHeap();
                            HeapFree(v556, 0, v555);
                            *((_QWORD *)v546 + 3) = 0LL;
                          }
                          v557 = (void *)*((_QWORD *)v546 + 5);
                          if ( v557 )
                          {
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v557);
                            *((_QWORD *)v546 + 5) = 0LL;
                          }
                          v559 = GetProcessHeap();
                          HeapFree(v559, 0, v546);
                        }
                      }
                      else
                      {
                        v492 = -1073741801;
                      }
                      if ( v492 >= 0 )
                      {
                        v822 = v481;
                        v481 = 0LL;
                      }
                    }
                    else
                    {
                      v492 = -1073741823;
                    }
                    v560 = v835;
                    if ( v835 )
                    {
                      v561 = GetProcessHeap();
                      HeapFree(v561, 0, v560);
                      v835 = 0LL;
                    }
                    if ( v481 )
                    {
                      v562 = (void *)v481[1];
                      if ( v562 )
                      {
                        v563 = GetProcessHeap();
                        HeapFree(v563, 0, v562);
                        v481[1] = 0LL;
                      }
                      v564 = (void *)v481[3];
                      if ( v564 )
                      {
                        v565 = GetProcessHeap();
                        HeapFree(v565, 0, v564);
                        v481[3] = 0LL;
                      }
                      v566 = (void *)v481[5];
                      if ( v566 )
                      {
                        v567 = GetProcessHeap();
                        HeapFree(v567, 0, v566);
                        v481[5] = 0LL;
                      }
                      v568 = GetProcessHeap();
                      HeapFree(v568, 0, v481);
                    }
                  }
                  else
                  {
                    v492 = -1073741811;
                  }
                  v491 = v492 | 0x10000000;
                  if ( v491 < 0 )
                    goto LABEL_804;
                  v569 = (const void **)v822;
                  LODWORD(dwBytes) = 4;
                  v570 = sub_18015A184(4u, *(_DWORD *)v822, &dwBytes);
                  if ( v570 < 0
                    || (v570 = sub_18015A184(dwBytes, 4, &dwBytes), v570 < 0)
                    || (v570 = sub_18015A184(dwBytes, *((_DWORD *)v569 + 4), &dwBytes), v570 < 0)
                    || (v570 = sub_18015A184(dwBytes, 4, &dwBytes), v570 < 0) )
                  {
                    v571 = v799;
                  }
                  else
                  {
                    v570 = sub_18015A184(dwBytes, *((_DWORD *)v569 + 8), &dwBytes);
                    v571 = v799;
                    if ( v570 >= 0 )
                      v571 = dwBytes;
                    v799 = v571;
                  }
                  if ( v570 >= 0 )
                  {
                    v572 = v571;
                    v573 = GetProcessHeap();
                    v574 = HeapAlloc(v573, 8u, v572);
                    v575 = v574;
                    if ( v574 )
                    {
                      v764 = v574;
                      *v574 = *(_DWORD *)v569;
                      v570 = sub_18015A1A4((unsigned __int64)v574, 4LL, &v764);
                      if ( v570 >= 0 )
                      {
                        memcpy(v764, v569[1], *(unsigned int *)v569);
                        v570 = sub_18015A1A4((unsigned __int64)v764, *(unsigned int *)v569, &v764);
                        if ( v570 >= 0 )
                        {
                          v576 = v764;
                          *(_DWORD *)v764 = *((_DWORD *)v569 + 4);
                          v570 = sub_18015A1A4((unsigned __int64)v576, 4LL, &v764);
                          if ( v570 >= 0 )
                          {
                            memcpy(v764, v569[3], *((unsigned int *)v569 + 4));
                            v570 = sub_18015A1A4((unsigned __int64)v764, *((unsigned int *)v569 + 4), &v764);
                            if ( v570 >= 0 )
                            {
                              v577 = v764;
                              *(_DWORD *)v764 = *((_DWORD *)v569 + 8);
                              v570 = sub_18015A1A4((unsigned __int64)v577, 4LL, &v764);
                              if ( v570 >= 0 )
                              {
                                memcpy(v764, v569[5], *((unsigned int *)v569 + 8));
                                v570 = sub_18015A1A4((unsigned __int64)v764, *((unsigned int *)v569 + 8), &v764);
                                if ( v570 >= 0 )
                                {
                                  v774 = v575;
                                  v575 = 0LL;
                                  LODWORD(i) = v799;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v575 )
                      {
                        v578 = GetProcessHeap();
                        HeapFree(v578, 0, v575);
                      }
                    }
                    else
                    {
                      v570 = -1073741801;
                    }
                  }
                  v491 = v570 | 0x10000000;
                  if ( v491 < 0 )
                    goto LABEL_804;
                  v579 = 0;
                  v873 = 0LL;
                  v844 = 0;
                  v842 = 0;
                  v875 = 0LL;
                  v803 = 8;
                  v580 = sub_18015A184(8u, (int)v765, &v803);
                  v491 = v580 | 0x10000000;
                  if ( v580 >= 0 )
                  {
                    v582 = (v803 + 7) & 0xFFFFFFF8;
                    if ( v582 >= v803 )
                    {
                      v820 = (v803 + 7) & 0xFFFFFFF8;
                      v583 = sub_18015A184(v582, v581, &v820);
                      v584 = v814;
                      v491 = v583;
                      if ( v583 >= 0 )
                        v584 = v820;
                      v814 = v584;
                    }
                    else
                    {
                      v491 = -1073741675;
                    }
                    if ( v491 < 0 )
                      goto LABEL_804;
                    if ( !*((_QWORD *)&v771 + 1) || (unsigned int)v771 <= 1 )
                      goto LABEL_772;
                    v585 = (unsigned int *)*((_QWORD *)&v771 + 1);
                    v765 = (void *)*((_QWORD *)&v771 + 1);
                    while ( 1 )
                    {
                      v586 = *v585;
                      v491 = sub_18015A1A4((unsigned __int64)v585, 4LL, &v765);
                      if ( v491 < 0 )
                        break;
                      v491 = sub_18015A1A4((unsigned __int64)v765, v586, &v765);
                      if ( v491 < 0 )
                        break;
                      v585 = (unsigned int *)v765;
                      if ( v587 != -1 )
                      {
                        v491 = sub_18015A1A4((unsigned __int64)v765, 4LL, &v765);
                        if ( v491 >= 0 )
                        {
                          v589 = v765;
                          v842 = v588;
                          if ( !v588 )
                            v589 = 0LL;
                          v873 = v589;
                        }
                        break;
                      }
                    }
                    if ( v491 < 0 )
                      goto LABEL_804;
                    if ( (unsigned int)v771 > 2 )
                    {
                      v590 = (unsigned int *)*((_QWORD *)&v771 + 1);
                      v765 = (void *)*((_QWORD *)&v771 + 1);
                      while ( 1 )
                      {
                        v591 = *v590;
                        v491 = sub_18015A1A4((unsigned __int64)v590, 4LL, &v765);
                        if ( v491 < 0 )
                          break;
                        v491 = sub_18015A1A4((unsigned __int64)v765, v591, &v765);
                        if ( v491 < 0 )
                          break;
                        v590 = (unsigned int *)v765;
                        if ( (unsigned int)(v593 + 1) >= 2 )
                        {
                          v491 = sub_18015A1A4((unsigned __int64)v765, 4LL, &v765);
                          if ( v491 >= 0 )
                          {
                            v595 = v765;
                            v579 = v594;
                            if ( !v594 )
                              v595 = 0LL;
                            v844 = v594;
                            v875 = v595;
                          }
                          break;
                        }
                      }
                      if ( v491 < 0 )
                        goto LABEL_804;
                      LODWORD(dwBytes) = 4;
                      v491 = sub_18015A184(4u, v592, &dwBytes);
                      if ( v491 < 0
                        || (v491 = sub_18015A184(dwBytes, 4, &dwBytes), v491 < 0)
                        || (v491 = sub_18015A184(dwBytes, v596, &dwBytes), v491 < 0)
                        || (v491 = sub_18015A184(dwBytes, 4, &dwBytes), v491 < 0) )
                      {
                        v597 = v818;
                      }
                      else
                      {
                        v491 = sub_18015A184(dwBytes, v579, &dwBytes);
                        v597 = v818;
                        if ( v491 >= 0 )
                          v597 = dwBytes;
                        v818 = v597;
                      }
                      if ( v491 < 0 )
                        goto LABEL_804;
                      if ( v597 > 0x400000 )
                      {
                        v491 = -2147418113;
LABEL_804:
                        v481 = 0LL;
LABEL_805:
                        v598 = v791;
                        if ( v791 )
                        {
                          v599 = GetProcessHeap();
                          HeapFree(v599, 0, v598);
                        }
                        v600 = v822;
                        if ( v822 )
                        {
                          v601 = (void *)*((_QWORD *)v822 + 1);
                          if ( v601 )
                          {
                            v602 = GetProcessHeap();
                            HeapFree(v602, 0, v601);
                            v600[1] = 0LL;
                          }
                          v603 = (void *)v600[3];
                          if ( v603 )
                          {
                            v604 = GetProcessHeap();
                            HeapFree(v604, 0, v603);
                            v600[3] = 0LL;
                          }
                          v605 = (void *)v600[5];
                          if ( v605 )
                          {
                            v606 = GetProcessHeap();
                            HeapFree(v606, 0, v605);
                            v600[5] = 0LL;
                          }
                          v607 = GetProcessHeap();
                          HeapFree(v607, 0, v600);
                          v822 = 0LL;
                        }
                        v608 = v774;
                        if ( v774 )
                        {
                          v609 = GetProcessHeap();
                          HeapFree(v609, 0, v608);
                        }
                        v610 = (void *)v777;
                        if ( v777 )
                        {
                          v611 = GetProcessHeap();
                          HeapFree(v611, 0, v610);
                        }
                        if ( v481 )
                        {
                          v612 = (void *)v481[1];
                          if ( v612 )
                          {
                            v613 = GetProcessHeap();
                            HeapFree(v613, 0, v612);
                            v481[1] = 0LL;
                          }
                          v614 = (void *)v481[3];
                          if ( v614 )
                          {
                            v615 = GetProcessHeap();
                            HeapFree(v615, 0, v614);
                            v481[3] = 0LL;
                          }
                          v616 = (void *)v481[5];
                          if ( v616 )
                          {
                            v617 = GetProcessHeap();
                            HeapFree(v617, 0, v616);
                            v481[5] = 0LL;
                          }
                          v618 = GetProcessHeap();
                          HeapFree(v618, 0, v481);
                        }
                        v619 = v801;
                        if ( v801 )
                        {
                          v620 = GetProcessHeap();
                          HeapFree(v620, 0, v619);
                        }
                        if ( v491 >= 0 )
                        {
                          if ( (_DWORD)v808 )
                          {
                            v621 = (unsigned int *)*((_QWORD *)&v808 + 1);
                            if ( *((_QWORD *)&v808 + 1) )
                            {
                              v777 = *((_QWORD *)&v808 + 1);
                              if ( (int)sub_18015A1A4(*((unsigned __int64 *)&v808 + 1), 4LL, &v777) >= 0 )
                              {
                                v625 = (int *)v777;
                                v859 = v623;
                                if ( !v623 )
                                  v625 = 0LL;
                                v899 = v625;
                                if ( v623 == (_DWORD)v624 )
                                {
                                  v828 = *v625;
                                  if ( v828 >= 0 && v622 > 1 )
                                  {
                                    for ( i = (SIZE_T)v621;
                                          (int)sub_18015A1A4((unsigned __int64)v621, v624, &i) >= 0
                                       && (int)sub_18015A1A4(i, *v621, &i) >= 0;
                                          v621 = (unsigned int *)i )
                                    {
                                      if ( v626 != -1 )
                                      {
                                        if ( (int)sub_18015A1A4(i, v624, &i) >= 0 )
                                        {
                                          v748 = (_QWORD *)i;
                                          v888 = v747;
                                          if ( !v747 )
                                            v748 = 0LL;
                                          v900 = v748;
                                          if ( v747 == 8 )
                                            v901 = *v748;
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
                        v431 = v761;
                        goto LABEL_663;
                      }
                      v775 = v597;
                    }
                    else
                    {
LABEL_772:
                      v491 = -1073741811;
                    }
                  }
                  if ( v491 < 0 )
                    goto LABEL_804;
                  v627 = v775;
                  v628 = 0;
                  v629 = GetProcessHeap();
                  v630 = HeapAlloc(v629, 8u, v627);
                  if ( v630 )
                  {
                    v631 = v630;
                    v777 = (unsigned __int64)v630;
                  }
                  else
                  {
                    v628 = -1073741801;
                    v631 = 0LL;
                  }
                  v491 = v628 | 0x10000000;
                  if ( v491 < 0 )
                    goto LABEL_804;
                  if ( !v774 || !v631 )
                  {
                    v491 = -2147024809;
                    goto LABEL_804;
                  }
                  v891[0] = v774;
                  v892 = i;
                  v893 = v775;
                  v891[1] = v631;
                  v894 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v635 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v891);
                    v634 = v775;
                    v491 = v635 | 0x10000000;
                    if ( v635 >= 0 )
                      v634 = v893;
                    v775 = v634;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v491 = LastError;
                    if ( LastError > 0 )
                      v491 = (unsigned __int16)LastError | 0x80070000;
                    if ( v491 >= 0 )
                      v491 = -2147467259;
                    v634 = v775;
                  }
                  if ( v491 == -805306333 )
                  {
                    v491 = -2147024774;
                    goto LABEL_804;
                  }
                  v481 = 0LL;
                  if ( v491 < 0 )
                    goto LABEL_805;
                  LODWORD(dwBytes) = 0;
                  v764 = v631;
                  if ( v634 < 4 )
                    goto LABEL_866;
                  LODWORD(i) = *v631;
                  v636 = sub_18015A1A4((unsigned __int64)v631, 4LL, &v764);
                  if ( v636 < 0 || (v636 = sub_18015A184(0, v637, &dwBytes), v636 < 0) )
                  {
LABEL_919:
                    v491 = v636 | 0x10000000;
                    v481 = (_QWORD *)v772;
                    if ( v491 < 0 )
                      goto LABEL_805;
                    v848 = 0LL;
                    v676 = 0LL;
                    v806 = 0LL;
                    v677 = 0;
                    LODWORD(i) = 0;
                    if ( !v772 || (v784 = *(_QWORD *)(v772 + 8)) == 0 || !*(_DWORD *)v772 )
                    {
                      v677 = -1073741811;
                      goto LABEL_962;
                    }
                    v678 = *(unsigned int *)v772;
                    LODWORD(v765) = 0;
                    if ( !v678 )
                      goto LABEL_958;
                    v679 = v678 - 8;
                    v773 = (void *)v679;
                    v680 = sub_18015A158(v679);
                    v762 = (SIZE_T)v680;
                    v681 = v680;
                    if ( !v680 )
                    {
                      v676 = v806;
                      goto LABEL_958;
                    }
                    v682 = (unsigned __int8 *)v784;
                    v683 = 0;
                    v684 = v680;
                    LOBYTE(dwBytes) = 0;
                    v685 = 0;
                    v686 = v679 & 7;
                    if ( (v679 & 7) != 0 )
                    {
                      v768 = 0;
                      v904 = -1;
                      v788 = 0;
                      LODWORD(v764) = 0;
                      v687 = 56;
                      do
                      {
                        v688 = *v682;
                        if ( v685 >= 4 )
                        {
                          v689 = (v688 << v687) | v788;
                          v788 = v689;
                        }
                        else
                        {
                          v689 = v788;
                          LODWORD(v676) = (v688 << (v687 - 32)) | (unsigned int)v676;
                        }
                        ++v682;
                        ++v685;
                        v687 -= 8;
                      }
                      while ( v685 < v686 );
                      LODWORD(v764) = (_DWORD)v676;
                      v683 = 0;
                      LODWORD(v676) = (unsigned int)v676 ^ 0xAC5CA58B;
                      v690 = v689 ^ 0x3F9FDFBF;
                      v768 = (int)v676;
                      v904 = v689 ^ 0x3F9FDFBF;
                      v691 = 0;
                      if ( (v679 & 7) != 0 )
                      {
                        do
                        {
                          if ( v691 >= 4 )
                          {
                            v690 = __ROL4__(v690, 8);
                            *v684 = v690;
                          }
                          else
                          {
                            LODWORD(v676) = __ROL4__((_DWORD)v676, 8);
                            *v684 = (_BYTE)v676;
                          }
                          ++v684;
                          ++v691;
                        }
                        while ( v691 < v686 );
                        LODWORD(v676) = v768;
                        v690 = v904;
                      }
                      v692 = v686 - 4;
                      if ( v686 - 4 > 0 )
                      {
                        v685 = v690 >> (8 * (4 - v692)) << (8 * (4 - v692));
                        v904 = v685;
                        goto LABEL_944;
                      }
                      v904 = 0;
                      v685 = 0;
                      if ( v692 >= 0 )
                      {
LABEL_944:
                        v693 = v679 >> 3;
                        if ( v679 >> 3 )
                        {
                          v694 = (int)v764;
                          v695 = v684 + 7;
                          v696 = v788;
                          v697 = v682 + 2;
                          v698 = v693;
                          do
                          {
                            v699 = *(v697 - 1) | (*(v697 - 2) << 8);
                            v700 = v697[2] << 8;
                            v701 = *v697;
                            v697 += 8;
                            v702 = *(v697 - 7) | ((v701 | (v699 << 8)) << 8);
                            v703 = v702 ^ (unsigned int)v676;
                            v704 = *(v697 - 3) | ((*(v697 - 4) | ((*(v697 - 5) | v700) << 8)) << 8);
                            v705 = v703 ^ v704 ^ v685 ^ 0x1DE43778;
                            v706 = (__ROL4__(v705, 10) + 57313 * __ROL4__(v705 - 1285417113, 5)) ^ v703;
                            v707 = (19613 * __ROR4__(v706 + 1366941665, 9) - __ROL4__(v706, 2)) ^ v705;
                            v708 = (59545 * (v707 - 57313) - (v707 >> 13)) ^ v706;
                            v709 = (20857 * __ROL4__(v708 ^ 0x4C9D, 6) - __ROL4__(v708, 2)) ^ v707;
                            v710 = (1366941665 - (v709 ^ 0x4C9DE899)) ^ v708;
                            v711 = (19613 * (v710 ^ 0xDFE1)) ^ __ROR4__(v710, 6) ^ v709;
                            v712 = (__ROL4__(v711, 2) + 59545 * __ROR4__(v711 + 1366941665, 15)) ^ v710;
                            v713 = (20857 * __ROR4__(v712 - 1285417113, 14) - __ROL4__(v712, 8)) ^ v711;
                            v714 = __ROR4__(v713, 10) ^ (57313 * __ROR4__(v713 ^ 0x4C9DE899, 12)) ^ v712;
                            v715 = (v714 >> 10) ^ (19613 * (v714 ^ 0x5179)) ^ v713;
                            v716 = (57313 * __ROL4__(v715 + 1285417113, 6) - __ROL4__(v715, 4)) ^ (20857
                                                                                                 * (__ROR4__(~v715, 5)
                                                                                                  + 59545)) ^ v714;
                            v717 = (__ROL4__(v716, 2) + 19613 * __ROR4__(1366941665 - v716, 5)) ^ v715;
                            v718 = (59545 * (v717 ^ 0x4C9D) - __ROR4__(v717, 5)) ^ v716;
                            v719 = (20857 * (v718 - 57313) - (v718 >> 8)) ^ v717;
                            v720 = (__ROL4__(v719, 4) + 57313 * __ROL4__(v719 - 1285417113, 11)) ^ v718;
                            v721 = (__ROL4__(v720, 6) + 19613 * __ROR4__(v720 + 1366941665, 9)) ^ v719;
                            v722 = (59545 * __ROL4__(v721 - 1366941665, 11) - __ROL4__(v721, 12)) ^ v720;
                            v723 = (__ROR4__(v722, 8) + 20857 * __ROL4__(v722 ^ 0x4C9D, 1)) ^ v721;
                            v724 = __ROL4__(v723, 15) ^ (57313 * __ROL4__(v723 - 1285417113, 3)) ^ v722;
                            v725 = v724 ^ v723 ^ 0x1DE43778;
                            v904 = v696 ^ v725;
                            v696 = v704;
                            v726 = v694 ^ (59545 * (v725 ^ 0x5179)) ^ __ROR4__(v725, 8);
                            v694 = v702;
                            v768 = v726 ^ v724;
                            *(v695 - 4) = v726 ^ v724;
                            v768 = __ROR4__(v768, 8);
                            *v695 = v904;
                            v695 += 8;
                            v904 = __ROR4__(v904, 8);
                            *(v695 - 13) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v695 - 9) = v904;
                            v904 = __ROR4__(v904, 8);
                            *(v695 - 14) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v695 - 10) = v904;
                            v904 = __ROR4__(v904, 8);
                            *(v695 - 15) = v768;
                            *(v695 - 11) = v904;
                            LODWORD(v676) = __ROR4__(v768, 8);
                            v685 = __ROR4__(v904, 8);
                            v768 = (int)v676;
                            v904 = v685;
                            --v698;
                          }
                          while ( v698 );
                          v683 = dwBytes;
                          v4 = 0;
                          v677 = i;
                          v681 = (_BYTE *)v762;
                          v679 = (SIZE_T)v773;
                        }
                        for ( j = 0LL; j < v679; ++j )
                          v683 ^= v681[j];
                        if ( v683 == *(_QWORD *)(v679 + v784) )
                        {
                          v676 = v681;
                          v848 = v679;
                          v728 = (int)v765;
                          v681 = 0LL;
                          v806 = v676;
                        }
                        else
                        {
                          v676 = v806;
                          v728 = -1073425151;
                        }
                        if ( v681 )
                        {
                          sub_1800566C0(v681);
                          v676 = v806;
                        }
                        if ( v728 >= 0 )
                        {
                          v801 = v676;
                          v676 = 0LL;
                          v806 = 0LL;
                          v786 = v848;
LABEL_959:
                          if ( v676 )
                          {
                            v729 = GetProcessHeap();
                            HeapFree(v729, 0, v676);
                            v806 = 0LL;
                          }
                          v481 = (_QWORD *)v772;
LABEL_962:
                          v491 = v677 | 0x10000000;
                          if ( v491 < 0 )
                            goto LABEL_805;
                          LODWORD(dwBytes) = 0;
                          v762 = (SIZE_T)v801;
                          if ( v786 >= 4 )
                          {
                            LODWORD(v765) = *(_DWORD *)v801;
                            v731 = sub_18015A1A4((unsigned __int64)v801, 4LL, &v762);
                            if ( v731 < 0 )
                              goto LABEL_997;
                            v731 = sub_18015A184(0, v730, &dwBytes);
                            if ( v731 < 0 )
                              goto LABEL_997;
                            if ( v786 - (unsigned int)dwBytes >= v733 )
                            {
                              v734 = *(unsigned int *)v762;
                              v731 = sub_18015A1A4(v762, v732, &v762);
                              if ( v731 < 0 )
                                goto LABEL_997;
                              v731 = sub_18015A184(dwBytes, v735, &dwBytes);
                              if ( v731 < 0 )
                                goto LABEL_997;
                              if ( v786 - (unsigned int)dwBytes >= (unsigned int)v734 )
                              {
                                v731 = sub_18015A184(dwBytes, v734, &dwBytes);
                                if ( v731 < 0 )
                                  goto LABEL_997;
                                v737 = (const void *)v762;
                                if ( (unsigned __int64)v786 + v736 >= v762 + v734 && v736 + v786 - v762 - v734 < 8 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v738 = 0LL;
                                  v784 = 0LL;
                                  v731 = 0;
                                  if ( !v762 )
                                  {
LABEL_986:
                                    if ( (_DWORD)v734 )
                                    {
                                      v746 = GetProcessHeap();
                                      v738 = HeapAlloc(v746, 8u, v734);
                                      v784 = (SIZE_T)v738;
                                      if ( !v738 )
                                      {
                                        v731 = -1073741801;
                                        goto LABEL_994;
                                      }
                                      v731 = 0;
                                    }
                                    if ( v737 )
                                    {
                                      memcpy(v738, v737, v734);
                                      v738 = (void *)v784;
                                    }
                                    *((_QWORD *)&v808 + 1) = v738;
                                    *(_QWORD *)&v808 = __PAIR64__(v734, dwBytes);
LABEL_994:
                                    if ( v731 < 0 || (_DWORD)v765 == (_DWORD)v808 )
                                      goto LABEL_997;
                                    goto LABEL_996;
                                  }
                                  v731 = sub_18015A1A4(v762, (unsigned int)v734, &v780);
                                  if ( v731 < 0 )
                                    goto LABEL_994;
                                  v740 = v780;
                                  if ( v737 < v780 )
                                  {
                                    do
                                    {
                                      v731 = sub_18015A1A4(v739, 4LL, &v780);
                                      if ( v731 < 0 )
                                        goto LABEL_994;
                                      if ( (unsigned __int64)v780 > v742 )
                                        goto LABEL_989;
                                      v743 = sub_18015A184(4u, *v741, &i);
                                      v731 = v743;
                                      if ( v743 >= 0 )
                                        v745 = i;
                                      v846 = v745;
                                      if ( v743 < 0 )
                                        goto LABEL_994;
                                      v731 = sub_18015A1A4(v744, v745, &v762);
                                      if ( v731 < 0 )
                                        goto LABEL_994;
                                      v739 = v762;
                                      if ( v762 > (unsigned __int64)v740 )
                                        goto LABEL_989;
                                      LODWORD(dwBytes) = dwBytes + 1;
                                    }
                                    while ( v762 < (unsigned __int64)v740 );
                                  }
                                  if ( (LPVOID)v739 == v740 )
                                  {
                                    v738 = 0LL;
                                    goto LABEL_986;
                                  }
LABEL_989:
                                  v731 = -1073741811;
LABEL_997:
                                  v481 = (_QWORD *)v772;
                                  v491 = v731 | 0x10000000;
                                  goto LABEL_805;
                                }
                              }
                            }
                          }
LABEL_996:
                          v731 = -1073741762;
                          goto LABEL_997;
                        }
LABEL_958:
                        v677 = -1073741823;
                        goto LABEL_959;
                      }
                      LODWORD(v676) = (unsigned int)v676 >> (-8 * v692) << (-8 * v692);
                    }
                    else
                    {
                      LODWORD(v764) = 0;
                      v904 = 0;
                    }
                    v768 = (int)v676;
                    goto LABEL_944;
                  }
                  if ( v638 - (int)dwBytes < (unsigned int)v639 )
                    goto LABEL_866;
                  v780 = v764;
                  v784 = v639;
                  v636 = sub_18015A1A4((unsigned __int64)v764, (unsigned int)v639, &v764);
                  if ( v636 < 0 )
                    goto LABEL_919;
                  v636 = sub_18015A184(dwBytes, v640, &dwBytes);
                  if ( v636 < 0 )
                    goto LABEL_919;
                  if ( (unsigned int)(v641 - dwBytes) < 4 )
                    goto LABEL_866;
                  LODWORD(v765) = *(_DWORD *)v764;
                  v636 = sub_18015A1A4((unsigned __int64)v764, 4LL, &v764);
                  if ( v636 < 0 )
                    goto LABEL_919;
                  v636 = sub_18015A184(dwBytes, v642, &dwBytes);
                  if ( v636 < 0 )
                    goto LABEL_919;
                  if ( v643 - (int)dwBytes < (unsigned int)v644 )
                    goto LABEL_866;
                  v773 = v764;
                  v762 = v644;
                  v636 = sub_18015A1A4((unsigned __int64)v764, (unsigned int)v644, &v764);
                  if ( v636 < 0 )
                    goto LABEL_919;
                  v636 = sub_18015A184(dwBytes, v645, &dwBytes);
                  if ( v636 < 0 )
                    goto LABEL_919;
                  if ( (unsigned int)(v646 - dwBytes) < 4 )
                    goto LABEL_866;
                  v647 = *(unsigned int *)v764;
                  v636 = sub_18015A1A4((unsigned __int64)v764, 4LL, &v764);
                  if ( v636 < 0 )
                    goto LABEL_919;
                  v636 = sub_18015A184(dwBytes, v648, &dwBytes);
                  if ( v636 < 0 )
                    goto LABEL_919;
                  if ( v649 - (int)dwBytes < (unsigned int)v647 )
                    goto LABEL_866;
                  v636 = sub_18015A184(dwBytes, v647, &dwBytes);
                  if ( v636 < 0 )
                    goto LABEL_919;
                  if ( v650 != (_DWORD)dwBytes || (unsigned int)(v652 + v647 + v651) + 12LL != v650 )
                  {
LABEL_866:
                    v636 = -1073741762;
                    goto LABEL_919;
                  }
                  v653 = GetProcessHeap();
                  v654 = HeapAlloc(v653, 8u, 0x30uLL);
                  v655 = v654;
                  if ( !v654 )
                  {
                    v636 = -1073741801;
LABEL_909:
                    if ( v636 >= 0 )
                    {
                      v772 = (SIZE_T)v481;
                      v481 = 0LL;
                    }
                    if ( v481 )
                    {
                      v669 = (void *)v481[1];
                      if ( v669 )
                      {
                        v670 = GetProcessHeap();
                        HeapFree(v670, 0, v669);
                        v481[1] = 0LL;
                      }
                      v671 = (void *)v481[3];
                      if ( v671 )
                      {
                        v672 = GetProcessHeap();
                        HeapFree(v672, 0, v671);
                        v481[3] = 0LL;
                      }
                      v673 = (void *)v481[5];
                      if ( v673 )
                      {
                        v674 = GetProcessHeap();
                        HeapFree(v674, 0, v673);
                        v481[5] = 0LL;
                      }
                      v675 = GetProcessHeap();
                      HeapFree(v675, 0, v481);
                    }
                    goto LABEL_919;
                  }
                  v636 = 0;
                  if ( v780 )
                  {
                    *(_DWORD *)v654 = i;
                    v656 = GetProcessHeap();
                    v657 = HeapAlloc(v656, 8u, v784);
                    if ( !v657 )
                    {
LABEL_889:
                      v636 = -1073741801;
                      goto LABEL_901;
                    }
                    v655[1] = v657;
                    memcpy(v657, v780, v784);
                  }
                  else
                  {
                    *(_DWORD *)v654 = 0;
                    v654[1] = 0LL;
                  }
                  if ( v773 )
                  {
                    *((_DWORD *)v655 + 4) = (_DWORD)v765;
                    v658 = GetProcessHeap();
                    v659 = HeapAlloc(v658, 8u, v762);
                    if ( !v659 )
                      goto LABEL_889;
                    v655[3] = v659;
                    v636 = 0;
                    memcpy(v659, v773, v762);
                  }
                  else
                  {
                    *((_DWORD *)v655 + 4) = 0;
                    v655[3] = 0LL;
                  }
                  if ( v764 )
                  {
                    *((_DWORD *)v655 + 8) = v647;
                    v660 = GetProcessHeap();
                    v661 = HeapAlloc(v660, 8u, v647);
                    if ( !v661 )
                      goto LABEL_889;
                    v655[5] = v661;
                    v636 = 0;
                    memcpy(v661, v764, v647);
                  }
                  else
                  {
                    *((_DWORD *)v655 + 8) = 0;
                    v655[5] = 0LL;
                  }
                  v481 = v655;
                  v655 = 0LL;
LABEL_901:
                  if ( v655 )
                  {
                    v662 = (void *)v655[1];
                    if ( v662 )
                    {
                      v663 = GetProcessHeap();
                      HeapFree(v663, 0, v662);
                      v655[1] = 0LL;
                    }
                    v664 = (void *)v655[3];
                    if ( v664 )
                    {
                      v665 = GetProcessHeap();
                      HeapFree(v665, 0, v664);
                      v655[3] = 0LL;
                    }
                    v666 = (void *)v655[5];
                    if ( v666 )
                    {
                      v667 = GetProcessHeap();
                      HeapFree(v667, 0, v666);
                      v655[5] = 0LL;
                    }
                    v668 = GetProcessHeap();
                    HeapFree(v668, 0, v655);
                  }
                  goto LABEL_909;
                }
              }
            }
            goto LABEL_662;
          }
          v471 = (int *)*((_QWORD *)&v771 + 1);
          v774 = (LPVOID)*((_QWORD *)&v771 + 1);
          if ( (_DWORD)v771 )
          {
            while ( (int)sub_18015A184(v463, *v471, &dwBytes) >= 0 )
            {
              v833 = dwBytes;
              if ( (int)sub_18015A1A4(v472, (unsigned int)dwBytes, &v774) < 0 )
                break;
              v471 = (int *)v774;
              if ( v473 + 1 >= (unsigned int)v771 )
                goto LABEL_668;
            }
            goto LABEL_662;
          }
LABEL_668:
          v474 = sub_18015A1A4((unsigned __int64)v471, v463, &v778);
          if ( v474 >= 0 && (unsigned __int64)(v475 + 3) <= *((_QWORD *)&v771 + 1) + (unsigned __int64)DWORD1(v771) )
          {
            v476 = v778;
            *v475 = 8;
            *v476 = v855;
            LODWORD(v771) = v771 + 1;
            goto LABEL_672;
          }
LABEL_662:
          v431 = v435;
LABEL_663:
          v432 = v760;
          goto LABEL_1006;
        }
        v464 = (int *)*((_QWORD *)&v771 + 1);
        v774 = (LPVOID)*((_QWORD *)&v771 + 1);
        if ( (_DWORD)v771 )
        {
          while ( (int)sub_18015A184(v453, *v464, &dwBytes) >= 0 )
          {
            v831 = dwBytes;
            if ( (int)sub_18015A1A4(v465, (unsigned int)dwBytes, &v774) < 0 )
              break;
            v464 = (int *)v774;
            if ( v466 + 1 >= (unsigned int)v771 )
              goto LABEL_651;
          }
          goto LABEL_662;
        }
LABEL_651:
        v467 = sub_18015A1A4((unsigned __int64)v464, v453, &v785);
        if ( v467 < 0 || (unsigned __int64)v468 + v440 + 4 > *((_QWORD *)&v771 + 1) + (unsigned __int64)DWORD1(v771) )
          goto LABEL_662;
        v469 = (const void *)v777;
        v470 = v785;
        *v468 = v440;
        memcpy(v470, v469, v440);
        LODWORD(v771) = v771 + 1;
      }
      else
      {
        v467 = -1073741811;
      }
      if ( v467 < 0 )
        goto LABEL_662;
      v463 = 4LL;
      goto LABEL_657;
    }
    *((_QWORD *)&v763 + 1) = v51;
    LODWORD(v763) = 0;
    v817 = 0;
    v53 = 4LL;
    if ( &v817 )
    {
      v6 = sub_18015A1A4((unsigned __int64)v51, 4LL, &v778);
      if ( v6 >= 0 )
      {
        if ( v54 + 2 > (_DWORD *)((char *)v54 + DWORD1(v763)) )
        {
LABEL_50:
          v6 = -1073741789;
          goto LABEL_46;
        }
        v55 = v778;
        *v54 = v53;
        *v55 = v817;
        LODWORD(v763) = v763 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_46;
    if ( (_DWORD)v12 )
    {
      if ( !*((_QWORD *)&v763 + 1) )
      {
        v56 = 4LL;
        v57 = sub_18015A184(4u, v12, &dwBytes);
        v52 = v802;
        v6 = v57;
        if ( v57 >= 0 )
          v52 = (unsigned int)dwBytes;
        v802 = v52;
        if ( v57 >= 0 )
        {
          v6 = sub_18015A184(DWORD1(v763), v52, (_DWORD *)&v763 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v763) = v763 + 1;
            goto LABEL_73;
          }
        }
LABEL_72:
        if ( v6 < 0 )
        {
LABEL_599:
          v7 = v760;
          goto LABEL_600;
        }
LABEL_73:
        if ( v16 )
        {
          if ( *((_QWORD *)&v763 + 1) )
          {
            v67 = (int *)*((_QWORD *)&v763 + 1);
            v762 = *((_QWORD *)&v763 + 1);
            if ( (_DWORD)v763 )
            {
              while ( 1 )
              {
                v68 = sub_18015A184(v56, *v67, &dwBytes);
                v6 = v68;
                if ( v68 >= 0 )
                  v70 = dwBytes;
                v800 = v70;
                if ( v68 < 0 )
                  break;
                v6 = sub_18015A1A4(v69, v70, &v762);
                if ( v6 < 0 )
                  break;
                v67 = (int *)v762;
                if ( v71 + 1 >= (unsigned int)v763 )
                  goto LABEL_88;
              }
            }
            else
            {
LABEL_88:
              v6 = sub_18015A1A4((unsigned __int64)v67, v56, &v778);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)v72 + v16 + 4 > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                  goto LABEL_90;
                v73 = (const void *)v784;
                v74 = v778;
                *v72 = v16;
                memcpy(v74, v73, v16);
                LODWORD(v763) = v763 + 1;
              }
            }
          }
          else
          {
            v66 = sub_18015A184(v56, v16, &dwBytes);
            v52 = v800;
            v6 = v66;
            if ( v66 >= 0 )
              v52 = (unsigned int)dwBytes;
            v800 = v52;
            if ( v66 >= 0 )
            {
              v6 = sub_18015A184(DWORD1(v763), v52, (_DWORD *)&v763 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v763) = v763 + 1;
                goto LABEL_94;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_599;
LABEL_94:
        v850 = v849;
        if ( &v850 )
        {
          if ( *((_QWORD *)&v763 + 1) )
          {
            v76 = (int *)*((_QWORD *)&v763 + 1);
            v762 = *((_QWORD *)&v763 + 1);
            if ( (_DWORD)v763 )
            {
              while ( 1 )
              {
                v77 = sub_18015A184(v56, *v76, &dwBytes);
                v6 = v77;
                if ( v77 >= 0 )
                  v79 = dwBytes;
                v805 = v79;
                if ( v77 < 0 )
                  break;
                v6 = sub_18015A1A4(v78, v79, &v762);
                if ( v6 < 0 )
                  break;
                v76 = (int *)v762;
                if ( v80 + 1 >= (unsigned int)v763 )
                  goto LABEL_107;
              }
            }
            else
            {
LABEL_107:
              v6 = sub_18015A1A4((unsigned __int64)v76, v56, &v778);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)(v81 + 3) > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                  goto LABEL_90;
                v82 = v778;
                *v81 = 8;
                *v82 = v850;
                LODWORD(v763) = v763 + 1;
              }
            }
          }
          else
          {
            v75 = sub_18015A184(v56, 8, &dwBytes);
            v52 = v805;
            v6 = v75;
            if ( v75 >= 0 )
              v52 = (unsigned int)dwBytes;
            v805 = v52;
            if ( v75 >= 0 )
            {
              v6 = sub_18015A184(DWORD1(v763), v52, (_DWORD *)&v763 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v763) = v763 + 1;
                goto LABEL_112;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_599;
LABEL_112:
        if ( (int)sub_18015A1C4(L"shell-homegroup-Enabled", v52, &v762) < 0 )
        {
          v6 = -1073741762;
          goto LABEL_599;
        }
        v6 = sub_18015A1A4(v762, 1LL, &v762);
        if ( v6 >= 0 )
        {
          v83 = 2 * v762;
          if ( L"shell-homegroup-Enabled" )
          {
            if ( !v83 )
              goto LABEL_117;
          }
          else if ( v83 )
          {
LABEL_117:
            v6 = -1073741811;
            goto LABEL_118;
          }
          if ( *((_QWORD *)&v763 + 1) )
          {
            v88 = 0;
            v89 = (int *)*((_QWORD *)&v763 + 1);
            v762 = *((_QWORD *)&v763 + 1);
            if ( (_DWORD)v763 )
            {
              while ( 1 )
              {
                v90 = sub_18015A184(v56, *v89, &dwBytes);
                v6 = v90;
                if ( v90 >= 0 )
                  v92 = dwBytes;
                v804 = v92;
                if ( v90 < 0 )
                  break;
                v6 = sub_18015A1A4(v91, v92, &v762);
                if ( v6 < 0 )
                  break;
                v89 = (int *)v762;
                if ( ++v88 >= (unsigned int)v763 )
                  goto LABEL_139;
              }
            }
            else
            {
LABEL_139:
              v6 = sub_18015A1A4((unsigned __int64)v89, v56, &v778);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)v93 + v94 + 4 <= *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                {
                  v95 = v778;
                  *v93 = v94;
                  memcpy(v95, L"shell-homegroup-Enabled", (unsigned int)v94);
                  LODWORD(v763) = v763 + 1;
                }
                else
                {
                  v6 = -1073741789;
                }
              }
            }
          }
          else
          {
            v86 = sub_18015A184(v56, v83, &dwBytes);
            v87 = v804;
            v6 = v86;
            if ( v86 >= 0 )
              v87 = dwBytes;
            v804 = v87;
            if ( v86 >= 0 )
            {
              v6 = sub_18015A184(DWORD1(v763), v87, (_DWORD *)&v763 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v763) = v763 + 1;
                v6 = 0;
              }
            }
          }
        }
LABEL_118:
        if ( v6 < 0 )
          goto LABEL_599;
        v809 = v794;
        if ( &v809 )
        {
          if ( *((_QWORD *)&v763 + 1) )
          {
            v96 = (int *)*((_QWORD *)&v763 + 1);
            v762 = *((_QWORD *)&v763 + 1);
            if ( (_DWORD)v763 )
            {
              while ( 1 )
              {
                v97 = sub_18015A184(v56, *v96, &dwBytes);
                v6 = v97;
                if ( v97 >= 0 )
                  v99 = dwBytes;
                v796 = v99;
                if ( v97 < 0 )
                  break;
                v6 = sub_18015A1A4(v98, v99, &v762);
                if ( v6 < 0 )
                  break;
                v96 = (int *)v762;
                if ( v100 + 1 >= (unsigned int)v763 )
                  goto LABEL_149;
              }
            }
            else
            {
LABEL_149:
              v6 = sub_18015A1A4((unsigned __int64)v96, v56, &v778);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)(v101 + 2) > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                  goto LABEL_151;
                v102 = v778;
                *v101 = v56;
                *v102 = v809;
                LODWORD(v763) = v763 + 1;
              }
            }
          }
          else
          {
            v84 = sub_18015A184(v56, v56, &dwBytes);
            v85 = v796;
            v6 = v84;
            if ( v84 >= 0 )
              v85 = dwBytes;
            v796 = v85;
            if ( v84 >= 0 )
            {
              v6 = sub_18015A184(DWORD1(v763), v85, (_DWORD *)&v763 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v763) = v763 + 1;
LABEL_155:
                v811 = v56;
                if ( !&v811 )
                {
                  v6 = -1073741811;
                  goto LABEL_172;
                }
                if ( !*((_QWORD *)&v763 + 1) )
                {
                  v103 = sub_18015A184(v56, v56, &dwBytes);
                  v104 = v795;
                  v6 = v103;
                  if ( v103 >= 0 )
                    v104 = dwBytes;
                  v795 = v104;
                  if ( v103 >= 0 )
                  {
                    v6 = sub_18015A184(DWORD1(v763), v104, (_DWORD *)&v763 + 1);
                    if ( v6 >= 0 )
                    {
                      LODWORD(v763) = v763 + 1;
                      goto LABEL_173;
                    }
                  }
LABEL_172:
                  if ( v6 < 0 )
                    goto LABEL_599;
LABEL_173:
                  v112 = sub_18015A184(v56, v56, &dwBytes);
                  v114 = v781;
                  v6 = v112;
                  if ( v112 >= 0 )
                    v114 = dwBytes;
                  v781 = v114;
                  if ( v112 < 0 )
                    goto LABEL_198;
                  LODWORD(dwBytes) = v114;
                  v115 = sub_18015A184(v113, 8, &i);
                  v117 = v116;
                  v6 = v115;
                  if ( v115 >= 0 )
                    v117 = i;
                  v781 = v117;
                  if ( v115 < 0 )
                    goto LABEL_198;
                  v6 = sub_18015A184(v116, v117, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_198;
                  v118 = sub_18015A184(v56, v56, &i);
                  v6 = v118;
                  if ( v118 >= 0 )
                    v119 = i;
                  v781 = v119;
                  if ( v118 < 0 )
                    goto LABEL_198;
                  v6 = sub_18015A184(dwBytes, v119, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_198;
                  v120 = sub_18015A184(v56, v56, &i);
                  v6 = v120;
                  if ( v120 >= 0 )
                    v121 = i;
                  v781 = v121;
                  if ( v120 < 0 )
                    goto LABEL_198;
                  v6 = sub_18015A184(dwBytes, v121, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_198;
                  v122 = sub_18015A184(v56, v56, &i);
                  v6 = v122;
                  if ( v122 >= 0 )
                    v123 = i;
                  v781 = v123;
                  if ( v122 < 0 )
                    goto LABEL_198;
                  v6 = sub_18015A184(dwBytes, v123, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_198;
                  v124 = sub_18015A184(v56, v56, &i);
                  v6 = v124;
                  if ( v124 >= 0 )
                    v125 = i;
                  v781 = v125;
                  if ( v124 < 0 )
                  {
LABEL_198:
                    v126 = dwBytes;
                  }
                  else
                  {
                    v6 = sub_18015A184(dwBytes, v125, &dwBytes);
                    v126 = dwBytes;
                    if ( v6 >= 0 )
                      v126 = dwBytes;
                  }
                  LODWORD(v765) = v126;
                  if ( v6 < 0 )
                    goto LABEL_599;
                  v127 = 0LL;
                  v823 = 0LL;
                  v762 = 0LL;
                  v128 = 0;
                  v780 = 0LL;
                  v129 = 0;
                  LODWORD(v764) = 0;
                  v784 = 0LL;
                  v776 = 0;
                  v801 = 0LL;
                  v774 = 0LL;
                  v789 = 0;
                  v854 = __rdtsc();
                  v783 = 8;
                  v130 = sub_18015A184(8u, SDWORD1(v763), &v783);
                  if ( v130 >= 0 )
                  {
                    v131 = (v783 + 7) & 0xFFFFFFF8;
                    if ( v131 >= v783 )
                    {
                      v783 = (v783 + 7) & 0xFFFFFFF8;
                      v132 = v131;
                      v133 = GetProcessHeap();
                      v134 = (char *)HeapAlloc(v133, 8u, v132);
                      v135 = v134;
                      if ( v134 )
                      {
                        v772 = (SIZE_T)v134;
                        *(_DWORD *)v134 = v763;
                        v130 = sub_18015A1A4((unsigned __int64)v134, 4LL, &v772);
                        if ( v130 >= 0 )
                        {
                          v137 = v772;
                          *(_DWORD *)v772 = DWORD1(v763);
                          v130 = sub_18015A1A4(v137, v136, &v772);
                          if ( v130 >= 0 )
                          {
                            *(_QWORD *)&v135[v783 - 8] = v854;
                            memcpy((void *)v772, *((const void **)&v763 + 1), DWORD1(v763));
                            v128 = v783;
                            v762 = (SIZE_T)v135;
                            v135 = 0LL;
                          }
                        }
                        if ( v135 )
                        {
                          v138 = GetProcessHeap();
                          HeapFree(v138, 0, v135);
                        }
                        v127 = v762;
                      }
                      else
                      {
                        v130 = -1073741801;
                        v127 = 0LL;
                      }
                    }
                    else
                    {
                      v130 = -1073741675;
                    }
                  }
                  v6 = v130 | 0x10000000;
                  if ( v6 < 0 )
                    goto LABEL_481;
                  v880 = 0LL;
                  v139 = 0LL;
                  v864 = 0LL;
                  v882 = 0LL;
                  v866 = 0LL;
                  lpMem = 0LL;
                  v862 = 0LL;
                  if ( v127 )
                  {
                    v141 = v128;
                    v777 = v128;
                    if ( v128 && (i = v128 + 8LL, v142 = sub_18015A158(i), v772 = (SIZE_T)v142, (v143 = v142) != 0LL) )
                    {
                      v144 = 0;
                      for ( k = 0LL; k < v128; ++k )
                        v144 ^= *(_BYTE *)(k + v127);
                      v146 = -1;
                      LODWORD(v773) = 0;
                      v147 = (unsigned __int8 *)v127;
                      v905 = -1;
                      LODWORD(dwBytes) = 0;
                      v148 = 0;
                      v149 = v142;
                      v770 = 0;
                      v150 = v128 & 7;
                      if ( (v128 & 7) != 0 )
                      {
                        LODWORD(v773) = 0;
                        LODWORD(dwBytes) = 0;
                        v151 = 0;
                        v152 = 56;
                        do
                        {
                          v153 = *v147;
                          if ( v148 >= 4 )
                          {
                            v154 = dwBytes;
                            v151 |= v153 << v152;
                          }
                          else
                          {
                            v154 = (v153 << (v152 - 32)) | dwBytes;
                            LODWORD(dwBytes) = v154;
                          }
                          ++v147;
                          ++v148;
                          v152 -= 8;
                        }
                        while ( v148 < v150 );
                        LODWORD(v773) = v151;
                        v148 = v154 ^ 0xE50112F9;
                        v155 = v151 ^ 0x654C284A;
                        v770 = v154 ^ 0xE50112F9;
                        v156 = 0;
                        v905 = v151 ^ 0x654C284A;
                        if ( (v141 & 7) != 0 )
                        {
                          do
                          {
                            if ( v156 >= 4 )
                            {
                              v155 = __ROL4__(v155, 8);
                              *v149 = v155;
                            }
                            else
                            {
                              v148 = __ROL4__(v148, 8);
                              *v149 = v148;
                            }
                            ++v149;
                            ++v156;
                          }
                          while ( v156 < v150 );
                          v148 = v770;
                          v155 = v905;
                        }
                        v157 = v150 - 4;
                        if ( v150 - 4 <= 0 )
                        {
                          v905 = 0;
                          v146 = 0;
                          if ( v157 < 0 )
                          {
                            v148 = (unsigned int)v148 >> (-8 * v157) << (-8 * v157);
                            v770 = v148;
                          }
                        }
                        else
                        {
                          v146 = v155 >> (8 * (4 - v157)) << (8 * (4 - v157));
                          v905 = v146;
                        }
                      }
                      v158 = v141 >> 3;
                      if ( v141 >> 3 )
                      {
                        v159 = (int)v773;
                        v160 = v149 + 7;
                        v161 = dwBytes;
                        v162 = v147 + 2;
                        do
                        {
                          v163 = *(v162 - 1) | (*(v162 - 2) << 8);
                          v164 = v162[2] << 8;
                          v165 = *v162;
                          v162 += 8;
                          v166 = *(v162 - 7) | ((v165 | (v163 << 8)) << 8);
                          v167 = *(v162 - 3) | ((*(v162 - 4) | ((*(v162 - 5) | v164) << 8)) << 8);
                          v168 = v167 ^ v146;
                          v169 = v166 ^ (__ROR4__(v168, 15) + 1219 * __ROR4__(v168 ^ 0xB68EEDF9, 2)) ^ v148;
                          v170 = __ROL4__(v169, 4) ^ (53745 * __ROR4__(v169 + 1232146951, 11)) ^ v168;
                          v171 = (60921 * __ROR4__(v170 + 772733757, 8) - __ROR4__(v170, 16)) ^ v169;
                          v172 = (__ROL4__(v171, 11) + 46734 * __ROL4__(v171 ^ 0x4C3, 4)) ^ v170;
                          v173 = (1219 * __ROL4__(v172 ^ 0xB68E, 2) - __ROL4__(v172, 13)) ^ v171;
                          v174 = (v173 >> 11) ^ (53745 * (v173 ^ 0xEDF9)) ^ v172;
                          v175 = (v174 >> 12) ^ (60921 * __ROL4__(v174 - 53745, 4)) ^ v173;
                          v176 = (1219 * (__ROR4__(v175, 11) - 46734)) ^ v174;
                          v177 = (__ROR4__(v176, 1) + 1219 * __ROR4__(-1232146951 - v176, 14)) ^ v175;
                          v178 = v177 ^ v176 ^ 0x677FE93A;
                          v179 = (60921 * __ROL4__(v178 ^ 0xD1F104C3, 1) - (v178 >> 1)) ^ v177;
                          v180 = (-772733757 - (v179 ^ 0xB68EEDF9)) ^ v178;
                          v181 = (v180 >> 15) ^ (1219 * __ROL4__(v180 - 60921, 3)) ^ v179;
                          v182 = (53745 * (v181 - 60921) - (v181 >> 13)) ^ v180;
                          v183 = __ROR4__(v182, 11) ^ (60921 * __ROR4__(-772733757 - v182, 9)) ^ v181;
                          v184 = (v183 + 772687023) ^ v182;
                          v185 = (1219 * (v184 ^ 0xD1F1) - __ROR4__(v184, 7)) ^ v183;
                          v186 = (53745 * __ROL4__(v185 ^ 0xB68E, 4) - __ROR4__(v185, 16)) ^ v184;
                          v187 = (__ROR4__(v186, 4) + 60921 * __ROR4__(-772733757 - v186, 10)) ^ v185;
                          v188 = __ROR4__(v187, 9) ^ (46734 * __ROR4__(v187 + 772733757, 4)) ^ v186;
                          v189 = (1219 * __ROL4__(v188 ^ 0xB68EEDF9, 8) - __ROL4__(v188, 2)) ^ v187;
                          v190 = (53745 * __ROR4__(-1232146951 - v189, 11) - __ROR4__(v189, 12)) ^ v188;
                          v191 = (v190 >> 8) ^ (60921 * (v190 ^ 0xD1F1)) ^ v189;
                          v770 = v161 ^ v191;
                          v161 = v166;
                          v905 = v159 ^ v191 ^ v190 ^ 0x677FE93A;
                          v159 = v167;
                          *(v160 - 4) = v770;
                          v770 = __ROR4__(v770, 8);
                          *v160 = v905;
                          v160 += 8;
                          v905 = __ROR4__(v905, 8);
                          *(v160 - 13) = v770;
                          v770 = __ROR4__(v770, 8);
                          *(v160 - 9) = v905;
                          v905 = __ROR4__(v905, 8);
                          *(v160 - 14) = v770;
                          v770 = __ROR4__(v770, 8);
                          *(v160 - 10) = v905;
                          v905 = __ROR4__(v905, 8);
                          *(v160 - 15) = v770;
                          *(v160 - 11) = v905;
                          v148 = __ROR4__(v770, 8);
                          v146 = __ROR4__(v905, 8);
                          v770 = v148;
                          v905 = v146;
                          --v158;
                        }
                        while ( v158 );
                        v141 = v777;
                        v4 = 0;
                        v143 = (char *)v772;
                        v139 = 0LL;
                      }
                      *(_QWORD *)&v143[v141] = v144;
                      v192 = i;
                      v862 = i;
                      lpMem = v143;
                      v880 = &qword_18075D3D0;
                      v864 = 8LL;
                      v866 = 160LL;
                      v882 = xmmword_18075D3E0;
                      v193 = GetProcessHeap();
                      v194 = HeapAlloc(v193, 8u, 0x30uLL);
                      v195 = v194;
                      if ( v194 )
                      {
                        *v194 = v192;
                        v196 = GetProcessHeap();
                        v197 = HeapAlloc(v196, 8u, v192);
                        if ( !v197 )
                          goto LABEL_241;
                        *((_QWORD *)v195 + 1) = v197;
                        memcpy(v197, v143, v192);
                        v195[4] = 160;
                        v198 = GetProcessHeap();
                        v199 = HeapAlloc(v198, 8u, 0xA0uLL);
                        if ( !v199 )
                          goto LABEL_241;
                        *((_QWORD *)v195 + 3) = v199;
                        *v199 = xmmword_18075D3E0[0];
                        v199[1] = xmmword_18075D3E0[1];
                        v199[2] = xmmword_18075D3E0[2];
                        v199[3] = xmmword_18075D3E0[3];
                        v199[4] = xmmword_18075D3E0[4];
                        v199[5] = xmmword_18075D3E0[5];
                        v199[6] = xmmword_18075D3E0[6];
                        v199[7] = xmmword_18075D3E0[7];
                        v199[8] = xmmword_18075D3E0[8];
                        v199[9] = xmmword_18075D3E0[9];
                        v195[8] = 8;
                        v200 = GetProcessHeap();
                        v201 = HeapAlloc(v200, 8u, 8uLL);
                        if ( v201 )
                        {
                          *((_QWORD *)v195 + 5) = v201;
                          v139 = v195;
                          *v201 = qword_18075D3D0;
                          v140 = 0;
                          v195 = 0LL;
                        }
                        else
                        {
LABEL_241:
                          v140 = -1073741801;
                        }
                        if ( v195 )
                        {
                          v202 = (void *)*((_QWORD *)v195 + 1);
                          if ( v202 )
                          {
                            v203 = GetProcessHeap();
                            HeapFree(v203, 0, v202);
                            *((_QWORD *)v195 + 1) = 0LL;
                          }
                          v204 = (void *)*((_QWORD *)v195 + 3);
                          if ( v204 )
                          {
                            v205 = GetProcessHeap();
                            HeapFree(v205, 0, v204);
                            *((_QWORD *)v195 + 3) = 0LL;
                          }
                          v206 = (void *)*((_QWORD *)v195 + 5);
                          if ( v206 )
                          {
                            v207 = GetProcessHeap();
                            HeapFree(v207, 0, v206);
                            *((_QWORD *)v195 + 5) = 0LL;
                          }
                          v208 = GetProcessHeap();
                          HeapFree(v208, 0, v195);
                        }
                      }
                      else
                      {
                        v140 = -1073741801;
                      }
                      if ( v140 >= 0 )
                      {
                        v823 = v139;
                        v139 = 0LL;
                      }
                    }
                    else
                    {
                      v140 = -1073741823;
                    }
                    v209 = lpMem;
                    if ( lpMem )
                    {
                      v210 = GetProcessHeap();
                      HeapFree(v210, 0, v209);
                      lpMem = 0LL;
                    }
                    if ( v139 )
                    {
                      v211 = (void *)v139[1];
                      if ( v211 )
                      {
                        v212 = GetProcessHeap();
                        HeapFree(v212, 0, v211);
                        v139[1] = 0LL;
                      }
                      v213 = (void *)v139[3];
                      if ( v213 )
                      {
                        v214 = GetProcessHeap();
                        HeapFree(v214, 0, v213);
                        v139[3] = 0LL;
                      }
                      v215 = (void *)v139[5];
                      if ( v215 )
                      {
                        v216 = GetProcessHeap();
                        HeapFree(v216, 0, v215);
                        v139[5] = 0LL;
                      }
                      v217 = GetProcessHeap();
                      HeapFree(v217, 0, v139);
                    }
                    v129 = (int)v764;
                  }
                  else
                  {
                    v140 = -1073741811;
                  }
                  v6 = v140 | 0x10000000;
                  if ( v6 < 0 )
                    goto LABEL_481;
                  v218 = (const void **)v823;
                  LODWORD(dwBytes) = 4;
                  v220 = sub_18015A184(4u, *(_DWORD *)v823, &dwBytes);
                  if ( v220 < 0
                    || (v220 = sub_18015A184(dwBytes, v219, &dwBytes), v220 < 0)
                    || (v220 = sub_18015A184(dwBytes, *((_DWORD *)v218 + 4), &dwBytes), v220 < 0)
                    || (v220 = sub_18015A184(dwBytes, 4, &dwBytes), v220 < 0) )
                  {
                    v221 = v793;
                  }
                  else
                  {
                    v220 = sub_18015A184(dwBytes, *((_DWORD *)v218 + 8), &dwBytes);
                    v221 = v793;
                    if ( v220 >= 0 )
                      v221 = dwBytes;
                    v793 = v221;
                  }
                  if ( v220 >= 0 )
                  {
                    v222 = v221;
                    v223 = GetProcessHeap();
                    v224 = HeapAlloc(v223, 8u, v222);
                    v225 = v224;
                    if ( v224 )
                    {
                      i = (SIZE_T)v224;
                      *v224 = *(_DWORD *)v218;
                      v220 = sub_18015A1A4((unsigned __int64)v224, 4LL, &i);
                      if ( v220 >= 0 )
                      {
                        memcpy((void *)i, v218[1], *(unsigned int *)v218);
                        v220 = sub_18015A1A4(i, *(unsigned int *)v218, &i);
                        if ( v220 >= 0 )
                        {
                          v226 = i;
                          *(_DWORD *)i = *((_DWORD *)v218 + 4);
                          v220 = sub_18015A1A4(v226, 4LL, &i);
                          if ( v220 >= 0 )
                          {
                            memcpy((void *)i, v218[3], *((unsigned int *)v218 + 4));
                            v220 = sub_18015A1A4(i, *((unsigned int *)v218 + 4), &i);
                            if ( v220 >= 0 )
                            {
                              v227 = i;
                              *(_DWORD *)i = *((_DWORD *)v218 + 8);
                              v220 = sub_18015A1A4(v227, 4LL, &i);
                              if ( v220 >= 0 )
                              {
                                memcpy((void *)i, v218[5], *((unsigned int *)v218 + 8));
                                v220 = sub_18015A1A4(i, *((unsigned int *)v218 + 8), &i);
                                if ( v220 >= 0 )
                                {
                                  v129 = v793;
                                  v780 = v225;
                                  v225 = 0LL;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v225 )
                      {
                        v228 = GetProcessHeap();
                        HeapFree(v228, 0, v225);
                      }
                    }
                    else
                    {
                      v220 = -1073741801;
                    }
                  }
                  v6 = v220 | 0x10000000;
                  if ( v6 < 0 )
                    goto LABEL_481;
                  v229 = 0;
                  v881 = 0LL;
                  v838 = 0;
                  v845 = 0;
                  v868 = 0LL;
                  v798 = 8;
                  v230 = sub_18015A184(8u, (int)v765, &v798);
                  v6 = v230 | 0x10000000;
                  if ( v230 >= 0 )
                  {
                    v232 = (v798 + 7) & 0xFFFFFFF8;
                    if ( v232 >= v798 )
                    {
                      v819 = (v798 + 7) & 0xFFFFFFF8;
                      v233 = sub_18015A184(v232, v231, &v819);
                      v234 = v821;
                      v6 = v233;
                      if ( v233 >= 0 )
                        v234 = v819;
                      v821 = v234;
                    }
                    else
                    {
                      v6 = -1073741675;
                    }
                    if ( v6 < 0 )
                      goto LABEL_481;
                    if ( !*((_QWORD *)&v763 + 1) || (unsigned int)v763 <= 1 )
                      goto LABEL_297;
                    v235 = (unsigned int *)*((_QWORD *)&v763 + 1);
                    i = *((_QWORD *)&v763 + 1);
                    while ( 1 )
                    {
                      v236 = *v235;
                      v6 = sub_18015A1A4((unsigned __int64)v235, 4LL, &i);
                      if ( v6 < 0 )
                        break;
                      v6 = sub_18015A1A4(i, v236, &i);
                      if ( v6 < 0 )
                        break;
                      v235 = (unsigned int *)i;
                      if ( v237 != -1 )
                      {
                        v6 = sub_18015A1A4(i, 4LL, &i);
                        if ( v6 >= 0 )
                        {
                          v239 = i;
                          v845 = v238;
                          if ( !v238 )
                            v239 = 0LL;
                          v881 = v239;
                        }
                        break;
                      }
                    }
                    if ( v6 < 0 )
                      goto LABEL_481;
                    if ( (unsigned int)v763 > 2 )
                    {
                      v240 = (unsigned int *)*((_QWORD *)&v763 + 1);
                      i = *((_QWORD *)&v763 + 1);
                      while ( 1 )
                      {
                        v241 = *v240;
                        v6 = sub_18015A1A4((unsigned __int64)v240, 4LL, &i);
                        if ( v6 < 0 )
                          break;
                        v6 = sub_18015A1A4(i, v241, &i);
                        if ( v6 < 0 )
                          break;
                        v240 = (unsigned int *)i;
                        if ( (unsigned int)(v243 + 1) >= 2 )
                        {
                          v6 = sub_18015A1A4(i, 4LL, &i);
                          if ( v6 >= 0 )
                          {
                            v245 = i;
                            v229 = v244;
                            if ( !v244 )
                              v245 = 0LL;
                            v838 = v244;
                            v868 = v245;
                          }
                          break;
                        }
                      }
                      if ( v6 < 0 )
                        goto LABEL_481;
                      LODWORD(dwBytes) = 4;
                      v6 = sub_18015A184(4u, v242, &dwBytes);
                      if ( v6 < 0
                        || (v6 = sub_18015A184(dwBytes, v246, &dwBytes), v6 < 0)
                        || (v6 = sub_18015A184(dwBytes, v247, &dwBytes), v6 < 0)
                        || (v6 = sub_18015A184(dwBytes, 4, &dwBytes), v6 < 0) )
                      {
                        v248 = v816;
                      }
                      else
                      {
                        v6 = sub_18015A184(dwBytes, v229, &dwBytes);
                        v248 = v816;
                        if ( v6 >= 0 )
                          v248 = dwBytes;
                        v816 = v248;
                      }
                      if ( v6 < 0 )
                        goto LABEL_481;
                      if ( v248 > 0x400000 )
                      {
                        v6 = -2147418113;
LABEL_481:
                        v369 = (void *)v762;
                        if ( v762 )
                        {
                          v370 = GetProcessHeap();
                          HeapFree(v370, 0, v369);
                        }
                        v371 = v823;
                        if ( v823 )
                        {
                          v372 = (void *)*((_QWORD *)v823 + 1);
                          if ( v372 )
                          {
                            v373 = GetProcessHeap();
                            HeapFree(v373, 0, v372);
                            v371[1] = 0LL;
                          }
                          v374 = (void *)v371[3];
                          if ( v374 )
                          {
                            v375 = GetProcessHeap();
                            HeapFree(v375, 0, v374);
                            v371[3] = 0LL;
                          }
                          v376 = (void *)v371[5];
                          if ( v376 )
                          {
                            v377 = GetProcessHeap();
                            HeapFree(v377, 0, v376);
                            v371[5] = 0LL;
                          }
                          v378 = GetProcessHeap();
                          HeapFree(v378, 0, v371);
                          v823 = 0LL;
                        }
                        v379 = v780;
                        if ( v780 )
                        {
                          v380 = GetProcessHeap();
                          HeapFree(v380, 0, v379);
                        }
                        v381 = (void *)v784;
                        if ( v784 )
                        {
                          v382 = GetProcessHeap();
                          HeapFree(v382, 0, v381);
                        }
                        v383 = v801;
                        if ( v801 )
                        {
                          v384 = (void *)*((_QWORD *)v801 + 1);
                          if ( v384 )
                          {
                            v385 = GetProcessHeap();
                            HeapFree(v385, 0, v384);
                            v383[1] = 0LL;
                          }
                          v386 = (void *)v383[3];
                          if ( v386 )
                          {
                            v387 = GetProcessHeap();
                            HeapFree(v387, 0, v386);
                            v383[3] = 0LL;
                          }
                          v388 = (void *)v383[5];
                          if ( v388 )
                          {
                            v389 = GetProcessHeap();
                            HeapFree(v389, 0, v388);
                            v383[5] = 0LL;
                          }
                          v390 = GetProcessHeap();
                          HeapFree(v390, 0, v383);
                        }
                        v391 = v774;
                        if ( v774 )
                        {
                          v392 = GetProcessHeap();
                          HeapFree(v392, 0, v391);
                        }
                        if ( v6 < 0 )
                          goto LABEL_599;
                        if ( !(_DWORD)v790 )
                        {
LABEL_507:
                          v6 = -1073425151;
                          goto LABEL_599;
                        }
                        if ( *((_QWORD *)&v790 + 1) )
                        {
                          v784 = *((_QWORD *)&v790 + 1);
                          v6 = sub_18015A1A4(*((unsigned __int64 *)&v790 + 1), 4LL, &v784);
                          if ( v6 < 0 )
                          {
                            v394 = v830;
                            v395 = v870;
                          }
                          else
                          {
                            v395 = (int *)v784;
                            v830 = v394;
                            if ( !v394 )
                              v395 = 0LL;
                            v870 = v395;
                          }
                          if ( v6 < 0 )
                            goto LABEL_599;
                          if ( v394 != v393 )
                            goto LABEL_90;
                          v787 = *v395;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_599;
                        v6 = v787;
                        if ( v787 == -805306333 )
                          v6 = -2147024774;
                        v787 = v6;
                        if ( v6 != -2147024774 && v6 < 0 )
                          goto LABEL_599;
                        if ( (_DWORD)v790 != 6 )
                          goto LABEL_507;
                        if ( *((_QWORD *)&v790 + 1) )
                        {
                          v396 = *((_QWORD *)&v790 + 1);
                          i = *((_QWORD *)&v790 + 1);
                          do
                          {
                            v6 = sub_18015A1A4(v396, 4LL, &i);
                            if ( v6 < 0 )
                              goto LABEL_534;
                            v6 = sub_18015A1A4(i, v397, &i);
                            if ( v6 < 0 )
                              goto LABEL_534;
                            v396 = i;
                          }
                          while ( v398 == -1 );
                          v6 = sub_18015A1A4(i, 4LL, &i);
                          if ( v6 < 0 )
                          {
LABEL_534:
                            v399 = v824;
                            v400 = v883;
                            goto LABEL_535;
                          }
                          v400 = (_QWORD *)i;
                          v824 = v399;
                          if ( !v399 )
                            v400 = 0LL;
                          v883 = v400;
LABEL_535:
                          if ( v6 < 0 )
                            goto LABEL_599;
                          if ( v399 != 8 )
                            goto LABEL_90;
                          v876 = *v400;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_599;
                        if ( *((_QWORD *)&v790 + 1) )
                        {
                          v401 = *((_QWORD *)&v790 + 1);
                          i = *((_QWORD *)&v790 + 1);
                          do
                          {
                            v6 = sub_18015A1A4(v401, 4LL, &i);
                            if ( v6 < 0 )
                              goto LABEL_549;
                            v6 = sub_18015A1A4(i, v402, &i);
                            if ( v6 < 0 )
                              goto LABEL_549;
                            v401 = i;
                          }
                          while ( (unsigned int)(v403 + 1) < 2 );
                          v6 = sub_18015A1A4(i, 4LL, &i);
                          if ( v6 < 0 )
                          {
LABEL_549:
                            v404 = v832;
                            v405 = v872;
                            goto LABEL_550;
                          }
                          v405 = (_DWORD *)i;
                          v832 = v404;
                          if ( !v404 )
                            v405 = 0LL;
                          v872 = v405;
LABEL_550:
                          if ( v6 < 0 )
                            goto LABEL_599;
                          if ( v404 != 4 )
                            goto LABEL_90;
                          v841 = *v405;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_599;
                        if ( !*((_QWORD *)&v790 + 1) )
                        {
                          v6 = -1073741811;
                          goto LABEL_599;
                        }
                        v406 = *((_QWORD *)&v790 + 1);
                        i = *((_QWORD *)&v790 + 1);
                        while ( 1 )
                        {
                          v6 = sub_18015A1A4(v406, 4LL, &i);
                          if ( v6 < 0 )
                            break;
                          v6 = sub_18015A1A4(i, v407, &i);
                          if ( v6 < 0 )
                            break;
                          v406 = i;
                          if ( (unsigned int)(v408 + 1) >= 3 )
                          {
                            v6 = sub_18015A1A4(i, 4LL, &i);
                            if ( v6 >= 0 )
                            {
                              v410 = i;
                              v839 = v409;
                              if ( !v409 )
                                v410 = 0LL;
                              v890 = v410;
                            }
                            break;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_599;
                        v411 = (unsigned int *)*((_QWORD *)&v790 + 1);
                        i = *((_QWORD *)&v790 + 1);
                        do
                        {
                          v412 = *v411;
                          v6 = sub_18015A1A4((unsigned __int64)v411, 4LL, &i);
                          if ( v6 < 0 )
                            goto LABEL_573;
                          v6 = sub_18015A1A4(i, v412, &i);
                          if ( v6 < 0 )
                            goto LABEL_573;
                          v411 = (unsigned int *)i;
                        }
                        while ( (unsigned int)(v413 + 1) < 4 );
                        v6 = sub_18015A1A4(i, 4LL, &i);
                        if ( v6 < 0 )
                        {
LABEL_573:
                          v414 = v834;
                          v415 = v874;
                          goto LABEL_574;
                        }
                        v415 = (unsigned int *)i;
                        v834 = v414;
                        if ( !v414 )
                          v415 = 0LL;
                        v874 = v415;
LABEL_574:
                        if ( v6 < 0 )
                        {
                          v416 = v843;
                          goto LABEL_578;
                        }
                        if ( v414 == 4 )
                        {
                          v416 = *v415;
                          v843 = *v415;
LABEL_578:
                          if ( v6 < 0 )
                            goto LABEL_599;
                          v417 = (unsigned int *)*((_QWORD *)&v790 + 1);
                          i = *((_QWORD *)&v790 + 1);
                          do
                          {
                            v418 = *v417;
                            v6 = sub_18015A1A4((unsigned __int64)v417, 4LL, &i);
                            if ( v6 < 0 )
                              goto LABEL_587;
                            v6 = sub_18015A1A4(i, v418, &i);
                            if ( v6 < 0 )
                              goto LABEL_587;
                            v417 = (unsigned int *)i;
                          }
                          while ( (unsigned int)(v421 + 1) < 5 );
                          v6 = sub_18015A1A4(i, 4LL, &i);
                          if ( v6 < 0 )
                          {
LABEL_587:
                            v422 = v836;
                            v423 = v885;
                            goto LABEL_588;
                          }
                          v423 = (_DWORD *)i;
                          v836 = v422;
                          if ( !v422 )
                            v423 = 0LL;
                          v885 = v423;
LABEL_588:
                          if ( v6 < 0 )
                          {
                            v424 = v810;
                            goto LABEL_592;
                          }
                          if ( v422 == 4 )
                          {
                            v424 = *v423;
                            v810 = *v423;
LABEL_592:
                            if ( v6 < 0 )
                              goto LABEL_599;
                            if ( v849 == v876 )
                            {
                              v815 = v841;
                              v813 = v416;
                              v794 = v424;
                              if ( v416 > 4 || v419 > 4 )
                              {
                                v6 = -2147024774;
                              }
                              else
                              {
                                memcpy(v852, v420, v419);
                                if ( v787 )
                                  v6 = v787;
                              }
                              goto LABEL_599;
                            }
                            goto LABEL_507;
                          }
                        }
LABEL_90:
                        v6 = -1073741789;
                        goto LABEL_599;
                      }
                      v776 = v248;
                    }
                    else
                    {
LABEL_297:
                      v6 = -1073741811;
                    }
                  }
                  if ( v6 < 0 )
                    goto LABEL_481;
                  v249 = v776;
                  v250 = 0;
                  v251 = GetProcessHeap();
                  v252 = HeapAlloc(v251, 8u, v249);
                  if ( v252 )
                  {
                    v253 = v252;
                    v784 = (SIZE_T)v252;
                  }
                  else
                  {
                    v250 = -1073741801;
                    v253 = 0LL;
                  }
                  v6 = v250 | 0x10000000;
                  if ( v6 < 0 )
                    goto LABEL_481;
                  if ( !v780 || !v253 )
                  {
                    v6 = -2147024809;
                    goto LABEL_481;
                  }
                  v895[0] = v780;
                  v897 = v776;
                  v896 = v129;
                  v895[1] = v253;
                  v898 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (v254 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v257 = ((__int64 (__fastcall *)(__int64, _QWORD *))v254)(134LL, v895);
                    v256 = v776;
                    v6 = v257 | 0x10000000;
                    if ( v257 >= 0 )
                      v256 = v897;
                    v776 = v256;
                  }
                  else
                  {
                    v255 = GetLastError();
                    v6 = v255;
                    if ( v255 > 0 )
                      v6 = (unsigned __int16)v255 | 0x80070000;
                    if ( v6 >= 0 )
                      v6 = -2147467259;
                    v256 = v776;
                  }
                  if ( v6 == -805306333 )
                  {
                    v6 = -2147024774;
                    goto LABEL_481;
                  }
                  if ( v6 < 0 )
                    goto LABEL_481;
                  LODWORD(dwBytes) = 0;
                  v258 = 0LL;
                  v765 = v253;
                  if ( v256 < 4 )
                    goto LABEL_352;
                  LODWORD(i) = *v253;
                  v259 = sub_18015A1A4((unsigned __int64)v253, 4LL, &v765);
                  if ( v259 < 0 || (v259 = sub_18015A184(0, v260, &dwBytes), v259 < 0) )
                  {
LABEL_405:
                    v6 = v259 | 0x10000000;
                    if ( v6 < 0 )
                      goto LABEL_481;
                    v298 = 0;
                    v807 = 0LL;
                    v299 = 0;
                    v856 = 0LL;
                    if ( !v801
                      || (v300 = (unsigned __int8 *)*((_QWORD *)v801 + 1), (v765 = v300) == 0LL)
                      || !*(_DWORD *)v801 )
                    {
                      v299 = -1073741811;
                      goto LABEL_446;
                    }
                    v301 = *(unsigned int *)v801 - 8LL;
                    v777 = v301;
                    v302 = sub_18015A158(v301);
                    v772 = (SIZE_T)v302;
                    v303 = v302;
                    if ( !v302 )
                    {
                      v350 = v807;
                      goto LABEL_443;
                    }
                    v304 = 0;
                    v305 = v300;
                    v306 = v302;
                    v307 = v301 & 7;
                    if ( (v301 & 7) != 0 )
                    {
                      v903 = -1;
                      v767 = 0;
                      v308 = 0;
                      LODWORD(v764) = 0;
                      LODWORD(v773) = 0;
                      v309 = 56;
                      do
                      {
                        v310 = *v305;
                        if ( v298 >= 4 )
                        {
                          v311 = (unsigned int)v773;
                          v308 |= v310 << v309;
                        }
                        else
                        {
                          v311 = (v310 << (v309 - 32)) | (unsigned int)v773;
                          LODWORD(v773) = v311;
                        }
                        ++v305;
                        ++v298;
                        v309 -= 8;
                      }
                      while ( v298 < v307 );
                      LODWORD(v764) = v308;
                      v298 = v311 ^ 0xAC5CA58B;
                      v312 = v308 ^ 0x3F9FDFBF;
                      v767 = v311 ^ 0xAC5CA58B;
                      v313 = 0;
                      v903 = v308 ^ 0x3F9FDFBF;
                      if ( (v301 & 7) != 0 )
                      {
                        do
                        {
                          if ( v313 >= 4 )
                          {
                            v312 = __ROL4__(v312, 8);
                            *v306 = v312;
                          }
                          else
                          {
                            v298 = __ROL4__(v298, 8);
                            *v306 = v298;
                          }
                          ++v306;
                          ++v313;
                        }
                        while ( v313 < v307 );
                        v298 = v767;
                        v312 = v903;
                      }
                      v314 = v307 - 4;
                      if ( v307 - 4 > 0 )
                      {
                        v315 = v312 >> (8 * (4 - v314)) << (8 * (4 - v314));
                        v903 = v315;
                        goto LABEL_429;
                      }
                      v903 = 0;
                      v315 = 0;
                      if ( v314 >= 0 )
                      {
LABEL_429:
                        v316 = v301 >> 3;
                        if ( v301 >> 3 )
                        {
                          v317 = (int)v764;
                          v318 = v306 + 7;
                          v319 = (int)v773;
                          v320 = v305 + 2;
                          do
                          {
                            v321 = *(v320 - 1) | (*(v320 - 2) << 8);
                            v322 = v320[2] << 8;
                            v323 = *v320;
                            v320 += 8;
                            v324 = *(v320 - 7) | ((v323 | (v321 << 8)) << 8);
                            v325 = v324 ^ v298;
                            v326 = *(v320 - 3) | ((*(v320 - 4) | ((*(v320 - 5) | v322) << 8)) << 8);
                            v327 = v325 ^ v326 ^ v315 ^ 0x1DE43778;
                            v328 = (__ROL4__(v327, 10) + 57313 * __ROL4__(v327 - 1285417113, 5)) ^ v325;
                            v329 = (19613 * __ROR4__(v328 + 1366941665, 9) - __ROL4__(v328, 2)) ^ v327;
                            v330 = (59545 * (v329 - 57313) - (v329 >> 13)) ^ v328;
                            v331 = (20857 * __ROL4__(v330 ^ 0x4C9D, 6) - __ROL4__(v330, 2)) ^ v329;
                            v332 = (1366941665 - (v331 ^ 0x4C9DE899)) ^ v330;
                            v333 = (19613 * (v332 ^ 0xDFE1)) ^ __ROR4__(v332, 6) ^ v331;
                            v334 = (__ROL4__(v333, 2) + 59545 * __ROR4__(v333 + 1366941665, 15)) ^ v332;
                            v335 = (20857 * __ROR4__(v334 - 1285417113, 14) - __ROL4__(v334, 8)) ^ v333;
                            v336 = __ROR4__(v335, 10) ^ (57313 * __ROR4__(v335 ^ 0x4C9DE899, 12)) ^ v334;
                            v337 = (v336 >> 10) ^ (19613 * (v336 ^ 0x5179)) ^ v335;
                            v338 = (57313 * __ROL4__(v337 + 1285417113, 6) - __ROL4__(v337, 4)) ^ (20857
                                                                                                 * (__ROR4__(~v337, 5)
                                                                                                  + 59545)) ^ v336;
                            v339 = (__ROL4__(v338, 2) + 19613 * __ROR4__(1366941665 - v338, 5)) ^ v337;
                            v340 = (59545 * (v339 ^ 0x4C9D) - __ROR4__(v339, 5)) ^ v338;
                            v341 = (20857 * (v340 - 57313) - (v340 >> 8)) ^ v339;
                            v342 = (__ROL4__(v341, 4) + 57313 * __ROL4__(v341 - 1285417113, 11)) ^ v340;
                            v343 = (__ROL4__(v342, 6) + 19613 * __ROR4__(v342 + 1366941665, 9)) ^ v341;
                            v344 = (59545 * __ROL4__(v343 - 1366941665, 11) - __ROL4__(v343, 12)) ^ v342;
                            v345 = (__ROR4__(v344, 8) + 20857 * __ROL4__(v344 ^ 0x4C9D, 1)) ^ v343;
                            v346 = __ROL4__(v345, 15) ^ (57313 * __ROL4__(v345 - 1285417113, 3)) ^ v344;
                            v347 = v346 ^ v345 ^ 0x1DE43778;
                            v903 = v317 ^ v347;
                            v317 = v326;
                            v348 = v319 ^ (59545 * (v347 ^ 0x5179)) ^ __ROR4__(v347, 8);
                            v319 = v324;
                            v767 = v348 ^ v346;
                            *(v318 - 4) = v348 ^ v346;
                            v767 = __ROR4__(v767, 8);
                            *v318 = v903;
                            v318 += 8;
                            v903 = __ROR4__(v903, 8);
                            *(v318 - 13) = v767;
                            v767 = __ROR4__(v767, 8);
                            *(v318 - 9) = v903;
                            v903 = __ROR4__(v903, 8);
                            *(v318 - 14) = v767;
                            v767 = __ROR4__(v767, 8);
                            *(v318 - 10) = v903;
                            v903 = __ROR4__(v903, 8);
                            *(v318 - 15) = v767;
                            *(v318 - 11) = v903;
                            v298 = __ROR4__(v767, 8);
                            v315 = __ROR4__(v903, 8);
                            v767 = v298;
                            v903 = v315;
                            --v316;
                          }
                          while ( v316 );
                          v301 = v777;
                          v304 = 0;
                          v303 = (_BYTE *)v772;
                          v4 = 0;
                        }
                        for ( m = 0LL; m < v301; ++m )
                          v304 ^= v303[m];
                        if ( v304 == *(_QWORD *)((char *)v765 + v301) )
                        {
                          v350 = v303;
                          v856 = v301;
                          v807 = v303;
                          v303 = 0LL;
                          v351 = 0;
                        }
                        else
                        {
                          v350 = v807;
                          v351 = -1073425151;
                        }
                        if ( v303 )
                        {
                          sub_1800566C0(v303);
                          v350 = v807;
                        }
                        if ( v351 >= 0 )
                        {
                          v774 = v350;
                          v350 = 0LL;
                          v807 = 0LL;
                          v789 = v856;
                          goto LABEL_444;
                        }
LABEL_443:
                        v299 = -1073741823;
LABEL_444:
                        if ( v350 )
                        {
                          v352 = GetProcessHeap();
                          HeapFree(v352, 0, v350);
                          v807 = 0LL;
                        }
LABEL_446:
                        v6 = v299 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_481;
                        v772 = (SIZE_T)v774;
                        LODWORD(dwBytes) = 0;
                        if ( v789 >= 4 )
                        {
                          LODWORD(v765) = *(_DWORD *)v774;
                          v354 = sub_18015A1A4((unsigned __int64)v774, 4LL, &v772);
                          if ( v354 < 0 )
                            goto LABEL_480;
                          v354 = sub_18015A184(0, v353, &dwBytes);
                          if ( v354 < 0 )
                            goto LABEL_480;
                          if ( v789 - (unsigned int)dwBytes >= (unsigned int)v355 )
                          {
                            v356 = *(unsigned int *)v772;
                            v354 = sub_18015A1A4(v772, v355, &v772);
                            if ( v354 < 0 )
                              goto LABEL_480;
                            v354 = sub_18015A184(dwBytes, v357, &dwBytes);
                            if ( v354 < 0 )
                              goto LABEL_480;
                            if ( v789 - (unsigned int)dwBytes >= (unsigned int)v356 )
                            {
                              v354 = sub_18015A184(dwBytes, v356, &dwBytes);
                              if ( v354 < 0 )
                                goto LABEL_480;
                              v359 = (const void *)v772;
                              if ( (unsigned __int64)v789 + v358 >= v356 + v772 && v358 + v789 - v356 - v772 < 8 )
                              {
                                LODWORD(dwBytes) = 0;
                                v360 = 0LL;
                                v354 = 0;
                                if ( !v772 )
                                  goto LABEL_469;
                                v354 = sub_18015A1A4(v772, (unsigned int)v356, &v777);
                                if ( v354 < 0 )
                                  goto LABEL_477;
                                v362 = v777;
                                if ( (unsigned __int64)v359 < v777 )
                                {
                                  do
                                  {
                                    v354 = sub_18015A1A4(v361, 4LL, &v777);
                                    if ( v354 < 0 )
                                      goto LABEL_477;
                                    if ( v777 > v364 )
                                      goto LABEL_472;
                                    v365 = sub_18015A184(4u, *v363, &i);
                                    v354 = v365;
                                    if ( v365 >= 0 )
                                      v367 = i;
                                    v837[1] = v367;
                                    if ( v365 < 0 )
                                      goto LABEL_477;
                                    v354 = sub_18015A1A4(v366, v367, &v772);
                                    if ( v354 < 0 )
                                      goto LABEL_477;
                                    v361 = v772;
                                    if ( v772 > v362 )
                                      goto LABEL_472;
                                    LODWORD(dwBytes) = dwBytes + 1;
                                  }
                                  while ( v772 < v362 );
                                }
                                if ( v361 == v362 )
                                {
LABEL_469:
                                  if ( (_DWORD)v356 )
                                  {
                                    v368 = GetProcessHeap();
                                    v360 = HeapAlloc(v368, 8u, v356);
                                    if ( !v360 )
                                    {
                                      v354 = -1073741801;
                                      goto LABEL_477;
                                    }
                                    v354 = 0;
                                  }
                                  if ( v359 )
                                    memcpy(v360, v359, v356);
                                  *(_QWORD *)&v790 = __PAIR64__(v356, dwBytes);
                                  *((_QWORD *)&v790 + 1) = v360;
LABEL_477:
                                  if ( v354 < 0 || (_DWORD)v765 == (_DWORD)v790 )
                                    goto LABEL_480;
                                  goto LABEL_479;
                                }
LABEL_472:
                                v354 = -1073741811;
LABEL_480:
                                v6 = v354 | 0x10000000;
                                goto LABEL_481;
                              }
                            }
                          }
                        }
LABEL_479:
                        v354 = -1073741762;
                        goto LABEL_480;
                      }
                      v298 = (unsigned int)v298 >> (-8 * v314) << (-8 * v314);
                    }
                    else
                    {
                      LODWORD(v764) = -1;
                      v315 = 0;
                      LODWORD(v773) = 0;
                      v903 = 0;
                    }
                    v767 = v298;
                    goto LABEL_429;
                  }
                  if ( v261 - (int)dwBytes < (unsigned int)v262 )
                    goto LABEL_352;
                  v764 = v765;
                  v772 = v262;
                  v259 = sub_18015A1A4((unsigned __int64)v765, (unsigned int)v262, &v765);
                  if ( v259 < 0 )
                    goto LABEL_405;
                  v259 = sub_18015A184(dwBytes, v263, &dwBytes);
                  if ( v259 < 0 )
                    goto LABEL_405;
                  if ( (unsigned int)(v264 - dwBytes) < 4 )
                    goto LABEL_352;
                  v265 = *(unsigned int *)v765;
                  v259 = sub_18015A1A4((unsigned __int64)v765, 4LL, &v765);
                  if ( v259 < 0 )
                    goto LABEL_405;
                  v259 = sub_18015A184(dwBytes, v266, &dwBytes);
                  if ( v259 < 0 )
                    goto LABEL_405;
                  if ( v267 - (int)dwBytes < (unsigned int)v265 )
                    goto LABEL_352;
                  v773 = v765;
                  v259 = sub_18015A1A4((unsigned __int64)v765, (unsigned int)v265, &v765);
                  if ( v259 < 0 )
                    goto LABEL_405;
                  v259 = sub_18015A184(dwBytes, v268, &dwBytes);
                  if ( v259 < 0 )
                    goto LABEL_405;
                  if ( (unsigned int)(v269 - dwBytes) < 4 )
                    goto LABEL_352;
                  v270 = *(unsigned int *)v765;
                  v259 = sub_18015A1A4((unsigned __int64)v765, 4LL, &v765);
                  if ( v259 < 0 )
                    goto LABEL_405;
                  v259 = sub_18015A184(dwBytes, v271, &dwBytes);
                  if ( v259 < 0 )
                    goto LABEL_405;
                  if ( v272 - (int)dwBytes < (unsigned int)v270 )
                    goto LABEL_352;
                  v259 = sub_18015A184(dwBytes, v270, &dwBytes);
                  if ( v259 < 0 )
                    goto LABEL_405;
                  if ( v273 != (_DWORD)dwBytes || (unsigned int)(v274 + v270 + v265) + 12LL != v273 )
                  {
LABEL_352:
                    v259 = -1073741762;
                    goto LABEL_405;
                  }
                  v275 = GetProcessHeap();
                  v276 = HeapAlloc(v275, 8u, 0x30uLL);
                  v277 = v276;
                  if ( !v276 )
                  {
                    v259 = -1073741801;
LABEL_395:
                    if ( v259 >= 0 )
                    {
                      v801 = v258;
                      v258 = 0LL;
                    }
                    if ( v258 )
                    {
                      v291 = (void *)v258[1];
                      if ( v291 )
                      {
                        v292 = GetProcessHeap();
                        HeapFree(v292, 0, v291);
                        v258[1] = 0LL;
                      }
                      v293 = (void *)v258[3];
                      if ( v293 )
                      {
                        v294 = GetProcessHeap();
                        HeapFree(v294, 0, v293);
                        v258[3] = 0LL;
                      }
                      v295 = (void *)v258[5];
                      if ( v295 )
                      {
                        v296 = GetProcessHeap();
                        HeapFree(v296, 0, v295);
                        v258[5] = 0LL;
                      }
                      v297 = GetProcessHeap();
                      HeapFree(v297, 0, v258);
                    }
                    goto LABEL_405;
                  }
                  v259 = 0;
                  if ( v764 )
                  {
                    *(_DWORD *)v276 = i;
                    v278 = GetProcessHeap();
                    v279 = HeapAlloc(v278, 8u, v772);
                    if ( !v279 )
                    {
LABEL_375:
                      v259 = -1073741801;
                      goto LABEL_387;
                    }
                    v277[1] = v279;
                    memcpy(v279, v764, v772);
                  }
                  else
                  {
                    *(_DWORD *)v276 = 0;
                    v276[1] = 0LL;
                  }
                  if ( v773 )
                  {
                    *((_DWORD *)v277 + 4) = v265;
                    v280 = GetProcessHeap();
                    v281 = HeapAlloc(v280, 8u, v265);
                    if ( !v281 )
                      goto LABEL_375;
                    v277[3] = v281;
                    v259 = 0;
                    memcpy(v281, v773, v265);
                  }
                  else
                  {
                    *((_DWORD *)v277 + 4) = 0;
                    v277[3] = 0LL;
                  }
                  if ( v765 )
                  {
                    *((_DWORD *)v277 + 8) = v270;
                    v282 = GetProcessHeap();
                    v283 = HeapAlloc(v282, 8u, v270);
                    if ( !v283 )
                      goto LABEL_375;
                    v277[5] = v283;
                    v259 = 0;
                    memcpy(v283, v765, v270);
                  }
                  else
                  {
                    *((_DWORD *)v277 + 8) = 0;
                    v277[5] = 0LL;
                  }
                  v258 = v277;
                  v277 = 0LL;
LABEL_387:
                  if ( v277 )
                  {
                    v284 = (void *)v277[1];
                    if ( v284 )
                    {
                      v285 = GetProcessHeap();
                      HeapFree(v285, 0, v284);
                      v277[1] = 0LL;
                    }
                    v286 = (void *)v277[3];
                    if ( v286 )
                    {
                      v287 = GetProcessHeap();
                      HeapFree(v287, 0, v286);
                      v277[3] = 0LL;
                    }
                    v288 = (void *)v277[5];
                    if ( v288 )
                    {
                      v289 = GetProcessHeap();
                      HeapFree(v289, 0, v288);
                      v277[5] = 0LL;
                    }
                    v290 = GetProcessHeap();
                    HeapFree(v290, 0, v277);
                  }
                  goto LABEL_395;
                }
                v105 = (int *)*((_QWORD *)&v763 + 1);
                v762 = *((_QWORD *)&v763 + 1);
                if ( (_DWORD)v763 )
                {
                  do
                  {
                    v106 = sub_18015A184(v56, *v105, &dwBytes);
                    v6 = v106;
                    if ( v106 >= 0 )
                      v108 = dwBytes;
                    v795 = v108;
                    if ( v106 < 0 )
                      goto LABEL_172;
                    v6 = sub_18015A1A4(v107, v108, &v762);
                    if ( v6 < 0 )
                      goto LABEL_172;
                    v105 = (int *)v762;
                  }
                  while ( v109 + 1 < (unsigned int)v763 );
                }
                v6 = sub_18015A1A4((unsigned __int64)v105, v56, &v778);
                if ( v6 < 0 )
                  goto LABEL_172;
                if ( (unsigned __int64)(v110 + 2) <= *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                {
                  v111 = v778;
                  *v110 = v56;
                  *v111 = v811;
                  LODWORD(v763) = v763 + 1;
                  goto LABEL_172;
                }
LABEL_151:
                v6 = -1073741789;
                goto LABEL_599;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_599;
        goto LABEL_155;
      }
      v58 = (int *)*((_QWORD *)&v763 + 1);
      v762 = *((_QWORD *)&v763 + 1);
      if ( (_DWORD)v763 )
      {
        while ( 1 )
        {
          v59 = sub_18015A184(4u, *v58, &dwBytes);
          v6 = v59;
          if ( v59 >= 0 )
            v62 = dwBytes;
          v802 = v62;
          if ( v59 < 0 )
            break;
          v6 = sub_18015A1A4(v61, v62, &v762);
          if ( v6 < 0 )
            goto LABEL_71;
          v58 = (int *)v762;
          if ( v63 + 1 >= (unsigned int)v763 )
          {
            v53 = 4LL;
            goto LABEL_68;
          }
        }
        v56 = v60;
        goto LABEL_72;
      }
LABEL_68:
      v6 = sub_18015A1A4((unsigned __int64)v58, v53, &v778);
      if ( v6 >= 0 )
      {
        if ( (unsigned __int64)v64 + v12 + 4 > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
          goto LABEL_50;
        v65 = v778;
        *v64 = v12;
        memcpy(v65, v11, v12);
        LODWORD(v763) = v763 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
LABEL_71:
    v56 = 4LL;
    goto LABEL_72;
  }
  v6 = -2147024882;
LABEL_1015:
  v755 = dwBytes;
LABEL_1016:
  sub_180539380(&v791);
  if ( v6 >= 0 )
  {
    if ( v755 == 4 )
    {
      if ( sub_18056E1F0((__int64)v825) )
        v756 = 0LL;
      v826 = *v756;
      goto LABEL_1031;
    }
    goto LABEL_1026;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_1019;
    }
    if ( v6 != -2147024774 )
      goto LABEL_1019;
LABEL_1026:
    v792 = -1073418210;
    goto LABEL_1031;
  }
  v6 = -1073418222;
LABEL_1019:
  v792 = v6;
LABEL_1031:
  sub_180539380(&v825);
  if ( v792 >= 0 && v826 == 1 && (unsigned int)sub_180586868(v837[0]) )
    return (v757 & 0x1704) == 0;
  return v4;
}
