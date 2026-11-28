/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x18000D290
 * Callers:
 *     ?IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18000D270 (-IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x18000FC78 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x18000FD68 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     ?IsMicrosoftDomainAccount@@YA_NXZ @ 0x18056EF0C (-IsMicrosoftDomainAccount@@YA_NXZ.c)
 */

char __fastcall IsSoftLandingSupported(const unsigned __int16 *a1, unsigned int a2)
{
  unsigned int SoftLandingDWORDWithDefault; // eax
  char v3; // r14
  bool *v4; // rdx
  HLOCAL v5; // rax
  void *v6; // r15
  void *v7; // rsi
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  void *v10; // r12
  int v11; // edi
  size_t v12; // rsi
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // r13
  unsigned int v16; // r15d
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  unsigned int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r9d
  int v31; // eax
  unsigned int v32; // r10d
  int v33; // eax
  size_t v34; // rdx
  int v35; // r9d
  unsigned int v36; // r11d
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // eax
  unsigned int v42; // r10d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // r9d
  int v46; // eax
  unsigned int v47; // r10d
  int v48; // eax
  int v49; // r9d
  unsigned int v50; // ebx
  HANDLE v51; // rax
  LPVOID v52; // rax
  size_t v53; // rdx
  unsigned int v54; // r11d
  unsigned int *v55; // r9
  _DWORD *v56; // rcx
  unsigned int *v57; // r9
  int v58; // eax
  __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  _DWORD *v62; // r9
  void *v63; // rcx
  int v64; // r12d
  unsigned int *v65; // r9
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // r9
  unsigned int v69; // r10d
  int v70; // r11d
  unsigned int *v71; // r9
  void *v72; // rcx
  __int64 v73; // r13
  unsigned int *v74; // r9
  int v75; // eax
  __int64 v76; // r9
  unsigned int v77; // r10d
  int v78; // r11d
  _DWORD *v79; // r9
  _QWORD *v80; // rax
  unsigned int v81; // r11d
  int v82; // ebx
  unsigned int *v83; // r9
  int v84; // eax
  __int64 v85; // r9
  unsigned int v86; // r10d
  _DWORD *v87; // r9
  __int64 v88; // r11
  void *v89; // rcx
  unsigned int *v90; // r9
  int v91; // eax
  __int64 v92; // r9
  unsigned int v93; // r10d
  int v94; // r11d
  _DWORD *v95; // r9
  _DWORD *v96; // rcx
  unsigned int *v97; // r9
  int v98; // eax
  __int64 v99; // r9
  unsigned int v100; // r10d
  int v101; // r11d
  _DWORD *v102; // r9
  _DWORD *v103; // rcx
  int v104; // eax
  __int64 v105; // rcx
  unsigned int v106; // r10d
  int v107; // eax
  unsigned int v108; // r10d
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  int v112; // eax
  unsigned int v113; // r9d
  int v114; // eax
  unsigned int v115; // r9d
  int v116; // eax
  unsigned int v117; // r9d
  int v118; // eax
  unsigned __int64 v119; // r15
  unsigned __int8 *v120; // rbx
  SIZE_T v121; // r13
  unsigned __int64 v122; // rdx
  int v123; // edi
  __int64 *v124; // r9
  unsigned int v125; // eax
  unsigned int v126; // ebx
  HANDLE v127; // rax
  char *v128; // rax
  char *v129; // rbx
  SIZE_T v130; // rcx
  _QWORD *v131; // rsi
  char *v132; // r13
  unsigned __int8 v133; // al
  unsigned __int64 v134; // rcx
  int v135; // edi
  unsigned __int8 *v136; // r9
  signed int v137; // ebx
  char *v138; // r10
  signed int v139; // r8d
  unsigned __int64 v140; // r12
  int v141; // esi
  _BYTE *v142; // r15
  int v143; // r13d
  unsigned __int8 *v144; // rax
  int v145; // r11d
  int v146; // ecx
  int v147; // r10d
  int v148; // r10d
  int v149; // edi
  int v150; // ebx
  int v151; // edi
  unsigned int v152; // ebx
  unsigned int v153; // edi
  unsigned int v154; // ebx
  int v155; // edi
  int v156; // ebx
  unsigned int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  unsigned int v160; // ebx
  unsigned int v161; // r9d
  unsigned int v162; // ebx
  int v163; // r9d
  int v164; // ebx
  int v165; // r9d
  int v166; // ebx
  int v167; // r9d
  int v168; // ebx
  int v169; // r9d
  int v170; // ebx
  unsigned int v171; // r9d
  int v172; // ebx
  unsigned int v173; // edi
  HANDLE v174; // rax
  _DWORD *v175; // rax
  _DWORD *v176; // rbx
  HANDLE v177; // rax
  void *v178; // rax
  HANDLE v179; // rax
  _OWORD *v180; // rax
  HANDLE v181; // rax
  _QWORD *v182; // rax
  void *v183; // r15
  int v184; // edi
  void *v185; // rbx
  HANDLE v186; // rax
  const void **v187; // rsi
  int v188; // edi
  unsigned int v189; // r9d
  unsigned int v190; // r9d
  unsigned int v191; // eax
  unsigned int v192; // ebx
  HANDLE v193; // rax
  _DWORD *v194; // rax
  void *v195; // rbx
  SIZE_T v196; // rcx
  SIZE_T v197; // rcx
  unsigned int v198; // ebx
  int v199; // eax
  unsigned int v200; // ecx
  unsigned int v201; // eax
  int v202; // eax
  unsigned int v203; // r9d
  unsigned int *v204; // rcx
  unsigned int v205; // esi
  int v206; // r10d
  int v207; // r10d
  SIZE_T v208; // rax
  unsigned int *v209; // rcx
  unsigned int v210; // esi
  unsigned int v211; // r9d
  int v212; // r10d
  unsigned int v213; // r10d
  SIZE_T v214; // rax
  unsigned int v215; // ecx
  unsigned int v216; // r11d
  unsigned int v217; // eax
  unsigned int v218; // ebx
  int v219; // edi
  HANDLE v220; // rax
  unsigned int *v221; // rax
  unsigned int *v222; // r15
  FARPROC ProcAddress; // rax
  int v224; // eax
  unsigned __int64 v225; // rdx
  _QWORD *v226; // rsi
  __int64 v227; // r13
  unsigned int *v228; // rcx
  unsigned int *v229; // r8
  SIZE_T v230; // r12
  unsigned int *v231; // r9
  unsigned int v232; // r8d
  unsigned int *v233; // rcx
  unsigned int v234; // r9d
  SIZE_T v235; // r15
  unsigned int v236; // ecx
  HANDLE v237; // rax
  _QWORD *v238; // rax
  _QWORD *v239; // rbx
  int v240; // edi
  HANDLE v241; // rax
  void *v242; // rcx
  HANDLE v243; // rax
  void *v244; // rax
  void *v245; // r12
  HANDLE v246; // rax
  void *v247; // rax
  DirectUI *v248; // rbx
  int v249; // edi
  unsigned __int8 *v250; // rsi
  __int64 v251; // r15
  unsigned __int64 v252; // r15
  unsigned __int64 v253; // rdx
  DirectUI *v254; // r12
  unsigned __int8 v255; // al
  unsigned __int8 *v256; // r9
  _BYTE *v257; // r10
  int v258; // r8d
  unsigned int v259; // esi
  unsigned __int64 v260; // r13
  int v261; // eax
  _BYTE *v262; // rdi
  int v263; // r12d
  unsigned __int8 *v264; // r15
  int v265; // r11d
  int v266; // r10d
  int v267; // ecx
  int v268; // r11d
  int v269; // esi
  int v270; // r10d
  unsigned int v271; // ebx
  int v272; // esi
  unsigned int v273; // ebx
  int v274; // esi
  int v275; // ebx
  unsigned int v276; // esi
  int v277; // ebx
  int v278; // esi
  int v279; // ebx
  unsigned int v280; // esi
  int v281; // ebx
  int v282; // esi
  unsigned int v283; // ebx
  int v284; // esi
  int v285; // ebx
  int v286; // esi
  int v287; // ebx
  unsigned int v288; // r9d
  unsigned int v289; // ebx
  int v290; // r9d
  int v291; // ebx
  unsigned int v292; // r9d
  unsigned int v293; // ebx
  unsigned __int64 i; // rcx
  int v295; // esi
  __int64 v296; // rdx
  int v297; // edi
  __int64 v298; // rdx
  unsigned int v299; // r10d
  SIZE_T v300; // r15
  __int64 v301; // rdx
  __int64 v302; // r9
  void *v303; // rbx
  void *v304; // r12
  void *v305; // r9
  SIZE_T v306; // r11
  unsigned int *v307; // r9
  unsigned __int64 v308; // r11
  int v309; // eax
  __int64 v310; // r9
  unsigned int v311; // r10d
  HANDLE v312; // rax
  void *v313; // rsi
  HANDLE v314; // rax
  _QWORD *v315; // rsi
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  void *v325; // rbx
  HANDLE v326; // rax
  _QWORD *v327; // rsi
  void *v328; // rbx
  HANDLE v329; // rax
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  HANDLE v334; // rax
  void *v335; // rbx
  HANDLE v336; // rax
  int v337; // r9d
  int *v338; // rax
  SIZE_T v339; // rcx
  unsigned int v340; // r10d
  int v341; // r9d
  int v342; // r9d
  _QWORD *v343; // rax
  SIZE_T v344; // rcx
  unsigned int v345; // r10d
  int v346; // r9d
  int v347; // r9d
  _DWORD *v348; // rax
  SIZE_T v349; // rcx
  unsigned int v350; // r10d
  int v351; // r9d
  int v352; // r10d
  SIZE_T v353; // r11
  unsigned int *v354; // rcx
  unsigned int v355; // ebx
  int v356; // r9d
  int v357; // r9d
  unsigned int *v358; // rax
  unsigned int v359; // ebx
  unsigned int *v360; // rcx
  unsigned int v361; // esi
  unsigned int v362; // r10d
  const void *v363; // r11
  int v364; // r9d
  int v365; // r9d
  _DWORD *v366; // rax
  int v367; // ecx
  void *v368; // rbx
  HANDLE v369; // rax
  void *v370; // rbx
  HANDLE v371; // rax
  HANDLE v372; // rax
  HANDLE v373; // rax
  int v374; // ebx
  int v375; // eax
  int v377; // eax
  int v378; // eax
  int v379; // eax
  int v380; // eax
  __int64 v381; // rdx
  int v382; // eax
  __int64 v383; // rdx
  int v384; // eax
  __int64 v385; // rdx
  HANDLE v386; // rax
  int v387; // edi
  int v388; // r12d
  char v389; // r11
  int v390; // edx
  unsigned int v391; // edi
  int v392; // ecx
  int v393; // edx
  void *v394; // r15
  HANDLE v395; // rax
  void *v396; // r15
  HANDLE v397; // rax
  HANDLE v398; // rax
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  HANDLE v406; // rax
  HANDLE v407; // rax
  signed int LastError; // eax
  void *v409; // r15
  HANDLE v410; // rax
  void *v411; // r15
  HANDLE v412; // rax
  void *v413; // r15
  HANDLE v414; // rax
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  HANDLE v422; // rax
  int v423; // esi
  int v424; // ebx
  char v425; // r11
  int v426; // edx
  unsigned int v427; // ebx
  int v428; // ecx
  HANDLE v429; // rax
  void *v430; // r15
  void *v431; // rsi
  HANDLE v432; // rax
  void *v433; // rax
  void *v434; // r12
  size_t v435; // rsi
  HANDLE v436; // rax
  void *v437; // rax
  void *v438; // r13
  unsigned int v439; // r15d
  unsigned int v440; // r11d
  int v441; // eax
  unsigned int v442; // r11d
  int v443; // r9d
  int v444; // eax
  unsigned int v445; // r11d
  int v446; // r9d
  int v447; // eax
  int v448; // r9d
  unsigned int v449; // ebx
  HANDLE v450; // rax
  LPVOID v451; // rax
  __int64 v452; // r11
  int v453; // edx
  _DWORD *v454; // r9
  _DWORD *v455; // rcx
  unsigned int *v456; // r9
  __int64 v457; // r9
  int v458; // r10d
  int v459; // ebx
  _DWORD *v460; // r9
  void *v461; // rcx
  unsigned int *v462; // r9
  __int64 v463; // r9
  int v464; // r10d
  int v465; // ebx
  unsigned int *v466; // r9
  void *v467; // rcx
  unsigned int *v468; // r9
  __int64 v469; // r9
  int v470; // r10d
  int v471; // edx
  _DWORD *v472; // r9
  _QWORD *v473; // rax
  __int64 v474; // rcx
  unsigned int v475; // r9d
  unsigned __int8 *v476; // r11
  unsigned __int8 *v477; // rbx
  unsigned int v478; // r12d
  int v479; // r13d
  unsigned __int64 v480; // rdx
  int v481; // esi
  __int64 *v482; // r11
  unsigned int v483; // eax
  unsigned int v484; // ebx
  HANDLE v485; // rax
  char *v486; // rax
  char *v487; // rbx
  SIZE_T v488; // rcx
  HANDLE v489; // rax
  int v490; // esi
  _QWORD *v491; // r15
  int v492; // esi
  SIZE_T v493; // r13
  char *v494; // r12
  unsigned __int8 v495; // al
  SIZE_T v496; // rcx
  int v497; // esi
  unsigned __int8 *v498; // r10
  signed int v499; // ebx
  _BYTE *v500; // r9
  signed int v501; // r8d
  int v502; // esi
  char v503; // r11
  int v504; // edx
  int v505; // ecx
  unsigned int v506; // esi
  int v507; // ecx
  int v508; // edx
  SIZE_T v509; // rcx
  int v510; // r12d
  _BYTE *v511; // rax
  int v512; // r13d
  unsigned __int8 *v513; // rdi
  SIZE_T v514; // r15
  int v515; // r11d
  int v516; // r10d
  int v517; // ecx
  int v518; // r11d
  int v519; // r10d
  int v520; // esi
  int v521; // ebx
  int v522; // esi
  unsigned int v523; // ebx
  unsigned int v524; // esi
  unsigned int v525; // ebx
  int v526; // esi
  int v527; // ebx
  unsigned int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  unsigned int v531; // ebx
  unsigned int v532; // r9d
  unsigned int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  int v541; // ebx
  unsigned int v542; // r9d
  int v543; // ebx
  unsigned int v544; // esi
  HANDLE v545; // rax
  _DWORD *v546; // rax
  _DWORD *v547; // rbx
  HANDLE v548; // rax
  void *v549; // rax
  HANDLE v550; // rax
  _OWORD *v551; // rax
  HANDLE v552; // rax
  _QWORD *v553; // rax
  void *v554; // r12
  HANDLE v555; // rax
  void *v556; // r12
  HANDLE v557; // rax
  void *v558; // r12
  HANDLE v559; // rax
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  HANDLE v569; // rax
  const void **v570; // r15
  int v571; // esi
  SIZE_T v572; // r11
  unsigned int v573; // eax
  unsigned int v574; // ebx
  HANDLE v575; // rax
  _DWORD *v576; // rax
  void *v577; // rbx
  int v578; // eax
  SIZE_T v579; // rcx
  int v580; // eax
  SIZE_T v581; // rcx
  int v582; // eax
  HANDLE v583; // rax
  unsigned int v584; // ebx
  int v585; // eax
  unsigned int v586; // ecx
  unsigned int v587; // eax
  int v588; // eax
  unsigned int v589; // r9d
  unsigned int *v590; // rcx
  unsigned int v591; // r15d
  int v592; // r10d
  int v593; // r10d
  SIZE_T v594; // rax
  unsigned int *v595; // rcx
  unsigned int v596; // r15d
  unsigned int v597; // r9d
  int v598; // r10d
  unsigned int v599; // r10d
  SIZE_T v600; // rax
  unsigned int v601; // ecx
  unsigned int v602; // r11d
  unsigned int v603; // eax
  unsigned int v604; // ebx
  int v605; // esi
  HANDLE v606; // rax
  unsigned int *v607; // rax
  unsigned int *v608; // r12
  FARPROC v609; // rax
  int v610; // eax
  unsigned __int64 v611; // rdx
  signed int v612; // eax
  _QWORD *v613; // r15
  SIZE_T v614; // r13
  unsigned int *v615; // rcx
  _DWORD *v616; // r10
  SIZE_T v617; // rcx
  _DWORD *v618; // r8
  unsigned int v619; // r10d
  unsigned int *v620; // r11
  unsigned int v621; // r9d
  SIZE_T v622; // r12
  unsigned int v623; // r8d
  HANDLE v624; // rax
  _QWORD *v625; // rbx
  int v626; // esi
  HANDLE v627; // rax
  HANDLE v628; // rax
  HANDLE v629; // rax
  void *v630; // rax
  const void *v631; // r13
  HANDLE v632; // rax
  void *v633; // rax
  void *v634; // r13
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // r12
  HANDLE v638; // rax
  void *v639; // r12
  HANDLE v640; // rax
  void *v641; // r12
  HANDLE v642; // rax
  HANDLE v643; // rax
  void *v644; // rbx
  HANDLE v645; // rax
  void *v646; // rbx
  HANDLE v647; // rax
  void *v648; // rbx
  DirectUI *v649; // rbx
  int v650; // esi
  SIZE_T v651; // r15
  __int64 v652; // r13
  unsigned __int64 v653; // r13
  DirectUI *v654; // rax
  unsigned __int64 v655; // rdx
  int v656; // r11d
  DirectUI *v657; // r12
  unsigned __int8 v658; // al
  unsigned __int8 *v659; // r10
  DirectUI *v660; // r9
  int v661; // ebx
  int v662; // r8d
  int v663; // r15d
  char v664; // di
  int v665; // edx
  unsigned int v666; // r15d
  unsigned int v667; // ebx
  int v668; // ecx
  unsigned __int64 v669; // rcx
  int v670; // eax
  _BYTE *v671; // r13
  int v672; // edi
  unsigned __int8 *v673; // rsi
  unsigned __int64 v674; // r12
  int v675; // r11d
  int v676; // r10d
  int v677; // ecx
  int v678; // r11d
  int v679; // r15d
  int v680; // r10d
  unsigned int v681; // ebx
  int v682; // r15d
  unsigned int v683; // ebx
  int v684; // r15d
  int v685; // ebx
  unsigned int v686; // r15d
  int v687; // ebx
  int v688; // r15d
  int v689; // ebx
  unsigned int v690; // r15d
  int v691; // ebx
  int v692; // r15d
  unsigned int v693; // ebx
  int v694; // r15d
  int v695; // ebx
  int v696; // r15d
  int v697; // ebx
  unsigned int v698; // r9d
  unsigned int v699; // ebx
  int v700; // r9d
  int v701; // ebx
  unsigned int v702; // r9d
  unsigned int v703; // ebx
  unsigned __int64 j; // rcx
  int v705; // r15d
  HANDLE v706; // rax
  __int64 v707; // rdx
  int v708; // esi
  __int64 v709; // rdx
  unsigned int v710; // r10d
  SIZE_T v711; // r12
  __int64 v712; // rdx
  __int64 v713; // r9
  void *v714; // r11
  const void *v715; // rbx
  void *v716; // r13
  char *v717; // r9
  size_t v718; // r11
  unsigned int *v719; // r9
  unsigned __int64 v720; // r11
  int v721; // eax
  __int64 v722; // r9
  unsigned int v723; // r10d
  HANDLE v724; // rax
  void *v725; // r15
  HANDLE v726; // rax
  _QWORD *v727; // r15
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  _QWORD *v739; // r15
  void *v740; // rbx
  HANDLE v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  unsigned int *v749; // rbx
  unsigned int v750; // r9d
  int v751; // r10d
  __int64 v752; // r11
  int *v753; // rax
  int v754; // r9d
  int v755; // r9d
  _QWORD *v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  HANDLE v761; // rax
  HANDLE v762; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h]
  BOOL SecuritySeta[2]; // [rsp+20h] [rbp-E0h]
  LPVOID v765; // [rsp+28h] [rbp-D8h]
  LPVOID v766; // [rsp+28h] [rbp-D8h]
  void *v767; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v768; // [rsp+38h] [rbp-C8h] BYREF
  SIZE_T v769; // [rsp+48h] [rbp-B8h] BYREF
  int v770; // [rsp+50h] [rbp-B0h]
  int v771; // [rsp+54h] [rbp-ACh]
  unsigned int v772; // [rsp+58h] [rbp-A8h]
  unsigned int v773; // [rsp+5Ch] [rbp-A4h]
  unsigned int v774; // [rsp+60h] [rbp-A0h]
  unsigned int v775; // [rsp+64h] [rbp-9Ch]
  int v776; // [rsp+68h] [rbp-98h]
  __int128 v777; // [rsp+70h] [rbp-90h] BYREF
  int v778; // [rsp+80h] [rbp-80h]
  LPVOID v779; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v780; // [rsp+90h] [rbp-70h]
  unsigned int v781; // [rsp+94h] [rbp-6Ch]
  char *v782; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v783; // [rsp+A0h] [rbp-60h]
  _BYTE *v784; // [rsp+A8h] [rbp-58h] BYREF
  void *v785; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v786; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v787; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v788; // [rsp+C0h] [rbp-40h]
  void *v789; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v790; // [rsp+D0h] [rbp-30h]
  __int128 v791; // [rsp+D8h] [rbp-28h]
  LPVOID v792; // [rsp+E8h] [rbp-18h]
  unsigned int v793; // [rsp+F0h] [rbp-10h]
  LPVOID v794; // [rsp+F8h] [rbp-8h]
  int v795; // [rsp+100h] [rbp+0h]
  unsigned __int8 *v796; // [rsp+108h] [rbp+8h]
  int v797; // [rsp+110h] [rbp+10h]
  int v798; // [rsp+114h] [rbp+14h]
  LPVOID v799; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v800; // [rsp+120h] [rbp+20h]
  int v801; // [rsp+124h] [rbp+24h]
  unsigned int v802; // [rsp+128h] [rbp+28h]
  int v803; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v804; // [rsp+130h] [rbp+30h] BYREF
  LPVOID v805; // [rsp+138h] [rbp+38h]
  unsigned int v806; // [rsp+140h] [rbp+40h]
  unsigned int v807; // [rsp+144h] [rbp+44h]
  unsigned int v808; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v809; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v810; // [rsp+150h] [rbp+50h]
  int v811; // [rsp+154h] [rbp+54h]
  unsigned int v812; // [rsp+158h] [rbp+58h]
  DirectUI *v813; // [rsp+160h] [rbp+60h]
  DirectUI *v814; // [rsp+168h] [rbp+68h]
  __int128 v815; // [rsp+170h] [rbp+70h]
  int v816; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v817; // [rsp+188h] [rbp+88h]
  int v818; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v819; // [rsp+190h] [rbp+90h]
  int v820; // [rsp+198h] [rbp+98h] BYREF
  int v821; // [rsp+1A0h] [rbp+A0h]
  unsigned int v822; // [rsp+1A4h] [rbp+A4h]
  int v823; // [rsp+1A8h] [rbp+A8h]
  int v824; // [rsp+1B0h] [rbp+B0h] BYREF
  int v825; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v826; // [rsp+1C0h] [rbp+C0h]
  unsigned int v827; // [rsp+1C4h] [rbp+C4h] BYREF
  unsigned int v828; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v829; // [rsp+1CCh] [rbp+CCh]
  LPVOID v830; // [rsp+1D0h] [rbp+D0h]
  LPVOID v831; // [rsp+1D8h] [rbp+D8h]
  unsigned int v832; // [rsp+1E0h] [rbp+E0h]
  LPVOID lpMem; // [rsp+1E8h] [rbp+E8h]
  unsigned int v834; // [rsp+1F0h] [rbp+F0h]
  int v835; // [rsp+1F4h] [rbp+F4h]
  int v836; // [rsp+1F8h] [rbp+F8h]
  int v837; // [rsp+1FCh] [rbp+FCh]
  int v838; // [rsp+200h] [rbp+100h]
  LPVOID v839; // [rsp+208h] [rbp+108h]
  unsigned int v840; // [rsp+210h] [rbp+110h]
  int *v841; // [rsp+218h] [rbp+118h] BYREF
  int v842; // [rsp+220h] [rbp+120h]
  int v843; // [rsp+224h] [rbp+124h]
  int v844; // [rsp+228h] [rbp+128h]
  int v845; // [rsp+22Ch] [rbp+12Ch]
  int v846; // [rsp+230h] [rbp+130h]
  int v847; // [rsp+234h] [rbp+134h]
  int v848; // [rsp+238h] [rbp+138h]
  unsigned int v849; // [rsp+23Ch] [rbp+13Ch]
  int v850; // [rsp+240h] [rbp+140h]
  unsigned int v851; // [rsp+244h] [rbp+144h]
  int v852; // [rsp+248h] [rbp+148h]
  int v853; // [rsp+24Ch] [rbp+14Ch]
  size_t v854; // [rsp+250h] [rbp+150h]
  size_t Size; // [rsp+258h] [rbp+158h]
  size_t v856; // [rsp+260h] [rbp+160h]
  unsigned __int64 v857; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v858; // [rsp+270h] [rbp+170h]
  unsigned __int64 v859; // [rsp+278h] [rbp+178h]
  void *v860; // [rsp+280h] [rbp+180h]
  unsigned __int64 v861; // [rsp+288h] [rbp+188h]
  unsigned __int64 v862; // [rsp+290h] [rbp+190h]
  unsigned __int64 v863; // [rsp+298h] [rbp+198h]
  unsigned __int64 v864; // [rsp+2A0h] [rbp+1A0h] BYREF
  size_t v865; // [rsp+2A8h] [rbp+1A8h]
  int v866; // [rsp+2B0h] [rbp+1B0h]
  void *Src; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v868; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v869; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v870; // [rsp+2D0h] [rbp+1D0h]
  __int64 *v871; // [rsp+2D8h] [rbp+1D8h]
  SIZE_T v872; // [rsp+2E0h] [rbp+1E0h]
  __int64 v873; // [rsp+2E8h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 *v875; // [rsp+2F8h] [rbp+1F8h]
  _QWORD *v876; // [rsp+300h] [rbp+200h]
  __int64 v877; // [rsp+308h] [rbp+208h]
  SIZE_T v878; // [rsp+310h] [rbp+210h]
  SIZE_T v879; // [rsp+318h] [rbp+218h]
  _DWORD *v880; // [rsp+320h] [rbp+220h]
  SIZE_T v881; // [rsp+328h] [rbp+228h]
  void *v882; // [rsp+330h] [rbp+230h]
  HMODULE hModule; // [rsp+338h] [rbp+238h] BYREF
  unsigned __int64 v884; // [rsp+340h] [rbp+240h]
  void *v885; // [rsp+348h] [rbp+248h]
  __int64 v886; // [rsp+350h] [rbp+250h]
  SIZE_T v887; // [rsp+358h] [rbp+258h]
  __int64 v888; // [rsp+360h] [rbp+260h]
  _DWORD *v889; // [rsp+368h] [rbp+268h]
  void *v890; // [rsp+370h] [rbp+270h]
  __int64 v891; // [rsp+378h] [rbp+278h]
  unsigned int v892; // [rsp+380h] [rbp+280h]
  int *v893; // [rsp+388h] [rbp+288h]
  int v894; // [rsp+390h] [rbp+290h]
  __int64 *v895; // [rsp+398h] [rbp+298h]
  unsigned int *v896; // [rsp+3A0h] [rbp+2A0h]
  _QWORD v897[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  int v898; // [rsp+3B8h] [rbp+2B8h]
  unsigned int v899; // [rsp+3BCh] [rbp+2BCh]
  int v900; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v901[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v902; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v903; // [rsp+3DCh] [rbp+2DCh]
  int v904; // [rsp+3E0h] [rbp+2E0h]
  int *v905; // [rsp+3E8h] [rbp+2E8h]
  _QWORD *v906; // [rsp+3F0h] [rbp+2F0h]
  __int64 v907; // [rsp+3F8h] [rbp+2F8h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  size_t pcchLength; // [rsp+458h] [rbp+358h] BYREF
  int v910; // [rsp+460h] [rbp+360h]
  int v911; // [rsp+468h] [rbp+368h]

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  v3 = 1;
  if ( !`IsSoftLandingSupported'::`2'::isSupported )
  {
    SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(a1, a2);
    `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
    if ( !SoftLandingDWORDWithDefault )
    {
      if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
             (CreativeFramework::ContentDeliveryManagerDebugSettings *)&dwBytes,
             v4) )
      {
        if ( (_BYTE)dwBytes )
        {
          `IsSoftLandingSupported'::`2'::isSupported = 1;
          return v3;
        }
        goto LABEL_469;
      }
      v841 = 0LL;
      v797 = 0;
      v821 = 0;
      v799 = 0LL;
      v811 = 0;
      v819 = 0;
      v5 = LocalAlloc(0x40u, 4uLL);
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v799, v5);
      v860 = v799;
      if ( !v799 )
      {
        v11 = -2147024882;
        goto LABEL_1034;
      }
      v768 = 0uLL;
      v6 = 0LL;
      v791 = 0uLL;
      v7 = 0LL;
      Src = &unk_180708820;
      v818 = 0;
      v798 = 0;
      Size = 160LL;
      ProcessHeap = GetProcessHeap();
      v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
      v795 = -1;
      v10 = v9;
      v11 = -1073741801;
      if ( !v9 )
      {
        LODWORD(pcchLength) = -1073741801;
        goto LABEL_443;
      }
      memcpy_0(v9, Src, Size);
      v12 = (unsigned int)Size;
      v6 = v10;
      *(_QWORD *)SecuritySet = v10;
      v854 = 8LL;
      v890 = &unk_180708960;
      v13 = GetProcessHeap();
      v14 = HeapAlloc(v13, 8u, 8uLL);
      v15 = v14;
      if ( !v14 )
      {
        LODWORD(pcchLength) = -1073741801;
        v7 = 0LL;
        goto LABEL_443;
      }
      memcpy_0(v14, v890, v854);
      v16 = v854;
      v765 = v15;
      v863 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v17 = RtlUIntAdd(4LL, 4LL, &v767);
      v18 = v783;
      v11 = v17;
      LODWORD(pcchLength) = v17;
      if ( v17 >= 0 )
        v18 = (unsigned int)v767;
      v783 = v18;
      if ( v17 < 0 )
        goto LABEL_475;
      v19 = RtlUIntAdd(0LL, v18, &dwBytes);
      v11 = v19 | 0x10000000;
      LODWORD(pcchLength) = v19 | 0x10000000;
      if ( v19 < 0 )
        goto LABEL_475;
      v21 = RtlUIntAdd(v20, (unsigned int)v12, &v767);
      LODWORD(pcchLength) = v21;
      v11 = v21;
      if ( v21 >= 0 )
        v22 = (unsigned int)v767;
      v783 = v22;
      if ( v21 < 0 )
        goto LABEL_475;
      v23 = RtlUIntAdd((unsigned int)dwBytes, v22, &dwBytes);
      v11 = v25 | v23;
      LODWORD(pcchLength) = v25 | v23;
      if ( (v25 | v23) < 0 )
        goto LABEL_475;
      v26 = RtlUIntAdd(v24, v16, &v767);
      LODWORD(pcchLength) = v26;
      v11 = v26;
      if ( v26 >= 0 )
        v27 = (unsigned int)v767;
      v783 = v27;
      if ( v26 < 0 )
        goto LABEL_475;
      v28 = RtlUIntAdd((unsigned int)dwBytes, v27, &dwBytes);
      v11 = v30 | v28;
      LODWORD(pcchLength) = v30 | v28;
      if ( (v30 | v28) < 0 )
        goto LABEL_475;
      v31 = RtlUIntAdd(v29, 8LL, &v767);
      LODWORD(pcchLength) = v31;
      v11 = v31;
      if ( v31 >= 0 )
        v32 = (unsigned int)v767;
      v783 = v32;
      if ( v31 < 0 )
        goto LABEL_475;
      v33 = RtlUIntAdd((unsigned int)dwBytes, v32, &dwBytes);
      v11 = v35 | v33;
      LODWORD(pcchLength) = v35 | v33;
      if ( (v35 | v33) < 0 )
        goto LABEL_475;
      if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v34, &pcchLength) < 0 )
      {
        v11 = -1073741762;
      }
      else
      {
        v37 = RtlUIntAdd(v36, (unsigned int)(2 * (pcchLength + 1)), &v767);
        LODWORD(pcchLength) = v37;
        v11 = v37;
        if ( v37 >= 0 )
          v38 = (unsigned int)v767;
        v783 = v38;
        if ( v37 < 0 )
          goto LABEL_475;
        v39 = RtlUIntAdd((unsigned int)dwBytes, v38, &dwBytes);
        v11 = v39 | 0x10000000;
        LODWORD(pcchLength) = v39 | 0x10000000;
        if ( v39 < 0 )
          goto LABEL_475;
        v41 = RtlUIntAdd(v40, v40, &v767);
        LODWORD(pcchLength) = v41;
        v11 = v41;
        if ( v41 >= 0 )
          v42 = (unsigned int)v767;
        v783 = v42;
        if ( v41 < 0 )
          goto LABEL_475;
        v43 = RtlUIntAdd((unsigned int)dwBytes, v42, &dwBytes);
        v11 = v45 | v43;
        LODWORD(pcchLength) = v45 | v43;
        if ( (v45 | v43) < 0 )
          goto LABEL_475;
        v46 = RtlUIntAdd(v44, v44, &v767);
        LODWORD(pcchLength) = v46;
        v11 = v46;
        if ( v46 >= 0 )
          v47 = (unsigned int)v767;
        v783 = v47;
        if ( v46 < 0 )
          goto LABEL_475;
        v48 = RtlUIntAdd((unsigned int)dwBytes, v47, &dwBytes);
        v11 = v49 | v48;
        LODWORD(pcchLength) = v49 | v48;
        if ( (v49 | v48) < 0 )
          goto LABEL_475;
        DWORD1(v768) = dwBytes;
        v50 = dwBytes;
        v51 = GetProcessHeap();
        v52 = HeapAlloc(v51, 8u, v50);
        if ( v52 )
        {
          *((_QWORD *)&v768 + 1) = v52;
          LODWORD(v768) = 0;
          v825 = 0;
          v54 = 4;
          if ( &v825 )
          {
            LODWORD(pcchLength) = RtlULongLongAdd(v52, 4LL, &v785);
            v11 = pcchLength;
            if ( (pcchLength & 0x80000000) == 0LL )
            {
              if ( v55 + 2 > (unsigned int *)((char *)v55 + DWORD1(v768)) )
              {
LABEL_477:
                v11 = -1073741789;
                goto LABEL_474;
              }
              v56 = v785;
              *v55 = v54;
              *v56 = v825;
              LODWORD(v768) = v768 + 1;
            }
          }
          else
          {
            v11 = -1073741811;
            LODWORD(pcchLength) = -1073741811;
          }
          if ( v11 >= 0 )
          {
            if ( !(_DWORD)v12 )
            {
              v11 = -1073741811;
              LODWORD(pcchLength) = -1073741811;
              goto LABEL_53;
            }
            if ( !*((_QWORD *)&v768 + 1) )
            {
              v377 = RtlUIntAdd(v54, (unsigned int)v12, &dwBytes);
              v53 = v809;
              v64 = 0;
              LODWORD(pcchLength) = v377;
              v11 = v377;
              if ( v377 >= 0 )
                v53 = (unsigned int)dwBytes;
              v809 = v53;
              if ( v377 >= 0 )
              {
                LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v768), v53, (char *)&v768 + 4);
                v11 = pcchLength;
                if ( (pcchLength & 0x80000000) == 0LL )
                {
                  LODWORD(v768) = v768 + 1;
LABEL_55:
                  if ( !v16 )
                  {
                    v11 = -1073741811;
                    LODWORD(pcchLength) = -1073741811;
                    goto LABEL_66;
                  }
                  if ( !*((_QWORD *)&v768 + 1) )
                  {
                    v73 = 4LL;
                    v378 = RtlUIntAdd(4LL, v16, &dwBytes);
                    v53 = v806;
                    v11 = v378;
                    LODWORD(pcchLength) = v378;
                    if ( v378 >= 0 )
                      v53 = (unsigned int)dwBytes;
                    v806 = v53;
                    if ( v378 >= 0 )
                    {
                      LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v768), v53, (char *)&v768 + 4);
                      v11 = pcchLength;
                      if ( (pcchLength & 0x80000000) == 0LL )
                      {
                        LODWORD(v768) = v768 + 1;
                        goto LABEL_68;
                      }
                    }
LABEL_67:
                    if ( v11 < 0 )
                      goto LABEL_441;
LABEL_68:
                    v857 = v863;
                    if ( &v857 )
                    {
                      if ( *((_QWORD *)&v768 + 1) )
                      {
                        v74 = (unsigned int *)*((_QWORD *)&v768 + 1);
                        v769 = *((_QWORD *)&v768 + 1);
                        if ( (_DWORD)v768 )
                        {
                          while ( 1 )
                          {
                            v75 = RtlUIntAdd((unsigned int)v73, *v74, &dwBytes);
                            LODWORD(pcchLength) = v75;
                            v11 = v75;
                            if ( v75 >= 0 )
                              v77 = dwBytes;
                            v810 = v77;
                            if ( v75 < 0 )
                              break;
                            LODWORD(pcchLength) = RtlULongLongAdd(v76, v77, &v769);
                            v11 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              break;
                            v74 = (unsigned int *)v769;
                            if ( v78 + 1 >= (unsigned int)v768 )
                              goto LABEL_76;
                          }
                        }
                        else
                        {
LABEL_76:
                          LODWORD(pcchLength) = RtlULongLongAdd(v74, v73, &v785);
                          v11 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            if ( (unsigned __int64)(v79 + 3) > *((_QWORD *)&v768 + 1) + (unsigned __int64)DWORD1(v768) )
                              goto LABEL_500;
                            v80 = v785;
                            *v79 = 8;
                            *v80 = v857;
                            LODWORD(v768) = v768 + 1;
                          }
                        }
                      }
                      else
                      {
                        v379 = RtlUIntAdd((unsigned int)v73, 8LL, &dwBytes);
                        v53 = v810;
                        v11 = v379;
                        LODWORD(pcchLength) = v379;
                        if ( v379 >= 0 )
                          v53 = (unsigned int)dwBytes;
                        v810 = v53;
                        if ( v379 >= 0 )
                        {
                          LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v768), v53, (char *)&v768 + 4);
                          v11 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            LODWORD(v768) = v768 + 1;
                            goto LABEL_80;
                          }
                        }
                      }
                    }
                    else
                    {
                      v11 = -1073741811;
                      LODWORD(pcchLength) = -1073741811;
                    }
                    if ( v11 < 0 )
                      goto LABEL_441;
LABEL_80:
                    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v53, &dwBytes) < 0 )
                    {
                      v11 = -1073741762;
                      goto LABEL_440;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
                    v11 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
LABEL_94:
                      if ( v11 < 0 )
                        goto LABEL_441;
                      v816 = v811;
                      if ( &v816 )
                      {
                        if ( *((_QWORD *)&v768 + 1) )
                        {
                          v90 = (unsigned int *)*((_QWORD *)&v768 + 1);
                          v769 = *((_QWORD *)&v768 + 1);
                          if ( (_DWORD)v768 )
                          {
                            while ( 1 )
                            {
                              v91 = RtlUIntAdd((unsigned int)v73, *v90, &dwBytes);
                              LODWORD(pcchLength) = v91;
                              v11 = v91;
                              if ( v91 >= 0 )
                                v93 = dwBytes;
                              v807 = v93;
                              if ( v91 < 0 )
                                break;
                              LODWORD(pcchLength) = RtlULongLongAdd(v92, v93, &v769);
                              v11 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                break;
                              v90 = (unsigned int *)v769;
                              if ( v94 + 1 >= (unsigned int)v768 )
                                goto LABEL_103;
                            }
                          }
                          else
                          {
LABEL_103:
                            LODWORD(pcchLength) = RtlULongLongAdd(v90, v73, &v785);
                            v11 = pcchLength;
                            if ( (pcchLength & 0x80000000) == 0LL )
                            {
                              if ( (unsigned __int64)(v95 + 2) > *((_QWORD *)&v768 + 1) + (unsigned __int64)DWORD1(v768) )
                                goto LABEL_516;
                              v96 = v785;
                              *v95 = v73;
                              *v96 = v816;
                              LODWORD(v768) = v768 + 1;
                            }
                          }
                        }
                        else
                        {
                          v382 = RtlUIntAdd((unsigned int)v73, (unsigned int)v73, &dwBytes);
                          v383 = v807;
                          v11 = v382;
                          LODWORD(pcchLength) = v382;
                          if ( v382 >= 0 )
                            v383 = (unsigned int)dwBytes;
                          v807 = v383;
                          if ( v382 >= 0 )
                          {
                            LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v768), v383, (char *)&v768 + 4);
                            v11 = pcchLength;
                            if ( (pcchLength & 0x80000000) == 0LL )
                            {
                              LODWORD(v768) = v768 + 1;
LABEL_107:
                              v820 = v73;
                              if ( !&v820 )
                              {
                                v11 = -1073741811;
                                LODWORD(pcchLength) = -1073741811;
                                goto LABEL_118;
                              }
                              if ( !*((_QWORD *)&v768 + 1) )
                              {
                                v384 = RtlUIntAdd((unsigned int)v73, (unsigned int)v73, &dwBytes);
                                v385 = v802;
                                v11 = v384;
                                LODWORD(pcchLength) = v384;
                                if ( v384 >= 0 )
                                  v385 = (unsigned int)dwBytes;
                                v802 = v385;
                                if ( v384 >= 0 )
                                {
                                  LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v768), v385, (char *)&v768 + 4);
                                  v11 = pcchLength;
                                  if ( (pcchLength & 0x80000000) == 0LL )
                                  {
                                    LODWORD(v768) = v768 + 1;
                                    goto LABEL_119;
                                  }
                                }
LABEL_118:
                                if ( v11 < 0 )
                                  goto LABEL_441;
LABEL_119:
                                v104 = RtlUIntAdd((unsigned int)v73, (unsigned int)v73, &dwBytes);
                                v106 = v788;
                                v11 = v104;
                                LODWORD(pcchLength) = v104;
                                if ( v104 >= 0 )
                                  v106 = dwBytes;
                                v788 = v106;
                                if ( v104 < 0 )
                                  goto LABEL_524;
                                LODWORD(dwBytes) = v106;
                                v107 = RtlUIntAdd(v105, 8LL, &v767);
                                LODWORD(pcchLength) = v107;
                                v109 = v108;
                                v11 = v107;
                                if ( v107 >= 0 )
                                  v109 = (unsigned int)v767;
                                v788 = v109;
                                if ( v107 < 0 )
                                  goto LABEL_524;
                                LODWORD(pcchLength) = RtlUIntAdd(v108, v109, &dwBytes);
                                v11 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                  goto LABEL_524;
                                v110 = RtlUIntAdd((unsigned int)v73, (unsigned int)v73, &v767);
                                LODWORD(pcchLength) = v110;
                                v11 = v110;
                                if ( v110 >= 0 )
                                  v111 = (unsigned int)v767;
                                v788 = v111;
                                if ( v110 < 0 )
                                  goto LABEL_524;
                                LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
                                v11 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                  goto LABEL_524;
                                v112 = RtlUIntAdd((unsigned int)v73, (unsigned int)v73, &v767);
                                LODWORD(pcchLength) = v112;
                                v11 = v112;
                                if ( v112 >= 0 )
                                  v113 = (unsigned int)v767;
                                v788 = v113;
                                if ( v112 < 0 )
                                  goto LABEL_524;
                                LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v113, &dwBytes);
                                v11 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                  goto LABEL_524;
                                v114 = RtlUIntAdd((unsigned int)v73, (unsigned int)v73, &v767);
                                LODWORD(pcchLength) = v114;
                                v11 = v114;
                                if ( v114 >= 0 )
                                  v115 = (unsigned int)v767;
                                v788 = v115;
                                if ( v114 < 0 )
                                  goto LABEL_524;
                                LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v115, &dwBytes);
                                v11 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                  goto LABEL_524;
                                v116 = RtlUIntAdd((unsigned int)v73, (unsigned int)v73, &v767);
                                LODWORD(pcchLength) = v116;
                                v11 = v116;
                                if ( v116 >= 0 )
                                  v117 = (unsigned int)v767;
                                v788 = v117;
                                if ( v116 < 0 )
                                {
LABEL_524:
                                  v118 = dwBytes;
                                }
                                else
                                {
                                  v11 = RtlUIntAdd((unsigned int)dwBytes, v117, &dwBytes);
                                  LODWORD(pcchLength) = v11;
                                  v118 = dwBytes;
                                  if ( v11 >= 0 )
                                    v118 = dwBytes;
                                }
                                LODWORD(v796) = v118;
                                if ( v11 < 0 )
                                  goto LABEL_441;
                                v119 = 0LL;
                                v120 = 0LL;
                                v794 = 0LL;
                                v792 = 0LL;
                                v121 = 0LL;
                                v781 = 0;
                                v805 = 0LL;
                                v779 = 0LL;
                                v793 = 0;
                                v830 = 0LL;
                                v769 = 0LL;
                                v776 = 0;
                                v859 = __rdtsc();
                                v787 = 8;
                                v123 = RtlUIntAdd(8LL, DWORD1(v768), &v787);
                                if ( v123 >= 0 )
                                {
                                  v125 = (v787 + 7) & 0xFFFFFFF8;
                                  if ( v125 < v787 )
                                  {
                                    v123 = -1073741675;
                                  }
                                  else
                                  {
                                    v787 = (v787 + 7) & 0xFFFFFFF8;
                                    v126 = v125;
                                    v127 = GetProcessHeap();
                                    v128 = (char *)HeapAlloc(v127, 8u, v126);
                                    v124 = 0LL;
                                    v129 = v128;
                                    if ( v128 )
                                    {
                                      dwBytes = (SIZE_T)v128;
                                      *(_DWORD *)v128 = v768;
                                      v123 = RtlULongLongAdd(v128, 4LL, &dwBytes);
                                      if ( v123 >= 0 )
                                      {
                                        v130 = dwBytes;
                                        *(_DWORD *)dwBytes = DWORD1(v768);
                                        v123 = RtlULongLongAdd(v130, v122, &dwBytes);
                                        if ( v123 >= 0 )
                                        {
                                          *(_QWORD *)&v129[v787 - 8] = v859;
                                          memcpy_0((void *)dwBytes, *((const void **)&v768 + 1), DWORD1(v768));
                                          v119 = v787;
                                          v124 = 0LL;
                                          v792 = v129;
                                          v129 = 0LL;
                                        }
                                      }
                                      if ( v129 )
                                      {
                                        v386 = GetProcessHeap();
                                        HeapFree(v386, 0, v129);
                                        v124 = 0LL;
                                      }
                                      v120 = (unsigned __int8 *)v792;
                                    }
                                    else
                                    {
                                      v123 = -1073741801;
                                      v120 = 0LL;
                                    }
                                  }
                                }
                                v11 = v123 | 0x10000000;
                                LODWORD(pcchLength) = v11;
                                if ( v11 < 0 )
                                  goto LABEL_335;
                                v868 = v124;
                                v131 = v124;
                                v886 = (__int64)v124;
                                v870 = v124;
                                v888 = (__int64)v124;
                                lpMem = v124;
                                v895 = v124;
                                v767 = v124;
                                if ( v120 )
                                {
                                  v789 = (void *)v119;
                                  if ( v119
                                    && (v782 = (char *)DirectUI::HAlloc((DirectUI *)(v119 + 8), v122),
                                        (v132 = v782) != 0LL) )
                                  {
                                    v133 = 0;
                                    v134 = 0LL;
                                    LOBYTE(dwBytes) = 0;
                                    do
                                      v133 ^= v120[v134++];
                                    while ( v134 < v119 );
                                    LOBYTE(dwBytes) = v133;
                                    v135 = -1;
                                    LODWORD(pcchLength) = 0;
                                    v136 = v120;
                                    v771 = -1;
                                    v778 = 0;
                                    v137 = 0;
                                    v138 = v782;
                                    v775 = 0;
                                    v139 = v119 & 7;
                                    if ( (v119 & 7) != 0 )
                                    {
                                      LODWORD(pcchLength) = 0;
                                      v387 = 0;
                                      v778 = 0;
                                      v388 = 0;
                                      v389 = 56;
                                      do
                                      {
                                        v390 = *v136;
                                        if ( v137 >= 4 )
                                          v387 |= v390 << v389;
                                        else
                                          v388 |= v390 << (v389 - 32);
                                        ++v136;
                                        ++v137;
                                        v389 -= 8;
                                      }
                                      while ( v137 < v139 );
                                      v778 = v388;
                                      LODWORD(pcchLength) = v387;
                                      v391 = v387 ^ 0x90DDC3B0;
                                      v137 = v388 ^ 0xE0E72D5C;
                                      v771 = v391;
                                      v775 = v388 ^ 0xE0E72D5C;
                                      v392 = 0;
                                      if ( (v119 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v392 >= 4 )
                                          {
                                            v391 = __ROL4__(v391, 8);
                                            *v138 = v391;
                                          }
                                          else
                                          {
                                            v137 = __ROL4__(v137, 8);
                                            *v138 = v137;
                                          }
                                          ++v138;
                                          ++v392;
                                        }
                                        while ( v392 < v139 );
                                        v137 = v775;
                                        v391 = v771;
                                      }
                                      v393 = v139 - 4;
                                      if ( v139 - 4 <= 0 )
                                      {
                                        v771 = 0;
                                        v135 = 0;
                                        if ( v393 < 0 )
                                        {
                                          v137 = (unsigned int)v137 >> (-8 * v393) << (-8 * v393);
                                          v775 = v137;
                                        }
                                      }
                                      else
                                      {
                                        v135 = v391 >> (8 * (4 - v393)) << (8 * (4 - v393));
                                        v771 = v135;
                                      }
                                    }
                                    v140 = v119 >> 3;
                                    if ( v119 >> 3 )
                                    {
                                      v141 = pcchLength;
                                      v142 = v138 + 7;
                                      v143 = v778;
                                      v144 = v136 + 2;
                                      do
                                      {
                                        v145 = v144[1] | ((*v144 | ((*(v144 - 1) | (*(v144 - 2) << 8)) << 8)) << 8);
                                        v146 = v144[5];
                                        v147 = (v144[4] | ((v144[3] | (v144[2] << 8)) << 8)) << 8;
                                        v144 += 8;
                                        v148 = v146 | v147;
                                        v149 = v148 ^ v135;
                                        v150 = v145 ^ (__ROR4__(v149, 5) + 18333 * __ROL4__(-1972736996 - v149, 11)) ^ v137;
                                        v151 = (47098 * (v150 ^ 0x479D)) ^ __ROR4__(v150, 1) ^ v149;
                                        v152 = __ROR4__(v151, 1) ^ (27676 * __ROL4__(v151 ^ 0x8A6A, 2)) ^ v150;
                                        v153 = (35434 * __ROL4__(v152 ^ 0xB7FA479D, 5) - (v152 >> 8)) ^ v151;
                                        v154 = (v153 >> 1) ^ (18333 * (v153 ^ 0x8A6A)) ^ v152;
                                        v155 = (v154 >> 2) ^ (47098 * __ROL4__(v154 - 18333, 5)) ^ v153;
                                        v156 = (__ROL4__(v155, 14) + 27676 * __ROL4__(v155 ^ 0xB7FA, 1)) ^ v154;
                                        v157 = v155 ^ (v156 - 35434) ^ 0xB7FA479D;
                                        v158 = (47098 * (__ROR4__(v157, 8) - 18333)) ^ v156;
                                        v159 = v158 ^ v157 ^ 0x3D902B81;
                                        v160 = __ROR4__(v159, 9) ^ (27676 * __ROR4__(-1208334435 - v159, 4)) ^ v158;
                                        v161 = ((v160 >> 13) + 35434 * __ROL4__(v160 ^ 0x479D, 6)) ^ v159;
                                        v162 = (v161 >> 15) ^ (18333 * __ROL4__(v161 - 27676, 3)) ^ (v161 + 1972718663) ^ v160;
                                        v163 = (47098 * (v162 - 27676) - (v162 >> 13)) ^ v161;
                                        v164 = __ROR4__(v163, 11) ^ (27676 * __ROR4__(-1208334435 - v163, 9)) ^ v162;
                                        v165 = (v164 + 1208299001) ^ v163;
                                        v166 = (18333 * (v165 ^ 0xB7FA) - __ROR4__(v165, 7)) ^ v164;
                                        v167 = (47098 * __ROL4__(v166 ^ 0x8A6A, 4) - __ROR4__(v166, 16)) ^ v165;
                                        v168 = (__ROR4__(v167, 4) + 27676 * __ROR4__(-1208334435 - v167, 10)) ^ v166;
                                        v169 = __ROR4__(v168, 9) ^ (35434 * __ROR4__(v168 + 1208334435, 4)) ^ v167;
                                        v170 = (18333 * __ROL4__(v169 ^ 0x8A6A6C1C, 8) - __ROL4__(v169, 2)) ^ v168;
                                        v171 = (47098 * __ROR4__(-1972736996 - v170, 11) - __ROR4__(v170, 12)) ^ v169;
                                        v172 = (v171 >> 8) ^ (27676 * (v171 ^ 0xB7FA)) ^ v170;
                                        v775 = v143 ^ v172;
                                        v143 = v145;
                                        v771 = v141 ^ v172 ^ v171 ^ 0x3D902B81;
                                        v141 = v148;
                                        *(v142 - 4) = v775;
                                        v775 = __ROR4__(v775, 8);
                                        *v142 = v771;
                                        v142 += 8;
                                        v771 = __ROR4__(v771, 8);
                                        *(v142 - 13) = v775;
                                        v775 = __ROR4__(v775, 8);
                                        *(v142 - 9) = v771;
                                        v771 = __ROR4__(v771, 8);
                                        *(v142 - 14) = v775;
                                        v775 = __ROR4__(v775, 8);
                                        *(v142 - 10) = v771;
                                        v771 = __ROR4__(v771, 8);
                                        *(v142 - 15) = v775;
                                        *(v142 - 11) = v771;
                                        v137 = __ROR4__(v775, 8);
                                        v135 = __ROR4__(v771, 8);
                                        v775 = v137;
                                        v771 = v135;
                                        --v140;
                                      }
                                      while ( v140 );
                                      v133 = dwBytes;
                                      v131 = v767;
                                      v119 = (unsigned __int64)v789;
                                      v132 = v782;
                                    }
                                    v173 = v119 + 8;
                                    *(_QWORD *)&v132[v119] = v133;
                                    lpMem = v132;
                                    v895 = (__int64 *)(v119 + 8);
                                    v868 = &qword_180708968;
                                    v886 = 8LL;
                                    v888 = 160LL;
                                    v870 = (__int64 *)xmmword_1807088C0;
                                    v174 = GetProcessHeap();
                                    v175 = HeapAlloc(v174, 8u, 0x30uLL);
                                    v176 = v175;
                                    if ( v175 )
                                    {
                                      *v175 = v173;
                                      v177 = GetProcessHeap();
                                      v178 = HeapAlloc(v177, 8u, v173);
                                      if ( v178
                                        && (*((_QWORD *)v176 + 1) = v178,
                                            memcpy_0(v178, v132, v173),
                                            v176[4] = 160,
                                            v179 = GetProcessHeap(),
                                            (v180 = HeapAlloc(v179, 8u, 0xA0uLL)) != 0LL) )
                                      {
                                        *((_QWORD *)v176 + 3) = v180;
                                        *v180 = xmmword_1807088C0[0];
                                        v180[1] = xmmword_1807088C0[1];
                                        v180[2] = xmmword_1807088C0[2];
                                        v180[3] = xmmword_1807088C0[3];
                                        v180[4] = xmmword_1807088C0[4];
                                        v180[5] = xmmword_1807088C0[5];
                                        v180[6] = xmmword_1807088C0[6];
                                        v180[7] = xmmword_1807088C0[7];
                                        v180[8] = xmmword_1807088C0[8];
                                        v180[9] = xmmword_1807088C0[9];
                                        v176[8] = 8;
                                        v181 = GetProcessHeap();
                                        v182 = HeapAlloc(v181, 8u, 8uLL);
                                        v183 = 0LL;
                                        if ( v182 )
                                        {
                                          *((_QWORD *)v176 + 5) = v182;
                                          v131 = v176;
                                          *v182 = qword_180708968;
                                          v184 = 0;
                                          v176 = 0LL;
                                        }
                                        else
                                        {
                                          v184 = -1073741801;
                                        }
                                      }
                                      else
                                      {
                                        v184 = -1073741801;
                                        v183 = 0LL;
                                      }
                                      if ( v176 )
                                      {
                                        v394 = (void *)*((_QWORD *)v176 + 1);
                                        if ( v394 )
                                        {
                                          v395 = GetProcessHeap();
                                          HeapFree(v395, 0, v394);
                                          *((_QWORD *)v176 + 1) = 0LL;
                                        }
                                        v396 = (void *)*((_QWORD *)v176 + 3);
                                        if ( v396 )
                                        {
                                          v397 = GetProcessHeap();
                                          HeapFree(v397, 0, v396);
                                          *((_QWORD *)v176 + 3) = 0LL;
                                        }
                                        v183 = (void *)*((_QWORD *)v176 + 5);
                                        if ( v183 )
                                        {
                                          v398 = GetProcessHeap();
                                          HeapFree(v398, 0, v183);
                                          v183 = 0LL;
                                          *((_QWORD *)v176 + 5) = 0LL;
                                        }
                                        v399 = GetProcessHeap();
                                        HeapFree(v399, 0, v176);
                                      }
                                    }
                                    else
                                    {
                                      v184 = -1073741801;
                                      v183 = 0LL;
                                    }
                                    v64 = v776;
                                    if ( v184 >= 0 )
                                    {
                                      v830 = v131;
                                      v131 = v183;
                                    }
                                  }
                                  else
                                  {
                                    v184 = -1073741823;
                                    v183 = 0LL;
                                  }
                                  v185 = lpMem;
                                  if ( lpMem )
                                  {
                                    v186 = GetProcessHeap();
                                    HeapFree(v186, 0, v185);
                                    lpMem = v183;
                                  }
                                  if ( v131 )
                                  {
                                    v400 = (void *)v131[1];
                                    if ( v400 )
                                    {
                                      v401 = GetProcessHeap();
                                      HeapFree(v401, 0, v400);
                                      v131[1] = v183;
                                    }
                                    v402 = (void *)v131[3];
                                    if ( v402 )
                                    {
                                      v403 = GetProcessHeap();
                                      HeapFree(v403, 0, v402);
                                      v131[3] = v183;
                                    }
                                    v404 = (void *)v131[5];
                                    if ( v404 )
                                    {
                                      v405 = GetProcessHeap();
                                      HeapFree(v405, 0, v404);
                                      v131[5] = v183;
                                    }
                                    v406 = GetProcessHeap();
                                    HeapFree(v406, 0, v131);
                                  }
                                  v121 = v769;
                                }
                                else
                                {
                                  v184 = -1073741811;
                                  v183 = 0LL;
                                }
                                v11 = v184 | 0x10000000;
                                LODWORD(pcchLength) = v11;
                                if ( v11 < 0 )
                                  goto LABEL_335;
                                v187 = (const void **)v830;
                                LODWORD(dwBytes) = 4;
                                v188 = RtlUIntAdd(4LL, *(unsigned int *)v830, &dwBytes);
                                if ( v188 < 0
                                  || (v188 = RtlUIntAdd((unsigned int)dwBytes, v189, &dwBytes), v188 < 0)
                                  || (v188 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v187 + 4), &dwBytes),
                                      v188 < 0)
                                  || (v188 = RtlUIntAdd((unsigned int)dwBytes, v190, &dwBytes), v188 < 0) )
                                {
                                  v191 = v800;
                                }
                                else
                                {
                                  v188 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v187 + 8), &dwBytes);
                                  v191 = v800;
                                  if ( v188 >= 0 )
                                    v191 = dwBytes;
                                  v800 = v191;
                                }
                                if ( v188 >= 0 )
                                {
                                  v192 = v191;
                                  v193 = GetProcessHeap();
                                  v194 = HeapAlloc(v193, 8u, v192);
                                  v195 = v194;
                                  if ( v194 )
                                  {
                                    dwBytes = (SIZE_T)v194;
                                    *v194 = *(_DWORD *)v187;
                                    v188 = RtlULongLongAdd(v194, 4LL, &dwBytes);
                                    if ( v188 >= 0 )
                                    {
                                      memcpy_0((void *)dwBytes, v187[1], *(unsigned int *)v187);
                                      v188 = RtlULongLongAdd(dwBytes, *(unsigned int *)v187, &dwBytes);
                                      if ( v188 >= 0 )
                                      {
                                        v196 = dwBytes;
                                        *(_DWORD *)dwBytes = *((_DWORD *)v187 + 4);
                                        v188 = RtlULongLongAdd(v196, 4LL, &dwBytes);
                                        if ( v188 >= 0 )
                                        {
                                          memcpy_0((void *)dwBytes, v187[3], *((unsigned int *)v187 + 4));
                                          v188 = RtlULongLongAdd(dwBytes, *((unsigned int *)v187 + 4), &dwBytes);
                                          if ( v188 >= 0 )
                                          {
                                            v197 = dwBytes;
                                            *(_DWORD *)dwBytes = *((_DWORD *)v187 + 8);
                                            v188 = RtlULongLongAdd(v197, 4LL, &dwBytes);
                                            if ( v188 >= 0 )
                                            {
                                              memcpy_0((void *)dwBytes, v187[5], *((unsigned int *)v187 + 8));
                                              v188 = RtlULongLongAdd(dwBytes, *((unsigned int *)v187 + 8), &dwBytes);
                                              if ( v188 >= 0 )
                                              {
                                                v64 = v800;
                                                v121 = (SIZE_T)v195;
                                                v769 = (SIZE_T)v195;
                                                v195 = v183;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v195 )
                                    {
                                      v407 = GetProcessHeap();
                                      HeapFree(v407, 0, v195);
                                    }
                                  }
                                  else
                                  {
                                    v188 = -1073741801;
                                  }
                                }
                                v11 = v188 | 0x10000000;
                                LODWORD(pcchLength) = v11;
                                if ( v11 < 0 )
                                  goto LABEL_335;
                                v198 = (unsigned int)v183;
                                v872 = (SIZE_T)v183;
                                v834 = (unsigned int)v183;
                                v843 = (int)v183;
                                v887 = (SIZE_T)v183;
                                v804 = 8;
                                v199 = RtlUIntAdd(8LL, (unsigned int)v796, &v804);
                                v11 = v199 | 0x10000000;
                                LODWORD(pcchLength) = v199 | 0x10000000;
                                if ( v199 >= 0 )
                                {
                                  v201 = (v804 + 7) & 0xFFFFFFF8;
                                  if ( v201 < v804 )
                                  {
                                    v11 = -1073741675;
                                    LODWORD(pcchLength) = -1073741675;
                                  }
                                  else
                                  {
                                    v827 = (v804 + 7) & 0xFFFFFFF8;
                                    v202 = RtlUIntAdd(v201, v200, &v827);
                                    v203 = v829;
                                    v11 = v202;
                                    LODWORD(pcchLength) = v202;
                                    if ( v202 >= 0 )
                                      v203 = v827;
                                    v829 = v203;
                                  }
                                  if ( v11 < 0 )
                                    goto LABEL_335;
                                  if ( *((void **)&v768 + 1) == v183 || (unsigned int)v768 <= 1 )
                                    goto LABEL_564;
                                  v204 = (unsigned int *)*((_QWORD *)&v768 + 1);
                                  dwBytes = *((_QWORD *)&v768 + 1);
                                  while ( 1 )
                                  {
                                    v205 = *v204;
                                    LODWORD(pcchLength) = RtlULongLongAdd(v204, 4LL, &dwBytes);
                                    v11 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      break;
                                    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v205, &dwBytes);
                                    v11 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      break;
                                    v204 = (unsigned int *)dwBytes;
                                    if ( v206 != -1 )
                                    {
                                      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                      v11 = pcchLength;
                                      if ( (pcchLength & 0x80000000) == 0LL )
                                      {
                                        v208 = dwBytes;
                                        v843 = v207;
                                        if ( !v207 )
                                          v208 = (SIZE_T)v183;
                                        v872 = v208;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v11 < 0 )
                                    goto LABEL_335;
                                  if ( (unsigned int)v768 <= 2 )
                                  {
LABEL_564:
                                    v11 = -1073741811;
                                    LODWORD(pcchLength) = -1073741811;
                                  }
                                  else
                                  {
                                    v209 = (unsigned int *)*((_QWORD *)&v768 + 1);
                                    dwBytes = *((_QWORD *)&v768 + 1);
                                    while ( 1 )
                                    {
                                      v210 = *v209;
                                      LODWORD(pcchLength) = RtlULongLongAdd(v209, 4LL, &dwBytes);
                                      v11 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                        break;
                                      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v210, &dwBytes);
                                      v11 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                        break;
                                      v209 = (unsigned int *)dwBytes;
                                      if ( (unsigned int)(v212 + 1) >= 2 )
                                      {
                                        LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                        v11 = pcchLength;
                                        if ( (pcchLength & 0x80000000) == 0LL )
                                        {
                                          v214 = dwBytes;
                                          v198 = v213;
                                          if ( !v213 )
                                            v214 = (SIZE_T)v183;
                                          v834 = v213;
                                          v887 = v214;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v11 < 0 )
                                      goto LABEL_335;
                                    LODWORD(dwBytes) = 4;
                                    LODWORD(pcchLength) = RtlUIntAdd(4LL, v211, &dwBytes);
                                    v11 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL
                                      || (LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v215, &dwBytes),
                                          v11 = pcchLength,
                                          (pcchLength & 0x80000000) != 0LL)
                                      || (LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v216, &dwBytes),
                                          v11 = pcchLength,
                                          (pcchLength & 0x80000000) != 0LL)
                                      || (LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes),
                                          v11 = pcchLength,
                                          (pcchLength & 0x80000000) != 0LL) )
                                    {
                                      v217 = v826;
                                    }
                                    else
                                    {
                                      v11 = RtlUIntAdd((unsigned int)dwBytes, v198, &dwBytes);
                                      LODWORD(pcchLength) = v11;
                                      v217 = v826;
                                      if ( v11 >= 0 )
                                        v217 = dwBytes;
                                      v826 = v217;
                                    }
                                    if ( v11 < 0 )
                                      goto LABEL_335;
                                    if ( v217 > 0x400000 )
                                    {
                                      v11 = -2147418113;
                                      goto LABEL_334;
                                    }
                                    v781 = v217;
                                  }
                                }
                                if ( v11 < 0 )
                                  goto LABEL_335;
                                v218 = v781;
                                v219 = (int)v183;
                                v220 = GetProcessHeap();
                                v221 = (unsigned int *)HeapAlloc(v220, 8u, v218);
                                if ( v221 )
                                {
                                  v222 = v221;
                                  v794 = v221;
                                }
                                else
                                {
                                  v222 = (unsigned int *)v794;
                                  v219 = -1073741801;
                                }
                                v11 = v219 | 0x10000000;
                                LODWORD(pcchLength) = v11;
                                if ( v11 < 0 )
                                  goto LABEL_335;
                                if ( !v121 || !v222 )
                                {
                                  v11 = -2147024809;
                                  goto LABEL_334;
                                }
                                v901[0] = v121;
                                LODWORD(v121) = 0;
                                v902 = v64;
                                v904 = 0;
                                v901[1] = v222;
                                v903 = v781;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v224 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ProcAddress)(
                                           134LL,
                                           v901,
                                           32LL,
                                           0LL);
                                  v225 = v781;
                                  v11 = v224 | 0x10000000;
                                  if ( v224 >= 0 )
                                    v225 = v903;
                                  v781 = v225;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  LODWORD(pcchLength) = LastError;
                                  v11 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v11 = (unsigned __int16)LastError | 0x80070000;
                                    LODWORD(pcchLength) = v11;
                                  }
                                  v225 = v781;
                                  if ( v11 < 0 )
                                    goto LABEL_245;
                                  v11 = -2147467259;
                                }
                                LODWORD(pcchLength) = v11;
LABEL_245:
                                if ( v11 != -805306333 )
                                {
                                  if ( v11 < 0 )
                                    goto LABEL_335;
                                  v226 = 0LL;
                                  if ( (unsigned int)v225 < 4 )
                                  {
                                    v240 = -1073741762;
                                    goto LABEL_280;
                                  }
                                  v227 = *v222;
                                  v228 = v222 + 1;
                                  if ( v222 + 1 < v222 )
                                    goto LABEL_596;
                                  if ( (int)v225 - 4 >= (unsigned int)v227 )
                                  {
                                    v229 = (unsigned int *)((char *)v228 + v227);
                                    if ( (unsigned int *)((char *)v228 + v227) < v228
                                      || (unsigned int)v227 >= 0xFFFFFFFC )
                                    {
                                      goto LABEL_596;
                                    }
                                    if ( (unsigned int)(v225 - (v227 + 4)) >= 4 )
                                    {
                                      v230 = *v229;
                                      v231 = v229 + 1;
                                      pcchLength = (size_t)(v229 + 1);
                                      if ( v229 + 1 < v229 )
                                        goto LABEL_596;
                                      v232 = v227 + 8;
                                      if ( (int)v227 + 8 < (unsigned int)(v227 + 4) )
                                        goto LABEL_596;
                                      if ( (unsigned int)v225 - v232 >= (unsigned int)v230 )
                                      {
                                        v233 = (unsigned int *)((char *)v231 + v230);
                                        if ( (unsigned int *)((char *)v231 + v230) < v231 )
                                          goto LABEL_596;
                                        v234 = v230 + v232;
                                        if ( (unsigned int)v230 + v232 < v232 )
                                          goto LABEL_596;
                                        if ( (unsigned int)v225 - v234 >= 4 )
                                        {
                                          v235 = *v233;
                                          v789 = v233 + 1;
                                          if ( v233 + 1 < v233 )
                                            goto LABEL_596;
                                          v236 = v234 + 4;
                                          if ( v234 + 4 < v234 )
                                            goto LABEL_596;
                                          if ( (unsigned int)v225 - v236 >= (unsigned int)v235 )
                                          {
                                            if ( (unsigned int)v235 + v236 >= v236 )
                                            {
                                              if ( (_DWORD)v225 == (_DWORD)v235 + v236
                                                && (unsigned int)(v227 + v235 + v230) + 12LL == (unsigned int)v225 )
                                              {
                                                v237 = GetProcessHeap();
                                                v238 = HeapAlloc(v237, 8u, 0x30uLL);
                                                v225 = 0LL;
                                                v239 = v238;
                                                if ( !v238 )
                                                {
                                                  v240 = -1073741801;
                                                  LODWORD(v121) = 0;
LABEL_277:
                                                  if ( v240 >= 0 )
                                                  {
                                                    v805 = v226;
                                                    v226 = 0LL;
                                                  }
                                                  if ( v226 )
                                                  {
                                                    v416 = (void *)v226[1];
                                                    if ( v416 )
                                                    {
                                                      v417 = GetProcessHeap();
                                                      HeapFree(v417, 0, v416);
                                                      v226[1] = 0LL;
                                                    }
                                                    v418 = (void *)v226[3];
                                                    if ( v418 )
                                                    {
                                                      v419 = GetProcessHeap();
                                                      HeapFree(v419, 0, v418);
                                                      v226[3] = 0LL;
                                                    }
                                                    v420 = (void *)v226[5];
                                                    if ( v420 )
                                                    {
                                                      v421 = GetProcessHeap();
                                                      HeapFree(v421, 0, v420);
                                                      v226[5] = 0LL;
                                                    }
                                                    v422 = GetProcessHeap();
                                                    HeapFree(v422, 0, v226);
                                                  }
LABEL_280:
                                                  v11 = v240 | 0x10000000;
                                                  LODWORD(pcchLength) = v11;
                                                  if ( v11 < 0 )
                                                    goto LABEL_335;
                                                  v248 = 0LL;
                                                  v814 = 0LL;
                                                  v249 = 0;
                                                  v861 = 0LL;
                                                  LODWORD(pcchLength) = 0;
                                                  if ( !v805
                                                    || (v250 = (unsigned __int8 *)*((_QWORD *)v805 + 1),
                                                        (v796 = v250) == 0LL)
                                                    || !*(_DWORD *)v805 )
                                                  {
                                                    v249 = -1073741811;
                                                    goto LABEL_302;
                                                  }
                                                  v251 = *(unsigned int *)v805;
                                                  LODWORD(v767) = 0;
                                                  if ( !v251 )
                                                    goto LABEL_616;
                                                  v252 = v251 - 8;
                                                  v782 = (char *)v252;
                                                  v789 = DirectUI::HAlloc((DirectUI *)v252, v225);
                                                  v254 = (DirectUI *)v789;
                                                  if ( !v789 )
                                                  {
                                                    v248 = v814;
                                                    goto LABEL_616;
                                                  }
                                                  v772 = 0;
                                                  v255 = 0;
                                                  v256 = v250;
                                                  LOBYTE(dwBytes) = 0;
                                                  v257 = v789;
                                                  v258 = v252 & 7;
                                                  if ( (v252 & 7) != 0 )
                                                  {
                                                    v910 = -1;
                                                    v778 = 0;
                                                    v423 = 0;
                                                    v776 = 0;
                                                    v424 = 0;
                                                    v425 = 56;
                                                    do
                                                    {
                                                      v426 = *v256;
                                                      if ( v424 >= 4 )
                                                        LODWORD(v121) = (v426 << v425) | v121;
                                                      else
                                                        v423 |= v426 << (v425 - 32);
                                                      ++v256;
                                                      ++v424;
                                                      v425 -= 8;
                                                    }
                                                    while ( v424 < v258 );
                                                    v776 = v423;
                                                    v778 = v121;
                                                    v259 = v423 ^ 0x9612A092;
                                                    v427 = v121 ^ 0xEDC2E29B;
                                                    v772 = v259;
                                                    v910 = v121 ^ 0xEDC2E29B;
                                                    v428 = 0;
                                                    if ( (v252 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v428 >= 4 )
                                                        {
                                                          v427 = __ROL4__(v427, 8);
                                                          *v257 = v427;
                                                        }
                                                        else
                                                        {
                                                          v259 = __ROL4__(v259, 8);
                                                          *v257 = v259;
                                                        }
                                                        ++v257;
                                                        ++v428;
                                                      }
                                                      while ( v428 < v258 );
                                                      v259 = v772;
                                                      v427 = v910;
                                                    }
                                                    v253 = (unsigned int)(v258 - 4);
                                                    if ( v258 - 4 <= 0 )
                                                    {
                                                      LODWORD(v248) = 0;
                                                      v910 = 0;
                                                      if ( (v253 & 0x80000000) != 0LL )
                                                      {
                                                        v253 = (unsigned int)(-8 * v253);
                                                        v259 = v259 >> v253 << v253;
                                                        v772 = v259;
                                                      }
LABEL_289:
                                                      v260 = v252 >> 3;
                                                      if ( v252 >> 3 )
                                                      {
                                                        v261 = v778;
                                                        v262 = v257 + 7;
                                                        v263 = v776;
                                                        v264 = v256 + 2;
                                                        do
                                                        {
                                                          v265 = *(v264 - 1) | (*(v264 - 2) << 8);
                                                          v266 = v264[2] << 8;
                                                          v267 = *v264;
                                                          v264 += 8;
                                                          v268 = *(v264 - 7) | ((v267 | (v265 << 8)) << 8);
                                                          v269 = v268 ^ v259;
                                                          v270 = *(v264 - 3) | ((*(v264 - 4) | ((*(v264 - 5) | v266) << 8)) << 8);
                                                          v271 = v269 ^ v270 ^ (unsigned int)v248 ^ 0xA1FA10AF;
                                                          v272 = (__ROL4__(v271, 10)
                                                                + 3869 * __ROL4__(v271 + 1510006862, 5)) ^ v269;
                                                          v273 = (42495 * __ROR4__(v272 + 67440413, 9)
                                                                - __ROL4__(v272, 2)) ^ v271;
                                                          v274 = (8114 * (v273 - 3869) - (v273 >> 13)) ^ v272;
                                                          v275 = (1029 * __ROL4__(v274 ^ 0xA5FF, 6) - __ROL4__(v274, 2)) ^ v273;
                                                          v276 = (67440413 - (v275 ^ 0xA5FF1FB2)) ^ v274;
                                                          v277 = (42495 * (v276 ^ 0xF1D)) ^ __ROR4__(v276, 6) ^ v275;
                                                          v278 = (__ROL4__(v277, 2)
                                                                + 8114 * __ROR4__(v277 + 67440413, 15)) ^ v276;
                                                          v279 = (1029 * __ROR4__(v278 + 1510006862, 14)
                                                                - __ROL4__(v278, 8)) ^ v277;
                                                          v280 = __ROR4__(v279, 10) ^ (3869
                                                                                     * __ROR4__(v279 ^ 0xA5FF1FB2, 12)) ^ v278;
                                                          v281 = (v280 >> 10) ^ (42495 * (v280 ^ 0x405)) ^ v279;
                                                          v282 = (1029 * (__ROR4__(~v281, 5) + 8114)) ^ v280;
                                                          v283 = v282 ^ v281 ^ 0xA1FA10AF;
                                                          v284 = (__ROR4__(v283, 16)
                                                                + 3869 * __ROL4__(v283 - 1510006862, 13)) ^ v282;
                                                          v285 = (42495 * __ROR4__(v284 - 67440413, 6)
                                                                - __ROR4__(v284, 4)) ^ v283;
                                                          v286 = (8114 * __ROR4__(67440413 - v285, 8)
                                                                - __ROR4__(v285, 10)) ^ v284;
                                                          v287 = (1029 * (v286 ^ 0x1FB2) + __ROR4__(v286, 11)) ^ v285;
                                                          v288 = v286 ^ (v287 - 3869) ^ 0xA5FF1FB2;
                                                          v289 = (42495 * (v286 ^ (v287 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v288, 7) ^ v287;
                                                          v290 = ((v289 >> 5) + 8114 * (v289 ^ 0xA5FF)) ^ v288;
                                                          v291 = (1029 * (v290 ^ 0xF1D) - __ROR4__(v290, 11)) ^ v289;
                                                          v292 = (__ROL4__(v291, 2)
                                                                + 3869 * __ROR4__(v291 + 1510006862, 9)) ^ v290;
                                                          v293 = (v292 >> 14) ^ (42495 * (v292 ^ 0xF1D)) ^ v291;
                                                          v910 = v261 ^ v293;
                                                          v261 = v270;
                                                          v253 = v263 ^ (8114 * __ROL4__(v293 ^ 0x4050F1D, 5)
                                                                       - (v293 >> 2));
                                                          v263 = v268;
                                                          v772 = v253 ^ v292;
                                                          *(v262 - 4) = v253 ^ v292;
                                                          v772 = __ROR4__(v772, 8);
                                                          *v262 = v910;
                                                          v262 += 8;
                                                          v910 = __ROR4__(v910, 8);
                                                          *(v262 - 13) = v772;
                                                          v772 = __ROR4__(v772, 8);
                                                          *(v262 - 9) = v910;
                                                          v910 = __ROR4__(v910, 8);
                                                          *(v262 - 14) = v772;
                                                          v772 = __ROR4__(v772, 8);
                                                          *(v262 - 10) = v910;
                                                          v910 = __ROR4__(v910, 8);
                                                          *(v262 - 15) = v772;
                                                          *(v262 - 11) = v910;
                                                          v259 = __ROR4__(v772, 8);
                                                          LODWORD(v248) = __ROR4__(v910, 8);
                                                          v772 = v259;
                                                          v910 = (int)v248;
                                                          --v260;
                                                        }
                                                        while ( v260 );
                                                        v255 = dwBytes;
                                                        v249 = pcchLength;
                                                        v252 = (unsigned __int64)v782;
                                                        v254 = (DirectUI *)v789;
                                                      }
                                                      LODWORD(v121) = 0;
                                                      for ( i = 0LL; i < v252; ++i )
                                                        v255 ^= *((_BYTE *)v254 + i);
                                                      if ( v255 == *(_QWORD *)&v796[v252] )
                                                      {
                                                        v295 = (int)v767;
                                                        v248 = v254;
                                                        v814 = v254;
                                                        v254 = 0LL;
                                                        v861 = v252;
                                                      }
                                                      else
                                                      {
                                                        v248 = v814;
                                                        v295 = -1073425151;
                                                      }
                                                      if ( v254 )
                                                      {
                                                        DirectUI::HFree(v254, (void *)v253);
                                                        v248 = v814;
                                                      }
                                                      if ( v295 >= 0 )
                                                      {
                                                        v779 = v248;
                                                        v248 = 0LL;
                                                        v814 = 0LL;
                                                        v793 = v861;
                                                        goto LABEL_300;
                                                      }
LABEL_616:
                                                      v249 = -1073741823;
LABEL_300:
                                                      if ( v248 )
                                                      {
                                                        v429 = GetProcessHeap();
                                                        HeapFree(v429, 0, v248);
                                                        v814 = 0LL;
                                                      }
LABEL_302:
                                                      v11 = v249 | 0x10000000;
                                                      LODWORD(pcchLength) = v11;
                                                      if ( v11 < 0 )
                                                        goto LABEL_335;
                                                      LODWORD(dwBytes) = 0;
                                                      v767 = v779;
                                                      if ( v793 >= 4 )
                                                      {
                                                        LODWORD(pcchLength) = *(_DWORD *)v779;
                                                        v297 = RtlULongLongAdd(v779, 4LL, &v767);
                                                        if ( v297 < 0 )
                                                          goto LABEL_333;
                                                        v297 = RtlUIntAdd(0LL, v296, &dwBytes);
                                                        if ( v297 < 0 )
                                                          goto LABEL_333;
                                                        if ( v793 - (unsigned int)dwBytes >= v299 )
                                                        {
                                                          v300 = *(unsigned int *)v767;
                                                          v297 = RtlULongLongAdd(v767, v298, &v767);
                                                          if ( v297 < 0 )
                                                            goto LABEL_333;
                                                          v297 = RtlUIntAdd((unsigned int)dwBytes, v301, &dwBytes);
                                                          if ( v297 < 0 )
                                                            goto LABEL_333;
                                                          if ( v793 - (unsigned int)dwBytes >= (unsigned int)v300 )
                                                          {
                                                            v297 = RtlUIntAdd(
                                                                     (unsigned int)dwBytes,
                                                                     (unsigned int)v300,
                                                                     &dwBytes);
                                                            if ( v297 < 0 )
                                                              goto LABEL_333;
                                                            v303 = v767;
                                                            if ( v302 + (unsigned __int64)v793 >= (unsigned __int64)v767
                                                                                                + v300
                                                              && v793 + v302 - v300 - (unsigned __int64)v767 < 8 )
                                                            {
                                                              v304 = 0LL;
                                                              v297 = 0;
                                                              if ( !v767 )
                                                                goto LABEL_325;
                                                              v297 = RtlULongLongAdd(v767, (unsigned int)v300, &dwBytes);
                                                              if ( v297 < 0 )
                                                                goto LABEL_331;
                                                              v306 = dwBytes;
                                                              if ( (unsigned __int64)v303 < dwBytes )
                                                              {
                                                                do
                                                                {
                                                                  v297 = RtlULongLongAdd(v305, 4LL, &v782);
                                                                  if ( v297 < 0 )
                                                                    goto LABEL_331;
                                                                  if ( (unsigned __int64)v782 > v308 )
                                                                    goto LABEL_617;
                                                                  v309 = RtlUIntAdd(4LL, *v307, &dwBytes);
                                                                  v297 = v309;
                                                                  if ( v309 >= 0 )
                                                                    v311 = dwBytes;
                                                                  v832 = v311;
                                                                  if ( v309 < 0 )
                                                                    goto LABEL_333;
                                                                  v297 = RtlULongLongAdd(v310, v311, &v789);
                                                                  if ( v297 < 0 )
                                                                    goto LABEL_333;
                                                                  v305 = v789;
                                                                  if ( (unsigned __int64)v789 > v306 )
                                                                    goto LABEL_617;
                                                                  LODWORD(v121) = v121 + 1;
                                                                }
                                                                while ( (unsigned __int64)v789 < v306 );
                                                              }
                                                              if ( v305 == (void *)v306 )
                                                              {
LABEL_325:
                                                                if ( (_DWORD)v300 )
                                                                {
                                                                  v312 = GetProcessHeap();
                                                                  v304 = HeapAlloc(v312, 8u, v300);
                                                                  if ( !v304 )
                                                                  {
                                                                    v297 = -1073741801;
                                                                    goto LABEL_331;
                                                                  }
                                                                  v297 = 0;
                                                                }
                                                                if ( v303 )
                                                                  memcpy_0(v304, v303, v300);
                                                                *((_QWORD *)&v791 + 1) = v304;
                                                                *(_QWORD *)&v791 = __PAIR64__(v300, v121);
LABEL_331:
                                                                if ( v297 < 0 || (_DWORD)pcchLength == (_DWORD)v791 )
                                                                  goto LABEL_333;
                                                                goto LABEL_619;
                                                              }
LABEL_617:
                                                              v297 = -1073741811;
LABEL_333:
                                                              v11 = v297 | 0x10000000;
LABEL_334:
                                                              LODWORD(pcchLength) = v11;
                                                              goto LABEL_335;
                                                            }
                                                          }
                                                        }
                                                      }
LABEL_619:
                                                      v297 = -1073741762;
                                                      goto LABEL_333;
                                                    }
                                                    LODWORD(v248) = v427 >> (8 * (4 - (v258 - 4))) << (8 * (4 - (v258 - 4)));
                                                  }
                                                  else
                                                  {
                                                    v778 = -1;
                                                    v259 = 0;
                                                    v776 = 0;
                                                  }
                                                  v910 = (int)v248;
                                                  goto LABEL_289;
                                                }
                                                v240 = 0;
                                                if ( v794 == (LPVOID)-4LL )
                                                {
                                                  *(_DWORD *)v238 = 0;
                                                  v238[1] = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v238 = v227;
                                                  v241 = GetProcessHeap();
                                                  v242 = HeapAlloc(v241, 8u, (unsigned int)v227);
                                                  if ( !v242 )
                                                    goto LABEL_577;
                                                  v239[1] = v242;
                                                  memcpy_0(v242, (char *)v794 + 4, (unsigned int)v227);
                                                }
                                                v121 = pcchLength;
                                                if ( !pcchLength )
                                                {
                                                  *((_DWORD *)v239 + 4) = 0;
                                                  v239[3] = 0LL;
                                                  goto LABEL_272;
                                                }
                                                *((_DWORD *)v239 + 4) = v230;
                                                v243 = GetProcessHeap();
                                                v244 = HeapAlloc(v243, 8u, v230);
                                                if ( v244 )
                                                {
                                                  v239[3] = v244;
                                                  v240 = 0;
                                                  memcpy_0(v244, (const void *)v121, v230);
                                                  LODWORD(v121) = 0;
LABEL_272:
                                                  v245 = v789;
                                                  if ( !v789 )
                                                  {
                                                    *((_DWORD *)v239 + 8) = 0;
                                                    v239[5] = 0LL;
                                                    goto LABEL_275;
                                                  }
                                                  *((_DWORD *)v239 + 8) = v235;
                                                  v246 = GetProcessHeap();
                                                  v247 = HeapAlloc(v246, 8u, v235);
                                                  if ( v247 )
                                                  {
                                                    v239[5] = v247;
                                                    v240 = 0;
                                                    memcpy_0(v247, v245, v235);
LABEL_275:
                                                    v226 = v239;
                                                    v239 = 0LL;
                                                    goto LABEL_276;
                                                  }
                                                  v240 = -1073741801;
LABEL_276:
                                                  if ( v239 )
                                                  {
                                                    v409 = (void *)v239[1];
                                                    if ( v409 )
                                                    {
                                                      v410 = GetProcessHeap();
                                                      HeapFree(v410, 0, v409);
                                                      v239[1] = 0LL;
                                                    }
                                                    v411 = (void *)v239[3];
                                                    if ( v411 )
                                                    {
                                                      v412 = GetProcessHeap();
                                                      HeapFree(v412, 0, v411);
                                                      v239[3] = 0LL;
                                                    }
                                                    v413 = (void *)v239[5];
                                                    if ( v413 )
                                                    {
                                                      v414 = GetProcessHeap();
                                                      HeapFree(v414, 0, v413);
                                                      v239[5] = 0LL;
                                                    }
                                                    v415 = GetProcessHeap();
                                                    HeapFree(v415, 0, v239);
                                                  }
                                                  goto LABEL_277;
                                                }
LABEL_577:
                                                v240 = -1073741801;
                                                LODWORD(v121) = 0;
                                                goto LABEL_276;
                                              }
                                              goto LABEL_575;
                                            }
LABEL_596:
                                            v240 = -1073741675;
                                            goto LABEL_597;
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_575:
                                  v240 = -1073741762;
LABEL_597:
                                  LODWORD(v121) = 0;
                                  goto LABEL_280;
                                }
                                v11 = -2147024774;
                                LODWORD(pcchLength) = -2147024774;
LABEL_335:
                                v313 = v792;
                                if ( v792 )
                                {
                                  v314 = GetProcessHeap();
                                  HeapFree(v314, 0, v313);
                                }
                                v315 = v830;
                                if ( v830 )
                                {
                                  v316 = (void *)*((_QWORD *)v830 + 1);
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
                                  v830 = 0LL;
                                }
                                v323 = (void *)v769;
                                if ( v769 )
                                {
                                  v324 = GetProcessHeap();
                                  HeapFree(v324, 0, v323);
                                }
                                v325 = v794;
                                if ( v794 )
                                {
                                  v326 = GetProcessHeap();
                                  HeapFree(v326, 0, v325);
                                }
                                v327 = v805;
                                if ( v805 )
                                {
                                  v328 = (void *)*((_QWORD *)v805 + 1);
                                  if ( v328 )
                                  {
                                    v329 = GetProcessHeap();
                                    HeapFree(v329, 0, v328);
                                    v327[1] = 0LL;
                                  }
                                  v330 = (void *)v327[3];
                                  if ( v330 )
                                  {
                                    v331 = GetProcessHeap();
                                    HeapFree(v331, 0, v330);
                                    v327[3] = 0LL;
                                  }
                                  v332 = (void *)v327[5];
                                  if ( v332 )
                                  {
                                    v333 = GetProcessHeap();
                                    HeapFree(v333, 0, v332);
                                    v327[5] = 0LL;
                                  }
                                  v334 = GetProcessHeap();
                                  HeapFree(v334, 0, v327);
                                }
                                v335 = v779;
                                if ( v779 )
                                {
                                  v336 = GetProcessHeap();
                                  HeapFree(v336, 0, v335);
                                }
                                if ( v11 < 0 )
                                  goto LABEL_441;
                                if ( !(_DWORD)v791 )
                                  goto LABEL_620;
                                if ( *((_QWORD *)&v791 + 1) )
                                {
                                  dwBytes = *((_QWORD *)&v791 + 1);
                                  LODWORD(pcchLength) = RtlULongLongAdd(*((_QWORD *)&v791 + 1), 4LL, &dwBytes);
                                  v11 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                  {
                                    v337 = v844;
                                    v338 = v893;
                                  }
                                  else
                                  {
                                    v338 = (int *)dwBytes;
                                    v844 = v337;
                                    if ( !v337 )
                                      v338 = 0LL;
                                    v893 = v338;
                                  }
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                    goto LABEL_441;
                                  if ( v337 != 4 )
                                    goto LABEL_500;
                                  v798 = *v338;
                                }
                                else
                                {
                                  v11 = -1073741811;
                                  LODWORD(pcchLength) = -1073741811;
                                }
                                if ( v11 < 0 )
                                  goto LABEL_441;
                                v11 = v798;
                                if ( v798 == -805306333 )
                                  v11 = -2147024774;
                                LODWORD(pcchLength) = v11;
                                v798 = v11;
                                if ( v11 != -2147024774 && v11 < 0 )
                                  goto LABEL_441;
                                if ( (_DWORD)v791 != 6 )
                                {
LABEL_620:
                                  v11 = -1073425151;
                                  goto LABEL_440;
                                }
                                if ( *((_QWORD *)&v791 + 1) )
                                {
                                  v339 = *((_QWORD *)&v791 + 1);
                                  dwBytes = *((_QWORD *)&v791 + 1);
                                  do
                                  {
                                    LODWORD(pcchLength) = RtlULongLongAdd(v339, 4LL, &dwBytes);
                                    v11 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_624;
                                    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v340, &dwBytes);
                                    v11 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_624;
                                    v339 = dwBytes;
                                  }
                                  while ( v341 == -1 );
                                  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                  v11 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                  {
LABEL_624:
                                    v342 = v836;
                                    v343 = v876;
                                    goto LABEL_384;
                                  }
                                  v343 = (_QWORD *)dwBytes;
                                  v836 = v342;
                                  if ( !v342 )
                                    v343 = 0LL;
                                  v876 = v343;
LABEL_384:
                                  if ( v11 < 0 )
                                    goto LABEL_441;
                                  if ( v342 != 8 )
                                    goto LABEL_500;
                                  v891 = *v343;
                                }
                                else
                                {
                                  v11 = -1073741811;
                                  LODWORD(pcchLength) = -1073741811;
                                }
                                if ( v11 < 0 )
                                  goto LABEL_441;
                                if ( *((_QWORD *)&v791 + 1) )
                                {
                                  v344 = *((_QWORD *)&v791 + 1);
                                  dwBytes = *((_QWORD *)&v791 + 1);
                                  do
                                  {
                                    LODWORD(pcchLength) = RtlULongLongAdd(v344, 4LL, &dwBytes);
                                    v11 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_626;
                                    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v345, &dwBytes);
                                    v11 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_626;
                                    v344 = dwBytes;
                                  }
                                  while ( (unsigned int)(v346 + 1) < 2 );
                                  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                  v11 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                  {
LABEL_626:
                                    v347 = v852;
                                    v348 = v889;
                                    goto LABEL_397;
                                  }
                                  v348 = (_DWORD *)dwBytes;
                                  v852 = v347;
                                  if ( !v347 )
                                    v348 = 0LL;
                                  v889 = v348;
LABEL_397:
                                  if ( v11 < 0 )
                                    goto LABEL_441;
                                  if ( v347 != 4 )
                                    goto LABEL_500;
                                  v842 = *v348;
                                }
                                else
                                {
                                  v11 = -1073741811;
                                  LODWORD(pcchLength) = -1073741811;
                                }
                                if ( v11 < 0 )
                                  goto LABEL_441;
                                if ( !*((_QWORD *)&v791 + 1) )
                                {
                                  v11 = -1073741811;
                                  goto LABEL_440;
                                }
                                v349 = *((_QWORD *)&v791 + 1);
                                dwBytes = *((_QWORD *)&v791 + 1);
                                while ( 1 )
                                {
                                  LODWORD(pcchLength) = RtlULongLongAdd(v349, 4LL, &dwBytes);
                                  v11 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                    break;
                                  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v350, &dwBytes);
                                  v11 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                    break;
                                  v349 = dwBytes;
                                  if ( (unsigned int)(v351 + 1) >= 3 )
                                  {
                                    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                    v11 = pcchLength;
                                    if ( (pcchLength & 0x80000000) == 0LL )
                                    {
                                      v353 = dwBytes;
                                      v838 = v352;
                                      if ( !v352 )
                                        v353 = 0LL;
                                      v878 = v353;
                                    }
                                    break;
                                  }
                                }
                                if ( v11 < 0 )
                                  goto LABEL_441;
                                v354 = (unsigned int *)*((_QWORD *)&v791 + 1);
                                dwBytes = *((_QWORD *)&v791 + 1);
                                do
                                {
                                  v355 = *v354;
                                  LODWORD(pcchLength) = RtlULongLongAdd(v354, 4LL, &dwBytes);
                                  v11 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                    goto LABEL_629;
                                  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v355, &dwBytes);
                                  v11 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                    goto LABEL_629;
                                  v354 = (unsigned int *)dwBytes;
                                }
                                while ( (unsigned int)(v356 + 1) < 4 );
                                LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                v11 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                {
LABEL_629:
                                  v357 = v846;
                                  v358 = v896;
                                  goto LABEL_419;
                                }
                                v358 = (unsigned int *)dwBytes;
                                v846 = v357;
                                if ( !v357 )
                                  v358 = 0LL;
                                v896 = v358;
LABEL_419:
                                if ( v11 < 0 )
                                {
                                  v359 = v840;
                                  goto LABEL_422;
                                }
                                if ( v357 == 4 )
                                {
                                  v359 = *v358;
                                  v840 = *v358;
LABEL_422:
                                  if ( v11 < 0 )
                                    goto LABEL_441;
                                  v360 = (unsigned int *)*((_QWORD *)&v791 + 1);
                                  dwBytes = *((_QWORD *)&v791 + 1);
                                  do
                                  {
                                    v361 = *v360;
                                    LODWORD(pcchLength) = RtlULongLongAdd(v360, 4LL, &dwBytes);
                                    v11 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_631;
                                    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v361, &dwBytes);
                                    v11 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                      goto LABEL_631;
                                    v360 = (unsigned int *)dwBytes;
                                  }
                                  while ( (unsigned int)(v364 + 1) < 5 );
                                  LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                  v11 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                  {
LABEL_631:
                                    v365 = v850;
                                    v366 = v880;
                                    goto LABEL_431;
                                  }
                                  v366 = (_DWORD *)dwBytes;
                                  v850 = v365;
                                  if ( !v365 )
                                    v366 = 0LL;
                                  v880 = v366;
LABEL_431:
                                  if ( v11 < 0 )
                                  {
                                    v367 = v818;
LABEL_434:
                                    if ( v11 >= 0 )
                                    {
                                      if ( v863 == v891 )
                                      {
                                        v821 = v842;
                                        v819 = v359;
                                        v811 = v367;
                                        if ( v359 > 4 || v362 > 4 )
                                        {
                                          v11 = -2147024774;
                                          LODWORD(pcchLength) = -2147024774;
                                          goto LABEL_441;
                                        }
                                        memcpy_0(v860, v363, v362);
                                        if ( v798 )
                                          v11 = v798;
                                        goto LABEL_440;
                                      }
                                      goto LABEL_620;
                                    }
LABEL_441:
                                    v7 = v765;
LABEL_442:
                                    v6 = *(void **)SecuritySet;
                                    goto LABEL_443;
                                  }
                                  if ( v365 == 4 )
                                  {
                                    v367 = *v366;
                                    v818 = *v366;
                                    goto LABEL_434;
                                  }
                                }
LABEL_500:
                                v11 = -1073741789;
LABEL_440:
                                LODWORD(pcchLength) = v11;
                                goto LABEL_441;
                              }
                              v97 = (unsigned int *)*((_QWORD *)&v768 + 1);
                              v769 = *((_QWORD *)&v768 + 1);
                              if ( (_DWORD)v768 )
                              {
                                do
                                {
                                  v98 = RtlUIntAdd((unsigned int)v73, *v97, &dwBytes);
                                  LODWORD(pcchLength) = v98;
                                  v11 = v98;
                                  if ( v98 >= 0 )
                                    v100 = dwBytes;
                                  v802 = v100;
                                  if ( v98 < 0 )
                                    goto LABEL_118;
                                  LODWORD(pcchLength) = RtlULongLongAdd(v99, v100, &v769);
                                  v11 = pcchLength;
                                  if ( (pcchLength & 0x80000000) != 0LL )
                                    goto LABEL_118;
                                  v97 = (unsigned int *)v769;
                                }
                                while ( v101 + 1 < (unsigned int)v768 );
                              }
                              LODWORD(pcchLength) = RtlULongLongAdd(v97, v73, &v785);
                              v11 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                goto LABEL_118;
                              if ( (unsigned __int64)(v102 + 2) <= *((_QWORD *)&v768 + 1)
                                                                 + (unsigned __int64)DWORD1(v768) )
                              {
                                v103 = v785;
                                *v102 = v73;
                                *v103 = v820;
                                LODWORD(v768) = v768 + 1;
                                goto LABEL_118;
                              }
LABEL_516:
                              v11 = -1073741789;
                              LODWORD(pcchLength) = -1073741789;
                              goto LABEL_441;
                            }
                          }
                        }
                      }
                      else
                      {
                        v11 = -1073741811;
                        LODWORD(pcchLength) = -1073741811;
                      }
                      if ( v11 < 0 )
                        goto LABEL_441;
                      goto LABEL_107;
                    }
                    v81 = 2 * dwBytes;
                    if ( L"ContentDeliveryManager-License-ContentDeliveryAllowed" )
                    {
                      if ( v81 )
                        goto LABEL_84;
                    }
                    else if ( !v81 )
                    {
LABEL_84:
                      if ( *((_QWORD *)&v768 + 1) )
                      {
                        v82 = 0;
                        v83 = (unsigned int *)*((_QWORD *)&v768 + 1);
                        v769 = *((_QWORD *)&v768 + 1);
                        if ( (_DWORD)v768 )
                        {
                          while ( 1 )
                          {
                            v84 = RtlUIntAdd((unsigned int)v73, *v83, &dwBytes);
                            LODWORD(pcchLength) = v84;
                            v11 = v84;
                            if ( v84 >= 0 )
                              v86 = dwBytes;
                            v812 = v86;
                            if ( v84 < 0 )
                              break;
                            LODWORD(pcchLength) = RtlULongLongAdd(v85, v86, &v769);
                            v11 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              break;
                            v83 = (unsigned int *)v769;
                            if ( ++v82 >= (unsigned int)v768 )
                              goto LABEL_91;
                          }
                        }
                        else
                        {
LABEL_91:
                          LODWORD(pcchLength) = RtlULongLongAdd(v83, v73, &v785);
                          v11 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            if ( (unsigned __int64)v87 + v88 + 4 > *((_QWORD *)&v768 + 1)
                                                                 + (unsigned __int64)DWORD1(v768) )
                            {
                              v11 = -1073741789;
                              LODWORD(pcchLength) = -1073741789;
                            }
                            else
                            {
                              v89 = v785;
                              *v87 = v88;
                              memcpy_0(v89, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v88);
                              LODWORD(v768) = v768 + 1;
                            }
                          }
                        }
                      }
                      else
                      {
                        v380 = RtlUIntAdd((unsigned int)v73, v81, &dwBytes);
                        v381 = v812;
                        v11 = v380;
                        LODWORD(pcchLength) = v380;
                        if ( v380 >= 0 )
                          v381 = (unsigned int)dwBytes;
                        v812 = v381;
                        if ( v380 >= 0 )
                        {
                          LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v768), v381, (char *)&v768 + 4);
                          v11 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            LODWORD(v768) = v768 + 1;
                            v11 = 0;
                            LODWORD(pcchLength) = 0;
                          }
                        }
                      }
                      goto LABEL_94;
                    }
                    v11 = -1073741811;
                    LODWORD(pcchLength) = -1073741811;
                    goto LABEL_94;
                  }
                  v65 = (unsigned int *)*((_QWORD *)&v768 + 1);
                  v769 = *((_QWORD *)&v768 + 1);
                  if ( (_DWORD)v768 )
                  {
                    while ( 1 )
                    {
                      v66 = RtlUIntAdd(4LL, *v65, &dwBytes);
                      LODWORD(pcchLength) = v66;
                      v11 = v66;
                      if ( v66 >= 0 )
                        v69 = dwBytes;
                      v806 = v69;
                      if ( v66 < 0 )
                        break;
                      LODWORD(pcchLength) = RtlULongLongAdd(v68, v69, &v769);
                      v11 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_66;
                      v65 = (unsigned int *)v769;
                      if ( v70 + 1 >= (unsigned int)v768 )
                        goto LABEL_63;
                    }
                    v73 = v67;
                    goto LABEL_67;
                  }
LABEL_63:
                  LODWORD(pcchLength) = RtlULongLongAdd(v65, 4LL, &v785);
                  v11 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    v73 = v53;
                    goto LABEL_67;
                  }
                  if ( (unsigned __int64)v71 + v16 + 4 <= *((_QWORD *)&v768 + 1) + (unsigned __int64)DWORD1(v768) )
                  {
                    v72 = v785;
                    *v71 = v16;
                    memcpy_0(v72, v15, v16);
                    LODWORD(v768) = v768 + 1;
LABEL_66:
                    v73 = 4LL;
                    goto LABEL_67;
                  }
                  v11 = -1073741789;
                  LODWORD(pcchLength) = -1073741789;
LABEL_491:
                  v7 = v15;
                  goto LABEL_442;
                }
              }
LABEL_54:
              if ( v11 < 0 )
                goto LABEL_491;
              goto LABEL_55;
            }
            v57 = (unsigned int *)*((_QWORD *)&v768 + 1);
            v769 = *((_QWORD *)&v768 + 1);
            if ( (_DWORD)v768 )
            {
              do
              {
                v58 = RtlUIntAdd(4LL, *v57, &dwBytes);
                LODWORD(pcchLength) = v58;
                v11 = v58;
                if ( v58 >= 0 )
                  v60 = dwBytes;
                v809 = v60;
                if ( v58 < 0 )
                  goto LABEL_53;
                LODWORD(pcchLength) = RtlULongLongAdd(v59, v60, &v769);
                v11 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                  goto LABEL_53;
                v57 = (unsigned int *)v769;
              }
              while ( v61 + 1 < (unsigned int)v768 );
            }
            LODWORD(pcchLength) = RtlULongLongAdd(v57, 4LL, &v785);
            v11 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
LABEL_53:
              v64 = 0;
              goto LABEL_54;
            }
            if ( (unsigned __int64)v62 + v12 + 4 <= *((_QWORD *)&v768 + 1) + (unsigned __int64)DWORD1(v768) )
            {
              v63 = v785;
              *v62 = v12;
              memcpy_0(v63, v10, v12);
              LODWORD(v768) = v768 + 1;
              goto LABEL_53;
            }
            goto LABEL_477;
          }
LABEL_475:
          v6 = v10;
          v7 = v15;
LABEL_443:
          v368 = (void *)*((_QWORD *)&v768 + 1);
          *(_QWORD *)&v768 = 0LL;
          if ( *((_QWORD *)&v768 + 1) )
          {
            v369 = GetProcessHeap();
            HeapFree(v369, 0, v368);
            *((_QWORD *)&v768 + 1) = 0LL;
          }
          v370 = (void *)*((_QWORD *)&v791 + 1);
          *(_QWORD *)&v791 = 0LL;
          if ( *((_QWORD *)&v791 + 1) )
          {
            v371 = GetProcessHeap();
            HeapFree(v371, 0, v370);
            *((_QWORD *)&v791 + 1) = 0LL;
          }
          if ( v6 )
          {
            v372 = GetProcessHeap();
            HeapFree(v372, 0, v6);
          }
          if ( v7 )
          {
            v373 = GetProcessHeap();
            HeapFree(v373, 0, v7);
          }
          if ( v11 >= 0 )
          {
            if ( !v811 )
            {
LABEL_453:
              v374 = v821;
              v892 = v819;
              v841 = (int *)v860;
              v799 = 0LL;
              goto LABEL_454;
            }
            v777 = 0uLL;
            v430 = 0LL;
            v431 = 0LL;
            v815 = 0uLL;
            v853 = 0;
            v882 = &unk_180708820;
            v865 = 160LL;
            v432 = GetProcessHeap();
            v433 = HeapAlloc(v432, 8u, 0xA0uLL);
            v434 = v433;
            if ( !v433 )
            {
LABEL_1026:
              v757 = (void *)*((_QWORD *)&v777 + 1);
              *(_QWORD *)&v777 = 0LL;
              if ( *((_QWORD *)&v777 + 1) )
              {
                v758 = GetProcessHeap();
                HeapFree(v758, 0, v757);
                *((_QWORD *)&v777 + 1) = 0LL;
              }
              v759 = (void *)*((_QWORD *)&v815 + 1);
              *(_QWORD *)&v815 = 0LL;
              if ( *((_QWORD *)&v815 + 1) )
              {
                v760 = GetProcessHeap();
                HeapFree(v760, 0, v759);
                *((_QWORD *)&v815 + 1) = 0LL;
              }
              if ( v430 )
              {
                v761 = GetProcessHeap();
                HeapFree(v761, 0, v430);
              }
              if ( v431 )
              {
                v762 = GetProcessHeap();
                HeapFree(v762, 0, v431);
              }
              goto LABEL_453;
            }
            memcpy_0(v433, v882, v865);
            v435 = (unsigned int)v865;
            v430 = v434;
            v766 = v434;
            v856 = 8LL;
            v885 = &unk_180708960;
            v436 = GetProcessHeap();
            v437 = HeapAlloc(v436, 8u, 8uLL);
            v438 = v437;
            if ( !v437 )
            {
              v431 = 0LL;
              goto LABEL_1026;
            }
            memcpy_0(v437, v885, v856);
            v439 = v856;
            *(_QWORD *)SecuritySeta = v438;
            v884 = __rdtsc();
            LODWORD(dwBytes) = 0;
            if ( (int)RtlUIntAdd(4LL, 4LL, &v767) < 0 )
              goto LABEL_649;
            v801 = (int)v767;
            if ( (int)RtlUIntAdd(0LL, (unsigned int)v767, &dwBytes) < 0 )
              goto LABEL_649;
            if ( (int)RtlUIntAdd(v440, (unsigned int)v435, &v767) < 0 )
              goto LABEL_649;
            v801 = (int)v767;
            v441 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v767, &dwBytes);
            if ( (v443 | v441) < 0 )
              goto LABEL_649;
            if ( (int)RtlUIntAdd(v442, v439, &v767) < 0 )
              goto LABEL_649;
            v801 = (int)v767;
            v444 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v767, &dwBytes);
            if ( (v446 | v444) < 0 )
              goto LABEL_649;
            if ( (int)RtlUIntAdd(v445, 8LL, &v767) < 0 )
              goto LABEL_649;
            v801 = (int)v767;
            v447 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v767, &dwBytes);
            if ( (v448 | v447) < 0 )
              goto LABEL_649;
            DWORD1(v777) = dwBytes;
            v449 = dwBytes;
            v450 = GetProcessHeap();
            v451 = HeapAlloc(v450, 8u, v449);
            v452 = 0LL;
            if ( !v451 )
              goto LABEL_649;
            *((_QWORD *)&v777 + 1) = v451;
            LODWORD(v777) = 0;
            v824 = 4;
            if ( &v824 )
            {
              v453 = RtlULongLongAdd(v451, 4LL, &v785);
              if ( v453 < 0 || v454 + 2 > (_DWORD *)((char *)v454 + DWORD1(v777)) )
                goto LABEL_649;
              v455 = v785;
              *v454 = 4;
              *v455 = v824;
              LODWORD(v777) = v777 + 1;
            }
            else
            {
              v453 = -1073741811;
            }
            if ( v453 < 0 )
              goto LABEL_649;
            if ( (_DWORD)v435 )
            {
              if ( *((_QWORD *)&v777 + 1) == v452 )
              {
                if ( (int)RtlUIntAdd(4LL, (unsigned int)v435, &dwBytes) < 0 )
                  goto LABEL_649;
                v848 = dwBytes;
                if ( (int)RtlUIntAdd(DWORD1(v777), (unsigned int)dwBytes, (char *)&v777 + 4) < 0 )
                  goto LABEL_649;
                LODWORD(v777) = v777 + 1;
                goto LABEL_666;
              }
              v456 = (unsigned int *)*((_QWORD *)&v777 + 1);
              v779 = (LPVOID)*((_QWORD *)&v777 + 1);
              if ( (unsigned int)v777 > (unsigned int)v452 )
              {
                while ( (int)RtlUIntAdd(4LL, *v456, &dwBytes) >= 0 )
                {
                  v848 = dwBytes;
                  if ( (int)RtlULongLongAdd(v457, (unsigned int)dwBytes, &v779) < 0 )
                    break;
                  v456 = (unsigned int *)v779;
                  if ( v458 + 1 >= (unsigned int)v777 )
                    goto LABEL_661;
                }
                goto LABEL_649;
              }
LABEL_661:
              v459 = RtlULongLongAdd(v456, 4LL, &v785);
              if ( v459 < 0
                || (unsigned __int64)v460 + v435 + 4 > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
              {
                goto LABEL_649;
              }
              v461 = v785;
              *v460 = v435;
              memcpy_0(v461, v434, v435);
              LODWORD(v777) = v777 + 1;
              v452 = 0LL;
            }
            else
            {
              v459 = -1073741811;
            }
            if ( v459 < 0 )
              goto LABEL_649;
LABEL_666:
            if ( v439 )
            {
              if ( *((_QWORD *)&v777 + 1) == v452 )
              {
                if ( (int)RtlUIntAdd(4LL, v439, &dwBytes) < 0 )
                  goto LABEL_649;
                v835 = dwBytes;
                if ( (int)RtlUIntAdd(DWORD1(v777), (unsigned int)dwBytes, (char *)&v777 + 4) < 0 )
                  goto LABEL_649;
                LODWORD(v777) = v777 + 1;
LABEL_680:
                v864 = v884;
                if ( !&v864 )
                {
                  v471 = -1073741811;
LABEL_693:
                  if ( v471 >= 0 )
                    goto LABEL_694;
                  goto LABEL_649;
                }
                if ( *((_QWORD *)&v777 + 1) == v452 )
                {
                  if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes) >= 0 )
                  {
                    v837 = dwBytes;
                    if ( (int)RtlUIntAdd(DWORD1(v777), (unsigned int)dwBytes, (char *)&v777 + 4) >= 0 )
                    {
                      LODWORD(v777) = v777 + 1;
LABEL_694:
                      if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes) >= 0 )
                      {
                        v845 = dwBytes;
                        LODWORD(v767) = dwBytes;
                        if ( (int)RtlUIntAdd(v474, 8LL, &dwBytes) >= 0 )
                        {
                          v845 = dwBytes;
                          if ( (int)RtlUIntAdd(v475, (unsigned int)dwBytes, &v767) >= 0 )
                          {
                            v477 = v476;
                            v831 = v476;
                            v794 = v476;
                            v478 = (unsigned int)v476;
                            v779 = v476;
                            v479 = (int)v476;
                            LODWORD(v796) = (_DWORD)v476;
                            v792 = v476;
                            v780 = (unsigned int)v476;
                            v805 = v476;
                            v799 = v476;
                            v790 = (unsigned int)v476;
                            v858 = __rdtsc();
                            v786 = 8;
                            v481 = RtlUIntAdd(8LL, DWORD1(v777), &v786);
                            if ( v481 >= 0 )
                            {
                              v483 = (v786 + 7) & 0xFFFFFFF8;
                              if ( v483 >= v786 )
                              {
                                v786 = (v786 + 7) & 0xFFFFFFF8;
                                v484 = v483;
                                v485 = GetProcessHeap();
                                v486 = (char *)HeapAlloc(v485, 8u, v484);
                                v482 = 0LL;
                                v487 = v486;
                                if ( v486 )
                                {
                                  dwBytes = (SIZE_T)v486;
                                  *(_DWORD *)v486 = v777;
                                  v481 = RtlULongLongAdd(v486, 4LL, &dwBytes);
                                  if ( v481 >= 0 )
                                  {
                                    v488 = dwBytes;
                                    *(_DWORD *)dwBytes = DWORD1(v777);
                                    v481 = RtlULongLongAdd(v488, v480, &dwBytes);
                                    if ( v481 >= 0 )
                                    {
                                      *(_QWORD *)&v487[v786 - 8] = v858;
                                      memcpy_0((void *)dwBytes, *((const void **)&v777 + 1), DWORD1(v777));
                                      v478 = v786;
                                      v482 = 0LL;
                                      v794 = v487;
                                      v487 = 0LL;
                                    }
                                  }
                                  if ( v487 )
                                  {
                                    v489 = GetProcessHeap();
                                    HeapFree(v489, 0, v487);
                                    v482 = 0LL;
                                  }
                                }
                                else
                                {
                                  v481 = -1073741801;
                                }
                                v477 = (unsigned __int8 *)v794;
                              }
                              else
                              {
                                v481 = -1073741675;
                              }
                            }
                            v490 = v481 | 0x10000000;
                            if ( v490 < 0 )
                              goto LABEL_981;
                            v871 = v482;
                            v491 = v482;
                            v873 = (__int64)v482;
                            v875 = v482;
                            v877 = (__int64)v482;
                            v839 = v482;
                            v869 = v482;
                            v789 = v482;
                            if ( v477 )
                            {
                              v493 = v478;
                              v769 = v478;
                              if ( v478
                                && (v784 = DirectUI::HAlloc((DirectUI *)(v478 + 8LL), v480), (v494 = v784) != 0LL) )
                              {
                                v495 = 0;
                                v496 = 0LL;
                                LOBYTE(dwBytes) = 0;
                                if ( v493 )
                                {
                                  do
                                    v495 ^= v477[v496++];
                                  while ( v496 < v493 );
                                  LOBYTE(dwBytes) = v495;
                                }
                                v497 = -1;
                                v776 = 0;
                                v498 = v477;
                                v770 = -1;
                                v778 = 0;
                                v499 = 0;
                                v500 = v784;
                                v774 = 0;
                                v501 = v493 & 7;
                                if ( (v493 & 7) != 0 )
                                {
                                  v776 = 0;
                                  v778 = 0;
                                  v502 = 0;
                                  v503 = 56;
                                  do
                                  {
                                    v504 = *v498;
                                    if ( v499 >= 4 )
                                    {
                                      v505 = v778;
                                      v502 |= v504 << v503;
                                    }
                                    else
                                    {
                                      v505 = (v504 << (v503 - 32)) | v778;
                                      v778 = v505;
                                    }
                                    ++v498;
                                    ++v499;
                                    v503 -= 8;
                                  }
                                  while ( v499 < v501 );
                                  v776 = v502;
                                  v506 = v502 ^ 0x90DDC3B0;
                                  v499 = v505 ^ 0xE0E72D5C;
                                  v770 = v506;
                                  v774 = v505 ^ 0xE0E72D5C;
                                  v507 = 0;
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
                                    v499 = v774;
                                    v506 = v770;
                                  }
                                  v508 = v501 - 4;
                                  if ( v501 - 4 <= 0 )
                                  {
                                    v770 = 0;
                                    v497 = 0;
                                    if ( v508 < 0 )
                                    {
                                      v499 = (unsigned int)v499 >> (-8 * v508) << (-8 * v508);
                                      v774 = v499;
                                    }
                                  }
                                  else
                                  {
                                    v497 = v506 >> (8 * (4 - v508)) << (8 * (4 - v508));
                                    v770 = v497;
                                  }
                                }
                                v509 = v493 >> 3;
                                if ( v493 >> 3 )
                                {
                                  v510 = v776;
                                  v511 = v500 + 7;
                                  v512 = v778;
                                  v513 = v498 + 2;
                                  v514 = v509;
                                  do
                                  {
                                    v515 = *(v513 - 1) | (*(v513 - 2) << 8);
                                    v516 = v513[2] << 8;
                                    v517 = *v513;
                                    v513 += 8;
                                    v518 = *(v513 - 7) | ((v517 | (v515 << 8)) << 8);
                                    v519 = *(v513 - 3) | ((*(v513 - 4) | ((*(v513 - 5) | v516) << 8)) << 8);
                                    v520 = v519 ^ v497;
                                    v521 = v518 ^ (__ROR4__(v520, 5) + 18333 * __ROL4__(-1972736996 - v520, 11)) ^ v499;
                                    v522 = (47098 * (v521 ^ 0x479D)) ^ __ROR4__(v521, 1) ^ v520;
                                    v523 = __ROR4__(v522, 1) ^ (27676 * __ROL4__(v522 ^ 0x8A6A, 2)) ^ v521;
                                    v524 = (35434 * __ROL4__(v523 ^ 0xB7FA479D, 5) - (v523 >> 8)) ^ v522;
                                    v525 = (v524 >> 1) ^ (18333 * (v524 ^ 0x8A6A)) ^ v523;
                                    v526 = (v525 >> 2) ^ (47098 * __ROL4__(v525 - 18333, 5)) ^ v524;
                                    v527 = (__ROL4__(v526, 14) + 27676 * __ROL4__(v526 ^ 0xB7FA, 1)) ^ v525;
                                    v528 = v526 ^ (v527 - 35434) ^ 0xB7FA479D;
                                    v529 = (47098 * (__ROR4__(v528, 8) - 18333)) ^ v527;
                                    v530 = v529 ^ v528 ^ 0x3D902B81;
                                    v531 = __ROR4__(v530, 9) ^ (27676 * __ROR4__(-1208334435 - v530, 4)) ^ v529;
                                    v532 = ((v531 >> 13) + 35434 * __ROL4__(v531 ^ 0x479D, 6)) ^ v530;
                                    v533 = (v532 >> 15) ^ (18333 * __ROL4__(v532 - 27676, 3)) ^ (v532 + 1972718663) ^ v531;
                                    v534 = (47098 * (v533 - 27676) - (v533 >> 13)) ^ v532;
                                    v535 = __ROR4__(v534, 11) ^ (27676 * __ROR4__(-1208334435 - v534, 9)) ^ v533;
                                    v536 = (v535 + 1208299001) ^ v534;
                                    v537 = (18333 * (v536 ^ 0xB7FA) - __ROR4__(v536, 7)) ^ v535;
                                    v538 = (47098 * __ROL4__(v537 ^ 0x8A6A, 4) - __ROR4__(v537, 16)) ^ v536;
                                    v539 = (__ROR4__(v538, 4) + 27676 * __ROR4__(-1208334435 - v538, 10)) ^ v537;
                                    v540 = __ROR4__(v539, 9) ^ (35434 * __ROR4__(v539 + 1208334435, 4)) ^ v538;
                                    v541 = (18333 * __ROL4__(v540 ^ 0x8A6A6C1C, 8) - __ROL4__(v540, 2)) ^ v539;
                                    v542 = (47098 * __ROR4__(-1972736996 - v541, 11) - __ROR4__(v541, 12)) ^ v540;
                                    v543 = (v542 >> 8) ^ (27676 * (v542 ^ 0xB7FA)) ^ v541;
                                    v774 = v512 ^ v543;
                                    v512 = v518;
                                    v770 = v510 ^ v543 ^ v542 ^ 0x3D902B81;
                                    v510 = v519;
                                    *(v511 - 4) = v774;
                                    v774 = __ROR4__(v774, 8);
                                    *v511 = v770;
                                    v770 = __ROR4__(v770, 8);
                                    *(v511 - 5) = v774;
                                    v774 = __ROR4__(v774, 8);
                                    *(v511 - 1) = v770;
                                    v770 = __ROR4__(v770, 8);
                                    *(v511 - 6) = v774;
                                    v774 = __ROR4__(v774, 8);
                                    *(v511 - 2) = v770;
                                    v770 = __ROR4__(v770, 8);
                                    *(v511 - 7) = v774;
                                    *(v511 - 3) = v770;
                                    v511 += 8;
                                    v499 = __ROR4__(v774, 8);
                                    v497 = __ROR4__(v770, 8);
                                    v774 = v499;
                                    v770 = v497;
                                    --v514;
                                  }
                                  while ( v514 );
                                  v495 = dwBytes;
                                  v11 = pcchLength;
                                  v491 = v789;
                                  v493 = v769;
                                  v494 = v784;
                                }
                                v544 = v493 + 8;
                                *(_QWORD *)&v494[v493] = v495;
                                v839 = v494;
                                v869 = (__int64 *)(v493 + 8);
                                v871 = &qword_180708968;
                                v873 = 8LL;
                                v877 = 160LL;
                                v875 = (__int64 *)xmmword_1807088C0;
                                v545 = GetProcessHeap();
                                v546 = HeapAlloc(v545, 8u, 0x30uLL);
                                v547 = v546;
                                if ( v546 )
                                {
                                  *v546 = v544;
                                  v548 = GetProcessHeap();
                                  v549 = HeapAlloc(v548, 8u, v544);
                                  if ( !v549 )
                                    goto LABEL_742;
                                  *((_QWORD *)v547 + 1) = v549;
                                  memcpy_0(v549, v494, v544);
                                  v547[4] = 160;
                                  v550 = GetProcessHeap();
                                  v551 = HeapAlloc(v550, 8u, 0xA0uLL);
                                  if ( !v551 )
                                    goto LABEL_742;
                                  *((_QWORD *)v547 + 3) = v551;
                                  *v551 = xmmword_1807088C0[0];
                                  v551[1] = xmmword_1807088C0[1];
                                  v551[2] = xmmword_1807088C0[2];
                                  v551[3] = xmmword_1807088C0[3];
                                  v551[4] = xmmword_1807088C0[4];
                                  v551[5] = xmmword_1807088C0[5];
                                  v551[6] = xmmword_1807088C0[6];
                                  v551[7] = xmmword_1807088C0[7];
                                  v551[8] = xmmword_1807088C0[8];
                                  v551[9] = xmmword_1807088C0[9];
                                  v547[8] = 8;
                                  v552 = GetProcessHeap();
                                  v553 = HeapAlloc(v552, 8u, 8uLL);
                                  if ( v553 )
                                  {
                                    *((_QWORD *)v547 + 5) = v553;
                                    v491 = v547;
                                    *v553 = qword_180708968;
                                    v492 = 0;
                                    v547 = 0LL;
                                  }
                                  else
                                  {
LABEL_742:
                                    v492 = -1073741801;
                                  }
                                  if ( v547 )
                                  {
                                    v554 = (void *)*((_QWORD *)v547 + 1);
                                    if ( v554 )
                                    {
                                      v555 = GetProcessHeap();
                                      HeapFree(v555, 0, v554);
                                      *((_QWORD *)v547 + 1) = 0LL;
                                    }
                                    v556 = (void *)*((_QWORD *)v547 + 3);
                                    if ( v556 )
                                    {
                                      v557 = GetProcessHeap();
                                      HeapFree(v557, 0, v556);
                                      *((_QWORD *)v547 + 3) = 0LL;
                                    }
                                    v558 = (void *)*((_QWORD *)v547 + 5);
                                    if ( v558 )
                                    {
                                      v559 = GetProcessHeap();
                                      HeapFree(v559, 0, v558);
                                      *((_QWORD *)v547 + 5) = 0LL;
                                    }
                                    v560 = GetProcessHeap();
                                    HeapFree(v560, 0, v547);
                                  }
                                }
                                else
                                {
                                  v492 = -1073741801;
                                }
                                if ( v492 >= 0 )
                                {
                                  v831 = v491;
                                  v491 = 0LL;
                                }
                              }
                              else
                              {
                                v492 = -1073741823;
                              }
                              v561 = v839;
                              if ( v839 )
                              {
                                v562 = GetProcessHeap();
                                HeapFree(v562, 0, v561);
                                v839 = 0LL;
                              }
                              if ( v491 )
                              {
                                v563 = (void *)v491[1];
                                if ( v563 )
                                {
                                  v564 = GetProcessHeap();
                                  HeapFree(v564, 0, v563);
                                  v491[1] = 0LL;
                                }
                                v565 = (void *)v491[3];
                                if ( v565 )
                                {
                                  v566 = GetProcessHeap();
                                  HeapFree(v566, 0, v565);
                                  v491[3] = 0LL;
                                }
                                v567 = (void *)v491[5];
                                if ( v567 )
                                {
                                  v568 = GetProcessHeap();
                                  HeapFree(v568, 0, v567);
                                  v491[5] = 0LL;
                                }
                                v569 = GetProcessHeap();
                                HeapFree(v569, 0, v491);
                              }
                              v479 = (int)v796;
                            }
                            else
                            {
                              v492 = -1073741811;
                            }
                            v490 = v492 | 0x10000000;
                            if ( v490 < 0 )
                              goto LABEL_981;
                            v570 = (const void **)v831;
                            LODWORD(dwBytes) = 4;
                            v571 = RtlUIntAdd(4LL, *(unsigned int *)v831, &dwBytes);
                            if ( v571 < 0
                              || (v571 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v571 < 0)
                              || (v571 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v570 + 4), &dwBytes),
                                  v571 < 0)
                              || (v571 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v571 < 0) )
                            {
                              v573 = v803;
                            }
                            else
                            {
                              v571 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v570 + 8), &dwBytes);
                              v573 = v803;
                              if ( v571 >= 0 )
                                v573 = dwBytes;
                              v803 = v573;
                            }
                            if ( v571 >= 0 )
                            {
                              v574 = v573;
                              v575 = GetProcessHeap();
                              v576 = HeapAlloc(v575, 8u, v574);
                              v572 = 0LL;
                              v577 = v576;
                              if ( v576 )
                              {
                                dwBytes = (SIZE_T)v576;
                                *v576 = *(_DWORD *)v570;
                                v571 = RtlULongLongAdd(v576, 4LL, &dwBytes);
                                if ( v571 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v570[1], *(unsigned int *)v570);
                                  v578 = RtlULongLongAdd(dwBytes, *(unsigned int *)v570, &dwBytes);
                                  v572 = 0LL;
                                  v571 = v578;
                                  if ( v578 >= 0 )
                                  {
                                    v579 = dwBytes;
                                    *(_DWORD *)dwBytes = *((_DWORD *)v570 + 4);
                                    v571 = RtlULongLongAdd(v579, 4LL, &dwBytes);
                                    if ( v571 >= 0 )
                                    {
                                      memcpy_0((void *)dwBytes, v570[3], *((unsigned int *)v570 + 4));
                                      v580 = RtlULongLongAdd(dwBytes, *((unsigned int *)v570 + 4), &dwBytes);
                                      v572 = 0LL;
                                      v571 = v580;
                                      if ( v580 >= 0 )
                                      {
                                        v581 = dwBytes;
                                        *(_DWORD *)dwBytes = *((_DWORD *)v570 + 8);
                                        v571 = RtlULongLongAdd(v581, 4LL, &dwBytes);
                                        if ( v571 >= 0 )
                                        {
                                          memcpy_0((void *)dwBytes, v570[5], *((unsigned int *)v570 + 8));
                                          v582 = RtlULongLongAdd(dwBytes, *((unsigned int *)v570 + 8), &dwBytes);
                                          v572 = 0LL;
                                          v571 = v582;
                                          if ( v582 >= 0 )
                                          {
                                            v479 = v803;
                                            v779 = v577;
                                            v577 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v577 )
                                {
                                  v583 = GetProcessHeap();
                                  HeapFree(v583, 0, v577);
                                  v572 = 0LL;
                                }
                              }
                              else
                              {
                                v571 = -1073741801;
                              }
                            }
                            v490 = v571 | 0x10000000;
                            if ( v490 < 0 )
                              goto LABEL_981;
                            v879 = v572;
                            v584 = 0;
                            v847 = v572;
                            v849 = 0;
                            v881 = 0LL;
                            v808 = 8;
                            v585 = RtlUIntAdd(8LL, (unsigned int)v767, &v808);
                            v490 = v585 | 0x10000000;
                            if ( v585 >= 0 )
                            {
                              v587 = (v808 + 7) & 0xFFFFFFF8;
                              if ( v587 >= v808 )
                              {
                                v828 = (v808 + 7) & 0xFFFFFFF8;
                                v588 = RtlUIntAdd(v587, v586, &v828);
                                v589 = v822;
                                v490 = v588;
                                if ( v588 >= 0 )
                                  v589 = v828;
                                v822 = v589;
                              }
                              else
                              {
                                v490 = -1073741675;
                              }
                              if ( v490 < 0 )
                                goto LABEL_981;
                              if ( !*((_QWORD *)&v777 + 1) || (unsigned int)v777 <= 1 )
                                goto LABEL_822;
                              v590 = (unsigned int *)*((_QWORD *)&v777 + 1);
                              dwBytes = *((_QWORD *)&v777 + 1);
                              while ( 1 )
                              {
                                v591 = *v590;
                                v490 = RtlULongLongAdd(v590, 4LL, &dwBytes);
                                if ( v490 < 0 )
                                  break;
                                v490 = RtlULongLongAdd(dwBytes, v591, &dwBytes);
                                if ( v490 < 0 )
                                  break;
                                v590 = (unsigned int *)dwBytes;
                                if ( v592 != -1 )
                                {
                                  v490 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                  if ( v490 >= 0 )
                                  {
                                    v594 = dwBytes;
                                    v847 = v593;
                                    if ( !v593 )
                                      v594 = 0LL;
                                    v879 = v594;
                                  }
                                  break;
                                }
                              }
                              if ( v490 < 0 )
                                goto LABEL_981;
                              if ( (unsigned int)v777 > 2 )
                              {
                                v595 = (unsigned int *)*((_QWORD *)&v777 + 1);
                                dwBytes = *((_QWORD *)&v777 + 1);
                                while ( 1 )
                                {
                                  v596 = *v595;
                                  v490 = RtlULongLongAdd(v595, 4LL, &dwBytes);
                                  if ( v490 < 0 )
                                    break;
                                  v490 = RtlULongLongAdd(dwBytes, v596, &dwBytes);
                                  if ( v490 < 0 )
                                    break;
                                  v595 = (unsigned int *)dwBytes;
                                  if ( (unsigned int)(v598 + 1) >= 2 )
                                  {
                                    v490 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                    if ( v490 >= 0 )
                                    {
                                      v600 = dwBytes;
                                      v584 = v599;
                                      if ( !v599 )
                                        v600 = 0LL;
                                      v849 = v599;
                                      v881 = v600;
                                    }
                                    break;
                                  }
                                }
                                if ( v490 < 0 )
                                  goto LABEL_981;
                                LODWORD(dwBytes) = 4;
                                v490 = RtlUIntAdd(4LL, v597, &dwBytes);
                                if ( v490 < 0
                                  || (v490 = RtlUIntAdd((unsigned int)dwBytes, v601, &dwBytes), v490 < 0)
                                  || (v490 = RtlUIntAdd((unsigned int)dwBytes, v602, &dwBytes), v490 < 0)
                                  || (v490 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v490 < 0) )
                                {
                                  v603 = v817;
                                }
                                else
                                {
                                  v490 = RtlUIntAdd((unsigned int)dwBytes, v584, &dwBytes);
                                  v603 = v817;
                                  if ( v490 >= 0 )
                                    v603 = dwBytes;
                                  v817 = v603;
                                }
                                if ( v490 < 0 )
                                  goto LABEL_981;
                                if ( v603 > 0x400000 )
                                {
                                  v490 = -2147418113;
LABEL_981:
                                  v725 = v794;
                                  if ( v794 )
                                  {
                                    v726 = GetProcessHeap();
                                    HeapFree(v726, 0, v725);
                                  }
                                  v727 = v831;
                                  if ( v831 )
                                  {
                                    v728 = (void *)*((_QWORD *)v831 + 1);
                                    if ( v728 )
                                    {
                                      v729 = GetProcessHeap();
                                      HeapFree(v729, 0, v728);
                                      v727[1] = 0LL;
                                    }
                                    v730 = (void *)v727[3];
                                    if ( v730 )
                                    {
                                      v731 = GetProcessHeap();
                                      HeapFree(v731, 0, v730);
                                      v727[3] = 0LL;
                                    }
                                    v732 = (void *)v727[5];
                                    if ( v732 )
                                    {
                                      v733 = GetProcessHeap();
                                      HeapFree(v733, 0, v732);
                                      v727[5] = 0LL;
                                    }
                                    v734 = GetProcessHeap();
                                    HeapFree(v734, 0, v727);
                                    v831 = 0LL;
                                  }
                                  v735 = v779;
                                  if ( v779 )
                                  {
                                    v736 = GetProcessHeap();
                                    HeapFree(v736, 0, v735);
                                  }
                                  v737 = v792;
                                  if ( v792 )
                                  {
                                    v738 = GetProcessHeap();
                                    HeapFree(v738, 0, v737);
                                  }
                                  v739 = v805;
                                  if ( v805 )
                                  {
                                    v740 = (void *)*((_QWORD *)v805 + 1);
                                    if ( v740 )
                                    {
                                      v741 = GetProcessHeap();
                                      HeapFree(v741, 0, v740);
                                      v739[1] = 0LL;
                                    }
                                    v742 = (void *)v739[3];
                                    if ( v742 )
                                    {
                                      v743 = GetProcessHeap();
                                      HeapFree(v743, 0, v742);
                                      v739[3] = 0LL;
                                    }
                                    v744 = (void *)v739[5];
                                    if ( v744 )
                                    {
                                      v745 = GetProcessHeap();
                                      HeapFree(v745, 0, v744);
                                      v739[5] = 0LL;
                                    }
                                    v746 = GetProcessHeap();
                                    HeapFree(v746, 0, v739);
                                  }
                                  v747 = v799;
                                  if ( v799 )
                                  {
                                    v748 = GetProcessHeap();
                                    HeapFree(v748, 0, v747);
                                  }
                                  if ( v490 >= 0 )
                                  {
                                    if ( (_DWORD)v815 )
                                    {
                                      v749 = (unsigned int *)*((_QWORD *)&v815 + 1);
                                      if ( *((_QWORD *)&v815 + 1) )
                                      {
                                        dwBytes = *((_QWORD *)&v815 + 1);
                                        if ( (int)RtlULongLongAdd(*((_QWORD *)&v815 + 1), 4LL, &dwBytes) >= 0 )
                                        {
                                          v753 = (int *)dwBytes;
                                          v894 = v751;
                                          if ( !v751 )
                                            v753 = 0LL;
                                          v905 = v753;
                                          if ( v751 == (_DWORD)v752 )
                                          {
                                            v853 = *v753;
                                            if ( v853 >= 0 && v750 > 1 )
                                            {
                                              for ( dwBytes = (SIZE_T)v749;
                                                    (int)RtlULongLongAdd(v749, v752, &dwBytes) >= 0
                                                 && (int)RtlULongLongAdd(dwBytes, *v749, &dwBytes) >= 0;
                                                    v749 = (unsigned int *)dwBytes )
                                              {
                                                if ( v754 != -1 )
                                                {
                                                  if ( (int)RtlULongLongAdd(dwBytes, v752, &dwBytes) >= 0 )
                                                  {
                                                    v756 = (_QWORD *)dwBytes;
                                                    v866 = v755;
                                                    if ( !v755 )
                                                      v756 = 0LL;
                                                    v906 = v756;
                                                    if ( v755 == 8 )
                                                      v907 = *v756;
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
                                  v430 = v766;
                                  v431 = *(void **)SecuritySeta;
                                  goto LABEL_1026;
                                }
                                v780 = v603;
                              }
                              else
                              {
LABEL_822:
                                v490 = -1073741811;
                              }
                            }
                            if ( v490 < 0 )
                              goto LABEL_981;
                            v604 = v780;
                            v605 = 0;
                            v606 = GetProcessHeap();
                            v607 = (unsigned int *)HeapAlloc(v606, 8u, v604);
                            if ( v607 )
                            {
                              v608 = v607;
                              v792 = v607;
                            }
                            else
                            {
                              v608 = (unsigned int *)v792;
                              v605 = -1073741801;
                            }
                            v490 = v605 | 0x10000000;
                            if ( v490 < 0 )
                              goto LABEL_981;
                            if ( !v779 || !v608 )
                            {
                              v490 = -2147024809;
                              goto LABEL_981;
                            }
                            v897[0] = v779;
                            v899 = v780;
                            v898 = v479;
                            v897[1] = v608;
                            v900 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (v609 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v610 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v609)(
                                       134LL,
                                       v897,
                                       32LL,
                                       0LL);
                              v611 = v780;
                              v490 = v610 | 0x10000000;
                              if ( v610 >= 0 )
                                v611 = v899;
                              v780 = v611;
                            }
                            else
                            {
                              v612 = GetLastError();
                              v490 = v612;
                              if ( v612 > 0 )
                                v490 = (unsigned __int16)v612 | 0x80070000;
                              if ( v490 >= 0 )
                                v490 = -2147467259;
                              v611 = v780;
                            }
                            if ( v490 == -805306333 )
                            {
                              v490 = -2147024774;
                              goto LABEL_981;
                            }
                            if ( v490 < 0 )
                              goto LABEL_981;
                            v613 = 0LL;
                            if ( (unsigned int)v611 >= 4 )
                            {
                              v614 = *v608;
                              v615 = v608 + 1;
                              if ( v608 + 1 < v608 )
                                goto LABEL_903;
                              if ( (int)v611 - 4 >= (unsigned int)v614 )
                              {
                                v616 = (unsigned int *)((char *)v615 + v614);
                                v782 = (char *)v615 + v614;
                                if ( (unsigned int *)((char *)v615 + v614) < v615 || (unsigned int)v614 >= 0xFFFFFFFC )
                                  goto LABEL_903;
                                if ( (unsigned int)(v611 - (v614 + 4)) >= 4 )
                                {
                                  v617 = (unsigned int)*v616;
                                  v618 = v616 + 1;
                                  LODWORD(dwBytes) = *v616;
                                  if ( v616 + 1 < v616 )
                                    goto LABEL_903;
                                  v619 = v614 + 8;
                                  if ( (int)v614 + 8 < (unsigned int)(v614 + 4) )
                                    goto LABEL_903;
                                  if ( (unsigned int)v611 - v619 >= (unsigned int)v617 )
                                  {
                                    v620 = (_DWORD *)((char *)v618 + v617);
                                    v769 = v617;
                                    if ( (_DWORD *)((char *)v618 + v617) >= v618 )
                                    {
                                      v621 = v617 + v619;
                                      if ( (unsigned int)v617 + v619 >= v619 )
                                      {
                                        if ( (unsigned int)v611 - v621 < 4 )
                                          goto LABEL_870;
                                        v622 = *v620;
                                        v789 = v620 + 1;
                                        if ( v620 + 1 >= v620 )
                                        {
                                          v623 = v621 + 4;
                                          if ( v621 + 4 >= v621 )
                                          {
                                            if ( (unsigned int)v611 - v623 < (unsigned int)v622 )
                                              goto LABEL_870;
                                            if ( (unsigned int)v622 + v623 >= v623 )
                                            {
                                              if ( (_DWORD)v611 == (_DWORD)v622 + v623
                                                && (unsigned int)(v614 + v622 + v617) + 12LL == (unsigned int)v611 )
                                              {
                                                v624 = GetProcessHeap();
                                                v625 = HeapAlloc(v624, 8u, 0x30uLL);
                                                if ( !v625 )
                                                {
                                                  v626 = -1073741801;
LABEL_894:
                                                  if ( v626 >= 0 )
                                                  {
                                                    v805 = v613;
                                                    v613 = 0LL;
                                                  }
                                                  if ( v613 )
                                                  {
                                                    v644 = (void *)v613[1];
                                                    if ( v644 )
                                                    {
                                                      v645 = GetProcessHeap();
                                                      HeapFree(v645, 0, v644);
                                                      v613[1] = 0LL;
                                                    }
                                                    v646 = (void *)v613[3];
                                                    if ( v646 )
                                                    {
                                                      v647 = GetProcessHeap();
                                                      HeapFree(v647, 0, v646);
                                                      v613[3] = 0LL;
                                                    }
                                                    v648 = (void *)v613[5];
                                                    if ( v648 )
                                                    {
                                                      v627 = GetProcessHeap();
                                                      HeapFree(v627, 0, v648);
                                                      v613[5] = 0LL;
                                                    }
                                                    v628 = GetProcessHeap();
                                                    HeapFree(v628, 0, v613);
                                                  }
LABEL_904:
                                                  v490 = v626 | 0x10000000;
                                                  if ( v490 < 0 )
                                                    goto LABEL_981;
                                                  v649 = 0LL;
                                                  v813 = 0LL;
                                                  v650 = 0;
                                                  v862 = 0LL;
                                                  LODWORD(v767) = 0;
                                                  if ( !v805
                                                    || (v651 = *((_QWORD *)v805 + 1), (v769 = v651) == 0)
                                                    || !*(_DWORD *)v805 )
                                                  {
                                                    v650 = -1073741811;
                                                    goto LABEL_946;
                                                  }
                                                  v652 = *(unsigned int *)v805;
                                                  LODWORD(v796) = 0;
                                                  if ( !v652 )
                                                    goto LABEL_943;
                                                  v653 = v652 - 8;
                                                  v789 = (void *)v653;
                                                  v654 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v653, v611);
                                                  v656 = 0;
                                                  v782 = (char *)v654;
                                                  v657 = v654;
                                                  if ( !v654 )
                                                  {
                                                    v649 = v813;
                                                    goto LABEL_943;
                                                  }
                                                  v773 = 0;
                                                  v658 = 0;
                                                  v659 = (unsigned __int8 *)v651;
                                                  LOBYTE(dwBytes) = 0;
                                                  v660 = v657;
                                                  v661 = 0;
                                                  v662 = v653 & 7;
                                                  if ( (v653 & 7) != 0 )
                                                  {
                                                    v795 = 0;
                                                    v911 = -1;
                                                    v663 = 0;
                                                    v776 = 0;
                                                    v664 = 56;
                                                    do
                                                    {
                                                      v665 = *v659;
                                                      if ( v656 >= 4 )
                                                        v663 |= v665 << v664;
                                                      else
                                                        v661 |= v665 << (v664 - 32);
                                                      ++v659;
                                                      ++v656;
                                                      v664 -= 8;
                                                    }
                                                    while ( v656 < v662 );
                                                    v11 = pcchLength;
                                                    v795 = v663;
                                                    v776 = v661;
                                                    v666 = v661 ^ 0x9612A092;
                                                    v667 = v795 ^ 0xEDC2E29B;
                                                    v773 = v666;
                                                    v911 = v795 ^ 0xEDC2E29B;
                                                    v668 = 0;
                                                    if ( (v653 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v668 >= 4 )
                                                        {
                                                          v667 = __ROL4__(v667, 8);
                                                          *(_BYTE *)v660 = v667;
                                                        }
                                                        else
                                                        {
                                                          v666 = __ROL4__(v666, 8);
                                                          *(_BYTE *)v660 = v666;
                                                        }
                                                        v660 = (DirectUI *)((char *)v660 + 1);
                                                        ++v668;
                                                      }
                                                      while ( v668 < v662 );
                                                      v666 = v773;
                                                      v667 = v911;
                                                    }
                                                    v655 = (unsigned int)(v662 - 4);
                                                    if ( v662 - 4 <= 0 )
                                                    {
                                                      v661 = 0;
                                                      v911 = 0;
                                                      if ( (v655 & 0x80000000) != 0LL )
                                                      {
                                                        v655 = (unsigned int)(-8 * v655);
                                                        v666 = v666 >> v655 << v655;
                                                        v773 = v666;
                                                      }
LABEL_929:
                                                      v669 = v653 >> 3;
                                                      if ( v653 >> 3 )
                                                      {
                                                        v670 = v776;
                                                        v671 = (char *)v660 + 7;
                                                        v672 = v795;
                                                        v673 = v659 + 2;
                                                        v674 = v669;
                                                        do
                                                        {
                                                          v675 = *(v673 - 1) | (*(v673 - 2) << 8);
                                                          v676 = v673[2] << 8;
                                                          v677 = *v673;
                                                          v673 += 8;
                                                          v678 = *(v673 - 7) | ((v677 | (v675 << 8)) << 8);
                                                          v679 = v678 ^ v666;
                                                          v680 = *(v673 - 3) | ((*(v673 - 4) | ((*(v673 - 5) | v676) << 8)) << 8);
                                                          v681 = v679 ^ v680 ^ v661 ^ 0xA1FA10AF;
                                                          v682 = (__ROL4__(v681, 10)
                                                                + 3869 * __ROL4__(v681 + 1510006862, 5)) ^ v679;
                                                          v683 = (42495 * __ROR4__(v682 + 67440413, 9)
                                                                - __ROL4__(v682, 2)) ^ v681;
                                                          v684 = (8114 * (v683 - 3869) - (v683 >> 13)) ^ v682;
                                                          v685 = (1029 * __ROL4__(v684 ^ 0xA5FF, 6) - __ROL4__(v684, 2)) ^ v683;
                                                          v686 = (67440413 - (v685 ^ 0xA5FF1FB2)) ^ v684;
                                                          v687 = (42495 * (v686 ^ 0xF1D)) ^ __ROR4__(v686, 6) ^ v685;
                                                          v688 = (__ROL4__(v687, 2)
                                                                + 8114 * __ROR4__(v687 + 67440413, 15)) ^ v686;
                                                          v689 = (1029 * __ROR4__(v688 + 1510006862, 14)
                                                                - __ROL4__(v688, 8)) ^ v687;
                                                          v690 = __ROR4__(v689, 10) ^ (3869
                                                                                     * __ROR4__(v689 ^ 0xA5FF1FB2, 12)) ^ v688;
                                                          v691 = (v690 >> 10) ^ (42495 * (v690 ^ 0x405)) ^ v689;
                                                          v692 = (1029 * (__ROR4__(~v691, 5) + 8114)) ^ v690;
                                                          v693 = v692 ^ v691 ^ 0xA1FA10AF;
                                                          v694 = (__ROR4__(v693, 16)
                                                                + 3869 * __ROL4__(v693 - 1510006862, 13)) ^ v692;
                                                          v695 = (42495 * __ROR4__(v694 - 67440413, 6)
                                                                - __ROR4__(v694, 4)) ^ v693;
                                                          v696 = (8114 * __ROR4__(67440413 - v695, 8)
                                                                - __ROR4__(v695, 10)) ^ v694;
                                                          v697 = (1029 * (v696 ^ 0x1FB2) + __ROR4__(v696, 11)) ^ v695;
                                                          v698 = v696 ^ (v697 - 3869) ^ 0xA5FF1FB2;
                                                          v699 = (42495 * (v696 ^ (v697 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v698, 7) ^ v697;
                                                          v700 = ((v699 >> 5) + 8114 * (v699 ^ 0xA5FF)) ^ v698;
                                                          v701 = (1029 * (v700 ^ 0xF1D) - __ROR4__(v700, 11)) ^ v699;
                                                          v702 = (__ROL4__(v701, 2)
                                                                + 3869 * __ROR4__(v701 + 1510006862, 9)) ^ v700;
                                                          v703 = (v702 >> 14) ^ (42495 * (v702 ^ 0xF1D)) ^ v701;
                                                          v911 = v672 ^ v703;
                                                          v672 = v680;
                                                          v655 = v670 ^ (8114 * __ROL4__(v703 ^ 0x4050F1D, 5)
                                                                       - (v703 >> 2));
                                                          v670 = v678;
                                                          v773 = v655 ^ v702;
                                                          *(v671 - 4) = v655 ^ v702;
                                                          v773 = __ROR4__(v773, 8);
                                                          *v671 = v911;
                                                          v671 += 8;
                                                          v911 = __ROR4__(v911, 8);
                                                          *(v671 - 13) = v773;
                                                          v773 = __ROR4__(v773, 8);
                                                          *(v671 - 9) = v911;
                                                          v911 = __ROR4__(v911, 8);
                                                          *(v671 - 14) = v773;
                                                          v773 = __ROR4__(v773, 8);
                                                          *(v671 - 10) = v911;
                                                          v911 = __ROR4__(v911, 8);
                                                          *(v671 - 15) = v773;
                                                          *(v671 - 11) = v911;
                                                          v666 = __ROR4__(v773, 8);
                                                          v661 = __ROR4__(v911, 8);
                                                          v773 = v666;
                                                          v911 = v661;
                                                          --v674;
                                                        }
                                                        while ( v674 );
                                                        v658 = dwBytes;
                                                        v11 = pcchLength;
                                                        v650 = (int)v767;
                                                        v657 = (DirectUI *)v782;
                                                        v653 = (unsigned __int64)v789;
                                                      }
                                                      for ( j = 0LL; j < v653; ++j )
                                                        v658 ^= *((_BYTE *)v657 + j);
                                                      if ( v658 == *(_QWORD *)(v653 + v769) )
                                                      {
                                                        v705 = (int)v796;
                                                        v649 = v657;
                                                        v813 = v657;
                                                        v657 = 0LL;
                                                        v862 = v653;
                                                      }
                                                      else
                                                      {
                                                        v649 = v813;
                                                        v705 = -1073425151;
                                                      }
                                                      if ( v657 )
                                                      {
                                                        DirectUI::HFree(v657, (void *)v655);
                                                        v649 = v813;
                                                      }
                                                      if ( v705 >= 0 )
                                                      {
                                                        v799 = v649;
                                                        v649 = 0LL;
                                                        v813 = 0LL;
                                                        v790 = v862;
                                                        goto LABEL_944;
                                                      }
LABEL_943:
                                                      v650 = -1073741823;
LABEL_944:
                                                      if ( v649 )
                                                      {
                                                        v706 = GetProcessHeap();
                                                        HeapFree(v706, 0, v649);
                                                        v813 = 0LL;
                                                      }
LABEL_946:
                                                      v490 = v650 | 0x10000000;
                                                      if ( v490 < 0 )
                                                        goto LABEL_981;
                                                      LODWORD(dwBytes) = 0;
                                                      pcchLength = (size_t)v799;
                                                      if ( v790 >= 4 )
                                                      {
                                                        LODWORD(v767) = *(_DWORD *)v799;
                                                        v708 = RtlULongLongAdd(v799, 4LL, &pcchLength);
                                                        if ( v708 < 0 )
                                                          goto LABEL_980;
                                                        v708 = RtlUIntAdd(0LL, v707, &dwBytes);
                                                        if ( v708 < 0 )
                                                          goto LABEL_980;
                                                        if ( v790 - (unsigned int)dwBytes >= v710 )
                                                        {
                                                          v711 = *(unsigned int *)pcchLength;
                                                          v708 = RtlULongLongAdd(pcchLength, v709, &pcchLength);
                                                          if ( v708 < 0 )
                                                            goto LABEL_980;
                                                          v708 = RtlUIntAdd((unsigned int)dwBytes, v712, &dwBytes);
                                                          if ( v708 < 0 )
                                                            goto LABEL_980;
                                                          if ( v790 - (unsigned int)dwBytes >= (unsigned int)v711 )
                                                          {
                                                            v708 = RtlUIntAdd(
                                                                     (unsigned int)dwBytes,
                                                                     (unsigned int)v711,
                                                                     &dwBytes);
                                                            if ( v708 < 0 )
                                                              goto LABEL_980;
                                                            v715 = (const void *)pcchLength;
                                                            if ( v713 + (unsigned __int64)v790 >= v711 + pcchLength
                                                              && v790 + v713 - v711 - pcchLength < 8 )
                                                            {
                                                              LODWORD(dwBytes) = (_DWORD)v714;
                                                              v716 = v714;
                                                              v708 = (int)v714;
                                                              if ( !pcchLength )
                                                                goto LABEL_969;
                                                              v708 = RtlULongLongAdd(
                                                                       pcchLength,
                                                                       (unsigned int)v711,
                                                                       &pcchLength);
                                                              if ( v708 < 0 )
                                                                goto LABEL_977;
                                                              v718 = pcchLength;
                                                              if ( (unsigned __int64)v715 < pcchLength )
                                                              {
                                                                do
                                                                {
                                                                  v708 = RtlULongLongAdd(v717, 4LL, &v784);
                                                                  if ( v708 < 0 )
                                                                    goto LABEL_980;
                                                                  if ( (unsigned __int64)v784 > v720 )
                                                                    goto LABEL_972;
                                                                  v721 = RtlUIntAdd(4LL, *v719, &pcchLength);
                                                                  v708 = v721;
                                                                  if ( v721 >= 0 )
                                                                    v723 = pcchLength;
                                                                  v851 = v723;
                                                                  if ( v721 < 0 )
                                                                    goto LABEL_980;
                                                                  v708 = RtlULongLongAdd(v722, v723, &v782);
                                                                  if ( v708 < 0 )
                                                                    goto LABEL_980;
                                                                  v717 = v782;
                                                                  if ( (unsigned __int64)v782 > v718 )
                                                                    goto LABEL_972;
                                                                  LODWORD(dwBytes) = dwBytes + 1;
                                                                }
                                                                while ( (unsigned __int64)v782 < v718 );
                                                              }
                                                              if ( v717 == (char *)v718 )
                                                              {
LABEL_969:
                                                                if ( (_DWORD)v711 )
                                                                {
                                                                  v724 = GetProcessHeap();
                                                                  v716 = HeapAlloc(v724, 8u, v711);
                                                                  if ( !v716 )
                                                                  {
                                                                    v708 = -1073741801;
                                                                    goto LABEL_977;
                                                                  }
                                                                  v708 = 0;
                                                                }
                                                                if ( v715 )
                                                                  memcpy_0(v716, v715, v711);
                                                                *(_QWORD *)&v815 = __PAIR64__(v711, dwBytes);
                                                                *((_QWORD *)&v815 + 1) = v716;
LABEL_977:
                                                                if ( v708 < 0 || (_DWORD)v767 == (_DWORD)v815 )
                                                                  goto LABEL_980;
                                                                goto LABEL_979;
                                                              }
LABEL_972:
                                                              v708 = -1073741811;
LABEL_980:
                                                              v490 = v708 | 0x10000000;
                                                              goto LABEL_981;
                                                            }
                                                          }
                                                        }
                                                      }
LABEL_979:
                                                      v708 = -1073741762;
                                                      goto LABEL_980;
                                                    }
                                                    v661 = v667 >> (8 * (4 - (v662 - 4))) << (8 * (4 - (v662 - 4)));
                                                  }
                                                  else
                                                  {
                                                    v776 = 0;
                                                    v666 = 0;
                                                  }
                                                  v911 = v661;
                                                  goto LABEL_929;
                                                }
                                                v626 = 0;
                                                if ( v792 == (LPVOID)-4LL )
                                                {
                                                  *(_DWORD *)v625 = 0;
                                                  v625[1] = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v625 = v614;
                                                  v629 = GetProcessHeap();
                                                  v630 = HeapAlloc(v629, 8u, v614);
                                                  if ( !v630 )
                                                    goto LABEL_875;
                                                  v625[1] = v630;
                                                  memcpy_0(v630, (char *)v792 + 4, v614);
                                                }
                                                v631 = v782 + 4;
                                                if ( v782 == (char *)-4LL )
                                                {
                                                  *((_DWORD *)v625 + 4) = 0;
                                                  v625[3] = 0LL;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v625 + 4) = dwBytes;
                                                  v632 = GetProcessHeap();
                                                  v633 = HeapAlloc(v632, 8u, v769);
                                                  if ( !v633 )
                                                    goto LABEL_875;
                                                  v625[3] = v633;
                                                  v626 = 0;
                                                  memcpy_0(v633, v631, v769);
                                                }
                                                v634 = v789;
                                                if ( !v789 )
                                                {
                                                  *((_DWORD *)v625 + 8) = 0;
                                                  v625[5] = 0LL;
                                                  goto LABEL_885;
                                                }
                                                *((_DWORD *)v625 + 8) = v622;
                                                v635 = GetProcessHeap();
                                                v636 = HeapAlloc(v635, 8u, v622);
                                                if ( v636 )
                                                {
                                                  v625[5] = v636;
                                                  v626 = 0;
                                                  memcpy_0(v636, v634, v622);
LABEL_885:
                                                  v613 = v625;
                                                  v625 = 0LL;
LABEL_886:
                                                  if ( v625 )
                                                  {
                                                    v637 = (void *)v625[1];
                                                    if ( v637 )
                                                    {
                                                      v638 = GetProcessHeap();
                                                      HeapFree(v638, 0, v637);
                                                      v625[1] = 0LL;
                                                    }
                                                    v639 = (void *)v625[3];
                                                    if ( v639 )
                                                    {
                                                      v640 = GetProcessHeap();
                                                      HeapFree(v640, 0, v639);
                                                      v625[3] = 0LL;
                                                    }
                                                    v641 = (void *)v625[5];
                                                    if ( v641 )
                                                    {
                                                      v642 = GetProcessHeap();
                                                      HeapFree(v642, 0, v641);
                                                      v625[5] = 0LL;
                                                    }
                                                    v643 = GetProcessHeap();
                                                    HeapFree(v643, 0, v625);
                                                  }
                                                  goto LABEL_894;
                                                }
LABEL_875:
                                                v626 = -1073741801;
                                                goto LABEL_886;
                                              }
LABEL_870:
                                              v626 = -1073741762;
                                              goto LABEL_904;
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_903:
                                    v626 = -1073741675;
                                    goto LABEL_904;
                                  }
                                }
                              }
                            }
                            v626 = -1073741762;
                            goto LABEL_904;
                          }
                        }
                      }
                      goto LABEL_649;
                    }
                  }
                  goto LABEL_649;
                }
                v468 = (unsigned int *)*((_QWORD *)&v777 + 1);
                v779 = (LPVOID)*((_QWORD *)&v777 + 1);
                if ( (unsigned int)v777 > (unsigned int)v452 )
                {
                  while ( (int)RtlUIntAdd(4LL, *v468, &dwBytes) >= 0 )
                  {
                    v837 = dwBytes;
                    if ( (int)RtlULongLongAdd(v469, (unsigned int)dwBytes, &v779) < 0 )
                      break;
                    v468 = (unsigned int *)v779;
                    if ( v470 + 1 >= (unsigned int)v777 )
                      goto LABEL_689;
                  }
                  goto LABEL_649;
                }
LABEL_689:
                v471 = RtlULongLongAdd(v468, 4LL, &v785);
                if ( v471 >= 0
                  && (unsigned __int64)(v472 + 3) <= *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
                {
                  v473 = v785;
                  *v472 = 8;
                  *v473 = v864;
                  LODWORD(v777) = v777 + 1;
                  goto LABEL_693;
                }
LABEL_649:
                v430 = v434;
                v431 = v438;
                goto LABEL_1026;
              }
              v462 = (unsigned int *)*((_QWORD *)&v777 + 1);
              v779 = (LPVOID)*((_QWORD *)&v777 + 1);
              if ( (unsigned int)v777 > (unsigned int)v452 )
              {
                while ( (int)RtlUIntAdd(4LL, *v462, &dwBytes) >= 0 )
                {
                  v835 = dwBytes;
                  if ( (int)RtlULongLongAdd(v463, (unsigned int)dwBytes, &v779) < 0 )
                    break;
                  v462 = (unsigned int *)v779;
                  if ( v464 + 1 >= (unsigned int)v777 )
                    goto LABEL_675;
                }
                goto LABEL_649;
              }
LABEL_675:
              v465 = RtlULongLongAdd(v462, 4LL, &v785);
              if ( v465 < 0
                || (unsigned __int64)v466 + v439 + 4 > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
              {
                goto LABEL_649;
              }
              v467 = v785;
              *v466 = v439;
              memcpy_0(v467, v438, v439);
              LODWORD(v777) = v777 + 1;
              v452 = 0LL;
            }
            else
            {
              v465 = -1073741811;
            }
            if ( v465 < 0 )
              goto LABEL_649;
            goto LABEL_680;
          }
LABEL_1034:
          v374 = dwBytes;
LABEL_454:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v799);
          if ( v11 >= 0 )
          {
            if ( v374 == 4 )
            {
              v823 = *v841;
              goto LABEL_457;
            }
            goto LABEL_465;
          }
          switch ( v11 )
          {
            case -805306316:
              v11 = -1073418222;
              break;
            case -805306139:
            case -1073425151:
              v11 = -1073418201;
              break;
            case -805306306:
              v11 = -1073418200;
              break;
            case -2147024774:
LABEL_465:
              v797 = -1073418210;
              goto LABEL_457;
          }
          v797 = v11;
LABEL_457:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v841);
          v375 = v823;
          if ( v797 < 0 )
            v375 = 0;
          v823 = v375;
          if ( v375 || IsMicrosoftDomainAccount() )
          {
            SoftLandingDWORDWithDefault = 1;
            `IsSoftLandingSupported'::`2'::isSupported = 1;
            goto LABEL_461;
          }
LABEL_469:
          `IsSoftLandingSupported'::`2'::isSupported = 2;
          return 0;
        }
        v11 = -1073741801;
      }
LABEL_474:
      LODWORD(pcchLength) = v11;
      goto LABEL_475;
    }
  }
LABEL_461:
  if ( SoftLandingDWORDWithDefault != 1 )
    return 0;
  return v3;
}
