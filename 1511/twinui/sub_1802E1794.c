/*
 * XREFs of sub_1802E1794 @ 0x1802E1794
 * Callers:
 *     sub_1802E1498 @ 0x1802E1498 (sub_1802E1498.c)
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
 */

bool sub_1802E1794()
{
  char v0; // di
  HLOCAL v1; // rax
  int v2; // esi
  void *v3; // r12
  void *v4; // r14
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  void *v7; // r13
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // rbx
  unsigned int v12; // r12d
  int v13; // eax
  int v14; // r11d
  int v15; // eax
  unsigned int v16; // r10d
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // r9d
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // r9d
  int v27; // eax
  int v28; // r11d
  int v29; // eax
  __int64 v30; // rdx
  int v31; // r9d
  int v32; // eax
  int v33; // r11d
  int v34; // eax
  unsigned int v35; // r10d
  int v36; // eax
  int v37; // r11d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // r9d
  int v41; // eax
  int v42; // r11d
  int v43; // eax
  int v44; // r9d
  unsigned int v45; // ebx
  HANDLE v46; // rax
  LPVOID v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r10
  _DWORD *v50; // r9
  _DWORD *v51; // rcx
  __int64 v52; // r13
  int v53; // eax
  int *v54; // r9
  int v55; // eax
  __int64 v56; // rcx
  unsigned __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  _DWORD *v60; // r9
  void *v61; // rcx
  int v62; // eax
  int *v63; // r9
  int v64; // eax
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  const void *v69; // rdx
  void *v70; // rcx
  int v71; // eax
  int *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  _DWORD *v77; // r9
  _QWORD *v78; // rax
  int v79; // r11d
  int v80; // eax
  int v81; // edx
  int v82; // eax
  int v83; // edx
  int v84; // ebx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  _DWORD *v89; // r9
  __int64 v90; // r11
  void *v91; // rcx
  int *v92; // r9
  int v93; // eax
  unsigned __int64 v94; // r9
  unsigned int v95; // r10d
  int v96; // r11d
  _DWORD *v97; // r9
  _DWORD *v98; // rcx
  int v99; // eax
  int v100; // edx
  int *v101; // r9
  int v102; // eax
  unsigned __int64 v103; // r9
  unsigned int v104; // r10d
  int v105; // r11d
  _DWORD *v106; // r9
  _DWORD *v107; // rcx
  int v108; // eax
  unsigned int v109; // ecx
  int v110; // r10d
  int v111; // eax
  unsigned int v112; // r10d
  int v113; // r9d
  int v114; // eax
  int v115; // r9d
  int v116; // eax
  int v117; // r9d
  int v118; // eax
  int v119; // r9d
  int v120; // eax
  int v121; // r9d
  int v122; // eax
  SIZE_T v123; // rbx
  unsigned int v124; // r12d
  int v125; // r13d
  int v126; // esi
  unsigned int v127; // eax
  unsigned int v128; // ebx
  HANDLE v129; // rax
  char *v130; // rax
  char *v131; // rbx
  __int64 v132; // rdx
  SIZE_T v133; // rcx
  HANDLE v134; // rax
  _QWORD *v135; // r14
  int v136; // esi
  unsigned __int64 v137; // rsi
  _BYTE *v138; // rax
  char *v139; // r13
  unsigned __int8 v140; // dl
  unsigned __int64 j; // rcx
  int v142; // r11d
  unsigned __int8 *v143; // r9
  signed int v144; // ebx
  _BYTE *v145; // r10
  int v146; // r8d
  int v147; // r12d
  char v148; // r11
  int v149; // eax
  int v150; // ecx
  unsigned int v151; // r11d
  int v152; // eax
  int v153; // eax
  unsigned __int64 v154; // r12
  int v155; // r14d
  _BYTE *v156; // rsi
  int v157; // r13d
  unsigned __int8 *v158; // rdi
  int v159; // r10d
  int v160; // r9d
  int v161; // eax
  int v162; // r10d
  int v163; // r9d
  int v164; // r11d
  int v165; // ebx
  int v166; // r11d
  int v167; // ebx
  int v168; // r11d
  unsigned int v169; // ebx
  unsigned int v170; // r11d
  int v171; // ebx
  int v172; // r11d
  int v173; // ebx
  unsigned int v174; // r11d
  int v175; // ebx
  unsigned int v176; // r11d
  unsigned int v177; // ebx
  int v178; // r11d
  int v179; // ebx
  int v180; // r11d
  int v181; // ebx
  int v182; // r11d
  int v183; // ebx
  int v184; // r11d
  int v185; // ebx
  unsigned int v186; // r11d
  int v187; // ebx
  unsigned int v188; // esi
  HANDLE v189; // rax
  _DWORD *v190; // rax
  _DWORD *v191; // rbx
  HANDLE v192; // rax
  void *v193; // rax
  HANDLE v194; // rax
  _OWORD *v195; // rax
  HANDLE v196; // rax
  _QWORD *v197; // rax
  void *v198; // r12
  HANDLE v199; // rax
  void *v200; // r12
  HANDLE v201; // rax
  void *v202; // r12
  HANDLE v203; // rax
  HANDLE v204; // rax
  void *v205; // rbx
  HANDLE v206; // rax
  void *v207; // rbx
  HANDLE v208; // rax
  void *v209; // rbx
  HANDLE v210; // rax
  void *v211; // rbx
  HANDLE v212; // rax
  HANDLE v213; // rax
  const void **v214; // r14
  int v215; // ecx
  int v216; // esi
  unsigned int v217; // eax
  unsigned int v218; // ebx
  HANDLE v219; // rax
  _DWORD *v220; // rax
  void *v221; // rbx
  SIZE_T v222; // rcx
  SIZE_T v223; // rcx
  HANDLE v224; // rax
  int v225; // ebx
  int v226; // eax
  int v227; // ecx
  unsigned int v228; // eax
  int v229; // eax
  unsigned int v230; // r9d
  unsigned int *v231; // rcx
  unsigned int v232; // r14d
  int v233; // r10d
  int v234; // r10d
  SIZE_T v235; // rax
  unsigned int *v236; // rcx
  unsigned int v237; // r14d
  int v238; // r9d
  int v239; // r10d
  int v240; // r10d
  SIZE_T v241; // rax
  int v242; // ecx
  int v243; // r11d
  unsigned int v244; // eax
  unsigned int v245; // ebx
  int v246; // esi
  HANDLE v247; // rax
  _DWORD *v248; // rax
  _DWORD *v249; // r12
  FARPROC v250; // rax
  signed __int32 v251; // eax
  unsigned int v252; // r9d
  int v253; // eax
  _QWORD *v254; // r14
  int v255; // esi
  int v256; // edx
  int v257; // r9d
  SIZE_T v258; // r10
  int v259; // edx
  int v260; // r9d
  SIZE_T v261; // r13
  int v262; // edx
  int v263; // r9d
  int v264; // edx
  int v265; // r9d
  SIZE_T v266; // r12
  int v267; // edx
  int v268; // r9d
  int v269; // r9d
  int v270; // r10d
  HANDLE v271; // rax
  _QWORD *v272; // rax
  _QWORD *v273; // rbx
  HANDLE v274; // rax
  void *v275; // rax
  HANDLE v276; // rax
  void *v277; // rax
  HANDLE v278; // rax
  void *v279; // rax
  void *v280; // r12
  HANDLE v281; // rax
  void *v282; // r12
  HANDLE v283; // rax
  void *v284; // r12
  HANDLE v285; // rax
  HANDLE v286; // rax
  void *v287; // rbx
  HANDLE v288; // rax
  void *v289; // rbx
  HANDLE v290; // rax
  void *v291; // rbx
  HANDLE v292; // rax
  HANDLE v293; // rax
  signed int v294; // ebx
  int v295; // esi
  unsigned __int8 *v296; // r13
  SIZE_T v297; // r14
  _BYTE *v298; // rax
  _BYTE *v299; // r12
  unsigned __int8 v300; // dl
  unsigned __int8 *v301; // r9
  _BYTE *v302; // r10
  signed int v303; // r8d
  int v304; // r13d
  char v305; // r11
  int v306; // eax
  unsigned int v307; // ecx
  unsigned int v308; // r11d
  int v309; // eax
  int v310; // eax
  int v311; // r11d
  SIZE_T v312; // r13
  int v313; // edx
  _BYTE *v314; // r14
  int v315; // r12d
  unsigned __int8 *v316; // rdi
  int v317; // r10d
  int v318; // r9d
  int v319; // eax
  int v320; // r10d
  int v321; // ebx
  int v322; // r9d
  int v323; // r11d
  int v324; // ebx
  unsigned int v325; // r11d
  int v326; // ebx
  int v327; // r11d
  int v328; // ebx
  int v329; // r11d
  int v330; // ebx
  int v331; // r11d
  unsigned int v332; // ebx
  int v333; // r11d
  int v334; // ebx
  int v335; // r11d
  unsigned int v336; // ebx
  int v337; // r11d
  int v338; // ebx
  int v339; // r11d
  int v340; // ebx
  int v341; // r11d
  int v342; // ebx
  int v343; // r11d
  int v344; // r8d
  SIZE_T k; // rax
  void *v346; // rbx
  int v347; // r14d
  HANDLE v348; // rax
  int v349; // edx
  int v350; // esi
  __int64 v351; // rdx
  SIZE_T v352; // r12
  int v353; // edx
  __int64 v354; // r9
  void *v355; // rbx
  void *v356; // r13
  SIZE_T v357; // r9
  void *v358; // r11
  int *v359; // r9
  unsigned __int64 v360; // r11
  int v361; // eax
  unsigned __int64 v362; // r9
  unsigned int v363; // r10d
  HANDLE v364; // rax
  void *v365; // r14
  HANDLE v366; // rax
  _QWORD *v367; // r14
  void *v368; // rbx
  HANDLE v369; // rax
  void *v370; // rbx
  HANDLE v371; // rax
  void *v372; // rbx
  HANDLE v373; // rax
  HANDLE v374; // rax
  void *v375; // rbx
  HANDLE v376; // rax
  void *v377; // rbx
  HANDLE v378; // rax
  _QWORD *v379; // r14
  void *v380; // rbx
  HANDLE v381; // rax
  void *v382; // rbx
  HANDLE v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  HANDLE v386; // rax
  void *v387; // rbx
  HANDLE v388; // rax
  int v389; // edx
  int v390; // r9d
  int *v391; // rax
  SIZE_T v392; // rcx
  unsigned int v393; // r10d
  int v394; // r9d
  int v395; // r9d
  _QWORD *v396; // rax
  SIZE_T v397; // rcx
  unsigned int v398; // r10d
  int v399; // r9d
  int v400; // r9d
  _DWORD *v401; // rax
  SIZE_T v402; // rcx
  unsigned int v403; // r10d
  int v404; // r9d
  int v405; // r10d
  SIZE_T v406; // r11
  unsigned int *v407; // rcx
  unsigned int v408; // ebx
  int v409; // r9d
  int v410; // r9d
  unsigned int *v411; // rax
  unsigned int v412; // ebx
  unsigned int *v413; // rcx
  unsigned int v414; // r14d
  unsigned int v415; // r10d
  const void *v416; // r11
  int v417; // r9d
  int v418; // r9d
  _DWORD *v419; // rax
  int v420; // ecx
  void *v421; // rbx
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // r12
  void *v428; // r14
  HANDLE v429; // rax
  void *v430; // rax
  void *v431; // r13
  size_t v432; // r14
  HANDLE v433; // rax
  void *v434; // rax
  void *v435; // rbx
  unsigned int v436; // r12d
  unsigned int v437; // r11d
  int v438; // eax
  unsigned int v439; // r11d
  int v440; // r9d
  int v441; // eax
  unsigned int v442; // r11d
  int v443; // r9d
  int v444; // eax
  int v445; // r9d
  unsigned int v446; // ebx
  HANDLE v447; // rax
  LPVOID v448; // rax
  __int64 v449; // r11
  int v450; // eax
  _DWORD *v451; // r9
  _DWORD *v452; // rdx
  int *v453; // r9
  unsigned __int64 v454; // r9
  int v455; // r10d
  int v456; // ebx
  _DWORD *v457; // r9
  void *v458; // rcx
  __int64 v459; // r11
  int *v460; // r9
  unsigned __int64 v461; // r9
  int v462; // r10d
  int v463; // ebx
  unsigned int *v464; // r9
  void *v465; // rdx
  void *v466; // rcx
  int *v467; // r9
  unsigned __int64 v468; // r9
  int v469; // r10d
  int v470; // eax
  _DWORD *v471; // r9
  _QWORD *v472; // rcx
  unsigned int v473; // ecx
  unsigned int v474; // r9d
  unsigned __int8 *v475; // rbx
  unsigned int v476; // r12d
  _QWORD *v477; // r13
  int v478; // r14d
  unsigned int v479; // eax
  unsigned int v480; // ebx
  HANDLE v481; // rax
  char *v482; // rax
  char *v483; // rbx
  __int64 v484; // rdx
  SIZE_T v485; // rcx
  HANDLE v486; // rax
  int v487; // r14d
  int v488; // r14d
  SIZE_T v489; // r14
  _BYTE *v490; // rax
  unsigned __int8 v491; // dl
  unsigned __int64 v492; // rcx
  int v493; // r11d
  unsigned __int8 *v494; // r10
  signed int v495; // ebx
  _BYTE *v496; // r9
  int v497; // r8d
  int v498; // r12d
  char v499; // r11
  int v500; // eax
  unsigned int v501; // ecx
  unsigned int v502; // r11d
  int v503; // eax
  int v504; // eax
  SIZE_T v505; // r12
  int v506; // r13d
  _BYTE *v507; // rdi
  int v508; // r14d
  unsigned __int8 *v509; // rdx
  int v510; // r10d
  int v511; // eax
  int v512; // r9d
  int v513; // r9d
  int v514; // r11d
  int v515; // ebx
  int v516; // r11d
  int v517; // ebx
  int v518; // r11d
  unsigned int v519; // ebx
  unsigned int v520; // r11d
  int v521; // ebx
  int v522; // r11d
  int v523; // ebx
  unsigned int v524; // r11d
  int v525; // ebx
  unsigned int v526; // r11d
  unsigned int v527; // ebx
  int v528; // r11d
  int v529; // ebx
  int v530; // r11d
  int v531; // ebx
  int v532; // r11d
  int v533; // ebx
  int v534; // r11d
  int v535; // ebx
  unsigned int v536; // r11d
  int v537; // ebx
  void *v538; // r12
  unsigned int v539; // r14d
  HANDLE v540; // rax
  _DWORD *v541; // rax
  _DWORD *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rax
  HANDLE v545; // rax
  _OWORD *v546; // rax
  HANDLE v547; // rax
  _QWORD *v548; // rax
  void *v549; // r12
  HANDLE v550; // rax
  void *v551; // r12
  HANDLE v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  HANDLE v564; // rax
  const void **v565; // r12
  int v566; // r14d
  unsigned int v567; // eax
  unsigned int v568; // ebx
  HANDLE v569; // rax
  _DWORD *v570; // rax
  void *v571; // rbx
  SIZE_T v572; // rcx
  SIZE_T v573; // rcx
  HANDLE v574; // rax
  int v575; // ebx
  int v576; // eax
  int v577; // ecx
  unsigned int v578; // eax
  int v579; // eax
  unsigned int v580; // r9d
  unsigned int *v581; // rcx
  unsigned int v582; // r12d
  int v583; // r10d
  int v584; // r10d
  SIZE_T v585; // rax
  unsigned int *v586; // rcx
  unsigned int v587; // r12d
  int v588; // r9d
  int v589; // r10d
  int v590; // r10d
  SIZE_T v591; // rax
  int v592; // r11d
  unsigned int v593; // eax
  void *v594; // r12
  HANDLE v595; // rax
  _QWORD *v596; // r12
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  unsigned int *v617; // rbx
  unsigned int v618; // r9d
  int v619; // r10d
  __int64 v620; // r11
  int *v621; // rax
  int v622; // r9d
  unsigned int v623; // ebx
  int v624; // r14d
  HANDLE v625; // rax
  _DWORD *v626; // rax
  _DWORD *v627; // r12
  FARPROC ProcAddress; // rax
  signed __int32 LastError; // eax
  unsigned int v630; // r9d
  int v631; // eax
  int v632; // r14d
  int v633; // edx
  int v634; // r9d
  SIZE_T v635; // r11
  int v636; // edx
  int v637; // r9d
  int v638; // edx
  int v639; // r9d
  SIZE_T v640; // r10
  int v641; // edx
  int v642; // r9d
  SIZE_T v643; // r12
  int v644; // edx
  int v645; // r9d
  int v646; // r9d
  int v647; // r10d
  int v648; // r11d
  HANDLE v649; // rax
  _QWORD *v650; // rax
  _QWORD *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rax
  HANDLE v654; // rax
  void *v655; // rax
  HANDLE v656; // rax
  void *v657; // rax
  void *v658; // r12
  HANDLE v659; // rax
  void *v660; // r12
  HANDLE v661; // rax
  void *v662; // r12
  HANDLE v663; // rax
  HANDLE v664; // rax
  void *v665; // rbx
  HANDLE v666; // rax
  void *v667; // rbx
  HANDLE v668; // rax
  void *v669; // rbx
  HANDLE v670; // rax
  HANDLE v671; // rax
  void *v672; // rbx
  int v673; // r14d
  __int64 v674; // r13
  SIZE_T v675; // r13
  _BYTE *v676; // rax
  _BYTE *v677; // r12
  unsigned __int8 *v678; // r10
  unsigned __int8 v679; // dl
  _BYTE *v680; // r9
  int v681; // r11d
  int v682; // r8d
  char v683; // dl
  int v684; // eax
  int v685; // ecx
  unsigned int v686; // r11d
  int v687; // eax
  int v688; // eax
  SIZE_T v689; // rax
  int v690; // edx
  _BYTE *v691; // r13
  int v692; // r14d
  unsigned __int8 *v693; // rdi
  SIZE_T v694; // r12
  int v695; // r10d
  int v696; // r9d
  int v697; // eax
  int v698; // r10d
  unsigned int v699; // ebx
  int v700; // r9d
  int v701; // r11d
  int v702; // ebx
  unsigned int v703; // r11d
  int v704; // ebx
  int v705; // r11d
  int v706; // ebx
  int v707; // r11d
  int v708; // ebx
  int v709; // r11d
  unsigned int v710; // ebx
  int v711; // r11d
  int v712; // ebx
  int v713; // r11d
  unsigned int v714; // ebx
  int v715; // r11d
  int v716; // ebx
  int v717; // r11d
  int v718; // ebx
  int v719; // r11d
  int v720; // ebx
  int v721; // r11d
  int v722; // r8d
  SIZE_T i; // rax
  int v724; // r13d
  HANDLE v725; // rax
  int v726; // edx
  int v727; // r14d
  __int64 v728; // rdx
  unsigned int v729; // r10d
  SIZE_T v730; // r13
  int v731; // edx
  __int64 v732; // r9
  const void *v733; // rbx
  void *v734; // rax
  SIZE_T v735; // r9
  LPVOID v736; // r11
  int *v737; // r9
  unsigned __int64 v738; // r11
  int v739; // eax
  unsigned __int64 v740; // r9
  unsigned int v741; // r10d
  HANDLE v742; // rax
  int v743; // r9d
  _QWORD *v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  HANDLE v749; // rax
  HANDLE v750; // rax
  int v751; // ebx
  int *v752; // rcx
  void *v754; // [rsp+20h] [rbp-E0h]
  void *v755; // [rsp+20h] [rbp-E0h]
  void *v756; // [rsp+28h] [rbp-D8h]
  void *v757; // [rsp+28h] [rbp-D8h]
  SIZE_T v758; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v759; // [rsp+38h] [rbp-C8h] BYREF
  SIZE_T v760; // [rsp+48h] [rbp-B8h] BYREF
  int v761; // [rsp+50h] [rbp-B0h]
  unsigned int v762; // [rsp+54h] [rbp-ACh]
  int v763; // [rsp+58h] [rbp-A8h]
  unsigned int v764; // [rsp+5Ch] [rbp-A4h]
  unsigned int v765; // [rsp+60h] [rbp-A0h]
  void *v766; // [rsp+68h] [rbp-98h] BYREF
  __int128 v767; // [rsp+70h] [rbp-90h] BYREF
  void *v768; // [rsp+80h] [rbp-80h] BYREF
  void *v769; // [rsp+88h] [rbp-78h]
  SIZE_T v770; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v771; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v772; // [rsp+A0h] [rbp-60h]
  unsigned int v773; // [rsp+A4h] [rbp-5Ch]
  void *v774; // [rsp+A8h] [rbp-58h] BYREF
  void *v775; // [rsp+B0h] [rbp-50h] BYREF
  int v776; // [rsp+B8h] [rbp-48h]
  LPVOID v777; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v778; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v779; // [rsp+CCh] [rbp-34h] BYREF
  int v780; // [rsp+D0h] [rbp-30h]
  unsigned int v781; // [rsp+D4h] [rbp-2Ch]
  int v782; // [rsp+D8h] [rbp-28h]
  unsigned int v783; // [rsp+DCh] [rbp-24h]
  int v784; // [rsp+E0h] [rbp-20h]
  __int128 v785; // [rsp+E8h] [rbp-18h]
  SIZE_T v786; // [rsp+F8h] [rbp-8h]
  void *v787; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v788; // [rsp+108h] [rbp+8h] BYREF
  int v789; // [rsp+110h] [rbp+10h]
  int v790; // [rsp+114h] [rbp+14h]
  int v791; // [rsp+118h] [rbp+18h]
  int v792; // [rsp+11Ch] [rbp+1Ch]
  int v793; // [rsp+120h] [rbp+20h]
  int v794; // [rsp+124h] [rbp+24h]
  unsigned int v795; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v796; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v797; // [rsp+130h] [rbp+30h]
  LPVOID v798; // [rsp+138h] [rbp+38h]
  unsigned int v799; // [rsp+140h] [rbp+40h]
  unsigned int v800; // [rsp+144h] [rbp+44h] BYREF
  int v801; // [rsp+148h] [rbp+48h]
  unsigned int v802; // [rsp+14Ch] [rbp+4Ch]
  void *v803; // [rsp+150h] [rbp+50h]
  void *v804; // [rsp+158h] [rbp+58h]
  __int128 v805; // [rsp+160h] [rbp+60h]
  int v806; // [rsp+170h] [rbp+70h] BYREF
  int v807; // [rsp+178h] [rbp+78h]
  int v808; // [rsp+180h] [rbp+80h] BYREF
  int v809; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v810; // [rsp+190h] [rbp+90h]
  unsigned int v811; // [rsp+194h] [rbp+94h]
  int v812; // [rsp+198h] [rbp+98h]
  unsigned int v813; // [rsp+19Ch] [rbp+9Ch]
  int v814; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v815; // [rsp+1A8h] [rbp+A8h]
  unsigned int v816; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v817; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v818; // [rsp+1B4h] [rbp+B4h]
  LPVOID v819; // [rsp+1B8h] [rbp+B8h]
  LPVOID v820; // [rsp+1C0h] [rbp+C0h]
  int v821; // [rsp+1C8h] [rbp+C8h]
  void *v822; // [rsp+1D0h] [rbp+D0h] BYREF
  LPVOID lpMem; // [rsp+1D8h] [rbp+D8h]
  int v824; // [rsp+1E0h] [rbp+E0h]
  int v825; // [rsp+1E4h] [rbp+E4h]
  int v826; // [rsp+1E8h] [rbp+E8h]
  int v827; // [rsp+1ECh] [rbp+ECh]
  int v828; // [rsp+1F0h] [rbp+F0h]
  int v829; // [rsp+1F4h] [rbp+F4h]
  int v830; // [rsp+1F8h] [rbp+F8h]
  LPVOID v831; // [rsp+200h] [rbp+100h]
  int v832; // [rsp+208h] [rbp+108h]
  int v833; // [rsp+20Ch] [rbp+10Ch]
  unsigned int v834; // [rsp+210h] [rbp+110h]
  int v835; // [rsp+214h] [rbp+114h]
  int v836; // [rsp+218h] [rbp+118h]
  int v837; // [rsp+21Ch] [rbp+11Ch]
  int v838; // [rsp+220h] [rbp+120h]
  int v839; // [rsp+224h] [rbp+124h]
  unsigned int v840; // [rsp+228h] [rbp+128h]
  int v841; // [rsp+22Ch] [rbp+12Ch]
  int v842; // [rsp+230h] [rbp+130h]
  unsigned int v843; // [rsp+234h] [rbp+134h]
  size_t Size; // [rsp+238h] [rbp+138h]
  SIZE_T v845; // [rsp+240h] [rbp+140h]
  unsigned __int64 v846; // [rsp+248h] [rbp+148h]
  unsigned __int64 v847; // [rsp+250h] [rbp+150h] BYREF
  size_t v848; // [rsp+258h] [rbp+158h]
  void *v849; // [rsp+260h] [rbp+160h]
  unsigned __int64 v850; // [rsp+268h] [rbp+168h]
  unsigned __int64 v851; // [rsp+270h] [rbp+170h]
  unsigned __int64 v852; // [rsp+278h] [rbp+178h] BYREF
  SIZE_T v853; // [rsp+280h] [rbp+180h]
  size_t v854; // [rsp+288h] [rbp+188h]
  size_t v855; // [rsp+290h] [rbp+190h]
  int v856; // [rsp+298h] [rbp+198h]
  unsigned __int64 v857; // [rsp+2A0h] [rbp+1A0h]
  SIZE_T v858; // [rsp+2A8h] [rbp+1A8h]
  SIZE_T v859; // [rsp+2B0h] [rbp+1B0h]
  __int64 v860; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v861; // [rsp+2C0h] [rbp+1C0h]
  __int64 v862; // [rsp+2C8h] [rbp+1C8h]
  __int64 v863; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v864; // [rsp+2D8h] [rbp+1D8h]
  _OWORD *v865; // [rsp+2E0h] [rbp+1E0h]
  int *v866; // [rsp+2E8h] [rbp+1E8h]
  __int64 v867; // [rsp+2F0h] [rbp+1F0h]
  _DWORD *v868; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v869; // [rsp+300h] [rbp+200h]
  unsigned int *v870; // [rsp+308h] [rbp+208h]
  SIZE_T v871; // [rsp+310h] [rbp+210h]
  __int64 v872; // [rsp+318h] [rbp+218h]
  HMODULE hModule; // [rsp+320h] [rbp+220h] BYREF
  void *v874; // [rsp+328h] [rbp+228h]
  void *v875; // [rsp+330h] [rbp+230h]
  __int64 *v876; // [rsp+338h] [rbp+238h]
  SIZE_T v877; // [rsp+340h] [rbp+240h]
  _OWORD *v878; // [rsp+348h] [rbp+248h]
  _QWORD *v879; // [rsp+350h] [rbp+250h]
  unsigned int v880; // [rsp+358h] [rbp+258h]
  _DWORD *v881; // [rsp+360h] [rbp+260h]
  int v882; // [rsp+368h] [rbp+268h]
  HMODULE phModule; // [rsp+370h] [rbp+270h] BYREF
  void *Src; // [rsp+378h] [rbp+278h]
  void *v885; // [rsp+380h] [rbp+280h]
  SIZE_T v886; // [rsp+388h] [rbp+288h]
  _QWORD v887[2]; // [rsp+390h] [rbp+290h] BYREF
  int v888; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v889; // [rsp+3A4h] [rbp+2A4h]
  int v890; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v891[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v892; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v893; // [rsp+3C4h] [rbp+2C4h]
  int v894; // [rsp+3C8h] [rbp+2C8h]
  int *v895; // [rsp+3D0h] [rbp+2D0h]
  _QWORD *v896; // [rsp+3D8h] [rbp+2D8h]
  __int64 v897; // [rsp+3E0h] [rbp+2E0h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v899; // [rsp+448h] [rbp+348h]
  int v900; // [rsp+450h] [rbp+350h]
  int v901; // [rsp+458h] [rbp+358h]

  v0 = 0;
  if ( (unsigned int)SHCORE_190(&unk_1806A5F48) )
    return 1;
  v822 = 0LL;
  v789 = 0;
  v812 = 0;
  v788 = 0LL;
  v791 = 0;
  v810 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  sub_18056DFD8(&v788, v1);
  v849 = v788;
  if ( v788 )
  {
    v759 = 0uLL;
    v3 = 0LL;
    v785 = 0uLL;
    v4 = 0LL;
    Src = &unk_18075D330;
    v807 = 0;
    v782 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v784 = -1;
    v7 = v6;
    v2 = -1073741801;
    if ( !v6 )
      goto LABEL_596;
    memcpy(v6, Src, Size);
    v8 = (unsigned int)Size;
    v3 = v7;
    v756 = v7;
    v855 = 8LL;
    v885 = &unk_18075D480;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v786 = (SIZE_T)v10;
    v11 = v10;
    if ( !v10 )
    {
      v4 = 0LL;
      goto LABEL_596;
    }
    memcpy(v10, v885, v855);
    v12 = v855;
    v754 = v11;
    v846 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = sub_18015A184(4u, 4, &v758);
    v14 = v776;
    v2 = v13;
    if ( v13 >= 0 )
      v14 = v758;
    v776 = v14;
    if ( v13 < 0 )
      goto LABEL_26;
    v15 = sub_18015A184(0, v14, &dwBytes);
    v2 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_26;
    v17 = sub_18015A184(v16, v8, &v758);
    v2 = v17;
    if ( v17 >= 0 )
      v18 = v758;
    v776 = v18;
    if ( v17 < 0 )
      goto LABEL_26;
    v19 = sub_18015A184(dwBytes, v18, &dwBytes);
    v2 = v21 | v19;
    if ( (v21 | v19) < 0 )
      goto LABEL_26;
    v22 = sub_18015A184(v20, v12, &v758);
    v2 = v22;
    if ( v22 >= 0 )
      v23 = v758;
    v776 = v23;
    if ( v22 < 0 )
      goto LABEL_26;
    v24 = sub_18015A184(dwBytes, v23, &dwBytes);
    v2 = v26 | v24;
    if ( (v26 | v24) < 0 )
      goto LABEL_26;
    v27 = sub_18015A184(v25, v25 + 4, &v758);
    v2 = v27;
    if ( v27 >= 0 )
      v28 = v758;
    v776 = v28;
    if ( v27 < 0 )
      goto LABEL_26;
    v29 = sub_18015A184(dwBytes, v28, &dwBytes);
    v2 = v31 | v29;
    if ( (v31 | v29) < 0 )
      goto LABEL_26;
    if ( (int)sub_18015A1C4(L"explorer-AlwaysShowRunAsDifferentUser", v30, &v774) < 0 )
    {
      v2 = -1073741762;
LABEL_26:
      v3 = v7;
      v4 = v11;
      goto LABEL_596;
    }
    v32 = sub_18015A184(4u, 2 * ((int)v774 + 1), &v758);
    v2 = v32;
    if ( v32 >= 0 )
      v33 = v758;
    v776 = v33;
    if ( v32 < 0 )
      goto LABEL_26;
    v34 = sub_18015A184(dwBytes, v33, &dwBytes);
    v2 = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_26;
    v36 = sub_18015A184(v35, v35, &v758);
    v2 = v36;
    if ( v36 >= 0 )
      v37 = v758;
    v776 = v37;
    if ( v36 < 0 )
      goto LABEL_26;
    v38 = sub_18015A184(dwBytes, v37, &dwBytes);
    v2 = v40 | v38;
    if ( (v40 | v38) < 0 )
      goto LABEL_26;
    v41 = sub_18015A184(v39, v39, &v758);
    v2 = v41;
    if ( v41 >= 0 )
      v42 = v758;
    v776 = v42;
    if ( v41 < 0 )
      goto LABEL_26;
    v43 = sub_18015A184(dwBytes, v42, &dwBytes);
    v2 = v44 | v43;
    if ( (v44 | v43) < 0 )
      goto LABEL_26;
    DWORD1(v759) = dwBytes;
    v45 = dwBytes;
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, v45);
    if ( !v47 )
    {
      v2 = -1073741801;
LABEL_41:
      v3 = v7;
LABEL_595:
      v4 = v754;
LABEL_596:
      v421 = (void *)*((_QWORD *)&v759 + 1);
      *(_QWORD *)&v759 = 0LL;
      if ( *((_QWORD *)&v759 + 1) )
      {
        v422 = GetProcessHeap();
        HeapFree(v422, 0, v421);
        *((_QWORD *)&v759 + 1) = 0LL;
      }
      v423 = (void *)*((_QWORD *)&v785 + 1);
      *(_QWORD *)&v785 = 0LL;
      if ( *((_QWORD *)&v785 + 1) )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v423);
        *((_QWORD *)&v785 + 1) = 0LL;
      }
      if ( v3 )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v3);
      }
      if ( v4 )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v4);
      }
      if ( v2 < 0 )
        goto LABEL_1010;
      if ( !v791 )
      {
LABEL_1009:
        v751 = v812;
        v880 = v810;
        v822 = v849;
        v788 = 0LL;
        goto LABEL_1011;
      }
      v767 = 0uLL;
      v427 = 0LL;
      v805 = 0uLL;
      v428 = 0LL;
      v875 = &unk_18075D330;
      v824 = 0;
      v854 = 160LL;
      v429 = GetProcessHeap();
      v430 = HeapAlloc(v429, 8u, 0xA0uLL);
      v431 = v430;
      if ( !v430 )
      {
LABEL_1001:
        v745 = (void *)*((_QWORD *)&v767 + 1);
        *(_QWORD *)&v767 = 0LL;
        if ( *((_QWORD *)&v767 + 1) )
        {
          v746 = GetProcessHeap();
          HeapFree(v746, 0, v745);
          *((_QWORD *)&v767 + 1) = 0LL;
        }
        v747 = (void *)*((_QWORD *)&v805 + 1);
        *(_QWORD *)&v805 = 0LL;
        if ( *((_QWORD *)&v805 + 1) )
        {
          v748 = GetProcessHeap();
          HeapFree(v748, 0, v747);
          *((_QWORD *)&v805 + 1) = 0LL;
        }
        if ( v427 )
        {
          v749 = GetProcessHeap();
          HeapFree(v749, 0, v427);
        }
        if ( v428 )
        {
          v750 = GetProcessHeap();
          HeapFree(v750, 0, v428);
        }
        goto LABEL_1009;
      }
      memcpy(v430, v875, v854);
      v432 = (unsigned int)v854;
      v427 = v431;
      v755 = v431;
      v848 = 8LL;
      v874 = &unk_18075D480;
      v433 = GetProcessHeap();
      v434 = HeapAlloc(v433, 8u, 8uLL);
      v774 = v434;
      v435 = v434;
      if ( !v434 )
      {
        v428 = 0LL;
        goto LABEL_1001;
      }
      memcpy(v434, v874, v848);
      v436 = v848;
      v757 = v435;
      v857 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)sub_18015A184(4u, 4, &v758) < 0
        || (v794 = v758, (int)sub_18015A184(0, v758, &dwBytes) < 0)
        || (int)sub_18015A184(v437, v432, &v758) < 0
        || (v794 = v758, v438 = sub_18015A184(dwBytes, v758, &dwBytes), (v440 | v438) < 0)
        || (int)sub_18015A184(v439, v436, &v758) < 0
        || (v794 = v758, v441 = sub_18015A184(dwBytes, v758, &dwBytes), (v443 | v441) < 0)
        || (int)sub_18015A184(v442, v442 + 4, &v758) < 0
        || (v794 = v758, v444 = sub_18015A184(dwBytes, v758, &dwBytes), (v445 | v444) < 0) )
      {
        v427 = v431;
        v428 = v435;
        goto LABEL_1001;
      }
      DWORD1(v767) = dwBytes;
      v446 = dwBytes;
      v447 = GetProcessHeap();
      v448 = HeapAlloc(v447, 8u, v446);
      if ( !v448 )
        goto LABEL_657;
      *((_QWORD *)&v767 + 1) = v448;
      LODWORD(v767) = 0;
      v449 = 4LL;
      v809 = 4;
      if ( &v809 )
      {
        v450 = sub_18015A1A4((unsigned __int64)v448, 4LL, &v787);
        if ( v450 < 0 || v451 + 2 > (_DWORD *)((char *)v451 + DWORD1(v767)) )
          goto LABEL_657;
        v452 = v787;
        *v451 = v449;
        *v452 = v809;
        LODWORD(v767) = v767 + 1;
      }
      else
      {
        v450 = -1073741811;
      }
      if ( v450 < 0 )
        goto LABEL_657;
      if ( (_DWORD)v432 )
      {
        if ( !*((_QWORD *)&v767 + 1) )
        {
          if ( (int)sub_18015A184(v449, v432, &dwBytes) < 0 )
            goto LABEL_657;
          v825 = dwBytes;
          if ( (int)sub_18015A184(DWORD1(v767), dwBytes, (_DWORD *)&v767 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v767) = v767 + 1;
          goto LABEL_637;
        }
        v453 = (int *)*((_QWORD *)&v767 + 1);
        v771 = (LPVOID)*((_QWORD *)&v767 + 1);
        if ( (_DWORD)v767 )
        {
          while ( (int)sub_18015A184(v449, *v453, &dwBytes) >= 0 )
          {
            v825 = dwBytes;
            if ( (int)sub_18015A1A4(v454, (unsigned int)dwBytes, &v771) < 0 )
              break;
            v453 = (int *)v771;
            if ( v455 + 1 >= (unsigned int)v767 )
              goto LABEL_632;
          }
          goto LABEL_657;
        }
LABEL_632:
        v456 = sub_18015A1A4((unsigned __int64)v453, v449, &v787);
        if ( v456 < 0 || (unsigned __int64)v457 + v432 + 4 > *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
          goto LABEL_657;
        v458 = v787;
        *v457 = v432;
        memcpy(v458, v431, v432);
        LODWORD(v767) = v767 + 1;
        v449 = 4LL;
      }
      else
      {
        v456 = -1073741811;
      }
      if ( v456 < 0 )
        goto LABEL_657;
LABEL_637:
      if ( v436 )
      {
        if ( !*((_QWORD *)&v767 + 1) )
        {
          if ( (int)sub_18015A184(v449, v436, &dwBytes) < 0 )
            goto LABEL_657;
          v827 = dwBytes;
          if ( (int)sub_18015A184(DWORD1(v767), dwBytes, (_DWORD *)&v767 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v767) = v767 + 1;
LABEL_652:
          v852 = v857;
          if ( !&v852 )
          {
            v470 = -1073741811;
LABEL_667:
            if ( v470 < 0 )
              goto LABEL_657;
            goto LABEL_668;
          }
          if ( !*((_QWORD *)&v767 + 1) )
          {
            if ( (int)sub_18015A184(v459, 8, &dwBytes) < 0 )
              goto LABEL_657;
            v829 = dwBytes;
            if ( (int)sub_18015A184(DWORD1(v767), dwBytes, (_DWORD *)&v767 + 1) < 0 )
              goto LABEL_657;
            LODWORD(v767) = v767 + 1;
LABEL_668:
            if ( (int)sub_18015A184(v459, v459, &dwBytes) >= 0 )
            {
              v837 = dwBytes;
              LODWORD(v768) = dwBytes;
              if ( (int)sub_18015A184(v473, 8, &dwBytes) >= 0 )
              {
                v837 = dwBytes;
                if ( (int)sub_18015A184(v474, dwBytes, &v768) >= 0 )
                {
                  v475 = 0LL;
                  v819 = 0LL;
                  v788 = 0LL;
                  v476 = 0;
                  v771 = 0LL;
                  v477 = 0LL;
                  LODWORD(v758) = 0;
                  v774 = 0LL;
                  v773 = 0;
                  v770 = 0LL;
                  v798 = 0LL;
                  v781 = 0;
                  v850 = __rdtsc();
                  v778 = 8;
                  v478 = sub_18015A184(8u, SDWORD1(v767), &v778);
                  if ( v478 >= 0 )
                  {
                    v479 = (v778 + 7) & 0xFFFFFFF8;
                    if ( v479 >= v778 )
                    {
                      v778 = (v778 + 7) & 0xFFFFFFF8;
                      v480 = v479;
                      v481 = GetProcessHeap();
                      v482 = (char *)HeapAlloc(v481, 8u, v480);
                      v483 = v482;
                      if ( v482 )
                      {
                        dwBytes = (SIZE_T)v482;
                        *(_DWORD *)v482 = v767;
                        v478 = sub_18015A1A4((unsigned __int64)v482, 4LL, &dwBytes);
                        if ( v478 >= 0 )
                        {
                          v485 = dwBytes;
                          *(_DWORD *)dwBytes = DWORD1(v767);
                          v478 = sub_18015A1A4(v485, v484, &dwBytes);
                          if ( v478 >= 0 )
                          {
                            *(_QWORD *)&v483[v778 - 8] = v850;
                            memcpy((void *)dwBytes, *((const void **)&v767 + 1), DWORD1(v767));
                            v476 = v778;
                            v788 = v483;
                            v483 = 0LL;
                          }
                        }
                        if ( v483 )
                        {
                          v486 = GetProcessHeap();
                          HeapFree(v486, 0, v483);
                        }
                        v475 = (unsigned __int8 *)v788;
                      }
                      else
                      {
                        v478 = -1073741801;
                        v475 = 0LL;
                      }
                    }
                    else
                    {
                      v478 = -1073741675;
                    }
                  }
                  v487 = v478 | 0x10000000;
                  if ( v487 < 0 )
                    goto LABEL_800;
                  v861 = 0LL;
                  v863 = 0LL;
                  v865 = 0LL;
                  v867 = 0LL;
                  v831 = 0LL;
                  v859 = 0LL;
                  if ( v475 )
                  {
                    v489 = v476;
                    v786 = v476;
                    if ( v476 && (v760 = v476 + 8LL, v490 = sub_18015A158(v760), (v777 = v490) != 0LL) )
                    {
                      v491 = 0;
                      v492 = 0LL;
                      LOBYTE(dwBytes) = 0;
                      do
                        v491 ^= v475[v492++];
                      while ( v492 < v476 );
                      LOBYTE(dwBytes) = v491;
                      v493 = -1;
                      LODWORD(v766) = 0;
                      v494 = v475;
                      v761 = -1;
                      LODWORD(v769) = 0;
                      v495 = 0;
                      v496 = v490;
                      v764 = 0;
                      v497 = v476 & 7;
                      if ( (v476 & 7) != 0 )
                      {
                        LODWORD(v766) = 0;
                        LODWORD(v769) = 0;
                        v498 = 0;
                        v499 = 56;
                        do
                        {
                          v500 = *v494;
                          if ( v495 >= 4 )
                          {
                            v501 = (unsigned int)v769;
                            v498 |= v500 << v499;
                          }
                          else
                          {
                            v501 = (v500 << (v499 - 32)) | (unsigned int)v769;
                            LODWORD(v769) = v501;
                          }
                          ++v494;
                          ++v495;
                          v499 -= 8;
                        }
                        while ( v495 < v497 );
                        LODWORD(v766) = v498;
                        v495 = v501 ^ 0xE50112F9;
                        v502 = v498 ^ 0x654C284A;
                        v764 = v501 ^ 0xE50112F9;
                        v503 = 0;
                        v761 = v498 ^ 0x654C284A;
                        if ( (v489 & 7) != 0 )
                        {
                          do
                          {
                            if ( v503 >= 4 )
                            {
                              v502 = __ROL4__(v502, 8);
                              *v496 = v502;
                            }
                            else
                            {
                              v495 = __ROL4__(v495, 8);
                              *v496 = v495;
                            }
                            ++v496;
                            ++v503;
                          }
                          while ( v503 < v497 );
                          v495 = v764;
                          v502 = v761;
                        }
                        v504 = v497 - 4;
                        if ( v497 - 4 <= 0 )
                        {
                          v761 = 0;
                          v493 = 0;
                          if ( v504 < 0 )
                          {
                            v495 = (unsigned int)v495 >> (-8 * v504) << (-8 * v504);
                            v764 = v495;
                          }
                        }
                        else
                        {
                          v493 = v502 >> (8 * (4 - v504)) << (8 * (4 - v504));
                          v761 = v493;
                        }
                      }
                      v505 = v489 >> 3;
                      if ( v489 >> 3 )
                      {
                        v506 = (int)v766;
                        v507 = v496 + 7;
                        v508 = (int)v769;
                        v509 = v494 + 2;
                        do
                        {
                          v510 = v509[1] | ((*v509 | ((*(v509 - 1) | (*(v509 - 2) << 8)) << 8)) << 8);
                          v511 = v509[5];
                          v512 = (v509[4] | ((v509[3] | (v509[2] << 8)) << 8)) << 8;
                          v509 += 8;
                          v513 = v511 | v512;
                          v514 = v513 ^ v493;
                          v515 = v510 ^ (__ROR4__(v514, 15) + 1219 * __ROR4__(v514 ^ 0xB68EEDF9, 2)) ^ v495;
                          v516 = __ROL4__(v515, 4) ^ (53745 * __ROR4__(v515 + 1232146951, 11)) ^ v514;
                          v517 = (60921 * __ROR4__(v516 + 772733757, 8) - __ROR4__(v516, 16)) ^ v515;
                          v518 = (__ROL4__(v517, 11) + 46734 * __ROL4__(v517 ^ 0x4C3, 4)) ^ v516;
                          v519 = (1219 * __ROL4__(v518 ^ 0xB68E, 2) - __ROL4__(v518, 13)) ^ v517;
                          v520 = (v519 >> 11) ^ (53745 * (v519 ^ 0xEDF9)) ^ v518;
                          v521 = (v520 >> 12) ^ (60921 * __ROL4__(v520 - 53745, 4)) ^ v519;
                          v522 = (1219 * (__ROR4__(v521, 11) - 46734)) ^ v520;
                          v523 = (__ROR4__(v522, 1) + 1219 * __ROR4__(-1232146951 - v522, 14)) ^ v521;
                          v524 = v523 ^ v522 ^ 0x677FE93A;
                          v525 = (60921 * __ROL4__(v524 ^ 0xD1F104C3, 1) - (v524 >> 1)) ^ v523;
                          v526 = (-772733757 - (v525 ^ 0xB68EEDF9)) ^ v524;
                          v527 = (v526 >> 15) ^ (1219 * __ROL4__(v526 - 60921, 3)) ^ v525;
                          v528 = (53745 * (v527 - 60921) - (v527 >> 13)) ^ v526;
                          v529 = __ROR4__(v528, 11) ^ (60921 * __ROR4__(-772733757 - v528, 9)) ^ v527;
                          v530 = (v529 + 772687023) ^ v528;
                          v531 = (1219 * (v530 ^ 0xD1F1) - __ROR4__(v530, 7)) ^ v529;
                          v532 = (53745 * __ROL4__(v531 ^ 0xB68E, 4) - __ROR4__(v531, 16)) ^ v530;
                          v533 = (__ROR4__(v532, 4) + 60921 * __ROR4__(-772733757 - v532, 10)) ^ v531;
                          v534 = __ROR4__(v533, 9) ^ (46734 * __ROR4__(v533 + 772733757, 4)) ^ v532;
                          v535 = (1219 * __ROL4__(v534 ^ 0xB68EEDF9, 8) - __ROL4__(v534, 2)) ^ v533;
                          v536 = (53745 * __ROR4__(-1232146951 - v535, 11) - __ROR4__(v535, 12)) ^ v534;
                          v537 = (v536 >> 8) ^ (60921 * (v536 ^ 0xD1F1)) ^ v535;
                          v764 = v508 ^ v537;
                          v508 = v510;
                          v761 = v506 ^ v537 ^ v536 ^ 0x677FE93A;
                          v506 = v513;
                          *(v507 - 4) = v764;
                          v764 = __ROR4__(v764, 8);
                          *v507 = v761;
                          v507 += 8;
                          v761 = __ROR4__(v761, 8);
                          *(v507 - 13) = v764;
                          v764 = __ROR4__(v764, 8);
                          *(v507 - 9) = v761;
                          v761 = __ROR4__(v761, 8);
                          *(v507 - 14) = v764;
                          v764 = __ROR4__(v764, 8);
                          *(v507 - 10) = v761;
                          v761 = __ROR4__(v761, 8);
                          *(v507 - 15) = v764;
                          *(v507 - 11) = v761;
                          v495 = __ROR4__(v764, 8);
                          v493 = __ROR4__(v761, 8);
                          v764 = v495;
                          v761 = v493;
                          --v505;
                        }
                        while ( v505 );
                        v491 = dwBytes;
                        v0 = 0;
                        v489 = v786;
                        v477 = 0LL;
                      }
                      v538 = v777;
                      *(_QWORD *)((char *)v777 + v489) = v491;
                      v539 = v760;
                      v859 = v760;
                      v831 = v538;
                      v861 = &qword_18075D3D0;
                      v863 = 8LL;
                      v867 = 160LL;
                      v865 = xmmword_18075D3E0;
                      v540 = GetProcessHeap();
                      v541 = HeapAlloc(v540, 8u, 0x30uLL);
                      v542 = v541;
                      if ( v541 )
                      {
                        *v541 = v539;
                        v543 = GetProcessHeap();
                        v544 = HeapAlloc(v543, 8u, v539);
                        if ( !v544 )
                          goto LABEL_712;
                        *((_QWORD *)v542 + 1) = v544;
                        memcpy(v544, v538, v539);
                        v542[4] = 160;
                        v545 = GetProcessHeap();
                        v546 = HeapAlloc(v545, 8u, 0xA0uLL);
                        if ( !v546 )
                          goto LABEL_712;
                        *((_QWORD *)v542 + 3) = v546;
                        *v546 = xmmword_18075D3E0[0];
                        v546[1] = xmmword_18075D3E0[1];
                        v546[2] = xmmword_18075D3E0[2];
                        v546[3] = xmmword_18075D3E0[3];
                        v546[4] = xmmword_18075D3E0[4];
                        v546[5] = xmmword_18075D3E0[5];
                        v546[6] = xmmword_18075D3E0[6];
                        v546[7] = xmmword_18075D3E0[7];
                        v546[8] = xmmword_18075D3E0[8];
                        v546[9] = xmmword_18075D3E0[9];
                        v542[8] = 8;
                        v547 = GetProcessHeap();
                        v548 = HeapAlloc(v547, 8u, 8uLL);
                        if ( v548 )
                        {
                          *((_QWORD *)v542 + 5) = v548;
                          v477 = v542;
                          *v548 = qword_18075D3D0;
                          v488 = 0;
                          v542 = 0LL;
                        }
                        else
                        {
LABEL_712:
                          v488 = -1073741801;
                        }
                        if ( v542 )
                        {
                          v549 = (void *)*((_QWORD *)v542 + 1);
                          if ( v549 )
                          {
                            v550 = GetProcessHeap();
                            HeapFree(v550, 0, v549);
                            *((_QWORD *)v542 + 1) = 0LL;
                          }
                          v551 = (void *)*((_QWORD *)v542 + 3);
                          if ( v551 )
                          {
                            v552 = GetProcessHeap();
                            HeapFree(v552, 0, v551);
                            *((_QWORD *)v542 + 3) = 0LL;
                          }
                          v553 = (void *)*((_QWORD *)v542 + 5);
                          if ( v553 )
                          {
                            v554 = GetProcessHeap();
                            HeapFree(v554, 0, v553);
                            *((_QWORD *)v542 + 5) = 0LL;
                          }
                          v555 = GetProcessHeap();
                          HeapFree(v555, 0, v542);
                        }
                      }
                      else
                      {
                        v488 = -1073741801;
                      }
                      if ( v488 >= 0 )
                      {
                        v819 = v477;
                        v477 = 0LL;
                      }
                    }
                    else
                    {
                      v488 = -1073741823;
                    }
                    v556 = v831;
                    if ( v831 )
                    {
                      v557 = GetProcessHeap();
                      HeapFree(v557, 0, v556);
                      v831 = 0LL;
                    }
                    if ( v477 )
                    {
                      v558 = (void *)v477[1];
                      if ( v558 )
                      {
                        v559 = GetProcessHeap();
                        HeapFree(v559, 0, v558);
                        v477[1] = 0LL;
                      }
                      v560 = (void *)v477[3];
                      if ( v560 )
                      {
                        v561 = GetProcessHeap();
                        HeapFree(v561, 0, v560);
                        v477[3] = 0LL;
                      }
                      v562 = (void *)v477[5];
                      if ( v562 )
                      {
                        v563 = GetProcessHeap();
                        HeapFree(v563, 0, v562);
                        v477[5] = 0LL;
                      }
                      v564 = GetProcessHeap();
                      HeapFree(v564, 0, v477);
                    }
                  }
                  else
                  {
                    v488 = -1073741811;
                  }
                  v487 = v488 | 0x10000000;
                  if ( v487 < 0 )
                    goto LABEL_799;
                  v565 = (const void **)v819;
                  LODWORD(dwBytes) = 4;
                  v566 = sub_18015A184(4u, *(_DWORD *)v819, &dwBytes);
                  if ( v566 < 0
                    || (v566 = sub_18015A184(dwBytes, 4, &dwBytes), v566 < 0)
                    || (v566 = sub_18015A184(dwBytes, *((_DWORD *)v565 + 4), &dwBytes), v566 < 0)
                    || (v566 = sub_18015A184(dwBytes, 4, &dwBytes), v566 < 0) )
                  {
                    v567 = v796;
                  }
                  else
                  {
                    v566 = sub_18015A184(dwBytes, *((_DWORD *)v565 + 8), &dwBytes);
                    v567 = v796;
                    if ( v566 >= 0 )
                      v567 = dwBytes;
                    v796 = v567;
                  }
                  if ( v566 >= 0 )
                  {
                    v568 = v567;
                    v569 = GetProcessHeap();
                    v570 = HeapAlloc(v569, 8u, v568);
                    v571 = v570;
                    if ( v570 )
                    {
                      dwBytes = (SIZE_T)v570;
                      *v570 = *(_DWORD *)v565;
                      v566 = sub_18015A1A4((unsigned __int64)v570, 4LL, &dwBytes);
                      if ( v566 >= 0 )
                      {
                        memcpy((void *)dwBytes, v565[1], *(unsigned int *)v565);
                        v566 = sub_18015A1A4(dwBytes, *(unsigned int *)v565, &dwBytes);
                        if ( v566 >= 0 )
                        {
                          v572 = dwBytes;
                          *(_DWORD *)dwBytes = *((_DWORD *)v565 + 4);
                          v566 = sub_18015A1A4(v572, 4LL, &dwBytes);
                          if ( v566 >= 0 )
                          {
                            memcpy((void *)dwBytes, v565[3], *((unsigned int *)v565 + 4));
                            v566 = sub_18015A1A4(dwBytes, *((unsigned int *)v565 + 4), &dwBytes);
                            if ( v566 >= 0 )
                            {
                              v573 = dwBytes;
                              *(_DWORD *)dwBytes = *((_DWORD *)v565 + 8);
                              v566 = sub_18015A1A4(v573, 4LL, &dwBytes);
                              if ( v566 >= 0 )
                              {
                                memcpy((void *)dwBytes, v565[5], *((unsigned int *)v565 + 8));
                                v566 = sub_18015A1A4(dwBytes, *((unsigned int *)v565 + 8), &dwBytes);
                                if ( v566 >= 0 )
                                {
                                  v771 = v571;
                                  v571 = 0LL;
                                  LODWORD(v758) = v796;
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
                      v566 = -1073741801;
                    }
                  }
                  v487 = v566 | 0x10000000;
                  if ( v487 < 0 )
                    goto LABEL_799;
                  v575 = 0;
                  v869 = 0LL;
                  v841 = 0;
                  v839 = 0;
                  v871 = 0LL;
                  v800 = 8;
                  v576 = sub_18015A184(8u, (int)v768, &v800);
                  v487 = v576 | 0x10000000;
                  if ( v576 >= 0 )
                  {
                    v578 = (v800 + 7) & 0xFFFFFFF8;
                    if ( v578 >= v800 )
                    {
                      v817 = (v800 + 7) & 0xFFFFFFF8;
                      v579 = sub_18015A184(v578, v577, &v817);
                      v580 = v811;
                      v487 = v579;
                      if ( v579 >= 0 )
                        v580 = v817;
                      v811 = v580;
                    }
                    else
                    {
                      v487 = -1073741675;
                    }
                    if ( v487 < 0 )
                      goto LABEL_799;
                    if ( !*((_QWORD *)&v767 + 1) || (unsigned int)v767 <= 1 )
                      goto LABEL_767;
                    v581 = (unsigned int *)*((_QWORD *)&v767 + 1);
                    dwBytes = *((_QWORD *)&v767 + 1);
                    while ( 1 )
                    {
                      v582 = *v581;
                      v487 = sub_18015A1A4((unsigned __int64)v581, 4LL, &dwBytes);
                      if ( v487 < 0 )
                        break;
                      v487 = sub_18015A1A4(dwBytes, v582, &dwBytes);
                      if ( v487 < 0 )
                        break;
                      v581 = (unsigned int *)dwBytes;
                      if ( v583 != -1 )
                      {
                        v487 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
                        if ( v487 >= 0 )
                        {
                          v585 = dwBytes;
                          v839 = v584;
                          if ( !v584 )
                            v585 = 0LL;
                          v869 = v585;
                        }
                        break;
                      }
                    }
                    if ( v487 < 0 )
                      goto LABEL_799;
                    if ( (unsigned int)v767 > 2 )
                    {
                      v586 = (unsigned int *)*((_QWORD *)&v767 + 1);
                      dwBytes = *((_QWORD *)&v767 + 1);
                      while ( 1 )
                      {
                        v587 = *v586;
                        v487 = sub_18015A1A4((unsigned __int64)v586, 4LL, &dwBytes);
                        if ( v487 < 0 )
                          break;
                        v487 = sub_18015A1A4(dwBytes, v587, &dwBytes);
                        if ( v487 < 0 )
                          break;
                        v586 = (unsigned int *)dwBytes;
                        if ( (unsigned int)(v589 + 1) >= 2 )
                        {
                          v487 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
                          if ( v487 >= 0 )
                          {
                            v591 = dwBytes;
                            v575 = v590;
                            if ( !v590 )
                              v591 = 0LL;
                            v841 = v590;
                            v871 = v591;
                          }
                          break;
                        }
                      }
                      if ( v487 < 0 )
                        goto LABEL_799;
                      LODWORD(dwBytes) = 4;
                      v487 = sub_18015A184(4u, v588, &dwBytes);
                      if ( v487 < 0
                        || (v487 = sub_18015A184(dwBytes, 4, &dwBytes), v487 < 0)
                        || (v487 = sub_18015A184(dwBytes, v592, &dwBytes), v487 < 0)
                        || (v487 = sub_18015A184(dwBytes, 4, &dwBytes), v487 < 0) )
                      {
                        v593 = v815;
                      }
                      else
                      {
                        v487 = sub_18015A184(dwBytes, v575, &dwBytes);
                        v593 = v815;
                        if ( v487 >= 0 )
                          v593 = dwBytes;
                        v815 = v593;
                      }
                      if ( v487 < 0 )
                        goto LABEL_799;
                      if ( v593 > 0x400000 )
                      {
                        v487 = -2147418113;
LABEL_799:
                        v477 = 0LL;
LABEL_800:
                        v594 = v788;
                        if ( v788 )
                        {
                          v595 = GetProcessHeap();
                          HeapFree(v595, 0, v594);
                        }
                        v596 = v819;
                        if ( v819 )
                        {
                          v597 = (void *)*((_QWORD *)v819 + 1);
                          if ( v597 )
                          {
                            v598 = GetProcessHeap();
                            HeapFree(v598, 0, v597);
                            v596[1] = 0LL;
                          }
                          v599 = (void *)v596[3];
                          if ( v599 )
                          {
                            v600 = GetProcessHeap();
                            HeapFree(v600, 0, v599);
                            v596[3] = 0LL;
                          }
                          v601 = (void *)v596[5];
                          if ( v601 )
                          {
                            v602 = GetProcessHeap();
                            HeapFree(v602, 0, v601);
                            v596[5] = 0LL;
                          }
                          v603 = GetProcessHeap();
                          HeapFree(v603, 0, v596);
                          v819 = 0LL;
                        }
                        v604 = v771;
                        if ( v771 )
                        {
                          v605 = GetProcessHeap();
                          HeapFree(v605, 0, v604);
                        }
                        v606 = v774;
                        if ( v774 )
                        {
                          v607 = GetProcessHeap();
                          HeapFree(v607, 0, v606);
                        }
                        if ( v477 )
                        {
                          v608 = (void *)v477[1];
                          if ( v608 )
                          {
                            v609 = GetProcessHeap();
                            HeapFree(v609, 0, v608);
                            v477[1] = 0LL;
                          }
                          v610 = (void *)v477[3];
                          if ( v610 )
                          {
                            v611 = GetProcessHeap();
                            HeapFree(v611, 0, v610);
                            v477[3] = 0LL;
                          }
                          v612 = (void *)v477[5];
                          if ( v612 )
                          {
                            v613 = GetProcessHeap();
                            HeapFree(v613, 0, v612);
                            v477[5] = 0LL;
                          }
                          v614 = GetProcessHeap();
                          HeapFree(v614, 0, v477);
                        }
                        v615 = v798;
                        if ( v798 )
                        {
                          v616 = GetProcessHeap();
                          HeapFree(v616, 0, v615);
                        }
                        if ( v487 >= 0 )
                        {
                          if ( (_DWORD)v805 )
                          {
                            v617 = (unsigned int *)*((_QWORD *)&v805 + 1);
                            if ( *((_QWORD *)&v805 + 1) )
                            {
                              dwBytes = *((_QWORD *)&v805 + 1);
                              if ( (int)sub_18015A1A4(*((unsigned __int64 *)&v805 + 1), 4LL, &dwBytes) >= 0 )
                              {
                                v621 = (int *)dwBytes;
                                v882 = v619;
                                if ( !v619 )
                                  v621 = 0LL;
                                v895 = v621;
                                if ( v619 == (_DWORD)v620 )
                                {
                                  v824 = *v621;
                                  if ( v824 >= 0 && v618 > 1 )
                                  {
                                    for ( dwBytes = (SIZE_T)v617;
                                          (int)sub_18015A1A4((unsigned __int64)v617, v620, &dwBytes) >= 0
                                       && (int)sub_18015A1A4(dwBytes, *v617, &dwBytes) >= 0;
                                          v617 = (unsigned int *)dwBytes )
                                    {
                                      if ( v622 != -1 )
                                      {
                                        if ( (int)sub_18015A1A4(dwBytes, v620, &dwBytes) >= 0 )
                                        {
                                          v744 = (_QWORD *)dwBytes;
                                          v856 = v743;
                                          if ( !v743 )
                                            v744 = 0LL;
                                          v896 = v744;
                                          if ( v743 == 8 )
                                            v897 = *v744;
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
                        v427 = v755;
                        goto LABEL_658;
                      }
                      v773 = v593;
                    }
                    else
                    {
LABEL_767:
                      v487 = -1073741811;
                    }
                  }
                  if ( v487 < 0 )
                    goto LABEL_799;
                  v623 = v773;
                  v624 = 0;
                  v625 = GetProcessHeap();
                  v626 = HeapAlloc(v625, 8u, v623);
                  if ( v626 )
                  {
                    v627 = v626;
                    v774 = v626;
                  }
                  else
                  {
                    v624 = -1073741801;
                    v627 = 0LL;
                  }
                  v487 = v624 | 0x10000000;
                  if ( v487 < 0 )
                    goto LABEL_799;
                  if ( !v771 || !v627 )
                  {
                    v487 = -2147024809;
                    goto LABEL_799;
                  }
                  v887[0] = v771;
                  v888 = v758;
                  v889 = v773;
                  v887[1] = v627;
                  v890 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v631 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v887);
                    v630 = v773;
                    v487 = v631 | 0x10000000;
                    if ( v631 >= 0 )
                      v630 = v889;
                    v773 = v630;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v487 = LastError;
                    if ( LastError > 0 )
                      v487 = (unsigned __int16)LastError | 0x80070000;
                    if ( v487 >= 0 )
                      v487 = -2147467259;
                    v630 = v773;
                  }
                  if ( v487 == -805306333 )
                  {
                    v487 = -2147024774;
                    goto LABEL_799;
                  }
                  v477 = 0LL;
                  if ( v487 < 0 )
                    goto LABEL_800;
                  LODWORD(dwBytes) = 0;
                  v766 = v627;
                  if ( v630 < 4 )
                    goto LABEL_861;
                  LODWORD(v758) = *v627;
                  v632 = sub_18015A1A4((unsigned __int64)v627, 4LL, &v766);
                  if ( v632 < 0 || (v632 = sub_18015A184(0, v633, &dwBytes), v632 < 0) )
                  {
LABEL_914:
                    v487 = v632 | 0x10000000;
                    v477 = (_QWORD *)v770;
                    if ( v487 < 0 )
                      goto LABEL_800;
                    v845 = 0LL;
                    v672 = 0LL;
                    v803 = 0LL;
                    v673 = 0;
                    LODWORD(v758) = 0;
                    if ( !v770 || (v786 = *(_QWORD *)(v770 + 8)) == 0 || !*(_DWORD *)v770 )
                    {
                      v673 = -1073741811;
                      goto LABEL_957;
                    }
                    v674 = *(unsigned int *)v770;
                    LODWORD(v768) = 0;
                    if ( !v674 )
                      goto LABEL_953;
                    v675 = v674 - 8;
                    v769 = (void *)v675;
                    v676 = sub_18015A158(v675);
                    v760 = (SIZE_T)v676;
                    v677 = v676;
                    if ( !v676 )
                    {
                      v672 = v803;
                      goto LABEL_953;
                    }
                    v678 = (unsigned __int8 *)v786;
                    v679 = 0;
                    v680 = v676;
                    LOBYTE(dwBytes) = 0;
                    v681 = 0;
                    v682 = v675 & 7;
                    if ( (v675 & 7) != 0 )
                    {
                      v763 = 0;
                      v900 = -1;
                      v784 = 0;
                      LODWORD(v766) = 0;
                      v683 = 56;
                      do
                      {
                        v684 = *v678;
                        if ( v681 >= 4 )
                        {
                          v685 = (v684 << v683) | v784;
                          v784 = v685;
                        }
                        else
                        {
                          v685 = v784;
                          LODWORD(v672) = (v684 << (v683 - 32)) | (unsigned int)v672;
                        }
                        ++v678;
                        ++v681;
                        v683 -= 8;
                      }
                      while ( v681 < v682 );
                      LODWORD(v766) = (_DWORD)v672;
                      v679 = 0;
                      LODWORD(v672) = (unsigned int)v672 ^ 0xAC5CA58B;
                      v686 = v685 ^ 0x3F9FDFBF;
                      v763 = (int)v672;
                      v900 = v685 ^ 0x3F9FDFBF;
                      v687 = 0;
                      if ( (v675 & 7) != 0 )
                      {
                        do
                        {
                          if ( v687 >= 4 )
                          {
                            v686 = __ROL4__(v686, 8);
                            *v680 = v686;
                          }
                          else
                          {
                            LODWORD(v672) = __ROL4__((_DWORD)v672, 8);
                            *v680 = (_BYTE)v672;
                          }
                          ++v680;
                          ++v687;
                        }
                        while ( v687 < v682 );
                        LODWORD(v672) = v763;
                        v686 = v900;
                      }
                      v688 = v682 - 4;
                      if ( v682 - 4 > 0 )
                      {
                        v681 = v686 >> (8 * (4 - v688)) << (8 * (4 - v688));
                        v900 = v681;
                        goto LABEL_939;
                      }
                      v900 = 0;
                      v681 = 0;
                      if ( v688 >= 0 )
                      {
LABEL_939:
                        v689 = v675 >> 3;
                        if ( v675 >> 3 )
                        {
                          v690 = (int)v766;
                          v691 = v680 + 7;
                          v692 = v784;
                          v693 = v678 + 2;
                          v694 = v689;
                          do
                          {
                            v695 = *(v693 - 1) | (*(v693 - 2) << 8);
                            v696 = v693[2] << 8;
                            v697 = *v693;
                            v693 += 8;
                            v698 = *(v693 - 7) | ((v697 | (v695 << 8)) << 8);
                            v699 = v698 ^ (unsigned int)v672;
                            v700 = *(v693 - 3) | ((*(v693 - 4) | ((*(v693 - 5) | v696) << 8)) << 8);
                            v701 = v699 ^ v700 ^ v681 ^ 0x1DE43778;
                            v702 = (__ROL4__(v701, 10) + 57313 * __ROL4__(v701 - 1285417113, 5)) ^ v699;
                            v703 = (19613 * __ROR4__(v702 + 1366941665, 9) - __ROL4__(v702, 2)) ^ v701;
                            v704 = (59545 * (v703 - 57313) - (v703 >> 13)) ^ v702;
                            v705 = (20857 * __ROL4__(v704 ^ 0x4C9D, 6) - __ROL4__(v704, 2)) ^ v703;
                            v706 = (1366941665 - (v705 ^ 0x4C9DE899)) ^ v704;
                            v707 = (19613 * (v706 ^ 0xDFE1)) ^ __ROR4__(v706, 6) ^ v705;
                            v708 = (__ROL4__(v707, 2) + 59545 * __ROR4__(v707 + 1366941665, 15)) ^ v706;
                            v709 = (20857 * __ROR4__(v708 - 1285417113, 14) - __ROL4__(v708, 8)) ^ v707;
                            v710 = __ROR4__(v709, 10) ^ (57313 * __ROR4__(v709 ^ 0x4C9DE899, 12)) ^ v708;
                            v711 = (v710 >> 10) ^ (19613 * (v710 ^ 0x5179)) ^ v709;
                            v712 = (57313 * __ROL4__(v711 + 1285417113, 6) - __ROL4__(v711, 4)) ^ (20857
                                                                                                 * (__ROR4__(~v711, 5)
                                                                                                  + 59545)) ^ v710;
                            v713 = (__ROL4__(v712, 2) + 19613 * __ROR4__(1366941665 - v712, 5)) ^ v711;
                            v714 = (59545 * (v713 ^ 0x4C9D) - __ROR4__(v713, 5)) ^ v712;
                            v715 = (20857 * (v714 - 57313) - (v714 >> 8)) ^ v713;
                            v716 = (__ROL4__(v715, 4) + 57313 * __ROL4__(v715 - 1285417113, 11)) ^ v714;
                            v717 = (__ROL4__(v716, 6) + 19613 * __ROR4__(v716 + 1366941665, 9)) ^ v715;
                            v718 = (59545 * __ROL4__(v717 - 1366941665, 11) - __ROL4__(v717, 12)) ^ v716;
                            v719 = (__ROR4__(v718, 8) + 20857 * __ROL4__(v718 ^ 0x4C9D, 1)) ^ v717;
                            v720 = __ROL4__(v719, 15) ^ (57313 * __ROL4__(v719 - 1285417113, 3)) ^ v718;
                            v721 = v720 ^ v719 ^ 0x1DE43778;
                            v900 = v692 ^ v721;
                            v692 = v700;
                            v722 = v690 ^ (59545 * (v721 ^ 0x5179)) ^ __ROR4__(v721, 8);
                            v690 = v698;
                            v763 = v722 ^ v720;
                            *(v691 - 4) = v722 ^ v720;
                            v763 = __ROR4__(v763, 8);
                            *v691 = v900;
                            v691 += 8;
                            v900 = __ROR4__(v900, 8);
                            *(v691 - 13) = v763;
                            v763 = __ROR4__(v763, 8);
                            *(v691 - 9) = v900;
                            v900 = __ROR4__(v900, 8);
                            *(v691 - 14) = v763;
                            v763 = __ROR4__(v763, 8);
                            *(v691 - 10) = v900;
                            v900 = __ROR4__(v900, 8);
                            *(v691 - 15) = v763;
                            *(v691 - 11) = v900;
                            LODWORD(v672) = __ROR4__(v763, 8);
                            v681 = __ROR4__(v900, 8);
                            v763 = (int)v672;
                            v900 = v681;
                            --v694;
                          }
                          while ( v694 );
                          v679 = dwBytes;
                          v0 = 0;
                          v673 = v758;
                          v677 = (_BYTE *)v760;
                          v675 = (SIZE_T)v769;
                        }
                        for ( i = 0LL; i < v675; ++i )
                          v679 ^= v677[i];
                        if ( v679 == *(_QWORD *)(v675 + v786) )
                        {
                          v672 = v677;
                          v845 = v675;
                          v724 = (int)v768;
                          v677 = 0LL;
                          v803 = v672;
                        }
                        else
                        {
                          v672 = v803;
                          v724 = -1073425151;
                        }
                        if ( v677 )
                        {
                          sub_1800566C0(v677);
                          v672 = v803;
                        }
                        if ( v724 >= 0 )
                        {
                          v798 = v672;
                          v672 = 0LL;
                          v803 = 0LL;
                          v781 = v845;
LABEL_954:
                          if ( v672 )
                          {
                            v725 = GetProcessHeap();
                            HeapFree(v725, 0, v672);
                            v803 = 0LL;
                          }
                          v477 = (_QWORD *)v770;
LABEL_957:
                          v487 = v673 | 0x10000000;
                          if ( v487 < 0 )
                            goto LABEL_800;
                          LODWORD(dwBytes) = 0;
                          v760 = (SIZE_T)v798;
                          if ( v781 >= 4 )
                          {
                            LODWORD(v768) = *(_DWORD *)v798;
                            v727 = sub_18015A1A4((unsigned __int64)v798, 4LL, &v760);
                            if ( v727 < 0 )
                              goto LABEL_992;
                            v727 = sub_18015A184(0, v726, &dwBytes);
                            if ( v727 < 0 )
                              goto LABEL_992;
                            if ( v781 - (unsigned int)dwBytes >= v729 )
                            {
                              v730 = *(unsigned int *)v760;
                              v727 = sub_18015A1A4(v760, v728, &v760);
                              if ( v727 < 0 )
                                goto LABEL_992;
                              v727 = sub_18015A184(dwBytes, v731, &dwBytes);
                              if ( v727 < 0 )
                                goto LABEL_992;
                              if ( v781 - (unsigned int)dwBytes >= (unsigned int)v730 )
                              {
                                v727 = sub_18015A184(dwBytes, v730, &dwBytes);
                                if ( v727 < 0 )
                                  goto LABEL_992;
                                v733 = (const void *)v760;
                                if ( (unsigned __int64)v781 + v732 >= v760 + v730 && v732 + v781 - v760 - v730 < 8 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v734 = 0LL;
                                  v786 = 0LL;
                                  v727 = 0;
                                  if ( !v760 )
                                  {
LABEL_981:
                                    if ( (_DWORD)v730 )
                                    {
                                      v742 = GetProcessHeap();
                                      v734 = HeapAlloc(v742, 8u, v730);
                                      v786 = (SIZE_T)v734;
                                      if ( !v734 )
                                      {
                                        v727 = -1073741801;
                                        goto LABEL_989;
                                      }
                                      v727 = 0;
                                    }
                                    if ( v733 )
                                    {
                                      memcpy(v734, v733, v730);
                                      v734 = (void *)v786;
                                    }
                                    *((_QWORD *)&v805 + 1) = v734;
                                    *(_QWORD *)&v805 = __PAIR64__(v730, dwBytes);
LABEL_989:
                                    if ( v727 < 0 || (_DWORD)v768 == (_DWORD)v805 )
                                      goto LABEL_992;
                                    goto LABEL_991;
                                  }
                                  v727 = sub_18015A1A4(v760, (unsigned int)v730, &v777);
                                  if ( v727 < 0 )
                                    goto LABEL_989;
                                  v736 = v777;
                                  if ( v733 < v777 )
                                  {
                                    do
                                    {
                                      v727 = sub_18015A1A4(v735, 4LL, &v777);
                                      if ( v727 < 0 )
                                        goto LABEL_989;
                                      if ( (unsigned __int64)v777 > v738 )
                                        goto LABEL_984;
                                      v739 = sub_18015A184(4u, *v737, &v758);
                                      v727 = v739;
                                      if ( v739 >= 0 )
                                        v741 = v758;
                                      v843 = v741;
                                      if ( v739 < 0 )
                                        goto LABEL_989;
                                      v727 = sub_18015A1A4(v740, v741, &v760);
                                      if ( v727 < 0 )
                                        goto LABEL_989;
                                      v735 = v760;
                                      if ( v760 > (unsigned __int64)v736 )
                                        goto LABEL_984;
                                      LODWORD(dwBytes) = dwBytes + 1;
                                    }
                                    while ( v760 < (unsigned __int64)v736 );
                                  }
                                  if ( (LPVOID)v735 == v736 )
                                  {
                                    v734 = 0LL;
                                    goto LABEL_981;
                                  }
LABEL_984:
                                  v727 = -1073741811;
LABEL_992:
                                  v477 = (_QWORD *)v770;
                                  v487 = v727 | 0x10000000;
                                  goto LABEL_800;
                                }
                              }
                            }
                          }
LABEL_991:
                          v727 = -1073741762;
                          goto LABEL_992;
                        }
LABEL_953:
                        v673 = -1073741823;
                        goto LABEL_954;
                      }
                      LODWORD(v672) = (unsigned int)v672 >> (-8 * v688) << (-8 * v688);
                    }
                    else
                    {
                      LODWORD(v766) = 0;
                      v900 = 0;
                    }
                    v763 = (int)v672;
                    goto LABEL_939;
                  }
                  if ( v634 - (int)dwBytes < (unsigned int)v635 )
                    goto LABEL_861;
                  v777 = v766;
                  v786 = v635;
                  v632 = sub_18015A1A4((unsigned __int64)v766, (unsigned int)v635, &v766);
                  if ( v632 < 0 )
                    goto LABEL_914;
                  v632 = sub_18015A184(dwBytes, v636, &dwBytes);
                  if ( v632 < 0 )
                    goto LABEL_914;
                  if ( (unsigned int)(v637 - dwBytes) < 4 )
                    goto LABEL_861;
                  LODWORD(v768) = *(_DWORD *)v766;
                  v632 = sub_18015A1A4((unsigned __int64)v766, 4LL, &v766);
                  if ( v632 < 0 )
                    goto LABEL_914;
                  v632 = sub_18015A184(dwBytes, v638, &dwBytes);
                  if ( v632 < 0 )
                    goto LABEL_914;
                  if ( v639 - (int)dwBytes < (unsigned int)v640 )
                    goto LABEL_861;
                  v769 = v766;
                  v760 = v640;
                  v632 = sub_18015A1A4((unsigned __int64)v766, (unsigned int)v640, &v766);
                  if ( v632 < 0 )
                    goto LABEL_914;
                  v632 = sub_18015A184(dwBytes, v641, &dwBytes);
                  if ( v632 < 0 )
                    goto LABEL_914;
                  if ( (unsigned int)(v642 - dwBytes) < 4 )
                    goto LABEL_861;
                  v643 = *(unsigned int *)v766;
                  v632 = sub_18015A1A4((unsigned __int64)v766, 4LL, &v766);
                  if ( v632 < 0 )
                    goto LABEL_914;
                  v632 = sub_18015A184(dwBytes, v644, &dwBytes);
                  if ( v632 < 0 )
                    goto LABEL_914;
                  if ( v645 - (int)dwBytes < (unsigned int)v643 )
                    goto LABEL_861;
                  v632 = sub_18015A184(dwBytes, v643, &dwBytes);
                  if ( v632 < 0 )
                    goto LABEL_914;
                  if ( v646 != (_DWORD)dwBytes || (unsigned int)(v648 + v643 + v647) + 12LL != v646 )
                  {
LABEL_861:
                    v632 = -1073741762;
                    goto LABEL_914;
                  }
                  v649 = GetProcessHeap();
                  v650 = HeapAlloc(v649, 8u, 0x30uLL);
                  v651 = v650;
                  if ( !v650 )
                  {
                    v632 = -1073741801;
LABEL_904:
                    if ( v632 >= 0 )
                    {
                      v770 = (SIZE_T)v477;
                      v477 = 0LL;
                    }
                    if ( v477 )
                    {
                      v665 = (void *)v477[1];
                      if ( v665 )
                      {
                        v666 = GetProcessHeap();
                        HeapFree(v666, 0, v665);
                        v477[1] = 0LL;
                      }
                      v667 = (void *)v477[3];
                      if ( v667 )
                      {
                        v668 = GetProcessHeap();
                        HeapFree(v668, 0, v667);
                        v477[3] = 0LL;
                      }
                      v669 = (void *)v477[5];
                      if ( v669 )
                      {
                        v670 = GetProcessHeap();
                        HeapFree(v670, 0, v669);
                        v477[5] = 0LL;
                      }
                      v671 = GetProcessHeap();
                      HeapFree(v671, 0, v477);
                    }
                    goto LABEL_914;
                  }
                  v632 = 0;
                  if ( v777 )
                  {
                    *(_DWORD *)v650 = v758;
                    v652 = GetProcessHeap();
                    v653 = HeapAlloc(v652, 8u, v786);
                    if ( !v653 )
                    {
LABEL_884:
                      v632 = -1073741801;
                      goto LABEL_896;
                    }
                    v651[1] = v653;
                    memcpy(v653, v777, v786);
                  }
                  else
                  {
                    *(_DWORD *)v650 = 0;
                    v650[1] = 0LL;
                  }
                  if ( v769 )
                  {
                    *((_DWORD *)v651 + 4) = (_DWORD)v768;
                    v654 = GetProcessHeap();
                    v655 = HeapAlloc(v654, 8u, v760);
                    if ( !v655 )
                      goto LABEL_884;
                    v651[3] = v655;
                    v632 = 0;
                    memcpy(v655, v769, v760);
                  }
                  else
                  {
                    *((_DWORD *)v651 + 4) = 0;
                    v651[3] = 0LL;
                  }
                  if ( v766 )
                  {
                    *((_DWORD *)v651 + 8) = v643;
                    v656 = GetProcessHeap();
                    v657 = HeapAlloc(v656, 8u, v643);
                    if ( !v657 )
                      goto LABEL_884;
                    v651[5] = v657;
                    v632 = 0;
                    memcpy(v657, v766, v643);
                  }
                  else
                  {
                    *((_DWORD *)v651 + 8) = 0;
                    v651[5] = 0LL;
                  }
                  v477 = v651;
                  v651 = 0LL;
LABEL_896:
                  if ( v651 )
                  {
                    v658 = (void *)v651[1];
                    if ( v658 )
                    {
                      v659 = GetProcessHeap();
                      HeapFree(v659, 0, v658);
                      v651[1] = 0LL;
                    }
                    v660 = (void *)v651[3];
                    if ( v660 )
                    {
                      v661 = GetProcessHeap();
                      HeapFree(v661, 0, v660);
                      v651[3] = 0LL;
                    }
                    v662 = (void *)v651[5];
                    if ( v662 )
                    {
                      v663 = GetProcessHeap();
                      HeapFree(v663, 0, v662);
                      v651[5] = 0LL;
                    }
                    v664 = GetProcessHeap();
                    HeapFree(v664, 0, v651);
                  }
                  goto LABEL_904;
                }
              }
            }
            goto LABEL_657;
          }
          v467 = (int *)*((_QWORD *)&v767 + 1);
          v771 = (LPVOID)*((_QWORD *)&v767 + 1);
          if ( (_DWORD)v767 )
          {
            while ( (int)sub_18015A184(v459, *v467, &dwBytes) >= 0 )
            {
              v829 = dwBytes;
              if ( (int)sub_18015A1A4(v468, (unsigned int)dwBytes, &v771) < 0 )
                break;
              v467 = (int *)v771;
              if ( v469 + 1 >= (unsigned int)v767 )
                goto LABEL_663;
            }
            goto LABEL_657;
          }
LABEL_663:
          v470 = sub_18015A1A4((unsigned __int64)v467, v459, &v775);
          if ( v470 >= 0 && (unsigned __int64)(v471 + 3) <= *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
          {
            v472 = v775;
            *v471 = 8;
            *v472 = v852;
            LODWORD(v767) = v767 + 1;
            goto LABEL_667;
          }
LABEL_657:
          v427 = v431;
LABEL_658:
          v428 = v757;
          goto LABEL_1001;
        }
        v460 = (int *)*((_QWORD *)&v767 + 1);
        v771 = (LPVOID)*((_QWORD *)&v767 + 1);
        if ( (_DWORD)v767 )
        {
          while ( (int)sub_18015A184(v449, *v460, &dwBytes) >= 0 )
          {
            v827 = dwBytes;
            if ( (int)sub_18015A1A4(v461, (unsigned int)dwBytes, &v771) < 0 )
              break;
            v460 = (int *)v771;
            if ( v462 + 1 >= (unsigned int)v767 )
              goto LABEL_646;
          }
          goto LABEL_657;
        }
LABEL_646:
        v463 = sub_18015A1A4((unsigned __int64)v460, v449, &v787);
        if ( v463 < 0 || (unsigned __int64)v464 + v436 + 4 > *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
          goto LABEL_657;
        v465 = v774;
        v466 = v787;
        *v464 = v436;
        memcpy(v466, v465, v436);
        LODWORD(v767) = v767 + 1;
      }
      else
      {
        v463 = -1073741811;
      }
      if ( v463 < 0 )
        goto LABEL_657;
      v459 = 4LL;
      goto LABEL_652;
    }
    *((_QWORD *)&v759 + 1) = v47;
    LODWORD(v759) = 0;
    v814 = 0;
    v49 = 4LL;
    if ( &v814 )
    {
      v2 = sub_18015A1A4((unsigned __int64)v47, 4LL, &v775);
      if ( v2 >= 0 )
      {
        if ( v50 + 2 > (_DWORD *)((char *)v50 + DWORD1(v759)) )
        {
LABEL_45:
          v2 = -1073741789;
          goto LABEL_41;
        }
        v51 = v775;
        *v50 = v49;
        *v51 = v814;
        LODWORD(v759) = v759 + 1;
      }
    }
    else
    {
      v2 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_41;
    if ( (_DWORD)v8 )
    {
      if ( !*((_QWORD *)&v759 + 1) )
      {
        v52 = 4LL;
        v53 = sub_18015A184(4u, v8, &dwBytes);
        v48 = v799;
        v2 = v53;
        if ( v53 >= 0 )
          v48 = (unsigned int)dwBytes;
        v799 = v48;
        if ( v53 >= 0 )
        {
          v2 = sub_18015A184(DWORD1(v759), v48, (_DWORD *)&v759 + 1);
          if ( v2 >= 0 )
          {
            LODWORD(v759) = v759 + 1;
            goto LABEL_68;
          }
        }
LABEL_67:
        if ( v2 < 0 )
        {
LABEL_594:
          v3 = v756;
          goto LABEL_595;
        }
LABEL_68:
        if ( v12 )
        {
          if ( *((_QWORD *)&v759 + 1) )
          {
            v63 = (int *)*((_QWORD *)&v759 + 1);
            v760 = *((_QWORD *)&v759 + 1);
            if ( (_DWORD)v759 )
            {
              while ( 1 )
              {
                v64 = sub_18015A184(v52, *v63, &dwBytes);
                v2 = v64;
                if ( v64 >= 0 )
                  v66 = dwBytes;
                v797 = v66;
                if ( v64 < 0 )
                  break;
                v2 = sub_18015A1A4(v65, v66, &v760);
                if ( v2 < 0 )
                  break;
                v63 = (int *)v760;
                if ( v67 + 1 >= (unsigned int)v759 )
                  goto LABEL_83;
              }
            }
            else
            {
LABEL_83:
              v2 = sub_18015A1A4((unsigned __int64)v63, v52, &v775);
              if ( v2 >= 0 )
              {
                if ( (unsigned __int64)v68 + v12 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
                  goto LABEL_85;
                v69 = (const void *)v786;
                v70 = v775;
                *v68 = v12;
                memcpy(v70, v69, v12);
                LODWORD(v759) = v759 + 1;
              }
            }
          }
          else
          {
            v62 = sub_18015A184(v52, v12, &dwBytes);
            v48 = v797;
            v2 = v62;
            if ( v62 >= 0 )
              v48 = (unsigned int)dwBytes;
            v797 = v48;
            if ( v62 >= 0 )
            {
              v2 = sub_18015A184(DWORD1(v759), v48, (_DWORD *)&v759 + 1);
              if ( v2 >= 0 )
              {
                LODWORD(v759) = v759 + 1;
                goto LABEL_89;
              }
            }
          }
        }
        else
        {
          v2 = -1073741811;
        }
        if ( v2 < 0 )
          goto LABEL_594;
LABEL_89:
        v847 = v846;
        if ( &v847 )
        {
          if ( *((_QWORD *)&v759 + 1) )
          {
            v72 = (int *)*((_QWORD *)&v759 + 1);
            v760 = *((_QWORD *)&v759 + 1);
            if ( (_DWORD)v759 )
            {
              while ( 1 )
              {
                v73 = sub_18015A184(v52, *v72, &dwBytes);
                v2 = v73;
                if ( v73 >= 0 )
                  v75 = dwBytes;
                v802 = v75;
                if ( v73 < 0 )
                  break;
                v2 = sub_18015A1A4(v74, v75, &v760);
                if ( v2 < 0 )
                  break;
                v72 = (int *)v760;
                if ( v76 + 1 >= (unsigned int)v759 )
                  goto LABEL_102;
              }
            }
            else
            {
LABEL_102:
              v2 = sub_18015A1A4((unsigned __int64)v72, v52, &v775);
              if ( v2 >= 0 )
              {
                if ( (unsigned __int64)(v77 + 3) > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
                  goto LABEL_85;
                v78 = v775;
                *v77 = 8;
                *v78 = v847;
                LODWORD(v759) = v759 + 1;
              }
            }
          }
          else
          {
            v71 = sub_18015A184(v52, 8, &dwBytes);
            v48 = v802;
            v2 = v71;
            if ( v71 >= 0 )
              v48 = (unsigned int)dwBytes;
            v802 = v48;
            if ( v71 >= 0 )
            {
              v2 = sub_18015A184(DWORD1(v759), v48, (_DWORD *)&v759 + 1);
              if ( v2 >= 0 )
              {
                LODWORD(v759) = v759 + 1;
                goto LABEL_107;
              }
            }
          }
        }
        else
        {
          v2 = -1073741811;
        }
        if ( v2 < 0 )
          goto LABEL_594;
LABEL_107:
        if ( (int)sub_18015A1C4(L"explorer-AlwaysShowRunAsDifferentUser", v48, &dwBytes) < 0 )
        {
          v2 = -1073741762;
          goto LABEL_594;
        }
        v2 = sub_18015A1A4(dwBytes, 1LL, &dwBytes);
        if ( v2 >= 0 )
        {
          v79 = 2 * dwBytes;
          if ( L"explorer-AlwaysShowRunAsDifferentUser" )
          {
            if ( !v79 )
              goto LABEL_112;
          }
          else if ( v79 )
          {
LABEL_112:
            v2 = -1073741811;
            goto LABEL_113;
          }
          if ( *((_QWORD *)&v759 + 1) )
          {
            v84 = 0;
            v85 = (int *)*((_QWORD *)&v759 + 1);
            v760 = *((_QWORD *)&v759 + 1);
            if ( (_DWORD)v759 )
            {
              while ( 1 )
              {
                v86 = sub_18015A184(v52, *v85, &dwBytes);
                v2 = v86;
                if ( v86 >= 0 )
                  v88 = dwBytes;
                v801 = v88;
                if ( v86 < 0 )
                  break;
                v2 = sub_18015A1A4(v87, v88, &v760);
                if ( v2 < 0 )
                  break;
                v85 = (int *)v760;
                if ( ++v84 >= (unsigned int)v759 )
                  goto LABEL_134;
              }
            }
            else
            {
LABEL_134:
              v2 = sub_18015A1A4((unsigned __int64)v85, v52, &v775);
              if ( v2 >= 0 )
              {
                if ( (unsigned __int64)v89 + v90 + 4 <= *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
                {
                  v91 = v775;
                  *v89 = v90;
                  memcpy(v91, L"explorer-AlwaysShowRunAsDifferentUser", (unsigned int)v90);
                  LODWORD(v759) = v759 + 1;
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
            v82 = sub_18015A184(v52, v79, &dwBytes);
            v83 = v801;
            v2 = v82;
            if ( v82 >= 0 )
              v83 = dwBytes;
            v801 = v83;
            if ( v82 >= 0 )
            {
              v2 = sub_18015A184(DWORD1(v759), v83, (_DWORD *)&v759 + 1);
              if ( v2 >= 0 )
              {
                LODWORD(v759) = v759 + 1;
                v2 = 0;
              }
            }
          }
        }
LABEL_113:
        if ( v2 < 0 )
          goto LABEL_594;
        v806 = v791;
        if ( &v806 )
        {
          if ( *((_QWORD *)&v759 + 1) )
          {
            v92 = (int *)*((_QWORD *)&v759 + 1);
            v760 = *((_QWORD *)&v759 + 1);
            if ( (_DWORD)v759 )
            {
              while ( 1 )
              {
                v93 = sub_18015A184(v52, *v92, &dwBytes);
                v2 = v93;
                if ( v93 >= 0 )
                  v95 = dwBytes;
                v793 = v95;
                if ( v93 < 0 )
                  break;
                v2 = sub_18015A1A4(v94, v95, &v760);
                if ( v2 < 0 )
                  break;
                v92 = (int *)v760;
                if ( v96 + 1 >= (unsigned int)v759 )
                  goto LABEL_144;
              }
            }
            else
            {
LABEL_144:
              v2 = sub_18015A1A4((unsigned __int64)v92, v52, &v775);
              if ( v2 >= 0 )
              {
                if ( (unsigned __int64)(v97 + 2) > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
                  goto LABEL_146;
                v98 = v775;
                *v97 = v52;
                *v98 = v806;
                LODWORD(v759) = v759 + 1;
              }
            }
          }
          else
          {
            v80 = sub_18015A184(v52, v52, &dwBytes);
            v81 = v793;
            v2 = v80;
            if ( v80 >= 0 )
              v81 = dwBytes;
            v793 = v81;
            if ( v80 >= 0 )
            {
              v2 = sub_18015A184(DWORD1(v759), v81, (_DWORD *)&v759 + 1);
              if ( v2 >= 0 )
              {
                LODWORD(v759) = v759 + 1;
LABEL_150:
                v808 = v52;
                if ( !&v808 )
                {
                  v2 = -1073741811;
                  goto LABEL_167;
                }
                if ( !*((_QWORD *)&v759 + 1) )
                {
                  v99 = sub_18015A184(v52, v52, &dwBytes);
                  v100 = v792;
                  v2 = v99;
                  if ( v99 >= 0 )
                    v100 = dwBytes;
                  v792 = v100;
                  if ( v99 >= 0 )
                  {
                    v2 = sub_18015A184(DWORD1(v759), v100, (_DWORD *)&v759 + 1);
                    if ( v2 >= 0 )
                    {
                      LODWORD(v759) = v759 + 1;
                      goto LABEL_168;
                    }
                  }
LABEL_167:
                  if ( v2 < 0 )
                    goto LABEL_594;
LABEL_168:
                  v108 = sub_18015A184(v52, v52, &dwBytes);
                  v110 = v780;
                  v2 = v108;
                  if ( v108 >= 0 )
                    v110 = dwBytes;
                  v780 = v110;
                  if ( v108 < 0 )
                    goto LABEL_193;
                  LODWORD(dwBytes) = v110;
                  v111 = sub_18015A184(v109, 8, &v758);
                  v113 = v112;
                  v2 = v111;
                  if ( v111 >= 0 )
                    v113 = v758;
                  v780 = v113;
                  if ( v111 < 0 )
                    goto LABEL_193;
                  v2 = sub_18015A184(v112, v113, &dwBytes);
                  if ( v2 < 0 )
                    goto LABEL_193;
                  v114 = sub_18015A184(v52, v52, &v758);
                  v2 = v114;
                  if ( v114 >= 0 )
                    v115 = v758;
                  v780 = v115;
                  if ( v114 < 0 )
                    goto LABEL_193;
                  v2 = sub_18015A184(dwBytes, v115, &dwBytes);
                  if ( v2 < 0 )
                    goto LABEL_193;
                  v116 = sub_18015A184(v52, v52, &v758);
                  v2 = v116;
                  if ( v116 >= 0 )
                    v117 = v758;
                  v780 = v117;
                  if ( v116 < 0 )
                    goto LABEL_193;
                  v2 = sub_18015A184(dwBytes, v117, &dwBytes);
                  if ( v2 < 0 )
                    goto LABEL_193;
                  v118 = sub_18015A184(v52, v52, &v758);
                  v2 = v118;
                  if ( v118 >= 0 )
                    v119 = v758;
                  v780 = v119;
                  if ( v118 < 0 )
                    goto LABEL_193;
                  v2 = sub_18015A184(dwBytes, v119, &dwBytes);
                  if ( v2 < 0 )
                    goto LABEL_193;
                  v120 = sub_18015A184(v52, v52, &v758);
                  v2 = v120;
                  if ( v120 >= 0 )
                    v121 = v758;
                  v780 = v121;
                  if ( v120 < 0 )
                  {
LABEL_193:
                    v122 = dwBytes;
                  }
                  else
                  {
                    v2 = sub_18015A184(dwBytes, v121, &dwBytes);
                    v122 = dwBytes;
                    if ( v2 >= 0 )
                      v122 = dwBytes;
                  }
                  LODWORD(v768) = v122;
                  if ( v2 < 0 )
                    goto LABEL_594;
                  v123 = 0LL;
                  v820 = 0LL;
                  v760 = 0LL;
                  v124 = 0;
                  v777 = 0LL;
                  v125 = 0;
                  LODWORD(v766) = 0;
                  v786 = 0LL;
                  v772 = 0;
                  v798 = 0LL;
                  v771 = 0LL;
                  v783 = 0;
                  v851 = __rdtsc();
                  v779 = 8;
                  v126 = sub_18015A184(8u, SDWORD1(v759), &v779);
                  if ( v126 >= 0 )
                  {
                    v127 = (v779 + 7) & 0xFFFFFFF8;
                    if ( v127 >= v779 )
                    {
                      v779 = (v779 + 7) & 0xFFFFFFF8;
                      v128 = v127;
                      v129 = GetProcessHeap();
                      v130 = (char *)HeapAlloc(v129, 8u, v128);
                      v131 = v130;
                      if ( v130 )
                      {
                        dwBytes = (SIZE_T)v130;
                        *(_DWORD *)v130 = v759;
                        v126 = sub_18015A1A4((unsigned __int64)v130, 4LL, &dwBytes);
                        if ( v126 >= 0 )
                        {
                          v133 = dwBytes;
                          *(_DWORD *)dwBytes = DWORD1(v759);
                          v126 = sub_18015A1A4(v133, v132, &dwBytes);
                          if ( v126 >= 0 )
                          {
                            *(_QWORD *)&v131[v779 - 8] = v851;
                            memcpy((void *)dwBytes, *((const void **)&v759 + 1), DWORD1(v759));
                            v124 = v779;
                            v760 = (SIZE_T)v131;
                            v131 = 0LL;
                          }
                        }
                        if ( v131 )
                        {
                          v134 = GetProcessHeap();
                          HeapFree(v134, 0, v131);
                        }
                        v123 = v760;
                      }
                      else
                      {
                        v126 = -1073741801;
                        v123 = 0LL;
                      }
                    }
                    else
                    {
                      v126 = -1073741675;
                    }
                  }
                  v2 = v126 | 0x10000000;
                  if ( v2 < 0 )
                    goto LABEL_476;
                  v876 = 0LL;
                  v135 = 0LL;
                  v860 = 0LL;
                  v878 = 0LL;
                  v862 = 0LL;
                  lpMem = 0LL;
                  v858 = 0LL;
                  if ( v123 )
                  {
                    v137 = v124;
                    v774 = (void *)v124;
                    if ( v124
                      && (v758 = v124 + 8LL, v138 = sub_18015A158(v758), v770 = (SIZE_T)v138, (v139 = v138) != 0LL) )
                    {
                      v140 = 0;
                      for ( j = 0LL; j < v124; ++j )
                        v140 ^= *(_BYTE *)(j + v123);
                      v142 = -1;
                      LODWORD(v769) = 0;
                      v143 = (unsigned __int8 *)v123;
                      v901 = -1;
                      LODWORD(dwBytes) = 0;
                      v144 = 0;
                      v145 = v138;
                      v765 = 0;
                      v146 = v124 & 7;
                      if ( (v124 & 7) != 0 )
                      {
                        LODWORD(v769) = 0;
                        LODWORD(dwBytes) = 0;
                        v147 = 0;
                        v148 = 56;
                        do
                        {
                          v149 = *v143;
                          if ( v144 >= 4 )
                          {
                            v150 = dwBytes;
                            v147 |= v149 << v148;
                          }
                          else
                          {
                            v150 = (v149 << (v148 - 32)) | dwBytes;
                            LODWORD(dwBytes) = v150;
                          }
                          ++v143;
                          ++v144;
                          v148 -= 8;
                        }
                        while ( v144 < v146 );
                        LODWORD(v769) = v147;
                        v144 = v150 ^ 0xE50112F9;
                        v151 = v147 ^ 0x654C284A;
                        v765 = v150 ^ 0xE50112F9;
                        v152 = 0;
                        v901 = v147 ^ 0x654C284A;
                        if ( (v137 & 7) != 0 )
                        {
                          do
                          {
                            if ( v152 >= 4 )
                            {
                              v151 = __ROL4__(v151, 8);
                              *v145 = v151;
                            }
                            else
                            {
                              v144 = __ROL4__(v144, 8);
                              *v145 = v144;
                            }
                            ++v145;
                            ++v152;
                          }
                          while ( v152 < v146 );
                          v144 = v765;
                          v151 = v901;
                        }
                        v153 = v146 - 4;
                        if ( v146 - 4 <= 0 )
                        {
                          v901 = 0;
                          v142 = 0;
                          if ( v153 < 0 )
                          {
                            v144 = (unsigned int)v144 >> (-8 * v153) << (-8 * v153);
                            v765 = v144;
                          }
                        }
                        else
                        {
                          v142 = v151 >> (8 * (4 - v153)) << (8 * (4 - v153));
                          v901 = v142;
                        }
                      }
                      v154 = v137 >> 3;
                      if ( v137 >> 3 )
                      {
                        v155 = (int)v769;
                        v156 = v145 + 7;
                        v157 = dwBytes;
                        v158 = v143 + 2;
                        do
                        {
                          v159 = *(v158 - 1) | (*(v158 - 2) << 8);
                          v160 = v158[2] << 8;
                          v161 = *v158;
                          v158 += 8;
                          v162 = *(v158 - 7) | ((v161 | (v159 << 8)) << 8);
                          v163 = *(v158 - 3) | ((*(v158 - 4) | ((*(v158 - 5) | v160) << 8)) << 8);
                          v164 = v163 ^ v142;
                          v165 = v162 ^ (__ROR4__(v164, 15) + 1219 * __ROR4__(v164 ^ 0xB68EEDF9, 2)) ^ v144;
                          v166 = __ROL4__(v165, 4) ^ (53745 * __ROR4__(v165 + 1232146951, 11)) ^ v164;
                          v167 = (60921 * __ROR4__(v166 + 772733757, 8) - __ROR4__(v166, 16)) ^ v165;
                          v168 = (__ROL4__(v167, 11) + 46734 * __ROL4__(v167 ^ 0x4C3, 4)) ^ v166;
                          v169 = (1219 * __ROL4__(v168 ^ 0xB68E, 2) - __ROL4__(v168, 13)) ^ v167;
                          v170 = (v169 >> 11) ^ (53745 * (v169 ^ 0xEDF9)) ^ v168;
                          v171 = (v170 >> 12) ^ (60921 * __ROL4__(v170 - 53745, 4)) ^ v169;
                          v172 = (1219 * (__ROR4__(v171, 11) - 46734)) ^ v170;
                          v173 = (__ROR4__(v172, 1) + 1219 * __ROR4__(-1232146951 - v172, 14)) ^ v171;
                          v174 = v173 ^ v172 ^ 0x677FE93A;
                          v175 = (60921 * __ROL4__(v174 ^ 0xD1F104C3, 1) - (v174 >> 1)) ^ v173;
                          v176 = (-772733757 - (v175 ^ 0xB68EEDF9)) ^ v174;
                          v177 = (v176 >> 15) ^ (1219 * __ROL4__(v176 - 60921, 3)) ^ v175;
                          v178 = (53745 * (v177 - 60921) - (v177 >> 13)) ^ v176;
                          v179 = __ROR4__(v178, 11) ^ (60921 * __ROR4__(-772733757 - v178, 9)) ^ v177;
                          v180 = (v179 + 772687023) ^ v178;
                          v181 = (1219 * (v180 ^ 0xD1F1) - __ROR4__(v180, 7)) ^ v179;
                          v182 = (53745 * __ROL4__(v181 ^ 0xB68E, 4) - __ROR4__(v181, 16)) ^ v180;
                          v183 = (__ROR4__(v182, 4) + 60921 * __ROR4__(-772733757 - v182, 10)) ^ v181;
                          v184 = __ROR4__(v183, 9) ^ (46734 * __ROR4__(v183 + 772733757, 4)) ^ v182;
                          v185 = (1219 * __ROL4__(v184 ^ 0xB68EEDF9, 8) - __ROL4__(v184, 2)) ^ v183;
                          v186 = (53745 * __ROR4__(-1232146951 - v185, 11) - __ROR4__(v185, 12)) ^ v184;
                          v187 = (v186 >> 8) ^ (60921 * (v186 ^ 0xD1F1)) ^ v185;
                          v765 = v157 ^ v187;
                          v157 = v162;
                          v901 = v155 ^ v187 ^ v186 ^ 0x677FE93A;
                          v155 = v163;
                          *(v156 - 4) = v765;
                          v765 = __ROR4__(v765, 8);
                          *v156 = v901;
                          v156 += 8;
                          v901 = __ROR4__(v901, 8);
                          *(v156 - 13) = v765;
                          v765 = __ROR4__(v765, 8);
                          *(v156 - 9) = v901;
                          v901 = __ROR4__(v901, 8);
                          *(v156 - 14) = v765;
                          v765 = __ROR4__(v765, 8);
                          *(v156 - 10) = v901;
                          v901 = __ROR4__(v901, 8);
                          *(v156 - 15) = v765;
                          *(v156 - 11) = v901;
                          v144 = __ROR4__(v765, 8);
                          v142 = __ROR4__(v901, 8);
                          v765 = v144;
                          v901 = v142;
                          --v154;
                        }
                        while ( v154 );
                        v137 = (unsigned __int64)v774;
                        v0 = 0;
                        v139 = (char *)v770;
                        v135 = 0LL;
                      }
                      *(_QWORD *)&v139[v137] = v140;
                      v188 = v758;
                      v858 = v758;
                      lpMem = v139;
                      v876 = &qword_18075D3D0;
                      v860 = 8LL;
                      v862 = 160LL;
                      v878 = xmmword_18075D3E0;
                      v189 = GetProcessHeap();
                      v190 = HeapAlloc(v189, 8u, 0x30uLL);
                      v191 = v190;
                      if ( v190 )
                      {
                        *v190 = v188;
                        v192 = GetProcessHeap();
                        v193 = HeapAlloc(v192, 8u, v188);
                        if ( !v193 )
                          goto LABEL_236;
                        *((_QWORD *)v191 + 1) = v193;
                        memcpy(v193, v139, v188);
                        v191[4] = 160;
                        v194 = GetProcessHeap();
                        v195 = HeapAlloc(v194, 8u, 0xA0uLL);
                        if ( !v195 )
                          goto LABEL_236;
                        *((_QWORD *)v191 + 3) = v195;
                        *v195 = xmmword_18075D3E0[0];
                        v195[1] = xmmword_18075D3E0[1];
                        v195[2] = xmmword_18075D3E0[2];
                        v195[3] = xmmword_18075D3E0[3];
                        v195[4] = xmmword_18075D3E0[4];
                        v195[5] = xmmword_18075D3E0[5];
                        v195[6] = xmmword_18075D3E0[6];
                        v195[7] = xmmword_18075D3E0[7];
                        v195[8] = xmmword_18075D3E0[8];
                        v195[9] = xmmword_18075D3E0[9];
                        v191[8] = 8;
                        v196 = GetProcessHeap();
                        v197 = HeapAlloc(v196, 8u, 8uLL);
                        if ( v197 )
                        {
                          *((_QWORD *)v191 + 5) = v197;
                          v135 = v191;
                          *v197 = qword_18075D3D0;
                          v136 = 0;
                          v191 = 0LL;
                        }
                        else
                        {
LABEL_236:
                          v136 = -1073741801;
                        }
                        if ( v191 )
                        {
                          v198 = (void *)*((_QWORD *)v191 + 1);
                          if ( v198 )
                          {
                            v199 = GetProcessHeap();
                            HeapFree(v199, 0, v198);
                            *((_QWORD *)v191 + 1) = 0LL;
                          }
                          v200 = (void *)*((_QWORD *)v191 + 3);
                          if ( v200 )
                          {
                            v201 = GetProcessHeap();
                            HeapFree(v201, 0, v200);
                            *((_QWORD *)v191 + 3) = 0LL;
                          }
                          v202 = (void *)*((_QWORD *)v191 + 5);
                          if ( v202 )
                          {
                            v203 = GetProcessHeap();
                            HeapFree(v203, 0, v202);
                            *((_QWORD *)v191 + 5) = 0LL;
                          }
                          v204 = GetProcessHeap();
                          HeapFree(v204, 0, v191);
                        }
                      }
                      else
                      {
                        v136 = -1073741801;
                      }
                      if ( v136 >= 0 )
                      {
                        v820 = v135;
                        v135 = 0LL;
                      }
                    }
                    else
                    {
                      v136 = -1073741823;
                    }
                    v205 = lpMem;
                    if ( lpMem )
                    {
                      v206 = GetProcessHeap();
                      HeapFree(v206, 0, v205);
                      lpMem = 0LL;
                    }
                    if ( v135 )
                    {
                      v207 = (void *)v135[1];
                      if ( v207 )
                      {
                        v208 = GetProcessHeap();
                        HeapFree(v208, 0, v207);
                        v135[1] = 0LL;
                      }
                      v209 = (void *)v135[3];
                      if ( v209 )
                      {
                        v210 = GetProcessHeap();
                        HeapFree(v210, 0, v209);
                        v135[3] = 0LL;
                      }
                      v211 = (void *)v135[5];
                      if ( v211 )
                      {
                        v212 = GetProcessHeap();
                        HeapFree(v212, 0, v211);
                        v135[5] = 0LL;
                      }
                      v213 = GetProcessHeap();
                      HeapFree(v213, 0, v135);
                    }
                    v125 = (int)v766;
                  }
                  else
                  {
                    v136 = -1073741811;
                  }
                  v2 = v136 | 0x10000000;
                  if ( v2 < 0 )
                    goto LABEL_476;
                  v214 = (const void **)v820;
                  LODWORD(dwBytes) = 4;
                  v216 = sub_18015A184(4u, *(_DWORD *)v820, &dwBytes);
                  if ( v216 < 0
                    || (v216 = sub_18015A184(dwBytes, v215, &dwBytes), v216 < 0)
                    || (v216 = sub_18015A184(dwBytes, *((_DWORD *)v214 + 4), &dwBytes), v216 < 0)
                    || (v216 = sub_18015A184(dwBytes, 4, &dwBytes), v216 < 0) )
                  {
                    v217 = v790;
                  }
                  else
                  {
                    v216 = sub_18015A184(dwBytes, *((_DWORD *)v214 + 8), &dwBytes);
                    v217 = v790;
                    if ( v216 >= 0 )
                      v217 = dwBytes;
                    v790 = v217;
                  }
                  if ( v216 >= 0 )
                  {
                    v218 = v217;
                    v219 = GetProcessHeap();
                    v220 = HeapAlloc(v219, 8u, v218);
                    v221 = v220;
                    if ( v220 )
                    {
                      dwBytes = (SIZE_T)v220;
                      *v220 = *(_DWORD *)v214;
                      v216 = sub_18015A1A4((unsigned __int64)v220, 4LL, &dwBytes);
                      if ( v216 >= 0 )
                      {
                        memcpy((void *)dwBytes, v214[1], *(unsigned int *)v214);
                        v216 = sub_18015A1A4(dwBytes, *(unsigned int *)v214, &dwBytes);
                        if ( v216 >= 0 )
                        {
                          v222 = dwBytes;
                          *(_DWORD *)dwBytes = *((_DWORD *)v214 + 4);
                          v216 = sub_18015A1A4(v222, 4LL, &dwBytes);
                          if ( v216 >= 0 )
                          {
                            memcpy((void *)dwBytes, v214[3], *((unsigned int *)v214 + 4));
                            v216 = sub_18015A1A4(dwBytes, *((unsigned int *)v214 + 4), &dwBytes);
                            if ( v216 >= 0 )
                            {
                              v223 = dwBytes;
                              *(_DWORD *)dwBytes = *((_DWORD *)v214 + 8);
                              v216 = sub_18015A1A4(v223, 4LL, &dwBytes);
                              if ( v216 >= 0 )
                              {
                                memcpy((void *)dwBytes, v214[5], *((unsigned int *)v214 + 8));
                                v216 = sub_18015A1A4(dwBytes, *((unsigned int *)v214 + 8), &dwBytes);
                                if ( v216 >= 0 )
                                {
                                  v125 = v790;
                                  v777 = v221;
                                  v221 = 0LL;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v221 )
                      {
                        v224 = GetProcessHeap();
                        HeapFree(v224, 0, v221);
                      }
                    }
                    else
                    {
                      v216 = -1073741801;
                    }
                  }
                  v2 = v216 | 0x10000000;
                  if ( v2 < 0 )
                    goto LABEL_476;
                  v225 = 0;
                  v877 = 0LL;
                  v835 = 0;
                  v826 = 0;
                  v864 = 0LL;
                  v795 = 8;
                  v226 = sub_18015A184(8u, (int)v768, &v795);
                  v2 = v226 | 0x10000000;
                  if ( v226 >= 0 )
                  {
                    v228 = (v795 + 7) & 0xFFFFFFF8;
                    if ( v228 >= v795 )
                    {
                      v816 = (v795 + 7) & 0xFFFFFFF8;
                      v229 = sub_18015A184(v228, v227, &v816);
                      v230 = v818;
                      v2 = v229;
                      if ( v229 >= 0 )
                        v230 = v816;
                      v818 = v230;
                    }
                    else
                    {
                      v2 = -1073741675;
                    }
                    if ( v2 < 0 )
                      goto LABEL_476;
                    if ( !*((_QWORD *)&v759 + 1) || (unsigned int)v759 <= 1 )
                      goto LABEL_292;
                    v231 = (unsigned int *)*((_QWORD *)&v759 + 1);
                    dwBytes = *((_QWORD *)&v759 + 1);
                    while ( 1 )
                    {
                      v232 = *v231;
                      v2 = sub_18015A1A4((unsigned __int64)v231, 4LL, &dwBytes);
                      if ( v2 < 0 )
                        break;
                      v2 = sub_18015A1A4(dwBytes, v232, &dwBytes);
                      if ( v2 < 0 )
                        break;
                      v231 = (unsigned int *)dwBytes;
                      if ( v233 != -1 )
                      {
                        v2 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
                        if ( v2 >= 0 )
                        {
                          v235 = dwBytes;
                          v826 = v234;
                          if ( !v234 )
                            v235 = 0LL;
                          v877 = v235;
                        }
                        break;
                      }
                    }
                    if ( v2 < 0 )
                      goto LABEL_476;
                    if ( (unsigned int)v759 > 2 )
                    {
                      v236 = (unsigned int *)*((_QWORD *)&v759 + 1);
                      dwBytes = *((_QWORD *)&v759 + 1);
                      while ( 1 )
                      {
                        v237 = *v236;
                        v2 = sub_18015A1A4((unsigned __int64)v236, 4LL, &dwBytes);
                        if ( v2 < 0 )
                          break;
                        v2 = sub_18015A1A4(dwBytes, v237, &dwBytes);
                        if ( v2 < 0 )
                          break;
                        v236 = (unsigned int *)dwBytes;
                        if ( (unsigned int)(v239 + 1) >= 2 )
                        {
                          v2 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
                          if ( v2 >= 0 )
                          {
                            v241 = dwBytes;
                            v225 = v240;
                            if ( !v240 )
                              v241 = 0LL;
                            v835 = v240;
                            v864 = v241;
                          }
                          break;
                        }
                      }
                      if ( v2 < 0 )
                        goto LABEL_476;
                      LODWORD(dwBytes) = 4;
                      v2 = sub_18015A184(4u, v238, &dwBytes);
                      if ( v2 < 0
                        || (v2 = sub_18015A184(dwBytes, v242, &dwBytes), v2 < 0)
                        || (v2 = sub_18015A184(dwBytes, v243, &dwBytes), v2 < 0)
                        || (v2 = sub_18015A184(dwBytes, 4, &dwBytes), v2 < 0) )
                      {
                        v244 = v813;
                      }
                      else
                      {
                        v2 = sub_18015A184(dwBytes, v225, &dwBytes);
                        v244 = v813;
                        if ( v2 >= 0 )
                          v244 = dwBytes;
                        v813 = v244;
                      }
                      if ( v2 < 0 )
                        goto LABEL_476;
                      if ( v244 > 0x400000 )
                      {
                        v2 = -2147418113;
LABEL_476:
                        v365 = (void *)v760;
                        if ( v760 )
                        {
                          v366 = GetProcessHeap();
                          HeapFree(v366, 0, v365);
                        }
                        v367 = v820;
                        if ( v820 )
                        {
                          v368 = (void *)*((_QWORD *)v820 + 1);
                          if ( v368 )
                          {
                            v369 = GetProcessHeap();
                            HeapFree(v369, 0, v368);
                            v367[1] = 0LL;
                          }
                          v370 = (void *)v367[3];
                          if ( v370 )
                          {
                            v371 = GetProcessHeap();
                            HeapFree(v371, 0, v370);
                            v367[3] = 0LL;
                          }
                          v372 = (void *)v367[5];
                          if ( v372 )
                          {
                            v373 = GetProcessHeap();
                            HeapFree(v373, 0, v372);
                            v367[5] = 0LL;
                          }
                          v374 = GetProcessHeap();
                          HeapFree(v374, 0, v367);
                          v820 = 0LL;
                        }
                        v375 = v777;
                        if ( v777 )
                        {
                          v376 = GetProcessHeap();
                          HeapFree(v376, 0, v375);
                        }
                        v377 = (void *)v786;
                        if ( v786 )
                        {
                          v378 = GetProcessHeap();
                          HeapFree(v378, 0, v377);
                        }
                        v379 = v798;
                        if ( v798 )
                        {
                          v380 = (void *)*((_QWORD *)v798 + 1);
                          if ( v380 )
                          {
                            v381 = GetProcessHeap();
                            HeapFree(v381, 0, v380);
                            v379[1] = 0LL;
                          }
                          v382 = (void *)v379[3];
                          if ( v382 )
                          {
                            v383 = GetProcessHeap();
                            HeapFree(v383, 0, v382);
                            v379[3] = 0LL;
                          }
                          v384 = (void *)v379[5];
                          if ( v384 )
                          {
                            v385 = GetProcessHeap();
                            HeapFree(v385, 0, v384);
                            v379[5] = 0LL;
                          }
                          v386 = GetProcessHeap();
                          HeapFree(v386, 0, v379);
                        }
                        v387 = v771;
                        if ( v771 )
                        {
                          v388 = GetProcessHeap();
                          HeapFree(v388, 0, v387);
                        }
                        if ( v2 < 0 )
                          goto LABEL_594;
                        if ( !(_DWORD)v785 )
                        {
LABEL_502:
                          v2 = -1073425151;
                          goto LABEL_594;
                        }
                        if ( *((_QWORD *)&v785 + 1) )
                        {
                          dwBytes = *((_QWORD *)&v785 + 1);
                          v2 = sub_18015A1A4(*((unsigned __int64 *)&v785 + 1), 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
                            v390 = v821;
                            v391 = v866;
                          }
                          else
                          {
                            v391 = (int *)dwBytes;
                            v821 = v390;
                            if ( !v390 )
                              v391 = 0LL;
                            v866 = v391;
                          }
                          if ( v2 < 0 )
                            goto LABEL_594;
                          if ( v390 != v389 )
                            goto LABEL_85;
                          v782 = *v391;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_594;
                        v2 = v782;
                        if ( v782 == -805306333 )
                          v2 = -2147024774;
                        v782 = v2;
                        if ( v2 != -2147024774 && v2 < 0 )
                          goto LABEL_594;
                        if ( (_DWORD)v785 != 6 )
                          goto LABEL_502;
                        if ( *((_QWORD *)&v785 + 1) )
                        {
                          v392 = *((_QWORD *)&v785 + 1);
                          dwBytes = *((_QWORD *)&v785 + 1);
                          do
                          {
                            v2 = sub_18015A1A4(v392, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_529;
                            v2 = sub_18015A1A4(dwBytes, v393, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_529;
                            v392 = dwBytes;
                          }
                          while ( v394 == -1 );
                          v2 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_529:
                            v395 = v842;
                            v396 = v879;
                            goto LABEL_530;
                          }
                          v396 = (_QWORD *)dwBytes;
                          v842 = v395;
                          if ( !v395 )
                            v396 = 0LL;
                          v879 = v396;
LABEL_530:
                          if ( v2 < 0 )
                            goto LABEL_594;
                          if ( v395 != 8 )
                            goto LABEL_85;
                          v872 = *v396;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_594;
                        if ( *((_QWORD *)&v785 + 1) )
                        {
                          v397 = *((_QWORD *)&v785 + 1);
                          dwBytes = *((_QWORD *)&v785 + 1);
                          do
                          {
                            v2 = sub_18015A1A4(v397, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_544;
                            v2 = sub_18015A1A4(dwBytes, v398, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_544;
                            v397 = dwBytes;
                          }
                          while ( (unsigned int)(v399 + 1) < 2 );
                          v2 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_544:
                            v400 = v828;
                            v401 = v868;
                            goto LABEL_545;
                          }
                          v401 = (_DWORD *)dwBytes;
                          v828 = v400;
                          if ( !v400 )
                            v401 = 0LL;
                          v868 = v401;
LABEL_545:
                          if ( v2 < 0 )
                            goto LABEL_594;
                          if ( v400 != 4 )
                            goto LABEL_85;
                          v838 = *v401;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_594;
                        if ( !*((_QWORD *)&v785 + 1) )
                        {
                          v2 = -1073741811;
                          goto LABEL_594;
                        }
                        v402 = *((_QWORD *)&v785 + 1);
                        dwBytes = *((_QWORD *)&v785 + 1);
                        while ( 1 )
                        {
                          v2 = sub_18015A1A4(v402, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            break;
                          v2 = sub_18015A1A4(dwBytes, v403, &dwBytes);
                          if ( v2 < 0 )
                            break;
                          v402 = dwBytes;
                          if ( (unsigned int)(v404 + 1) >= 3 )
                          {
                            v2 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
                            if ( v2 >= 0 )
                            {
                              v406 = dwBytes;
                              v836 = v405;
                              if ( !v405 )
                                v406 = 0LL;
                              v886 = v406;
                            }
                            break;
                          }
                        }
                        if ( v2 < 0 )
                          goto LABEL_594;
                        v407 = (unsigned int *)*((_QWORD *)&v785 + 1);
                        dwBytes = *((_QWORD *)&v785 + 1);
                        do
                        {
                          v408 = *v407;
                          v2 = sub_18015A1A4((unsigned __int64)v407, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_568;
                          v2 = sub_18015A1A4(dwBytes, v408, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_568;
                          v407 = (unsigned int *)dwBytes;
                        }
                        while ( (unsigned int)(v409 + 1) < 4 );
                        v2 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
                        if ( v2 < 0 )
                        {
LABEL_568:
                          v410 = v830;
                          v411 = v870;
                          goto LABEL_569;
                        }
                        v411 = (unsigned int *)dwBytes;
                        v830 = v410;
                        if ( !v410 )
                          v411 = 0LL;
                        v870 = v411;
LABEL_569:
                        if ( v2 < 0 )
                        {
                          v412 = v840;
                          goto LABEL_573;
                        }
                        if ( v410 == 4 )
                        {
                          v412 = *v411;
                          v840 = *v411;
LABEL_573:
                          if ( v2 < 0 )
                            goto LABEL_594;
                          v413 = (unsigned int *)*((_QWORD *)&v785 + 1);
                          dwBytes = *((_QWORD *)&v785 + 1);
                          do
                          {
                            v414 = *v413;
                            v2 = sub_18015A1A4((unsigned __int64)v413, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_582;
                            v2 = sub_18015A1A4(dwBytes, v414, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_582;
                            v413 = (unsigned int *)dwBytes;
                          }
                          while ( (unsigned int)(v417 + 1) < 5 );
                          v2 = sub_18015A1A4(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_582:
                            v418 = v832;
                            v419 = v881;
                            goto LABEL_583;
                          }
                          v419 = (_DWORD *)dwBytes;
                          v832 = v418;
                          if ( !v418 )
                            v419 = 0LL;
                          v881 = v419;
LABEL_583:
                          if ( v2 < 0 )
                          {
                            v420 = v807;
                            goto LABEL_587;
                          }
                          if ( v418 == 4 )
                          {
                            v420 = *v419;
                            v807 = *v419;
LABEL_587:
                            if ( v2 < 0 )
                              goto LABEL_594;
                            if ( v846 == v872 )
                            {
                              v812 = v838;
                              v810 = v412;
                              v791 = v420;
                              if ( v412 > 4 || v415 > 4 )
                              {
                                v2 = -2147024774;
                              }
                              else
                              {
                                memcpy(v849, v416, v415);
                                if ( v782 )
                                  v2 = v782;
                              }
                              goto LABEL_594;
                            }
                            goto LABEL_502;
                          }
                        }
LABEL_85:
                        v2 = -1073741789;
                        goto LABEL_594;
                      }
                      v772 = v244;
                    }
                    else
                    {
LABEL_292:
                      v2 = -1073741811;
                    }
                  }
                  if ( v2 < 0 )
                    goto LABEL_476;
                  v245 = v772;
                  v246 = 0;
                  v247 = GetProcessHeap();
                  v248 = HeapAlloc(v247, 8u, v245);
                  if ( v248 )
                  {
                    v249 = v248;
                    v786 = (SIZE_T)v248;
                  }
                  else
                  {
                    v246 = -1073741801;
                    v249 = 0LL;
                  }
                  v2 = v246 | 0x10000000;
                  if ( v2 < 0 )
                    goto LABEL_476;
                  if ( !v777 || !v249 )
                  {
                    v2 = -2147024809;
                    goto LABEL_476;
                  }
                  v891[0] = v777;
                  v893 = v772;
                  v892 = v125;
                  v891[1] = v249;
                  v894 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (v250 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v253 = ((__int64 (__fastcall *)(__int64, _QWORD *))v250)(134LL, v891);
                    v252 = v772;
                    v2 = v253 | 0x10000000;
                    if ( v253 >= 0 )
                      v252 = v893;
                    v772 = v252;
                  }
                  else
                  {
                    v251 = GetLastError();
                    v2 = v251;
                    if ( v251 > 0 )
                      v2 = (unsigned __int16)v251 | 0x80070000;
                    if ( v2 >= 0 )
                      v2 = -2147467259;
                    v252 = v772;
                  }
                  if ( v2 == -805306333 )
                  {
                    v2 = -2147024774;
                    goto LABEL_476;
                  }
                  if ( v2 < 0 )
                    goto LABEL_476;
                  LODWORD(dwBytes) = 0;
                  v254 = 0LL;
                  v768 = v249;
                  if ( v252 < 4 )
                    goto LABEL_347;
                  LODWORD(v758) = *v249;
                  v255 = sub_18015A1A4((unsigned __int64)v249, 4LL, &v768);
                  if ( v255 < 0 || (v255 = sub_18015A184(0, v256, &dwBytes), v255 < 0) )
                  {
LABEL_400:
                    v2 = v255 | 0x10000000;
                    if ( v2 < 0 )
                      goto LABEL_476;
                    v294 = 0;
                    v804 = 0LL;
                    v295 = 0;
                    v853 = 0LL;
                    if ( !v798
                      || (v296 = (unsigned __int8 *)*((_QWORD *)v798 + 1), (v768 = v296) == 0LL)
                      || !*(_DWORD *)v798 )
                    {
                      v295 = -1073741811;
                      goto LABEL_441;
                    }
                    v297 = *(unsigned int *)v798 - 8LL;
                    v774 = (void *)v297;
                    v298 = sub_18015A158(v297);
                    v770 = (SIZE_T)v298;
                    v299 = v298;
                    if ( !v298 )
                    {
                      v346 = v804;
                      goto LABEL_438;
                    }
                    v300 = 0;
                    v301 = v296;
                    v302 = v298;
                    v303 = v297 & 7;
                    if ( (v297 & 7) != 0 )
                    {
                      v899 = -1;
                      v762 = 0;
                      v304 = 0;
                      LODWORD(v766) = 0;
                      LODWORD(v769) = 0;
                      v305 = 56;
                      do
                      {
                        v306 = *v301;
                        if ( v294 >= 4 )
                        {
                          v307 = (unsigned int)v769;
                          v304 |= v306 << v305;
                        }
                        else
                        {
                          v307 = (v306 << (v305 - 32)) | (unsigned int)v769;
                          LODWORD(v769) = v307;
                        }
                        ++v301;
                        ++v294;
                        v305 -= 8;
                      }
                      while ( v294 < v303 );
                      LODWORD(v766) = v304;
                      v294 = v307 ^ 0xAC5CA58B;
                      v308 = v304 ^ 0x3F9FDFBF;
                      v762 = v307 ^ 0xAC5CA58B;
                      v309 = 0;
                      v899 = v304 ^ 0x3F9FDFBF;
                      if ( (v297 & 7) != 0 )
                      {
                        do
                        {
                          if ( v309 >= 4 )
                          {
                            v308 = __ROL4__(v308, 8);
                            *v302 = v308;
                          }
                          else
                          {
                            v294 = __ROL4__(v294, 8);
                            *v302 = v294;
                          }
                          ++v302;
                          ++v309;
                        }
                        while ( v309 < v303 );
                        v294 = v762;
                        v308 = v899;
                      }
                      v310 = v303 - 4;
                      if ( v303 - 4 > 0 )
                      {
                        v311 = v308 >> (8 * (4 - v310)) << (8 * (4 - v310));
                        v899 = v311;
                        goto LABEL_424;
                      }
                      v899 = 0;
                      v311 = 0;
                      if ( v310 >= 0 )
                      {
LABEL_424:
                        v312 = v297 >> 3;
                        if ( v297 >> 3 )
                        {
                          v313 = (int)v766;
                          v314 = v302 + 7;
                          v315 = (int)v769;
                          v316 = v301 + 2;
                          do
                          {
                            v317 = *(v316 - 1) | (*(v316 - 2) << 8);
                            v318 = v316[2] << 8;
                            v319 = *v316;
                            v316 += 8;
                            v320 = *(v316 - 7) | ((v319 | (v317 << 8)) << 8);
                            v321 = v320 ^ v294;
                            v322 = *(v316 - 3) | ((*(v316 - 4) | ((*(v316 - 5) | v318) << 8)) << 8);
                            v323 = v321 ^ v322 ^ v311 ^ 0x1DE43778;
                            v324 = (__ROL4__(v323, 10) + 57313 * __ROL4__(v323 - 1285417113, 5)) ^ v321;
                            v325 = (19613 * __ROR4__(v324 + 1366941665, 9) - __ROL4__(v324, 2)) ^ v323;
                            v326 = (59545 * (v325 - 57313) - (v325 >> 13)) ^ v324;
                            v327 = (20857 * __ROL4__(v326 ^ 0x4C9D, 6) - __ROL4__(v326, 2)) ^ v325;
                            v328 = (1366941665 - (v327 ^ 0x4C9DE899)) ^ v326;
                            v329 = (19613 * (v328 ^ 0xDFE1)) ^ __ROR4__(v328, 6) ^ v327;
                            v330 = (__ROL4__(v329, 2) + 59545 * __ROR4__(v329 + 1366941665, 15)) ^ v328;
                            v331 = (20857 * __ROR4__(v330 - 1285417113, 14) - __ROL4__(v330, 8)) ^ v329;
                            v332 = __ROR4__(v331, 10) ^ (57313 * __ROR4__(v331 ^ 0x4C9DE899, 12)) ^ v330;
                            v333 = (v332 >> 10) ^ (19613 * (v332 ^ 0x5179)) ^ v331;
                            v334 = (57313 * __ROL4__(v333 + 1285417113, 6) - __ROL4__(v333, 4)) ^ (20857
                                                                                                 * (__ROR4__(~v333, 5)
                                                                                                  + 59545)) ^ v332;
                            v335 = (__ROL4__(v334, 2) + 19613 * __ROR4__(1366941665 - v334, 5)) ^ v333;
                            v336 = (59545 * (v335 ^ 0x4C9D) - __ROR4__(v335, 5)) ^ v334;
                            v337 = (20857 * (v336 - 57313) - (v336 >> 8)) ^ v335;
                            v338 = (__ROL4__(v337, 4) + 57313 * __ROL4__(v337 - 1285417113, 11)) ^ v336;
                            v339 = (__ROL4__(v338, 6) + 19613 * __ROR4__(v338 + 1366941665, 9)) ^ v337;
                            v340 = (59545 * __ROL4__(v339 - 1366941665, 11) - __ROL4__(v339, 12)) ^ v338;
                            v341 = (__ROR4__(v340, 8) + 20857 * __ROL4__(v340 ^ 0x4C9D, 1)) ^ v339;
                            v342 = __ROL4__(v341, 15) ^ (57313 * __ROL4__(v341 - 1285417113, 3)) ^ v340;
                            v343 = v342 ^ v341 ^ 0x1DE43778;
                            v899 = v313 ^ v343;
                            v313 = v322;
                            v344 = v315 ^ (59545 * (v343 ^ 0x5179)) ^ __ROR4__(v343, 8);
                            v315 = v320;
                            v762 = v344 ^ v342;
                            *(v314 - 4) = v344 ^ v342;
                            v762 = __ROR4__(v762, 8);
                            *v314 = v899;
                            v314 += 8;
                            v899 = __ROR4__(v899, 8);
                            *(v314 - 13) = v762;
                            v762 = __ROR4__(v762, 8);
                            *(v314 - 9) = v899;
                            v899 = __ROR4__(v899, 8);
                            *(v314 - 14) = v762;
                            v762 = __ROR4__(v762, 8);
                            *(v314 - 10) = v899;
                            v899 = __ROR4__(v899, 8);
                            *(v314 - 15) = v762;
                            *(v314 - 11) = v899;
                            v294 = __ROR4__(v762, 8);
                            v311 = __ROR4__(v899, 8);
                            v762 = v294;
                            v899 = v311;
                            --v312;
                          }
                          while ( v312 );
                          v297 = (SIZE_T)v774;
                          v300 = 0;
                          v299 = (_BYTE *)v770;
                          v0 = 0;
                        }
                        for ( k = 0LL; k < v297; ++k )
                          v300 ^= v299[k];
                        if ( v300 == *(_QWORD *)((char *)v768 + v297) )
                        {
                          v346 = v299;
                          v853 = v297;
                          v804 = v299;
                          v299 = 0LL;
                          v347 = 0;
                        }
                        else
                        {
                          v346 = v804;
                          v347 = -1073425151;
                        }
                        if ( v299 )
                        {
                          sub_1800566C0(v299);
                          v346 = v804;
                        }
                        if ( v347 >= 0 )
                        {
                          v771 = v346;
                          v346 = 0LL;
                          v804 = 0LL;
                          v783 = v853;
                          goto LABEL_439;
                        }
LABEL_438:
                        v295 = -1073741823;
LABEL_439:
                        if ( v346 )
                        {
                          v348 = GetProcessHeap();
                          HeapFree(v348, 0, v346);
                          v804 = 0LL;
                        }
LABEL_441:
                        v2 = v295 | 0x10000000;
                        if ( v2 < 0 )
                          goto LABEL_476;
                        v770 = (SIZE_T)v771;
                        LODWORD(dwBytes) = 0;
                        if ( v783 >= 4 )
                        {
                          LODWORD(v768) = *(_DWORD *)v771;
                          v350 = sub_18015A1A4((unsigned __int64)v771, 4LL, &v770);
                          if ( v350 < 0 )
                            goto LABEL_475;
                          v350 = sub_18015A184(0, v349, &dwBytes);
                          if ( v350 < 0 )
                            goto LABEL_475;
                          if ( v783 - (unsigned int)dwBytes >= (unsigned int)v351 )
                          {
                            v352 = *(unsigned int *)v770;
                            v350 = sub_18015A1A4(v770, v351, &v770);
                            if ( v350 < 0 )
                              goto LABEL_475;
                            v350 = sub_18015A184(dwBytes, v353, &dwBytes);
                            if ( v350 < 0 )
                              goto LABEL_475;
                            if ( v783 - (unsigned int)dwBytes >= (unsigned int)v352 )
                            {
                              v350 = sub_18015A184(dwBytes, v352, &dwBytes);
                              if ( v350 < 0 )
                                goto LABEL_475;
                              v355 = (void *)v770;
                              if ( (unsigned __int64)v783 + v354 >= v352 + v770 && v354 + v783 - v352 - v770 < 8 )
                              {
                                LODWORD(dwBytes) = 0;
                                v356 = 0LL;
                                v350 = 0;
                                if ( !v770 )
                                  goto LABEL_464;
                                v350 = sub_18015A1A4(v770, (unsigned int)v352, &v774);
                                if ( v350 < 0 )
                                  goto LABEL_472;
                                v358 = v774;
                                if ( v355 < v774 )
                                {
                                  do
                                  {
                                    v350 = sub_18015A1A4(v357, 4LL, &v774);
                                    if ( v350 < 0 )
                                      goto LABEL_472;
                                    if ( (unsigned __int64)v774 > v360 )
                                      goto LABEL_467;
                                    v361 = sub_18015A184(4u, *v359, &v758);
                                    v350 = v361;
                                    if ( v361 >= 0 )
                                      v363 = v758;
                                    v834 = v363;
                                    if ( v361 < 0 )
                                      goto LABEL_472;
                                    v350 = sub_18015A1A4(v362, v363, &v770);
                                    if ( v350 < 0 )
                                      goto LABEL_472;
                                    v357 = v770;
                                    if ( v770 > (unsigned __int64)v358 )
                                      goto LABEL_467;
                                    LODWORD(dwBytes) = dwBytes + 1;
                                  }
                                  while ( v770 < (unsigned __int64)v358 );
                                }
                                if ( (void *)v357 == v358 )
                                {
LABEL_464:
                                  if ( (_DWORD)v352 )
                                  {
                                    v364 = GetProcessHeap();
                                    v356 = HeapAlloc(v364, 8u, v352);
                                    if ( !v356 )
                                    {
                                      v350 = -1073741801;
                                      goto LABEL_472;
                                    }
                                    v350 = 0;
                                  }
                                  if ( v355 )
                                    memcpy(v356, v355, v352);
                                  *(_QWORD *)&v785 = __PAIR64__(v352, dwBytes);
                                  *((_QWORD *)&v785 + 1) = v356;
LABEL_472:
                                  if ( v350 < 0 || (_DWORD)v768 == (_DWORD)v785 )
                                    goto LABEL_475;
                                  goto LABEL_474;
                                }
LABEL_467:
                                v350 = -1073741811;
LABEL_475:
                                v2 = v350 | 0x10000000;
                                goto LABEL_476;
                              }
                            }
                          }
                        }
LABEL_474:
                        v350 = -1073741762;
                        goto LABEL_475;
                      }
                      v294 = (unsigned int)v294 >> (-8 * v310) << (-8 * v310);
                    }
                    else
                    {
                      LODWORD(v766) = -1;
                      v311 = 0;
                      LODWORD(v769) = 0;
                      v899 = 0;
                    }
                    v762 = v294;
                    goto LABEL_424;
                  }
                  if ( v257 - (int)dwBytes < (unsigned int)v258 )
                    goto LABEL_347;
                  v766 = v768;
                  v770 = v258;
                  v255 = sub_18015A1A4((unsigned __int64)v768, (unsigned int)v258, &v768);
                  if ( v255 < 0 )
                    goto LABEL_400;
                  v255 = sub_18015A184(dwBytes, v259, &dwBytes);
                  if ( v255 < 0 )
                    goto LABEL_400;
                  if ( (unsigned int)(v260 - dwBytes) < 4 )
                    goto LABEL_347;
                  v261 = *(unsigned int *)v768;
                  v255 = sub_18015A1A4((unsigned __int64)v768, 4LL, &v768);
                  if ( v255 < 0 )
                    goto LABEL_400;
                  v255 = sub_18015A184(dwBytes, v262, &dwBytes);
                  if ( v255 < 0 )
                    goto LABEL_400;
                  if ( v263 - (int)dwBytes < (unsigned int)v261 )
                    goto LABEL_347;
                  v769 = v768;
                  v255 = sub_18015A1A4((unsigned __int64)v768, (unsigned int)v261, &v768);
                  if ( v255 < 0 )
                    goto LABEL_400;
                  v255 = sub_18015A184(dwBytes, v264, &dwBytes);
                  if ( v255 < 0 )
                    goto LABEL_400;
                  if ( (unsigned int)(v265 - dwBytes) < 4 )
                    goto LABEL_347;
                  v266 = *(unsigned int *)v768;
                  v255 = sub_18015A1A4((unsigned __int64)v768, 4LL, &v768);
                  if ( v255 < 0 )
                    goto LABEL_400;
                  v255 = sub_18015A184(dwBytes, v267, &dwBytes);
                  if ( v255 < 0 )
                    goto LABEL_400;
                  if ( v268 - (int)dwBytes < (unsigned int)v266 )
                    goto LABEL_347;
                  v255 = sub_18015A184(dwBytes, v266, &dwBytes);
                  if ( v255 < 0 )
                    goto LABEL_400;
                  if ( v269 != (_DWORD)dwBytes || (unsigned int)(v270 + v266 + v261) + 12LL != v269 )
                  {
LABEL_347:
                    v255 = -1073741762;
                    goto LABEL_400;
                  }
                  v271 = GetProcessHeap();
                  v272 = HeapAlloc(v271, 8u, 0x30uLL);
                  v273 = v272;
                  if ( !v272 )
                  {
                    v255 = -1073741801;
LABEL_390:
                    if ( v255 >= 0 )
                    {
                      v798 = v254;
                      v254 = 0LL;
                    }
                    if ( v254 )
                    {
                      v287 = (void *)v254[1];
                      if ( v287 )
                      {
                        v288 = GetProcessHeap();
                        HeapFree(v288, 0, v287);
                        v254[1] = 0LL;
                      }
                      v289 = (void *)v254[3];
                      if ( v289 )
                      {
                        v290 = GetProcessHeap();
                        HeapFree(v290, 0, v289);
                        v254[3] = 0LL;
                      }
                      v291 = (void *)v254[5];
                      if ( v291 )
                      {
                        v292 = GetProcessHeap();
                        HeapFree(v292, 0, v291);
                        v254[5] = 0LL;
                      }
                      v293 = GetProcessHeap();
                      HeapFree(v293, 0, v254);
                    }
                    goto LABEL_400;
                  }
                  v255 = 0;
                  if ( v766 )
                  {
                    *(_DWORD *)v272 = v758;
                    v274 = GetProcessHeap();
                    v275 = HeapAlloc(v274, 8u, v770);
                    if ( !v275 )
                    {
LABEL_370:
                      v255 = -1073741801;
                      goto LABEL_382;
                    }
                    v273[1] = v275;
                    memcpy(v275, v766, v770);
                  }
                  else
                  {
                    *(_DWORD *)v272 = 0;
                    v272[1] = 0LL;
                  }
                  if ( v769 )
                  {
                    *((_DWORD *)v273 + 4) = v261;
                    v276 = GetProcessHeap();
                    v277 = HeapAlloc(v276, 8u, v261);
                    if ( !v277 )
                      goto LABEL_370;
                    v273[3] = v277;
                    v255 = 0;
                    memcpy(v277, v769, v261);
                  }
                  else
                  {
                    *((_DWORD *)v273 + 4) = 0;
                    v273[3] = 0LL;
                  }
                  if ( v768 )
                  {
                    *((_DWORD *)v273 + 8) = v266;
                    v278 = GetProcessHeap();
                    v279 = HeapAlloc(v278, 8u, v266);
                    if ( !v279 )
                      goto LABEL_370;
                    v273[5] = v279;
                    v255 = 0;
                    memcpy(v279, v768, v266);
                  }
                  else
                  {
                    *((_DWORD *)v273 + 8) = 0;
                    v273[5] = 0LL;
                  }
                  v254 = v273;
                  v273 = 0LL;
LABEL_382:
                  if ( v273 )
                  {
                    v280 = (void *)v273[1];
                    if ( v280 )
                    {
                      v281 = GetProcessHeap();
                      HeapFree(v281, 0, v280);
                      v273[1] = 0LL;
                    }
                    v282 = (void *)v273[3];
                    if ( v282 )
                    {
                      v283 = GetProcessHeap();
                      HeapFree(v283, 0, v282);
                      v273[3] = 0LL;
                    }
                    v284 = (void *)v273[5];
                    if ( v284 )
                    {
                      v285 = GetProcessHeap();
                      HeapFree(v285, 0, v284);
                      v273[5] = 0LL;
                    }
                    v286 = GetProcessHeap();
                    HeapFree(v286, 0, v273);
                  }
                  goto LABEL_390;
                }
                v101 = (int *)*((_QWORD *)&v759 + 1);
                v760 = *((_QWORD *)&v759 + 1);
                if ( (_DWORD)v759 )
                {
                  do
                  {
                    v102 = sub_18015A184(v52, *v101, &dwBytes);
                    v2 = v102;
                    if ( v102 >= 0 )
                      v104 = dwBytes;
                    v792 = v104;
                    if ( v102 < 0 )
                      goto LABEL_167;
                    v2 = sub_18015A1A4(v103, v104, &v760);
                    if ( v2 < 0 )
                      goto LABEL_167;
                    v101 = (int *)v760;
                  }
                  while ( v105 + 1 < (unsigned int)v759 );
                }
                v2 = sub_18015A1A4((unsigned __int64)v101, v52, &v775);
                if ( v2 < 0 )
                  goto LABEL_167;
                if ( (unsigned __int64)(v106 + 2) <= *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
                {
                  v107 = v775;
                  *v106 = v52;
                  *v107 = v808;
                  LODWORD(v759) = v759 + 1;
                  goto LABEL_167;
                }
LABEL_146:
                v2 = -1073741789;
                goto LABEL_594;
              }
            }
          }
        }
        else
        {
          v2 = -1073741811;
        }
        if ( v2 < 0 )
          goto LABEL_594;
        goto LABEL_150;
      }
      v54 = (int *)*((_QWORD *)&v759 + 1);
      v760 = *((_QWORD *)&v759 + 1);
      if ( (_DWORD)v759 )
      {
        while ( 1 )
        {
          v55 = sub_18015A184(4u, *v54, &dwBytes);
          v2 = v55;
          if ( v55 >= 0 )
            v58 = dwBytes;
          v799 = v58;
          if ( v55 < 0 )
            break;
          v2 = sub_18015A1A4(v57, v58, &v760);
          if ( v2 < 0 )
            goto LABEL_66;
          v54 = (int *)v760;
          if ( v59 + 1 >= (unsigned int)v759 )
          {
            v49 = 4LL;
            goto LABEL_63;
          }
        }
        v52 = v56;
        goto LABEL_67;
      }
LABEL_63:
      v2 = sub_18015A1A4((unsigned __int64)v54, v49, &v775);
      if ( v2 >= 0 )
      {
        if ( (unsigned __int64)v60 + v8 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
          goto LABEL_45;
        v61 = v775;
        *v60 = v8;
        memcpy(v61, v7, v8);
        LODWORD(v759) = v759 + 1;
      }
    }
    else
    {
      v2 = -1073741811;
    }
LABEL_66:
    v52 = 4LL;
    goto LABEL_67;
  }
  v2 = -2147024882;
LABEL_1010:
  v751 = dwBytes;
LABEL_1011:
  sub_180539380(&v788);
  if ( v2 >= 0 )
  {
    if ( v751 == 4 )
    {
      if ( (unsigned __int8)sub_18056E1F0(v822) )
        v752 = 0LL;
      v833 = *v752;
      goto LABEL_1026;
    }
  }
  else
  {
    switch ( v2 )
    {
      case -805306316:
        v2 = -1073418222;
LABEL_1014:
        v789 = v2;
        goto LABEL_1026;
      case -805306139:
      case -1073425151:
        v2 = -1073418201;
        break;
      case -805306306:
        v2 = -1073418200;
        goto LABEL_1014;
    }
    if ( v2 != -2147024774 )
      goto LABEL_1014;
  }
  v789 = -1073418210;
LABEL_1026:
  sub_180539380(&v822);
  if ( v789 >= 0 )
    return v833 != 0;
  return v0;
}
