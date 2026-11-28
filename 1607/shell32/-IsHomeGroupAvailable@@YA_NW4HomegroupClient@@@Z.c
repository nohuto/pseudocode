/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18009E130
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18009DF40 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x18008F18C (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x1800A08EC (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x1800A0A04 (-ForceHomeGroupAvailable@@YA_NXZ.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsHomeGroupAvailable(unsigned int a1)
{
  char v1; // r14
  HLOCAL v3; // rax
  void *v4; // r14
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  void *v8; // r15
  int v9; // edi
  size_t v10; // rsi
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r12
  unsigned int v14; // r14d
  int v15; // eax
  unsigned int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // r9d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  unsigned int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  unsigned int v34; // r11d
  int v35; // eax
  unsigned int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  unsigned int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  unsigned int v45; // r10d
  int v46; // eax
  int v47; // r9d
  unsigned int v48; // ebx
  HANDLE v49; // rax
  LPVOID v50; // rax
  size_t v51; // rdx
  void *v52; // rbx
  _DWORD *v53; // r9
  _DWORD *v54; // rcx
  unsigned int *v55; // r9
  int v56; // eax
  __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  _DWORD *v60; // r9
  void *v61; // rcx
  unsigned int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  void *v69; // rcx
  __int64 v70; // r12
  unsigned int *v71; // r9
  int v72; // eax
  __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  _QWORD *v77; // rax
  unsigned int v78; // r11d
  unsigned int *v79; // r9
  int v80; // eax
  __int64 v81; // r9
  unsigned int v82; // r10d
  _DWORD *v83; // r9
  __int64 v84; // r11
  void *v85; // rcx
  unsigned int *v86; // r9
  int v87; // eax
  __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  _DWORD *v92; // rcx
  unsigned int *v93; // r9
  int v94; // eax
  __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  _DWORD *v99; // rcx
  int v100; // eax
  __int64 v101; // rcx
  unsigned int v102; // r10d
  int v103; // eax
  unsigned int v104; // r10d
  unsigned int v105; // r9d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // eax
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  int v112; // eax
  unsigned int v113; // r9d
  unsigned int v114; // eax
  unsigned __int8 *v115; // r13
  unsigned int v116; // r14d
  int v117; // r15d
  unsigned int *v118; // r12
  int v119; // edi
  unsigned int v120; // eax
  unsigned int v121; // ebx
  HANDLE v122; // rax
  char *v123; // rax
  char *v124; // rbx
  __int64 v125; // rdx
  void *v126; // rcx
  _QWORD *v127; // rsi
  unsigned __int64 v128; // rdi
  _BYTE *v129; // rax
  char *v130; // r15
  unsigned __int8 v131; // dl
  unsigned __int64 i; // rcx
  unsigned int v133; // r8d
  int v134; // ebx
  unsigned __int8 *v135; // r10
  _BYTE *v136; // r11
  int v137; // r12d
  int v138; // r13d
  int v139; // r9d
  unsigned __int64 v140; // r14
  _BYTE *v141; // rsi
  unsigned __int8 *v142; // r15
  int v143; // r11d
  int v144; // r10d
  int v145; // eax
  int v146; // r11d
  int v147; // r10d
  int v148; // ebx
  unsigned int v149; // r9d
  int v150; // ebx
  int v151; // r9d
  int v152; // ebx
  unsigned int v153; // r9d
  int v154; // ebx
  int v155; // r9d
  int v156; // ebx
  int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  unsigned int v160; // ebx
  unsigned int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  int v164; // ebx
  int v165; // r9d
  int v166; // ebx
  int v167; // r9d
  int v168; // ebx
  int v169; // r9d
  unsigned int v170; // ebx
  int v171; // r9d
  unsigned int v172; // edi
  HANDLE v173; // rax
  _DWORD *v174; // rax
  _DWORD *v175; // rbx
  HANDLE v176; // rax
  void *v177; // rax
  HANDLE v178; // rax
  _OWORD *v179; // rax
  HANDLE v180; // rax
  _QWORD *v181; // rax
  int v182; // edi
  HANDLE v183; // rax
  const void **v184; // rsi
  int v185; // edi
  unsigned int v186; // eax
  unsigned int v187; // ebx
  HANDLE v188; // rax
  _DWORD *v189; // rax
  void *v190; // rbx
  SIZE_T v191; // rcx
  SIZE_T v192; // rcx
  int v193; // eax
  unsigned int v194; // ecx
  unsigned int v195; // eax
  int v196; // eax
  unsigned int v197; // r9d
  char *v198; // r13
  unsigned int *v199; // rcx
  unsigned int v200; // esi
  int v201; // r10d
  int v202; // r10d
  SIZE_T v203; // rax
  unsigned int *v204; // rcx
  unsigned int v205; // esi
  unsigned int v206; // r9d
  int v207; // r10d
  int v208; // r10d
  SIZE_T v209; // rax
  unsigned int v210; // r11d
  unsigned int v211; // eax
  unsigned int v212; // ebx
  int v213; // edi
  HANDLE v214; // rax
  unsigned int *v215; // rax
  FARPROC ProcAddress; // rax
  int v217; // eax
  unsigned int v218; // edx
  _QWORD *v219; // rsi
  __int64 v220; // r15
  unsigned int *v221; // r8
  SIZE_T v222; // r12
  unsigned int *v223; // r9
  unsigned int v224; // r8d
  unsigned int *v225; // rcx
  unsigned int v226; // r9d
  SIZE_T v227; // r14
  unsigned int v228; // ecx
  HANDLE v229; // rax
  _QWORD *v230; // rbx
  int v231; // edi
  HANDLE v232; // rax
  void *v233; // rax
  const void *v234; // r15
  HANDLE v235; // rax
  void *v236; // rax
  void *v237; // r15
  HANDLE v238; // rax
  void *v239; // rax
  int v240; // edi
  unsigned int *v241; // rsi
  unsigned __int64 v242; // r14
  void *v243; // rax
  void *v244; // rdx
  DirectUI *v245; // r15
  unsigned int *v246; // r9
  _BYTE *v247; // r10
  int v248; // r8d
  int v249; // esi
  unsigned int v250; // ebx
  unsigned __int64 v251; // r12
  _BYTE *v252; // r15
  unsigned __int8 *v253; // r14
  int v254; // r11d
  int v255; // r10d
  int v256; // eax
  unsigned int v257; // r11d
  int v258; // ebx
  int v259; // r10d
  unsigned int v260; // esi
  int v261; // ebx
  unsigned int v262; // esi
  int v263; // ebx
  int v264; // esi
  unsigned int v265; // ebx
  int v266; // esi
  int v267; // ebx
  int v268; // esi
  unsigned int v269; // ebx
  int v270; // esi
  int v271; // ebx
  unsigned int v272; // r9d
  int v273; // ebx
  int v274; // r9d
  int v275; // ebx
  int v276; // r9d
  unsigned int v277; // r8d
  int v278; // r9d
  int v279; // r8d
  int v280; // r9d
  unsigned int v281; // r8d
  int v282; // r9d
  unsigned int v283; // ecx
  unsigned __int64 j; // rax
  DirectUI *v285; // rbx
  int v286; // esi
  int v287; // r13d
  __int64 v288; // rdx
  int v289; // edi
  __int64 v290; // rdx
  unsigned int v291; // r11d
  SIZE_T v292; // r14
  __int64 v293; // rdx
  __int64 v294; // r9
  unsigned int v295; // r10d
  void *v296; // rbx
  unsigned __int64 v297; // r15
  unsigned int v298; // r12d
  SIZE_T v299; // r9
  SIZE_T v300; // r11
  unsigned int *v301; // r9
  unsigned __int64 v302; // r11
  int v303; // eax
  __int64 v304; // r9
  unsigned int v305; // r10d
  HANDLE v306; // rax
  void *v307; // rbx
  HANDLE v308; // rax
  _QWORD *v309; // rsi
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  _QWORD *v321; // rsi
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  void *v326; // rbx
  HANDLE v327; // rax
  HANDLE v328; // rax
  void *v329; // rbx
  HANDLE v330; // rax
  int v331; // r9d
  int *v332; // rax
  SIZE_T v333; // rcx
  unsigned int v334; // r10d
  int v335; // r9d
  int v336; // r9d
  _QWORD *v337; // rax
  SIZE_T v338; // rcx
  unsigned int v339; // r10d
  int v340; // r9d
  int v341; // r9d
  _DWORD *v342; // rax
  SIZE_T v343; // rcx
  unsigned int v344; // r10d
  int v345; // r9d
  int v346; // r10d
  SIZE_T v347; // r11
  unsigned int *v348; // rcx
  unsigned int v349; // ebx
  int v350; // r9d
  int v351; // r9d
  unsigned int *v352; // rax
  unsigned int v353; // ebx
  unsigned int *v354; // rcx
  unsigned int v355; // esi
  unsigned int v356; // r10d
  const void *v357; // r11
  int v358; // r9d
  int v359; // r9d
  _DWORD *v360; // rax
  int v361; // ecx
  unsigned int *v362; // r11
  void *v363; // rbx
  HANDLE v364; // rax
  void *v365; // rbx
  HANDLE v366; // rax
  HANDLE v367; // rax
  HANDLE v368; // rax
  unsigned int v369; // ebx
  int *v370; // rcx
  int v371; // eax
  int v372; // eax
  int v373; // eax
  int v374; // eax
  __int64 v375; // rdx
  int v376; // eax
  __int64 v377; // rdx
  int v378; // eax
  __int64 v379; // rdx
  HANDLE v380; // rax
  int v381; // ebx
  char v382; // r8
  int v383; // eax
  unsigned int v384; // ebx
  int v385; // eax
  int v386; // eax
  void *v387; // r14
  HANDLE v388; // rax
  void *v389; // r14
  HANDLE v390; // rax
  void *v391; // r14
  HANDLE v392; // rax
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  HANDLE v398; // rax
  HANDLE v399; // rax
  HANDLE v400; // rax
  signed int LastError; // eax
  void *v402; // r14
  HANDLE v403; // rax
  void *v404; // r14
  HANDLE v405; // rax
  void *v406; // r14
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  HANDLE v415; // rax
  unsigned int v416; // esi
  int v417; // ebx
  char v418; // r11
  int v419; // eax
  int v420; // eax
  unsigned int v421; // esi
  int v422; // eax
  HANDLE v423; // rax
  void *v424; // r14
  void *v425; // r13
  HANDLE v426; // rax
  void *v427; // rax
  void *v428; // r15
  size_t v429; // rsi
  HANDLE v430; // rax
  void *v431; // rax
  void *v432; // r12
  unsigned int v433; // r14d
  unsigned int v434; // r9d
  int v435; // eax
  unsigned int v436; // r9d
  int v437; // r10d
  int v438; // eax
  unsigned int v439; // r9d
  int v440; // r10d
  int v441; // eax
  int v442; // r10d
  unsigned int v443; // ebx
  HANDLE v444; // rax
  LPVOID v445; // rax
  int v446; // eax
  _DWORD *v447; // r9
  _DWORD *v448; // rdx
  unsigned int *v449; // r9
  __int64 v450; // r9
  int v451; // r10d
  int v452; // ebx
  _DWORD *v453; // r9
  void *v454; // rcx
  unsigned int *v455; // r9
  __int64 v456; // r9
  int v457; // r10d
  int v458; // ebx
  unsigned int *v459; // r9
  void *v460; // rcx
  unsigned int *v461; // r9
  __int64 v462; // r9
  int v463; // r10d
  int v464; // eax
  _DWORD *v465; // r9
  _QWORD *v466; // rcx
  __int64 v467; // rcx
  unsigned int v468; // r9d
  unsigned __int8 *v469; // rbx
  unsigned int v470; // r15d
  unsigned int v471; // r13d
  unsigned int *v472; // r12
  int v473; // esi
  unsigned int v474; // eax
  unsigned int v475; // ebx
  HANDLE v476; // rax
  char *v477; // rax
  char *v478; // rbx
  __int64 v479; // rdx
  SIZE_T v480; // rcx
  HANDLE v481; // rax
  int v482; // esi
  unsigned int *v483; // r14
  int v484; // esi
  SIZE_T v485; // rsi
  _BYTE *v486; // rax
  char *v487; // r12
  unsigned __int8 v488; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v490; // r11
  int v491; // ebx
  _BYTE *v492; // r10
  unsigned int v493; // r8d
  int v494; // r13d
  int v495; // r9d
  int v496; // r15d
  int v497; // ebx
  char v498; // r8
  int v499; // eax
  unsigned int v500; // ebx
  int v501; // eax
  int v502; // eax
  SIZE_T v503; // r15
  int v504; // r14d
  _BYTE *v505; // r12
  unsigned __int8 *v506; // rsi
  int v507; // r11d
  int v508; // r10d
  int v509; // eax
  int v510; // r11d
  int v511; // r10d
  int v512; // ebx
  unsigned int v513; // r9d
  int v514; // ebx
  int v515; // r9d
  int v516; // ebx
  unsigned int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  unsigned int v524; // ebx
  unsigned int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  unsigned int v534; // ebx
  int v535; // r9d
  unsigned int v536; // esi
  HANDLE v537; // rax
  _DWORD *v538; // rax
  _DWORD *v539; // rbx
  HANDLE v540; // rax
  void *v541; // rax
  HANDLE v542; // rax
  _OWORD *v543; // rax
  HANDLE v544; // rax
  _QWORD *v545; // rax
  void *v546; // r15
  HANDLE v547; // rax
  void *v548; // r15
  HANDLE v549; // rax
  void *v550; // r15
  HANDLE v551; // rax
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  void *v559; // rbx
  HANDLE v560; // rax
  HANDLE v561; // rax
  const void **v562; // r14
  unsigned int v563; // ecx
  int v564; // esi
  unsigned int v565; // eax
  unsigned int v566; // ebx
  HANDLE v567; // rax
  _DWORD *v568; // rax
  void *v569; // rbx
  int v570; // eax
  SIZE_T v571; // rcx
  int v572; // eax
  SIZE_T v573; // rcx
  int v574; // eax
  HANDLE v575; // rax
  unsigned int v576; // ebx
  int v577; // eax
  unsigned int v578; // ecx
  unsigned int v579; // eax
  int v580; // eax
  unsigned int v581; // r9d
  unsigned int *v582; // rcx
  unsigned int v583; // r14d
  int v584; // r10d
  int v585; // r10d
  SIZE_T v586; // rax
  unsigned int *v587; // rcx
  unsigned int v588; // r14d
  unsigned int v589; // r9d
  int v590; // r10d
  unsigned int v591; // r10d
  SIZE_T v592; // rax
  unsigned int v593; // ecx
  unsigned int v594; // r11d
  int v595; // eax
  unsigned int v596; // eax
  unsigned int v597; // ebx
  int v598; // esi
  HANDLE v599; // rax
  unsigned int *v600; // rax
  FARPROC v601; // rax
  int v602; // eax
  unsigned int v603; // edx
  signed int v604; // eax
  _QWORD *v605; // r14
  SIZE_T v606; // r13
  unsigned int *v607; // rcx
  unsigned int *v608; // r9
  SIZE_T v609; // r12
  unsigned int *v610; // rcx
  unsigned int v611; // r9d
  unsigned int *v612; // r10
  unsigned int v613; // r8d
  SIZE_T v614; // r15
  unsigned int v615; // ecx
  HANDLE v616; // rax
  _QWORD *v617; // rax
  _QWORD *v618; // rbx
  int v619; // esi
  HANDLE v620; // rax
  void *v621; // rax
  const void *v622; // r13
  HANDLE v623; // rax
  void *v624; // rax
  const void *v625; // r12
  HANDLE v626; // rax
  void *v627; // rax
  void *v628; // r15
  HANDLE v629; // rax
  void *v630; // r15
  HANDLE v631; // rax
  void *v632; // r15
  HANDLE v633; // rax
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  void *v639; // rbx
  HANDLE v640; // rax
  HANDLE v641; // rax
  DirectUI *v642; // rbx
  int v643; // esi
  SIZE_T v644; // r14
  __int64 v645; // r12
  size_t v646; // r12
  DirectUI *v647; // rax
  unsigned __int64 v648; // rdx
  DirectUI *v649; // r15
  unsigned __int8 *v650; // r10
  DirectUI *v651; // r9
  int v652; // r13d
  int v653; // r8d
  int v654; // r14d
  char v655; // bl
  int v656; // eax
  unsigned int v657; // r14d
  unsigned int v658; // ebx
  int v659; // eax
  int v660; // eax
  int v661; // r14d
  size_t v662; // rax
  int v663; // esi
  _BYTE *v664; // r15
  unsigned __int8 *v665; // r12
  size_t v666; // rdx
  int v667; // r11d
  int v668; // r10d
  int v669; // eax
  int v670; // r11d
  int v671; // ebx
  int v672; // r10d
  unsigned int v673; // r14d
  int v674; // ebx
  unsigned int v675; // r14d
  int v676; // ebx
  int v677; // r14d
  unsigned int v678; // ebx
  int v679; // r14d
  int v680; // ebx
  int v681; // r14d
  unsigned int v682; // ebx
  int v683; // r14d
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
  size_t m; // rax
  int v698; // r14d
  HANDLE v699; // rax
  __int64 v700; // rdx
  int v701; // esi
  __int64 v702; // rdx
  SIZE_T v703; // r15
  __int64 v704; // rdx
  __int64 v705; // r9
  void *v706; // rbx
  unsigned int *v707; // r12
  unsigned int v708; // r13d
  SIZE_T v709; // r9
  SIZE_T v710; // r11
  unsigned int *v711; // r9
  unsigned __int64 v712; // r11
  int v713; // eax
  __int64 v714; // r9
  unsigned int v715; // r10d
  HANDLE v716; // rax
  unsigned int *v717; // rax
  void *v718; // r14
  HANDLE v719; // rax
  _QWORD *v720; // r14
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  _QWORD *v732; // r14
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  unsigned int *v742; // rbx
  int v743; // edx
  unsigned int v744; // r9d
  int v745; // r10d
  int *v746; // rax
  int v747; // r9d
  unsigned int v748; // r9d
  _QWORD *v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  HANDLE v754; // rax
  HANDLE v755; // rax
  void *v756; // [rsp+30h] [rbp-D0h]
  void *v757; // [rsp+30h] [rbp-D0h]
  unsigned int v758; // [rsp+38h] [rbp-C8h]
  _DWORD v759[3]; // [rsp+3Ch] [rbp-C4h] BYREF
  void *v760; // [rsp+48h] [rbp-B8h] BYREF
  void *v761; // [rsp+50h] [rbp-B0h] BYREF
  int v762; // [rsp+58h] [rbp-A8h]
  int v763; // [rsp+5Ch] [rbp-A4h]
  int v764; // [rsp+60h] [rbp-A0h]
  int v765; // [rsp+64h] [rbp-9Ch]
  unsigned int v766; // [rsp+68h] [rbp-98h]
  unsigned int v767; // [rsp+6Ch] [rbp-94h]
  void *v768; // [rsp+70h] [rbp-90h]
  __int128 v769; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v770; // [rsp+88h] [rbp-78h]
  LPVOID v771; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v772; // [rsp+98h] [rbp-68h]
  unsigned int v773; // [rsp+9Ch] [rbp-64h]
  unsigned int *v774; // [rsp+A0h] [rbp-60h] BYREF
  void *v775; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v776; // [rsp+B0h] [rbp-50h]
  SIZE_T v777; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v778; // [rsp+C0h] [rbp-40h]
  unsigned int v779; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned int v780; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v781; // [rsp+CCh] [rbp-34h]
  unsigned int v782; // [rsp+D0h] [rbp-30h]
  LPVOID v783; // [rsp+D8h] [rbp-28h]
  __int128 v784; // [rsp+E0h] [rbp-20h]
  size_t pcchLength; // [rsp+F0h] [rbp-10h] BYREF
  int v786; // [rsp+F8h] [rbp-8h]
  int v787; // [rsp+FCh] [rbp-4h]
  SIZE_T v788; // [rsp+100h] [rbp+0h] BYREF
  void *v789; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v790; // [rsp+110h] [rbp+10h]
  unsigned int v791; // [rsp+114h] [rbp+14h]
  unsigned int v792; // [rsp+118h] [rbp+18h]
  unsigned int v793; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v794; // [rsp+120h] [rbp+20h]
  unsigned int v795; // [rsp+124h] [rbp+24h]
  int v796; // [rsp+128h] [rbp+28h]
  unsigned int v797; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v798; // [rsp+130h] [rbp+30h]
  int v799; // [rsp+134h] [rbp+34h]
  unsigned int v800; // [rsp+138h] [rbp+38h]
  unsigned int v801; // [rsp+13Ch] [rbp+3Ch] BYREF
  LPVOID v802; // [rsp+140h] [rbp+40h]
  LPVOID v803; // [rsp+148h] [rbp+48h]
  DirectUI *v804; // [rsp+150h] [rbp+50h]
  DirectUI *v805; // [rsp+158h] [rbp+58h]
  __int128 v806; // [rsp+160h] [rbp+60h]
  unsigned int v807; // [rsp+170h] [rbp+70h]
  unsigned int v808; // [rsp+174h] [rbp+74h]
  unsigned int v809; // [rsp+178h] [rbp+78h]
  unsigned int v810; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v811; // [rsp+180h] [rbp+80h]
  int v812; // [rsp+188h] [rbp+88h] BYREF
  int v813; // [rsp+190h] [rbp+90h] BYREF
  int v814; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v815; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v816; // [rsp+1A4h] [rbp+A4h]
  int v817; // [rsp+1A8h] [rbp+A8h]
  int v818; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v819; // [rsp+1B8h] [rbp+B8h] BYREF
  LPVOID v820; // [rsp+1C0h] [rbp+C0h]
  LPVOID v821; // [rsp+1C8h] [rbp+C8h]
  int v822; // [rsp+1D0h] [rbp+D0h]
  unsigned int v823; // [rsp+1D4h] [rbp+D4h]
  int v824; // [rsp+1D8h] [rbp+D8h]
  int v825; // [rsp+1DCh] [rbp+DCh]
  int v826; // [rsp+1E0h] [rbp+E0h]
  int v827; // [rsp+1E4h] [rbp+E4h]
  int v828; // [rsp+1E8h] [rbp+E8h]
  unsigned int v829; // [rsp+1ECh] [rbp+ECh]
  unsigned int v830; // [rsp+1F0h] [rbp+F0h]
  int v831; // [rsp+1F4h] [rbp+F4h] BYREF
  int v832; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v834; // [rsp+208h] [rbp+108h]
  int v835; // [rsp+20Ch] [rbp+10Ch]
  int v836; // [rsp+210h] [rbp+110h]
  LPVOID v837; // [rsp+218h] [rbp+118h]
  void *v838; // [rsp+220h] [rbp+120h] BYREF
  int v839; // [rsp+228h] [rbp+128h]
  int v840; // [rsp+22Ch] [rbp+12Ch]
  int v841; // [rsp+230h] [rbp+130h]
  unsigned int v842; // [rsp+234h] [rbp+134h]
  int v843; // [rsp+238h] [rbp+138h]
  unsigned int v844; // [rsp+23Ch] [rbp+13Ch]
  int v845; // [rsp+240h] [rbp+140h]
  size_t v846; // [rsp+248h] [rbp+148h]
  size_t v847; // [rsp+250h] [rbp+150h]
  unsigned __int64 v848; // [rsp+258h] [rbp+158h] BYREF
  unsigned __int64 v849; // [rsp+260h] [rbp+160h]
  size_t v850; // [rsp+268h] [rbp+168h]
  void *v851; // [rsp+270h] [rbp+170h]
  size_t Size; // [rsp+278h] [rbp+178h]
  unsigned __int64 v853; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int64 v854; // [rsp+288h] [rbp+188h]
  unsigned __int64 v855; // [rsp+290h] [rbp+190h]
  size_t v856; // [rsp+298h] [rbp+198h]
  unsigned __int64 v857; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v858; // [rsp+2A8h] [rbp+1A8h]
  SIZE_T v859; // [rsp+2B0h] [rbp+1B0h]
  __int64 *v860; // [rsp+2B8h] [rbp+1B8h]
  __int64 v861; // [rsp+2C0h] [rbp+1C0h]
  _OWORD *v862; // [rsp+2C8h] [rbp+1C8h]
  __int64 v863; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v864; // [rsp+2D8h] [rbp+1D8h]
  SIZE_T v865; // [rsp+2E0h] [rbp+1E0h]
  HMODULE phModule; // [rsp+2E8h] [rbp+1E8h] BYREF
  int v867; // [rsp+2F0h] [rbp+1F0h]
  int *v868; // [rsp+2F8h] [rbp+1F8h]
  _QWORD *v869; // [rsp+300h] [rbp+200h]
  _DWORD *v870; // [rsp+308h] [rbp+208h]
  SIZE_T v871; // [rsp+310h] [rbp+210h]
  unsigned int *v872; // [rsp+318h] [rbp+218h]
  _DWORD *v873; // [rsp+320h] [rbp+220h]
  __int64 v874; // [rsp+328h] [rbp+228h]
  void *v875; // [rsp+330h] [rbp+230h]
  void *v876; // [rsp+338h] [rbp+238h]
  unsigned __int64 v877; // [rsp+340h] [rbp+240h]
  SIZE_T v878; // [rsp+348h] [rbp+248h]
  __int64 *v879; // [rsp+350h] [rbp+250h]
  __int64 v880; // [rsp+358h] [rbp+258h]
  unsigned int *v881; // [rsp+360h] [rbp+260h]
  __int64 v882; // [rsp+368h] [rbp+268h]
  unsigned int *v883; // [rsp+370h] [rbp+270h]
  SIZE_T v884; // [rsp+378h] [rbp+278h]
  HMODULE hModule; // [rsp+380h] [rbp+280h] BYREF
  unsigned int v886[2]; // [rsp+388h] [rbp+288h] BYREF
  void *Src; // [rsp+390h] [rbp+290h]
  void *v888; // [rsp+398h] [rbp+298h]
  _QWORD v889[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v890; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v891; // [rsp+3B4h] [rbp+2B4h]
  int v892; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v893[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  unsigned int v894; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v895; // [rsp+3D4h] [rbp+2D4h]
  int v896; // [rsp+3D8h] [rbp+2D8h]
  _QWORD *v897; // [rsp+3E0h] [rbp+2E0h]
  __int64 v898; // [rsp+3E8h] [rbp+2E8h]
  int *v899; // [rsp+3F0h] [rbp+2F0h]
  SIZE_T dwBytes; // [rsp+458h] [rbp+358h] BYREF
  int v902; // [rsp+460h] [rbp+360h]
  int v903; // [rsp+468h] [rbp+368h]

  LOBYTE(a1) = ForceHomeGroupAvailable();
  v1 = a1;
  if ( (_BYTE)a1 || (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v831, 0LL, 0LL, v886) < 0 )
    return v1;
  v838 = 0LL;
  v787 = 0;
  v810 = 0;
  v788 = 0LL;
  v798 = 0;
  v807 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v788, (__int64)v3);
  v851 = (void *)v788;
  if ( !v788 )
  {
    v9 = -2147024882;
    goto LABEL_1024;
  }
  memset(v759, 0, sizeof(v759));
  v4 = 0LL;
  v784 = 0uLL;
  v5 = 0LL;
  Src = &unk_1806BB0A0;
  v817 = 0;
  v786 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  LODWORD(v789) = -1;
  v8 = v7;
  v9 = -1073741801;
  if ( v7 )
  {
    memcpy_0(v7, Src, Size);
    v10 = (unsigned int)Size;
    v4 = v8;
    v756 = v8;
    v888 = &unk_1806BB090;
    v856 = 8LL;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( v12 )
    {
      memcpy_0(v12, v888, v856);
      v14 = v856;
      v5 = v13;
      v768 = v13;
      v857 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v15 = RtlUIntAdd(4LL, 4LL, &v761);
      v16 = v776;
      v9 = v15;
      if ( v15 >= 0 )
        v16 = (unsigned int)v761;
      v776 = v16;
      if ( v15 < 0 )
        goto LABEL_460;
      v17 = RtlUIntAdd(0LL, v16, &dwBytes);
      v9 = v17 | 0x10000000;
      if ( v17 < 0 )
        goto LABEL_460;
      v19 = RtlUIntAdd(v18, (unsigned int)v10, &v761);
      v9 = v19;
      if ( v19 >= 0 )
        v20 = (unsigned int)v761;
      v776 = v20;
      if ( v19 < 0 )
        goto LABEL_460;
      v21 = RtlUIntAdd((unsigned int)dwBytes, v20, &dwBytes);
      v9 = v23 | v21;
      if ( (v23 | v21) < 0 )
        goto LABEL_460;
      v24 = RtlUIntAdd(v22, v14, &v761);
      v9 = v24;
      if ( v24 >= 0 )
        v25 = (unsigned int)v761;
      v776 = v25;
      if ( v24 < 0 )
        goto LABEL_460;
      v26 = RtlUIntAdd((unsigned int)dwBytes, v25, &dwBytes);
      v9 = v28 | v26;
      if ( (v28 | v26) < 0 )
        goto LABEL_460;
      v29 = RtlUIntAdd(v27, v27 + 4, &v761);
      v9 = v29;
      if ( v29 >= 0 )
        v30 = (unsigned int)v761;
      v776 = v30;
      if ( v29 < 0 )
        goto LABEL_460;
      v31 = RtlUIntAdd((unsigned int)dwBytes, v30, &dwBytes);
      v9 = v33 | v31;
      if ( (v33 | v31) < 0 )
        goto LABEL_460;
      if ( StringCchLengthW(L"shell-homegroup-Enabled", v32, &pcchLength) < 0 )
      {
        v9 = -1073741762;
        goto LABEL_460;
      }
      v35 = RtlUIntAdd(v34, (unsigned int)(2 * (pcchLength + 1)), &v761);
      v9 = v35;
      if ( v35 >= 0 )
        v36 = (unsigned int)v761;
      v776 = v36;
      if ( v35 < 0 )
        goto LABEL_460;
      v37 = RtlUIntAdd((unsigned int)dwBytes, v36, &dwBytes);
      v9 = v37 | 0x10000000;
      if ( v37 < 0 )
        goto LABEL_460;
      v39 = RtlUIntAdd(v38, v38, &v761);
      v9 = v39;
      if ( v39 >= 0 )
        v40 = (unsigned int)v761;
      v776 = v40;
      if ( v39 < 0 )
        goto LABEL_460;
      v41 = RtlUIntAdd((unsigned int)dwBytes, v40, &dwBytes);
      v9 = v43 | v41;
      if ( (v43 | v41) < 0 )
        goto LABEL_460;
      v44 = RtlUIntAdd(v42, v42, &v761);
      v9 = v44;
      if ( v44 >= 0 )
        v45 = (unsigned int)v761;
      v776 = v45;
      if ( v44 < 0 )
        goto LABEL_460;
      v46 = RtlUIntAdd((unsigned int)dwBytes, v45, &dwBytes);
      v9 = v47 | v46;
      if ( (v47 | v46) < 0 )
        goto LABEL_460;
      v759[0] = dwBytes;
      v48 = dwBytes;
      v49 = GetProcessHeap();
      v50 = HeapAlloc(v49, 8u, v48);
      v52 = 0LL;
      if ( !v50 )
      {
        v9 = -1073741801;
        goto LABEL_460;
      }
      *(_QWORD *)&v759[1] = v50;
      v758 = 0;
      v812 = 0;
      if ( &v812 )
      {
        v9 = RtlULongLongAdd(v50, 4LL, &v775);
        if ( v9 >= 0 )
        {
          if ( v53 + 2 > (_DWORD *)((char *)v53 + v759[0]) )
            goto LABEL_470;
          v54 = v775;
          *v53 = v51;
          *v54 = v812;
          v758 = 1;
        }
      }
      else
      {
        v9 = -1073741811;
      }
      if ( v9 < 0 )
        goto LABEL_460;
      if ( (_DWORD)v10 )
      {
        if ( *(_QWORD *)&v759[1] )
        {
          v55 = *(unsigned int **)&v759[1];
          v760 = *(void **)&v759[1];
          if ( v758 )
          {
            while ( 1 )
            {
              v56 = RtlUIntAdd(4LL, *v55, &dwBytes);
              v9 = v56;
              if ( v56 >= 0 )
                v58 = dwBytes;
              v790 = v58;
              if ( v56 < 0 )
                break;
              v9 = RtlULongLongAdd(v57, v58, &v760);
              if ( v9 < 0 )
                break;
              v55 = (unsigned int *)v760;
              if ( v59 + 1 >= v758 )
                goto LABEL_50;
            }
          }
          else
          {
LABEL_50:
            v9 = RtlULongLongAdd(v55, 4LL, &v775);
            if ( v9 >= 0 )
            {
              if ( (unsigned __int64)v60 + v10 + 4 > *(_QWORD *)&v759[1] + (unsigned __int64)v759[0] )
                goto LABEL_470;
              v61 = v775;
              *v60 = v10;
              memcpy_0(v61, v8, v10);
              ++v758;
            }
          }
        }
        else
        {
          v371 = RtlUIntAdd(4LL, (unsigned int)v10, &dwBytes);
          v51 = v790;
          v9 = v371;
          if ( v371 >= 0 )
            v51 = (unsigned int)dwBytes;
          v790 = v51;
          if ( v371 >= 0 )
          {
            v9 = RtlUIntAdd(v759[0], v51, v759);
            if ( v9 >= 0 )
            {
              ++v758;
              goto LABEL_54;
            }
          }
        }
      }
      else
      {
        v9 = -1073741811;
      }
      if ( v9 < 0 )
        goto LABEL_460;
LABEL_54:
      if ( v14 )
      {
        if ( !*(_QWORD *)&v759[1] )
        {
          v70 = 4LL;
          v372 = RtlUIntAdd(4LL, v14, &dwBytes);
          v51 = v791;
          v9 = v372;
          if ( v372 >= 0 )
            v51 = (unsigned int)dwBytes;
          v791 = v51;
          if ( v372 >= 0 )
          {
            v9 = RtlUIntAdd(v759[0], v51, v759);
            if ( v9 >= 0 )
            {
              ++v758;
LABEL_67:
              v853 = v857;
              if ( !&v853 )
              {
                v9 = -1073741811;
                goto LABEL_78;
              }
              if ( !*(_QWORD *)&v759[1] )
              {
                v373 = RtlUIntAdd((unsigned int)v70, 8LL, &dwBytes);
                v51 = v792;
                v9 = v373;
                if ( v373 >= 0 )
                  v51 = (unsigned int)dwBytes;
                v792 = v51;
                if ( v373 >= 0 )
                {
                  v9 = RtlUIntAdd(v759[0], v51, v759);
                  if ( v9 >= 0 )
                  {
                    ++v758;
LABEL_79:
                    if ( StringCchLengthW(L"shell-homegroup-Enabled", v51, &dwBytes) < 0 )
                    {
                      v9 = -1073741762;
                      goto LABEL_440;
                    }
                    v9 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
                    if ( v9 < 0 )
                    {
LABEL_93:
                      if ( v9 < 0 )
                        goto LABEL_440;
                      v813 = v798;
                      if ( &v813 )
                      {
                        if ( *(_QWORD *)&v759[1] )
                        {
                          v86 = *(unsigned int **)&v759[1];
                          v760 = *(void **)&v759[1];
                          if ( v758 )
                          {
                            while ( 1 )
                            {
                              v87 = RtlUIntAdd((unsigned int)v70, *v86, &dwBytes);
                              v9 = v87;
                              if ( v87 >= 0 )
                                v89 = dwBytes;
                              v794 = v89;
                              if ( v87 < 0 )
                                break;
                              v9 = RtlULongLongAdd(v88, v89, &v760);
                              if ( v9 < 0 )
                                break;
                              v86 = (unsigned int *)v760;
                              if ( v90 + 1 >= v758 )
                                goto LABEL_102;
                            }
                          }
                          else
                          {
LABEL_102:
                            v9 = RtlULongLongAdd(v86, v70, &v775);
                            if ( v9 >= 0 )
                            {
                              if ( (unsigned __int64)(v91 + 2) > *(_QWORD *)&v759[1] + (unsigned __int64)v759[0] )
                                goto LABEL_507;
                              v92 = v775;
                              *v91 = v70;
                              *v92 = v813;
                              ++v758;
                            }
                          }
                        }
                        else
                        {
                          v376 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &dwBytes);
                          v377 = v794;
                          v9 = v376;
                          if ( v376 >= 0 )
                            v377 = (unsigned int)dwBytes;
                          v794 = v377;
                          if ( v376 >= 0 )
                          {
                            v9 = RtlUIntAdd(v759[0], v377, v759);
                            if ( v9 >= 0 )
                            {
                              ++v758;
LABEL_106:
                              v814 = v70;
                              if ( !&v814 )
                              {
                                v9 = -1073741811;
                                goto LABEL_117;
                              }
                              if ( !*(_QWORD *)&v759[1] )
                              {
                                v378 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &dwBytes);
                                v379 = v795;
                                v9 = v378;
                                if ( v378 >= 0 )
                                  v379 = (unsigned int)dwBytes;
                                v795 = v379;
                                if ( v378 >= 0 )
                                {
                                  v9 = RtlUIntAdd(v759[0], v379, v759);
                                  if ( v9 >= 0 )
                                  {
                                    ++v758;
                                    goto LABEL_118;
                                  }
                                }
                                goto LABEL_117;
                              }
                              v93 = *(unsigned int **)&v759[1];
                              v760 = *(void **)&v759[1];
                              if ( v758 )
                              {
                                while ( 1 )
                                {
                                  v94 = RtlUIntAdd((unsigned int)v70, *v93, &dwBytes);
                                  v9 = v94;
                                  if ( v94 >= 0 )
                                    v96 = dwBytes;
                                  v795 = v96;
                                  if ( v94 < 0 )
                                    break;
                                  v9 = RtlULongLongAdd(v95, v96, &v760);
                                  if ( v9 < 0 )
                                    break;
                                  v93 = (unsigned int *)v760;
                                  if ( v97 + 1 >= v758 )
                                    goto LABEL_114;
                                }
LABEL_117:
                                if ( v9 >= 0 )
                                {
LABEL_118:
                                  v100 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &dwBytes);
                                  v102 = v778;
                                  v9 = v100;
                                  if ( v100 >= 0 )
                                    v102 = dwBytes;
                                  v778 = v102;
                                  if ( v100 < 0 )
                                    goto LABEL_463;
                                  LODWORD(dwBytes) = v102;
                                  v103 = RtlUIntAdd(v101, 8LL, &v761);
                                  v105 = v104;
                                  v9 = v103;
                                  if ( v103 >= 0 )
                                    v105 = (unsigned int)v761;
                                  v778 = v105;
                                  if ( v103 < 0 )
                                    goto LABEL_463;
                                  v9 = RtlUIntAdd(v104, v105, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_463;
                                  v106 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v761);
                                  v9 = v106;
                                  if ( v106 >= 0 )
                                    v107 = (unsigned int)v761;
                                  v778 = v107;
                                  if ( v106 < 0 )
                                    goto LABEL_463;
                                  v9 = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_463;
                                  v108 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v761);
                                  v9 = v108;
                                  if ( v108 >= 0 )
                                    v109 = (unsigned int)v761;
                                  v778 = v109;
                                  if ( v108 < 0 )
                                    goto LABEL_463;
                                  v9 = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_463;
                                  v110 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v761);
                                  v9 = v110;
                                  if ( v110 >= 0 )
                                    v111 = (unsigned int)v761;
                                  v778 = v111;
                                  if ( v110 < 0 )
                                    goto LABEL_463;
                                  v9 = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_463;
                                  v112 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v761);
                                  v9 = v112;
                                  if ( v112 >= 0 )
                                    v113 = (unsigned int)v761;
                                  v778 = v113;
                                  if ( v112 < 0 )
                                  {
LABEL_463:
                                    v114 = a1;
                                  }
                                  else
                                  {
                                    v9 = RtlUIntAdd((unsigned int)dwBytes, v113, &dwBytes);
                                    v114 = a1;
                                    if ( v9 >= 0 )
                                      v114 = dwBytes;
                                  }
                                  v770 = v114;
                                  if ( v9 < 0 )
                                    goto LABEL_440;
                                  v115 = 0LL;
                                  pcchLength = 0LL;
                                  v116 = 0;
                                  v821 = 0LL;
                                  v803 = 0LL;
                                  v117 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v118 = 0LL;
                                  v783 = 0LL;
                                  v772 = 0;
                                  v802 = 0LL;
                                  v771 = 0LL;
                                  v781 = 0;
                                  v854 = __rdtsc();
                                  v779 = 8;
                                  v119 = RtlUIntAdd(8LL, v759[0], &v779);
                                  if ( v119 >= 0 )
                                  {
                                    v120 = (v779 + 7) & 0xFFFFFFF8;
                                    if ( v120 < v779 )
                                    {
                                      v119 = -1073741675;
                                    }
                                    else
                                    {
                                      v779 = (v779 + 7) & 0xFFFFFFF8;
                                      v121 = v120;
                                      v122 = GetProcessHeap();
                                      v123 = (char *)HeapAlloc(v122, 8u, v121);
                                      v124 = v123;
                                      if ( v123 )
                                      {
                                        v760 = v123;
                                        *(_DWORD *)v123 = v758;
                                        v119 = RtlULongLongAdd(v123, 4LL, &v760);
                                        if ( v119 >= 0 )
                                        {
                                          v126 = v760;
                                          *(_DWORD *)v760 = v759[0];
                                          v119 = RtlULongLongAdd(v126, v125, &v760);
                                          if ( v119 >= 0 )
                                          {
                                            *(_QWORD *)&v124[v779 - 8] = v854;
                                            memcpy_0(v760, *(const void **)&v759[1], v759[0]);
                                            v116 = v779;
                                            v115 = (unsigned __int8 *)v124;
                                            pcchLength = (size_t)v124;
                                            v124 = 0LL;
                                          }
                                        }
                                        if ( v124 )
                                        {
                                          v380 = GetProcessHeap();
                                          HeapFree(v380, 0, v124);
                                        }
                                      }
                                      else
                                      {
                                        v119 = -1073741801;
                                      }
                                      v52 = 0LL;
                                    }
                                  }
                                  v9 = v119 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_334;
                                  v860 = 0LL;
                                  v127 = 0LL;
                                  v861 = 0LL;
                                  v862 = 0LL;
                                  v863 = 0LL;
                                  lpMem = 0LL;
                                  v859 = 0LL;
                                  v760 = 0LL;
                                  if ( v115 )
                                  {
                                    v128 = v116;
                                    if ( v116
                                      && (v777 = v116 + 8LL,
                                          v129 = DirectUI::HAlloc((DirectUI *)v777),
                                          v761 = v129,
                                          (v130 = v129) != 0LL) )
                                    {
                                      v131 = 0;
                                      for ( i = 0LL; i < v116; ++i )
                                        v131 ^= v115[i];
                                      v766 = 0;
                                      v133 = 0;
                                      v134 = -1;
                                      v135 = v115;
                                      v762 = -1;
                                      v136 = v129;
                                      v137 = 0;
                                      v138 = 0;
                                      v139 = v116 & 7;
                                      if ( (v116 & 7) != 0 )
                                      {
                                        v381 = 0;
                                        v382 = 56;
                                        do
                                        {
                                          v383 = *v135;
                                          if ( v381 >= 4 )
                                            v137 |= v383 << v382;
                                          else
                                            v138 |= v383 << (v382 - 32);
                                          ++v135;
                                          ++v381;
                                          v382 -= 8;
                                        }
                                        while ( v381 < v139 );
                                        v133 = v138 ^ 0xB17A307A;
                                        v384 = v137 ^ 0x42F6B18D;
                                        v766 = v138 ^ 0xB17A307A;
                                        v385 = 0;
                                        v762 = v137 ^ 0x42F6B18D;
                                        if ( (v116 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v385 >= 4 )
                                            {
                                              v384 = __ROL4__(v384, 8);
                                              *v136 = v384;
                                            }
                                            else
                                            {
                                              v133 = __ROL4__(v133, 8);
                                              *v136 = v133;
                                            }
                                            ++v136;
                                            ++v385;
                                          }
                                          while ( v385 < v139 );
                                          v133 = v766;
                                          v384 = v762;
                                        }
                                        v386 = v139 - 4;
                                        if ( v139 - 4 <= 0 )
                                        {
                                          v134 = 0;
                                          v762 = 0;
                                          if ( v386 < 0 )
                                          {
                                            v133 = v133 >> (-8 * v386) << (-8 * v386);
                                            v766 = v133;
                                          }
                                        }
                                        else
                                        {
                                          v134 = v384 >> (8 * (4 - v386)) << (8 * (4 - v386));
                                          v762 = v134;
                                        }
                                      }
                                      v140 = (unsigned __int64)v116 >> 3;
                                      if ( v128 >> 3 )
                                      {
                                        v141 = v136 + 7;
                                        v142 = v135 + 2;
                                        do
                                        {
                                          v143 = *(v142 - 1) | (*(v142 - 2) << 8);
                                          v144 = v142[2] << 8;
                                          v145 = *v142;
                                          v142 += 8;
                                          v146 = *(v142 - 7) | ((v145 | (v143 << 8)) << 8);
                                          v147 = *(v142 - 3) | ((*(v142 - 4) | ((*(v142 - 5) | v144) << 8)) << 8);
                                          v148 = v147 ^ v134;
                                          v149 = v133 ^ v146 ^ (v148 - 19032) ^ 0xC81ECB17;
                                          v150 = (__ROR4__(v149, 7) + 45493 * __ROR4__(v133 ^ v146 ^ (v148 - 19032), 15)) ^ v148;
                                          v151 = (51991 * __ROR4__(v150 - 1313519016, 9) - __ROR4__(v150, 10)) ^ v149;
                                          v152 = (__ROL4__(v151, 5) + 51230 * __ROL4__(v151 ^ 0xCB17, 4)) ^ v150;
                                          v153 = (-937506025 - (v152 ^ 0xB1B54A58)) ^ v151;
                                          v154 = (45493 * (v153 - 19032) - (v153 >> 6)) ^ v152;
                                          v155 = (19032 * (__ROR4__(v154, 15) ^ 0xCB17)) ^ v153;
                                          v156 = (51991 * (__ROR4__(~v155, 3) + 51230)) ^ v154;
                                          v157 = (v156 + 937486993) ^ v155;
                                          v158 = (45493 * (v157 ^ 0xC81E)) ^ __ROR4__(v157, 10) ^ v156;
                                          v159 = __ROR4__(v158, 3) ^ (51991 * __ROL4__(v158 ^ 0x4A58, 6)) ^ v157;
                                          v160 = (19032 * (__ROR4__(v159, 15) - 51230)) ^ v158;
                                          v161 = (v160 >> 15) ^ (19032 * __ROL4__(v160 - 51991, 3)) ^ (v160 >> 1) ^ (19032 * (v160 ^ 0xC81E)) ^ v159;
                                          v162 = (45493 * (v161 - 51991) - (v161 >> 13)) ^ v160;
                                          v163 = __ROR4__(v162, 11) ^ (51991 * __ROR4__(-1313519016 - v162, 9)) ^ v161;
                                          v164 = (v163 + 1313467786) ^ v162;
                                          v165 = (19032 * (v164 ^ 0xB1B5) - __ROR4__(v164, 7)) ^ v163;
                                          v166 = (45493 * __ROL4__(v165 ^ 0xC81E, 4) - __ROR4__(v165, 16)) ^ v164;
                                          v167 = (__ROR4__(v166, 4) + 51991 * __ROR4__(-1313519016 - v166, 10)) ^ v165;
                                          v168 = __ROR4__(v167, 9) ^ (51230 * __ROR4__(v167 + 1313519016, 4)) ^ v166;
                                          v169 = (19032 * __ROL4__(v168 ^ 0xC81ECB17, 8) - __ROL4__(v168, 2)) ^ v167;
                                          v170 = (45493 * __ROR4__(-937506025 - v169, 11) - __ROR4__(v169, 12)) ^ v168;
                                          v171 = (v170 >> 8) ^ (51991 * (v170 ^ 0xB1B5)) ^ v169;
                                          v766 = v138 ^ v171;
                                          v138 = v146;
                                          v762 = v137 ^ v171 ^ v170 ^ 0x79AB814F;
                                          v137 = v147;
                                          *(v141 - 4) = v766;
                                          v766 = __ROR4__(v766, 8);
                                          *v141 = v762;
                                          v141 += 8;
                                          v762 = __ROR4__(v762, 8);
                                          *(v141 - 13) = v766;
                                          v766 = __ROR4__(v766, 8);
                                          *(v141 - 9) = v762;
                                          v762 = __ROR4__(v762, 8);
                                          *(v141 - 14) = v766;
                                          v766 = __ROR4__(v766, 8);
                                          *(v141 - 10) = v762;
                                          v762 = __ROR4__(v762, 8);
                                          *(v141 - 15) = v766;
                                          *(v141 - 11) = v762;
                                          v133 = __ROR4__(v766, 8);
                                          v134 = __ROR4__(v762, 8);
                                          v766 = v133;
                                          v762 = v134;
                                          --v140;
                                        }
                                        while ( v140 );
                                        v127 = v760;
                                        v130 = (char *)v761;
                                      }
                                      *(_QWORD *)&v130[v128] = v131;
                                      v172 = v777;
                                      v859 = v777;
                                      lpMem = v130;
                                      v860 = &qword_1806BB098;
                                      v861 = 8LL;
                                      v863 = 160LL;
                                      v862 = xmmword_1806BAFF0;
                                      v173 = GetProcessHeap();
                                      v174 = HeapAlloc(v173, 8u, 0x30uLL);
                                      v175 = v174;
                                      if ( v174 )
                                      {
                                        *v174 = v172;
                                        v176 = GetProcessHeap();
                                        v177 = HeapAlloc(v176, 8u, v172);
                                        if ( !v177 )
                                          goto LABEL_533;
                                        *((_QWORD *)v175 + 1) = v177;
                                        memcpy_0(v177, v130, v172);
                                        v175[4] = 160;
                                        v178 = GetProcessHeap();
                                        v179 = HeapAlloc(v178, 8u, 0xA0uLL);
                                        if ( !v179 )
                                          goto LABEL_533;
                                        *((_QWORD *)v175 + 3) = v179;
                                        *v179 = xmmword_1806BAFF0[0];
                                        v179[1] = xmmword_1806BAFF0[1];
                                        v179[2] = xmmword_1806BAFF0[2];
                                        v179[3] = xmmword_1806BAFF0[3];
                                        v179[4] = xmmword_1806BAFF0[4];
                                        v179[5] = xmmword_1806BAFF0[5];
                                        v179[6] = xmmword_1806BAFF0[6];
                                        v179[7] = xmmword_1806BAFF0[7];
                                        v179[8] = xmmword_1806BAFF0[8];
                                        v179[9] = xmmword_1806BAFF0[9];
                                        v175[8] = 8;
                                        v180 = GetProcessHeap();
                                        v181 = HeapAlloc(v180, 8u, 8uLL);
                                        if ( v181 )
                                        {
                                          *((_QWORD *)v175 + 5) = v181;
                                          v127 = v175;
                                          *v181 = qword_1806BB098;
                                          v182 = 0;
                                          v175 = 0LL;
                                        }
                                        else
                                        {
LABEL_533:
                                          v182 = -1073741801;
                                        }
                                        if ( v175 )
                                        {
                                          v387 = (void *)*((_QWORD *)v175 + 1);
                                          if ( v387 )
                                          {
                                            v388 = GetProcessHeap();
                                            HeapFree(v388, 0, v387);
                                            *((_QWORD *)v175 + 1) = 0LL;
                                          }
                                          v389 = (void *)*((_QWORD *)v175 + 3);
                                          if ( v389 )
                                          {
                                            v390 = GetProcessHeap();
                                            HeapFree(v390, 0, v389);
                                            *((_QWORD *)v175 + 3) = 0LL;
                                          }
                                          v391 = (void *)*((_QWORD *)v175 + 5);
                                          if ( v391 )
                                          {
                                            v392 = GetProcessHeap();
                                            HeapFree(v392, 0, v391);
                                            *((_QWORD *)v175 + 5) = 0LL;
                                          }
                                          v393 = GetProcessHeap();
                                          HeapFree(v393, 0, v175);
                                        }
                                      }
                                      else
                                      {
                                        v182 = -1073741801;
                                      }
                                      if ( v182 >= 0 )
                                      {
                                        v821 = v127;
                                        v127 = 0LL;
                                      }
                                      v118 = (unsigned int *)v783;
                                    }
                                    else
                                    {
                                      v182 = -1073741823;
                                    }
                                    v52 = lpMem;
                                    if ( lpMem )
                                    {
                                      v183 = GetProcessHeap();
                                      HeapFree(v183, 0, v52);
                                      v52 = 0LL;
                                      lpMem = 0LL;
                                    }
                                    if ( v127 )
                                    {
                                      v394 = (void *)v127[1];
                                      if ( v394 )
                                      {
                                        v395 = GetProcessHeap();
                                        HeapFree(v395, 0, v394);
                                        v127[1] = 0LL;
                                      }
                                      v396 = (void *)v127[3];
                                      if ( v396 )
                                      {
                                        v397 = GetProcessHeap();
                                        HeapFree(v397, 0, v396);
                                        v127[3] = 0LL;
                                      }
                                      v52 = (void *)v127[5];
                                      if ( v52 )
                                      {
                                        v398 = GetProcessHeap();
                                        HeapFree(v398, 0, v52);
                                        v52 = 0LL;
                                        v127[5] = 0LL;
                                      }
                                      v399 = GetProcessHeap();
                                      HeapFree(v399, 0, v127);
                                    }
                                    v117 = dwBytes;
                                  }
                                  else
                                  {
                                    v182 = -1073741811;
                                  }
                                  v9 = v182 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_334;
                                  v184 = (const void **)v821;
                                  LODWORD(dwBytes) = 4;
                                  v185 = RtlUIntAdd(4LL, *(unsigned int *)v821, &dwBytes);
                                  if ( v185 < 0
                                    || (v185 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v185 < 0)
                                    || (v185 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v184 + 4), &dwBytes),
                                        v185 < 0)
                                    || (v185 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v185 < 0) )
                                  {
                                    v186 = v796;
                                  }
                                  else
                                  {
                                    v185 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v184 + 8), &dwBytes);
                                    v186 = v796;
                                    if ( v185 >= 0 )
                                      v186 = dwBytes;
                                    v796 = v186;
                                  }
                                  if ( v185 >= 0 )
                                  {
                                    v187 = v186;
                                    v188 = GetProcessHeap();
                                    v189 = HeapAlloc(v188, 8u, v187);
                                    v190 = v189;
                                    if ( v189 )
                                    {
                                      dwBytes = (SIZE_T)v189;
                                      *v189 = *(_DWORD *)v184;
                                      v185 = RtlULongLongAdd(v189, 4LL, &dwBytes);
                                      if ( v185 >= 0 )
                                      {
                                        memcpy_0((void *)dwBytes, v184[1], *(unsigned int *)v184);
                                        v185 = RtlULongLongAdd(dwBytes, *(unsigned int *)v184, &dwBytes);
                                        if ( v185 >= 0 )
                                        {
                                          v191 = dwBytes;
                                          *(_DWORD *)dwBytes = *((_DWORD *)v184 + 4);
                                          v185 = RtlULongLongAdd(v191, 4LL, &dwBytes);
                                          if ( v185 >= 0 )
                                          {
                                            memcpy_0((void *)dwBytes, v184[3], *((unsigned int *)v184 + 4));
                                            v185 = RtlULongLongAdd(dwBytes, *((unsigned int *)v184 + 4), &dwBytes);
                                            if ( v185 >= 0 )
                                            {
                                              v192 = dwBytes;
                                              *(_DWORD *)dwBytes = *((_DWORD *)v184 + 8);
                                              v185 = RtlULongLongAdd(v192, 4LL, &dwBytes);
                                              if ( v185 >= 0 )
                                              {
                                                memcpy_0((void *)dwBytes, v184[5], *((unsigned int *)v184 + 8));
                                                v185 = RtlULongLongAdd(dwBytes, *((unsigned int *)v184 + 8), &dwBytes);
                                                if ( v185 >= 0 )
                                                {
                                                  v117 = v796;
                                                  v803 = v190;
                                                  v190 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v190 )
                                      {
                                        v400 = GetProcessHeap();
                                        HeapFree(v400, 0, v190);
                                      }
                                    }
                                    else
                                    {
                                      v185 = -1073741801;
                                    }
                                    v52 = 0LL;
                                  }
                                  v9 = v185 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_334;
                                  v864 = (SIZE_T)v52;
                                  v834 = (int)v52;
                                  v865 = (SIZE_T)v52;
                                  v822 = (int)v52;
                                  v797 = 8;
                                  v193 = RtlUIntAdd(8LL, v770, &v797);
                                  v9 = v193 | 0x10000000;
                                  if ( v193 < 0 )
                                  {
                                    LODWORD(v198) = 0;
                                  }
                                  else
                                  {
                                    v195 = (v797 + 7) & 0xFFFFFFF8;
                                    if ( v195 < v797 )
                                    {
                                      v9 = -1073741675;
                                      LODWORD(v198) = 0;
                                    }
                                    else
                                    {
                                      v815 = (v797 + 7) & 0xFFFFFFF8;
                                      v196 = RtlUIntAdd(v195, v194, &v815);
                                      v197 = v811;
                                      LODWORD(v198) = 0;
                                      v9 = v196;
                                      if ( v196 >= 0 )
                                        v197 = v815;
                                      v811 = v197;
                                    }
                                    if ( v9 < 0 )
                                      goto LABEL_334;
                                    if ( !*(_QWORD *)&v759[1] || v758 <= 1 )
                                      goto LABEL_552;
                                    v199 = *(unsigned int **)&v759[1];
                                    dwBytes = *(_QWORD *)&v759[1];
                                    while ( 1 )
                                    {
                                      v200 = *v199;
                                      v9 = RtlULongLongAdd(v199, 4LL, &dwBytes);
                                      if ( v9 < 0 )
                                        break;
                                      v9 = RtlULongLongAdd(dwBytes, v200, &dwBytes);
                                      if ( v9 < 0 )
                                        break;
                                      v199 = (unsigned int *)dwBytes;
                                      if ( v201 != -1 )
                                      {
                                        v9 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                        if ( v9 >= 0 )
                                        {
                                          v203 = dwBytes;
                                          v834 = v202;
                                          if ( !v202 )
                                            v203 = 0LL;
                                          v864 = v203;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v9 < 0 )
                                      goto LABEL_334;
                                    if ( v758 > 2 )
                                    {
                                      v204 = *(unsigned int **)&v759[1];
                                      dwBytes = *(_QWORD *)&v759[1];
                                      while ( 1 )
                                      {
                                        v205 = *v204;
                                        v9 = RtlULongLongAdd(v204, 4LL, &dwBytes);
                                        if ( v9 < 0 )
                                          break;
                                        v9 = RtlULongLongAdd(dwBytes, v205, &dwBytes);
                                        if ( v9 < 0 )
                                          break;
                                        v204 = (unsigned int *)dwBytes;
                                        if ( (unsigned int)(v207 + 1) >= 2 )
                                        {
                                          v9 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                          if ( v9 >= 0 )
                                          {
                                            v209 = dwBytes;
                                            LODWORD(v52) = v208;
                                            if ( !v208 )
                                              v209 = 0LL;
                                            v822 = v208;
                                            v865 = v209;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v9 < 0 )
                                        goto LABEL_334;
                                      LODWORD(dwBytes) = 4;
                                      v9 = RtlUIntAdd(4LL, v206, &dwBytes);
                                      if ( v9 < 0
                                        || (v9 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v9 < 0)
                                        || (v9 = RtlUIntAdd((unsigned int)dwBytes, v210, &dwBytes), v9 < 0)
                                        || (v9 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v9 < 0) )
                                      {
                                        v211 = v816;
                                      }
                                      else
                                      {
                                        v9 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v52, &dwBytes);
                                        v211 = v816;
                                        if ( v9 >= 0 )
                                          v211 = dwBytes;
                                        v816 = v211;
                                      }
                                      if ( v9 < 0 )
                                        goto LABEL_334;
                                      if ( v211 > 0x400000 )
                                      {
                                        v9 = -2147418113;
                                        goto LABEL_334;
                                      }
                                      v772 = v211;
                                    }
                                    else
                                    {
LABEL_552:
                                      v9 = -1073741811;
                                    }
                                  }
                                  if ( v9 < 0 )
                                    goto LABEL_334;
                                  v212 = v772;
                                  v213 = 0;
                                  v214 = GetProcessHeap();
                                  v215 = (unsigned int *)HeapAlloc(v214, 8u, v212);
                                  if ( v215 )
                                  {
                                    v118 = v215;
                                    v783 = v215;
                                  }
                                  else
                                  {
                                    v213 = -1073741801;
                                  }
                                  v9 = v213 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_334;
                                  if ( !v803 || !v118 )
                                  {
                                    v9 = -2147024809;
                                    goto LABEL_334;
                                  }
                                  v889[0] = v803;
                                  v891 = v772;
                                  v890 = v117;
                                  v889[1] = v118;
                                  v892 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v217 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v889);
                                    v218 = v772;
                                    v9 = v217 | 0x10000000;
                                    if ( v217 >= 0 )
                                      v218 = v891;
                                    v772 = v218;
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v9 = LastError;
                                    if ( LastError > 0 )
                                      v9 = (unsigned __int16)LastError | 0x80070000;
                                    if ( v9 >= 0 )
                                      v9 = -2147467259;
                                    v218 = v772;
                                  }
                                  if ( v9 == -805306333 )
                                  {
                                    v9 = -2147024774;
                                    goto LABEL_334;
                                  }
                                  if ( v9 < 0 )
                                    goto LABEL_334;
                                  v219 = 0LL;
                                  if ( v218 < 4 )
                                  {
                                    v231 = -1073741762;
                                    goto LABEL_280;
                                  }
                                  v220 = *v118;
                                  v198 = (char *)(v118 + 1);
                                  if ( v118 + 1 < v118 )
                                    goto LABEL_461;
                                  if ( v218 - 4 >= (unsigned int)v220 )
                                  {
                                    v221 = (unsigned int *)&v198[v220];
                                    if ( &v198[v220] < v198 || (unsigned int)(v220 + 4) < 4 )
                                      goto LABEL_461;
                                    if ( v218 - ((_DWORD)v220 + 4) >= 4 )
                                    {
                                      v222 = *v221;
                                      v223 = v221 + 1;
                                      v777 = (SIZE_T)(v221 + 1);
                                      if ( v221 + 1 < v221 )
                                        goto LABEL_461;
                                      v224 = v220 + 8;
                                      if ( (int)v220 + 8 < (unsigned int)(v220 + 4) )
                                        goto LABEL_461;
                                      if ( v218 - v224 >= (unsigned int)v222 )
                                      {
                                        v225 = (unsigned int *)((char *)v223 + v222);
                                        if ( (unsigned int *)((char *)v223 + v222) < v223 )
                                          goto LABEL_461;
                                        v226 = v222 + v224;
                                        if ( (unsigned int)v222 + v224 < v224 )
                                          goto LABEL_461;
                                        if ( v218 - v226 >= 4 )
                                        {
                                          v227 = *v225;
                                          v761 = v225 + 1;
                                          if ( v225 + 1 < v225 )
                                            goto LABEL_461;
                                          v228 = v226 + 4;
                                          if ( v226 + 4 < v226 )
                                            goto LABEL_461;
                                          if ( v218 - v228 >= (unsigned int)v227 )
                                          {
                                            if ( (unsigned int)v227 + v228 >= v228 )
                                            {
                                              if ( v218 == (_DWORD)v227 + v228
                                                && (unsigned int)(v220 + v227 + v222) + 12LL == v218 )
                                              {
                                                v229 = GetProcessHeap();
                                                v230 = HeapAlloc(v229, 8u, 0x30uLL);
                                                if ( !v230 )
                                                {
                                                  v231 = -1073741801;
                                                  LODWORD(v198) = 0;
LABEL_277:
                                                  if ( v231 >= 0 )
                                                  {
                                                    v802 = v219;
                                                    v219 = 0LL;
                                                  }
                                                  if ( v219 )
                                                  {
                                                    v409 = (void *)v219[1];
                                                    if ( v409 )
                                                    {
                                                      v410 = GetProcessHeap();
                                                      HeapFree(v410, 0, v409);
                                                      v219[1] = 0LL;
                                                    }
                                                    v411 = (void *)v219[3];
                                                    if ( v411 )
                                                    {
                                                      v412 = GetProcessHeap();
                                                      HeapFree(v412, 0, v411);
                                                      v219[3] = 0LL;
                                                    }
                                                    v413 = (void *)v219[5];
                                                    if ( v413 )
                                                    {
                                                      v414 = GetProcessHeap();
                                                      HeapFree(v414, 0, v413);
                                                      v219[5] = 0LL;
                                                    }
                                                    v415 = GetProcessHeap();
                                                    HeapFree(v415, 0, v219);
                                                  }
LABEL_280:
                                                  v9 = v231 | 0x10000000;
                                                  if ( v9 < 0 )
                                                    goto LABEL_334;
                                                  v805 = 0LL;
                                                  v240 = 0;
                                                  v855 = 0LL;
                                                  if ( !v802
                                                    || (v241 = (unsigned int *)*((_QWORD *)v802 + 1),
                                                        (v774 = v241) == 0LL)
                                                    || !*(_DWORD *)v802 )
                                                  {
                                                    v240 = -1073741811;
                                                    goto LABEL_302;
                                                  }
                                                  v242 = *(unsigned int *)v802 - 8LL;
                                                  v777 = v242;
                                                  v243 = DirectUI::HAlloc((DirectUI *)v242);
                                                  v760 = v243;
                                                  v245 = (DirectUI *)v243;
                                                  if ( !v243 )
                                                  {
                                                    v285 = v805;
                                                    goto LABEL_603;
                                                  }
                                                  LOBYTE(v244) = 0;
                                                  v246 = v241;
                                                  v247 = v243;
                                                  v248 = v242 & 7;
                                                  if ( (v242 & 7) == 0 )
                                                  {
                                                    v770 = 0;
                                                    LODWORD(v198) = -1;
                                                    v249 = 0;
                                                    v902 = 0;
                                                    v250 = 0;
LABEL_287:
                                                    v764 = v250;
                                                    goto LABEL_288;
                                                  }
                                                  v902 = -1;
                                                  v764 = 0;
                                                  v416 = 0;
                                                  v770 = 0;
                                                  v417 = 0;
                                                  v418 = 56;
                                                  do
                                                  {
                                                    v419 = *(unsigned __int8 *)v246;
                                                    if ( v417 >= 4 )
                                                      LODWORD(v198) = (v419 << v418) | (unsigned int)v198;
                                                    else
                                                      v416 |= v419 << (v418 - 32);
                                                    v246 = (unsigned int *)((char *)v246 + 1);
                                                    ++v417;
                                                    v418 -= 8;
                                                  }
                                                  while ( v417 < v248 );
                                                  v770 = v416;
                                                  v420 = 0;
                                                  v250 = v416 ^ 0x92F65A5;
                                                  v421 = (unsigned int)v198 ^ 0x699A899C;
                                                  v764 = v250;
                                                  v902 = (unsigned int)v198 ^ 0x699A899C;
                                                  if ( (v242 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v420 >= 4 )
                                                      {
                                                        v421 = __ROL4__(v421, 8);
                                                        *v247 = v421;
                                                      }
                                                      else
                                                      {
                                                        v250 = __ROL4__(v250, 8);
                                                        *v247 = v250;
                                                      }
                                                      ++v247;
                                                      ++v420;
                                                    }
                                                    while ( v420 < v248 );
                                                    v250 = v764;
                                                    v421 = v902;
                                                  }
                                                  v422 = v248 - 4;
                                                  if ( v248 - 4 <= 0 )
                                                  {
                                                    v902 = 0;
                                                    v249 = 0;
                                                    if ( v422 < 0 )
                                                    {
                                                      v250 = v250 >> (-8 * v422) << (-8 * v422);
                                                      goto LABEL_287;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v249 = v421 >> (8 * (4 - v422)) << (8 * (4 - v422));
                                                    v902 = v249;
                                                  }
LABEL_288:
                                                  v251 = v242 >> 3;
                                                  if ( v242 >> 3 )
                                                  {
                                                    LODWORD(v244) = v770;
                                                    v252 = v247 + 7;
                                                    v253 = (unsigned __int8 *)v246 + 2;
                                                    do
                                                    {
                                                      v254 = *(v253 - 1) | (*(v253 - 2) << 8);
                                                      v255 = v253[2] << 8;
                                                      v256 = *v253;
                                                      v253 += 8;
                                                      v257 = *(v253 - 7) | ((v256 | (v254 << 8)) << 8);
                                                      v258 = v257 ^ v250;
                                                      v259 = *(v253 - 3) | ((*(v253 - 4) | ((*(v253 - 5) | v255) << 8)) << 8);
                                                      v260 = v258 ^ v259 ^ v249 ^ 0xAC987321;
                                                      v261 = (__ROL4__(v260, 10) + 4991 * __ROL4__(v260 + 1419157410, 5)) ^ v258;
                                                      v262 = (43881 * __ROR4__(v261 + 133239679, 9) - __ROL4__(v261, 2)) ^ v260;
                                                      v263 = (24670 * (v262 - 4991) - (v262 >> 13)) ^ v261;
                                                      v264 = (2033 * __ROL4__(v263 ^ 0xAB69, 6) - __ROL4__(v263, 2)) ^ v262;
                                                      v265 = (133239679 - (v264 ^ 0xAB69605E)) ^ v263;
                                                      v266 = (43881 * (v265 ^ 0x137F)) ^ __ROR4__(v265, 6) ^ v264;
                                                      v267 = (__ROL4__(v266, 2) + 24670 * __ROR4__(v266 + 133239679, 15)) ^ v265;
                                                      v268 = (2033 * __ROR4__(v267 + 1419157410, 14) - __ROL4__(v267, 8)) ^ v266;
                                                      v269 = __ROR4__(v268, 10) ^ (4991 * __ROR4__(
                                                                                            v268 ^ 0xAB69605E,
                                                                                            12)) ^ v267;
                                                      v270 = (v269 >> 10) ^ (43881 * (v269 ^ 0x7F1)) ^ v268;
                                                      v271 = (2033 * (__ROR4__(~v270, 5) + 24670)) ^ v269;
                                                      v272 = v270 ^ (v271 - 2033) ^ 0xAB69605E;
                                                      v273 = ((v272 >> 2)
                                                            + 4991 * __ROL4__(v270 ^ (v271 - 2033) ^ 0xAB6967AF, 2)) ^ v271;
                                                      v274 = (__ROL4__(v273, 7) + 43881 * __ROR4__(v273 - 133239679, 6)) ^ v272;
                                                      v275 = (24670 * (v274 ^ 0x137F) + __ROR4__(v274, 9)) ^ v273;
                                                      v276 = (__ROL4__(v275, 7) + 2033 * __ROL4__(v275 ^ 0xAB69, 5)) ^ v274;
                                                      v277 = v275 ^ v276 ^ 0xAC987321;
                                                      v278 = (4991 * (__ROR4__(v277, 3) - 43881)) ^ v276;
                                                      v279 = (24670 * __ROR4__(v278 - 133239679, 1) - __ROR4__(v278, 6)) ^ v277;
                                                      v280 = (__ROL4__(v279, 14) + 2033 * __ROL4__(v279 - 1419157410, 3)) ^ v278;
                                                      v281 = (4991 * __ROL4__(v280 - 1419157410, 15) - __ROR4__(v280, 14)) ^ v279;
                                                      v282 = (v281 >> 3) ^ (43881 * (v281 ^ 0x605E)) ^ v280;
                                                      v902 = (unsigned int)v198 ^ v282;
                                                      LODWORD(v198) = v259;
                                                      v283 = (unsigned int)v244 ^ __ROL4__(v282, 2) ^ (24670 * __ROL4__(v282 ^ 0x7F1137F, 4));
                                                      v244 = (void *)v257;
                                                      v764 = v283 ^ v281;
                                                      *(v252 - 4) = v283 ^ v281;
                                                      v764 = __ROR4__(v764, 8);
                                                      *v252 = v902;
                                                      v252 += 8;
                                                      v902 = __ROR4__(v902, 8);
                                                      *(v252 - 13) = v764;
                                                      v764 = __ROR4__(v764, 8);
                                                      *(v252 - 9) = v902;
                                                      v902 = __ROR4__(v902, 8);
                                                      *(v252 - 14) = v764;
                                                      v764 = __ROR4__(v764, 8);
                                                      *(v252 - 10) = v902;
                                                      v902 = __ROR4__(v902, 8);
                                                      *(v252 - 15) = v764;
                                                      *(v252 - 11) = v902;
                                                      v250 = __ROR4__(v764, 8);
                                                      v249 = __ROR4__(v902, 8);
                                                      v764 = v250;
                                                      v902 = v249;
                                                      --v251;
                                                    }
                                                    while ( v251 );
                                                    v242 = v777;
                                                    LOBYTE(v244) = 0;
                                                    v245 = (DirectUI *)v760;
                                                  }
                                                  for ( j = 0LL; j < v242; ++j )
                                                    LOBYTE(v244) = *((_BYTE *)v245 + j) ^ (unsigned __int8)v244;
                                                  if ( (unsigned __int8)v244 == *(_QWORD *)((char *)v774 + v242) )
                                                  {
                                                    v285 = v245;
                                                    v855 = v242;
                                                    v805 = v245;
                                                    v245 = 0LL;
                                                    v286 = 0;
                                                  }
                                                  else
                                                  {
                                                    v285 = v805;
                                                    v286 = -1073425151;
                                                  }
                                                  if ( v245 )
                                                  {
                                                    DirectUI::HFree(v245, v244);
                                                    v285 = v805;
                                                  }
                                                  if ( v286 >= 0 )
                                                  {
                                                    v771 = v285;
                                                    v285 = 0LL;
                                                    v805 = 0LL;
                                                    v781 = v855;
                                                    goto LABEL_300;
                                                  }
LABEL_603:
                                                  v240 = -1073741823;
LABEL_300:
                                                  if ( v285 )
                                                  {
                                                    v423 = GetProcessHeap();
                                                    HeapFree(v423, 0, v285);
                                                    v805 = 0LL;
                                                  }
LABEL_302:
                                                  v9 = v240 | 0x10000000;
                                                  if ( v9 >= 0 )
                                                  {
                                                    LODWORD(dwBytes) = 0;
                                                    v760 = v771;
                                                    if ( v781 >= 4 )
                                                    {
                                                      v287 = *(_DWORD *)v771;
                                                      v289 = RtlULongLongAdd(v771, 4LL, &v760);
                                                      if ( v289 < 0 )
                                                        goto LABEL_333;
                                                      v289 = RtlUIntAdd(0LL, v288, &dwBytes);
                                                      if ( v289 < 0 )
                                                        goto LABEL_333;
                                                      if ( v781 - (unsigned int)dwBytes >= v291 )
                                                      {
                                                        v292 = *(unsigned int *)v760;
                                                        v289 = RtlULongLongAdd(v760, v290, &v760);
                                                        if ( v289 < 0 )
                                                          goto LABEL_333;
                                                        v289 = RtlUIntAdd((unsigned int)dwBytes, v293, &dwBytes);
                                                        if ( v289 < 0 )
                                                          goto LABEL_333;
                                                        if ( v781 - (unsigned int)dwBytes >= (unsigned int)v292 )
                                                        {
                                                          v289 = RtlUIntAdd(
                                                                   (unsigned int)dwBytes,
                                                                   (unsigned int)v292,
                                                                   &dwBytes);
                                                          if ( v289 < 0 )
                                                            goto LABEL_333;
                                                          v296 = v760;
                                                          if ( (unsigned __int64)v781 + v294 >= (unsigned __int64)v760
                                                                                              + v292
                                                            && v294 + v781 - v292 - (unsigned __int64)v760 < 8 )
                                                          {
                                                            v297 = v295;
                                                            v289 = v295;
                                                            v298 = v295;
                                                            if ( !v760 )
                                                              goto LABEL_325;
                                                            v289 = RtlULongLongAdd(v760, (unsigned int)v292, &dwBytes);
                                                            if ( v289 < 0 )
                                                              goto LABEL_331;
                                                            v300 = dwBytes;
                                                            if ( (unsigned __int64)v296 < dwBytes )
                                                            {
                                                              do
                                                              {
                                                                v289 = RtlULongLongAdd(v299, 4LL, &v774);
                                                                if ( v289 < 0 )
                                                                  goto LABEL_333;
                                                                if ( (unsigned __int64)v774 > v302 )
                                                                  goto LABEL_604;
                                                                v303 = RtlUIntAdd(4LL, *v301, &dwBytes);
                                                                v289 = v303;
                                                                if ( v303 >= 0 )
                                                                  v305 = dwBytes;
                                                                v823 = v305;
                                                                if ( v303 < 0 )
                                                                  goto LABEL_333;
                                                                v289 = RtlULongLongAdd(v304, v305, &v777);
                                                                if ( v289 < 0 )
                                                                  goto LABEL_333;
                                                                v299 = v777;
                                                                if ( v777 > v300 )
                                                                  goto LABEL_604;
                                                                ++v298;
                                                              }
                                                              while ( v777 < v300 );
                                                            }
                                                            if ( v299 == v300 )
                                                            {
LABEL_325:
                                                              if ( (_DWORD)v292 )
                                                              {
                                                                v306 = GetProcessHeap();
                                                                v297 = (unsigned __int64)HeapAlloc(v306, 8u, v292);
                                                                if ( !v297 )
                                                                {
                                                                  v289 = -1073741801;
                                                                  goto LABEL_331;
                                                                }
                                                                v289 = 0;
                                                              }
                                                              if ( v296 )
                                                                memcpy_0((void *)v297, v296, v292);
                                                              *((_QWORD *)&v784 + 1) = v297;
                                                              *(_QWORD *)&v784 = __PAIR64__(v292, v298);
LABEL_331:
                                                              if ( v289 < 0 || v287 == (_DWORD)v784 )
                                                                goto LABEL_333;
                                                              goto LABEL_606;
                                                            }
LABEL_604:
                                                            v289 = -1073741811;
LABEL_333:
                                                            v9 = v289 | 0x10000000;
                                                            goto LABEL_334;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_606:
                                                    v289 = -1073741762;
                                                    goto LABEL_333;
                                                  }
LABEL_334:
                                                  v307 = (void *)pcchLength;
                                                  if ( pcchLength )
                                                  {
                                                    v308 = GetProcessHeap();
                                                    HeapFree(v308, 0, v307);
                                                  }
                                                  v309 = v821;
                                                  if ( v821 )
                                                  {
                                                    v310 = (void *)*((_QWORD *)v821 + 1);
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
                                                    v821 = 0LL;
                                                  }
                                                  v317 = v803;
                                                  if ( v803 )
                                                  {
                                                    v318 = GetProcessHeap();
                                                    HeapFree(v318, 0, v317);
                                                  }
                                                  v319 = v783;
                                                  if ( v783 )
                                                  {
                                                    v320 = GetProcessHeap();
                                                    HeapFree(v320, 0, v319);
                                                  }
                                                  v321 = v802;
                                                  if ( v802 )
                                                  {
                                                    v322 = (void *)*((_QWORD *)v802 + 1);
                                                    if ( v322 )
                                                    {
                                                      v323 = GetProcessHeap();
                                                      HeapFree(v323, 0, v322);
                                                      v321[1] = 0LL;
                                                    }
                                                    v324 = (void *)v321[3];
                                                    if ( v324 )
                                                    {
                                                      v325 = GetProcessHeap();
                                                      HeapFree(v325, 0, v324);
                                                      v321[3] = 0LL;
                                                    }
                                                    v326 = (void *)v321[5];
                                                    if ( v326 )
                                                    {
                                                      v327 = GetProcessHeap();
                                                      HeapFree(v327, 0, v326);
                                                      v321[5] = 0LL;
                                                    }
                                                    v328 = GetProcessHeap();
                                                    HeapFree(v328, 0, v321);
                                                  }
                                                  v329 = v771;
                                                  if ( v771 )
                                                  {
                                                    v330 = GetProcessHeap();
                                                    HeapFree(v330, 0, v329);
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_439;
                                                  if ( !(_DWORD)v784 )
                                                    goto LABEL_607;
                                                  if ( *((_QWORD *)&v784 + 1) )
                                                  {
                                                    dwBytes = *((_QWORD *)&v784 + 1);
                                                    v9 = RtlULongLongAdd(*((_QWORD *)&v784 + 1), 4LL, &dwBytes);
                                                    if ( v9 < 0 )
                                                    {
                                                      v331 = v824;
                                                      v332 = v868;
                                                    }
                                                    else
                                                    {
                                                      v332 = (int *)dwBytes;
                                                      v824 = v331;
                                                      if ( !v331 )
                                                        v332 = 0LL;
                                                      v868 = v332;
                                                    }
                                                    if ( v9 < 0 )
                                                      goto LABEL_439;
                                                    if ( v331 != 4 )
                                                      goto LABEL_610;
                                                    v786 = *v332;
                                                  }
                                                  else
                                                  {
                                                    v9 = -1073741811;
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_439;
                                                  v9 = v786;
                                                  if ( v786 == -805306333 )
                                                    v9 = -2147024774;
                                                  v786 = v9;
                                                  if ( v9 != -2147024774 && v9 < 0 )
                                                    goto LABEL_439;
                                                  if ( (_DWORD)v784 != 6 )
                                                  {
LABEL_607:
                                                    v9 = -1073425151;
                                                    goto LABEL_439;
                                                  }
                                                  if ( *((_QWORD *)&v784 + 1) )
                                                  {
                                                    v333 = *((_QWORD *)&v784 + 1);
                                                    dwBytes = *((_QWORD *)&v784 + 1);
                                                    do
                                                    {
                                                      v9 = RtlULongLongAdd(v333, 4LL, &dwBytes);
                                                      if ( v9 < 0 )
                                                        goto LABEL_612;
                                                      v9 = RtlULongLongAdd(dwBytes, v334, &dwBytes);
                                                      if ( v9 < 0 )
                                                        goto LABEL_612;
                                                      v333 = dwBytes;
                                                    }
                                                    while ( v335 == -1 );
                                                    v9 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v9 < 0 )
                                                    {
LABEL_612:
                                                      v336 = v825;
                                                      v337 = v869;
                                                      goto LABEL_383;
                                                    }
                                                    v337 = (_QWORD *)dwBytes;
                                                    v825 = v336;
                                                    if ( !v336 )
                                                      v337 = 0LL;
                                                    v869 = v337;
LABEL_383:
                                                    if ( v9 < 0 )
                                                      goto LABEL_439;
                                                    if ( v336 != 8 )
                                                      goto LABEL_610;
                                                    v874 = *v337;
                                                  }
                                                  else
                                                  {
                                                    v9 = -1073741811;
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_439;
                                                  if ( *((_QWORD *)&v784 + 1) )
                                                  {
                                                    v338 = *((_QWORD *)&v784 + 1);
                                                    dwBytes = *((_QWORD *)&v784 + 1);
                                                    do
                                                    {
                                                      v9 = RtlULongLongAdd(v338, 4LL, &dwBytes);
                                                      if ( v9 < 0 )
                                                        goto LABEL_614;
                                                      v9 = RtlULongLongAdd(dwBytes, v339, &dwBytes);
                                                      if ( v9 < 0 )
                                                        goto LABEL_614;
                                                      v338 = dwBytes;
                                                    }
                                                    while ( (unsigned int)(v340 + 1) < 2 );
                                                    v9 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                    if ( v9 < 0 )
                                                    {
LABEL_614:
                                                      v341 = v826;
                                                      v342 = v870;
                                                      goto LABEL_396;
                                                    }
                                                    v342 = (_DWORD *)dwBytes;
                                                    v826 = v341;
                                                    if ( !v341 )
                                                      v342 = 0LL;
                                                    v870 = v342;
LABEL_396:
                                                    if ( v9 < 0 )
                                                      goto LABEL_439;
                                                    if ( v341 != 4 )
                                                      goto LABEL_610;
                                                    v842 = *v342;
                                                  }
                                                  else
                                                  {
                                                    v9 = -1073741811;
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_439;
                                                  if ( !*((_QWORD *)&v784 + 1) )
                                                  {
                                                    v9 = -1073741811;
                                                    goto LABEL_439;
                                                  }
                                                  v343 = *((_QWORD *)&v784 + 1);
                                                  dwBytes = *((_QWORD *)&v784 + 1);
                                                  while ( 1 )
                                                  {
                                                    v9 = RtlULongLongAdd(v343, 4LL, &dwBytes);
                                                    if ( v9 < 0 )
                                                      break;
                                                    v9 = RtlULongLongAdd(dwBytes, v344, &dwBytes);
                                                    if ( v9 < 0 )
                                                      break;
                                                    v343 = dwBytes;
                                                    if ( (unsigned int)(v345 + 1) >= 3 )
                                                    {
                                                      v9 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                      if ( v9 >= 0 )
                                                      {
                                                        v347 = dwBytes;
                                                        v840 = v346;
                                                        if ( !v346 )
                                                          v347 = 0LL;
                                                        v871 = v347;
                                                      }
                                                      break;
                                                    }
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_439;
                                                  v348 = (unsigned int *)*((_QWORD *)&v784 + 1);
                                                  dwBytes = *((_QWORD *)&v784 + 1);
                                                  do
                                                  {
                                                    v349 = *v348;
                                                    v9 = RtlULongLongAdd(v348, 4LL, &dwBytes);
                                                    if ( v9 < 0 )
                                                      goto LABEL_617;
                                                    v9 = RtlULongLongAdd(dwBytes, v349, &dwBytes);
                                                    if ( v9 < 0 )
                                                      goto LABEL_617;
                                                    v348 = (unsigned int *)dwBytes;
                                                  }
                                                  while ( (unsigned int)(v350 + 1) < 4 );
                                                  v9 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                  if ( v9 < 0 )
                                                  {
LABEL_617:
                                                    v351 = v845;
                                                    v352 = v872;
                                                    goto LABEL_418;
                                                  }
                                                  v352 = (unsigned int *)dwBytes;
                                                  v845 = v351;
                                                  if ( !v351 )
                                                    v352 = 0LL;
                                                  v872 = v352;
LABEL_418:
                                                  if ( v9 < 0 )
                                                  {
                                                    v353 = v844;
                                                  }
                                                  else
                                                  {
                                                    if ( v351 != 4 )
                                                      goto LABEL_610;
                                                    v353 = *v352;
                                                    v844 = *v352;
                                                  }
                                                  if ( v9 < 0 )
                                                    goto LABEL_439;
                                                  v354 = (unsigned int *)*((_QWORD *)&v784 + 1);
                                                  dwBytes = *((_QWORD *)&v784 + 1);
                                                  do
                                                  {
                                                    v355 = *v354;
                                                    v9 = RtlULongLongAdd(v354, 4LL, &dwBytes);
                                                    if ( v9 < 0 )
                                                      goto LABEL_619;
                                                    v9 = RtlULongLongAdd(dwBytes, v355, &dwBytes);
                                                    if ( v9 < 0 )
                                                      goto LABEL_619;
                                                    v354 = (unsigned int *)dwBytes;
                                                  }
                                                  while ( (unsigned int)(v358 + 1) < 5 );
                                                  v9 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                  if ( v9 < 0 )
                                                  {
LABEL_619:
                                                    v359 = v843;
                                                    v360 = v873;
                                                    goto LABEL_430;
                                                  }
                                                  v360 = (_DWORD *)dwBytes;
                                                  v843 = v359;
                                                  if ( !v359 )
                                                    v360 = 0LL;
                                                  v873 = v360;
LABEL_430:
                                                  if ( v9 < 0 )
                                                  {
                                                    v361 = v817;
LABEL_433:
                                                    if ( v9 >= 0 )
                                                    {
                                                      if ( v857 == v874 )
                                                      {
                                                        v810 = v842;
                                                        v807 = v353;
                                                        v798 = v361;
                                                        if ( v353 > 4 || v356 > 4 )
                                                        {
                                                          v9 = -2147024774;
                                                        }
                                                        else
                                                        {
                                                          memcpy_0(v851, v357, v356);
                                                          if ( v786 )
                                                            v9 = v786;
                                                        }
                                                        goto LABEL_439;
                                                      }
                                                      goto LABEL_607;
                                                    }
LABEL_439:
                                                    v5 = v768;
                                                    goto LABEL_440;
                                                  }
                                                  if ( v359 == 4 )
                                                  {
                                                    v361 = *v360;
                                                    v817 = *v360;
                                                    goto LABEL_433;
                                                  }
LABEL_610:
                                                  v9 = -1073741789;
                                                  goto LABEL_439;
                                                }
                                                v231 = 0;
                                                if ( v198 )
                                                {
                                                  *(_DWORD *)v230 = v220;
                                                  v232 = GetProcessHeap();
                                                  v233 = HeapAlloc(v232, 8u, (unsigned int)v220);
                                                  if ( !v233 )
                                                  {
                                                    v231 = -1073741801;
                                                    LODWORD(v198) = 0;
                                                    goto LABEL_276;
                                                  }
                                                  v230[1] = v233;
                                                  memcpy_0(v233, v198, (unsigned int)v220);
                                                  LODWORD(v198) = 0;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v230 = 0;
                                                  v230[1] = 0LL;
                                                }
                                                v234 = (const void *)v777;
                                                if ( v777 )
                                                {
                                                  *((_DWORD *)v230 + 4) = v222;
                                                  v235 = GetProcessHeap();
                                                  v236 = HeapAlloc(v235, 8u, v222);
                                                  if ( !v236 )
                                                  {
LABEL_569:
                                                    v231 = -1073741801;
LABEL_276:
                                                    if ( v230 )
                                                    {
                                                      v402 = (void *)v230[1];
                                                      if ( v402 )
                                                      {
                                                        v403 = GetProcessHeap();
                                                        HeapFree(v403, 0, v402);
                                                        v230[1] = 0LL;
                                                      }
                                                      v404 = (void *)v230[3];
                                                      if ( v404 )
                                                      {
                                                        v405 = GetProcessHeap();
                                                        HeapFree(v405, 0, v404);
                                                        v230[3] = 0LL;
                                                      }
                                                      v406 = (void *)v230[5];
                                                      if ( v406 )
                                                      {
                                                        v407 = GetProcessHeap();
                                                        HeapFree(v407, 0, v406);
                                                        v230[5] = 0LL;
                                                      }
                                                      v408 = GetProcessHeap();
                                                      HeapFree(v408, 0, v230);
                                                    }
                                                    goto LABEL_277;
                                                  }
                                                  v230[3] = v236;
                                                  v231 = 0;
                                                  memcpy_0(v236, v234, v222);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v230 + 4) = 0;
                                                  v230[3] = 0LL;
                                                }
                                                v237 = v761;
                                                if ( !v761 )
                                                {
                                                  *((_DWORD *)v230 + 8) = 0;
                                                  v230[5] = 0LL;
                                                  goto LABEL_275;
                                                }
                                                *((_DWORD *)v230 + 8) = v227;
                                                v238 = GetProcessHeap();
                                                v239 = HeapAlloc(v238, 8u, v227);
                                                if ( v239 )
                                                {
                                                  v230[5] = v239;
                                                  v231 = 0;
                                                  memcpy_0(v239, v237, v227);
LABEL_275:
                                                  v219 = v230;
                                                  v230 = 0LL;
                                                  goto LABEL_276;
                                                }
                                                goto LABEL_569;
                                              }
                                              goto LABEL_565;
                                            }
LABEL_461:
                                            v231 = -1073741675;
LABEL_462:
                                            LODWORD(v198) = 0;
                                            goto LABEL_280;
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_565:
                                  v231 = -1073741762;
                                  goto LABEL_462;
                                }
LABEL_440:
                                v4 = v756;
                                goto LABEL_441;
                              }
LABEL_114:
                              v9 = RtlULongLongAdd(v93, v70, &v775);
                              if ( v9 < 0 )
                                goto LABEL_117;
                              if ( (unsigned __int64)(v98 + 2) <= *(_QWORD *)&v759[1] + (unsigned __int64)v759[0] )
                              {
                                v99 = v775;
                                *v98 = v70;
                                *v99 = v814;
                                ++v758;
                                goto LABEL_117;
                              }
LABEL_507:
                              v9 = -1073741789;
                              goto LABEL_440;
                            }
                          }
                        }
                      }
                      else
                      {
                        v9 = -1073741811;
                      }
                      if ( v9 < 0 )
                        goto LABEL_440;
                      goto LABEL_106;
                    }
                    v78 = 2 * dwBytes;
                    if ( L"shell-homegroup-Enabled" )
                    {
                      if ( v78 )
                        goto LABEL_83;
                    }
                    else if ( !v78 )
                    {
LABEL_83:
                      if ( *(_QWORD *)&v759[1] )
                      {
                        v79 = *(unsigned int **)&v759[1];
                        v760 = *(void **)&v759[1];
                        if ( v758 )
                        {
                          while ( 1 )
                          {
                            v80 = RtlUIntAdd((unsigned int)v70, *v79, &dwBytes);
                            v9 = v80;
                            if ( v80 >= 0 )
                              v82 = dwBytes;
                            v793 = v82;
                            if ( v80 < 0 )
                              break;
                            v9 = RtlULongLongAdd(v81, v82, &v760);
                            if ( v9 < 0 )
                              break;
                            v79 = (unsigned int *)v760;
                            LODWORD(v52) = (_DWORD)v52 + 1;
                            if ( (unsigned int)v52 >= v758 )
                              goto LABEL_90;
                          }
                          v52 = 0LL;
                        }
                        else
                        {
LABEL_90:
                          v52 = 0LL;
                          v9 = RtlULongLongAdd(v79, v70, &v775);
                          if ( v9 >= 0 )
                          {
                            if ( (unsigned __int64)v83 + v84 + 4 > *(_QWORD *)&v759[1] + (unsigned __int64)v759[0] )
                            {
                              v9 = -1073741789;
                            }
                            else
                            {
                              v85 = v775;
                              *v83 = v84;
                              memcpy_0(v85, L"shell-homegroup-Enabled", (unsigned int)v84);
                              ++v758;
                            }
                          }
                        }
                      }
                      else
                      {
                        v374 = RtlUIntAdd((unsigned int)v70, v78, &dwBytes);
                        v375 = v793;
                        v9 = v374;
                        if ( v374 >= 0 )
                          v375 = (unsigned int)dwBytes;
                        v793 = v375;
                        if ( v374 >= 0 )
                        {
                          v9 = RtlUIntAdd(v759[0], v375, v759);
                          if ( v9 >= 0 )
                          {
                            ++v758;
                            v9 = 0;
                          }
                        }
                      }
                      goto LABEL_93;
                    }
                    v9 = -1073741811;
                    goto LABEL_93;
                  }
                }
                goto LABEL_78;
              }
              v71 = *(unsigned int **)&v759[1];
              v760 = *(void **)&v759[1];
              if ( v758 )
              {
                while ( 1 )
                {
                  v72 = RtlUIntAdd((unsigned int)v70, *v71, &dwBytes);
                  v9 = v72;
                  if ( v72 >= 0 )
                    v74 = dwBytes;
                  v792 = v74;
                  if ( v72 < 0 )
                    break;
                  v9 = RtlULongLongAdd(v73, v74, &v760);
                  if ( v9 < 0 )
                    break;
                  v71 = (unsigned int *)v760;
                  if ( v75 + 1 >= v758 )
                    goto LABEL_75;
                }
LABEL_78:
                if ( v9 >= 0 )
                  goto LABEL_79;
LABEL_460:
                v4 = v8;
                goto LABEL_441;
              }
LABEL_75:
              v9 = RtlULongLongAdd(v71, v70, &v775);
              if ( v9 < 0 )
                goto LABEL_78;
              if ( (unsigned __int64)(v76 + 3) <= *(_QWORD *)&v759[1] + (unsigned __int64)v759[0] )
              {
                v77 = v775;
                *v76 = 8;
                *v77 = v853;
                ++v758;
                goto LABEL_78;
              }
LABEL_470:
              v9 = -1073741789;
              goto LABEL_460;
            }
          }
LABEL_66:
          if ( v9 < 0 )
            goto LABEL_460;
          goto LABEL_67;
        }
        v62 = *(unsigned int **)&v759[1];
        v760 = *(void **)&v759[1];
        if ( v758 )
        {
          while ( 1 )
          {
            v63 = RtlUIntAdd(4LL, *v62, &dwBytes);
            v9 = v63;
            if ( v63 >= 0 )
              v66 = dwBytes;
            v791 = v66;
            if ( v63 < 0 )
              break;
            v9 = RtlULongLongAdd(v65, v66, &v760);
            if ( v9 < 0 )
              goto LABEL_65;
            v62 = (unsigned int *)v760;
            if ( v67 + 1 >= v758 )
              goto LABEL_62;
          }
          v70 = v64;
          goto LABEL_66;
        }
LABEL_62:
        v9 = RtlULongLongAdd(v62, 4LL, &v775);
        if ( v9 < 0 )
        {
          v70 = v51;
          goto LABEL_66;
        }
        if ( (unsigned __int64)v68 + v14 + 4 > *(_QWORD *)&v759[1] + (unsigned __int64)v759[0] )
          goto LABEL_470;
        v69 = v775;
        *v68 = v14;
        memcpy_0(v69, v13, v14);
        ++v758;
      }
      else
      {
        v9 = -1073741811;
      }
LABEL_65:
      v70 = 4LL;
      goto LABEL_66;
    }
  }
LABEL_441:
  v759[0] = 0;
  v362 = 0LL;
  v363 = *(void **)&v759[1];
  if ( *(_QWORD *)&v759[1] )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v363);
    v362 = 0LL;
    *(_QWORD *)&v759[1] = 0LL;
  }
  *(_QWORD *)&v784 = 0LL;
  v365 = (void *)*((_QWORD *)&v784 + 1);
  if ( *((_QWORD *)&v784 + 1) )
  {
    v366 = GetProcessHeap();
    HeapFree(v366, 0, v365);
    v362 = 0LL;
    *((_QWORD *)&v784 + 1) = 0LL;
  }
  if ( v4 )
  {
    v367 = GetProcessHeap();
    HeapFree(v367, 0, v4);
    v362 = 0LL;
  }
  if ( v5 )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v5);
    v362 = 0LL;
  }
  if ( v9 >= 0 )
  {
    if ( !v798 )
    {
LABEL_451:
      v369 = v810;
      v1 = 0;
      v858 = v807;
      v838 = v851;
      v788 = (SIZE_T)v362;
      goto LABEL_452;
    }
    v769 = 0uLL;
    v424 = 0LL;
    v425 = 0LL;
    v806 = 0uLL;
    v828 = 0;
    v875 = &unk_1806BB0A0;
    v846 = 160LL;
    v426 = GetProcessHeap();
    v427 = HeapAlloc(v426, 8u, 0xA0uLL);
    v362 = 0LL;
    v428 = v427;
    if ( !v427 )
      goto LABEL_1015;
    memcpy_0(v427, v875, v846);
    v429 = (unsigned int)v846;
    v424 = v428;
    v757 = v428;
    v876 = &unk_1806BB090;
    v847 = 8LL;
    v430 = GetProcessHeap();
    v431 = HeapAlloc(v430, 8u, 8uLL);
    v362 = 0LL;
    v432 = v431;
    if ( !v431 )
    {
LABEL_1015:
      *(_QWORD *)&v769 = 0LL;
      v750 = (void *)*((_QWORD *)&v769 + 1);
      if ( *((_QWORD *)&v769 + 1) )
      {
        v751 = GetProcessHeap();
        HeapFree(v751, 0, v750);
        v362 = 0LL;
        *((_QWORD *)&v769 + 1) = 0LL;
      }
      *(_QWORD *)&v806 = 0LL;
      v752 = (void *)*((_QWORD *)&v806 + 1);
      if ( *((_QWORD *)&v806 + 1) )
      {
        v753 = GetProcessHeap();
        HeapFree(v753, 0, v752);
        v362 = 0LL;
        *((_QWORD *)&v806 + 1) = 0LL;
      }
      if ( v424 )
      {
        v754 = GetProcessHeap();
        HeapFree(v754, 0, v424);
        v362 = 0LL;
      }
      if ( v425 )
      {
        v755 = GetProcessHeap();
        HeapFree(v755, 0, v425);
        v362 = 0LL;
      }
      goto LABEL_451;
    }
    memcpy_0(v431, v876, v847);
    v433 = v847;
    v425 = v432;
    v768 = v432;
    v877 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v761) < 0 )
      goto LABEL_1014;
    v799 = (int)v761;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v761, &dwBytes) < 0 )
      goto LABEL_1014;
    if ( (int)RtlUIntAdd(v434, (unsigned int)v429, &v761) < 0 )
      goto LABEL_1014;
    v799 = (int)v761;
    v435 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v761, &dwBytes);
    if ( (v437 | v435) < 0 )
      goto LABEL_1014;
    if ( (int)RtlUIntAdd(v436, v433, &v761) < 0 )
      goto LABEL_1014;
    v799 = (int)v761;
    v438 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v761, &dwBytes);
    if ( (v440 | v438) < 0 )
      goto LABEL_1014;
    if ( (int)RtlUIntAdd(v439, (unsigned int)((_DWORD)v362 + 8), &v761) < 0 )
      goto LABEL_1014;
    v799 = (int)v761;
    v441 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v761, &dwBytes);
    if ( (v442 | v441) < 0 )
      goto LABEL_1014;
    DWORD1(v769) = dwBytes;
    v443 = dwBytes;
    v444 = GetProcessHeap();
    v445 = HeapAlloc(v444, 8u, v443);
    v362 = 0LL;
    if ( !v445 )
      goto LABEL_1014;
    *((_QWORD *)&v769 + 1) = v445;
    LODWORD(v769) = 0;
    v818 = 4;
    if ( &v818 )
    {
      v446 = RtlULongLongAdd(v445, 4LL, &v775);
      if ( v446 < 0 || v447 + 2 > (_DWORD *)((char *)v447 + DWORD1(v769)) )
        goto LABEL_1014;
      v448 = v775;
      *v447 = 4;
      *v448 = v818;
      LODWORD(v769) = v769 + 1;
    }
    else
    {
      v446 = -1073741811;
    }
    if ( v446 < 0 )
      goto LABEL_1014;
    if ( (_DWORD)v429 )
    {
      if ( *((unsigned int **)&v769 + 1) == v362 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v429, &dwBytes) < 0 )
          goto LABEL_1014;
        v841 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v769), (unsigned int)dwBytes, (char *)&v769 + 4) < 0 )
          goto LABEL_1014;
        LODWORD(v769) = v769 + 1;
        goto LABEL_653;
      }
      v449 = (unsigned int *)*((_QWORD *)&v769 + 1);
      v771 = (LPVOID)*((_QWORD *)&v769 + 1);
      if ( (unsigned int)v769 > (unsigned int)v362 )
      {
        while ( (int)RtlUIntAdd(4LL, *v449, &dwBytes) >= 0 )
        {
          v841 = dwBytes;
          if ( (int)RtlULongLongAdd(v450, (unsigned int)dwBytes, &v771) < 0 )
            break;
          v449 = (unsigned int *)v771;
          if ( v451 + 1 >= (unsigned int)v769 )
            goto LABEL_648;
        }
        goto LABEL_1014;
      }
LABEL_648:
      v452 = RtlULongLongAdd(v449, 4LL, &v775);
      if ( v452 < 0 || (unsigned __int64)v453 + v429 + 4 > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
        goto LABEL_1014;
      v454 = v775;
      *v453 = v429;
      memcpy_0(v454, v428, v429);
      LODWORD(v769) = v769 + 1;
      v362 = 0LL;
    }
    else
    {
      v452 = -1073741811;
    }
    if ( v452 < 0 )
      goto LABEL_1014;
LABEL_653:
    if ( v433 )
    {
      if ( *((unsigned int **)&v769 + 1) == v362 )
      {
        if ( (int)RtlUIntAdd(4LL, v433, &dwBytes) < 0 )
          goto LABEL_1014;
        v839 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v769), (unsigned int)dwBytes, (char *)&v769 + 4) < 0 )
          goto LABEL_1014;
        LODWORD(v769) = v769 + 1;
LABEL_667:
        v848 = v877;
        if ( !&v848 )
        {
          v464 = -1073741811;
LABEL_680:
          if ( v464 >= 0 )
            goto LABEL_681;
          goto LABEL_1014;
        }
        if ( *((unsigned int **)&v769 + 1) == v362 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes) >= 0 )
          {
            v836 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v769), (unsigned int)dwBytes, (char *)&v769 + 4) >= 0 )
            {
              LODWORD(v769) = v769 + 1;
LABEL_681:
              if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes) >= 0 )
              {
                v835 = dwBytes;
                LODWORD(v761) = dwBytes;
                if ( (int)RtlUIntAdd(v467, 8LL, &dwBytes) >= 0 )
                {
                  v835 = dwBytes;
                  if ( (int)RtlUIntAdd(v468, (unsigned int)dwBytes, &v761) >= 0 )
                  {
                    v469 = (unsigned __int8 *)v362;
                    v820 = v362;
                    v760 = v362;
                    v470 = (unsigned int)v362;
                    v771 = v362;
                    v471 = (unsigned int)v362;
                    v770 = (unsigned int)v362;
                    v472 = v362;
                    v783 = v362;
                    v773 = (unsigned int)v362;
                    v802 = v362;
                    v803 = v362;
                    v782 = (unsigned int)v362;
                    v849 = __rdtsc();
                    v780 = 8;
                    v473 = RtlUIntAdd(8LL, DWORD1(v769), &v780);
                    if ( v473 >= 0 )
                    {
                      v474 = (v780 + 7) & 0xFFFFFFF8;
                      if ( v474 >= v780 )
                      {
                        v780 = (v780 + 7) & 0xFFFFFFF8;
                        v475 = v474;
                        v476 = GetProcessHeap();
                        v477 = (char *)HeapAlloc(v476, 8u, v475);
                        v362 = 0LL;
                        v478 = v477;
                        if ( v477 )
                        {
                          dwBytes = (SIZE_T)v477;
                          *(_DWORD *)v477 = v769;
                          v473 = RtlULongLongAdd(v477, 4LL, &dwBytes);
                          if ( v473 >= 0 )
                          {
                            v480 = dwBytes;
                            *(_DWORD *)dwBytes = DWORD1(v769);
                            v473 = RtlULongLongAdd(v480, v479, &dwBytes);
                            if ( v473 >= 0 )
                            {
                              *(_QWORD *)&v478[v780 - 8] = v849;
                              memcpy_0((void *)dwBytes, *((const void **)&v769 + 1), DWORD1(v769));
                              v470 = v780;
                              v362 = 0LL;
                              v760 = v478;
                              v478 = 0LL;
                            }
                          }
                          if ( v478 )
                          {
                            v481 = GetProcessHeap();
                            HeapFree(v481, 0, v478);
                            v362 = 0LL;
                          }
                          v469 = (unsigned __int8 *)v760;
                        }
                        else
                        {
                          v473 = -1073741801;
                          v469 = (unsigned __int8 *)v472;
                        }
                      }
                      else
                      {
                        v473 = -1073741675;
                      }
                    }
                    v482 = v473 | 0x10000000;
                    if ( v482 < 0 )
                      goto LABEL_970;
                    v879 = (__int64 *)v362;
                    v483 = v362;
                    v880 = (__int64)v362;
                    v881 = v362;
                    v882 = (__int64)v362;
                    v837 = v362;
                    v878 = (SIZE_T)v362;
                    v774 = v362;
                    if ( v469 )
                    {
                      v485 = v470;
                      v777 = v470;
                      if ( v470
                        && (v788 = v470 + 8LL,
                            v486 = DirectUI::HAlloc((DirectUI *)v788),
                            v362 = 0LL,
                            pcchLength = (size_t)v486,
                            (v487 = v486) != 0LL) )
                      {
                        v488 = 0;
                        for ( k = 0LL; k < v470; ++k )
                          v488 ^= v469[k];
                        v490 = v469;
                        v491 = -1;
                        v767 = 0;
                        v763 = -1;
                        LODWORD(dwBytes) = 0;
                        v492 = v486;
                        v493 = 0;
                        v494 = 0;
                        v495 = v470 & 7;
                        if ( (v470 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v496 = 0;
                          v497 = 0;
                          v498 = 56;
                          do
                          {
                            v499 = *v490;
                            if ( v497 >= 4 )
                              v494 |= v499 << v498;
                            else
                              v496 |= v499 << (v498 - 32);
                            ++v490;
                            ++v497;
                            v498 -= 8;
                          }
                          while ( v497 < v495 );
                          LODWORD(dwBytes) = v496;
                          v493 = v496 ^ 0xB17A307A;
                          v500 = v494 ^ 0x42F6B18D;
                          v767 = v496 ^ 0xB17A307A;
                          v501 = 0;
                          v763 = v494 ^ 0x42F6B18D;
                          if ( (v485 & 7) != 0 )
                          {
                            do
                            {
                              if ( v501 >= 4 )
                              {
                                v500 = __ROL4__(v500, 8);
                                *v492 = v500;
                              }
                              else
                              {
                                v493 = __ROL4__(v493, 8);
                                *v492 = v493;
                              }
                              ++v492;
                              ++v501;
                            }
                            while ( v501 < v495 );
                            v493 = v767;
                            v500 = v763;
                          }
                          v502 = v495 - 4;
                          if ( v495 - 4 <= 0 )
                          {
                            v763 = 0;
                            v491 = 0;
                            if ( v502 < 0 )
                            {
                              v493 = v493 >> (-8 * v502) << (-8 * v502);
                              v767 = v493;
                            }
                          }
                          else
                          {
                            v491 = v500 >> (8 * (4 - v502)) << (8 * (4 - v502));
                            v763 = v491;
                          }
                        }
                        v503 = v485 >> 3;
                        if ( v485 >> 3 )
                        {
                          v504 = dwBytes;
                          v505 = v492 + 7;
                          v506 = v490 + 2;
                          do
                          {
                            v507 = *(v506 - 1) | (*(v506 - 2) << 8);
                            v508 = v506[2] << 8;
                            v509 = *v506;
                            v506 += 8;
                            v510 = *(v506 - 7) | ((v509 | (v507 << 8)) << 8);
                            v511 = *(v506 - 3) | ((*(v506 - 4) | ((*(v506 - 5) | v508) << 8)) << 8);
                            v512 = v511 ^ v491;
                            v513 = v493 ^ v510 ^ (v512 - 19032) ^ 0xC81ECB17;
                            v514 = (__ROR4__(v513, 7) + 45493 * __ROR4__(v493 ^ v510 ^ (v512 - 19032), 15)) ^ v512;
                            v515 = (51991 * __ROR4__(v514 - 1313519016, 9) - __ROR4__(v514, 10)) ^ v513;
                            v516 = (__ROL4__(v515, 5) + 51230 * __ROL4__(v515 ^ 0xCB17, 4)) ^ v514;
                            v517 = (-937506025 - (v516 ^ 0xB1B54A58)) ^ v515;
                            v518 = (45493 * (v517 - 19032) - (v517 >> 6)) ^ v516;
                            v519 = (19032 * (__ROR4__(v518, 15) ^ 0xCB17)) ^ v517;
                            v520 = (51991 * (__ROR4__(~v519, 3) + 51230)) ^ v518;
                            v521 = (v520 + 937486993) ^ v519;
                            v522 = (45493 * (v521 ^ 0xC81E)) ^ __ROR4__(v521, 10) ^ v520;
                            v523 = __ROR4__(v522, 3) ^ (51991 * __ROL4__(v522 ^ 0x4A58, 6)) ^ v521;
                            v524 = (19032 * (__ROR4__(v523, 15) - 51230)) ^ v522;
                            v525 = (v524 >> 15) ^ (19032 * __ROL4__(v524 - 51991, 3)) ^ (v524 >> 1) ^ (19032 * (v524 ^ 0xC81E)) ^ v523;
                            v526 = (45493 * (v525 - 51991) - (v525 >> 13)) ^ v524;
                            v527 = __ROR4__(v526, 11) ^ (51991 * __ROR4__(-1313519016 - v526, 9)) ^ v525;
                            v528 = (v527 + 1313467786) ^ v526;
                            v529 = (19032 * (v528 ^ 0xB1B5) - __ROR4__(v528, 7)) ^ v527;
                            v530 = (45493 * __ROL4__(v529 ^ 0xC81E, 4) - __ROR4__(v529, 16)) ^ v528;
                            v531 = (__ROR4__(v530, 4) + 51991 * __ROR4__(-1313519016 - v530, 10)) ^ v529;
                            v532 = __ROR4__(v531, 9) ^ (51230 * __ROR4__(v531 + 1313519016, 4)) ^ v530;
                            v533 = (19032 * __ROL4__(v532 ^ 0xC81ECB17, 8) - __ROL4__(v532, 2)) ^ v531;
                            v534 = (45493 * __ROR4__(-937506025 - v533, 11) - __ROR4__(v533, 12)) ^ v532;
                            v535 = (v534 >> 8) ^ (51991 * (v534 ^ 0xB1B5)) ^ v533;
                            v767 = v504 ^ v535;
                            v504 = v510;
                            v763 = v494 ^ v535 ^ v534 ^ 0x79AB814F;
                            v494 = v511;
                            *(v505 - 4) = v767;
                            v767 = __ROR4__(v767, 8);
                            *v505 = v763;
                            v505 += 8;
                            v763 = __ROR4__(v763, 8);
                            *(v505 - 13) = v767;
                            v767 = __ROR4__(v767, 8);
                            *(v505 - 9) = v763;
                            v763 = __ROR4__(v763, 8);
                            *(v505 - 14) = v767;
                            v767 = __ROR4__(v767, 8);
                            *(v505 - 10) = v763;
                            v763 = __ROR4__(v763, 8);
                            *(v505 - 15) = v767;
                            *(v505 - 11) = v763;
                            v493 = __ROR4__(v767, 8);
                            v491 = __ROR4__(v763, 8);
                            v767 = v493;
                            v763 = v491;
                            --v503;
                          }
                          while ( v503 );
                          v483 = v774;
                          v485 = v777;
                          v487 = (char *)pcchLength;
                        }
                        *(_QWORD *)&v487[v485] = v488;
                        v536 = v788;
                        v878 = v788;
                        v837 = v487;
                        v879 = &qword_1806BB098;
                        v880 = 8LL;
                        v882 = 160LL;
                        v881 = (unsigned int *)xmmword_1806BAFF0;
                        v537 = GetProcessHeap();
                        v538 = HeapAlloc(v537, 8u, 0x30uLL);
                        v362 = 0LL;
                        v539 = v538;
                        if ( v538 )
                        {
                          *v538 = v536;
                          v540 = GetProcessHeap();
                          v541 = HeapAlloc(v540, 8u, v536);
                          v362 = 0LL;
                          if ( !v541 )
                            goto LABEL_728;
                          *((_QWORD *)v539 + 1) = v541;
                          memcpy_0(v541, v487, v536);
                          v539[4] = 160;
                          v542 = GetProcessHeap();
                          v543 = HeapAlloc(v542, 8u, 0xA0uLL);
                          v362 = 0LL;
                          if ( !v543 )
                            goto LABEL_728;
                          *((_QWORD *)v539 + 3) = v543;
                          *v543 = xmmword_1806BAFF0[0];
                          v543[1] = xmmword_1806BAFF0[1];
                          v543[2] = xmmword_1806BAFF0[2];
                          v543[3] = xmmword_1806BAFF0[3];
                          v543[4] = xmmword_1806BAFF0[4];
                          v543[5] = xmmword_1806BAFF0[5];
                          v543[6] = xmmword_1806BAFF0[6];
                          v543[7] = xmmword_1806BAFF0[7];
                          v543[8] = xmmword_1806BAFF0[8];
                          v543[9] = xmmword_1806BAFF0[9];
                          v539[8] = 8;
                          v544 = GetProcessHeap();
                          v545 = HeapAlloc(v544, 8u, 8uLL);
                          v362 = 0LL;
                          if ( v545 )
                          {
                            *((_QWORD *)v539 + 5) = v545;
                            v483 = v539;
                            *v545 = qword_1806BB098;
                            v484 = 0;
                            v539 = 0LL;
                          }
                          else
                          {
LABEL_728:
                            v484 = -1073741801;
                          }
                          if ( v539 )
                          {
                            v546 = (void *)*((_QWORD *)v539 + 1);
                            if ( v546 )
                            {
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v546);
                              *((_QWORD *)v539 + 1) = 0LL;
                            }
                            v548 = (void *)*((_QWORD *)v539 + 3);
                            if ( v548 )
                            {
                              v549 = GetProcessHeap();
                              HeapFree(v549, 0, v548);
                              *((_QWORD *)v539 + 3) = 0LL;
                            }
                            v550 = (void *)*((_QWORD *)v539 + 5);
                            if ( v550 )
                            {
                              v551 = GetProcessHeap();
                              HeapFree(v551, 0, v550);
                              *((_QWORD *)v539 + 5) = 0LL;
                            }
                            v552 = GetProcessHeap();
                            HeapFree(v552, 0, v539);
                            v362 = 0LL;
                          }
                        }
                        else
                        {
                          v484 = -1073741801;
                        }
                        v471 = v770;
                        if ( v484 >= 0 )
                        {
                          v820 = v483;
                          v483 = 0LL;
                        }
                      }
                      else
                      {
                        v484 = -1073741823;
                      }
                      v553 = v837;
                      if ( v837 )
                      {
                        v554 = GetProcessHeap();
                        HeapFree(v554, 0, v553);
                        v362 = 0LL;
                        v837 = 0LL;
                      }
                      if ( v483 )
                      {
                        v555 = (void *)*((_QWORD *)v483 + 1);
                        if ( v555 )
                        {
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v555);
                          *((_QWORD *)v483 + 1) = 0LL;
                        }
                        v557 = (void *)*((_QWORD *)v483 + 3);
                        if ( v557 )
                        {
                          v558 = GetProcessHeap();
                          HeapFree(v558, 0, v557);
                          *((_QWORD *)v483 + 3) = 0LL;
                        }
                        v559 = (void *)*((_QWORD *)v483 + 5);
                        if ( v559 )
                        {
                          v560 = GetProcessHeap();
                          HeapFree(v560, 0, v559);
                          *((_QWORD *)v483 + 5) = 0LL;
                        }
                        v561 = GetProcessHeap();
                        HeapFree(v561, 0, v483);
                        v362 = 0LL;
                      }
                      v472 = (unsigned int *)v783;
                    }
                    else
                    {
                      v484 = -1073741811;
                    }
                    v482 = v484 | 0x10000000;
                    if ( v482 < 0 )
                      goto LABEL_970;
                    v562 = (const void **)v820;
                    LODWORD(dwBytes) = 4;
                    v564 = RtlUIntAdd(4LL, *(unsigned int *)v820, &dwBytes);
                    if ( v564 < 0
                      || (v564 = RtlUIntAdd((unsigned int)dwBytes, v563, &dwBytes), v564 < 0)
                      || (v564 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v562 + 4), &dwBytes), v564 < 0)
                      || (v564 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v564 < 0) )
                    {
                      v565 = v800;
                    }
                    else
                    {
                      v564 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v562 + 8), &dwBytes);
                      v565 = v800;
                      if ( v564 >= 0 )
                        v565 = dwBytes;
                      v800 = v565;
                    }
                    if ( v564 >= 0 )
                    {
                      v566 = v565;
                      v567 = GetProcessHeap();
                      v568 = HeapAlloc(v567, 8u, v566);
                      v362 = 0LL;
                      v569 = v568;
                      if ( v568 )
                      {
                        dwBytes = (SIZE_T)v568;
                        *v568 = *(_DWORD *)v562;
                        v564 = RtlULongLongAdd(v568, 4LL, &dwBytes);
                        if ( v564 >= 0 )
                        {
                          memcpy_0((void *)dwBytes, v562[1], *(unsigned int *)v562);
                          v570 = RtlULongLongAdd(dwBytes, *(unsigned int *)v562, &dwBytes);
                          v362 = 0LL;
                          v564 = v570;
                          if ( v570 >= 0 )
                          {
                            v571 = dwBytes;
                            *(_DWORD *)dwBytes = *((_DWORD *)v562 + 4);
                            v564 = RtlULongLongAdd(v571, 4LL, &dwBytes);
                            if ( v564 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v562[3], *((unsigned int *)v562 + 4));
                              v572 = RtlULongLongAdd(dwBytes, *((unsigned int *)v562 + 4), &dwBytes);
                              v362 = 0LL;
                              v564 = v572;
                              if ( v572 >= 0 )
                              {
                                v573 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v562 + 8);
                                v564 = RtlULongLongAdd(v573, 4LL, &dwBytes);
                                if ( v564 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v562[5], *((unsigned int *)v562 + 8));
                                  v574 = RtlULongLongAdd(dwBytes, *((unsigned int *)v562 + 8), &dwBytes);
                                  v362 = 0LL;
                                  v564 = v574;
                                  if ( v574 >= 0 )
                                  {
                                    v471 = v800;
                                    v771 = v569;
                                    v569 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v569 )
                        {
                          v575 = GetProcessHeap();
                          HeapFree(v575, 0, v569);
                          v362 = 0LL;
                        }
                      }
                      else
                      {
                        v564 = -1073741801;
                      }
                    }
                    v482 = v564 | 0x10000000;
                    if ( v482 < 0 )
                      goto LABEL_970;
                    v883 = v362;
                    v576 = 0;
                    v832 = (int)v362;
                    v829 = 0;
                    v884 = 0LL;
                    v801 = 8;
                    v577 = RtlUIntAdd(8LL, (unsigned int)v761, &v801);
                    v482 = v577 | 0x10000000;
                    if ( v577 < 0 )
                      goto LABEL_809;
                    v579 = (v801 + 7) & 0xFFFFFFF8;
                    if ( v579 >= v801 )
                    {
                      v819 = (v801 + 7) & 0xFFFFFFF8;
                      v580 = RtlUIntAdd(v579, v578, &v819);
                      v581 = v808;
                      v482 = v580;
                      if ( v580 >= 0 )
                        v581 = v819;
                      v808 = v581;
                    }
                    else
                    {
                      v482 = -1073741675;
                    }
                    if ( v482 < 0 )
                      goto LABEL_809;
                    if ( !*((_QWORD *)&v769 + 1) || (unsigned int)v769 <= 1 )
                      goto LABEL_808;
                    v582 = (unsigned int *)*((_QWORD *)&v769 + 1);
                    dwBytes = *((_QWORD *)&v769 + 1);
                    while ( 1 )
                    {
                      v583 = *v582;
                      v482 = RtlULongLongAdd(v582, 4LL, &dwBytes);
                      if ( v482 < 0 )
                        break;
                      v482 = RtlULongLongAdd(dwBytes, v583, &dwBytes);
                      if ( v482 < 0 )
                        break;
                      v582 = (unsigned int *)dwBytes;
                      if ( v584 != -1 )
                      {
                        v482 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v482 >= 0 )
                        {
                          v586 = dwBytes;
                          v832 = v585;
                          if ( !v585 )
                            v586 = 0LL;
                          v883 = (unsigned int *)v586;
                        }
                        break;
                      }
                    }
                    if ( v482 < 0 )
                      goto LABEL_809;
                    if ( (unsigned int)v769 > 2 )
                    {
                      v587 = (unsigned int *)*((_QWORD *)&v769 + 1);
                      dwBytes = *((_QWORD *)&v769 + 1);
                      while ( 1 )
                      {
                        v588 = *v587;
                        v482 = RtlULongLongAdd(v587, 4LL, &dwBytes);
                        if ( v482 < 0 )
                          break;
                        v482 = RtlULongLongAdd(dwBytes, v588, &dwBytes);
                        if ( v482 < 0 )
                          break;
                        v587 = (unsigned int *)dwBytes;
                        if ( (unsigned int)(v590 + 1) >= 2 )
                        {
                          v482 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v482 >= 0 )
                          {
                            v592 = dwBytes;
                            v576 = v591;
                            if ( !v591 )
                              v592 = 0LL;
                            v829 = v591;
                            v884 = v592;
                          }
                          break;
                        }
                      }
                      if ( v482 >= 0 )
                      {
                        LODWORD(dwBytes) = 4;
                        v482 = RtlUIntAdd(4LL, v589, &dwBytes);
                        if ( v482 < 0 || (v482 = RtlUIntAdd((unsigned int)dwBytes, v593, &dwBytes), v482 < 0) )
                        {
                          v362 = 0LL;
                        }
                        else
                        {
                          v595 = RtlUIntAdd((unsigned int)dwBytes, v594, &dwBytes);
                          v362 = 0LL;
                          v482 = v595;
                          if ( v595 >= 0 )
                          {
                            v482 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                            if ( v482 >= 0 )
                            {
                              v482 = RtlUIntAdd((unsigned int)dwBytes, v576, &dwBytes);
                              v596 = v809;
                              if ( v482 >= 0 )
                                v596 = dwBytes;
                              v809 = v596;
                              goto LABEL_815;
                            }
                          }
                        }
                        v596 = v809;
LABEL_815:
                        if ( v482 < 0 )
                        {
LABEL_970:
                          v718 = v760;
                          if ( v760 )
                          {
                            v719 = GetProcessHeap();
                            HeapFree(v719, 0, v718);
                            v362 = 0LL;
                          }
                          v720 = v820;
                          if ( v820 )
                          {
                            v721 = (void *)*((_QWORD *)v820 + 1);
                            if ( v721 )
                            {
                              v722 = GetProcessHeap();
                              HeapFree(v722, 0, v721);
                              v720[1] = 0LL;
                            }
                            v723 = (void *)v720[3];
                            if ( v723 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                              v720[3] = 0LL;
                            }
                            v725 = (void *)v720[5];
                            if ( v725 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                              v720[5] = 0LL;
                            }
                            v727 = GetProcessHeap();
                            HeapFree(v727, 0, v720);
                            v362 = 0LL;
                            v820 = 0LL;
                          }
                          v728 = v771;
                          if ( v771 )
                          {
                            v729 = GetProcessHeap();
                            HeapFree(v729, 0, v728);
                            v362 = 0LL;
                          }
                          v730 = v783;
                          if ( v783 )
                          {
                            v731 = GetProcessHeap();
                            HeapFree(v731, 0, v730);
                            v362 = 0LL;
                          }
                          v732 = v802;
                          if ( v802 )
                          {
                            v733 = (void *)*((_QWORD *)v802 + 1);
                            if ( v733 )
                            {
                              v734 = GetProcessHeap();
                              HeapFree(v734, 0, v733);
                              v732[1] = 0LL;
                            }
                            v735 = (void *)v732[3];
                            if ( v735 )
                            {
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v735);
                              v732[3] = 0LL;
                            }
                            v737 = (void *)v732[5];
                            if ( v737 )
                            {
                              v738 = GetProcessHeap();
                              HeapFree(v738, 0, v737);
                              v732[5] = 0LL;
                            }
                            v739 = GetProcessHeap();
                            HeapFree(v739, 0, v732);
                            v362 = 0LL;
                          }
                          v740 = v803;
                          if ( v803 )
                          {
                            v741 = GetProcessHeap();
                            HeapFree(v741, 0, v740);
                            v362 = 0LL;
                          }
                          if ( v482 >= 0 )
                          {
                            if ( (_DWORD)v806 )
                            {
                              v742 = (unsigned int *)*((_QWORD *)&v806 + 1);
                              if ( *((_QWORD *)&v806 + 1) )
                              {
                                dwBytes = *((_QWORD *)&v806 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v806 + 1), 4LL, &dwBytes) >= 0 )
                                {
                                  v746 = (int *)dwBytes;
                                  v867 = v745;
                                  if ( !v745 )
                                    v746 = (int *)v362;
                                  v899 = v746;
                                  if ( v745 == v743 )
                                  {
                                    v828 = *v746;
                                    if ( v828 >= 0 && v744 > 1 )
                                    {
                                      for ( dwBytes = (SIZE_T)v742;
                                            (int)RtlULongLongAdd(v742, 4LL, &dwBytes) >= 0
                                         && (int)RtlULongLongAdd(dwBytes, *v742, &dwBytes) >= 0;
                                            v742 = (unsigned int *)dwBytes )
                                      {
                                        if ( v747 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(dwBytes, 4LL, &dwBytes) >= 0 )
                                          {
                                            v749 = (_QWORD *)dwBytes;
                                            v886[1] = v748;
                                            if ( !v748 )
                                              v749 = v362;
                                            v897 = v749;
                                            if ( v748 == 8 )
                                              v898 = *v749;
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
                          v424 = v757;
                          v425 = v768;
                          goto LABEL_1015;
                        }
                        if ( v596 > 0x400000 )
                        {
                          v482 = -2147418113;
                          goto LABEL_970;
                        }
                        v773 = v596;
LABEL_810:
                        if ( v482 < 0 )
                          goto LABEL_970;
                        v597 = v773;
                        v598 = (int)v362;
                        v599 = GetProcessHeap();
                        v600 = (unsigned int *)HeapAlloc(v599, 8u, v597);
                        v362 = 0LL;
                        if ( v600 )
                        {
                          v472 = v600;
                          v783 = v600;
                        }
                        else
                        {
                          v598 = -1073741801;
                        }
                        v482 = v598 | 0x10000000;
                        if ( v482 < 0 )
                          goto LABEL_970;
                        if ( !v771 || !v472 )
                        {
                          v482 = -2147024809;
                          goto LABEL_970;
                        }
                        v893[0] = v771;
                        v895 = v773;
                        v894 = v471;
                        v893[1] = v472;
                        v896 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v601 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v602 = ((__int64 (__fastcall *)(__int64, _QWORD *))v601)(134LL, v893);
                          v603 = v773;
                          v482 = v602 | 0x10000000;
                          if ( v602 >= 0 )
                            v603 = v895;
                          v773 = v603;
                        }
                        else
                        {
                          v604 = GetLastError();
                          v482 = v604;
                          if ( v604 > 0 )
                            v482 = (unsigned __int16)v604 | 0x80070000;
                          if ( v482 >= 0 )
                            v482 = -2147467259;
                          v603 = v773;
                        }
                        v362 = 0LL;
                        if ( v482 == -805306333 )
                        {
                          v482 = -2147024774;
                          goto LABEL_970;
                        }
                        if ( v482 < 0 )
                          goto LABEL_970;
                        v605 = 0LL;
                        if ( v603 < 4 )
                          goto LABEL_857;
                        v606 = *v472;
                        v607 = v472 + 1;
                        if ( v472 + 1 >= v472 )
                        {
                          if ( v603 - 4 < (unsigned int)v606 )
                            goto LABEL_857;
                          v608 = (unsigned int *)((char *)v607 + v606);
                          v774 = (unsigned int *)((char *)v607 + v606);
                          if ( (unsigned int *)((char *)v607 + v606) >= v607 && (unsigned int)v606 < 0xFFFFFFFC )
                          {
                            if ( v603 - ((_DWORD)v606 + 4) < 4 )
                              goto LABEL_857;
                            v609 = *v608;
                            v610 = v608 + 1;
                            if ( v608 + 1 >= v608 )
                            {
                              v611 = v606 + 8;
                              if ( (int)v606 + 8 >= (unsigned int)(v606 + 4) )
                              {
                                if ( v603 - v611 < (unsigned int)v609 )
                                  goto LABEL_857;
                                v612 = (unsigned int *)((char *)v610 + v609);
                                if ( (unsigned int *)((char *)v610 + v609) >= v610 )
                                {
                                  v613 = v609 + v611;
                                  if ( (unsigned int)v609 + v611 >= v611 )
                                  {
                                    if ( v603 - v613 < 4 )
                                      goto LABEL_857;
                                    v614 = *v612;
                                    pcchLength = (size_t)(v612 + 1);
                                    if ( v612 + 1 >= v612 )
                                    {
                                      v615 = v613 + 4;
                                      if ( v613 + 4 >= v613 )
                                      {
                                        if ( v603 - v615 < (unsigned int)v614 )
                                          goto LABEL_857;
                                        if ( (unsigned int)v614 + v615 >= v615 )
                                        {
                                          if ( v603 == (_DWORD)v614 + v615
                                            && (unsigned int)(v606 + v614 + v609) + 12LL == v603 )
                                          {
                                            v616 = GetProcessHeap();
                                            v617 = HeapAlloc(v616, 8u, 0x30uLL);
                                            v362 = 0LL;
                                            v618 = v617;
                                            if ( !v617 )
                                            {
                                              v619 = -1073741801;
LABEL_880:
                                              if ( v619 >= 0 )
                                              {
                                                v802 = v605;
                                                v605 = 0LL;
                                              }
                                              if ( v605 )
                                              {
                                                v635 = (void *)v605[1];
                                                if ( v635 )
                                                {
                                                  v636 = GetProcessHeap();
                                                  HeapFree(v636, 0, v635);
                                                  v605[1] = 0LL;
                                                }
                                                v637 = (void *)v605[3];
                                                if ( v637 )
                                                {
                                                  v638 = GetProcessHeap();
                                                  HeapFree(v638, 0, v637);
                                                  v605[3] = 0LL;
                                                }
                                                v639 = (void *)v605[5];
                                                if ( v639 )
                                                {
                                                  v640 = GetProcessHeap();
                                                  HeapFree(v640, 0, v639);
                                                  v605[5] = 0LL;
                                                }
                                                v641 = GetProcessHeap();
                                                HeapFree(v641, 0, v605);
                                                v362 = 0LL;
                                              }
LABEL_891:
                                              v482 = v619 | 0x10000000;
                                              if ( v482 < 0 )
                                                goto LABEL_970;
                                              v642 = 0LL;
                                              v804 = 0LL;
                                              v643 = 0;
                                              v850 = 0LL;
                                              LODWORD(v761) = 0;
                                              if ( !v802
                                                || (v644 = *((_QWORD *)v802 + 1), (v788 = v644) == 0)
                                                || !*(_DWORD *)v802 )
                                              {
                                                v643 = -1073741811;
                                                goto LABEL_933;
                                              }
                                              v645 = *(unsigned int *)v802;
                                              v770 = 0;
                                              if ( !v645 )
                                                goto LABEL_930;
                                              v646 = v645 - 8;
                                              pcchLength = v646;
                                              v647 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v646);
                                              v362 = 0LL;
                                              v777 = (SIZE_T)v647;
                                              v649 = v647;
                                              if ( !v647 )
                                              {
                                                v642 = v804;
                                                goto LABEL_930;
                                              }
                                              LOBYTE(v648) = 0;
                                              LOBYTE(dwBytes) = 0;
                                              v650 = (unsigned __int8 *)v644;
                                              v651 = v647;
                                              v652 = 0;
                                              v653 = v646 & 7;
                                              if ( (v646 & 7) != 0 )
                                              {
                                                v765 = 0;
                                                v903 = -1;
                                                v654 = 0;
                                                LODWORD(v789) = 0;
                                                v655 = 56;
                                                do
                                                {
                                                  v656 = *v650;
                                                  if ( (int)v362 >= 4 )
                                                    v654 |= v656 << v655;
                                                  else
                                                    v652 |= v656 << (v655 - 32);
                                                  ++v650;
                                                  LODWORD(v362) = (_DWORD)v362 + 1;
                                                  v655 -= 8;
                                                }
                                                while ( (int)v362 < v653 );
                                                LODWORD(v789) = v654;
                                                v657 = v654 ^ 0x699A899C;
                                                v362 = 0LL;
                                                v903 = v657;
                                                v658 = v652 ^ 0x92F65A5;
                                                v659 = 0;
                                                v765 = v652 ^ 0x92F65A5;
                                                if ( (v646 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v659 >= 4 )
                                                    {
                                                      v657 = __ROL4__(v657, 8);
                                                      *(_BYTE *)v651 = v657;
                                                    }
                                                    else
                                                    {
                                                      v658 = __ROL4__(v658, 8);
                                                      *(_BYTE *)v651 = v658;
                                                    }
                                                    v651 = (DirectUI *)((char *)v651 + 1);
                                                    ++v659;
                                                  }
                                                  while ( v659 < v653 );
                                                  v658 = v765;
                                                  v657 = v903;
                                                }
                                                v660 = v653 - 4;
                                                if ( v653 - 4 > 0 )
                                                {
                                                  v661 = v657 >> (8 * (4 - v660)) << (8 * (4 - v660));
                                                  v903 = v661;
                                                  goto LABEL_916;
                                                }
                                                v903 = 0;
                                                v661 = 0;
                                                if ( v660 >= 0 )
                                                {
LABEL_916:
                                                  v662 = v646 >> 3;
                                                  if ( v646 >> 3 )
                                                  {
                                                    v663 = (int)v789;
                                                    v664 = (char *)v651 + 7;
                                                    v665 = v650 + 2;
                                                    v666 = v662;
                                                    do
                                                    {
                                                      v667 = *(v665 - 1) | (*(v665 - 2) << 8);
                                                      v668 = v665[2] << 8;
                                                      v669 = *v665;
                                                      v665 += 8;
                                                      v670 = *(v665 - 7) | ((v669 | (v667 << 8)) << 8);
                                                      v671 = v670 ^ v658;
                                                      v672 = *(v665 - 3) | ((*(v665 - 4) | ((*(v665 - 5) | v668) << 8)) << 8);
                                                      v673 = v671 ^ v672 ^ v661 ^ 0xAC987321;
                                                      v674 = (__ROL4__(v673, 10) + 4991 * __ROL4__(v673 + 1419157410, 5)) ^ v671;
                                                      v675 = (43881 * __ROR4__(v674 + 133239679, 9) - __ROL4__(v674, 2)) ^ v673;
                                                      v676 = (24670 * (v675 - 4991) - (v675 >> 13)) ^ v674;
                                                      v677 = (2033 * __ROL4__(v676 ^ 0xAB69, 6) - __ROL4__(v676, 2)) ^ v675;
                                                      v678 = (133239679 - (v677 ^ 0xAB69605E)) ^ v676;
                                                      v679 = (43881 * (v678 ^ 0x137F)) ^ __ROR4__(v678, 6) ^ v677;
                                                      v680 = (__ROL4__(v679, 2) + 24670 * __ROR4__(v679 + 133239679, 15)) ^ v678;
                                                      v681 = (2033 * __ROR4__(v680 + 1419157410, 14) - __ROL4__(v680, 8)) ^ v679;
                                                      v682 = __ROR4__(v681, 10) ^ (4991 * __ROR4__(
                                                                                            v681 ^ 0xAB69605E,
                                                                                            12)) ^ v680;
                                                      v683 = (v682 >> 10) ^ (43881 * (v682 ^ 0x7F1)) ^ v681;
                                                      v684 = (2033 * (__ROR4__(~v683, 5) + 24670)) ^ v682;
                                                      v685 = v683 ^ (v684 - 2033) ^ 0xAB69605E;
                                                      v686 = ((v685 >> 2)
                                                            + 4991 * __ROL4__(v683 ^ (v684 - 2033) ^ 0xAB6967AF, 2)) ^ v684;
                                                      v687 = (__ROL4__(v686, 7) + 43881 * __ROR4__(v686 - 133239679, 6)) ^ v685;
                                                      v688 = (24670 * (v687 ^ 0x137F) + __ROR4__(v687, 9)) ^ v686;
                                                      v689 = (__ROL4__(v688, 7) + 2033 * __ROL4__(v688 ^ 0xAB69, 5)) ^ v687;
                                                      v690 = v688 ^ v689 ^ 0xAC987321;
                                                      v691 = (4991 * (__ROR4__(v690, 3) - 43881)) ^ v689;
                                                      v692 = (24670 * __ROR4__(v691 - 133239679, 1) - __ROR4__(v691, 6)) ^ v690;
                                                      v693 = (__ROL4__(v692, 14) + 2033 * __ROL4__(v692 - 1419157410, 3)) ^ v691;
                                                      v694 = (4991 * __ROL4__(v693 - 1419157410, 15) - __ROR4__(v693, 14)) ^ v692;
                                                      v695 = (v694 >> 3) ^ (43881 * (v694 ^ 0x605E)) ^ v693;
                                                      v903 = v663 ^ v695;
                                                      v663 = v672;
                                                      v696 = v652 ^ v694 ^ __ROL4__(v695, 2) ^ (24670
                                                                                              * __ROL4__(
                                                                                                  v695 ^ 0x7F1137F,
                                                                                                  4));
                                                      v652 = v670;
                                                      v765 = v696;
                                                      *(v664 - 4) = v696;
                                                      v765 = __ROR4__(v765, 8);
                                                      *v664 = v903;
                                                      v664 += 8;
                                                      v903 = __ROR4__(v903, 8);
                                                      *(v664 - 13) = v765;
                                                      v765 = __ROR4__(v765, 8);
                                                      *(v664 - 9) = v903;
                                                      v903 = __ROR4__(v903, 8);
                                                      *(v664 - 14) = v765;
                                                      v765 = __ROR4__(v765, 8);
                                                      *(v664 - 10) = v903;
                                                      v903 = __ROR4__(v903, 8);
                                                      *(v664 - 15) = v765;
                                                      *(v664 - 11) = v903;
                                                      v658 = __ROR4__(v765, 8);
                                                      v661 = __ROR4__(v903, 8);
                                                      v765 = v658;
                                                      v903 = v661;
                                                      --v666;
                                                    }
                                                    while ( v666 );
                                                    v648 = (unsigned __int8)dwBytes;
                                                    v362 = 0LL;
                                                    v643 = (int)v761;
                                                    v649 = (DirectUI *)v777;
                                                    v646 = pcchLength;
                                                  }
                                                  for ( m = 0LL; m < v646; ++m )
                                                    LOBYTE(v648) = *((_BYTE *)v649 + m) ^ v648;
                                                  if ( (unsigned __int8)v648 == *(_QWORD *)(v646 + v788) )
                                                  {
                                                    v698 = v770;
                                                    v642 = v649;
                                                    v804 = v649;
                                                    v649 = 0LL;
                                                    v850 = v646;
                                                  }
                                                  else
                                                  {
                                                    v642 = v804;
                                                    v698 = -1073425151;
                                                  }
                                                  if ( v649 )
                                                  {
                                                    DirectUI::HFree(v649, (void *)v648);
                                                    v642 = v804;
                                                    v362 = 0LL;
                                                  }
                                                  if ( v698 >= 0 )
                                                  {
                                                    v803 = v642;
                                                    v642 = 0LL;
                                                    v804 = 0LL;
                                                    v782 = v850;
                                                    goto LABEL_931;
                                                  }
LABEL_930:
                                                  v643 = -1073741823;
LABEL_931:
                                                  if ( v642 )
                                                  {
                                                    v699 = GetProcessHeap();
                                                    HeapFree(v699, 0, v642);
                                                    v362 = 0LL;
                                                    v804 = 0LL;
                                                  }
LABEL_933:
                                                  v482 = v643 | 0x10000000;
                                                  if ( v482 < 0 )
                                                    goto LABEL_970;
                                                  v789 = v803;
                                                  LODWORD(dwBytes) = 0;
                                                  if ( v782 >= 4 )
                                                  {
                                                    LODWORD(v761) = *(_DWORD *)v803;
                                                    v701 = RtlULongLongAdd(v803, 4LL, &v789);
                                                    if ( v701 < 0 )
                                                      goto LABEL_969;
                                                    v701 = RtlUIntAdd(0LL, v700, &dwBytes);
                                                    if ( v701 < 0 )
                                                      goto LABEL_969;
                                                    if ( v782 - (unsigned int)dwBytes >= (unsigned int)v702 )
                                                    {
                                                      v703 = *(unsigned int *)v789;
                                                      v701 = RtlULongLongAdd(v789, v702, &v789);
                                                      if ( v701 < 0 )
                                                        goto LABEL_969;
                                                      v701 = RtlUIntAdd((unsigned int)dwBytes, v704, &dwBytes);
                                                      if ( v701 < 0 )
                                                        goto LABEL_969;
                                                      if ( v782 - (unsigned int)dwBytes >= (unsigned int)v703 )
                                                      {
                                                        v701 = RtlUIntAdd(
                                                                 (unsigned int)dwBytes,
                                                                 (unsigned int)v703,
                                                                 &dwBytes);
                                                        if ( v701 < 0 )
                                                          goto LABEL_969;
                                                        v706 = v789;
                                                        if ( (unsigned __int64)v782 + v705 >= (unsigned __int64)v789
                                                                                            + v703
                                                          && v705 + v782 - v703 - (unsigned __int64)v789 < 8 )
                                                        {
                                                          v707 = v362;
                                                          v701 = (int)v362;
                                                          v708 = (unsigned int)v362;
                                                          if ( !v789 )
                                                          {
LABEL_957:
                                                            if ( (_DWORD)v703 )
                                                            {
                                                              v716 = GetProcessHeap();
                                                              v717 = (unsigned int *)HeapAlloc(v716, 8u, v703);
                                                              v362 = 0LL;
                                                              v707 = v717;
                                                              if ( !v717 )
                                                              {
                                                                v701 = -1073741801;
                                                                goto LABEL_966;
                                                              }
                                                              v701 = 0;
                                                            }
                                                            if ( v706 )
                                                            {
                                                              memcpy_0(v707, v706, v703);
                                                              v362 = 0LL;
                                                            }
                                                            *((_QWORD *)&v806 + 1) = v707;
                                                            *(_QWORD *)&v806 = __PAIR64__(v703, v708);
LABEL_966:
                                                            if ( v701 < 0 || (_DWORD)v761 == (_DWORD)v806 )
                                                              goto LABEL_969;
                                                            goto LABEL_968;
                                                          }
                                                          v701 = RtlULongLongAdd(v789, (unsigned int)v703, &dwBytes);
                                                          if ( v701 < 0 )
                                                            goto LABEL_966;
                                                          v710 = dwBytes;
                                                          if ( (unsigned __int64)v706 < dwBytes )
                                                          {
                                                            while ( 1 )
                                                            {
                                                              v701 = RtlULongLongAdd(v709, 4LL, &v774);
                                                              if ( v701 < 0 )
                                                                break;
                                                              if ( (unsigned __int64)v774 > v712 )
                                                                goto LABEL_960;
                                                              v713 = RtlUIntAdd(4LL, *v711, &dwBytes);
                                                              v701 = v713;
                                                              if ( v713 >= 0 )
                                                                v715 = dwBytes;
                                                              v830 = v715;
                                                              if ( v713 < 0 )
                                                                break;
                                                              v701 = RtlULongLongAdd(v714, v715, &v777);
                                                              if ( v701 < 0 )
                                                                break;
                                                              v709 = v777;
                                                              if ( v777 > v710 )
                                                                goto LABEL_960;
                                                              ++v708;
                                                              if ( v777 >= v710 )
                                                                goto LABEL_955;
                                                            }
                                                            v362 = 0LL;
                                                            goto LABEL_966;
                                                          }
LABEL_955:
                                                          if ( v709 == v710 )
                                                          {
                                                            v362 = 0LL;
                                                            goto LABEL_957;
                                                          }
LABEL_960:
                                                          v701 = -1073741811;
                                                          v362 = 0LL;
LABEL_969:
                                                          v482 = v701 | 0x10000000;
                                                          goto LABEL_970;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_968:
                                                  v701 = -1073741762;
                                                  goto LABEL_969;
                                                }
                                                v658 = v658 >> (-8 * v660) << (-8 * v660);
                                              }
                                              else
                                              {
                                                v661 = 0;
                                                v903 = 0;
                                                v658 = 0;
                                              }
                                              v765 = v658;
                                              goto LABEL_916;
                                            }
                                            v619 = 0;
                                            if ( v783 == (LPVOID)-4LL )
                                            {
                                              *(_DWORD *)v617 = 0;
                                              v617[1] = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v617 = v606;
                                              v620 = GetProcessHeap();
                                              v621 = HeapAlloc(v620, 8u, v606);
                                              v362 = 0LL;
                                              if ( !v621 )
                                                goto LABEL_861;
                                              v618[1] = v621;
                                              memcpy_0(v621, (char *)v783 + 4, v606);
                                              v362 = 0LL;
                                            }
                                            v622 = v774 + 1;
                                            if ( v774 == (unsigned int *)-4LL )
                                            {
                                              *((_DWORD *)v618 + 4) = 0;
                                              v618[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v618 + 4) = v609;
                                              v623 = GetProcessHeap();
                                              v624 = HeapAlloc(v623, 8u, v609);
                                              v362 = 0LL;
                                              if ( !v624 )
                                                goto LABEL_861;
                                              v618[3] = v624;
                                              v619 = 0;
                                              memcpy_0(v624, v622, v609);
                                              v362 = 0LL;
                                            }
                                            v625 = (const void *)pcchLength;
                                            if ( !pcchLength )
                                            {
                                              *((_DWORD *)v618 + 8) = 0;
                                              v618[5] = 0LL;
                                              goto LABEL_871;
                                            }
                                            *((_DWORD *)v618 + 8) = v614;
                                            v626 = GetProcessHeap();
                                            v627 = HeapAlloc(v626, 8u, v614);
                                            v362 = 0LL;
                                            if ( v627 )
                                            {
                                              v618[5] = v627;
                                              v619 = 0;
                                              memcpy_0(v627, v625, v614);
                                              v362 = 0LL;
LABEL_871:
                                              v605 = v618;
                                              v618 = 0LL;
LABEL_872:
                                              if ( v618 )
                                              {
                                                v628 = (void *)v618[1];
                                                if ( v628 )
                                                {
                                                  v629 = GetProcessHeap();
                                                  HeapFree(v629, 0, v628);
                                                  v618[1] = 0LL;
                                                }
                                                v630 = (void *)v618[3];
                                                if ( v630 )
                                                {
                                                  v631 = GetProcessHeap();
                                                  HeapFree(v631, 0, v630);
                                                  v618[3] = 0LL;
                                                }
                                                v632 = (void *)v618[5];
                                                if ( v632 )
                                                {
                                                  v633 = GetProcessHeap();
                                                  HeapFree(v633, 0, v632);
                                                  v618[5] = 0LL;
                                                }
                                                v634 = GetProcessHeap();
                                                HeapFree(v634, 0, v618);
                                                v362 = 0LL;
                                              }
                                              goto LABEL_880;
                                            }
LABEL_861:
                                            v619 = -1073741801;
                                            goto LABEL_872;
                                          }
LABEL_857:
                                          v619 = -1073741762;
                                          goto LABEL_891;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v619 = -1073741675;
                        goto LABEL_891;
                      }
                    }
                    else
                    {
LABEL_808:
                      v482 = -1073741811;
                    }
LABEL_809:
                    v362 = 0LL;
                    goto LABEL_810;
                  }
                }
              }
              goto LABEL_1014;
            }
          }
          goto LABEL_1014;
        }
        v461 = (unsigned int *)*((_QWORD *)&v769 + 1);
        v771 = (LPVOID)*((_QWORD *)&v769 + 1);
        if ( (unsigned int)v769 > (unsigned int)v362 )
        {
          while ( (int)RtlUIntAdd(4LL, *v461, &dwBytes) >= 0 )
          {
            v836 = dwBytes;
            if ( (int)RtlULongLongAdd(v462, (unsigned int)dwBytes, &v771) < 0 )
              break;
            v461 = (unsigned int *)v771;
            if ( v463 + 1 >= (unsigned int)v769 )
              goto LABEL_676;
          }
          goto LABEL_1014;
        }
LABEL_676:
        v464 = RtlULongLongAdd(v461, 4LL, &v775);
        if ( v464 >= 0 && (unsigned __int64)(v465 + 3) <= *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
        {
          v466 = v775;
          *v465 = 8;
          *v466 = v848;
          LODWORD(v769) = v769 + 1;
          goto LABEL_680;
        }
LABEL_1014:
        v424 = v428;
        goto LABEL_1015;
      }
      v455 = (unsigned int *)*((_QWORD *)&v769 + 1);
      v771 = (LPVOID)*((_QWORD *)&v769 + 1);
      if ( (unsigned int)v769 > (unsigned int)v362 )
      {
        while ( (int)RtlUIntAdd(4LL, *v455, &dwBytes) >= 0 )
        {
          v839 = dwBytes;
          if ( (int)RtlULongLongAdd(v456, (unsigned int)dwBytes, &v771) < 0 )
            break;
          v455 = (unsigned int *)v771;
          if ( v457 + 1 >= (unsigned int)v769 )
            goto LABEL_662;
        }
        goto LABEL_1014;
      }
LABEL_662:
      v458 = RtlULongLongAdd(v455, 4LL, &v775);
      if ( v458 < 0 || (unsigned __int64)v459 + v433 + 4 > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
        goto LABEL_1014;
      v460 = v775;
      *v459 = v433;
      memcpy_0(v460, v432, v433);
      LODWORD(v769) = v769 + 1;
      v362 = 0LL;
    }
    else
    {
      v458 = -1073741811;
    }
    if ( v458 < 0 )
      goto LABEL_1014;
    goto LABEL_667;
  }
  v1 = 0;
LABEL_1024:
  v369 = a1;
LABEL_452:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v788);
  if ( v9 >= 0 )
  {
    if ( v369 == 4 )
    {
      if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v838) )
        v370 = 0LL;
      v827 = *v370;
      goto LABEL_457;
    }
    goto LABEL_466;
  }
  switch ( v9 )
  {
    case -805306316:
      v9 = -1073418222;
LABEL_1033:
      v787 = v9;
      goto LABEL_457;
    case -805306139:
    case -1073425151:
      v9 = -1073418201;
      break;
    case -805306306:
      v9 = -1073418200;
      goto LABEL_1033;
  }
  if ( v9 != -2147024774 )
    goto LABEL_1033;
LABEL_466:
  v787 = -1073418210;
LABEL_457:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v838);
  if ( v787 >= 0 && v827 == 1 )
    return ShouldShowHomegroupUsersForStatus(v831);
  return v1;
}
