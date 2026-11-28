/*
 * XREFs of sub_1804EBF50 @ 0x1804EBF50
 * Callers:
 *     sub_1804EBEB0 @ 0x1804EBEB0 (sub_1804EBEB0.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18015A158 @ 0x18015A158 (sub_18015A158.c)
 *     sub_18015A184 @ 0x18015A184 (sub_18015A184.c)
 *     sub_18015A1A4 @ 0x18015A1A4 (sub_18015A1A4.c)
 *     sub_18015A1C4 @ 0x18015A1C4 (sub_18015A1C4.c)
 *     sub_1804EBCA4 @ 0x1804EBCA4 (sub_1804EBCA4.c)
 *     sub_1804EBD08 @ 0x1804EBD08 (sub_1804EBD08.c)
 *     sub_1804F1780 @ 0x1804F1780 (sub_1804F1780.c)
 *     sub_180539380 @ 0x180539380 (sub_180539380.c)
 *     sub_18056DFD8 @ 0x18056DFD8 (sub_18056DFD8.c)
 *     sub_18056E1F0 @ 0x18056E1F0 (sub_18056E1F0.c)
 */

char sub_1804EBF50()
{
  int v0; // eax
  char v1; // r14
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  HLOCAL v5; // rax
  int v6; // edi
  void *v7; // r15
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  unsigned __int8 *v11; // r10
  void *v12; // r12
  size_t v13; // rsi
  HANDLE v14; // rax
  void *v15; // rax
  void *v16; // r13
  unsigned int v17; // r15d
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  int v26; // r11d
  int v27; // eax
  int v28; // r9d
  int v29; // eax
  int v30; // r11d
  int v31; // eax
  __int64 v32; // rdx
  int v33; // r9d
  int v34; // eax
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  int v38; // eax
  int v39; // r11d
  int v40; // eax
  int v41; // r9d
  int v42; // eax
  int v43; // r11d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // ebx
  HANDLE v47; // rax
  LPVOID v48; // rax
  __int64 v49; // rdx
  _DWORD *v50; // r9
  _DWORD *v51; // rcx
  int v52; // eax
  int *v53; // r9
  int v54; // eax
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  __int64 v60; // r13
  int v61; // eax
  int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  void *v69; // rcx
  int v70; // eax
  int *v71; // r9
  int v72; // eax
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  _QWORD *v77; // rax
  int v78; // eax
  int v79; // r11d
  int v80; // eax
  int v81; // edx
  int v82; // eax
  int v83; // edx
  int v84; // r10d
  int v85; // ebx
  int *v86; // r9
  int v87; // eax
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  _DWORD *v90; // r9
  __int64 v91; // r11
  void *v92; // rcx
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  _DWORD *v99; // rcx
  int v100; // eax
  int v101; // edx
  int *v102; // r9
  int v103; // eax
  unsigned __int64 v104; // r9
  unsigned int v105; // r10d
  int v106; // r11d
  _DWORD *v107; // r9
  _DWORD *v108; // rcx
  int v109; // eax
  unsigned int v110; // ecx
  int v111; // r10d
  int v112; // eax
  unsigned int v113; // r10d
  int v114; // r9d
  int v115; // eax
  int v116; // eax
  int v117; // r9d
  int v118; // eax
  int v119; // r9d
  int v120; // eax
  int v121; // r9d
  int v122; // eax
  int v123; // r9d
  int v124; // eax
  unsigned __int8 *v125; // r13
  unsigned int v126; // r15d
  int v127; // r12d
  int v128; // edi
  unsigned int v129; // eax
  unsigned int v130; // ebx
  HANDLE v131; // rax
  char *v132; // rax
  char *v133; // rbx
  __int64 v134; // rdx
  SIZE_T v135; // rcx
  HANDLE v136; // rax
  _QWORD *v137; // rsi
  int v138; // edi
  unsigned __int64 v139; // rdi
  void *v140; // rax
  _BYTE *v141; // r12
  unsigned __int8 v142; // al
  unsigned __int64 i; // rcx
  int v144; // r11d
  unsigned __int8 *v145; // r9
  _BYTE *v146; // r10
  signed int v147; // ebx
  int v148; // r13d
  int v149; // r8d
  int v150; // r15d
  char v151; // r11
  int v152; // edx
  int v153; // ecx
  unsigned int v154; // r11d
  int v155; // edx
  unsigned __int64 v156; // r15
  int v157; // esi
  _BYTE *v158; // r12
  unsigned __int8 *v159; // rdi
  int v160; // r10d
  int v161; // r9d
  int v162; // ecx
  int v163; // r10d
  int v164; // r9d
  int v165; // r11d
  int v166; // ebx
  int v167; // r11d
  int v168; // ebx
  int v169; // r11d
  unsigned int v170; // ebx
  unsigned int v171; // r11d
  int v172; // ebx
  int v173; // r11d
  int v174; // ebx
  unsigned int v175; // r11d
  int v176; // ebx
  unsigned int v177; // r11d
  unsigned int v178; // ebx
  int v179; // r11d
  int v180; // ebx
  int v181; // r11d
  int v182; // ebx
  int v183; // r11d
  int v184; // ebx
  int v185; // r11d
  int v186; // ebx
  unsigned int v187; // r11d
  int v188; // ebx
  unsigned int v189; // edi
  HANDLE v190; // rax
  _DWORD *v191; // rax
  _DWORD *v192; // rbx
  HANDLE v193; // rax
  void *v194; // rax
  HANDLE v195; // rax
  _OWORD *v196; // rax
  HANDLE v197; // rax
  _QWORD *v198; // rax
  void *v199; // r15
  HANDLE v200; // rax
  void *v201; // r15
  HANDLE v202; // rax
  void *v203; // r15
  HANDLE v204; // rax
  HANDLE v205; // rax
  void *v206; // rbx
  HANDLE v207; // rax
  void *v208; // rbx
  HANDLE v209; // rax
  void *v210; // rbx
  HANDLE v211; // rax
  void *v212; // rbx
  HANDLE v213; // rax
  HANDLE v214; // rax
  const void **v215; // rsi
  int v216; // edi
  unsigned int v217; // eax
  unsigned int v218; // ebx
  HANDLE v219; // rax
  _DWORD *v220; // rax
  void *v221; // rbx
  int v222; // eax
  SIZE_T v223; // rcx
  int v224; // eax
  SIZE_T v225; // rcx
  int v226; // eax
  HANDLE v227; // rax
  int v228; // ebx
  int v229; // eax
  int v230; // ecx
  unsigned int v231; // eax
  int v232; // eax
  unsigned int v233; // r9d
  unsigned int *v234; // rcx
  unsigned int v235; // esi
  int v236; // r10d
  int v237; // r10d
  SIZE_T v238; // rax
  unsigned int *v239; // rcx
  unsigned int v240; // esi
  int v241; // r9d
  int v242; // r10d
  int v243; // r10d
  SIZE_T v244; // rax
  bool v245; // zf
  int v246; // r11d
  unsigned int v247; // eax
  unsigned int v248; // ebx
  int v249; // edi
  HANDLE v250; // rax
  unsigned int *v251; // rax
  unsigned int *v252; // r15
  FARPROC ProcAddress; // rax
  signed __int32 LastError; // eax
  unsigned int v255; // r9d
  int v256; // eax
  _QWORD *v257; // rsi
  int v258; // edi
  SIZE_T v259; // r13
  int v260; // edx
  int v261; // r9d
  int v262; // edx
  int v263; // r9d
  unsigned int v264; // r11d
  SIZE_T v265; // r12
  int v266; // edx
  int v267; // r9d
  int v268; // edx
  int v269; // r9d
  unsigned int v270; // r11d
  SIZE_T v271; // r15
  int v272; // edx
  int v273; // r9d
  int v274; // r9d
  HANDLE v275; // rax
  _QWORD *v276; // rax
  _QWORD *v277; // rbx
  HANDLE v278; // rax
  void *v279; // rax
  void *v280; // r13
  HANDLE v281; // rax
  void *v282; // rax
  void *v283; // r12
  HANDLE v284; // rax
  void *v285; // rax
  void *v286; // r15
  HANDLE v287; // rax
  void *v288; // r15
  HANDLE v289; // rax
  void *v290; // r15
  HANDLE v291; // rax
  HANDLE v292; // rax
  void *v293; // rbx
  HANDLE v294; // rax
  void *v295; // rbx
  HANDLE v296; // rax
  void *v297; // rbx
  HANDLE v298; // rax
  HANDLE v299; // rax
  unsigned __int8 *v300; // rbx
  int v301; // edi
  unsigned __int8 *v302; // r12
  unsigned __int64 v303; // rsi
  void *v304; // rax
  _BYTE *v305; // r15
  unsigned __int8 v306; // al
  unsigned __int8 *v307; // r9
  _BYTE *v308; // r10
  int v309; // r8d
  int v310; // r13d
  int v311; // r12d
  int v312; // ebx
  char v313; // r11
  int v314; // edx
  unsigned int v315; // ebx
  unsigned int v316; // r11d
  int v317; // ecx
  int v318; // edx
  int v319; // r11d
  unsigned __int64 v320; // r12
  int v321; // eax
  _BYTE *v322; // r15
  unsigned __int8 *v323; // rsi
  int v324; // r10d
  int v325; // r9d
  int v326; // ecx
  int v327; // r10d
  int v328; // ebx
  int v329; // r9d
  int v330; // r11d
  int v331; // ebx
  unsigned int v332; // r11d
  int v333; // ebx
  int v334; // r11d
  int v335; // ebx
  int v336; // r11d
  int v337; // ebx
  int v338; // r11d
  unsigned int v339; // ebx
  int v340; // r11d
  int v341; // ebx
  int v342; // r11d
  unsigned int v343; // ebx
  int v344; // r11d
  int v345; // ebx
  int v346; // r11d
  int v347; // ebx
  int v348; // r11d
  int v349; // ebx
  int v350; // r11d
  int v351; // r8d
  unsigned __int64 j; // rcx
  int v353; // esi
  HANDLE v354; // rax
  int v355; // edx
  int v356; // edi
  __int64 v357; // rdx
  unsigned int v358; // r11d
  SIZE_T v359; // r15
  int v360; // edx
  __int64 v361; // r9
  void *v362; // r10
  void *v363; // rbx
  void *v364; // r12
  unsigned int v365; // r13d
  void *v366; // r9
  SIZE_T v367; // r11
  int *v368; // r9
  SIZE_T v369; // r11
  int v370; // eax
  unsigned __int64 v371; // r9
  unsigned int v372; // r10d
  HANDLE v373; // rax
  void *v374; // rbx
  HANDLE v375; // rax
  _QWORD *v376; // rsi
  void *v377; // rbx
  HANDLE v378; // rax
  void *v379; // rbx
  HANDLE v380; // rax
  void *v381; // rbx
  HANDLE v382; // rax
  HANDLE v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  void *v386; // rbx
  HANDLE v387; // rax
  _QWORD *v388; // rsi
  void *v389; // rbx
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  int v398; // r9d
  int *v399; // rax
  SIZE_T v400; // rcx
  unsigned int v401; // r10d
  int v402; // eax
  int v403; // r9d
  int v404; // r9d
  _QWORD *v405; // rax
  SIZE_T v406; // rcx
  unsigned int v407; // r10d
  int v408; // eax
  int v409; // r9d
  int v410; // r9d
  _DWORD *v411; // rax
  SIZE_T v412; // rcx
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r10d
  SIZE_T v416; // r11
  unsigned int *v417; // rcx
  unsigned int v418; // ebx
  int v419; // r9d
  int v420; // r9d
  unsigned int *v421; // rax
  unsigned int v422; // ebx
  unsigned int *v423; // rcx
  unsigned int v424; // esi
  unsigned int v425; // r10d
  const void *v426; // r11
  int v427; // r9d
  int v428; // r9d
  _DWORD *v429; // rax
  int v430; // ecx
  void *v431; // rbx
  HANDLE v432; // rax
  void *v433; // rbx
  HANDLE v434; // rax
  HANDLE v435; // rax
  HANDLE v436; // rax
  void *v437; // r15
  unsigned __int8 *v438; // rsi
  HANDLE v439; // rax
  void *v440; // rax
  void *v441; // r12
  size_t v442; // rsi
  HANDLE v443; // rax
  unsigned __int8 *v444; // rax
  unsigned __int8 *v445; // r13
  unsigned int v446; // r15d
  unsigned int v447; // r11d
  int v448; // eax
  unsigned int v449; // r11d
  int v450; // r9d
  int v451; // eax
  unsigned int v452; // r11d
  int v453; // r9d
  int v454; // eax
  int v455; // r9d
  unsigned int v456; // ebx
  HANDLE v457; // rax
  LPVOID v458; // rax
  unsigned int v459; // r11d
  int v460; // edx
  unsigned int *v461; // r9
  _DWORD *v462; // rcx
  int *v463; // r9
  unsigned __int64 v464; // r9
  int v465; // r10d
  int v466; // eax
  _DWORD *v467; // r9
  int v468; // ebx
  void *v469; // rcx
  unsigned int v470; // r11d
  int *v471; // r9
  unsigned __int64 v472; // r9
  int v473; // r10d
  int v474; // eax
  unsigned int *v475; // r9
  int v476; // ebx
  void *v477; // rcx
  int *v478; // r9
  unsigned __int64 v479; // r9
  int v480; // r10d
  int v481; // eax
  _DWORD *v482; // r9
  int v483; // edx
  _QWORD *v484; // rax
  unsigned int v485; // ecx
  unsigned int v486; // r9d
  unsigned __int8 *v487; // rbx
  unsigned int v488; // r12d
  unsigned __int8 *v489; // r13
  int v490; // esi
  unsigned int v491; // eax
  unsigned int v492; // ebx
  HANDLE v493; // rax
  char *v494; // rax
  char *v495; // rbx
  __int64 v496; // rdx
  SIZE_T v497; // rcx
  HANDLE v498; // rax
  int v499; // esi
  _QWORD *v500; // r15
  int v501; // esi
  SIZE_T v502; // rsi
  void *v503; // rax
  _BYTE *v504; // r12
  unsigned __int8 v505; // al
  SIZE_T v506; // rcx
  int v507; // r11d
  unsigned __int8 *v508; // r10
  _BYTE *v509; // r9
  signed int v510; // ebx
  signed int v511; // r8d
  int v512; // r13d
  char v513; // r11
  int v514; // edx
  int v515; // ecx
  unsigned int v516; // r11d
  int v517; // ecx
  int v518; // edx
  SIZE_T v519; // r13
  int v520; // r15d
  _BYTE *v521; // rsi
  int v522; // r12d
  unsigned __int8 *v523; // rax
  int v524; // r10d
  int v525; // ecx
  int v526; // r9d
  int v527; // r9d
  int v528; // r11d
  int v529; // ebx
  int v530; // r11d
  int v531; // ebx
  int v532; // r11d
  unsigned int v533; // ebx
  unsigned int v534; // r11d
  int v535; // ebx
  int v536; // r11d
  int v537; // ebx
  unsigned int v538; // r11d
  int v539; // ebx
  unsigned int v540; // r11d
  unsigned int v541; // ebx
  int v542; // r11d
  int v543; // ebx
  int v544; // r11d
  int v545; // ebx
  int v546; // r11d
  int v547; // ebx
  int v548; // r11d
  int v549; // ebx
  unsigned int v550; // r11d
  int v551; // ebx
  unsigned int v552; // esi
  HANDLE v553; // rax
  _DWORD *v554; // rax
  _DWORD *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rax
  HANDLE v558; // rax
  _OWORD *v559; // rax
  HANDLE v560; // rax
  _QWORD *v561; // rax
  void *v562; // r12
  HANDLE v563; // rax
  void *v564; // r12
  HANDLE v565; // rax
  void *v566; // r12
  HANDLE v567; // rax
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  void *v571; // rbx
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  HANDLE v577; // rax
  const void **v578; // r15
  int v579; // esi
  unsigned int v580; // eax
  unsigned int v581; // ebx
  HANDLE v582; // rax
  _DWORD *v583; // rax
  void *v584; // rbx
  int v585; // eax
  SIZE_T v586; // rcx
  int v587; // eax
  SIZE_T v588; // rcx
  int v589; // eax
  HANDLE v590; // rax
  int v591; // ebx
  int v592; // eax
  int v593; // ecx
  unsigned int v594; // eax
  int v595; // eax
  unsigned int v596; // r9d
  unsigned int *v597; // rcx
  unsigned int v598; // r15d
  int v599; // r10d
  int v600; // r10d
  SIZE_T v601; // rax
  unsigned int v602; // ebx
  int v603; // esi
  HANDLE v604; // rax
  unsigned __int8 *v605; // rax
  unsigned int *v606; // rcx
  unsigned int v607; // r15d
  int v608; // r9d
  int v609; // r10d
  int v610; // r10d
  SIZE_T v611; // rax
  int v612; // r11d
  unsigned int v613; // eax
  FARPROC v614; // rax
  signed __int32 v615; // eax
  unsigned int v616; // r9d
  int v617; // eax
  _QWORD *v618; // r15
  int v619; // esi
  int v620; // edx
  int v621; // r9d
  SIZE_T v622; // r10
  int v623; // edx
  int v624; // r9d
  SIZE_T v625; // r13
  int v626; // edx
  int v627; // r9d
  int v628; // edx
  int v629; // r9d
  SIZE_T v630; // r12
  int v631; // edx
  int v632; // r9d
  int v633; // r9d
  int v634; // r10d
  HANDLE v635; // rax
  _QWORD *v636; // rax
  _QWORD *v637; // rbx
  HANDLE v638; // rax
  void *v639; // rax
  HANDLE v640; // rax
  void *v641; // rax
  void *v642; // r13
  HANDLE v643; // rax
  void *v644; // rax
  void *v645; // r12
  HANDLE v646; // rax
  void *v647; // r12
  HANDLE v648; // rax
  void *v649; // r12
  HANDLE v650; // rax
  HANDLE v651; // rax
  void *v652; // rbx
  HANDLE v653; // rax
  void *v654; // rbx
  HANDLE v655; // rax
  void *v656; // rbx
  HANDLE v657; // rax
  HANDLE v658; // rax
  void *v659; // rbx
  int v660; // esi
  unsigned __int8 *v661; // r13
  __int64 v662; // r12
  SIZE_T v663; // r12
  _BYTE *v664; // rax
  _BYTE *v665; // r15
  unsigned __int8 v666; // al
  unsigned __int8 *v667; // r10
  _BYTE *v668; // r9
  int v669; // r8d
  int v670; // ebx
  int v671; // r13d
  int v672; // r11d
  char v673; // al
  int v674; // edx
  unsigned int v675; // ebx
  unsigned int v676; // r11d
  int v677; // ecx
  int v678; // edx
  int v679; // r11d
  SIZE_T v680; // rcx
  int v681; // esi
  _BYTE *v682; // r15
  unsigned __int8 *v683; // r12
  SIZE_T v684; // rax
  int v685; // r10d
  int v686; // r9d
  int v687; // ecx
  int v688; // r10d
  int v689; // ebx
  int v690; // r9d
  int v691; // r11d
  int v692; // ebx
  unsigned int v693; // r11d
  int v694; // ebx
  int v695; // r11d
  int v696; // ebx
  int v697; // r11d
  int v698; // ebx
  int v699; // r11d
  unsigned int v700; // ebx
  int v701; // r11d
  int v702; // ebx
  int v703; // r11d
  unsigned int v704; // ebx
  int v705; // r11d
  int v706; // ebx
  int v707; // r11d
  int v708; // ebx
  int v709; // r11d
  int v710; // ebx
  int v711; // r11d
  int v712; // r8d
  SIZE_T k; // rcx
  int v714; // r12d
  HANDLE v715; // rax
  int v716; // edx
  int v717; // esi
  __int64 v718; // rdx
  unsigned int v719; // r11d
  SIZE_T v720; // r12
  int v721; // edx
  __int64 v722; // r9
  void *v723; // r10
  void *v724; // rbx
  void *v725; // r13
  SIZE_T v726; // r9
  SIZE_T v727; // r11
  int *v728; // r9
  SIZE_T v729; // r11
  int v730; // eax
  unsigned __int64 v731; // r9
  unsigned int v732; // r10d
  HANDLE v733; // rax
  void *v734; // r15
  HANDLE v735; // rax
  _QWORD *v736; // r15
  void *v737; // rbx
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  _QWORD *v748; // r15
  void *v749; // rbx
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  unsigned int *v758; // rbx
  unsigned int v759; // r9d
  int v760; // r10d
  __int64 v761; // r11
  int *v762; // rax
  int v763; // r9d
  int v764; // r9d
  _QWORD *v765; // rax
  void *v766; // rbx
  HANDLE v767; // rax
  void *v768; // rbx
  HANDLE v769; // rax
  HANDLE v770; // rax
  HANDLE v771; // rax
  int v772; // ebx
  int *v773; // rcx
  int v774; // eax
  void *v776; // [rsp+20h] [rbp-E0h]
  unsigned __int8 *v777; // [rsp+20h] [rbp-E0h]
  void *v778; // [rsp+28h] [rbp-D8h] BYREF
  void *v779; // [rsp+30h] [rbp-D0h] BYREF
  void *v780; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v781; // [rsp+40h] [rbp-C0h] BYREF
  void *v782; // [rsp+50h] [rbp-B0h] BYREF
  int v783; // [rsp+58h] [rbp-A8h]
  unsigned int v784; // [rsp+5Ch] [rbp-A4h]
  unsigned int v785; // [rsp+60h] [rbp-A0h]
  unsigned int v786; // [rsp+64h] [rbp-9Ch]
  unsigned int v787; // [rsp+68h] [rbp-98h]
  __int128 v788; // [rsp+70h] [rbp-90h] BYREF
  int v789; // [rsp+80h] [rbp-80h]
  LPVOID v790; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v791; // [rsp+90h] [rbp-70h]
  unsigned int v792; // [rsp+94h] [rbp-6Ch]
  SIZE_T v793; // [rsp+98h] [rbp-68h] BYREF
  void *v794; // [rsp+A0h] [rbp-60h] BYREF
  int v795; // [rsp+A8h] [rbp-58h]
  unsigned int v796; // [rsp+ACh] [rbp-54h] BYREF
  int v797; // [rsp+B0h] [rbp-50h]
  SIZE_T v798; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v799; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v800; // [rsp+C4h] [rbp-3Ch]
  unsigned int v801; // [rsp+C8h] [rbp-38h]
  __int128 v802; // [rsp+D0h] [rbp-30h]
  SIZE_T v803; // [rsp+E0h] [rbp-20h] BYREF
  void *v804; // [rsp+E8h] [rbp-18h]
  LPVOID v805; // [rsp+F0h] [rbp-10h]
  int v806; // [rsp+F8h] [rbp-8h]
  int v807; // [rsp+FCh] [rbp-4h]
  LPVOID v808; // [rsp+100h] [rbp+0h] BYREF
  int v809; // [rsp+108h] [rbp+8h]
  unsigned int v810; // [rsp+10Ch] [rbp+Ch] BYREF
  int v811; // [rsp+110h] [rbp+10h]
  unsigned int v812; // [rsp+114h] [rbp+14h]
  int v813; // [rsp+118h] [rbp+18h]
  LPVOID v814; // [rsp+120h] [rbp+20h]
  unsigned int v815; // [rsp+128h] [rbp+28h]
  LPVOID v816; // [rsp+130h] [rbp+30h]
  unsigned int v817; // [rsp+138h] [rbp+38h]
  int v818; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v819; // [rsp+140h] [rbp+40h] BYREF
  int v820; // [rsp+144h] [rbp+44h]
  unsigned int v821; // [rsp+148h] [rbp+48h]
  int v822; // [rsp+14Ch] [rbp+4Ch]
  int v823; // [rsp+150h] [rbp+50h]
  void *v824; // [rsp+158h] [rbp+58h]
  unsigned __int8 *v825; // [rsp+160h] [rbp+60h]
  __int128 v826; // [rsp+168h] [rbp+68h]
  int v827; // [rsp+178h] [rbp+78h] BYREF
  int v828; // [rsp+180h] [rbp+80h] BYREF
  int v829; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v830; // [rsp+190h] [rbp+90h]
  unsigned int v831; // [rsp+194h] [rbp+94h] BYREF
  int v832; // [rsp+198h] [rbp+98h]
  unsigned int v833; // [rsp+19Ch] [rbp+9Ch]
  int v834; // [rsp+1A0h] [rbp+A0h]
  unsigned int v835; // [rsp+1A4h] [rbp+A4h]
  unsigned int v836; // [rsp+1A8h] [rbp+A8h] BYREF
  int v837; // [rsp+1ACh] [rbp+ACh]
  unsigned int v838; // [rsp+1B0h] [rbp+B0h]
  int v839; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v840; // [rsp+1C0h] [rbp+C0h]
  LPVOID v841; // [rsp+1C8h] [rbp+C8h]
  LPVOID v842; // [rsp+1D0h] [rbp+D0h]
  int v843; // [rsp+1D8h] [rbp+D8h]
  int v844; // [rsp+1DCh] [rbp+DCh]
  int v845; // [rsp+1E0h] [rbp+E0h]
  int v846; // [rsp+1E4h] [rbp+E4h]
  int v847; // [rsp+1E8h] [rbp+E8h]
  int v848; // [rsp+1ECh] [rbp+ECh]
  int v849; // [rsp+1F0h] [rbp+F0h]
  LPVOID v850; // [rsp+1F8h] [rbp+F8h]
  unsigned int v851; // [rsp+200h] [rbp+100h]
  void *v852; // [rsp+208h] [rbp+108h] BYREF
  LPVOID lpMem; // [rsp+210h] [rbp+110h]
  unsigned int v854; // [rsp+218h] [rbp+118h]
  int v855; // [rsp+21Ch] [rbp+11Ch]
  int v856; // [rsp+220h] [rbp+120h]
  int v857; // [rsp+224h] [rbp+124h]
  int v858; // [rsp+228h] [rbp+128h]
  int v859; // [rsp+22Ch] [rbp+12Ch]
  int v860; // [rsp+230h] [rbp+130h]
  int v861; // [rsp+234h] [rbp+134h]
  unsigned int v862; // [rsp+238h] [rbp+138h]
  int v863; // [rsp+23Ch] [rbp+13Ch]
  int v864; // [rsp+240h] [rbp+140h]
  size_t v865; // [rsp+248h] [rbp+148h]
  void *v866; // [rsp+250h] [rbp+150h]
  size_t v867; // [rsp+258h] [rbp+158h]
  unsigned __int64 v868; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v869; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v870; // [rsp+270h] [rbp+170h]
  SIZE_T v871; // [rsp+278h] [rbp+178h]
  unsigned __int64 v872; // [rsp+280h] [rbp+180h]
  unsigned __int64 v873; // [rsp+288h] [rbp+188h]
  size_t Size; // [rsp+290h] [rbp+190h]
  size_t v875; // [rsp+298h] [rbp+198h]
  unsigned __int64 v876; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v877; // [rsp+2A8h] [rbp+1A8h]
  int v878; // [rsp+2ACh] [rbp+1ACh]
  __int64 *v879; // [rsp+2B0h] [rbp+1B0h]
  SIZE_T v880; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int8 *v881; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v882; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v883; // [rsp+2D0h] [rbp+1D0h]
  __int64 v884; // [rsp+2D8h] [rbp+1D8h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int8 *v886; // [rsp+2E8h] [rbp+1E8h]
  _QWORD *v887; // [rsp+2F0h] [rbp+1F0h]
  __int64 v888; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v889; // [rsp+300h] [rbp+200h]
  SIZE_T v890; // [rsp+308h] [rbp+208h]
  _DWORD *v891; // [rsp+310h] [rbp+210h]
  SIZE_T v892; // [rsp+318h] [rbp+218h]
  void *v893; // [rsp+320h] [rbp+220h]
  HMODULE hModule; // [rsp+328h] [rbp+228h] BYREF
  unsigned __int64 v895; // [rsp+330h] [rbp+230h]
  void *v896; // [rsp+338h] [rbp+238h]
  __int64 v897; // [rsp+340h] [rbp+240h]
  SIZE_T v898; // [rsp+348h] [rbp+248h]
  __int64 v899; // [rsp+350h] [rbp+250h]
  _DWORD *v900; // [rsp+358h] [rbp+258h]
  void *Src; // [rsp+360h] [rbp+260h]
  __int64 v902; // [rsp+368h] [rbp+268h]
  void *v903; // [rsp+370h] [rbp+270h]
  int *v904; // [rsp+378h] [rbp+278h]
  int v905; // [rsp+380h] [rbp+280h]
  SIZE_T v906; // [rsp+388h] [rbp+288h]
  unsigned int *v907; // [rsp+390h] [rbp+290h]
  _QWORD v908[2]; // [rsp+398h] [rbp+298h] BYREF
  int v909; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v910; // [rsp+3ACh] [rbp+2ACh]
  int v911; // [rsp+3B0h] [rbp+2B0h]
  _QWORD v912[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v913; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v914; // [rsp+3CCh] [rbp+2CCh]
  int v915; // [rsp+3D0h] [rbp+2D0h]
  int *v916; // [rsp+3D8h] [rbp+2D8h]
  _QWORD *v917; // [rsp+3E0h] [rbp+2E0h]
  __int64 v918; // [rsp+3E8h] [rbp+2E8h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v920; // [rsp+448h] [rbp+348h]
  int v921; // [rsp+450h] [rbp+350h]
  int v922; // [rsp+458h] [rbp+358h]

  v0 = dword_1807626C4;
  v1 = 1;
  if ( dword_1807626C4 || (v0 = sub_1804F1780(L"Supported"), (dword_1807626C4 = v0) != 0) )
  {
LABEL_1056:
    if ( v0 != 1 )
      return 0;
    return v1;
  }
  if ( sub_1804EBCA4((bool *)&dwBytes, v2, v3, v4) )
  {
    if ( !(_BYTE)dwBytes )
      goto LABEL_6;
    dword_1807626C4 = 1;
    return v1;
  }
  v852 = 0LL;
  v807 = 0;
  v832 = 0;
  v808 = 0LL;
  v820 = 0;
  v830 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  sub_18056DFD8(&v808, v5);
  v866 = v808;
  if ( !v808 )
  {
    v6 = -2147024882;
LABEL_1035:
    v772 = dwBytes;
    goto LABEL_1036;
  }
  v781 = 0uLL;
  v7 = 0LL;
  v802 = 0uLL;
  v8 = 0LL;
  Src = &unk_18075D330;
  v837 = 0;
  v809 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v806 = -1;
  v11 = 0LL;
  v12 = v10;
  if ( !v10 )
  {
    v6 = -1073741801;
    goto LABEL_617;
  }
  memcpy(v10, Src, Size);
  v13 = (unsigned int)Size;
  v7 = v12;
  v776 = v12;
  v903 = &unk_18075D480;
  v865 = 8LL;
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, 8uLL);
  v11 = 0LL;
  v16 = v15;
  if ( !v15 )
  {
    v6 = -1073741801;
    v8 = 0LL;
    goto LABEL_617;
  }
  memcpy(v15, v903, v865);
  v17 = v865;
  v778 = v16;
  v876 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v18 = sub_18015A184(4u, 4, &v780);
  v19 = v795;
  v6 = v18;
  if ( v18 >= 0 )
    v19 = (int)v780;
  v795 = v19;
  if ( v18 < 0 )
    goto LABEL_31;
  v20 = sub_18015A184(0, v19, &dwBytes);
  v6 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_31;
  v21 = sub_18015A184(4u, v13, &v780);
  v6 = v21;
  if ( v21 >= 0 )
    v22 = (int)v780;
  v795 = v22;
  if ( v21 < 0 )
    goto LABEL_31;
  v23 = sub_18015A184(dwBytes, v22, &dwBytes);
  v6 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_31;
  v25 = sub_18015A184(4u, v17, &v780);
  v6 = v25;
  if ( v25 >= 0 )
    v26 = (int)v780;
  v795 = v26;
  if ( v25 < 0 )
    goto LABEL_31;
  v27 = sub_18015A184(dwBytes, v26, &dwBytes);
  v6 = v28 | v27;
  if ( (v28 | v27) < 0 )
    goto LABEL_31;
  v29 = sub_18015A184(4u, 8, &v780);
  v6 = v29;
  if ( v29 >= 0 )
    v30 = (int)v780;
  v795 = v30;
  if ( v29 < 0 || (v31 = sub_18015A184(dwBytes, v30, &dwBytes), v6 = v33 | v31, (v33 | v31) < 0) )
  {
LABEL_31:
    v7 = v12;
    v8 = v16;
    goto LABEL_617;
  }
  v34 = sub_18015A1C4(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v32, &v803);
  v11 = 0LL;
  if ( v34 < 0 )
  {
    v6 = -1073741762;
    goto LABEL_31;
  }
  v35 = sub_18015A184(4u, 2 * ((int)v803 + 1), &v780);
  v6 = v35;
  if ( v35 >= 0 )
    v36 = (int)v780;
  v795 = v36;
  if ( v35 < 0 )
    goto LABEL_31;
  v37 = sub_18015A184(dwBytes, v36, &dwBytes);
  v6 = v37 | 0x10000000;
  if ( v37 < 0 )
    goto LABEL_31;
  v38 = sub_18015A184(4u, 4, &v780);
  v6 = v38;
  if ( v38 >= 0 )
    v39 = (int)v780;
  v795 = v39;
  if ( v38 < 0 )
    goto LABEL_31;
  v40 = sub_18015A184(dwBytes, v39, &dwBytes);
  v6 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_31;
  v42 = sub_18015A184(4u, 4, &v780);
  v6 = v42;
  if ( v42 >= 0 )
    v43 = (int)v780;
  v795 = v43;
  if ( v42 < 0 )
    goto LABEL_31;
  v44 = sub_18015A184(dwBytes, v43, &dwBytes);
  v6 = v45 | v44;
  if ( (v45 | v44) < 0 )
    goto LABEL_31;
  DWORD1(v781) = dwBytes;
  v46 = dwBytes;
  v47 = GetProcessHeap();
  v48 = HeapAlloc(v47, 8u, v46);
  v11 = 0LL;
  if ( !v48 )
  {
    v6 = -1073741801;
    goto LABEL_31;
  }
  *((_QWORD *)&v781 + 1) = v48;
  LODWORD(v781) = 0;
  v828 = 0;
  if ( &v828 )
  {
    v6 = sub_18015A1A4((unsigned __int64)v48, 4LL, &v794);
    if ( v6 >= 0 )
    {
      if ( v50 + 2 > (_DWORD *)((char *)v50 + DWORD1(v781)) )
      {
LABEL_49:
        v6 = -1073741789;
        goto LABEL_31;
      }
      v51 = v794;
      *v50 = v49;
      *v51 = v828;
      LODWORD(v781) = v781 + 1;
    }
  }
  else
  {
    v6 = -1073741811;
  }
  if ( v6 < 0 )
    goto LABEL_31;
  if ( (_DWORD)v13 )
  {
    if ( *((unsigned __int8 **)&v781 + 1) == v11 )
    {
      v52 = sub_18015A184(4u, v13, &dwBytes);
      v49 = v815;
      v6 = v52;
      if ( v52 >= 0 )
        v49 = (unsigned int)dwBytes;
      v815 = v49;
      if ( v52 >= 0 )
      {
        v6 = sub_18015A184(DWORD1(v781), v49, (_DWORD *)&v781 + 1);
        if ( v6 >= 0 )
        {
          LODWORD(v781) = v781 + 1;
          goto LABEL_71;
        }
      }
    }
    else
    {
      v53 = (int *)*((_QWORD *)&v781 + 1);
      v782 = (void *)*((_QWORD *)&v781 + 1);
      if ( (unsigned int)v781 <= (unsigned int)v11 )
      {
LABEL_66:
        v6 = sub_18015A1A4((unsigned __int64)v53, 4LL, &v794);
        if ( v6 < 0 )
          goto LABEL_70;
        if ( (unsigned __int64)v58 + v13 + 4 > *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
          goto LABEL_49;
        v59 = v794;
        *v58 = v13;
        memcpy(v59, v12, v13);
        LODWORD(v781) = v781 + 1;
      }
      else
      {
        while ( 1 )
        {
          v54 = sub_18015A184(4u, *v53, &dwBytes);
          v6 = v54;
          if ( v54 >= 0 )
            v56 = dwBytes;
          v815 = v56;
          if ( v54 < 0 )
            break;
          v6 = sub_18015A1A4(v55, v56, &v782);
          if ( v6 < 0 )
            break;
          v53 = (int *)v782;
          if ( v57 + 1 >= (unsigned int)v781 )
            goto LABEL_66;
        }
      }
      v11 = 0LL;
    }
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_70:
  if ( v6 < 0 )
    goto LABEL_31;
LABEL_71:
  if ( !v17 )
  {
    v6 = -1073741811;
    goto LABEL_89;
  }
  if ( *((unsigned __int8 **)&v781 + 1) != v11 )
  {
    v62 = (int *)*((_QWORD *)&v781 + 1);
    v782 = (void *)*((_QWORD *)&v781 + 1);
    if ( (unsigned int)v781 > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v63 = sub_18015A184(4u, *v62, &dwBytes);
        v6 = v63;
        if ( v63 >= 0 )
          v66 = dwBytes;
        v812 = v66;
        if ( v63 < 0 )
          break;
        v6 = sub_18015A1A4(v65, v66, &v782);
        if ( v6 < 0 )
          goto LABEL_88;
        v62 = (int *)v782;
        if ( v67 + 1 >= (unsigned int)v781 )
          goto LABEL_85;
      }
      v11 = 0LL;
      v60 = v64;
      goto LABEL_93;
    }
LABEL_85:
    v6 = sub_18015A1A4((unsigned __int64)v62, 4LL, &v794);
    if ( v6 < 0 )
    {
      v60 = v49;
      goto LABEL_93;
    }
    if ( (unsigned __int64)v68 + v17 + 4 > *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
      goto LABEL_49;
    v69 = v794;
    *v68 = v17;
    memcpy(v69, v16, v17);
    LODWORD(v781) = v781 + 1;
LABEL_88:
    v11 = 0LL;
LABEL_89:
    v60 = 4LL;
    goto LABEL_93;
  }
  v60 = 4LL;
  v61 = sub_18015A184(4u, v17, &dwBytes);
  v49 = v812;
  v6 = v61;
  if ( v61 >= 0 )
    v49 = (unsigned int)dwBytes;
  v812 = v49;
  if ( v61 >= 0 )
  {
    v6 = sub_18015A184(DWORD1(v781), v49, (_DWORD *)&v781 + 1);
    if ( v6 >= 0 )
    {
      LODWORD(v781) = v781 + 1;
      goto LABEL_94;
    }
  }
LABEL_93:
  if ( v6 < 0 )
    goto LABEL_110;
LABEL_94:
  v868 = v876;
  if ( !&v868 )
  {
    v6 = -1073741811;
    goto LABEL_114;
  }
  if ( *((unsigned __int8 **)&v781 + 1) != v11 )
  {
    v71 = (int *)*((_QWORD *)&v781 + 1);
    v782 = (void *)*((_QWORD *)&v781 + 1);
    if ( (unsigned int)v781 > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v72 = sub_18015A184(v60, *v71, &dwBytes);
        v6 = v72;
        if ( v72 >= 0 )
          v74 = dwBytes;
        v821 = v74;
        if ( v72 < 0 )
          break;
        v6 = sub_18015A1A4(v73, v74, &v782);
        if ( v6 < 0 )
          break;
        v71 = (int *)v782;
        if ( v75 + 1 >= (unsigned int)v781 )
          goto LABEL_107;
      }
      v11 = 0LL;
      goto LABEL_114;
    }
LABEL_107:
    v6 = sub_18015A1A4((unsigned __int64)v71, v60, &v794);
    if ( v6 < 0 )
      goto LABEL_114;
    if ( (unsigned __int64)(v76 + 3) <= *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
    {
      v77 = v794;
      *v76 = 8;
      *v77 = v868;
      LODWORD(v781) = v781 + 1;
      goto LABEL_114;
    }
    v6 = -1073741789;
LABEL_110:
    v7 = v12;
    goto LABEL_616;
  }
  v70 = sub_18015A184(v60, 8, &dwBytes);
  v49 = v821;
  v6 = v70;
  if ( v70 >= 0 )
    v49 = (unsigned int)dwBytes;
  v821 = v49;
  if ( v70 >= 0 )
  {
    v6 = sub_18015A184(DWORD1(v781), v49, (_DWORD *)&v781 + 1);
    if ( v6 >= 0 )
    {
      LODWORD(v781) = v781 + 1;
      goto LABEL_115;
    }
  }
LABEL_114:
  if ( v6 < 0 )
    goto LABEL_110;
LABEL_115:
  v78 = sub_18015A1C4(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v49, &dwBytes);
  v11 = 0LL;
  if ( v78 < 0 )
  {
    v6 = -1073741762;
    goto LABEL_615;
  }
  v6 = sub_18015A1A4(dwBytes, 1LL, &dwBytes);
  if ( v6 >= 0 )
  {
    v79 = 2 * dwBytes;
    if ( L"ContentDeliveryManager-License-ContentDeliveryAllowed" )
    {
      if ( !v79 )
        goto LABEL_120;
    }
    else if ( v79 )
    {
LABEL_120:
      v6 = -1073741811;
LABEL_121:
      v11 = 0LL;
      goto LABEL_122;
    }
    if ( *((unsigned __int8 **)&v781 + 1) == v11 )
    {
      v82 = sub_18015A184(v60, v79, &dwBytes);
      v83 = v823;
      v6 = v82;
      if ( v82 >= 0 )
        v83 = dwBytes;
      v823 = v83;
      if ( v82 >= 0 )
      {
        v6 = sub_18015A184(DWORD1(v781), v83, (_DWORD *)&v781 + 1);
        if ( v6 >= 0 )
        {
          LODWORD(v781) = v781 + 1;
          v6 = v84;
        }
      }
    }
    else
    {
      v85 = (int)v11;
      v86 = (int *)*((_QWORD *)&v781 + 1);
      v782 = (void *)*((_QWORD *)&v781 + 1);
      if ( (unsigned int)v781 <= (unsigned int)v11 )
      {
LABEL_143:
        v6 = sub_18015A1A4((unsigned __int64)v86, v60, &v794);
        if ( v6 >= 0 )
        {
          if ( (unsigned __int64)v90 + v91 + 4 <= *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
          {
            v92 = v794;
            *v90 = v91;
            memcpy(v92, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v91);
            LODWORD(v781) = v781 + 1;
          }
          else
          {
            v6 = -1073741789;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v87 = sub_18015A184(v60, *v86, &dwBytes);
          v6 = v87;
          if ( v87 >= 0 )
            v89 = dwBytes;
          v823 = v89;
          if ( v87 < 0 )
            break;
          v6 = sub_18015A1A4(v88, v89, &v782);
          if ( v6 < 0 )
            break;
          v86 = (int *)v782;
          if ( ++v85 >= (unsigned int)v781 )
            goto LABEL_143;
        }
      }
    }
    goto LABEL_121;
  }
LABEL_122:
  if ( v6 < 0 )
    goto LABEL_615;
  v839 = v820;
  if ( &v839 )
  {
    if ( *((unsigned __int8 **)&v781 + 1) == v11 )
    {
      v80 = sub_18015A184(v60, v60, &dwBytes);
      v81 = v818;
      v6 = v80;
      if ( v80 >= 0 )
        v81 = dwBytes;
      v818 = v81;
      if ( v80 >= 0 )
      {
        v6 = sub_18015A184(DWORD1(v781), v81, (_DWORD *)&v781 + 1);
        if ( v6 >= 0 )
        {
          LODWORD(v781) = v781 + 1;
          goto LABEL_160;
        }
      }
    }
    else
    {
      v93 = (int *)*((_QWORD *)&v781 + 1);
      v782 = (void *)*((_QWORD *)&v781 + 1);
      if ( (unsigned int)v781 <= (unsigned int)v11 )
      {
LABEL_153:
        v6 = sub_18015A1A4((unsigned __int64)v93, v60, &v794);
        if ( v6 >= 0 )
        {
          if ( (unsigned __int64)(v98 + 2) > *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
            goto LABEL_155;
          v99 = v794;
          *v98 = v60;
          *v99 = v839;
          LODWORD(v781) = v781 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v94 = sub_18015A184(v60, *v93, &dwBytes);
          v6 = v94;
          if ( v94 >= 0 )
            v96 = dwBytes;
          v818 = v96;
          if ( v94 < 0 )
            break;
          v6 = sub_18015A1A4(v95, v96, &v782);
          if ( v6 < 0 )
            break;
          v93 = (int *)v782;
          if ( v97 + 1 >= (unsigned int)v781 )
            goto LABEL_153;
        }
        v11 = 0LL;
      }
    }
  }
  else
  {
    v6 = -1073741811;
  }
  if ( v6 < 0 )
    goto LABEL_615;
LABEL_160:
  v827 = v60;
  if ( !&v827 )
  {
    v6 = -1073741811;
    goto LABEL_178;
  }
  if ( *((unsigned __int8 **)&v781 + 1) == v11 )
  {
    v100 = sub_18015A184(v60, v60, &dwBytes);
    v101 = v813;
    v6 = v100;
    if ( v100 >= 0 )
      v101 = dwBytes;
    v813 = v101;
    if ( v100 >= 0 )
    {
      v6 = sub_18015A184(DWORD1(v781), v101, (_DWORD *)&v781 + 1);
      if ( v6 >= 0 )
      {
        LODWORD(v781) = v781 + 1;
        goto LABEL_179;
      }
    }
    goto LABEL_178;
  }
  v102 = (int *)*((_QWORD *)&v781 + 1);
  v782 = (void *)*((_QWORD *)&v781 + 1);
  if ( (unsigned int)v781 > (unsigned int)v11 )
  {
    while ( 1 )
    {
      v103 = sub_18015A184(v60, *v102, &dwBytes);
      v6 = v103;
      if ( v103 >= 0 )
        v105 = dwBytes;
      v813 = v105;
      if ( v103 < 0 )
        break;
      v6 = sub_18015A1A4(v104, v105, &v782);
      if ( v6 < 0 )
        break;
      v102 = (int *)v782;
      if ( v106 + 1 >= (unsigned int)v781 )
        goto LABEL_173;
    }
    v11 = 0LL;
    goto LABEL_178;
  }
LABEL_173:
  v6 = sub_18015A1A4((unsigned __int64)v102, v60, &v794);
  if ( v6 >= 0 )
  {
    if ( (unsigned __int64)(v107 + 2) <= *((_QWORD *)&v781 + 1) + (unsigned __int64)DWORD1(v781) )
    {
      v108 = v794;
      *v107 = v60;
      *v108 = v827;
      LODWORD(v781) = v781 + 1;
      goto LABEL_178;
    }
LABEL_155:
    v6 = -1073741789;
    goto LABEL_615;
  }
LABEL_178:
  if ( v6 < 0 )
    goto LABEL_615;
LABEL_179:
  v109 = sub_18015A184(v60, v60, &dwBytes);
  v111 = v797;
  v6 = v109;
  if ( v109 >= 0 )
    v111 = dwBytes;
  v797 = v111;
  if ( v109 < 0 )
    goto LABEL_204;
  LODWORD(dwBytes) = v111;
  v112 = sub_18015A184(v110, 8, &v780);
  v114 = v113;
  v6 = v112;
  if ( v112 >= 0 )
    v114 = (int)v780;
  v797 = v114;
  if ( v112 < 0 )
  {
LABEL_204:
    v11 = 0LL;
LABEL_205:
    v124 = dwBytes;
    goto LABEL_206;
  }
  v115 = sub_18015A184(v113, v114, &dwBytes);
  v11 = 0LL;
  v6 = v115;
  if ( v115 < 0 )
    goto LABEL_205;
  v116 = sub_18015A184(v60, v60, &v780);
  v6 = v116;
  if ( v116 >= 0 )
    v117 = (int)v780;
  v797 = v117;
  if ( v116 < 0 )
    goto LABEL_205;
  v6 = sub_18015A184(dwBytes, v117, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_205;
  v118 = sub_18015A184(v60, v60, &v780);
  v6 = v118;
  if ( v118 >= 0 )
    v119 = (int)v780;
  v797 = v119;
  if ( v118 < 0 )
    goto LABEL_205;
  v6 = sub_18015A184(dwBytes, v119, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_205;
  v120 = sub_18015A184(v60, v60, &v780);
  v6 = v120;
  if ( v120 >= 0 )
    v121 = (int)v780;
  v797 = v121;
  if ( v120 < 0 )
    goto LABEL_205;
  v6 = sub_18015A184(dwBytes, v121, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_205;
  v122 = sub_18015A184(v60, v60, &v780);
  v6 = v122;
  if ( v122 >= 0 )
    v123 = (int)v780;
  v797 = v123;
  if ( v122 < 0 )
    goto LABEL_205;
  v6 = sub_18015A184(dwBytes, v123, &dwBytes);
  v124 = dwBytes;
  if ( v6 >= 0 )
    v124 = dwBytes;
LABEL_206:
  v789 = v124;
  if ( v6 < 0 )
    goto LABEL_615;
  v125 = v11;
  v803 = (SIZE_T)v11;
  v126 = (unsigned int)v11;
  v842 = v11;
  v805 = v11;
  v127 = (int)v11;
  LODWORD(v804) = (_DWORD)v11;
  v814 = v11;
  v791 = (unsigned int)v11;
  v816 = v11;
  v790 = v11;
  v801 = (unsigned int)v11;
  v870 = __rdtsc();
  v799 = 8;
  v128 = sub_18015A184(8u, SDWORD1(v781), &v799);
  if ( v128 >= 0 )
  {
    v129 = (v799 + 7) & 0xFFFFFFF8;
    if ( v129 >= v799 )
    {
      v799 = (v799 + 7) & 0xFFFFFFF8;
      v130 = v129;
      v131 = GetProcessHeap();
      v132 = (char *)HeapAlloc(v131, 8u, v130);
      v11 = 0LL;
      v133 = v132;
      if ( v132 )
      {
        dwBytes = (SIZE_T)v132;
        *(_DWORD *)v132 = v781;
        v128 = sub_18015A1A4((unsigned __int64)v132, 4LL, &dwBytes);
        if ( v128 >= 0 )
        {
          v135 = dwBytes;
          *(_DWORD *)dwBytes = DWORD1(v781);
          v128 = sub_18015A1A4(v135, v134, &dwBytes);
          if ( v128 >= 0 )
          {
            *(_QWORD *)&v133[v799 - 8] = v870;
            memcpy((void *)dwBytes, *((const void **)&v781 + 1), DWORD1(v781));
            v126 = v799;
            v11 = 0LL;
            v125 = (unsigned __int8 *)v133;
            v803 = (SIZE_T)v133;
            v133 = 0LL;
          }
        }
        if ( v133 )
        {
          v136 = GetProcessHeap();
          HeapFree(v136, 0, v133);
          v11 = 0LL;
        }
      }
      else
      {
        v128 = -1073741801;
      }
    }
    else
    {
      v128 = -1073741675;
    }
  }
  v6 = v128 | 0x10000000;
  if ( v6 < 0 )
    goto LABEL_490;
  v879 = (__int64 *)v11;
  v137 = v11;
  v897 = (__int64)v11;
  v881 = v11;
  v899 = (__int64)v11;
  lpMem = v11;
  v906 = (SIZE_T)v11;
  v782 = v11;
  if ( v125 )
  {
    v139 = v126;
    v779 = (void *)v126;
    if ( v126 && (v798 = v126 + 8LL, v140 = sub_18015A158(v798), v11 = 0LL, v780 = v140, (v141 = v140) != 0LL) )
    {
      v142 = 0;
      for ( i = 0LL; i < v126; ++i )
        v142 ^= v125[i];
      v144 = -1;
      v786 = 0;
      v922 = -1;
      v145 = v125;
      LODWORD(dwBytes) = 0;
      v146 = v141;
      v147 = 0;
      v148 = 0;
      v149 = v126 & 7;
      if ( (v126 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v150 = 0;
        v151 = 56;
        do
        {
          v152 = *v145;
          if ( v147 >= 4 )
            v148 |= v152 << v151;
          else
            v150 |= v152 << (v151 - 32);
          ++v145;
          ++v147;
          v151 -= 8;
        }
        while ( v147 < v149 );
        LODWORD(dwBytes) = v150;
        v153 = 0;
        v147 = v150 ^ 0xE50112F9;
        v154 = v148 ^ 0x654C284A;
        v786 = v150 ^ 0xE50112F9;
        v922 = v148 ^ 0x654C284A;
        if ( (v139 & 7) != 0 )
        {
          do
          {
            if ( v153 >= 4 )
            {
              v154 = __ROL4__(v154, 8);
              *v146 = v154;
            }
            else
            {
              v147 = __ROL4__(v147, 8);
              *v146 = v147;
            }
            ++v146;
            ++v153;
          }
          while ( v153 < v149 );
          v147 = v786;
          v154 = v922;
        }
        v155 = v149 - 4;
        if ( v149 - 4 <= 0 )
        {
          v922 = 0;
          v144 = 0;
          if ( v155 < 0 )
          {
            v147 = (unsigned int)v147 >> (-8 * v155) << (-8 * v155);
            v786 = v147;
          }
        }
        else
        {
          v144 = v154 >> (8 * (4 - v155)) << (8 * (4 - v155));
          v922 = v144;
        }
      }
      v156 = v139 >> 3;
      if ( v139 >> 3 )
      {
        v157 = dwBytes;
        v158 = v146 + 7;
        v159 = v145 + 2;
        do
        {
          v160 = *(v159 - 1) | (*(v159 - 2) << 8);
          v161 = v159[2] << 8;
          v162 = *v159;
          v159 += 8;
          v163 = *(v159 - 7) | ((v162 | (v160 << 8)) << 8);
          v164 = *(v159 - 3) | ((*(v159 - 4) | ((*(v159 - 5) | v161) << 8)) << 8);
          v165 = v164 ^ v144;
          v166 = v163 ^ (__ROR4__(v165, 15) + 1219 * __ROR4__(v165 ^ 0xB68EEDF9, 2)) ^ v147;
          v167 = __ROL4__(v166, 4) ^ (53745 * __ROR4__(v166 + 1232146951, 11)) ^ v165;
          v168 = (60921 * __ROR4__(v167 + 772733757, 8) - __ROR4__(v167, 16)) ^ v166;
          v169 = (__ROL4__(v168, 11) + 46734 * __ROL4__(v168 ^ 0x4C3, 4)) ^ v167;
          v170 = (1219 * __ROL4__(v169 ^ 0xB68E, 2) - __ROL4__(v169, 13)) ^ v168;
          v171 = (v170 >> 11) ^ (53745 * (v170 ^ 0xEDF9)) ^ v169;
          v172 = (v171 >> 12) ^ (60921 * __ROL4__(v171 - 53745, 4)) ^ v170;
          v173 = (1219 * (__ROR4__(v172, 11) - 46734)) ^ v171;
          v174 = (__ROR4__(v173, 1) + 1219 * __ROR4__(-1232146951 - v173, 14)) ^ v172;
          v175 = v174 ^ v173 ^ 0x677FE93A;
          v176 = (60921 * __ROL4__(v175 ^ 0xD1F104C3, 1) - (v175 >> 1)) ^ v174;
          v177 = (-772733757 - (v176 ^ 0xB68EEDF9)) ^ v175;
          v178 = (v177 >> 15) ^ (1219 * __ROL4__(v177 - 60921, 3)) ^ v176;
          v179 = (53745 * (v178 - 60921) - (v178 >> 13)) ^ v177;
          v180 = __ROR4__(v179, 11) ^ (60921 * __ROR4__(-772733757 - v179, 9)) ^ v178;
          v181 = (v180 + 772687023) ^ v179;
          v182 = (1219 * (v181 ^ 0xD1F1) - __ROR4__(v181, 7)) ^ v180;
          v183 = (53745 * __ROL4__(v182 ^ 0xB68E, 4) - __ROR4__(v182, 16)) ^ v181;
          v184 = (__ROR4__(v183, 4) + 60921 * __ROR4__(-772733757 - v183, 10)) ^ v182;
          v185 = __ROR4__(v184, 9) ^ (46734 * __ROR4__(v184 + 772733757, 4)) ^ v183;
          v186 = (1219 * __ROL4__(v185 ^ 0xB68EEDF9, 8) - __ROL4__(v185, 2)) ^ v184;
          v187 = (53745 * __ROR4__(-1232146951 - v186, 11) - __ROR4__(v186, 12)) ^ v185;
          v188 = (v187 >> 8) ^ (60921 * (v187 ^ 0xD1F1)) ^ v186;
          v786 = v157 ^ v188;
          v157 = v163;
          v922 = v148 ^ v188 ^ v187 ^ 0x677FE93A;
          v148 = v164;
          *(v158 - 4) = v786;
          v786 = __ROR4__(v786, 8);
          *v158 = v922;
          v158 += 8;
          v922 = __ROR4__(v922, 8);
          *(v158 - 13) = v786;
          v786 = __ROR4__(v786, 8);
          *(v158 - 9) = v922;
          v922 = __ROR4__(v922, 8);
          *(v158 - 14) = v786;
          v786 = __ROR4__(v786, 8);
          *(v158 - 10) = v922;
          v922 = __ROR4__(v922, 8);
          *(v158 - 15) = v786;
          *(v158 - 11) = v922;
          v147 = __ROR4__(v786, 8);
          v144 = __ROR4__(v922, 8);
          v786 = v147;
          v922 = v144;
          --v156;
        }
        while ( v156 );
        v137 = v782;
        v139 = (unsigned __int64)v779;
        v141 = v780;
      }
      *(_QWORD *)&v141[v139] = v142;
      v189 = v798;
      v906 = v798;
      lpMem = v141;
      v879 = &qword_18075D3D0;
      v897 = 8LL;
      v899 = 160LL;
      v881 = (unsigned __int8 *)xmmword_18075D3E0;
      v190 = GetProcessHeap();
      v191 = HeapAlloc(v190, 8u, 0x30uLL);
      v11 = 0LL;
      v192 = v191;
      if ( v191 )
      {
        *v191 = v189;
        v193 = GetProcessHeap();
        v194 = HeapAlloc(v193, 8u, v189);
        v11 = 0LL;
        if ( !v194 )
          goto LABEL_247;
        *((_QWORD *)v192 + 1) = v194;
        memcpy(v194, v141, v189);
        v192[4] = 160;
        v195 = GetProcessHeap();
        v196 = HeapAlloc(v195, 8u, 0xA0uLL);
        v11 = 0LL;
        if ( !v196 )
          goto LABEL_247;
        *((_QWORD *)v192 + 3) = v196;
        *v196 = xmmword_18075D3E0[0];
        v196[1] = xmmword_18075D3E0[1];
        v196[2] = xmmword_18075D3E0[2];
        v196[3] = xmmword_18075D3E0[3];
        v196[4] = xmmword_18075D3E0[4];
        v196[5] = xmmword_18075D3E0[5];
        v196[6] = xmmword_18075D3E0[6];
        v196[7] = xmmword_18075D3E0[7];
        v196[8] = xmmword_18075D3E0[8];
        v196[9] = xmmword_18075D3E0[9];
        v192[8] = 8;
        v197 = GetProcessHeap();
        v198 = HeapAlloc(v197, 8u, 8uLL);
        v11 = 0LL;
        if ( v198 )
        {
          *((_QWORD *)v192 + 5) = v198;
          v137 = v192;
          *v198 = qword_18075D3D0;
          v138 = 0;
          v192 = 0LL;
        }
        else
        {
LABEL_247:
          v138 = -1073741801;
        }
        if ( v192 )
        {
          v199 = (void *)*((_QWORD *)v192 + 1);
          if ( v199 )
          {
            v200 = GetProcessHeap();
            HeapFree(v200, 0, v199);
            *((_QWORD *)v192 + 1) = 0LL;
          }
          v201 = (void *)*((_QWORD *)v192 + 3);
          if ( v201 )
          {
            v202 = GetProcessHeap();
            HeapFree(v202, 0, v201);
            *((_QWORD *)v192 + 3) = 0LL;
          }
          v203 = (void *)*((_QWORD *)v192 + 5);
          if ( v203 )
          {
            v204 = GetProcessHeap();
            HeapFree(v204, 0, v203);
            *((_QWORD *)v192 + 5) = 0LL;
          }
          v205 = GetProcessHeap();
          HeapFree(v205, 0, v192);
          v11 = 0LL;
        }
      }
      else
      {
        v138 = -1073741801;
      }
      if ( v138 >= 0 )
      {
        v842 = v137;
        v137 = 0LL;
      }
    }
    else
    {
      v138 = -1073741823;
    }
    v206 = lpMem;
    if ( lpMem )
    {
      v207 = GetProcessHeap();
      HeapFree(v207, 0, v206);
      v11 = 0LL;
      lpMem = 0LL;
    }
    if ( v137 )
    {
      v208 = (void *)v137[1];
      if ( v208 )
      {
        v209 = GetProcessHeap();
        HeapFree(v209, 0, v208);
        v137[1] = 0LL;
      }
      v210 = (void *)v137[3];
      if ( v210 )
      {
        v211 = GetProcessHeap();
        HeapFree(v211, 0, v210);
        v137[3] = 0LL;
      }
      v212 = (void *)v137[5];
      if ( v212 )
      {
        v213 = GetProcessHeap();
        HeapFree(v213, 0, v212);
        v137[5] = 0LL;
      }
      v214 = GetProcessHeap();
      HeapFree(v214, 0, v137);
      v11 = 0LL;
    }
    v127 = (int)v804;
  }
  else
  {
    v138 = -1073741811;
  }
  v6 = v138 | 0x10000000;
  if ( v6 < 0 )
    goto LABEL_490;
  v215 = (const void **)v842;
  LODWORD(dwBytes) = 4;
  v216 = sub_18015A184(4u, *(_DWORD *)v842, &dwBytes);
  if ( v216 < 0
    || (v216 = sub_18015A184(dwBytes, 4, &dwBytes), v216 < 0)
    || (v216 = sub_18015A184(dwBytes, *((_DWORD *)v215 + 4), &dwBytes), v216 < 0)
    || (v216 = sub_18015A184(dwBytes, 4, &dwBytes), v216 < 0) )
  {
    v217 = v822;
  }
  else
  {
    v216 = sub_18015A184(dwBytes, *((_DWORD *)v215 + 8), &dwBytes);
    v217 = v822;
    if ( v216 >= 0 )
      v217 = dwBytes;
    v822 = v217;
  }
  if ( v216 >= 0 )
  {
    v218 = v217;
    v219 = GetProcessHeap();
    v220 = HeapAlloc(v219, 8u, v218);
    v11 = 0LL;
    v221 = v220;
    if ( v220 )
    {
      dwBytes = (SIZE_T)v220;
      *v220 = *(_DWORD *)v215;
      v216 = sub_18015A1A4((unsigned __int64)v220, 4LL, &dwBytes);
      if ( v216 >= 0 )
      {
        memcpy((void *)dwBytes, v215[1], *(unsigned int *)v215);
        v222 = sub_18015A1A4(dwBytes, *(unsigned int *)v215, &dwBytes);
        v11 = 0LL;
        v216 = v222;
        if ( v222 >= 0 )
        {
          v223 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v215 + 4);
          v216 = sub_18015A1A4(v223, 4LL, &dwBytes);
          if ( v216 >= 0 )
          {
            memcpy((void *)dwBytes, v215[3], *((unsigned int *)v215 + 4));
            v224 = sub_18015A1A4(dwBytes, *((unsigned int *)v215 + 4), &dwBytes);
            v11 = 0LL;
            v216 = v224;
            if ( v224 >= 0 )
            {
              v225 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v215 + 8);
              v216 = sub_18015A1A4(v225, 4LL, &dwBytes);
              if ( v216 >= 0 )
              {
                memcpy((void *)dwBytes, v215[5], *((unsigned int *)v215 + 8));
                v226 = sub_18015A1A4(dwBytes, *((unsigned int *)v215 + 8), &dwBytes);
                v11 = 0LL;
                v216 = v226;
                if ( v226 >= 0 )
                {
                  v127 = v822;
                  v805 = v221;
                  v221 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v221 )
      {
        v227 = GetProcessHeap();
        HeapFree(v227, 0, v221);
        v11 = 0LL;
      }
    }
    else
    {
      v216 = -1073741801;
    }
  }
  v6 = v216 | 0x10000000;
  if ( v6 < 0 )
    goto LABEL_490;
  v228 = (int)v11;
  v883 = (SIZE_T)v11;
  v845 = (int)v11;
  v855 = (int)v11;
  v898 = (SIZE_T)v11;
  v810 = 8;
  v229 = sub_18015A184(8u, v789, &v810);
  v6 = v229 | 0x10000000;
  if ( v229 < 0 )
  {
LABEL_338:
    if ( v6 < 0 )
      goto LABEL_490;
    v248 = v791;
    v249 = (int)v11;
    v250 = GetProcessHeap();
    v251 = (unsigned int *)HeapAlloc(v250, 8u, v248);
    v11 = 0LL;
    if ( v251 )
    {
      v252 = v251;
      v814 = v251;
    }
    else
    {
      v252 = (unsigned int *)v814;
      v249 = -1073741801;
    }
    v6 = v249 | 0x10000000;
    if ( v6 < 0 )
      goto LABEL_490;
    if ( !v805 || !v252 )
    {
      v6 = -2147024809;
      goto LABEL_490;
    }
    v912[0] = v805;
    v914 = v791;
    v913 = v127;
    v912[1] = v252;
    v915 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v256 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v912);
      v255 = v791;
      v11 = 0LL;
      v6 = v256 | 0x10000000;
      if ( v256 >= 0 )
        v255 = v914;
      v791 = v255;
    }
    else
    {
      LastError = GetLastError();
      v11 = 0LL;
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      if ( v6 >= 0 )
        v6 = -2147467259;
      v255 = v791;
    }
    if ( v6 == -805306333 )
    {
      v6 = -2147024774;
      goto LABEL_490;
    }
    if ( v6 < 0 )
      goto LABEL_490;
    LODWORD(dwBytes) = 0;
    v257 = 0LL;
    v779 = v252;
    if ( v255 < 4 )
      goto LABEL_360;
    v259 = *v252;
    v258 = sub_18015A1A4((unsigned __int64)v252, 4LL, &v779);
    if ( v258 < 0 || (v258 = sub_18015A184(0, v260, &dwBytes), v258 < 0) )
    {
LABEL_413:
      v6 = v258 | 0x10000000;
      if ( v6 < 0 )
        goto LABEL_490;
      v300 = v11;
      v825 = v11;
      v301 = (int)v11;
      v872 = (unsigned __int64)v11;
      if ( !v816
        || (v302 = (unsigned __int8 *)*((_QWORD *)v816 + 1), (v779 = v302) == 0LL)
        || *(_DWORD *)v816 == (_DWORD)v11 )
      {
        v301 = -1073741811;
        goto LABEL_455;
      }
      if ( !*(_DWORD *)v816 )
        goto LABEL_452;
      v303 = *(unsigned int *)v816 - 8LL;
      v798 = v303;
      v304 = sub_18015A158(v303);
      v11 = 0LL;
      v782 = v304;
      v305 = v304;
      if ( !v304 )
      {
        v300 = v825;
        goto LABEL_452;
      }
      v306 = 0;
      LOBYTE(dwBytes) = 0;
      v307 = v302;
      v308 = v305;
      v309 = v303 & 7;
      if ( (v303 & 7) != 0 )
      {
        v920 = -1;
        v785 = 0;
        v310 = 0;
        v789 = 0;
        v311 = 0;
        v312 = 0;
        v313 = 56;
        do
        {
          v314 = *v307;
          if ( v312 >= 4 )
            v310 |= v314 << v313;
          else
            v311 |= v314 << (v313 - 32);
          ++v307;
          ++v312;
          v313 -= 8;
        }
        while ( v312 < v309 );
        v789 = v311;
        v315 = v311 ^ 0xAC5CA58B;
        v316 = v310 ^ 0x3F9FDFBF;
        v785 = v311 ^ 0xAC5CA58B;
        v317 = 0;
        v920 = v310 ^ 0x3F9FDFBF;
        if ( (v303 & 7) != 0 )
        {
          do
          {
            if ( v317 >= 4 )
            {
              v316 = __ROL4__(v316, 8);
              *v308 = v316;
            }
            else
            {
              v315 = __ROL4__(v315, 8);
              *v308 = v315;
            }
            ++v308;
            ++v317;
          }
          while ( v317 < v309 );
          v315 = v785;
          v316 = v920;
        }
        v318 = v309 - 4;
        if ( v309 - 4 > 0 )
        {
          v319 = v316 >> (8 * (4 - v318)) << (8 * (4 - v318));
          v920 = v319;
          goto LABEL_438;
        }
        v920 = 0;
        v319 = 0;
        if ( v318 >= 0 )
        {
LABEL_438:
          v320 = v303 >> 3;
          if ( v303 >> 3 )
          {
            v321 = v789;
            v322 = v308 + 7;
            v323 = v307 + 2;
            do
            {
              v324 = *(v323 - 1) | (*(v323 - 2) << 8);
              v325 = v323[2] << 8;
              v326 = *v323;
              v323 += 8;
              v327 = *(v323 - 7) | ((v326 | (v324 << 8)) << 8);
              v328 = v327 ^ v315;
              v329 = *(v323 - 3) | ((*(v323 - 4) | ((*(v323 - 5) | v325) << 8)) << 8);
              v330 = v328 ^ v329 ^ v319 ^ 0x1DE43778;
              v331 = (__ROL4__(v330, 10) + 57313 * __ROL4__(v330 - 1285417113, 5)) ^ v328;
              v332 = (19613 * __ROR4__(v331 + 1366941665, 9) - __ROL4__(v331, 2)) ^ v330;
              v333 = (59545 * (v332 - 57313) - (v332 >> 13)) ^ v331;
              v334 = (20857 * __ROL4__(v333 ^ 0x4C9D, 6) - __ROL4__(v333, 2)) ^ v332;
              v335 = (1366941665 - (v334 ^ 0x4C9DE899)) ^ v333;
              v336 = (19613 * (v335 ^ 0xDFE1)) ^ __ROR4__(v335, 6) ^ v334;
              v337 = (__ROL4__(v336, 2) + 59545 * __ROR4__(v336 + 1366941665, 15)) ^ v335;
              v338 = (20857 * __ROR4__(v337 - 1285417113, 14) - __ROL4__(v337, 8)) ^ v336;
              v339 = __ROR4__(v338, 10) ^ (57313 * __ROR4__(v338 ^ 0x4C9DE899, 12)) ^ v337;
              v340 = (v339 >> 10) ^ (19613 * (v339 ^ 0x5179)) ^ v338;
              v341 = (57313 * __ROL4__(v340 + 1285417113, 6) - __ROL4__(v340, 4)) ^ (20857 * (__ROR4__(~v340, 5) + 59545)) ^ v339;
              v342 = (__ROL4__(v341, 2) + 19613 * __ROR4__(1366941665 - v341, 5)) ^ v340;
              v343 = (59545 * (v342 ^ 0x4C9D) - __ROR4__(v342, 5)) ^ v341;
              v344 = (20857 * (v343 - 57313) - (v343 >> 8)) ^ v342;
              v345 = (__ROL4__(v344, 4) + 57313 * __ROL4__(v344 - 1285417113, 11)) ^ v343;
              v346 = (__ROL4__(v345, 6) + 19613 * __ROR4__(v345 + 1366941665, 9)) ^ v344;
              v347 = (59545 * __ROL4__(v346 - 1366941665, 11) - __ROL4__(v346, 12)) ^ v345;
              v348 = (__ROR4__(v347, 8) + 20857 * __ROL4__(v347 ^ 0x4C9D, 1)) ^ v346;
              v349 = __ROL4__(v348, 15) ^ (57313 * __ROL4__(v348 - 1285417113, 3)) ^ v347;
              v350 = v349 ^ v348 ^ 0x1DE43778;
              v920 = v310 ^ v350;
              v310 = v329;
              v351 = v321 ^ (59545 * (v350 ^ 0x5179)) ^ __ROR4__(v350, 8);
              v321 = v327;
              v785 = v351 ^ v349;
              *(v322 - 4) = v351 ^ v349;
              v785 = __ROR4__(v785, 8);
              *v322 = v920;
              v322 += 8;
              v920 = __ROR4__(v920, 8);
              *(v322 - 13) = v785;
              v785 = __ROR4__(v785, 8);
              *(v322 - 9) = v920;
              v920 = __ROR4__(v920, 8);
              *(v322 - 14) = v785;
              v785 = __ROR4__(v785, 8);
              *(v322 - 10) = v920;
              v920 = __ROR4__(v920, 8);
              *(v322 - 15) = v785;
              *(v322 - 11) = v920;
              v315 = __ROR4__(v785, 8);
              v319 = __ROR4__(v920, 8);
              v785 = v315;
              v920 = v319;
              --v320;
            }
            while ( v320 );
            v306 = dwBytes;
            v303 = v798;
            v305 = v782;
          }
          v11 = 0LL;
          for ( j = 0LL; j < v303; ++j )
            v306 ^= v305[j];
          if ( v306 == *(_QWORD *)((char *)v779 + v303) )
          {
            v300 = v305;
            v872 = v303;
            v825 = v305;
            v305 = 0LL;
            v353 = v301;
          }
          else
          {
            v300 = v825;
            v353 = -1073425151;
          }
          if ( v305 )
          {
            sub_1800566C0(v305);
            v300 = v825;
            v11 = 0LL;
          }
          if ( v353 >= 0 )
          {
            v790 = v300;
            v300 = 0LL;
            v825 = 0LL;
            v801 = v872;
            goto LABEL_453;
          }
LABEL_452:
          v301 = -1073741823;
LABEL_453:
          if ( v300 )
          {
            v354 = GetProcessHeap();
            HeapFree(v354, 0, v300);
            v11 = 0LL;
            v825 = 0LL;
          }
LABEL_455:
          v6 = v301 | 0x10000000;
          if ( v6 < 0 )
            goto LABEL_490;
          LODWORD(dwBytes) = (_DWORD)v11;
          v782 = v790;
          if ( v801 >= 4 )
          {
            LODWORD(v780) = *(_DWORD *)v790;
            v356 = sub_18015A1A4((unsigned __int64)v790, 4LL, &v782);
            if ( v356 < 0 )
              goto LABEL_489;
            v356 = sub_18015A184(0, v355, &dwBytes);
            if ( v356 < 0 )
              goto LABEL_489;
            if ( v801 - (unsigned int)dwBytes >= v358 )
            {
              v359 = *(unsigned int *)v782;
              v356 = sub_18015A1A4((unsigned __int64)v782, v357, &v782);
              if ( v356 < 0 )
                goto LABEL_489;
              v356 = sub_18015A184(dwBytes, v360, &dwBytes);
              if ( v356 < 0 )
                goto LABEL_489;
              if ( v801 - (unsigned int)dwBytes >= (unsigned int)v359 )
              {
                v356 = sub_18015A184(dwBytes, v359, &dwBytes);
                if ( v356 < 0 )
                  goto LABEL_489;
                v363 = v782;
                if ( (unsigned __int64)v801 + v361 >= (unsigned __int64)v782 + v359
                  && v361 + v801 - v359 - (unsigned __int64)v782 < 8 )
                {
                  v364 = v362;
                  v356 = (int)v362;
                  v365 = (unsigned int)v362;
                  if ( !v782 )
                    goto LABEL_478;
                  v356 = sub_18015A1A4((unsigned __int64)v782, (unsigned int)v359, &dwBytes);
                  if ( v356 < 0 )
                    goto LABEL_486;
                  v367 = dwBytes;
                  if ( (unsigned __int64)v363 < dwBytes )
                  {
                    do
                    {
                      v356 = sub_18015A1A4((unsigned __int64)v366, 4LL, &v798);
                      if ( v356 < 0 )
                        goto LABEL_486;
                      if ( v798 > v369 )
                        goto LABEL_481;
                      v370 = sub_18015A184(4u, *v368, &dwBytes);
                      v356 = v370;
                      if ( v370 >= 0 )
                        v372 = dwBytes;
                      v854 = v372;
                      if ( v370 < 0 )
                        goto LABEL_489;
                      v356 = sub_18015A1A4(v371, v372, &v782);
                      if ( v356 < 0 )
                        goto LABEL_489;
                      v366 = v782;
                      if ( (unsigned __int64)v782 > v367 )
                        goto LABEL_481;
                      ++v365;
                    }
                    while ( (unsigned __int64)v782 < v367 );
                  }
                  if ( v366 == (void *)v367 )
                  {
LABEL_478:
                    if ( (_DWORD)v359 )
                    {
                      v373 = GetProcessHeap();
                      v364 = HeapAlloc(v373, 8u, v359);
                      if ( !v364 )
                      {
                        v356 = -1073741801;
                        goto LABEL_486;
                      }
                      v356 = 0;
                    }
                    if ( v363 )
                      memcpy(v364, v363, v359);
                    *((_QWORD *)&v802 + 1) = v364;
                    *(_QWORD *)&v802 = __PAIR64__(v359, v365);
LABEL_486:
                    if ( v356 < 0 || (_DWORD)v780 == (_DWORD)v802 )
                      goto LABEL_489;
                    goto LABEL_488;
                  }
LABEL_481:
                  v356 = -1073741811;
LABEL_489:
                  v6 = v356 | 0x10000000;
                  v11 = 0LL;
                  goto LABEL_490;
                }
              }
            }
          }
LABEL_488:
          v356 = -1073741762;
          goto LABEL_489;
        }
        v315 = v315 >> (-8 * v318) << (-8 * v318);
      }
      else
      {
        v789 = 0;
        v310 = -1;
        v319 = 0;
        v920 = 0;
        v315 = 0;
      }
      v785 = v315;
      goto LABEL_438;
    }
    if ( v261 - (int)dwBytes < (unsigned int)v259 )
      goto LABEL_360;
    v782 = v779;
    v258 = sub_18015A1A4((unsigned __int64)v779, (unsigned int)v259, &v779);
    if ( v258 < 0 )
      goto LABEL_413;
    v258 = sub_18015A184(dwBytes, v262, &dwBytes);
    if ( v258 < 0 )
      goto LABEL_413;
    if ( v263 - (int)dwBytes < v264 )
      goto LABEL_360;
    v265 = *(unsigned int *)v779;
    v258 = sub_18015A1A4((unsigned __int64)v779, v264, &v779);
    if ( v258 < 0 )
      goto LABEL_413;
    v258 = sub_18015A184(dwBytes, v266, &dwBytes);
    if ( v258 < 0 )
      goto LABEL_413;
    if ( v267 - (int)dwBytes < (unsigned int)v265 )
      goto LABEL_360;
    v780 = v779;
    v258 = sub_18015A1A4((unsigned __int64)v779, (unsigned int)v265, &v779);
    if ( v258 < 0 )
      goto LABEL_413;
    v258 = sub_18015A184(dwBytes, v268, &dwBytes);
    if ( v258 < 0 )
      goto LABEL_413;
    if ( v269 - (int)dwBytes < v270 )
      goto LABEL_360;
    v271 = *(unsigned int *)v779;
    v258 = sub_18015A1A4((unsigned __int64)v779, v270, &v779);
    if ( v258 < 0 )
      goto LABEL_413;
    v258 = sub_18015A184(dwBytes, v272, &dwBytes);
    if ( v258 < 0 )
      goto LABEL_413;
    if ( v273 - (int)dwBytes < (unsigned int)v271 )
      goto LABEL_360;
    v258 = sub_18015A184(dwBytes, v271, &dwBytes);
    if ( v258 < 0 )
      goto LABEL_413;
    if ( v274 != (_DWORD)dwBytes || (unsigned int)(v259 + v271 + v265) + 12LL != v274 )
    {
LABEL_360:
      v258 = -1073741762;
      goto LABEL_413;
    }
    v275 = GetProcessHeap();
    v276 = HeapAlloc(v275, 8u, 0x30uLL);
    v11 = 0LL;
    v277 = v276;
    if ( !v276 )
    {
      v258 = -1073741801;
LABEL_403:
      if ( v258 >= 0 )
      {
        v816 = v257;
        v257 = 0LL;
      }
      if ( v257 )
      {
        v293 = (void *)v257[1];
        if ( v293 )
        {
          v294 = GetProcessHeap();
          HeapFree(v294, 0, v293);
          v257[1] = 0LL;
        }
        v295 = (void *)v257[3];
        if ( v295 )
        {
          v296 = GetProcessHeap();
          HeapFree(v296, 0, v295);
          v257[3] = 0LL;
        }
        v297 = (void *)v257[5];
        if ( v297 )
        {
          v298 = GetProcessHeap();
          HeapFree(v298, 0, v297);
          v257[5] = 0LL;
        }
        v299 = GetProcessHeap();
        HeapFree(v299, 0, v257);
        v11 = 0LL;
      }
      goto LABEL_413;
    }
    v258 = 0;
    if ( v782 )
    {
      *(_DWORD *)v276 = v259;
      v278 = GetProcessHeap();
      v279 = HeapAlloc(v278, 8u, v259);
      v11 = 0LL;
      if ( !v279 )
      {
LABEL_383:
        v258 = -1073741801;
        goto LABEL_395;
      }
      v277[1] = v279;
      memcpy(v279, v782, v259);
      v11 = 0LL;
    }
    else
    {
      *(_DWORD *)v276 = 0;
      v276[1] = 0LL;
    }
    v280 = v780;
    if ( v780 )
    {
      *((_DWORD *)v277 + 4) = v265;
      v281 = GetProcessHeap();
      v282 = HeapAlloc(v281, 8u, v265);
      v11 = 0LL;
      if ( !v282 )
        goto LABEL_383;
      v277[3] = v282;
      v258 = 0;
      memcpy(v282, v280, v265);
      v11 = 0LL;
    }
    else
    {
      *((_DWORD *)v277 + 4) = 0;
      v277[3] = 0LL;
    }
    v283 = v779;
    if ( v779 )
    {
      *((_DWORD *)v277 + 8) = v271;
      v284 = GetProcessHeap();
      v285 = HeapAlloc(v284, 8u, v271);
      v11 = 0LL;
      if ( !v285 )
        goto LABEL_383;
      v277[5] = v285;
      v258 = 0;
      memcpy(v285, v283, v271);
      v11 = 0LL;
    }
    else
    {
      *((_DWORD *)v277 + 8) = 0;
      v277[5] = 0LL;
    }
    v257 = v277;
    v277 = 0LL;
LABEL_395:
    if ( v277 )
    {
      v286 = (void *)v277[1];
      if ( v286 )
      {
        v287 = GetProcessHeap();
        HeapFree(v287, 0, v286);
        v277[1] = 0LL;
      }
      v288 = (void *)v277[3];
      if ( v288 )
      {
        v289 = GetProcessHeap();
        HeapFree(v289, 0, v288);
        v277[3] = 0LL;
      }
      v290 = (void *)v277[5];
      if ( v290 )
      {
        v291 = GetProcessHeap();
        HeapFree(v291, 0, v290);
        v277[5] = 0LL;
      }
      v292 = GetProcessHeap();
      HeapFree(v292, 0, v277);
      v11 = 0LL;
    }
    goto LABEL_403;
  }
  v231 = (v810 + 7) & 0xFFFFFFF8;
  if ( v231 >= v810 )
  {
    v836 = (v810 + 7) & 0xFFFFFFF8;
    v232 = sub_18015A184(v231, v230, &v836);
    v233 = v838;
    v6 = v232;
    if ( v232 >= 0 )
      v233 = v836;
    v838 = v233;
  }
  else
  {
    v6 = -1073741675;
  }
  if ( v6 < 0 )
    goto LABEL_490;
  if ( *((unsigned __int8 **)&v781 + 1) == v11 || (unsigned int)v781 <= 1 )
    goto LABEL_303;
  v234 = (unsigned int *)*((_QWORD *)&v781 + 1);
  dwBytes = *((_QWORD *)&v781 + 1);
  do
  {
    v235 = *v234;
    v6 = sub_18015A1A4((unsigned __int64)v234, 4LL, &dwBytes);
    if ( v6 < 0 )
      goto LABEL_313;
    v6 = sub_18015A1A4(dwBytes, v235, &dwBytes);
    if ( v6 < 0 )
      goto LABEL_313;
    v234 = (unsigned int *)dwBytes;
  }
  while ( v236 == -1 );
  v6 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
  if ( v6 < 0 )
  {
LABEL_313:
    v11 = 0LL;
    goto LABEL_314;
  }
  v238 = dwBytes;
  v855 = v237;
  if ( !v237 )
    v238 = 0LL;
  v11 = 0LL;
  v883 = v238;
LABEL_314:
  if ( v6 < 0 )
    goto LABEL_490;
  if ( (unsigned int)v781 <= 2 )
  {
LABEL_303:
    v6 = -1073741811;
    goto LABEL_338;
  }
  v239 = (unsigned int *)*((_QWORD *)&v781 + 1);
  dwBytes = *((_QWORD *)&v781 + 1);
  do
  {
    v240 = *v239;
    v6 = sub_18015A1A4((unsigned __int64)v239, 4LL, &dwBytes);
    if ( v6 < 0 )
      goto LABEL_324;
    v6 = sub_18015A1A4(dwBytes, v240, &dwBytes);
    if ( v6 < 0 )
      goto LABEL_324;
    v239 = (unsigned int *)dwBytes;
  }
  while ( (unsigned int)(v242 + 1) < 2 );
  v6 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
  if ( v6 < 0 )
  {
LABEL_324:
    v11 = 0LL;
    goto LABEL_325;
  }
  v244 = dwBytes;
  v245 = v243 == 0;
  v228 = v243;
  v11 = 0LL;
  if ( v245 )
    v244 = 0LL;
  v845 = v228;
  v898 = v244;
LABEL_325:
  if ( v6 < 0 )
    goto LABEL_490;
  LODWORD(dwBytes) = 4;
  v6 = sub_18015A184(4u, v241, &dwBytes);
  if ( v6 < 0
    || (v6 = sub_18015A184(dwBytes, 4, &dwBytes), v6 < 0)
    || (v6 = sub_18015A184(dwBytes, v246, &dwBytes), v6 < 0)
    || (v6 = sub_18015A184(dwBytes, 4, &dwBytes), v6 < 0) )
  {
    v247 = v840;
  }
  else
  {
    v6 = sub_18015A184(dwBytes, v228, &dwBytes);
    v247 = v840;
    if ( v6 >= 0 )
      v247 = dwBytes;
    v840 = v247;
  }
  if ( v6 < 0 )
    goto LABEL_490;
  if ( v247 <= 0x400000 )
  {
    v791 = v247;
    goto LABEL_338;
  }
  v6 = -2147418113;
LABEL_490:
  v374 = (void *)v803;
  if ( v803 )
  {
    v375 = GetProcessHeap();
    HeapFree(v375, 0, v374);
    v11 = 0LL;
  }
  v376 = v842;
  if ( v842 )
  {
    v377 = (void *)*((_QWORD *)v842 + 1);
    if ( v377 )
    {
      v378 = GetProcessHeap();
      HeapFree(v378, 0, v377);
      v376[1] = 0LL;
    }
    v379 = (void *)v376[3];
    if ( v379 )
    {
      v380 = GetProcessHeap();
      HeapFree(v380, 0, v379);
      v376[3] = 0LL;
    }
    v381 = (void *)v376[5];
    if ( v381 )
    {
      v382 = GetProcessHeap();
      HeapFree(v382, 0, v381);
      v376[5] = 0LL;
    }
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v376);
    v11 = 0LL;
    v842 = 0LL;
  }
  v384 = v805;
  if ( v805 )
  {
    v385 = GetProcessHeap();
    HeapFree(v385, 0, v384);
    v11 = 0LL;
  }
  v386 = v814;
  if ( v814 )
  {
    v387 = GetProcessHeap();
    HeapFree(v387, 0, v386);
    v11 = 0LL;
  }
  v388 = v816;
  if ( v816 )
  {
    v389 = (void *)*((_QWORD *)v816 + 1);
    if ( v389 )
    {
      v390 = GetProcessHeap();
      HeapFree(v390, 0, v389);
      v388[1] = 0LL;
    }
    v391 = (void *)v388[3];
    if ( v391 )
    {
      v392 = GetProcessHeap();
      HeapFree(v392, 0, v391);
      v388[3] = 0LL;
    }
    v393 = (void *)v388[5];
    if ( v393 )
    {
      v394 = GetProcessHeap();
      HeapFree(v394, 0, v393);
      v388[5] = 0LL;
    }
    v395 = GetProcessHeap();
    HeapFree(v395, 0, v388);
    v11 = 0LL;
  }
  v396 = v790;
  if ( v790 )
  {
    v397 = GetProcessHeap();
    HeapFree(v397, 0, v396);
    v11 = 0LL;
  }
  if ( v6 < 0 )
    goto LABEL_615;
  if ( !(_DWORD)v802 )
  {
LABEL_516:
    v6 = -1073425151;
    goto LABEL_615;
  }
  if ( *((unsigned __int8 **)&v802 + 1) == v11 || (unsigned int)v802 <= (unsigned int)v11 )
  {
    v6 = -1073741811;
  }
  else
  {
    dwBytes = *((_QWORD *)&v802 + 1);
    v6 = sub_18015A1A4(*((unsigned __int64 *)&v802 + 1), 4LL, &dwBytes);
    if ( v6 < 0 )
    {
      v398 = v843;
      v399 = v904;
    }
    else
    {
      v399 = (int *)dwBytes;
      v843 = v398;
      if ( !v398 )
        v399 = (int *)v11;
      v904 = v399;
    }
    if ( v6 < 0 )
      goto LABEL_615;
    if ( v398 != 4 )
      goto LABEL_527;
    v809 = *v399;
  }
  if ( v6 < 0 )
    goto LABEL_615;
  v6 = v809;
  if ( v809 == -805306333 )
    v6 = -2147024774;
  v809 = v6;
  if ( v6 != -2147024774 && v6 < 0 )
    goto LABEL_615;
  if ( (_DWORD)v802 != 6 )
    goto LABEL_516;
  if ( *((unsigned __int8 **)&v802 + 1) == v11 )
  {
    v6 = -1073741811;
    goto LABEL_550;
  }
  v400 = *((_QWORD *)&v802 + 1);
  dwBytes = *((_QWORD *)&v802 + 1);
  do
  {
    v6 = sub_18015A1A4(v400, 4LL, &dwBytes);
    if ( v6 < 0 )
    {
      v11 = 0LL;
      goto LABEL_546;
    }
    v402 = sub_18015A1A4(dwBytes, v401, &dwBytes);
    v11 = 0LL;
    v6 = v402;
    if ( v402 < 0 )
      goto LABEL_546;
    v400 = dwBytes;
  }
  while ( v403 == -1 );
  v6 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
  if ( v6 < 0 )
  {
LABEL_546:
    v404 = v847;
    v405 = v887;
    goto LABEL_547;
  }
  v405 = (_QWORD *)dwBytes;
  v847 = v404;
  if ( !v404 )
    v405 = v11;
  v887 = v405;
LABEL_547:
  if ( v6 < 0 )
    goto LABEL_615;
  if ( v404 != 8 )
  {
LABEL_527:
    v6 = -1073741789;
    goto LABEL_615;
  }
  v902 = *v405;
LABEL_550:
  if ( v6 < 0 )
    goto LABEL_615;
  if ( *((unsigned __int8 **)&v802 + 1) == v11 )
  {
    v6 = -1073741811;
    goto LABEL_566;
  }
  v406 = *((_QWORD *)&v802 + 1);
  dwBytes = *((_QWORD *)&v802 + 1);
  while ( 2 )
  {
    v6 = sub_18015A1A4(v406, 4LL, &dwBytes);
    if ( v6 < 0 )
    {
      v11 = 0LL;
      goto LABEL_562;
    }
    v408 = sub_18015A1A4(dwBytes, v407, &dwBytes);
    v11 = 0LL;
    v6 = v408;
    if ( v408 < 0 )
      goto LABEL_562;
    v406 = dwBytes;
    if ( (unsigned int)(v409 + 1) < 2 )
      continue;
    break;
  }
  v6 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
  if ( v6 < 0 )
  {
LABEL_562:
    v410 = v863;
    v411 = v900;
    goto LABEL_563;
  }
  v411 = (_DWORD *)dwBytes;
  v863 = v410;
  if ( !v410 )
    v411 = v11;
  v900 = v411;
LABEL_563:
  if ( v6 < 0 )
    goto LABEL_615;
  if ( v410 != 4 )
    goto LABEL_527;
  v859 = *v411;
LABEL_566:
  if ( v6 >= 0 )
  {
    if ( *((unsigned __int8 **)&v802 + 1) == v11 )
    {
      v6 = -1073741811;
      goto LABEL_615;
    }
    v412 = *((_QWORD *)&v802 + 1);
    dwBytes = *((_QWORD *)&v802 + 1);
    while ( 1 )
    {
      v6 = sub_18015A1A4(v412, 4LL, &dwBytes);
      if ( v6 < 0 )
        break;
      v6 = sub_18015A1A4(dwBytes, v413, &dwBytes);
      if ( v6 < 0 )
        break;
      v412 = dwBytes;
      if ( (unsigned int)(v414 + 1) >= 3 )
      {
        v6 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
        if ( v6 >= 0 )
        {
          v416 = dwBytes;
          v849 = v415;
          if ( !v415 )
            v416 = 0LL;
          v889 = v416;
        }
        break;
      }
    }
    if ( v6 < 0 )
      goto LABEL_590;
    v417 = (unsigned int *)*((_QWORD *)&v802 + 1);
    dwBytes = *((_QWORD *)&v802 + 1);
    do
    {
      v418 = *v417;
      v6 = sub_18015A1A4((unsigned __int64)v417, 4LL, &dwBytes);
      if ( v6 < 0 )
        goto LABEL_586;
      v6 = sub_18015A1A4(dwBytes, v418, &dwBytes);
      if ( v6 < 0 )
        goto LABEL_586;
      v417 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v419 + 1) < 4 );
    v6 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
    if ( v6 < 0 )
    {
LABEL_586:
      v420 = v857;
      v421 = v907;
      goto LABEL_587;
    }
    v421 = (unsigned int *)dwBytes;
    v857 = v420;
    if ( !v420 )
      v421 = 0LL;
    v907 = v421;
LABEL_587:
    if ( v6 < 0 )
    {
      v422 = v851;
    }
    else
    {
      if ( v420 != 4 )
        goto LABEL_589;
      v422 = *v421;
      v851 = *v421;
    }
    if ( v6 < 0 )
      goto LABEL_590;
    v423 = (unsigned int *)*((_QWORD *)&v802 + 1);
    dwBytes = *((_QWORD *)&v802 + 1);
    do
    {
      v424 = *v423;
      v6 = sub_18015A1A4((unsigned __int64)v423, 4LL, &dwBytes);
      if ( v6 < 0 )
        goto LABEL_602;
      v6 = sub_18015A1A4(dwBytes, v424, &dwBytes);
      if ( v6 < 0 )
        goto LABEL_602;
      v423 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v427 + 1) < 5 );
    v6 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
    if ( v6 < 0 )
    {
LABEL_602:
      v428 = v861;
      v429 = v891;
      goto LABEL_603;
    }
    v429 = (_DWORD *)dwBytes;
    v861 = v428;
    if ( !v428 )
      v429 = 0LL;
    v891 = v429;
LABEL_603:
    if ( v6 < 0 )
    {
      v430 = v837;
LABEL_607:
      if ( v6 < 0 )
        goto LABEL_590;
      if ( v876 != v902 )
      {
        v6 = -1073425151;
        goto LABEL_590;
      }
      v832 = v859;
      v830 = v422;
      v820 = v430;
      if ( v422 > 4 || v425 > 4 )
      {
        v6 = -2147024774;
        goto LABEL_590;
      }
      memcpy(v866, v426, v425);
      v11 = 0LL;
      if ( v809 )
        v6 = v809;
    }
    else
    {
      if ( v428 == 4 )
      {
        v430 = *v429;
        v837 = *v429;
        goto LABEL_607;
      }
LABEL_589:
      v6 = -1073741789;
LABEL_590:
      v11 = 0LL;
    }
  }
LABEL_615:
  v7 = v776;
LABEL_616:
  v8 = v778;
LABEL_617:
  v431 = (void *)*((_QWORD *)&v781 + 1);
  *(_QWORD *)&v781 = 0LL;
  if ( *((_QWORD *)&v781 + 1) )
  {
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v431);
    v11 = 0LL;
    *((_QWORD *)&v781 + 1) = 0LL;
  }
  v433 = (void *)*((_QWORD *)&v802 + 1);
  *(_QWORD *)&v802 = 0LL;
  if ( *((_QWORD *)&v802 + 1) )
  {
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v433);
    v11 = 0LL;
    *((_QWORD *)&v802 + 1) = 0LL;
  }
  if ( v7 )
  {
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v7);
    v11 = 0LL;
  }
  if ( v8 )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v8);
    v11 = 0LL;
  }
  if ( v6 < 0 )
    goto LABEL_1035;
  if ( v820 == (_DWORD)v11 )
    goto LABEL_1032;
  v777 = v11;
  *(_QWORD *)((char *)&v788 + 4) = 0LL;
  v437 = v11;
  HIDWORD(v788) = 0;
  v438 = v11;
  *(_QWORD *)((char *)&v826 + 4) = 0LL;
  HIDWORD(v826) = 0;
  LODWORD(v788) = (_DWORD)v11;
  LODWORD(v826) = (_DWORD)v11;
  v864 = (int)v11;
  v893 = &unk_18075D330;
  v867 = 160LL;
  v439 = GetProcessHeap();
  v440 = HeapAlloc(v439, 8u, 0xA0uLL);
  v11 = 0LL;
  v441 = v440;
  if ( !v440 )
    goto LABEL_1024;
  memcpy(v440, v893, v867);
  v442 = (unsigned int)v867;
  v437 = v441;
  v779 = v441;
  v875 = 8LL;
  v896 = &unk_18075D480;
  v443 = GetProcessHeap();
  v444 = (unsigned __int8 *)HeapAlloc(v443, 8u, 8uLL);
  v11 = 0LL;
  v445 = v444;
  if ( !v444 )
    goto LABEL_1023;
  memcpy(v444, v896, v875);
  v446 = v875;
  v777 = v445;
  v895 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)sub_18015A184(4u, 4, &v780) < 0 )
    goto LABEL_671;
  v811 = (int)v780;
  if ( (int)sub_18015A184(0, (int)v780, &dwBytes) < 0 )
    goto LABEL_671;
  if ( (int)sub_18015A184(v447, v442, &v780) < 0 )
    goto LABEL_671;
  v811 = (int)v780;
  v448 = sub_18015A184(dwBytes, (int)v780, &dwBytes);
  if ( (v450 | v448) < 0 )
    goto LABEL_671;
  if ( (int)sub_18015A184(v449, v446, &v780) < 0 )
    goto LABEL_671;
  v811 = (int)v780;
  v451 = sub_18015A184(dwBytes, (int)v780, &dwBytes);
  if ( (v453 | v451) < 0 )
    goto LABEL_671;
  if ( (int)sub_18015A184(v452, (int)v11 + 8, &v780) < 0 )
    goto LABEL_671;
  v811 = (int)v780;
  v454 = sub_18015A184(dwBytes, (int)v780, &dwBytes);
  if ( (v455 | v454) < 0 )
    goto LABEL_671;
  DWORD1(v788) = dwBytes;
  v456 = dwBytes;
  v457 = GetProcessHeap();
  v458 = HeapAlloc(v457, 8u, v456);
  v11 = 0LL;
  if ( !v458 )
    goto LABEL_671;
  *((_QWORD *)&v788 + 1) = v458;
  LODWORD(v788) = 0;
  v459 = 4;
  v829 = 4;
  if ( &v829 )
  {
    v460 = sub_18015A1A4((unsigned __int64)v458, 4LL, &v794);
    if ( v460 >= 0 && v461 + 2 <= (unsigned int *)((char *)v461 + DWORD1(v788)) )
    {
      v462 = v794;
      *v461 = v459;
      *v462 = v829;
      LODWORD(v788) = v788 + 1;
      goto LABEL_643;
    }
    goto LABEL_671;
  }
  v460 = -1073741811;
LABEL_643:
  if ( v460 < 0 )
  {
LABEL_671:
    v437 = v441;
    v438 = v445;
    goto LABEL_1024;
  }
  if ( !(_DWORD)v442 )
  {
    v468 = -1073741811;
    goto LABEL_657;
  }
  if ( *((unsigned __int8 **)&v788 + 1) != v11 )
  {
    v463 = (int *)*((_QWORD *)&v788 + 1);
    v790 = (LPVOID)*((_QWORD *)&v788 + 1);
    if ( (_DWORD)v788 )
    {
      while ( (int)sub_18015A184(4u, *v463, &dwBytes) >= 0 )
      {
        v844 = dwBytes;
        if ( (int)sub_18015A1A4(v464, (unsigned int)dwBytes, &v790) < 0 )
        {
LABEL_670:
          v11 = 0LL;
          goto LABEL_671;
        }
        v463 = (int *)v790;
        if ( v465 + 1 >= (unsigned int)v788 )
          goto LABEL_653;
      }
      goto LABEL_1034;
    }
LABEL_653:
    v466 = sub_18015A1A4((unsigned __int64)v463, 4LL, &v794);
    v11 = 0LL;
    v468 = v466;
    if ( v466 < 0 || (unsigned __int64)v467 + v442 + 4 > *((_QWORD *)&v788 + 1) + (unsigned __int64)DWORD1(v788) )
      goto LABEL_671;
    v469 = v794;
    *v467 = v442;
    memcpy(v469, v441, v442);
    LODWORD(v788) = v788 + 1;
    v11 = 0LL;
    v459 = 4;
LABEL_657:
    if ( v468 < 0 )
      goto LABEL_671;
    goto LABEL_658;
  }
  if ( (int)sub_18015A184(v459, v442, &dwBytes) < 0 )
    goto LABEL_671;
  v844 = dwBytes;
  if ( (int)sub_18015A184(DWORD1(v788), dwBytes, (_DWORD *)&v788 + 1) < 0 )
    goto LABEL_671;
  LODWORD(v788) = v788 + 1;
LABEL_658:
  if ( !v446 )
  {
    v476 = -1073741811;
    goto LABEL_673;
  }
  if ( *((unsigned __int8 **)&v788 + 1) != v11 )
  {
    v471 = (int *)*((_QWORD *)&v788 + 1);
    v790 = (LPVOID)*((_QWORD *)&v788 + 1);
    if ( (_DWORD)v788 )
    {
      while ( (int)sub_18015A184(4u, *v471, &dwBytes) >= 0 )
      {
        v846 = dwBytes;
        if ( (int)sub_18015A1A4(v472, (unsigned int)dwBytes, &v790) < 0 )
          goto LABEL_670;
        v471 = (int *)v790;
        if ( v473 + 1 >= (unsigned int)v788 )
          goto LABEL_667;
      }
      goto LABEL_1034;
    }
LABEL_667:
    v474 = sub_18015A1A4((unsigned __int64)v471, 4LL, &v794);
    v11 = 0LL;
    v476 = v474;
    if ( v474 < 0 || (unsigned __int64)v475 + v446 + 4 > *((_QWORD *)&v788 + 1) + (unsigned __int64)DWORD1(v788) )
      goto LABEL_671;
    v477 = v794;
    *v475 = v446;
    memcpy(v477, v445, v446);
    LODWORD(v788) = v788 + 1;
    v11 = 0LL;
LABEL_673:
    if ( v476 < 0 )
      goto LABEL_671;
    v470 = 4;
    goto LABEL_675;
  }
  if ( (int)sub_18015A184(v459, v446, &dwBytes) < 0 )
    goto LABEL_671;
  v846 = dwBytes;
  if ( (int)sub_18015A184(DWORD1(v788), dwBytes, (_DWORD *)&v788 + 1) < 0 )
    goto LABEL_671;
  LODWORD(v788) = v788 + 1;
LABEL_675:
  v869 = v895;
  if ( !&v869 )
  {
    v483 = -1073741811;
    goto LABEL_688;
  }
  if ( *((unsigned __int8 **)&v788 + 1) != v11 )
  {
    v478 = (int *)*((_QWORD *)&v788 + 1);
    v790 = (LPVOID)*((_QWORD *)&v788 + 1);
    if ( (_DWORD)v788 )
    {
      while ( (int)sub_18015A184(4u, *v478, &dwBytes) >= 0 )
      {
        v848 = dwBytes;
        if ( (int)sub_18015A1A4(v479, (unsigned int)dwBytes, &v790) < 0 )
          break;
        v478 = (int *)v790;
        if ( v480 + 1 >= (unsigned int)v788 )
          goto LABEL_684;
      }
LABEL_1034:
      v437 = v441;
      v438 = v445;
      v11 = 0LL;
      goto LABEL_1024;
    }
LABEL_684:
    v481 = sub_18015A1A4((unsigned __int64)v478, 4LL, &v794);
    v11 = 0LL;
    v483 = v481;
    if ( v481 < 0 || (unsigned __int64)(v482 + 3) > *((_QWORD *)&v788 + 1) + (unsigned __int64)DWORD1(v788) )
      goto LABEL_671;
    v484 = v794;
    *v482 = 8;
    *v484 = v869;
    LODWORD(v788) = v788 + 1;
LABEL_688:
    if ( v483 < 0 )
      goto LABEL_671;
    goto LABEL_689;
  }
  if ( (int)sub_18015A184(v470, 8, &dwBytes) < 0 )
    goto LABEL_671;
  v848 = dwBytes;
  if ( (int)sub_18015A184(DWORD1(v788), dwBytes, (_DWORD *)&v788 + 1) < 0 )
    goto LABEL_671;
  LODWORD(v788) = v788 + 1;
LABEL_689:
  if ( (int)sub_18015A184(v470, v470, &dwBytes) < 0 )
    goto LABEL_671;
  v856 = dwBytes;
  LODWORD(v778) = dwBytes;
  if ( (int)sub_18015A184(v485, 8, &dwBytes) < 0 )
    goto LABEL_671;
  v856 = dwBytes;
  if ( (int)sub_18015A184(v486, dwBytes, &v778) < 0 )
    goto LABEL_671;
  v487 = v11;
  v841 = v11;
  v782 = v11;
  v488 = (unsigned int)v11;
  v790 = v11;
  v489 = v11;
  LODWORD(v780) = (_DWORD)v11;
  v808 = v11;
  v792 = (unsigned int)v11;
  v816 = v11;
  v814 = v11;
  v800 = (unsigned int)v11;
  v873 = __rdtsc();
  v796 = 8;
  v490 = sub_18015A184(8u, SDWORD1(v788), &v796);
  if ( v490 >= 0 )
  {
    v491 = (v796 + 7) & 0xFFFFFFF8;
    if ( v491 >= v796 )
    {
      v796 = (v796 + 7) & 0xFFFFFFF8;
      v492 = v491;
      v493 = GetProcessHeap();
      v494 = (char *)HeapAlloc(v493, 8u, v492);
      v11 = 0LL;
      v495 = v494;
      if ( v494 )
      {
        dwBytes = (SIZE_T)v494;
        *(_DWORD *)v494 = v788;
        v490 = sub_18015A1A4((unsigned __int64)v494, 4LL, &dwBytes);
        if ( v490 >= 0 )
        {
          v497 = dwBytes;
          *(_DWORD *)dwBytes = DWORD1(v788);
          v490 = sub_18015A1A4(v497, v496, &dwBytes);
          if ( v490 >= 0 )
          {
            *(_QWORD *)&v495[v796 - 8] = v873;
            memcpy((void *)dwBytes, *((const void **)&v788 + 1), DWORD1(v788));
            v488 = v796;
            v11 = 0LL;
            v782 = v495;
            v495 = 0LL;
          }
        }
        if ( v495 )
        {
          v498 = GetProcessHeap();
          HeapFree(v498, 0, v495);
          v11 = 0LL;
        }
        v487 = (unsigned __int8 *)v782;
      }
      else
      {
        v490 = -1073741801;
        v487 = v489;
      }
    }
    else
    {
      v490 = -1073741675;
    }
  }
  v499 = v490 | 0x10000000;
  if ( v499 < 0 )
    goto LABEL_979;
  v882 = (__int64 *)v11;
  v500 = v11;
  v884 = (__int64)v11;
  v886 = v11;
  v888 = (__int64)v11;
  v850 = v11;
  v880 = (SIZE_T)v11;
  v798 = (SIZE_T)v11;
  if ( v487 )
  {
    v502 = v488;
    v803 = v488;
    if ( v488 && (v793 = v488 + 8LL, v503 = sub_18015A158(v793), v11 = 0LL, v805 = v503, (v504 = v503) != 0LL) )
    {
      v505 = 0;
      v506 = 0LL;
      LOBYTE(dwBytes) = 0;
      if ( v502 )
      {
        do
          v505 ^= v487[v506++];
        while ( v506 < v502 );
        LOBYTE(dwBytes) = v505;
      }
      v507 = -1;
      v787 = 0;
      v783 = -1;
      v508 = v487;
      LODWORD(v804) = 0;
      v509 = v504;
      v789 = 0;
      v510 = 0;
      v511 = v502 & 7;
      if ( (v502 & 7) != 0 )
      {
        LODWORD(v804) = 0;
        v512 = 0;
        v789 = 0;
        v513 = 56;
        do
        {
          v514 = *v508;
          if ( v510 >= 4 )
          {
            v515 = v789;
            v512 |= v514 << v513;
          }
          else
          {
            v515 = (v514 << (v513 - 32)) | v789;
            v789 = v515;
          }
          ++v508;
          ++v510;
          v513 -= 8;
        }
        while ( v510 < v511 );
        LODWORD(v804) = v512;
        v510 = v515 ^ 0xE50112F9;
        v516 = v512 ^ 0x654C284A;
        v787 = v515 ^ 0xE50112F9;
        v517 = 0;
        v783 = v512 ^ 0x654C284A;
        if ( (v502 & 7) != 0 )
        {
          do
          {
            if ( v517 >= 4 )
            {
              v516 = __ROL4__(v516, 8);
              *v509 = v516;
            }
            else
            {
              v510 = __ROL4__(v510, 8);
              *v509 = v510;
            }
            ++v509;
            ++v517;
          }
          while ( v517 < v511 );
          v510 = v787;
          v516 = v783;
        }
        v518 = v511 - 4;
        if ( v511 - 4 <= 0 )
        {
          v783 = 0;
          v507 = 0;
          if ( v518 < 0 )
          {
            v510 = (unsigned int)v510 >> (-8 * v518) << (-8 * v518);
            v787 = v510;
          }
        }
        else
        {
          v507 = v516 >> (8 * (4 - v518)) << (8 * (4 - v518));
          v783 = v507;
        }
      }
      v519 = v502 >> 3;
      if ( v502 >> 3 )
      {
        v520 = (int)v804;
        v521 = v509 + 7;
        v522 = v789;
        v523 = v508 + 2;
        do
        {
          v524 = v523[1] | ((*v523 | ((*(v523 - 1) | (*(v523 - 2) << 8)) << 8)) << 8);
          v525 = v523[5];
          v526 = (v523[4] | ((v523[3] | (v523[2] << 8)) << 8)) << 8;
          v523 += 8;
          v527 = v525 | v526;
          v528 = v527 ^ v507;
          v529 = v524 ^ (__ROR4__(v528, 15) + 1219 * __ROR4__(v528 ^ 0xB68EEDF9, 2)) ^ v510;
          v530 = __ROL4__(v529, 4) ^ (53745 * __ROR4__(v529 + 1232146951, 11)) ^ v528;
          v531 = (60921 * __ROR4__(v530 + 772733757, 8) - __ROR4__(v530, 16)) ^ v529;
          v532 = (__ROL4__(v531, 11) + 46734 * __ROL4__(v531 ^ 0x4C3, 4)) ^ v530;
          v533 = (1219 * __ROL4__(v532 ^ 0xB68E, 2) - __ROL4__(v532, 13)) ^ v531;
          v534 = (v533 >> 11) ^ (53745 * (v533 ^ 0xEDF9)) ^ v532;
          v535 = (v534 >> 12) ^ (60921 * __ROL4__(v534 - 53745, 4)) ^ v533;
          v536 = (1219 * (__ROR4__(v535, 11) - 46734)) ^ v534;
          v537 = (__ROR4__(v536, 1) + 1219 * __ROR4__(-1232146951 - v536, 14)) ^ v535;
          v538 = v537 ^ v536 ^ 0x677FE93A;
          v539 = (60921 * __ROL4__(v538 ^ 0xD1F104C3, 1) - (v538 >> 1)) ^ v537;
          v540 = (-772733757 - (v539 ^ 0xB68EEDF9)) ^ v538;
          v541 = (v540 >> 15) ^ (1219 * __ROL4__(v540 - 60921, 3)) ^ v539;
          v542 = (53745 * (v541 - 60921) - (v541 >> 13)) ^ v540;
          v543 = __ROR4__(v542, 11) ^ (60921 * __ROR4__(-772733757 - v542, 9)) ^ v541;
          v544 = (v543 + 772687023) ^ v542;
          v545 = (1219 * (v544 ^ 0xD1F1) - __ROR4__(v544, 7)) ^ v543;
          v546 = (53745 * __ROL4__(v545 ^ 0xB68E, 4) - __ROR4__(v545, 16)) ^ v544;
          v547 = (__ROR4__(v546, 4) + 60921 * __ROR4__(-772733757 - v546, 10)) ^ v545;
          v548 = __ROR4__(v547, 9) ^ (46734 * __ROR4__(v547 + 772733757, 4)) ^ v546;
          v549 = (1219 * __ROL4__(v548 ^ 0xB68EEDF9, 8) - __ROL4__(v548, 2)) ^ v547;
          v550 = (53745 * __ROR4__(-1232146951 - v549, 11) - __ROR4__(v549, 12)) ^ v548;
          v551 = (v550 >> 8) ^ (60921 * (v550 ^ 0xD1F1)) ^ v549;
          v787 = v522 ^ v551;
          v522 = v524;
          v783 = v520 ^ v551 ^ v550 ^ 0x677FE93A;
          v520 = v527;
          *(v521 - 4) = v787;
          v787 = __ROR4__(v787, 8);
          *v521 = v783;
          v521 += 8;
          v783 = __ROR4__(v783, 8);
          *(v521 - 13) = v787;
          v787 = __ROR4__(v787, 8);
          *(v521 - 9) = v783;
          v783 = __ROR4__(v783, 8);
          *(v521 - 14) = v787;
          v787 = __ROR4__(v787, 8);
          *(v521 - 10) = v783;
          v783 = __ROR4__(v783, 8);
          *(v521 - 15) = v787;
          *(v521 - 11) = v783;
          v510 = __ROR4__(v787, 8);
          v507 = __ROR4__(v783, 8);
          v787 = v510;
          v783 = v507;
          --v519;
        }
        while ( v519 );
        v505 = dwBytes;
        v500 = (_QWORD *)v798;
        v502 = v803;
        v504 = v805;
      }
      *(_QWORD *)&v504[v502] = v505;
      v552 = v793;
      v880 = v793;
      v850 = v504;
      v882 = &qword_18075D3D0;
      v884 = 8LL;
      v888 = 160LL;
      v886 = (unsigned __int8 *)xmmword_18075D3E0;
      v553 = GetProcessHeap();
      v554 = HeapAlloc(v553, 8u, 0x30uLL);
      v11 = 0LL;
      v555 = v554;
      if ( v554 )
      {
        *v554 = v552;
        v556 = GetProcessHeap();
        v557 = HeapAlloc(v556, 8u, v552);
        v11 = 0LL;
        if ( !v557 )
          goto LABEL_734;
        *((_QWORD *)v555 + 1) = v557;
        memcpy(v557, v504, v552);
        v555[4] = 160;
        v558 = GetProcessHeap();
        v559 = HeapAlloc(v558, 8u, 0xA0uLL);
        v11 = 0LL;
        if ( !v559 )
          goto LABEL_734;
        *((_QWORD *)v555 + 3) = v559;
        *v559 = xmmword_18075D3E0[0];
        v559[1] = xmmword_18075D3E0[1];
        v559[2] = xmmword_18075D3E0[2];
        v559[3] = xmmword_18075D3E0[3];
        v559[4] = xmmword_18075D3E0[4];
        v559[5] = xmmword_18075D3E0[5];
        v559[6] = xmmword_18075D3E0[6];
        v559[7] = xmmword_18075D3E0[7];
        v559[8] = xmmword_18075D3E0[8];
        v559[9] = xmmword_18075D3E0[9];
        v555[8] = 8;
        v560 = GetProcessHeap();
        v561 = HeapAlloc(v560, 8u, 8uLL);
        v11 = 0LL;
        if ( v561 )
        {
          *((_QWORD *)v555 + 5) = v561;
          v500 = v555;
          *v561 = qword_18075D3D0;
          v501 = 0;
          v555 = 0LL;
        }
        else
        {
LABEL_734:
          v501 = -1073741801;
        }
        if ( v555 )
        {
          v562 = (void *)*((_QWORD *)v555 + 1);
          if ( v562 )
          {
            v563 = GetProcessHeap();
            HeapFree(v563, 0, v562);
            *((_QWORD *)v555 + 1) = 0LL;
          }
          v564 = (void *)*((_QWORD *)v555 + 3);
          if ( v564 )
          {
            v565 = GetProcessHeap();
            HeapFree(v565, 0, v564);
            *((_QWORD *)v555 + 3) = 0LL;
          }
          v566 = (void *)*((_QWORD *)v555 + 5);
          if ( v566 )
          {
            v567 = GetProcessHeap();
            HeapFree(v567, 0, v566);
            *((_QWORD *)v555 + 5) = 0LL;
          }
          v568 = GetProcessHeap();
          HeapFree(v568, 0, v555);
          v11 = 0LL;
        }
      }
      else
      {
        v501 = -1073741801;
      }
      v489 = (unsigned __int8 *)v808;
      if ( v501 >= 0 )
      {
        v841 = v500;
        v500 = 0LL;
      }
    }
    else
    {
      v501 = -1073741823;
    }
    v569 = v850;
    if ( v850 )
    {
      v570 = GetProcessHeap();
      HeapFree(v570, 0, v569);
      v11 = 0LL;
      v850 = 0LL;
    }
    if ( v500 )
    {
      v571 = (void *)v500[1];
      if ( v571 )
      {
        v572 = GetProcessHeap();
        HeapFree(v572, 0, v571);
        v500[1] = 0LL;
      }
      v573 = (void *)v500[3];
      if ( v573 )
      {
        v574 = GetProcessHeap();
        HeapFree(v574, 0, v573);
        v500[3] = 0LL;
      }
      v575 = (void *)v500[5];
      if ( v575 )
      {
        v576 = GetProcessHeap();
        HeapFree(v576, 0, v575);
        v500[5] = 0LL;
      }
      v577 = GetProcessHeap();
      HeapFree(v577, 0, v500);
      v11 = 0LL;
    }
  }
  else
  {
    v501 = -1073741811;
  }
  v499 = v501 | 0x10000000;
  if ( v499 < 0 )
    goto LABEL_979;
  v578 = (const void **)v841;
  LODWORD(dwBytes) = 4;
  v579 = sub_18015A184(4u, *(_DWORD *)v841, &dwBytes);
  if ( v579 < 0
    || (v579 = sub_18015A184(dwBytes, 4, &dwBytes), v579 < 0)
    || (v579 = sub_18015A184(dwBytes, *((_DWORD *)v578 + 4), &dwBytes), v579 < 0)
    || (v579 = sub_18015A184(dwBytes, 4, &dwBytes), v579 < 0) )
  {
    v580 = v817;
  }
  else
  {
    v579 = sub_18015A184(dwBytes, *((_DWORD *)v578 + 8), &dwBytes);
    v580 = v817;
    if ( v579 >= 0 )
      v580 = dwBytes;
    v817 = v580;
  }
  if ( v579 >= 0 )
  {
    v581 = v580;
    v582 = GetProcessHeap();
    v583 = HeapAlloc(v582, 8u, v581);
    v11 = 0LL;
    v584 = v583;
    if ( v583 )
    {
      dwBytes = (SIZE_T)v583;
      *v583 = *(_DWORD *)v578;
      v579 = sub_18015A1A4((unsigned __int64)v583, 4LL, &dwBytes);
      if ( v579 >= 0 )
      {
        memcpy((void *)dwBytes, v578[1], *(unsigned int *)v578);
        v585 = sub_18015A1A4(dwBytes, *(unsigned int *)v578, &dwBytes);
        v11 = 0LL;
        v579 = v585;
        if ( v585 >= 0 )
        {
          v586 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v578 + 4);
          v579 = sub_18015A1A4(v586, 4LL, &dwBytes);
          if ( v579 >= 0 )
          {
            memcpy((void *)dwBytes, v578[3], *((unsigned int *)v578 + 4));
            v587 = sub_18015A1A4(dwBytes, *((unsigned int *)v578 + 4), &dwBytes);
            v11 = 0LL;
            v579 = v587;
            if ( v587 >= 0 )
            {
              v588 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v578 + 8);
              v579 = sub_18015A1A4(v588, 4LL, &dwBytes);
              if ( v579 >= 0 )
              {
                memcpy((void *)dwBytes, v578[5], *((unsigned int *)v578 + 8));
                v589 = sub_18015A1A4(dwBytes, *((unsigned int *)v578 + 8), &dwBytes);
                v11 = 0LL;
                v579 = v589;
                if ( v589 >= 0 )
                {
                  v790 = v584;
                  v584 = 0LL;
                  LODWORD(v780) = v817;
                }
              }
            }
          }
        }
      }
      if ( v584 )
      {
        v590 = GetProcessHeap();
        HeapFree(v590, 0, v584);
        v11 = 0LL;
      }
    }
    else
    {
      v579 = -1073741801;
    }
  }
  v499 = v579 | 0x10000000;
  if ( v499 < 0 )
    goto LABEL_979;
  v591 = (int)v11;
  v890 = (SIZE_T)v11;
  v860 = (int)v11;
  v858 = (int)v11;
  v892 = (SIZE_T)v11;
  v819 = 8;
  v592 = sub_18015A184(8u, (int)v778, &v819);
  v499 = v592 | 0x10000000;
  if ( v592 >= 0 )
  {
    v594 = (v819 + 7) & 0xFFFFFFF8;
    if ( v594 >= v819 )
    {
      v831 = (v819 + 7) & 0xFFFFFFF8;
      v595 = sub_18015A184(v594, v593, &v831);
      v596 = v833;
      v499 = v595;
      if ( v595 >= 0 )
        v596 = v831;
      v833 = v596;
    }
    else
    {
      v499 = -1073741675;
    }
    if ( v499 < 0 )
      goto LABEL_979;
    if ( *((unsigned __int8 **)&v788 + 1) == v11 || (unsigned int)v788 <= 1 )
    {
      v499 = -1073741811;
    }
    else
    {
      v597 = (unsigned int *)*((_QWORD *)&v788 + 1);
      dwBytes = *((_QWORD *)&v788 + 1);
      do
      {
        v598 = *v597;
        v499 = sub_18015A1A4((unsigned __int64)v597, 4LL, &dwBytes);
        if ( v499 < 0 )
          goto LABEL_799;
        v499 = sub_18015A1A4(dwBytes, v598, &dwBytes);
        if ( v499 < 0 )
          goto LABEL_799;
        v597 = (unsigned int *)dwBytes;
      }
      while ( v599 == -1 );
      v499 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
      if ( v499 < 0 )
      {
LABEL_799:
        v11 = 0LL;
        goto LABEL_800;
      }
      v601 = dwBytes;
      v858 = v600;
      if ( !v600 )
        v601 = 0LL;
      v11 = 0LL;
      v890 = v601;
LABEL_800:
      if ( v499 >= 0 )
      {
        if ( (unsigned int)v788 <= 2 )
        {
          v499 = -1073741811;
          goto LABEL_803;
        }
        v606 = (unsigned int *)*((_QWORD *)&v788 + 1);
        dwBytes = *((_QWORD *)&v788 + 1);
        do
        {
          v607 = *v606;
          v499 = sub_18015A1A4((unsigned __int64)v606, 4LL, &dwBytes);
          if ( v499 < 0 )
            goto LABEL_814;
          v499 = sub_18015A1A4(dwBytes, v607, &dwBytes);
          if ( v499 < 0 )
            goto LABEL_814;
          v606 = (unsigned int *)dwBytes;
        }
        while ( (unsigned int)(v609 + 1) < 2 );
        v499 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
        if ( v499 < 0 )
        {
LABEL_814:
          v11 = 0LL;
          goto LABEL_815;
        }
        v611 = dwBytes;
        v245 = v610 == 0;
        v591 = v610;
        v11 = 0LL;
        if ( v245 )
          v611 = 0LL;
        v860 = v591;
        v892 = v611;
LABEL_815:
        if ( v499 >= 0 )
        {
          LODWORD(dwBytes) = 4;
          v499 = sub_18015A184(4u, v608, &dwBytes);
          if ( v499 < 0
            || (v499 = sub_18015A184(dwBytes, 4, &dwBytes), v499 < 0)
            || (v499 = sub_18015A184(dwBytes, v612, &dwBytes), v499 < 0)
            || (v499 = sub_18015A184(dwBytes, 4, &dwBytes), v499 < 0) )
          {
            v613 = v835;
          }
          else
          {
            v499 = sub_18015A184(dwBytes, v591, &dwBytes);
            v613 = v835;
            if ( v499 >= 0 )
              v613 = dwBytes;
            v835 = v613;
          }
          if ( v499 >= 0 )
          {
            if ( v613 <= 0x400000 )
            {
              v792 = v613;
              goto LABEL_803;
            }
            v499 = -2147418113;
          }
        }
        goto LABEL_979;
      }
    }
  }
LABEL_803:
  if ( v499 >= 0 )
  {
    v602 = v792;
    v603 = (int)v11;
    v604 = GetProcessHeap();
    v605 = (unsigned __int8 *)HeapAlloc(v604, 8u, v602);
    v11 = 0LL;
    if ( v605 )
    {
      v489 = v605;
      v808 = v605;
    }
    else
    {
      v603 = -1073741801;
    }
    v499 = v603 | 0x10000000;
    if ( v499 >= 0 )
    {
      if ( !v790 || !v489 )
      {
        v499 = -2147024809;
        goto LABEL_979;
      }
      v908[0] = v790;
      v909 = (int)v780;
      v910 = v792;
      v908[1] = v489;
      v911 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
        && (v614 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
      {
        v617 = ((__int64 (__fastcall *)(__int64, _QWORD *))v614)(134LL, v908);
        v616 = v792;
        v11 = 0LL;
        v499 = v617 | 0x10000000;
        if ( v617 >= 0 )
          v616 = v910;
        v792 = v616;
      }
      else
      {
        v615 = GetLastError();
        v11 = 0LL;
        v499 = v615;
        if ( v615 > 0 )
          v499 = (unsigned __int16)v615 | 0x80070000;
        if ( v499 >= 0 )
          v499 = -2147467259;
        v616 = v792;
      }
      if ( v499 == -805306333 )
      {
        v499 = -2147024774;
        goto LABEL_979;
      }
      if ( v499 >= 0 )
      {
        LODWORD(dwBytes) = 0;
        v618 = 0LL;
        v778 = v489;
        if ( v616 < 4 )
        {
          v619 = -1073741762;
          goto LABEL_902;
        }
        LODWORD(v780) = *(_DWORD *)v489;
        v619 = sub_18015A1A4((unsigned __int64)v489, 4LL, &v778);
        if ( v619 < 0 )
          goto LABEL_901;
        v619 = sub_18015A184(0, v620, &dwBytes);
        if ( v619 < 0 )
          goto LABEL_901;
        if ( v621 - (int)dwBytes < (unsigned int)v622 )
          goto LABEL_851;
        v805 = v778;
        v803 = v622;
        v619 = sub_18015A1A4((unsigned __int64)v778, v622, &v778);
        if ( v619 < 0 || (v619 = sub_18015A184(dwBytes, v623, &dwBytes), v619 < 0) )
        {
LABEL_901:
          v11 = 0LL;
        }
        else
        {
          if ( (unsigned int)(v624 - dwBytes) < 4 )
            goto LABEL_851;
          v625 = *(unsigned int *)v778;
          v619 = sub_18015A1A4((unsigned __int64)v778, 4LL, &v778);
          if ( v619 < 0 )
            goto LABEL_901;
          v619 = sub_18015A184(dwBytes, v626, &dwBytes);
          if ( v619 < 0 )
            goto LABEL_901;
          if ( v627 - (int)dwBytes < (unsigned int)v625 )
            goto LABEL_851;
          v804 = v778;
          v619 = sub_18015A1A4((unsigned __int64)v778, (unsigned int)v625, &v778);
          if ( v619 < 0 )
            goto LABEL_901;
          v619 = sub_18015A184(dwBytes, v628, &dwBytes);
          if ( v619 < 0 )
            goto LABEL_901;
          if ( (unsigned int)(v629 - dwBytes) < 4 )
            goto LABEL_851;
          v630 = *(unsigned int *)v778;
          v619 = sub_18015A1A4((unsigned __int64)v778, 4LL, &v778);
          if ( v619 < 0 )
            goto LABEL_901;
          v619 = sub_18015A184(dwBytes, v631, &dwBytes);
          if ( v619 < 0 )
            goto LABEL_901;
          if ( v632 - (int)dwBytes < (unsigned int)v630 )
            goto LABEL_851;
          v619 = sub_18015A184(dwBytes, v630, &dwBytes);
          if ( v619 < 0 )
            goto LABEL_901;
          if ( v633 != (_DWORD)dwBytes || (unsigned int)(v634 + v630 + v625) + 12LL != v633 )
          {
LABEL_851:
            v619 = -1073741762;
            goto LABEL_901;
          }
          v635 = GetProcessHeap();
          v636 = HeapAlloc(v635, 8u, 0x30uLL);
          v11 = 0LL;
          v637 = v636;
          if ( !v636 )
          {
            v619 = -1073741801;
            goto LABEL_891;
          }
          v619 = 0;
          if ( v805 )
          {
            *(_DWORD *)v636 = (_DWORD)v780;
            v638 = GetProcessHeap();
            v639 = HeapAlloc(v638, 8u, v803);
            v11 = 0LL;
            if ( !v639 )
              goto LABEL_871;
            v637[1] = v639;
            memcpy(v639, v805, v803);
            v11 = 0LL;
          }
          else
          {
            *(_DWORD *)v636 = 0;
            v636[1] = 0LL;
          }
          if ( v804 )
          {
            *((_DWORD *)v637 + 4) = v625;
            v640 = GetProcessHeap();
            v641 = HeapAlloc(v640, 8u, v625);
            v11 = 0LL;
            if ( v641 )
            {
              v637[3] = v641;
              v619 = 0;
              memcpy(v641, v804, v625);
              v11 = 0LL;
              goto LABEL_878;
            }
LABEL_871:
            v619 = -1073741801;
          }
          else
          {
            *((_DWORD *)v637 + 4) = 0;
            v637[3] = 0LL;
LABEL_878:
            v642 = v778;
            if ( v778 )
            {
              *((_DWORD *)v637 + 8) = v630;
              v643 = GetProcessHeap();
              v644 = HeapAlloc(v643, 8u, v630);
              v11 = 0LL;
              if ( !v644 )
                goto LABEL_871;
              v637[5] = v644;
              v619 = 0;
              memcpy(v644, v642, v630);
              v11 = 0LL;
            }
            else
            {
              *((_DWORD *)v637 + 8) = 0;
              v637[5] = 0LL;
            }
            v618 = v637;
            v637 = 0LL;
          }
          if ( v637 )
          {
            v645 = (void *)v637[1];
            if ( v645 )
            {
              v646 = GetProcessHeap();
              HeapFree(v646, 0, v645);
              v637[1] = 0LL;
            }
            v647 = (void *)v637[3];
            if ( v647 )
            {
              v648 = GetProcessHeap();
              HeapFree(v648, 0, v647);
              v637[3] = 0LL;
            }
            v649 = (void *)v637[5];
            if ( v649 )
            {
              v650 = GetProcessHeap();
              HeapFree(v650, 0, v649);
              v637[5] = 0LL;
            }
            v651 = GetProcessHeap();
            HeapFree(v651, 0, v637);
            v11 = 0LL;
          }
LABEL_891:
          if ( v619 >= 0 )
          {
            v816 = v618;
            v618 = 0LL;
          }
          if ( v618 )
          {
            v652 = (void *)v618[1];
            if ( v652 )
            {
              v653 = GetProcessHeap();
              HeapFree(v653, 0, v652);
              v618[1] = 0LL;
            }
            v654 = (void *)v618[3];
            if ( v654 )
            {
              v655 = GetProcessHeap();
              HeapFree(v655, 0, v654);
              v618[3] = 0LL;
            }
            v656 = (void *)v618[5];
            if ( v656 )
            {
              v657 = GetProcessHeap();
              HeapFree(v657, 0, v656);
              v618[5] = 0LL;
            }
            v658 = GetProcessHeap();
            HeapFree(v658, 0, v618);
            goto LABEL_901;
          }
        }
LABEL_902:
        v499 = v619 | 0x10000000;
        if ( v499 < 0 )
          goto LABEL_979;
        v659 = 0LL;
        v824 = 0LL;
        v660 = 0;
        v871 = 0LL;
        LODWORD(v780) = 0;
        if ( !v816 || (v661 = (unsigned __int8 *)*((_QWORD *)v816 + 1), (v805 = v661) == 0LL) || !*(_DWORD *)v816 )
        {
          v660 = -1073741811;
          goto LABEL_944;
        }
        v662 = *(unsigned int *)v816;
        LODWORD(v778) = 0;
        if ( v662 )
        {
          v663 = v662 - 8;
          v803 = v663;
          v664 = sub_18015A158(v663);
          v11 = 0LL;
          v798 = (SIZE_T)v664;
          v665 = v664;
          if ( v664 )
          {
            v666 = 0;
            LOBYTE(dwBytes) = 0;
            v667 = v661;
            v668 = v665;
            v669 = v663 & 7;
            if ( (v663 & 7) != 0 )
            {
              v921 = -1;
              v670 = 0;
              v784 = 0;
              v671 = 0;
              v806 = 0;
              v672 = 0;
              v673 = 56;
              do
              {
                v674 = *v667;
                if ( v672 >= 4 )
                  v670 |= v674 << v673;
                else
                  v671 |= v674 << (v673 - 32);
                ++v667;
                ++v672;
                v673 -= 8;
              }
              while ( v672 < v669 );
              v666 = dwBytes;
              v806 = v670;
              v675 = v671 ^ 0xAC5CA58B;
              v676 = v806 ^ 0x3F9FDFBF;
              v784 = v671 ^ 0xAC5CA58B;
              v677 = 0;
              v921 = v806 ^ 0x3F9FDFBF;
              if ( (v663 & 7) != 0 )
              {
                do
                {
                  if ( v677 >= 4 )
                  {
                    v676 = __ROL4__(v676, 8);
                    *v668 = v676;
                  }
                  else
                  {
                    v675 = __ROL4__(v675, 8);
                    *v668 = v675;
                  }
                  ++v668;
                  ++v677;
                }
                while ( v677 < v669 );
                v675 = v784;
                v676 = v921;
              }
              v678 = v669 - 4;
              if ( v669 - 4 > 0 )
              {
                v679 = v676 >> (8 * (4 - v678)) << (8 * (4 - v678));
                v921 = v679;
                goto LABEL_927;
              }
              v921 = 0;
              v679 = 0;
              if ( v678 < 0 )
              {
                v675 = v675 >> (-8 * v678) << (-8 * v678);
                goto LABEL_926;
              }
            }
            else
            {
              v671 = 0;
              v921 = 0;
              v679 = 0;
              v675 = 0;
LABEL_926:
              v784 = v675;
            }
LABEL_927:
            v680 = v663 >> 3;
            if ( v663 >> 3 )
            {
              v681 = v806;
              v682 = v668 + 7;
              v683 = v667 + 2;
              v684 = v680;
              do
              {
                v685 = *(v683 - 1) | (*(v683 - 2) << 8);
                v686 = v683[2] << 8;
                v687 = *v683;
                v683 += 8;
                v688 = *(v683 - 7) | ((v687 | (v685 << 8)) << 8);
                v689 = v688 ^ v675;
                v690 = *(v683 - 3) | ((*(v683 - 4) | ((*(v683 - 5) | v686) << 8)) << 8);
                v691 = v689 ^ v690 ^ v679 ^ 0x1DE43778;
                v692 = (__ROL4__(v691, 10) + 57313 * __ROL4__(v691 - 1285417113, 5)) ^ v689;
                v693 = (19613 * __ROR4__(v692 + 1366941665, 9) - __ROL4__(v692, 2)) ^ v691;
                v694 = (59545 * (v693 - 57313) - (v693 >> 13)) ^ v692;
                v695 = (20857 * __ROL4__(v694 ^ 0x4C9D, 6) - __ROL4__(v694, 2)) ^ v693;
                v696 = (1366941665 - (v695 ^ 0x4C9DE899)) ^ v694;
                v697 = (19613 * (v696 ^ 0xDFE1)) ^ __ROR4__(v696, 6) ^ v695;
                v698 = (__ROL4__(v697, 2) + 59545 * __ROR4__(v697 + 1366941665, 15)) ^ v696;
                v699 = (20857 * __ROR4__(v698 - 1285417113, 14) - __ROL4__(v698, 8)) ^ v697;
                v700 = __ROR4__(v699, 10) ^ (57313 * __ROR4__(v699 ^ 0x4C9DE899, 12)) ^ v698;
                v701 = (v700 >> 10) ^ (19613 * (v700 ^ 0x5179)) ^ v699;
                v702 = (57313 * __ROL4__(v701 + 1285417113, 6) - __ROL4__(v701, 4)) ^ (20857
                                                                                     * (__ROR4__(~v701, 5) + 59545)) ^ v700;
                v703 = (__ROL4__(v702, 2) + 19613 * __ROR4__(1366941665 - v702, 5)) ^ v701;
                v704 = (59545 * (v703 ^ 0x4C9D) - __ROR4__(v703, 5)) ^ v702;
                v705 = (20857 * (v704 - 57313) - (v704 >> 8)) ^ v703;
                v706 = (__ROL4__(v705, 4) + 57313 * __ROL4__(v705 - 1285417113, 11)) ^ v704;
                v707 = (__ROL4__(v706, 6) + 19613 * __ROR4__(v706 + 1366941665, 9)) ^ v705;
                v708 = (59545 * __ROL4__(v707 - 1366941665, 11) - __ROL4__(v707, 12)) ^ v706;
                v709 = (__ROR4__(v708, 8) + 20857 * __ROL4__(v708 ^ 0x4C9D, 1)) ^ v707;
                v710 = __ROL4__(v709, 15) ^ (57313 * __ROL4__(v709 - 1285417113, 3)) ^ v708;
                v711 = v710 ^ v709 ^ 0x1DE43778;
                v921 = v681 ^ v711;
                v681 = v690;
                v712 = v671 ^ (59545 * (v711 ^ 0x5179)) ^ __ROR4__(v711, 8);
                v671 = v688;
                v784 = v712 ^ v710;
                *(v682 - 4) = v712 ^ v710;
                v784 = __ROR4__(v784, 8);
                *v682 = v921;
                v682 += 8;
                v921 = __ROR4__(v921, 8);
                *(v682 - 13) = v784;
                v784 = __ROR4__(v784, 8);
                *(v682 - 9) = v921;
                v921 = __ROR4__(v921, 8);
                *(v682 - 14) = v784;
                v784 = __ROR4__(v784, 8);
                *(v682 - 10) = v921;
                v921 = __ROR4__(v921, 8);
                *(v682 - 15) = v784;
                *(v682 - 11) = v921;
                v675 = __ROR4__(v784, 8);
                v679 = __ROR4__(v921, 8);
                v784 = v675;
                v921 = v679;
                --v684;
              }
              while ( v684 );
              v666 = dwBytes;
              v660 = (int)v780;
              v665 = (_BYTE *)v798;
              v663 = v803;
            }
            v11 = 0LL;
            for ( k = 0LL; k < v663; ++k )
              v666 ^= v665[k];
            if ( v666 == *(_QWORD *)((char *)v805 + v663) )
            {
              v659 = v665;
              v871 = v663;
              v714 = (int)v778;
              v665 = 0LL;
              v824 = v659;
            }
            else
            {
              v659 = v824;
              v714 = -1073425151;
            }
            if ( v665 )
            {
              sub_1800566C0(v665);
              v659 = v824;
              v11 = 0LL;
            }
            if ( v714 >= 0 )
            {
              v814 = v659;
              v659 = 0LL;
              v824 = 0LL;
              v800 = v871;
LABEL_942:
              if ( v659 )
              {
                v715 = GetProcessHeap();
                HeapFree(v715, 0, v659);
                v11 = 0LL;
                v824 = 0LL;
              }
LABEL_944:
              v499 = v660 | 0x10000000;
              if ( v499 < 0 )
                goto LABEL_979;
              LODWORD(dwBytes) = 0;
              v780 = v814;
              if ( v800 < 4 )
                goto LABEL_977;
              LODWORD(v778) = *(_DWORD *)v814;
              v717 = sub_18015A1A4((unsigned __int64)v814, 4LL, &v780);
              if ( v717 >= 0 )
              {
                v717 = sub_18015A184(0, v716, &dwBytes);
                if ( v717 >= 0 )
                {
                  if ( v800 - (unsigned int)dwBytes < v719 )
                    goto LABEL_977;
                  v720 = *(unsigned int *)v780;
                  v717 = sub_18015A1A4((unsigned __int64)v780, v718, &v780);
                  if ( v717 >= 0 )
                  {
                    v717 = sub_18015A184(dwBytes, v721, &dwBytes);
                    if ( v717 >= 0 )
                    {
                      if ( v800 - (unsigned int)dwBytes < (unsigned int)v720 )
                        goto LABEL_977;
                      v717 = sub_18015A184(dwBytes, v720, &dwBytes);
                      if ( v717 >= 0 )
                      {
                        v724 = v780;
                        if ( (unsigned __int64)v800 + v722 < (unsigned __int64)v780 + v720
                          || v722 + v800 - (_QWORD)v780 - v720 >= 8 )
                        {
                          goto LABEL_977;
                        }
                        LODWORD(dwBytes) = (_DWORD)v723;
                        v725 = v723;
                        v717 = (int)v723;
                        if ( !v780 )
                          goto LABEL_967;
                        v717 = sub_18015A1A4((unsigned __int64)v780, (unsigned int)v720, &v793);
                        if ( v717 < 0 )
                          goto LABEL_975;
                        v727 = v793;
                        if ( (unsigned __int64)v724 < v793 )
                        {
                          do
                          {
                            v717 = sub_18015A1A4(v726, 4LL, &v793);
                            if ( v717 < 0 )
                              goto LABEL_978;
                            if ( v793 > v729 )
                              goto LABEL_970;
                            v730 = sub_18015A184(4u, *v728, &v780);
                            v717 = v730;
                            if ( v730 >= 0 )
                              v732 = (unsigned int)v780;
                            v862 = v732;
                            if ( v730 < 0 )
                              goto LABEL_978;
                            v717 = sub_18015A1A4(v731, v732, &v798);
                            if ( v717 < 0 )
                              goto LABEL_978;
                            v726 = v798;
                            if ( v798 > v727 )
                              goto LABEL_970;
                            LODWORD(dwBytes) = dwBytes + 1;
                          }
                          while ( v798 < v727 );
                        }
                        if ( v726 == v727 )
                        {
LABEL_967:
                          if ( (_DWORD)v720 )
                          {
                            v733 = GetProcessHeap();
                            v725 = HeapAlloc(v733, 8u, v720);
                            if ( !v725 )
                            {
                              v717 = -1073741801;
                              goto LABEL_975;
                            }
                            v717 = 0;
                          }
                          if ( v724 )
                            memcpy(v725, v724, v720);
                          *(_QWORD *)&v826 = __PAIR64__(v720, dwBytes);
                          *((_QWORD *)&v826 + 1) = v725;
LABEL_975:
                          if ( v717 >= 0 && (_DWORD)v778 != (_DWORD)v826 )
LABEL_977:
                            v717 = -1073741762;
                        }
                        else
                        {
LABEL_970:
                          v717 = -1073741811;
                        }
                      }
                    }
                  }
                }
              }
LABEL_978:
              v499 = v717 | 0x10000000;
              v11 = 0LL;
              goto LABEL_979;
            }
          }
          else
          {
            v659 = v824;
          }
        }
        v660 = -1073741823;
        goto LABEL_942;
      }
    }
  }
LABEL_979:
  v734 = v782;
  if ( v782 )
  {
    v735 = GetProcessHeap();
    HeapFree(v735, 0, v734);
    v11 = 0LL;
  }
  v736 = v841;
  if ( v841 )
  {
    v737 = (void *)*((_QWORD *)v841 + 1);
    if ( v737 )
    {
      v738 = GetProcessHeap();
      HeapFree(v738, 0, v737);
      v736[1] = 0LL;
    }
    v739 = (void *)v736[3];
    if ( v739 )
    {
      v740 = GetProcessHeap();
      HeapFree(v740, 0, v739);
      v736[3] = 0LL;
    }
    v741 = (void *)v736[5];
    if ( v741 )
    {
      v742 = GetProcessHeap();
      HeapFree(v742, 0, v741);
      v736[5] = 0LL;
    }
    v743 = GetProcessHeap();
    HeapFree(v743, 0, v736);
    v11 = 0LL;
    v841 = 0LL;
  }
  v744 = v790;
  if ( v790 )
  {
    v745 = GetProcessHeap();
    HeapFree(v745, 0, v744);
    v11 = 0LL;
  }
  v746 = v808;
  if ( v808 )
  {
    v747 = GetProcessHeap();
    HeapFree(v747, 0, v746);
    v11 = 0LL;
  }
  v748 = v816;
  if ( v816 )
  {
    v749 = (void *)*((_QWORD *)v816 + 1);
    if ( v749 )
    {
      v750 = GetProcessHeap();
      HeapFree(v750, 0, v749);
      v748[1] = 0LL;
    }
    v751 = (void *)v748[3];
    if ( v751 )
    {
      v752 = GetProcessHeap();
      HeapFree(v752, 0, v751);
      v748[3] = 0LL;
    }
    v753 = (void *)v748[5];
    if ( v753 )
    {
      v754 = GetProcessHeap();
      HeapFree(v754, 0, v753);
      v748[5] = 0LL;
    }
    v755 = GetProcessHeap();
    HeapFree(v755, 0, v748);
    v11 = 0LL;
  }
  v756 = v814;
  if ( v814 )
  {
    v757 = GetProcessHeap();
    HeapFree(v757, 0, v756);
    v11 = 0LL;
  }
  if ( v499 >= 0 && (_DWORD)v826 && (v758 = (unsigned int *)*((_QWORD *)&v826 + 1)) != 0LL )
  {
    dwBytes = *((_QWORD *)&v826 + 1);
    if ( (int)sub_18015A1A4(*((unsigned __int64 *)&v826 + 1), 4LL, &dwBytes) >= 0 )
    {
      v762 = (int *)dwBytes;
      v878 = v760;
      if ( !v760 )
        v762 = 0LL;
      v916 = v762;
      if ( v760 == (_DWORD)v761 )
      {
        v864 = *v762;
        v11 = 0LL;
        if ( v864 >= 0 && v759 > 1 )
        {
          for ( dwBytes = (SIZE_T)v758;
                (int)sub_18015A1A4((unsigned __int64)v758, v761, &dwBytes) >= 0
             && (int)sub_18015A1A4(dwBytes, *v758, &dwBytes) >= 0;
                v758 = (unsigned int *)dwBytes )
          {
            if ( v763 != -1 )
            {
              if ( (int)sub_18015A1A4(dwBytes, v761, &dwBytes) >= 0 )
              {
                v765 = (_QWORD *)dwBytes;
                v905 = v764;
                if ( !v764 )
                  v765 = v11;
                v917 = v765;
                if ( v764 == 8 )
                  v918 = *v765;
              }
              goto LABEL_1022;
            }
          }
        }
        goto LABEL_1022;
      }
    }
    v437 = v779;
    v11 = 0LL;
  }
  else
  {
LABEL_1022:
    v437 = v779;
  }
LABEL_1023:
  v438 = v777;
LABEL_1024:
  v766 = (void *)*((_QWORD *)&v788 + 1);
  *(_QWORD *)&v788 = 0LL;
  if ( *((_QWORD *)&v788 + 1) )
  {
    v767 = GetProcessHeap();
    HeapFree(v767, 0, v766);
    v11 = 0LL;
    *((_QWORD *)&v788 + 1) = 0LL;
  }
  v768 = (void *)*((_QWORD *)&v826 + 1);
  *(_QWORD *)&v826 = 0LL;
  if ( *((_QWORD *)&v826 + 1) )
  {
    v769 = GetProcessHeap();
    HeapFree(v769, 0, v768);
    v11 = 0LL;
    *((_QWORD *)&v826 + 1) = 0LL;
  }
  if ( v437 )
  {
    v770 = GetProcessHeap();
    HeapFree(v770, 0, v437);
    v11 = 0LL;
  }
  if ( v438 )
  {
    v771 = GetProcessHeap();
    HeapFree(v771, 0, v438);
    v11 = 0LL;
  }
LABEL_1032:
  v772 = v832;
  v877 = v830;
  v852 = v866;
  v808 = v11;
LABEL_1036:
  sub_180539380(&v808);
  if ( v6 >= 0 )
  {
    if ( v772 != 4 )
      goto LABEL_1046;
    if ( (unsigned __int8)sub_18056E1F0(v852) )
      v773 = 0LL;
    v834 = *v773;
  }
  else
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
        goto LABEL_1039;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        goto LABEL_1039;
      case -2147024774:
LABEL_1046:
        v807 = -1073418210;
        break;
      default:
LABEL_1039:
        v807 = v6;
        break;
    }
  }
  sub_180539380(&v852);
  v774 = v834;
  if ( v807 < 0 )
    v774 = 0;
  v834 = v774;
  if ( v774 || sub_1804EBD08() )
  {
    v0 = 1;
    dword_1807626C4 = 1;
    goto LABEL_1056;
  }
LABEL_6:
  dword_1807626C4 = 2;
  return 0;
}
