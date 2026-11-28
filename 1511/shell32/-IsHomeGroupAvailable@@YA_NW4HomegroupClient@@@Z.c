/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800906E4
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180092F80 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x18008F4A0 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x180092DCC (-ForceHomeGroupAvailable@@YA_NXZ.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x180093A04 (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

bool __fastcall IsHomeGroupAvailable(int a1)
{
  bool v1; // r14
  HLOCAL v2; // rax
  void *v3; // r14
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  void *v7; // r15
  int v8; // edi
  size_t v9; // rsi
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // r12
  unsigned int v13; // r14d
  int v14; // eax
  unsigned int v15; // r10d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // eax
  unsigned int v19; // r10d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // r9d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // r9d
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  unsigned int v33; // r11d
  int v34; // eax
  unsigned int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // r9d
  int v43; // eax
  unsigned int v44; // r10d
  int v45; // eax
  int v46; // r9d
  unsigned int v47; // ebx
  HANDLE v48; // rax
  LPVOID v49; // rax
  size_t v50; // rdx
  void *v51; // rbx
  _DWORD *v52; // r9
  _DWORD *v53; // rcx
  unsigned int *v54; // r9
  int v55; // eax
  __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  _DWORD *v59; // r9
  void *v60; // rcx
  unsigned int *v61; // r9
  int v62; // eax
  __int64 v63; // rcx
  __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  unsigned int *v67; // r9
  void *v68; // rcx
  __int64 v69; // r12
  unsigned int *v70; // r9
  int v71; // eax
  __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  _QWORD *v76; // rax
  unsigned int v77; // r11d
  unsigned int *v78; // r9
  int v79; // eax
  __int64 v80; // r9
  unsigned int v81; // r10d
  _DWORD *v82; // r9
  __int64 v83; // r11
  void *v84; // rcx
  unsigned int *v85; // r9
  int v86; // eax
  __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  _DWORD *v91; // rcx
  unsigned int *v92; // r9
  int v93; // eax
  __int64 v94; // r9
  unsigned int v95; // r10d
  int v96; // r11d
  _DWORD *v97; // r9
  _DWORD *v98; // rcx
  int v99; // eax
  __int64 v100; // rcx
  unsigned int v101; // r10d
  int v102; // eax
  unsigned int v103; // r10d
  unsigned int v104; // r9d
  int v105; // eax
  unsigned int v106; // r9d
  int v107; // eax
  unsigned int v108; // r9d
  int v109; // eax
  unsigned int v110; // r9d
  int v111; // eax
  unsigned int v112; // r9d
  unsigned int v113; // eax
  unsigned __int8 *v114; // r13
  unsigned __int64 v115; // r14
  int v116; // r15d
  unsigned int *v117; // r12
  unsigned __int64 v118; // rdx
  int v119; // edi
  unsigned int v120; // eax
  unsigned int v121; // ebx
  HANDLE v122; // rax
  char *v123; // rax
  char *v124; // rbx
  size_t v125; // rcx
  _QWORD *v126; // rsi
  _BYTE *v127; // rax
  char *v128; // r12
  unsigned __int8 v129; // dl
  unsigned __int64 i; // rcx
  int v131; // edi
  unsigned __int8 *v132; // r9
  _BYTE *v133; // r10
  int v134; // r13d
  int v135; // r8d
  unsigned __int64 v136; // r15
  int v137; // esi
  _BYTE *v138; // r12
  unsigned __int8 *v139; // r14
  int v140; // r11d
  int v141; // r10d
  int v142; // eax
  int v143; // r11d
  int v144; // r10d
  int v145; // edi
  unsigned int v146; // ebx
  int v147; // edi
  unsigned int v148; // ebx
  unsigned int v149; // edi
  unsigned int v150; // ebx
  int v151; // edi
  int v152; // ebx
  unsigned int v153; // r9d
  int v154; // ebx
  int v155; // r9d
  unsigned int v156; // ebx
  unsigned int v157; // r9d
  unsigned int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  int v164; // ebx
  int v165; // r9d
  int v166; // ebx
  unsigned int v167; // r9d
  int v168; // ebx
  unsigned int v169; // edi
  HANDLE v170; // rax
  _DWORD *v171; // rax
  _DWORD *v172; // rbx
  HANDLE v173; // rax
  void *v174; // rax
  HANDLE v175; // rax
  _OWORD *v176; // rax
  HANDLE v177; // rax
  _QWORD *v178; // rax
  int v179; // edi
  HANDLE v180; // rax
  const void **v181; // rsi
  int v182; // edi
  unsigned int v183; // eax
  unsigned int v184; // ebx
  HANDLE v185; // rax
  _DWORD *v186; // rax
  void *v187; // rbx
  void *v188; // rcx
  void *v189; // rcx
  int v190; // eax
  unsigned int v191; // ecx
  unsigned int v192; // eax
  int v193; // eax
  unsigned int v194; // r9d
  char *v195; // r13
  unsigned int *v196; // rcx
  unsigned int v197; // esi
  int v198; // r10d
  int v199; // r10d
  void *v200; // rax
  unsigned int *v201; // rcx
  unsigned int v202; // esi
  unsigned int v203; // r9d
  int v204; // r10d
  int v205; // r10d
  void *v206; // rax
  unsigned int v207; // r11d
  unsigned int v208; // eax
  unsigned int v209; // ebx
  int v210; // edi
  HANDLE v211; // rax
  unsigned int *v212; // rax
  FARPROC ProcAddress; // rax
  int v214; // eax
  unsigned __int64 v215; // rdx
  _QWORD *v216; // rsi
  __int64 v217; // r15
  unsigned int *v218; // r8
  SIZE_T v219; // r12
  unsigned int *v220; // r9
  unsigned int v221; // r8d
  unsigned int *v222; // rcx
  unsigned int v223; // r9d
  SIZE_T v224; // r14
  unsigned int v225; // ecx
  HANDLE v226; // rax
  _QWORD *v227; // rbx
  int v228; // edi
  HANDLE v229; // rax
  void *v230; // rax
  void *v231; // r15
  HANDLE v232; // rax
  void *v233; // rax
  void *v234; // r15
  HANDLE v235; // rax
  void *v236; // rax
  int v237; // edi
  unsigned __int8 *v238; // rsi
  unsigned __int64 v239; // r14
  void *v240; // rax
  void *v241; // rdx
  DirectUI *v242; // r15
  unsigned __int8 *v243; // r9
  _BYTE *v244; // r10
  int v245; // r8d
  int v246; // ebx
  unsigned int v247; // esi
  unsigned __int64 v248; // r12
  _BYTE *v249; // r15
  unsigned __int8 *v250; // r14
  int v251; // r11d
  int v252; // r10d
  int v253; // eax
  unsigned int v254; // r11d
  int v255; // esi
  int v256; // r10d
  unsigned int v257; // ebx
  int v258; // esi
  unsigned int v259; // ebx
  int v260; // esi
  int v261; // ebx
  unsigned int v262; // esi
  int v263; // ebx
  int v264; // esi
  int v265; // ebx
  unsigned int v266; // esi
  int v267; // ebx
  int v268; // esi
  unsigned int v269; // ebx
  int v270; // esi
  int v271; // ebx
  int v272; // esi
  int v273; // ebx
  unsigned int v274; // r9d
  unsigned int v275; // ebx
  int v276; // r9d
  int v277; // ebx
  unsigned int v278; // r9d
  unsigned int v279; // ebx
  unsigned int v280; // ecx
  unsigned __int64 j; // rax
  DirectUI *v282; // rbx
  int v283; // esi
  int v284; // r13d
  __int64 v285; // rdx
  int v286; // edi
  __int64 v287; // rdx
  unsigned int v288; // r11d
  SIZE_T v289; // r14
  __int64 v290; // rdx
  __int64 v291; // r9
  unsigned int v292; // r10d
  const void *v293; // rbx
  unsigned __int64 v294; // r15
  unsigned int v295; // r12d
  void *v296; // r9
  size_t v297; // r11
  unsigned int *v298; // r9
  size_t v299; // r11
  int v300; // eax
  __int64 v301; // r9
  unsigned int v302; // r10d
  HANDLE v303; // rax
  void *v304; // rbx
  HANDLE v305; // rax
  _QWORD *v306; // rsi
  void *v307; // rbx
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  void *v316; // rbx
  HANDLE v317; // rax
  _QWORD *v318; // rsi
  void *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  HANDLE v325; // rax
  void *v326; // rbx
  HANDLE v327; // rax
  int v328; // r9d
  int *v329; // rax
  void *v330; // rcx
  unsigned int v331; // r10d
  int v332; // r9d
  int v333; // r9d
  _QWORD *v334; // rax
  void *v335; // rcx
  unsigned int v336; // r10d
  int v337; // r9d
  int v338; // r9d
  _DWORD *v339; // rax
  void *v340; // rcx
  unsigned int v341; // r10d
  int v342; // r9d
  int v343; // r10d
  void *v344; // r11
  unsigned int *v345; // rcx
  unsigned int v346; // ebx
  int v347; // r9d
  int v348; // r9d
  unsigned int *v349; // rax
  unsigned int v350; // ebx
  unsigned int *v351; // rcx
  unsigned int v352; // esi
  unsigned int v353; // r10d
  const void *v354; // r11
  int v355; // r9d
  int v356; // r9d
  _DWORD *v357; // rax
  int v358; // ecx
  void *v359; // rbx
  unsigned int *v360; // r11
  HANDLE v361; // rax
  void *v362; // rbx
  HANDLE v363; // rax
  HANDLE v364; // rax
  HANDLE v365; // rax
  int v366; // ebx
  int v368; // eax
  int v369; // eax
  int v370; // eax
  int v371; // eax
  __int64 v372; // rdx
  int v373; // eax
  __int64 v374; // rdx
  int v375; // eax
  __int64 v376; // rdx
  HANDLE v377; // rax
  int v378; // edi
  int v379; // ebx
  char v380; // r11
  int v381; // eax
  int v382; // eax
  unsigned int v383; // edi
  int v384; // eax
  void *v385; // r14
  HANDLE v386; // rax
  void *v387; // r14
  HANDLE v388; // rax
  void *v389; // r14
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  HANDLE v396; // rax
  HANDLE v397; // rax
  HANDLE v398; // rax
  signed int LastError; // eax
  void *v400; // r14
  HANDLE v401; // rax
  void *v402; // r14
  HANDLE v403; // rax
  void *v404; // r14
  HANDLE v405; // rax
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  HANDLE v413; // rax
  unsigned int v414; // esi
  int v415; // ebx
  char v416; // r11
  int v417; // eax
  unsigned int v418; // ebx
  int v419; // eax
  int v420; // eax
  HANDLE v421; // rax
  void *v422; // r14
  void *v423; // r13
  HANDLE v424; // rax
  void *v425; // rax
  void *v426; // r15
  size_t v427; // rsi
  HANDLE v428; // rax
  void *v429; // rax
  void *v430; // r12
  unsigned int v431; // r14d
  unsigned int v432; // r9d
  int v433; // eax
  unsigned int v434; // r9d
  int v435; // r10d
  int v436; // eax
  unsigned int v437; // r9d
  int v438; // r10d
  int v439; // eax
  int v440; // r10d
  unsigned int v441; // ebx
  HANDLE v442; // rax
  LPVOID v443; // rax
  int v444; // eax
  _DWORD *v445; // r9
  _DWORD *v446; // rdx
  unsigned int *v447; // r9
  __int64 v448; // r9
  int v449; // r10d
  int v450; // ebx
  _DWORD *v451; // r9
  void *v452; // rcx
  unsigned int *v453; // r9
  __int64 v454; // r9
  int v455; // r10d
  int v456; // ebx
  unsigned int *v457; // r9
  void *v458; // rcx
  unsigned int *v459; // r9
  __int64 v460; // r9
  int v461; // r10d
  int v462; // eax
  _DWORD *v463; // r9
  _QWORD *v464; // rcx
  __int64 v465; // rcx
  unsigned int v466; // r9d
  size_t v467; // rbx
  unsigned __int64 v468; // r15
  int v469; // r13d
  unsigned int *v470; // r12
  unsigned __int64 v471; // rdx
  int v472; // esi
  unsigned int v473; // eax
  unsigned int v474; // ebx
  HANDLE v475; // rax
  char *v476; // rax
  char *v477; // rbx
  void *v478; // rcx
  HANDLE v479; // rax
  int v480; // esi
  _QWORD *v481; // r14
  int v482; // esi
  _BYTE *v483; // rax
  char *v484; // r12
  unsigned __int8 v485; // dl
  unsigned __int64 v486; // rcx
  int v487; // esi
  unsigned __int8 *v488; // r10
  signed int v489; // ebx
  _BYTE *v490; // r9
  signed int v491; // r8d
  unsigned int v492; // esi
  int v493; // r13d
  char v494; // r11
  int v495; // eax
  unsigned int v496; // esi
  int v497; // eax
  int v498; // eax
  unsigned __int64 v499; // r13
  int v500; // r14d
  _BYTE *v501; // r15
  int v502; // r12d
  unsigned __int8 *v503; // rdx
  int v504; // r11d
  int v505; // eax
  int v506; // r10d
  int v507; // r10d
  int v508; // esi
  int v509; // ebx
  int v510; // esi
  unsigned int v511; // ebx
  unsigned int v512; // esi
  unsigned int v513; // ebx
  int v514; // esi
  int v515; // ebx
  unsigned int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  unsigned int v519; // ebx
  unsigned int v520; // r9d
  unsigned int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  int v529; // ebx
  unsigned int v530; // r9d
  int v531; // ebx
  unsigned int v532; // esi
  HANDLE v533; // rax
  _DWORD *v534; // rax
  _DWORD *v535; // rbx
  HANDLE v536; // rax
  void *v537; // rax
  HANDLE v538; // rax
  _OWORD *v539; // rax
  HANDLE v540; // rax
  _QWORD *v541; // rax
  void *v542; // r15
  HANDLE v543; // rax
  void *v544; // r15
  HANDLE v545; // rax
  void *v546; // r15
  HANDLE v547; // rax
  HANDLE v548; // rax
  void *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  HANDLE v557; // rax
  const void **v558; // r14
  unsigned int v559; // ecx
  int v560; // esi
  unsigned int v561; // eax
  unsigned int v562; // ebx
  HANDLE v563; // rax
  _DWORD *v564; // rax
  void *v565; // rbx
  int v566; // eax
  void *v567; // rcx
  int v568; // eax
  void *v569; // rcx
  int v570; // eax
  HANDLE v571; // rax
  unsigned int v572; // ebx
  int v573; // eax
  unsigned int v574; // ecx
  unsigned int v575; // eax
  int v576; // eax
  unsigned int v577; // r9d
  unsigned int *v578; // rcx
  unsigned int v579; // r14d
  int v580; // r10d
  int v581; // r10d
  unsigned int *v582; // rax
  unsigned int *v583; // rcx
  unsigned int v584; // r14d
  unsigned int v585; // r9d
  int v586; // r10d
  unsigned int v587; // r10d
  void *v588; // rax
  unsigned int v589; // ecx
  unsigned int v590; // r11d
  int v591; // eax
  unsigned int v592; // eax
  unsigned int v593; // ebx
  int v594; // esi
  HANDLE v595; // rax
  unsigned int *v596; // rax
  FARPROC v597; // rax
  int v598; // eax
  unsigned __int64 v599; // rdx
  signed int v600; // eax
  _QWORD *v601; // r14
  SIZE_T v602; // r13
  unsigned int *v603; // rcx
  unsigned int *v604; // r9
  SIZE_T v605; // r12
  unsigned int *v606; // rcx
  unsigned int v607; // r9d
  unsigned int *v608; // r10
  unsigned int v609; // r8d
  SIZE_T v610; // r15
  unsigned int v611; // ecx
  HANDLE v612; // rax
  _QWORD *v613; // rax
  _QWORD *v614; // rbx
  int v615; // esi
  HANDLE v616; // rax
  void *v617; // rax
  const void *v618; // r13
  HANDLE v619; // rax
  void *v620; // rax
  const void *v621; // r12
  HANDLE v622; // rax
  void *v623; // rax
  void *v624; // r15
  HANDLE v625; // rax
  void *v626; // r15
  HANDLE v627; // rax
  void *v628; // r15
  HANDLE v629; // rax
  HANDLE v630; // rax
  void *v631; // rbx
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  HANDLE v637; // rax
  DirectUI *v638; // rbx
  int v639; // esi
  unsigned __int8 *v640; // r14
  __int64 v641; // r12
  unsigned __int64 v642; // r12
  DirectUI *v643; // rax
  unsigned __int64 v644; // rdx
  DirectUI *v645; // r15
  unsigned __int8 *v646; // r10
  DirectUI *v647; // r9
  int v648; // r13d
  int v649; // r8d
  int v650; // ebx
  char v651; // r14
  int v652; // eax
  unsigned int v653; // ebx
  unsigned int v654; // r14d
  int v655; // eax
  int v656; // eax
  int v657; // ebx
  unsigned __int64 v658; // rax
  int v659; // esi
  _BYTE *v660; // r15
  unsigned __int8 *v661; // r12
  unsigned __int64 v662; // rdx
  int v663; // r11d
  int v664; // r10d
  int v665; // eax
  int v666; // r11d
  int v667; // r14d
  int v668; // r10d
  unsigned int v669; // ebx
  int v670; // r14d
  unsigned int v671; // ebx
  int v672; // r14d
  int v673; // ebx
  unsigned int v674; // r14d
  int v675; // ebx
  int v676; // r14d
  int v677; // ebx
  unsigned int v678; // r14d
  int v679; // ebx
  int v680; // r14d
  unsigned int v681; // ebx
  int v682; // r14d
  int v683; // ebx
  int v684; // r14d
  int v685; // ebx
  unsigned int v686; // r9d
  unsigned int v687; // ebx
  int v688; // r9d
  int v689; // ebx
  unsigned int v690; // r9d
  unsigned int v691; // ebx
  int v692; // ecx
  unsigned __int64 k; // rax
  int v694; // r14d
  HANDLE v695; // rax
  __int64 v696; // rdx
  int v697; // esi
  __int64 v698; // rdx
  SIZE_T v699; // r15
  __int64 v700; // rdx
  __int64 v701; // r9
  char *v702; // rbx
  unsigned int *v703; // r12
  unsigned int v704; // r13d
  size_t v705; // r9
  size_t v706; // r11
  unsigned int *v707; // r9
  unsigned __int64 v708; // r11
  int v709; // eax
  __int64 v710; // r9
  unsigned int v711; // r10d
  HANDLE v712; // rax
  unsigned int *v713; // rax
  void *v714; // r14
  HANDLE v715; // rax
  _QWORD *v716; // r14
  void *v717; // rbx
  HANDLE v718; // rax
  void *v719; // rbx
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  HANDLE v723; // rax
  void *v724; // rbx
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  _QWORD *v728; // r14
  void *v729; // rbx
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  unsigned int *v738; // rbx
  int v739; // edx
  unsigned int v740; // r9d
  int v741; // r10d
  int *v742; // rax
  int v743; // r9d
  int v744; // r9d
  _QWORD *v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  HANDLE v750; // rax
  HANDLE v751; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h] BYREF
  void *v753; // [rsp+28h] [rbp-D8h] BYREF
  void *v754; // [rsp+30h] [rbp-D0h] BYREF
  void *v755; // [rsp+38h] [rbp-C8h]
  size_t v756; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v757; // [rsp+48h] [rbp-B8h] BYREF
  int v758; // [rsp+58h] [rbp-A8h]
  int v759; // [rsp+5Ch] [rbp-A4h]
  unsigned int v760; // [rsp+60h] [rbp-A0h]
  int v761; // [rsp+64h] [rbp-9Ch]
  unsigned int v762; // [rsp+68h] [rbp-98h]
  int v763; // [rsp+6Ch] [rbp-94h]
  __int128 v764; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v765; // [rsp+80h] [rbp-80h]
  LPVOID v766; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  void *v768; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v769; // [rsp+A0h] [rbp-60h]
  unsigned int v770; // [rsp+A4h] [rbp-5Ch]
  unsigned int v771; // [rsp+A8h] [rbp-58h]
  char *v772; // [rsp+B0h] [rbp-50h] BYREF
  void *v773; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v774; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v775; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned int v776; // [rsp+C8h] [rbp-38h]
  __int128 v777; // [rsp+D0h] [rbp-30h]
  LPVOID v778; // [rsp+E0h] [rbp-20h]
  unsigned int v779; // [rsp+E8h] [rbp-18h]
  unsigned int v780; // [rsp+ECh] [rbp-14h]
  void *v781; // [rsp+F0h] [rbp-10h] BYREF
  int v782; // [rsp+F8h] [rbp-8h]
  int v783; // [rsp+FCh] [rbp-4h]
  unsigned int v784; // [rsp+100h] [rbp+0h]
  unsigned int v785; // [rsp+104h] [rbp+4h]
  unsigned int v786; // [rsp+108h] [rbp+8h]
  int v787; // [rsp+10Ch] [rbp+Ch]
  unsigned int v788; // [rsp+110h] [rbp+10h]
  BOOL v789; // [rsp+114h] [rbp+14h]
  unsigned int v790; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v791; // [rsp+11Ch] [rbp+1Ch]
  LPVOID v792; // [rsp+120h] [rbp+20h]
  unsigned int v793; // [rsp+128h] [rbp+28h]
  LPVOID v794; // [rsp+130h] [rbp+30h]
  int v795; // [rsp+138h] [rbp+38h]
  int v796; // [rsp+13Ch] [rbp+3Ch]
  int v797; // [rsp+140h] [rbp+40h]
  unsigned int v798; // [rsp+144h] [rbp+44h] BYREF
  DirectUI *v799; // [rsp+148h] [rbp+48h]
  DirectUI *v800; // [rsp+150h] [rbp+50h]
  __int128 v801; // [rsp+158h] [rbp+58h]
  int v802; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v803; // [rsp+170h] [rbp+70h]
  unsigned int v804; // [rsp+174h] [rbp+74h]
  int v805; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v806; // [rsp+180h] [rbp+80h]
  unsigned int v807; // [rsp+184h] [rbp+84h] BYREF
  int v808; // [rsp+188h] [rbp+88h]
  int v809; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v810; // [rsp+198h] [rbp+98h] BYREF
  int v811; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v812; // [rsp+1A8h] [rbp+A8h]
  int v813; // [rsp+1ACh] [rbp+ACh]
  unsigned int v814; // [rsp+1B0h] [rbp+B0h]
  LPVOID v815; // [rsp+1B8h] [rbp+B8h]
  LPVOID v816; // [rsp+1C0h] [rbp+C0h]
  int v817; // [rsp+1C8h] [rbp+C8h]
  int *v818; // [rsp+1D0h] [rbp+D0h] BYREF
  int v819; // [rsp+1D8h] [rbp+D8h]
  LPVOID lpMem; // [rsp+1E0h] [rbp+E0h]
  int v821; // [rsp+1E8h] [rbp+E8h]
  int v822; // [rsp+1ECh] [rbp+ECh]
  int v823; // [rsp+1F0h] [rbp+F0h]
  int v824; // [rsp+1F4h] [rbp+F4h]
  int v825; // [rsp+1F8h] [rbp+F8h]
  int v826; // [rsp+1FCh] [rbp+FCh]
  int v827; // [rsp+200h] [rbp+100h]
  LPVOID v828; // [rsp+208h] [rbp+108h]
  int v829; // [rsp+210h] [rbp+110h]
  _DWORD v830[2]; // [rsp+214h] [rbp+114h] BYREF
  int v831; // [rsp+21Ch] [rbp+11Ch]
  int v832; // [rsp+220h] [rbp+120h]
  int v833; // [rsp+224h] [rbp+124h]
  int v834; // [rsp+228h] [rbp+128h]
  int v835; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v836; // [rsp+230h] [rbp+130h]
  unsigned int v837; // [rsp+234h] [rbp+134h]
  int v838; // [rsp+238h] [rbp+138h]
  unsigned int v839; // [rsp+23Ch] [rbp+13Ch]
  size_t Size; // [rsp+240h] [rbp+140h]
  unsigned __int64 v841; // [rsp+248h] [rbp+148h]
  unsigned __int64 v842; // [rsp+250h] [rbp+150h]
  void *v843; // [rsp+258h] [rbp+158h]
  size_t v844; // [rsp+260h] [rbp+160h]
  unsigned __int64 v845; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v846; // [rsp+270h] [rbp+170h]
  unsigned __int64 v847; // [rsp+278h] [rbp+178h]
  unsigned __int64 v848; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int64 v849; // [rsp+288h] [rbp+188h]
  size_t v850; // [rsp+290h] [rbp+190h]
  size_t v851; // [rsp+298h] [rbp+198h]
  int v852; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v853; // [rsp+2A8h] [rbp+1A8h]
  int v854; // [rsp+2B0h] [rbp+1B0h]
  __int64 *v855; // [rsp+2B8h] [rbp+1B8h]
  unsigned int *v856; // [rsp+2C0h] [rbp+1C0h]
  _OWORD *v857; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v858; // [rsp+2D0h] [rbp+1D0h]
  void *v859; // [rsp+2D8h] [rbp+1D8h]
  __int64 v860; // [rsp+2E0h] [rbp+1E0h]
  HMODULE phModule; // [rsp+2E8h] [rbp+1E8h] BYREF
  unsigned int *v862; // [rsp+2F0h] [rbp+1F0h]
  _QWORD *v863; // [rsp+2F8h] [rbp+1F8h]
  __int64 v864; // [rsp+300h] [rbp+200h]
  void *v865; // [rsp+308h] [rbp+208h]
  unsigned int *v866; // [rsp+310h] [rbp+210h]
  _DWORD *v867; // [rsp+318h] [rbp+218h]
  void *v868; // [rsp+320h] [rbp+220h]
  void *v869; // [rsp+328h] [rbp+228h]
  HMODULE hModule; // [rsp+330h] [rbp+230h] BYREF
  char *v871; // [rsp+338h] [rbp+238h]
  void *v872; // [rsp+340h] [rbp+240h]
  __int64 v873; // [rsp+348h] [rbp+248h]
  void *v874; // [rsp+350h] [rbp+250h]
  __int64 v875; // [rsp+358h] [rbp+258h]
  _DWORD *v876; // [rsp+360h] [rbp+260h]
  unsigned int v877; // [rsp+368h] [rbp+268h]
  __int64 v878; // [rsp+370h] [rbp+270h]
  int v879; // [rsp+378h] [rbp+278h] BYREF
  int *v880; // [rsp+380h] [rbp+280h]
  void *Src; // [rsp+388h] [rbp+288h]
  void *v882; // [rsp+390h] [rbp+290h]
  unsigned int *v883; // [rsp+398h] [rbp+298h]
  _QWORD v884[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v885; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v886; // [rsp+3B4h] [rbp+2B4h]
  int v887; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v888[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v889; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v890; // [rsp+3D4h] [rbp+2D4h]
  int v891; // [rsp+3D8h] [rbp+2D8h]
  int *v892; // [rsp+3E0h] [rbp+2E0h]
  _QWORD *v893; // [rsp+3E8h] [rbp+2E8h]
  __int64 v894; // [rsp+3F0h] [rbp+2F0h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  bool v896; // [rsp+458h] [rbp+358h]
  int v897; // [rsp+460h] [rbp+360h]
  int v898; // [rsp+468h] [rbp+368h]

  LODWORD(dwBytes) = a1;
  v896 = ForceHomeGroupAvailable();
  v1 = v896;
  if ( v896 || (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)v830, 0LL, 0LL, &v879) < 0 )
    return v1;
  v818 = 0LL;
  v783 = 0;
  v808 = 0;
  v781 = 0LL;
  v795 = 0;
  v806 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v781, v2);
  v843 = v781;
  if ( !v781 )
  {
    v8 = -2147024882;
    goto LABEL_1022;
  }
  v757 = 0uLL;
  v3 = 0LL;
  v777 = 0uLL;
  v4 = 0LL;
  Src = &unk_180708820;
  v813 = 0;
  v782 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v797 = -1;
  v7 = v6;
  v8 = -1073741801;
  if ( v6 )
  {
    memcpy_0(v6, Src, Size);
    v9 = (unsigned int)Size;
    v3 = v7;
    v753 = v7;
    v882 = &unk_180708960;
    v851 = 8LL;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( v11 )
    {
      memcpy_0(v11, v882, v851);
      v13 = v851;
      v4 = v12;
      v755 = v12;
      v842 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v14 = RtlUIntAdd(4LL, 4LL, SecuritySet);
      v15 = v771;
      v8 = v14;
      if ( v14 >= 0 )
        v15 = SecuritySet[0];
      v771 = v15;
      if ( v14 < 0 )
        goto LABEL_462;
      v16 = RtlUIntAdd(0LL, v15, &dwBytes);
      v8 = v16 | 0x10000000;
      if ( v16 < 0 )
        goto LABEL_462;
      v18 = RtlUIntAdd(v17, (unsigned int)v9, SecuritySet);
      v8 = v18;
      if ( v18 >= 0 )
        v19 = SecuritySet[0];
      v771 = v19;
      if ( v18 < 0 )
        goto LABEL_462;
      v20 = RtlUIntAdd((unsigned int)dwBytes, v19, &dwBytes);
      v8 = v22 | v20;
      if ( (v22 | v20) < 0 )
        goto LABEL_462;
      v23 = RtlUIntAdd(v21, v13, SecuritySet);
      v8 = v23;
      if ( v23 >= 0 )
        v24 = SecuritySet[0];
      v771 = v24;
      if ( v23 < 0 )
        goto LABEL_462;
      v25 = RtlUIntAdd((unsigned int)dwBytes, v24, &dwBytes);
      v8 = v27 | v25;
      if ( (v27 | v25) < 0 )
        goto LABEL_462;
      v28 = RtlUIntAdd(v26, 8LL, SecuritySet);
      v8 = v28;
      if ( v28 >= 0 )
        v29 = SecuritySet[0];
      v771 = v29;
      if ( v28 < 0 )
        goto LABEL_462;
      v30 = RtlUIntAdd((unsigned int)dwBytes, v29, &dwBytes);
      v8 = v32 | v30;
      if ( (v32 | v30) < 0 )
        goto LABEL_462;
      if ( StringCchLengthW(L"shell-homegroup-Enabled", v31, &pcchLength) < 0 )
      {
        v8 = -1073741762;
        goto LABEL_462;
      }
      v34 = RtlUIntAdd(v33, (unsigned int)(2 * (pcchLength + 1)), SecuritySet);
      v8 = v34;
      if ( v34 >= 0 )
        v35 = SecuritySet[0];
      v771 = v35;
      if ( v34 < 0 )
        goto LABEL_462;
      v36 = RtlUIntAdd((unsigned int)dwBytes, v35, &dwBytes);
      v8 = v36 | 0x10000000;
      if ( v36 < 0 )
        goto LABEL_462;
      v38 = RtlUIntAdd(v37, v37, SecuritySet);
      v8 = v38;
      if ( v38 >= 0 )
        v39 = SecuritySet[0];
      v771 = v39;
      if ( v38 < 0 )
        goto LABEL_462;
      v40 = RtlUIntAdd((unsigned int)dwBytes, v39, &dwBytes);
      v8 = v42 | v40;
      if ( (v42 | v40) < 0 )
        goto LABEL_462;
      v43 = RtlUIntAdd(v41, v41, SecuritySet);
      v8 = v43;
      if ( v43 >= 0 )
        v44 = SecuritySet[0];
      v771 = v44;
      if ( v43 < 0 )
        goto LABEL_462;
      v45 = RtlUIntAdd((unsigned int)dwBytes, v44, &dwBytes);
      v8 = v46 | v45;
      if ( (v46 | v45) < 0 )
        goto LABEL_462;
      DWORD1(v757) = dwBytes;
      v47 = dwBytes;
      v48 = GetProcessHeap();
      v49 = HeapAlloc(v48, 8u, v47);
      v51 = 0LL;
      if ( !v49 )
      {
        v8 = -1073741801;
        goto LABEL_462;
      }
      *((_QWORD *)&v757 + 1) = v49;
      LODWORD(v757) = 0;
      v802 = 0;
      if ( &v802 )
      {
        v8 = RtlULongLongAdd(v49, 4LL, &v773);
        if ( v8 >= 0 )
        {
          if ( v52 + 2 > (_DWORD *)((char *)v52 + DWORD1(v757)) )
            goto LABEL_461;
          v53 = v773;
          *v52 = v50;
          *v53 = v802;
          LODWORD(v757) = v757 + 1;
        }
      }
      else
      {
        v8 = -1073741811;
      }
      if ( v8 < 0 )
        goto LABEL_462;
      if ( (_DWORD)v9 )
      {
        if ( *((_QWORD *)&v757 + 1) )
        {
          v54 = (unsigned int *)*((_QWORD *)&v757 + 1);
          v756 = *((_QWORD *)&v757 + 1);
          if ( (_DWORD)v757 )
          {
            while ( 1 )
            {
              v55 = RtlUIntAdd(4LL, *v54, &dwBytes);
              v8 = v55;
              if ( v55 >= 0 )
                v57 = dwBytes;
              v785 = v57;
              if ( v55 < 0 )
                break;
              v8 = RtlULongLongAdd(v56, v57, &v756);
              if ( v8 < 0 )
                break;
              v54 = (unsigned int *)v756;
              if ( v58 + 1 >= (unsigned int)v757 )
                goto LABEL_49;
            }
          }
          else
          {
LABEL_49:
            v8 = RtlULongLongAdd(v54, 4LL, &v773);
            if ( v8 >= 0 )
            {
              if ( (unsigned __int64)v59 + v9 + 4 > *((_QWORD *)&v757 + 1) + (unsigned __int64)DWORD1(v757) )
                goto LABEL_461;
              v60 = v773;
              *v59 = v9;
              memcpy_0(v60, v7, v9);
              LODWORD(v757) = v757 + 1;
            }
          }
        }
        else
        {
          v368 = RtlUIntAdd(4LL, (unsigned int)v9, &dwBytes);
          v50 = v785;
          v8 = v368;
          if ( v368 >= 0 )
            v50 = (unsigned int)dwBytes;
          v785 = v50;
          if ( v368 >= 0 )
          {
            v8 = RtlUIntAdd(DWORD1(v757), v50, (char *)&v757 + 4);
            if ( v8 >= 0 )
            {
              LODWORD(v757) = v757 + 1;
              goto LABEL_53;
            }
          }
        }
      }
      else
      {
        v8 = -1073741811;
      }
      if ( v8 < 0 )
        goto LABEL_462;
LABEL_53:
      if ( v13 )
      {
        if ( !*((_QWORD *)&v757 + 1) )
        {
          v69 = 4LL;
          v369 = RtlUIntAdd(4LL, v13, &dwBytes);
          v50 = v786;
          v8 = v369;
          if ( v369 >= 0 )
            v50 = (unsigned int)dwBytes;
          v786 = v50;
          if ( v369 >= 0 )
          {
            v8 = RtlUIntAdd(DWORD1(v757), v50, (char *)&v757 + 4);
            if ( v8 >= 0 )
            {
              LODWORD(v757) = v757 + 1;
LABEL_66:
              v845 = v842;
              if ( !&v845 )
              {
                v8 = -1073741811;
                goto LABEL_77;
              }
              if ( !*((_QWORD *)&v757 + 1) )
              {
                v370 = RtlUIntAdd((unsigned int)v69, 8LL, &dwBytes);
                v50 = v793;
                v8 = v370;
                if ( v370 >= 0 )
                  v50 = (unsigned int)dwBytes;
                v793 = v50;
                if ( v370 >= 0 )
                {
                  v8 = RtlUIntAdd(DWORD1(v757), v50, (char *)&v757 + 4);
                  if ( v8 >= 0 )
                  {
                    LODWORD(v757) = v757 + 1;
LABEL_78:
                    if ( StringCchLengthW(L"shell-homegroup-Enabled", v50, &v756) < 0 )
                    {
                      v8 = -1073741762;
                      goto LABEL_439;
                    }
                    v8 = RtlULongLongAdd(v756, 1LL, &v756);
                    if ( v8 < 0 )
                    {
LABEL_92:
                      if ( v8 < 0 )
                        goto LABEL_439;
                      v805 = v795;
                      if ( &v805 )
                      {
                        if ( *((_QWORD *)&v757 + 1) )
                        {
                          v85 = (unsigned int *)*((_QWORD *)&v757 + 1);
                          v756 = *((_QWORD *)&v757 + 1);
                          if ( (_DWORD)v757 )
                          {
                            while ( 1 )
                            {
                              v86 = RtlUIntAdd((unsigned int)v69, *v85, &dwBytes);
                              v8 = v86;
                              if ( v86 >= 0 )
                                v88 = dwBytes;
                              v784 = v88;
                              if ( v86 < 0 )
                                break;
                              v8 = RtlULongLongAdd(v87, v88, &v756);
                              if ( v8 < 0 )
                                break;
                              v85 = (unsigned int *)v756;
                              if ( v89 + 1 >= (unsigned int)v757 )
                                goto LABEL_101;
                            }
                          }
                          else
                          {
LABEL_101:
                            v8 = RtlULongLongAdd(v85, v69, &v773);
                            if ( v8 >= 0 )
                            {
                              if ( (unsigned __int64)(v90 + 2) > *((_QWORD *)&v757 + 1) + (unsigned __int64)DWORD1(v757) )
                                goto LABEL_500;
                              v91 = v773;
                              *v90 = v69;
                              *v91 = v805;
                              LODWORD(v757) = v757 + 1;
                            }
                          }
                        }
                        else
                        {
                          v373 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &dwBytes);
                          v374 = v784;
                          v8 = v373;
                          if ( v373 >= 0 )
                            v374 = (unsigned int)dwBytes;
                          v784 = v374;
                          if ( v373 >= 0 )
                          {
                            v8 = RtlUIntAdd(DWORD1(v757), v374, (char *)&v757 + 4);
                            if ( v8 >= 0 )
                            {
                              LODWORD(v757) = v757 + 1;
LABEL_105:
                              v811 = v69;
                              if ( !&v811 )
                              {
                                v8 = -1073741811;
                                goto LABEL_116;
                              }
                              if ( !*((_QWORD *)&v757 + 1) )
                              {
                                v375 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &dwBytes);
                                v376 = v791;
                                v8 = v375;
                                if ( v375 >= 0 )
                                  v376 = (unsigned int)dwBytes;
                                v791 = v376;
                                if ( v375 >= 0 )
                                {
                                  v8 = RtlUIntAdd(DWORD1(v757), v376, (char *)&v757 + 4);
                                  if ( v8 >= 0 )
                                  {
                                    LODWORD(v757) = v757 + 1;
                                    goto LABEL_117;
                                  }
                                }
                                goto LABEL_116;
                              }
                              v92 = (unsigned int *)*((_QWORD *)&v757 + 1);
                              v756 = *((_QWORD *)&v757 + 1);
                              if ( (_DWORD)v757 )
                              {
                                while ( 1 )
                                {
                                  v93 = RtlUIntAdd((unsigned int)v69, *v92, &dwBytes);
                                  v8 = v93;
                                  if ( v93 >= 0 )
                                    v95 = dwBytes;
                                  v791 = v95;
                                  if ( v93 < 0 )
                                    break;
                                  v8 = RtlULongLongAdd(v94, v95, &v756);
                                  if ( v8 < 0 )
                                    break;
                                  v92 = (unsigned int *)v756;
                                  if ( v96 + 1 >= (unsigned int)v757 )
                                    goto LABEL_113;
                                }
LABEL_116:
                                if ( v8 >= 0 )
                                {
LABEL_117:
                                  v99 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &dwBytes);
                                  v101 = v776;
                                  v8 = v99;
                                  if ( v99 >= 0 )
                                    v101 = dwBytes;
                                  v776 = v101;
                                  if ( v99 < 0 )
                                    goto LABEL_508;
                                  LODWORD(dwBytes) = v101;
                                  v102 = RtlUIntAdd(v100, 8LL, SecuritySet);
                                  v104 = v103;
                                  v8 = v102;
                                  if ( v102 >= 0 )
                                    v104 = SecuritySet[0];
                                  v776 = v104;
                                  if ( v102 < 0 )
                                    goto LABEL_508;
                                  v8 = RtlUIntAdd(v103, v104, &dwBytes);
                                  if ( v8 < 0 )
                                    goto LABEL_508;
                                  v105 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, SecuritySet);
                                  v8 = v105;
                                  if ( v105 >= 0 )
                                    v106 = SecuritySet[0];
                                  v776 = v106;
                                  if ( v105 < 0 )
                                    goto LABEL_508;
                                  v8 = RtlUIntAdd((unsigned int)dwBytes, v106, &dwBytes);
                                  if ( v8 < 0 )
                                    goto LABEL_508;
                                  v107 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, SecuritySet);
                                  v8 = v107;
                                  if ( v107 >= 0 )
                                    v108 = SecuritySet[0];
                                  v776 = v108;
                                  if ( v107 < 0 )
                                    goto LABEL_508;
                                  v8 = RtlUIntAdd((unsigned int)dwBytes, v108, &dwBytes);
                                  if ( v8 < 0 )
                                    goto LABEL_508;
                                  v109 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, SecuritySet);
                                  v8 = v109;
                                  if ( v109 >= 0 )
                                    v110 = SecuritySet[0];
                                  v776 = v110;
                                  if ( v109 < 0 )
                                    goto LABEL_508;
                                  v8 = RtlUIntAdd((unsigned int)dwBytes, v110, &dwBytes);
                                  if ( v8 < 0 )
                                    goto LABEL_508;
                                  v111 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, SecuritySet);
                                  v8 = v111;
                                  if ( v111 >= 0 )
                                    v112 = SecuritySet[0];
                                  v776 = v112;
                                  if ( v111 < 0 )
                                  {
LABEL_508:
                                    v113 = dwBytes;
                                  }
                                  else
                                  {
                                    v8 = RtlUIntAdd((unsigned int)dwBytes, v112, &dwBytes);
                                    v113 = dwBytes;
                                    if ( v8 >= 0 )
                                      v113 = dwBytes;
                                  }
                                  v765 = v113;
                                  if ( v8 < 0 )
                                    goto LABEL_439;
                                  v114 = 0LL;
                                  pcchLength = 0LL;
                                  v115 = 0LL;
                                  v116 = 0;
                                  v816 = 0LL;
                                  v117 = 0LL;
                                  v792 = 0LL;
                                  LODWORD(v768) = 0;
                                  v778 = 0LL;
                                  v770 = 0;
                                  v794 = 0LL;
                                  v766 = 0LL;
                                  v779 = 0;
                                  v847 = __rdtsc();
                                  v775 = 8;
                                  v119 = RtlUIntAdd(8LL, DWORD1(v757), &v775);
                                  if ( v119 >= 0 )
                                  {
                                    v120 = (v775 + 7) & 0xFFFFFFF8;
                                    if ( v120 < v775 )
                                    {
                                      v119 = -1073741675;
                                    }
                                    else
                                    {
                                      v775 = (v775 + 7) & 0xFFFFFFF8;
                                      v121 = v120;
                                      v122 = GetProcessHeap();
                                      v123 = (char *)HeapAlloc(v122, 8u, v121);
                                      v124 = v123;
                                      if ( v123 )
                                      {
                                        v756 = (size_t)v123;
                                        *(_DWORD *)v123 = v757;
                                        v119 = RtlULongLongAdd(v123, 4LL, &v756);
                                        if ( v119 >= 0 )
                                        {
                                          v125 = v756;
                                          *(_DWORD *)v756 = DWORD1(v757);
                                          v119 = RtlULongLongAdd(v125, v118, &v756);
                                          if ( v119 >= 0 )
                                          {
                                            *(_QWORD *)&v124[v775 - 8] = v847;
                                            memcpy_0((void *)v756, *((const void **)&v757 + 1), DWORD1(v757));
                                            v115 = v775;
                                            v114 = (unsigned __int8 *)v124;
                                            pcchLength = (size_t)v124;
                                            v124 = 0LL;
                                          }
                                        }
                                        if ( v124 )
                                        {
                                          v377 = GetProcessHeap();
                                          HeapFree(v377, 0, v124);
                                        }
                                      }
                                      else
                                      {
                                        v119 = -1073741801;
                                      }
                                      v51 = 0LL;
                                    }
                                  }
                                  v8 = v119 | 0x10000000;
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v855 = 0LL;
                                  v126 = 0LL;
                                  v873 = 0LL;
                                  v857 = 0LL;
                                  v875 = 0LL;
                                  lpMem = 0LL;
                                  v871 = 0LL;
                                  v756 = 0LL;
                                  if ( v114 )
                                  {
                                    v754 = (void *)v115;
                                    if ( v115
                                      && (v127 = DirectUI::HAlloc((DirectUI *)(v115 + 8), v118),
                                          *(_QWORD *)SecuritySet = v127,
                                          (v128 = v127) != 0LL) )
                                    {
                                      v129 = 0;
                                      for ( i = 0LL; i < v115; ++i )
                                        v129 ^= v114[i];
                                      v763 = 0;
                                      v131 = -1;
                                      LODWORD(dwBytes) = 0;
                                      v759 = -1;
                                      v132 = v114;
                                      v133 = v127;
                                      v134 = 0;
                                      v135 = v115 & 7;
                                      if ( (v115 & 7) != 0 )
                                      {
                                        LODWORD(dwBytes) = 0;
                                        v378 = 0;
                                        v379 = 0;
                                        v380 = 56;
                                        do
                                        {
                                          v381 = *v132;
                                          if ( v379 >= 4 )
                                            v134 |= v381 << v380;
                                          else
                                            v378 |= v381 << (v380 - 32);
                                          ++v132;
                                          ++v379;
                                          v380 -= 8;
                                        }
                                        while ( v379 < v135 );
                                        LODWORD(dwBytes) = v378;
                                        v382 = 0;
                                        LODWORD(v51) = v378 ^ 0xE0E72D5C;
                                        v383 = v134 ^ 0x90DDC3B0;
                                        v763 = (int)v51;
                                        v759 = v134 ^ 0x90DDC3B0;
                                        if ( (v115 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v382 >= 4 )
                                            {
                                              v383 = __ROL4__(v383, 8);
                                              *v133 = v383;
                                            }
                                            else
                                            {
                                              LODWORD(v51) = __ROL4__((_DWORD)v51, 8);
                                              *v133 = (_BYTE)v51;
                                            }
                                            ++v133;
                                            ++v382;
                                          }
                                          while ( v382 < v135 );
                                          LODWORD(v51) = v763;
                                          v383 = v759;
                                        }
                                        v384 = v135 - 4;
                                        if ( v135 - 4 <= 0 )
                                        {
                                          v759 = 0;
                                          v131 = 0;
                                          if ( v384 < 0 )
                                          {
                                            LODWORD(v51) = (unsigned int)v51 >> (-8 * v384) << (-8 * v384);
                                            v763 = (int)v51;
                                          }
                                        }
                                        else
                                        {
                                          v131 = v383 >> (8 * (4 - v384)) << (8 * (4 - v384));
                                          v759 = v131;
                                        }
                                      }
                                      v136 = v115 >> 3;
                                      if ( v115 >> 3 )
                                      {
                                        v137 = dwBytes;
                                        v138 = v133 + 7;
                                        v139 = v132 + 2;
                                        do
                                        {
                                          v140 = *(v139 - 1) | (*(v139 - 2) << 8);
                                          v141 = v139[2] << 8;
                                          v142 = *v139;
                                          v139 += 8;
                                          v143 = *(v139 - 7) | ((v142 | (v140 << 8)) << 8);
                                          v144 = *(v139 - 3) | ((*(v139 - 4) | ((*(v139 - 5) | v141) << 8)) << 8);
                                          v145 = v144 ^ v131;
                                          v146 = v143 ^ (__ROR4__(v145, 5) + 18333 * __ROL4__(-1972736996 - v145, 11)) ^ (unsigned int)v51;
                                          v147 = (47098 * (v146 ^ 0x479D)) ^ __ROR4__(v146, 1) ^ v145;
                                          v148 = __ROR4__(v147, 1) ^ (27676 * __ROL4__(v147 ^ 0x8A6A, 2)) ^ v146;
                                          v149 = (35434 * __ROL4__(v148 ^ 0xB7FA479D, 5) - (v148 >> 8)) ^ v147;
                                          v150 = (v149 >> 1) ^ (18333 * (v149 ^ 0x8A6A)) ^ v148;
                                          v151 = (v150 >> 2) ^ (47098 * __ROL4__(v150 - 18333, 5)) ^ v149;
                                          v152 = (__ROL4__(v151, 14) + 27676 * __ROL4__(v151 ^ 0xB7FA, 1)) ^ v150;
                                          v153 = v151 ^ (v152 - 35434) ^ 0xB7FA479D;
                                          v154 = (47098 * (__ROR4__(v153, 8) - 18333)) ^ v152;
                                          v155 = v154 ^ v153 ^ 0x3D902B81;
                                          v156 = __ROR4__(v155, 9) ^ (27676 * __ROR4__(-1208334435 - v155, 4)) ^ v154;
                                          v157 = ((v156 >> 13) + 35434 * __ROL4__(v156 ^ 0x479D, 6)) ^ v155;
                                          v158 = (v157 >> 15) ^ (18333 * __ROL4__(v157 - 27676, 3)) ^ (v157 + 1972718663) ^ v156;
                                          v159 = (47098 * (v158 - 27676) - (v158 >> 13)) ^ v157;
                                          v160 = __ROR4__(v159, 11) ^ (27676 * __ROR4__(-1208334435 - v159, 9)) ^ v158;
                                          v161 = (v160 + 1208299001) ^ v159;
                                          v162 = (18333 * (v161 ^ 0xB7FA) - __ROR4__(v161, 7)) ^ v160;
                                          v163 = (47098 * __ROL4__(v162 ^ 0x8A6A, 4) - __ROR4__(v162, 16)) ^ v161;
                                          v164 = (__ROR4__(v163, 4) + 27676 * __ROR4__(-1208334435 - v163, 10)) ^ v162;
                                          v165 = __ROR4__(v164, 9) ^ (35434 * __ROR4__(v164 + 1208334435, 4)) ^ v163;
                                          v166 = (18333 * __ROL4__(v165 ^ 0x8A6A6C1C, 8) - __ROL4__(v165, 2)) ^ v164;
                                          v167 = (47098 * __ROR4__(-1972736996 - v166, 11) - __ROR4__(v166, 12)) ^ v165;
                                          v168 = (v167 >> 8) ^ (27676 * (v167 ^ 0xB7FA)) ^ v166;
                                          v763 = v137 ^ v168;
                                          v137 = v143;
                                          v759 = v134 ^ v168 ^ v167 ^ 0x3D902B81;
                                          v134 = v144;
                                          *(v138 - 4) = v763;
                                          v763 = __ROR4__(v763, 8);
                                          *v138 = v759;
                                          v138 += 8;
                                          v759 = __ROR4__(v759, 8);
                                          *(v138 - 13) = v763;
                                          v763 = __ROR4__(v763, 8);
                                          *(v138 - 9) = v759;
                                          v759 = __ROR4__(v759, 8);
                                          *(v138 - 14) = v763;
                                          v763 = __ROR4__(v763, 8);
                                          *(v138 - 10) = v759;
                                          v759 = __ROR4__(v759, 8);
                                          *(v138 - 15) = v763;
                                          *(v138 - 11) = v759;
                                          LODWORD(v51) = __ROR4__(v763, 8);
                                          v131 = __ROR4__(v759, 8);
                                          v763 = (int)v51;
                                          v759 = v131;
                                          --v136;
                                        }
                                        while ( v136 );
                                        v126 = (_QWORD *)v756;
                                        v115 = (unsigned __int64)v754;
                                        v128 = *(char **)SecuritySet;
                                      }
                                      v169 = v115 + 8;
                                      *(_QWORD *)&v128[v115] = v129;
                                      lpMem = v128;
                                      v871 = (char *)(v115 + 8);
                                      v855 = &qword_180708968;
                                      v873 = 8LL;
                                      v875 = 160LL;
                                      v857 = xmmword_1807088C0;
                                      v170 = GetProcessHeap();
                                      v171 = HeapAlloc(v170, 8u, 0x30uLL);
                                      v172 = v171;
                                      if ( v171 )
                                      {
                                        *v171 = v169;
                                        v173 = GetProcessHeap();
                                        v174 = HeapAlloc(v173, 8u, v169);
                                        if ( !v174 )
                                          goto LABEL_528;
                                        *((_QWORD *)v172 + 1) = v174;
                                        memcpy_0(v174, v128, v169);
                                        v172[4] = 160;
                                        v175 = GetProcessHeap();
                                        v176 = HeapAlloc(v175, 8u, 0xA0uLL);
                                        if ( !v176 )
                                          goto LABEL_528;
                                        *((_QWORD *)v172 + 3) = v176;
                                        *v176 = xmmword_1807088C0[0];
                                        v176[1] = xmmword_1807088C0[1];
                                        v176[2] = xmmword_1807088C0[2];
                                        v176[3] = xmmword_1807088C0[3];
                                        v176[4] = xmmword_1807088C0[4];
                                        v176[5] = xmmword_1807088C0[5];
                                        v176[6] = xmmword_1807088C0[6];
                                        v176[7] = xmmword_1807088C0[7];
                                        v176[8] = xmmword_1807088C0[8];
                                        v176[9] = xmmword_1807088C0[9];
                                        v172[8] = 8;
                                        v177 = GetProcessHeap();
                                        v178 = HeapAlloc(v177, 8u, 8uLL);
                                        if ( v178 )
                                        {
                                          *((_QWORD *)v172 + 5) = v178;
                                          v126 = v172;
                                          *v178 = qword_180708968;
                                          v179 = 0;
                                          v172 = 0LL;
                                        }
                                        else
                                        {
LABEL_528:
                                          v179 = -1073741801;
                                        }
                                        if ( v172 )
                                        {
                                          v385 = (void *)*((_QWORD *)v172 + 1);
                                          if ( v385 )
                                          {
                                            v386 = GetProcessHeap();
                                            HeapFree(v386, 0, v385);
                                            *((_QWORD *)v172 + 1) = 0LL;
                                          }
                                          v387 = (void *)*((_QWORD *)v172 + 3);
                                          if ( v387 )
                                          {
                                            v388 = GetProcessHeap();
                                            HeapFree(v388, 0, v387);
                                            *((_QWORD *)v172 + 3) = 0LL;
                                          }
                                          v389 = (void *)*((_QWORD *)v172 + 5);
                                          if ( v389 )
                                          {
                                            v390 = GetProcessHeap();
                                            HeapFree(v390, 0, v389);
                                            *((_QWORD *)v172 + 5) = 0LL;
                                          }
                                          v391 = GetProcessHeap();
                                          HeapFree(v391, 0, v172);
                                        }
                                      }
                                      else
                                      {
                                        v179 = -1073741801;
                                      }
                                      if ( v179 >= 0 )
                                      {
                                        v816 = v126;
                                        v126 = 0LL;
                                      }
                                      v116 = (int)v768;
                                    }
                                    else
                                    {
                                      v179 = -1073741823;
                                    }
                                    v51 = lpMem;
                                    if ( lpMem )
                                    {
                                      v180 = GetProcessHeap();
                                      HeapFree(v180, 0, v51);
                                      v51 = 0LL;
                                      lpMem = 0LL;
                                    }
                                    if ( v126 )
                                    {
                                      v392 = (void *)v126[1];
                                      if ( v392 )
                                      {
                                        v393 = GetProcessHeap();
                                        HeapFree(v393, 0, v392);
                                        v126[1] = 0LL;
                                      }
                                      v394 = (void *)v126[3];
                                      if ( v394 )
                                      {
                                        v395 = GetProcessHeap();
                                        HeapFree(v395, 0, v394);
                                        v126[3] = 0LL;
                                      }
                                      v51 = (void *)v126[5];
                                      if ( v51 )
                                      {
                                        v396 = GetProcessHeap();
                                        HeapFree(v396, 0, v51);
                                        v51 = 0LL;
                                        v126[5] = 0LL;
                                      }
                                      v397 = GetProcessHeap();
                                      HeapFree(v397, 0, v126);
                                    }
                                    v117 = (unsigned int *)v778;
                                  }
                                  else
                                  {
                                    v179 = -1073741811;
                                  }
                                  v8 = v179 | 0x10000000;
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v181 = (const void **)v816;
                                  LODWORD(dwBytes) = 4;
                                  v182 = RtlUIntAdd(4LL, *(unsigned int *)v816, &dwBytes);
                                  if ( v182 < 0
                                    || (v182 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v182 < 0)
                                    || (v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v181 + 4), &dwBytes),
                                        v182 < 0)
                                    || (v182 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v182 < 0) )
                                  {
                                    v183 = v796;
                                  }
                                  else
                                  {
                                    v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v181 + 8), &dwBytes);
                                    v183 = v796;
                                    if ( v182 >= 0 )
                                      v183 = dwBytes;
                                    v796 = v183;
                                  }
                                  if ( v182 >= 0 )
                                  {
                                    v184 = v183;
                                    v185 = GetProcessHeap();
                                    v186 = HeapAlloc(v185, 8u, v184);
                                    v187 = v186;
                                    if ( v186 )
                                    {
                                      *(_QWORD *)SecuritySet = v186;
                                      *v186 = *(_DWORD *)v181;
                                      v182 = RtlULongLongAdd(v186, 4LL, SecuritySet);
                                      if ( v182 >= 0 )
                                      {
                                        memcpy_0(*(void **)SecuritySet, v181[1], *(unsigned int *)v181);
                                        v182 = RtlULongLongAdd(
                                                 *(_QWORD *)SecuritySet,
                                                 *(unsigned int *)v181,
                                                 SecuritySet);
                                        if ( v182 >= 0 )
                                        {
                                          v188 = *(void **)SecuritySet;
                                          **(_DWORD **)SecuritySet = *((_DWORD *)v181 + 4);
                                          v182 = RtlULongLongAdd(v188, 4LL, SecuritySet);
                                          if ( v182 >= 0 )
                                          {
                                            memcpy_0(*(void **)SecuritySet, v181[3], *((unsigned int *)v181 + 4));
                                            v182 = RtlULongLongAdd(
                                                     *(_QWORD *)SecuritySet,
                                                     *((unsigned int *)v181 + 4),
                                                     SecuritySet);
                                            if ( v182 >= 0 )
                                            {
                                              v189 = *(void **)SecuritySet;
                                              **(_DWORD **)SecuritySet = *((_DWORD *)v181 + 8);
                                              v182 = RtlULongLongAdd(v189, 4LL, SecuritySet);
                                              if ( v182 >= 0 )
                                              {
                                                memcpy_0(*(void **)SecuritySet, v181[5], *((unsigned int *)v181 + 8));
                                                v182 = RtlULongLongAdd(
                                                         *(_QWORD *)SecuritySet,
                                                         *((unsigned int *)v181 + 8),
                                                         SecuritySet);
                                                if ( v182 >= 0 )
                                                {
                                                  v116 = v796;
                                                  v792 = v187;
                                                  v187 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v187 )
                                      {
                                        v398 = GetProcessHeap();
                                        HeapFree(v398, 0, v187);
                                      }
                                    }
                                    else
                                    {
                                      v182 = -1073741801;
                                    }
                                    v51 = 0LL;
                                  }
                                  v8 = v182 | 0x10000000;
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v859 = v51;
                                  v823 = (int)v51;
                                  v874 = v51;
                                  v831 = (int)v51;
                                  v798 = 8;
                                  v190 = RtlUIntAdd(8LL, v765, &v798);
                                  v8 = v190 | 0x10000000;
                                  if ( v190 < 0 )
                                  {
                                    LODWORD(v195) = 0;
                                  }
                                  else
                                  {
                                    v192 = (v798 + 7) & 0xFFFFFFF8;
                                    if ( v192 < v798 )
                                    {
                                      v8 = -1073741675;
                                      LODWORD(v195) = 0;
                                    }
                                    else
                                    {
                                      v810 = (v798 + 7) & 0xFFFFFFF8;
                                      v193 = RtlUIntAdd(v192, v191, &v810);
                                      v194 = v812;
                                      LODWORD(v195) = 0;
                                      v8 = v193;
                                      if ( v193 >= 0 )
                                        v194 = v810;
                                      v812 = v194;
                                    }
                                    if ( v8 < 0 )
                                      goto LABEL_333;
                                    if ( !*((_QWORD *)&v757 + 1) || (unsigned int)v757 <= 1 )
                                      goto LABEL_547;
                                    v196 = (unsigned int *)*((_QWORD *)&v757 + 1);
                                    v754 = (void *)*((_QWORD *)&v757 + 1);
                                    while ( 1 )
                                    {
                                      v197 = *v196;
                                      v8 = RtlULongLongAdd(v196, 4LL, &v754);
                                      if ( v8 < 0 )
                                        break;
                                      v8 = RtlULongLongAdd(v754, v197, &v754);
                                      if ( v8 < 0 )
                                        break;
                                      v196 = (unsigned int *)v754;
                                      if ( v198 != -1 )
                                      {
                                        v8 = RtlULongLongAdd(v754, 4LL, &v754);
                                        if ( v8 >= 0 )
                                        {
                                          v200 = v754;
                                          v823 = v199;
                                          if ( !v199 )
                                            v200 = 0LL;
                                          v859 = v200;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v8 < 0 )
                                      goto LABEL_333;
                                    if ( (unsigned int)v757 > 2 )
                                    {
                                      v201 = (unsigned int *)*((_QWORD *)&v757 + 1);
                                      v754 = (void *)*((_QWORD *)&v757 + 1);
                                      while ( 1 )
                                      {
                                        v202 = *v201;
                                        v8 = RtlULongLongAdd(v201, 4LL, &v754);
                                        if ( v8 < 0 )
                                          break;
                                        v8 = RtlULongLongAdd(v754, v202, &v754);
                                        if ( v8 < 0 )
                                          break;
                                        v201 = (unsigned int *)v754;
                                        if ( (unsigned int)(v204 + 1) >= 2 )
                                        {
                                          v8 = RtlULongLongAdd(v754, 4LL, &v754);
                                          if ( v8 >= 0 )
                                          {
                                            v206 = v754;
                                            LODWORD(v51) = v205;
                                            if ( !v205 )
                                              v206 = 0LL;
                                            v831 = v205;
                                            v874 = v206;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v8 < 0 )
                                        goto LABEL_333;
                                      LODWORD(dwBytes) = 4;
                                      v8 = RtlUIntAdd(4LL, v203, &dwBytes);
                                      if ( v8 < 0
                                        || (v8 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v8 < 0)
                                        || (v8 = RtlUIntAdd((unsigned int)dwBytes, v207, &dwBytes), v8 < 0)
                                        || (v8 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v8 < 0) )
                                      {
                                        v208 = v814;
                                      }
                                      else
                                      {
                                        v8 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v51, &dwBytes);
                                        v208 = v814;
                                        if ( v8 >= 0 )
                                          v208 = dwBytes;
                                        v814 = v208;
                                      }
                                      if ( v8 < 0 )
                                        goto LABEL_333;
                                      if ( v208 > 0x400000 )
                                      {
                                        v8 = -2147418113;
                                        goto LABEL_333;
                                      }
                                      v770 = v208;
                                    }
                                    else
                                    {
LABEL_547:
                                      v8 = -1073741811;
                                    }
                                  }
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v209 = v770;
                                  v210 = 0;
                                  v211 = GetProcessHeap();
                                  v212 = (unsigned int *)HeapAlloc(v211, 8u, v209);
                                  if ( v212 )
                                  {
                                    v117 = v212;
                                    v778 = v212;
                                  }
                                  else
                                  {
                                    v210 = -1073741801;
                                  }
                                  v8 = v210 | 0x10000000;
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  if ( !v792 || !v117 )
                                  {
                                    v8 = -2147024809;
                                    goto LABEL_333;
                                  }
                                  v888[0] = v792;
                                  v890 = v770;
                                  v889 = v116;
                                  v888[1] = v117;
                                  v891 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v214 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v888);
                                    v215 = v770;
                                    v8 = v214 | 0x10000000;
                                    if ( v214 >= 0 )
                                      v215 = v890;
                                    v770 = v215;
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v8 = LastError;
                                    if ( LastError > 0 )
                                      v8 = (unsigned __int16)LastError | 0x80070000;
                                    if ( v8 >= 0 )
                                      v8 = -2147467259;
                                    v215 = v770;
                                  }
                                  if ( v8 == -805306333 )
                                  {
                                    v8 = -2147024774;
                                    goto LABEL_333;
                                  }
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v216 = 0LL;
                                  if ( (unsigned int)v215 < 4 )
                                  {
                                    v228 = -1073741762;
                                    goto LABEL_279;
                                  }
                                  v217 = *v117;
                                  v195 = (char *)(v117 + 1);
                                  if ( v117 + 1 < v117 )
                                    goto LABEL_581;
                                  if ( (int)v215 - 4 >= (unsigned int)v217 )
                                  {
                                    v218 = (unsigned int *)&v195[v217];
                                    if ( &v195[v217] < v195 || (unsigned int)(v217 + 4) < 4 )
                                      goto LABEL_581;
                                    if ( (unsigned int)(v215 - (v217 + 4)) >= 4 )
                                    {
                                      v219 = *v218;
                                      v220 = v218 + 1;
                                      v754 = v218 + 1;
                                      if ( v218 + 1 < v218 )
                                        goto LABEL_581;
                                      v221 = v217 + 8;
                                      if ( (int)v217 + 8 < (unsigned int)(v217 + 4) )
                                        goto LABEL_581;
                                      if ( (unsigned int)v215 - v221 >= (unsigned int)v219 )
                                      {
                                        v222 = (unsigned int *)((char *)v220 + v219);
                                        if ( (unsigned int *)((char *)v220 + v219) < v220 )
                                          goto LABEL_581;
                                        v223 = v219 + v221;
                                        if ( (unsigned int)v219 + v221 < v221 )
                                          goto LABEL_581;
                                        if ( (unsigned int)v215 - v223 >= 4 )
                                        {
                                          v224 = *v222;
                                          v768 = v222 + 1;
                                          if ( v222 + 1 < v222 )
                                            goto LABEL_581;
                                          v225 = v223 + 4;
                                          if ( v223 + 4 < v223 )
                                            goto LABEL_581;
                                          if ( (unsigned int)v215 - v225 >= (unsigned int)v224 )
                                          {
                                            if ( (unsigned int)v224 + v225 >= v225 )
                                            {
                                              if ( (_DWORD)v215 == (_DWORD)v224 + v225
                                                && (unsigned int)(v217 + v224 + v219) + 12LL == (unsigned int)v215 )
                                              {
                                                v226 = GetProcessHeap();
                                                v227 = HeapAlloc(v226, 8u, 0x30uLL);
                                                if ( !v227 )
                                                {
                                                  v228 = -1073741801;
                                                  LODWORD(v195) = 0;
LABEL_276:
                                                  if ( v228 >= 0 )
                                                  {
                                                    v794 = v216;
                                                    v216 = 0LL;
                                                  }
                                                  if ( v216 )
                                                  {
                                                    v407 = (void *)v216[1];
                                                    if ( v407 )
                                                    {
                                                      v408 = GetProcessHeap();
                                                      HeapFree(v408, 0, v407);
                                                      v216[1] = 0LL;
                                                    }
                                                    v409 = (void *)v216[3];
                                                    if ( v409 )
                                                    {
                                                      v410 = GetProcessHeap();
                                                      HeapFree(v410, 0, v409);
                                                      v216[3] = 0LL;
                                                    }
                                                    v411 = (void *)v216[5];
                                                    if ( v411 )
                                                    {
                                                      v412 = GetProcessHeap();
                                                      HeapFree(v412, 0, v411);
                                                      v216[5] = 0LL;
                                                    }
                                                    v413 = GetProcessHeap();
                                                    HeapFree(v413, 0, v216);
                                                  }
LABEL_279:
                                                  v8 = v228 | 0x10000000;
                                                  if ( v8 < 0 )
                                                    goto LABEL_333;
                                                  v800 = 0LL;
                                                  v237 = 0;
                                                  v849 = 0LL;
                                                  if ( !v794
                                                    || (v238 = (unsigned __int8 *)*((_QWORD *)v794 + 1),
                                                        (v768 = v238) == 0LL)
                                                    || !*(_DWORD *)v794 )
                                                  {
                                                    v237 = -1073741811;
                                                    goto LABEL_301;
                                                  }
                                                  v239 = *(unsigned int *)v794 - 8LL;
                                                  v756 = v239;
                                                  v240 = DirectUI::HAlloc((DirectUI *)v239, v215);
                                                  v754 = v240;
                                                  v242 = (DirectUI *)v240;
                                                  if ( !v240 )
                                                  {
                                                    v282 = v800;
                                                    goto LABEL_601;
                                                  }
                                                  LOBYTE(v241) = 0;
                                                  v243 = v238;
                                                  v244 = v240;
                                                  v245 = v239 & 7;
                                                  if ( (v239 & 7) != 0 )
                                                  {
                                                    v897 = -1;
                                                    v761 = 0;
                                                    v414 = 0;
                                                    v765 = 0;
                                                    v415 = 0;
                                                    v416 = 56;
                                                    do
                                                    {
                                                      v417 = *v243;
                                                      if ( v415 >= 4 )
                                                        LODWORD(v195) = (v417 << v416) | (unsigned int)v195;
                                                      else
                                                        v414 |= v417 << (v416 - 32);
                                                      ++v243;
                                                      ++v415;
                                                      v416 -= 8;
                                                    }
                                                    while ( v415 < v245 );
                                                    v765 = v414;
                                                    v247 = v414 ^ 0x9612A092;
                                                    v418 = (unsigned int)v195 ^ 0xEDC2E29B;
                                                    v761 = v247;
                                                    v897 = (unsigned int)v195 ^ 0xEDC2E29B;
                                                    v419 = 0;
                                                    if ( (v239 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v419 >= 4 )
                                                        {
                                                          v418 = __ROL4__(v418, 8);
                                                          *v244 = v418;
                                                        }
                                                        else
                                                        {
                                                          v247 = __ROL4__(v247, 8);
                                                          *v244 = v247;
                                                        }
                                                        ++v244;
                                                        ++v419;
                                                      }
                                                      while ( v419 < v245 );
                                                      v247 = v761;
                                                      v418 = v897;
                                                    }
                                                    v420 = v245 - 4;
                                                    if ( v245 - 4 <= 0 )
                                                    {
                                                      v246 = 0;
                                                      v897 = 0;
                                                      if ( v420 < 0 )
                                                      {
                                                        v247 = v247 >> (-8 * v420) << (-8 * v420);
                                                        v761 = v247;
                                                      }
LABEL_287:
                                                      v248 = v239 >> 3;
                                                      if ( v239 >> 3 )
                                                      {
                                                        LODWORD(v241) = v765;
                                                        v249 = v244 + 7;
                                                        v250 = v243 + 2;
                                                        do
                                                        {
                                                          v251 = *(v250 - 1) | (*(v250 - 2) << 8);
                                                          v252 = v250[2] << 8;
                                                          v253 = *v250;
                                                          v250 += 8;
                                                          v254 = *(v250 - 7) | ((v253 | (v251 << 8)) << 8);
                                                          v255 = v254 ^ v247;
                                                          v256 = *(v250 - 3) | ((*(v250 - 4) | ((*(v250 - 5) | v252) << 8)) << 8);
                                                          v257 = v255 ^ v256 ^ v246 ^ 0xA1FA10AF;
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
                                                          v897 = (unsigned int)v195 ^ v279;
                                                          LODWORD(v195) = v256;
                                                          v280 = (unsigned int)v241 ^ (8114
                                                                                     * __ROL4__(v279 ^ 0x4050F1D, 5)
                                                                                     - (v279 >> 2));
                                                          v241 = (void *)v254;
                                                          v761 = v280 ^ v278;
                                                          *(v249 - 4) = v280 ^ v278;
                                                          v761 = __ROR4__(v761, 8);
                                                          *v249 = v897;
                                                          v249 += 8;
                                                          v897 = __ROR4__(v897, 8);
                                                          *(v249 - 13) = v761;
                                                          v761 = __ROR4__(v761, 8);
                                                          *(v249 - 9) = v897;
                                                          v897 = __ROR4__(v897, 8);
                                                          *(v249 - 14) = v761;
                                                          v761 = __ROR4__(v761, 8);
                                                          *(v249 - 10) = v897;
                                                          v897 = __ROR4__(v897, 8);
                                                          *(v249 - 15) = v761;
                                                          *(v249 - 11) = v897;
                                                          v247 = __ROR4__(v761, 8);
                                                          v246 = __ROR4__(v897, 8);
                                                          v761 = v247;
                                                          v897 = v246;
                                                          --v248;
                                                        }
                                                        while ( v248 );
                                                        v239 = v756;
                                                        LOBYTE(v241) = 0;
                                                        v242 = (DirectUI *)v754;
                                                      }
                                                      for ( j = 0LL; j < v239; ++j )
                                                        LOBYTE(v241) = *((_BYTE *)v242 + j) ^ (unsigned __int8)v241;
                                                      if ( (unsigned __int8)v241 == *(_QWORD *)((char *)v768 + v239) )
                                                      {
                                                        v282 = v242;
                                                        v849 = v239;
                                                        v800 = v242;
                                                        v242 = 0LL;
                                                        v283 = 0;
                                                      }
                                                      else
                                                      {
                                                        v282 = v800;
                                                        v283 = -1073425151;
                                                      }
                                                      if ( v242 )
                                                      {
                                                        DirectUI::HFree(v242, v241);
                                                        v282 = v800;
                                                      }
                                                      if ( v283 >= 0 )
                                                      {
                                                        v766 = v282;
                                                        v282 = 0LL;
                                                        v800 = 0LL;
                                                        v779 = v849;
                                                        goto LABEL_299;
                                                      }
LABEL_601:
                                                      v237 = -1073741823;
LABEL_299:
                                                      if ( v282 )
                                                      {
                                                        v421 = GetProcessHeap();
                                                        HeapFree(v421, 0, v282);
                                                        v800 = 0LL;
                                                      }
LABEL_301:
                                                      v8 = v237 | 0x10000000;
                                                      if ( v8 >= 0 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v756 = (size_t)v766;
                                                        if ( v779 >= 4 )
                                                        {
                                                          v284 = *(_DWORD *)v766;
                                                          v286 = RtlULongLongAdd(v766, 4LL, &v756);
                                                          if ( v286 < 0 )
                                                            goto LABEL_332;
                                                          v286 = RtlUIntAdd(0LL, v285, &dwBytes);
                                                          if ( v286 < 0 )
                                                            goto LABEL_332;
                                                          if ( v779 - (unsigned int)dwBytes >= v288 )
                                                          {
                                                            v289 = *(unsigned int *)v756;
                                                            v286 = RtlULongLongAdd(v756, v287, &v756);
                                                            if ( v286 < 0 )
                                                              goto LABEL_332;
                                                            v286 = RtlUIntAdd((unsigned int)dwBytes, v290, &dwBytes);
                                                            if ( v286 < 0 )
                                                              goto LABEL_332;
                                                            if ( v779 - (unsigned int)dwBytes >= (unsigned int)v289 )
                                                            {
                                                              v286 = RtlUIntAdd(
                                                                       (unsigned int)dwBytes,
                                                                       (unsigned int)v289,
                                                                       &dwBytes);
                                                              if ( v286 < 0 )
                                                                goto LABEL_332;
                                                              v293 = (const void *)v756;
                                                              if ( v291 + (unsigned __int64)v779 >= v289 + v756
                                                                && v779 + v291 - v289 - v756 < 8 )
                                                              {
                                                                v294 = v292;
                                                                v286 = v292;
                                                                v295 = v292;
                                                                if ( !v756 )
                                                                  goto LABEL_324;
                                                                v286 = RtlULongLongAdd(v756, (unsigned int)v289, &v756);
                                                                if ( v286 < 0 )
                                                                  goto LABEL_330;
                                                                v297 = v756;
                                                                if ( (unsigned __int64)v293 < v756 )
                                                                {
                                                                  do
                                                                  {
                                                                    v286 = RtlULongLongAdd(v296, 4LL, &v756);
                                                                    if ( v286 < 0 )
                                                                      goto LABEL_332;
                                                                    if ( v756 > v299 )
                                                                      goto LABEL_602;
                                                                    v300 = RtlUIntAdd(4LL, *v298, &dwBytes);
                                                                    v286 = v300;
                                                                    if ( v300 >= 0 )
                                                                      v302 = dwBytes;
                                                                    v830[1] = v302;
                                                                    if ( v300 < 0 )
                                                                      goto LABEL_332;
                                                                    v286 = RtlULongLongAdd(v301, v302, &v754);
                                                                    if ( v286 < 0 )
                                                                      goto LABEL_332;
                                                                    v296 = v754;
                                                                    if ( (unsigned __int64)v754 > v297 )
                                                                      goto LABEL_602;
                                                                    ++v295;
                                                                  }
                                                                  while ( (unsigned __int64)v754 < v297 );
                                                                }
                                                                if ( v296 == (void *)v297 )
                                                                {
LABEL_324:
                                                                  if ( (_DWORD)v289 )
                                                                  {
                                                                    v303 = GetProcessHeap();
                                                                    v294 = (unsigned __int64)HeapAlloc(v303, 8u, v289);
                                                                    if ( !v294 )
                                                                    {
                                                                      v286 = -1073741801;
                                                                      goto LABEL_330;
                                                                    }
                                                                    v286 = 0;
                                                                  }
                                                                  if ( v293 )
                                                                    memcpy_0((void *)v294, v293, v289);
                                                                  *((_QWORD *)&v777 + 1) = v294;
                                                                  *(_QWORD *)&v777 = __PAIR64__(v289, v295);
LABEL_330:
                                                                  if ( v286 < 0 || v284 == (_DWORD)v777 )
                                                                    goto LABEL_332;
                                                                  goto LABEL_604;
                                                                }
LABEL_602:
                                                                v286 = -1073741811;
LABEL_332:
                                                                v8 = v286 | 0x10000000;
                                                                goto LABEL_333;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_604:
                                                        v286 = -1073741762;
                                                        goto LABEL_332;
                                                      }
LABEL_333:
                                                      v304 = (void *)pcchLength;
                                                      if ( pcchLength )
                                                      {
                                                        v305 = GetProcessHeap();
                                                        HeapFree(v305, 0, v304);
                                                      }
                                                      v306 = v816;
                                                      if ( v816 )
                                                      {
                                                        v307 = (void *)*((_QWORD *)v816 + 1);
                                                        if ( v307 )
                                                        {
                                                          v308 = GetProcessHeap();
                                                          HeapFree(v308, 0, v307);
                                                          v306[1] = 0LL;
                                                        }
                                                        v309 = (void *)v306[3];
                                                        if ( v309 )
                                                        {
                                                          v310 = GetProcessHeap();
                                                          HeapFree(v310, 0, v309);
                                                          v306[3] = 0LL;
                                                        }
                                                        v311 = (void *)v306[5];
                                                        if ( v311 )
                                                        {
                                                          v312 = GetProcessHeap();
                                                          HeapFree(v312, 0, v311);
                                                          v306[5] = 0LL;
                                                        }
                                                        v313 = GetProcessHeap();
                                                        HeapFree(v313, 0, v306);
                                                        v816 = 0LL;
                                                      }
                                                      v314 = v792;
                                                      if ( v792 )
                                                      {
                                                        v315 = GetProcessHeap();
                                                        HeapFree(v315, 0, v314);
                                                      }
                                                      v316 = v778;
                                                      if ( v778 )
                                                      {
                                                        v317 = GetProcessHeap();
                                                        HeapFree(v317, 0, v316);
                                                      }
                                                      v318 = v794;
                                                      if ( v794 )
                                                      {
                                                        v319 = (void *)*((_QWORD *)v794 + 1);
                                                        if ( v319 )
                                                        {
                                                          v320 = GetProcessHeap();
                                                          HeapFree(v320, 0, v319);
                                                          v318[1] = 0LL;
                                                        }
                                                        v321 = (void *)v318[3];
                                                        if ( v321 )
                                                        {
                                                          v322 = GetProcessHeap();
                                                          HeapFree(v322, 0, v321);
                                                          v318[3] = 0LL;
                                                        }
                                                        v323 = (void *)v318[5];
                                                        if ( v323 )
                                                        {
                                                          v324 = GetProcessHeap();
                                                          HeapFree(v324, 0, v323);
                                                          v318[5] = 0LL;
                                                        }
                                                        v325 = GetProcessHeap();
                                                        HeapFree(v325, 0, v318);
                                                      }
                                                      v326 = v766;
                                                      if ( v766 )
                                                      {
                                                        v327 = GetProcessHeap();
                                                        HeapFree(v327, 0, v326);
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      if ( !(_DWORD)v777 )
                                                        goto LABEL_605;
                                                      if ( *((_QWORD *)&v777 + 1) )
                                                      {
                                                        pcchLength = *((_QWORD *)&v777 + 1);
                                                        v8 = RtlULongLongAdd(*((_QWORD *)&v777 + 1), 4LL, &pcchLength);
                                                        if ( v8 < 0 )
                                                        {
                                                          v328 = v817;
                                                          v329 = v880;
                                                        }
                                                        else
                                                        {
                                                          v329 = (int *)pcchLength;
                                                          v817 = v328;
                                                          if ( !v328 )
                                                            v329 = 0LL;
                                                          v880 = v329;
                                                        }
                                                        if ( v8 < 0 )
                                                          goto LABEL_438;
                                                        if ( v328 != 4 )
                                                          goto LABEL_608;
                                                        v782 = *v329;
                                                      }
                                                      else
                                                      {
                                                        v8 = -1073741811;
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      v8 = v782;
                                                      if ( v782 == -805306333 )
                                                        v8 = -2147024774;
                                                      v782 = v8;
                                                      if ( v8 != -2147024774 && v8 < 0 )
                                                        goto LABEL_438;
                                                      if ( (_DWORD)v777 != 6 )
                                                      {
LABEL_605:
                                                        v8 = -1073425151;
                                                        goto LABEL_438;
                                                      }
                                                      if ( *((_QWORD *)&v777 + 1) )
                                                      {
                                                        v330 = (void *)*((_QWORD *)&v777 + 1);
                                                        v754 = (void *)*((_QWORD *)&v777 + 1);
                                                        do
                                                        {
                                                          v8 = RtlULongLongAdd(v330, 4LL, &v754);
                                                          if ( v8 < 0 )
                                                            goto LABEL_610;
                                                          v8 = RtlULongLongAdd(v754, v331, &v754);
                                                          if ( v8 < 0 )
                                                            goto LABEL_610;
                                                          v330 = v754;
                                                        }
                                                        while ( v332 == -1 );
                                                        v8 = RtlULongLongAdd(v754, 4LL, &v754);
                                                        if ( v8 < 0 )
                                                        {
LABEL_610:
                                                          v333 = v838;
                                                          v334 = v863;
                                                          goto LABEL_382;
                                                        }
                                                        v334 = v754;
                                                        v838 = v333;
                                                        if ( !v333 )
                                                          v334 = 0LL;
                                                        v863 = v334;
LABEL_382:
                                                        if ( v8 < 0 )
                                                          goto LABEL_438;
                                                        if ( v333 != 8 )
                                                          goto LABEL_608;
                                                        v878 = *v334;
                                                      }
                                                      else
                                                      {
                                                        v8 = -1073741811;
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      if ( *((_QWORD *)&v777 + 1) )
                                                      {
                                                        v335 = (void *)*((_QWORD *)&v777 + 1);
                                                        v754 = (void *)*((_QWORD *)&v777 + 1);
                                                        do
                                                        {
                                                          v8 = RtlULongLongAdd(v335, 4LL, &v754);
                                                          if ( v8 < 0 )
                                                            goto LABEL_612;
                                                          v8 = RtlULongLongAdd(v754, v336, &v754);
                                                          if ( v8 < 0 )
                                                            goto LABEL_612;
                                                          v335 = v754;
                                                        }
                                                        while ( (unsigned int)(v337 + 1) < 2 );
                                                        v8 = RtlULongLongAdd(v754, 4LL, &v754);
                                                        if ( v8 < 0 )
                                                        {
LABEL_612:
                                                          v338 = v825;
                                                          v339 = v876;
                                                          goto LABEL_395;
                                                        }
                                                        v339 = v754;
                                                        v825 = v338;
                                                        if ( !v338 )
                                                          v339 = 0LL;
                                                        v876 = v339;
LABEL_395:
                                                        if ( v8 < 0 )
                                                          goto LABEL_438;
                                                        if ( v338 != 4 )
                                                          goto LABEL_608;
                                                        v834 = *v339;
                                                      }
                                                      else
                                                      {
                                                        v8 = -1073741811;
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      if ( !*((_QWORD *)&v777 + 1) )
                                                      {
                                                        v8 = -1073741811;
                                                        goto LABEL_438;
                                                      }
                                                      v340 = (void *)*((_QWORD *)&v777 + 1);
                                                      v754 = (void *)*((_QWORD *)&v777 + 1);
                                                      while ( 1 )
                                                      {
                                                        v8 = RtlULongLongAdd(v340, 4LL, &v754);
                                                        if ( v8 < 0 )
                                                          break;
                                                        v8 = RtlULongLongAdd(v754, v341, &v754);
                                                        if ( v8 < 0 )
                                                          break;
                                                        v340 = v754;
                                                        if ( (unsigned int)(v342 + 1) >= 3 )
                                                        {
                                                          v8 = RtlULongLongAdd(v754, 4LL, &v754);
                                                          if ( v8 >= 0 )
                                                          {
                                                            v344 = v754;
                                                            v832 = v343;
                                                            if ( !v343 )
                                                              v344 = 0LL;
                                                            v865 = v344;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      v345 = (unsigned int *)*((_QWORD *)&v777 + 1);
                                                      v754 = (void *)*((_QWORD *)&v777 + 1);
                                                      do
                                                      {
                                                        v346 = *v345;
                                                        v8 = RtlULongLongAdd(v345, 4LL, &v754);
                                                        if ( v8 < 0 )
                                                          goto LABEL_615;
                                                        v8 = RtlULongLongAdd(v754, v346, &v754);
                                                        if ( v8 < 0 )
                                                          goto LABEL_615;
                                                        v345 = (unsigned int *)v754;
                                                      }
                                                      while ( (unsigned int)(v347 + 1) < 4 );
                                                      v8 = RtlULongLongAdd(v754, 4LL, &v754);
                                                      if ( v8 < 0 )
                                                      {
LABEL_615:
                                                        v348 = v827;
                                                        v349 = v883;
                                                        goto LABEL_417;
                                                      }
                                                      v349 = (unsigned int *)v754;
                                                      v827 = v348;
                                                      if ( !v348 )
                                                        v349 = 0LL;
                                                      v883 = v349;
LABEL_417:
                                                      if ( v8 < 0 )
                                                      {
                                                        v350 = v836;
                                                      }
                                                      else
                                                      {
                                                        if ( v348 != 4 )
                                                          goto LABEL_608;
                                                        v350 = *v349;
                                                        v836 = *v349;
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      v351 = (unsigned int *)*((_QWORD *)&v777 + 1);
                                                      v754 = (void *)*((_QWORD *)&v777 + 1);
                                                      do
                                                      {
                                                        v352 = *v351;
                                                        v8 = RtlULongLongAdd(v351, 4LL, &v754);
                                                        if ( v8 < 0 )
                                                          goto LABEL_617;
                                                        v8 = RtlULongLongAdd(v754, v352, &v754);
                                                        if ( v8 < 0 )
                                                          goto LABEL_617;
                                                        v351 = (unsigned int *)v754;
                                                      }
                                                      while ( (unsigned int)(v355 + 1) < 5 );
                                                      v8 = RtlULongLongAdd(v754, 4LL, &v754);
                                                      if ( v8 < 0 )
                                                      {
LABEL_617:
                                                        v356 = v829;
                                                        v357 = v867;
                                                        goto LABEL_429;
                                                      }
                                                      v357 = v754;
                                                      v829 = v356;
                                                      if ( !v356 )
                                                        v357 = 0LL;
                                                      v867 = v357;
LABEL_429:
                                                      if ( v8 < 0 )
                                                      {
                                                        v358 = v813;
LABEL_432:
                                                        if ( v8 >= 0 )
                                                        {
                                                          if ( v842 == v878 )
                                                          {
                                                            v808 = v834;
                                                            v806 = v350;
                                                            v795 = v358;
                                                            if ( v350 > 4 || v353 > 4 )
                                                            {
                                                              v8 = -2147024774;
                                                            }
                                                            else
                                                            {
                                                              memcpy_0(v843, v354, v353);
                                                              if ( v782 )
                                                                v8 = v782;
                                                            }
                                                            goto LABEL_438;
                                                          }
                                                          goto LABEL_605;
                                                        }
LABEL_438:
                                                        v4 = v755;
                                                        goto LABEL_439;
                                                      }
                                                      if ( v356 == 4 )
                                                      {
                                                        v358 = *v357;
                                                        v813 = *v357;
                                                        goto LABEL_432;
                                                      }
LABEL_608:
                                                      v8 = -1073741789;
                                                      goto LABEL_438;
                                                    }
                                                    v246 = v418 >> (8 * (4 - v420)) << (8 * (4 - v420));
                                                  }
                                                  else
                                                  {
                                                    v765 = 0;
                                                    LODWORD(v195) = -1;
                                                    v246 = 0;
                                                    v761 = 0;
                                                    v247 = 0;
                                                  }
                                                  v897 = v246;
                                                  goto LABEL_287;
                                                }
                                                v228 = 0;
                                                if ( v195 )
                                                {
                                                  *(_DWORD *)v227 = v217;
                                                  v229 = GetProcessHeap();
                                                  v230 = HeapAlloc(v229, 8u, (unsigned int)v217);
                                                  if ( !v230 )
                                                  {
                                                    v228 = -1073741801;
                                                    LODWORD(v195) = 0;
                                                    goto LABEL_275;
                                                  }
                                                  v227[1] = v230;
                                                  memcpy_0(v230, v195, (unsigned int)v217);
                                                  LODWORD(v195) = 0;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v227 = 0;
                                                  v227[1] = 0LL;
                                                }
                                                v231 = v754;
                                                if ( v754 )
                                                {
                                                  *((_DWORD *)v227 + 4) = v219;
                                                  v232 = GetProcessHeap();
                                                  v233 = HeapAlloc(v232, 8u, v219);
                                                  if ( !v233 )
                                                  {
LABEL_564:
                                                    v228 = -1073741801;
LABEL_275:
                                                    if ( v227 )
                                                    {
                                                      v400 = (void *)v227[1];
                                                      if ( v400 )
                                                      {
                                                        v401 = GetProcessHeap();
                                                        HeapFree(v401, 0, v400);
                                                        v227[1] = 0LL;
                                                      }
                                                      v402 = (void *)v227[3];
                                                      if ( v402 )
                                                      {
                                                        v403 = GetProcessHeap();
                                                        HeapFree(v403, 0, v402);
                                                        v227[3] = 0LL;
                                                      }
                                                      v404 = (void *)v227[5];
                                                      if ( v404 )
                                                      {
                                                        v405 = GetProcessHeap();
                                                        HeapFree(v405, 0, v404);
                                                        v227[5] = 0LL;
                                                      }
                                                      v406 = GetProcessHeap();
                                                      HeapFree(v406, 0, v227);
                                                    }
                                                    goto LABEL_276;
                                                  }
                                                  v227[3] = v233;
                                                  v228 = 0;
                                                  memcpy_0(v233, v231, v219);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v227 + 4) = 0;
                                                  v227[3] = 0LL;
                                                }
                                                v234 = v768;
                                                if ( !v768 )
                                                {
                                                  *((_DWORD *)v227 + 8) = 0;
                                                  v227[5] = 0LL;
                                                  goto LABEL_274;
                                                }
                                                *((_DWORD *)v227 + 8) = v224;
                                                v235 = GetProcessHeap();
                                                v236 = HeapAlloc(v235, 8u, v224);
                                                if ( v236 )
                                                {
                                                  v227[5] = v236;
                                                  v228 = 0;
                                                  memcpy_0(v236, v234, v224);
LABEL_274:
                                                  v216 = v227;
                                                  v227 = 0LL;
                                                  goto LABEL_275;
                                                }
                                                goto LABEL_564;
                                              }
                                              goto LABEL_560;
                                            }
LABEL_581:
                                            v228 = -1073741675;
                                            goto LABEL_582;
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_560:
                                  v228 = -1073741762;
LABEL_582:
                                  LODWORD(v195) = 0;
                                  goto LABEL_279;
                                }
LABEL_439:
                                v3 = v753;
                                goto LABEL_440;
                              }
LABEL_113:
                              v8 = RtlULongLongAdd(v92, v69, &v773);
                              if ( v8 < 0 )
                                goto LABEL_116;
                              if ( (unsigned __int64)(v97 + 2) <= *((_QWORD *)&v757 + 1)
                                                                + (unsigned __int64)DWORD1(v757) )
                              {
                                v98 = v773;
                                *v97 = v69;
                                *v98 = v811;
                                LODWORD(v757) = v757 + 1;
                                goto LABEL_116;
                              }
LABEL_500:
                              v8 = -1073741789;
                              goto LABEL_439;
                            }
                          }
                        }
                      }
                      else
                      {
                        v8 = -1073741811;
                      }
                      if ( v8 < 0 )
                        goto LABEL_439;
                      goto LABEL_105;
                    }
                    v77 = 2 * v756;
                    if ( L"shell-homegroup-Enabled" )
                    {
                      if ( v77 )
                        goto LABEL_82;
                    }
                    else if ( !v77 )
                    {
LABEL_82:
                      if ( *((_QWORD *)&v757 + 1) )
                      {
                        v78 = (unsigned int *)*((_QWORD *)&v757 + 1);
                        v756 = *((_QWORD *)&v757 + 1);
                        if ( (_DWORD)v757 )
                        {
                          while ( 1 )
                          {
                            v79 = RtlUIntAdd((unsigned int)v69, *v78, &dwBytes);
                            v8 = v79;
                            if ( v79 >= 0 )
                              v81 = dwBytes;
                            v788 = v81;
                            if ( v79 < 0 )
                              break;
                            v8 = RtlULongLongAdd(v80, v81, &v756);
                            if ( v8 < 0 )
                              break;
                            v78 = (unsigned int *)v756;
                            LODWORD(v51) = (_DWORD)v51 + 1;
                            if ( (unsigned int)v51 >= (unsigned int)v757 )
                              goto LABEL_89;
                          }
                          v51 = 0LL;
                        }
                        else
                        {
LABEL_89:
                          v51 = 0LL;
                          v8 = RtlULongLongAdd(v78, v69, &v773);
                          if ( v8 >= 0 )
                          {
                            if ( (unsigned __int64)v82 + v83 + 4 > *((_QWORD *)&v757 + 1)
                                                                 + (unsigned __int64)DWORD1(v757) )
                            {
                              v8 = -1073741789;
                            }
                            else
                            {
                              v84 = v773;
                              *v82 = v83;
                              memcpy_0(v84, L"shell-homegroup-Enabled", (unsigned int)v83);
                              LODWORD(v757) = v757 + 1;
                            }
                          }
                        }
                      }
                      else
                      {
                        v371 = RtlUIntAdd((unsigned int)v69, v77, &dwBytes);
                        v372 = v788;
                        v8 = v371;
                        if ( v371 >= 0 )
                          v372 = (unsigned int)dwBytes;
                        v788 = v372;
                        if ( v371 >= 0 )
                        {
                          v8 = RtlUIntAdd(DWORD1(v757), v372, (char *)&v757 + 4);
                          if ( v8 >= 0 )
                          {
                            LODWORD(v757) = v757 + 1;
                            v8 = 0;
                          }
                        }
                      }
                      goto LABEL_92;
                    }
                    v8 = -1073741811;
                    goto LABEL_92;
                  }
                }
                goto LABEL_77;
              }
              v70 = (unsigned int *)*((_QWORD *)&v757 + 1);
              v756 = *((_QWORD *)&v757 + 1);
              if ( (_DWORD)v757 )
              {
                while ( 1 )
                {
                  v71 = RtlUIntAdd((unsigned int)v69, *v70, &dwBytes);
                  v8 = v71;
                  if ( v71 >= 0 )
                    v73 = dwBytes;
                  v793 = v73;
                  if ( v71 < 0 )
                    break;
                  v8 = RtlULongLongAdd(v72, v73, &v756);
                  if ( v8 < 0 )
                    break;
                  v70 = (unsigned int *)v756;
                  if ( v74 + 1 >= (unsigned int)v757 )
                    goto LABEL_74;
                }
LABEL_77:
                if ( v8 >= 0 )
                  goto LABEL_78;
LABEL_462:
                v3 = v7;
                goto LABEL_440;
              }
LABEL_74:
              v8 = RtlULongLongAdd(v70, v69, &v773);
              if ( v8 < 0 )
                goto LABEL_77;
              if ( (unsigned __int64)(v75 + 3) <= *((_QWORD *)&v757 + 1) + (unsigned __int64)DWORD1(v757) )
              {
                v76 = v773;
                *v75 = 8;
                *v76 = v845;
                LODWORD(v757) = v757 + 1;
                goto LABEL_77;
              }
LABEL_461:
              v8 = -1073741789;
              goto LABEL_462;
            }
          }
LABEL_65:
          if ( v8 < 0 )
            goto LABEL_462;
          goto LABEL_66;
        }
        v61 = (unsigned int *)*((_QWORD *)&v757 + 1);
        v756 = *((_QWORD *)&v757 + 1);
        if ( (_DWORD)v757 )
        {
          while ( 1 )
          {
            v62 = RtlUIntAdd(4LL, *v61, &dwBytes);
            v8 = v62;
            if ( v62 >= 0 )
              v65 = dwBytes;
            v786 = v65;
            if ( v62 < 0 )
              break;
            v8 = RtlULongLongAdd(v64, v65, &v756);
            if ( v8 < 0 )
              goto LABEL_64;
            v61 = (unsigned int *)v756;
            if ( v66 + 1 >= (unsigned int)v757 )
              goto LABEL_61;
          }
          v69 = v63;
          goto LABEL_65;
        }
LABEL_61:
        v8 = RtlULongLongAdd(v61, 4LL, &v773);
        if ( v8 < 0 )
        {
          v69 = v50;
          goto LABEL_65;
        }
        if ( (unsigned __int64)v67 + v13 + 4 > *((_QWORD *)&v757 + 1) + (unsigned __int64)DWORD1(v757) )
          goto LABEL_461;
        v68 = v773;
        *v67 = v13;
        memcpy_0(v68, v12, v13);
        LODWORD(v757) = v757 + 1;
      }
      else
      {
        v8 = -1073741811;
      }
LABEL_64:
      v69 = 4LL;
      goto LABEL_65;
    }
  }
LABEL_440:
  v359 = (void *)*((_QWORD *)&v757 + 1);
  v360 = 0LL;
  *(_QWORD *)&v757 = 0LL;
  if ( *((_QWORD *)&v757 + 1) )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v359);
    v360 = 0LL;
    *((_QWORD *)&v757 + 1) = 0LL;
  }
  v362 = (void *)*((_QWORD *)&v777 + 1);
  *(_QWORD *)&v777 = 0LL;
  if ( *((_QWORD *)&v777 + 1) )
  {
    v363 = GetProcessHeap();
    HeapFree(v363, 0, v362);
    v360 = 0LL;
    *((_QWORD *)&v777 + 1) = 0LL;
  }
  if ( v3 )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v3);
    v360 = 0LL;
  }
  if ( v4 )
  {
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v4);
    v360 = 0LL;
  }
  if ( v8 >= 0 )
  {
    if ( !v795 )
    {
LABEL_450:
      v366 = v808;
      v1 = v896;
      v877 = v806;
      v818 = (int *)v843;
      v781 = v360;
      goto LABEL_451;
    }
    v764 = 0uLL;
    v422 = 0LL;
    v423 = 0LL;
    v801 = 0uLL;
    v821 = 0;
    v869 = &unk_180708820;
    v850 = 160LL;
    v424 = GetProcessHeap();
    v425 = HeapAlloc(v424, 8u, 0xA0uLL);
    v360 = 0LL;
    v426 = v425;
    if ( !v425 )
      goto LABEL_1013;
    memcpy_0(v425, v869, v850);
    v427 = (unsigned int)v850;
    v422 = v426;
    v755 = v426;
    v872 = &unk_180708960;
    v844 = 8LL;
    v428 = GetProcessHeap();
    v429 = HeapAlloc(v428, 8u, 8uLL);
    v360 = 0LL;
    v430 = v429;
    if ( !v429 )
    {
LABEL_1013:
      v746 = (void *)*((_QWORD *)&v764 + 1);
      *(_QWORD *)&v764 = 0LL;
      if ( *((_QWORD *)&v764 + 1) )
      {
        v747 = GetProcessHeap();
        HeapFree(v747, 0, v746);
        v360 = 0LL;
        *((_QWORD *)&v764 + 1) = 0LL;
      }
      v748 = (void *)*((_QWORD *)&v801 + 1);
      *(_QWORD *)&v801 = 0LL;
      if ( *((_QWORD *)&v801 + 1) )
      {
        v749 = GetProcessHeap();
        HeapFree(v749, 0, v748);
        v360 = 0LL;
        *((_QWORD *)&v801 + 1) = 0LL;
      }
      if ( v422 )
      {
        v750 = GetProcessHeap();
        HeapFree(v750, 0, v422);
        v360 = 0LL;
      }
      if ( v423 )
      {
        v751 = GetProcessHeap();
        HeapFree(v751, 0, v423);
        v360 = 0LL;
      }
      goto LABEL_450;
    }
    memcpy_0(v429, v872, v844);
    v431 = v844;
    v423 = v430;
    v754 = v430;
    v853 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, SecuritySet) < 0 )
      goto LABEL_1012;
    v789 = SecuritySet[0];
    if ( (int)RtlUIntAdd(0LL, SecuritySet[0], &dwBytes) < 0 )
      goto LABEL_1012;
    if ( (int)RtlUIntAdd(v432, (unsigned int)v427, SecuritySet) < 0 )
      goto LABEL_1012;
    v789 = SecuritySet[0];
    v433 = RtlUIntAdd((unsigned int)dwBytes, SecuritySet[0], &dwBytes);
    if ( (v435 | v433) < 0 )
      goto LABEL_1012;
    if ( (int)RtlUIntAdd(v434, v431, SecuritySet) < 0 )
      goto LABEL_1012;
    v789 = SecuritySet[0];
    v436 = RtlUIntAdd((unsigned int)dwBytes, SecuritySet[0], &dwBytes);
    if ( (v438 | v436) < 0 )
      goto LABEL_1012;
    if ( (int)RtlUIntAdd(v437, (unsigned int)((_DWORD)v360 + 8), SecuritySet) < 0 )
      goto LABEL_1012;
    v789 = SecuritySet[0];
    v439 = RtlUIntAdd((unsigned int)dwBytes, SecuritySet[0], &dwBytes);
    if ( (v440 | v439) < 0 )
      goto LABEL_1012;
    DWORD1(v764) = dwBytes;
    v441 = dwBytes;
    v442 = GetProcessHeap();
    v443 = HeapAlloc(v442, 8u, v441);
    v360 = 0LL;
    if ( !v443 )
      goto LABEL_1012;
    *((_QWORD *)&v764 + 1) = v443;
    LODWORD(v764) = 0;
    v809 = 4;
    if ( &v809 )
    {
      v444 = RtlULongLongAdd(v443, 4LL, &v773);
      if ( v444 < 0 || v445 + 2 > (_DWORD *)((char *)v445 + DWORD1(v764)) )
        goto LABEL_1012;
      v446 = v773;
      *v445 = 4;
      *v446 = v809;
      LODWORD(v764) = v764 + 1;
    }
    else
    {
      v444 = -1073741811;
    }
    if ( v444 < 0 )
      goto LABEL_1012;
    if ( (_DWORD)v427 )
    {
      if ( *((unsigned int **)&v764 + 1) == v360 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v427, &dwBytes) < 0 )
          goto LABEL_1012;
        v822 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v764), (unsigned int)dwBytes, (char *)&v764 + 4) < 0 )
          goto LABEL_1012;
        LODWORD(v764) = v764 + 1;
        goto LABEL_651;
      }
      v447 = (unsigned int *)*((_QWORD *)&v764 + 1);
      v766 = (LPVOID)*((_QWORD *)&v764 + 1);
      if ( (unsigned int)v764 > (unsigned int)v360 )
      {
        while ( (int)RtlUIntAdd(4LL, *v447, &dwBytes) >= 0 )
        {
          v822 = dwBytes;
          if ( (int)RtlULongLongAdd(v448, (unsigned int)dwBytes, &v766) < 0 )
            break;
          v447 = (unsigned int *)v766;
          if ( v449 + 1 >= (unsigned int)v764 )
            goto LABEL_646;
        }
        goto LABEL_1012;
      }
LABEL_646:
      v450 = RtlULongLongAdd(v447, 4LL, &v773);
      if ( v450 < 0 || (unsigned __int64)v451 + v427 + 4 > *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
        goto LABEL_1012;
      v452 = v773;
      *v451 = v427;
      memcpy_0(v452, v426, v427);
      LODWORD(v764) = v764 + 1;
      v360 = 0LL;
    }
    else
    {
      v450 = -1073741811;
    }
    if ( v450 < 0 )
      goto LABEL_1012;
LABEL_651:
    if ( v431 )
    {
      if ( *((unsigned int **)&v764 + 1) == v360 )
      {
        if ( (int)RtlUIntAdd(4LL, v431, &dwBytes) < 0 )
          goto LABEL_1012;
        v824 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v764), (unsigned int)dwBytes, (char *)&v764 + 4) < 0 )
          goto LABEL_1012;
        LODWORD(v764) = v764 + 1;
LABEL_665:
        v848 = v853;
        if ( !&v848 )
        {
          v462 = -1073741811;
LABEL_678:
          if ( v462 >= 0 )
            goto LABEL_679;
          goto LABEL_1012;
        }
        if ( *((unsigned int **)&v764 + 1) == v360 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes) >= 0 )
          {
            v826 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v764), (unsigned int)dwBytes, (char *)&v764 + 4) >= 0 )
            {
              LODWORD(v764) = v764 + 1;
LABEL_679:
              if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes) >= 0 )
              {
                v833 = dwBytes;
                SecuritySet[0] = dwBytes;
                if ( (int)RtlUIntAdd(v465, 8LL, &dwBytes) >= 0 )
                {
                  v833 = dwBytes;
                  if ( (int)RtlUIntAdd(v466, (unsigned int)dwBytes, SecuritySet) >= 0 )
                  {
                    v467 = (size_t)v360;
                    v468 = (unsigned int)v360;
                    v756 = (size_t)v360;
                    v469 = (int)v360;
                    v815 = v360;
                    v470 = v360;
                    v766 = v360;
                    LODWORD(v753) = (_DWORD)v360;
                    v778 = v360;
                    v769 = (unsigned int)v360;
                    v794 = v360;
                    v792 = v360;
                    v780 = (unsigned int)v360;
                    v846 = __rdtsc();
                    v774 = 8;
                    v472 = RtlUIntAdd(8LL, DWORD1(v764), &v774);
                    if ( v472 >= 0 )
                    {
                      v473 = (v774 + 7) & 0xFFFFFFF8;
                      if ( v473 >= v774 )
                      {
                        v774 = (v774 + 7) & 0xFFFFFFF8;
                        v474 = v473;
                        v475 = GetProcessHeap();
                        v476 = (char *)HeapAlloc(v475, 8u, v474);
                        v360 = 0LL;
                        v477 = v476;
                        if ( v476 )
                        {
                          v768 = v476;
                          *(_DWORD *)v476 = v764;
                          v472 = RtlULongLongAdd(v476, 4LL, &v768);
                          if ( v472 >= 0 )
                          {
                            v478 = v768;
                            *(_DWORD *)v768 = DWORD1(v764);
                            v472 = RtlULongLongAdd(v478, v471, &v768);
                            if ( v472 >= 0 )
                            {
                              *(_QWORD *)&v477[v774 - 8] = v846;
                              memcpy_0(v768, *((const void **)&v764 + 1), DWORD1(v764));
                              v468 = v774;
                              v360 = 0LL;
                              v756 = (size_t)v477;
                              v477 = 0LL;
                            }
                          }
                          if ( v477 )
                          {
                            v479 = GetProcessHeap();
                            HeapFree(v479, 0, v477);
                            v360 = 0LL;
                          }
                          v467 = v756;
                        }
                        else
                        {
                          v472 = -1073741801;
                          v467 = (size_t)v470;
                        }
                      }
                      else
                      {
                        v472 = -1073741675;
                      }
                    }
                    v480 = v472 | 0x10000000;
                    if ( v480 < 0 )
                      goto LABEL_968;
                    v858 = (__int64 *)v360;
                    v481 = v360;
                    v860 = (__int64)v360;
                    v862 = v360;
                    v864 = (__int64)v360;
                    v828 = v360;
                    v856 = v360;
                    pcchLength = (size_t)v360;
                    if ( v467 )
                    {
                      v781 = (void *)v468;
                      if ( v468
                        && (v483 = DirectUI::HAlloc((DirectUI *)(v468 + 8), v471),
                            v360 = 0LL,
                            v772 = v483,
                            (v484 = v483) != 0LL) )
                      {
                        v485 = 0;
                        v486 = 0LL;
                        LOBYTE(dwBytes) = 0;
                        do
                        {
                          v485 ^= *(_BYTE *)(v486 + v467);
                          ++v486;
                        }
                        while ( v486 < v468 );
                        LOBYTE(dwBytes) = v485;
                        v487 = -1;
                        v765 = 0;
                        v488 = (unsigned __int8 *)v467;
                        v758 = -1;
                        LODWORD(v768) = 0;
                        v489 = 0;
                        v490 = v483;
                        v762 = 0;
                        v491 = v468 & 7;
                        if ( (v468 & 7) != 0 )
                        {
                          v765 = 0;
                          v492 = 0;
                          LODWORD(v768) = 0;
                          v493 = 0;
                          v494 = 56;
                          do
                          {
                            v495 = *v488;
                            if ( v489 >= 4 )
                              v492 |= v495 << v494;
                            else
                              v493 |= v495 << (v494 - 32);
                            ++v488;
                            ++v489;
                            v494 -= 8;
                          }
                          while ( v489 < v491 );
                          LODWORD(v768) = v493;
                          v765 = v492;
                          v496 = v492 ^ 0x90DDC3B0;
                          v489 = v493 ^ 0xE0E72D5C;
                          v758 = v496;
                          v762 = v493 ^ 0xE0E72D5C;
                          v497 = 0;
                          if ( (v468 & 7) != 0 )
                          {
                            do
                            {
                              if ( v497 >= 4 )
                              {
                                v496 = __ROL4__(v496, 8);
                                *v490 = v496;
                              }
                              else
                              {
                                v489 = __ROL4__(v489, 8);
                                *v490 = v489;
                              }
                              ++v490;
                              ++v497;
                            }
                            while ( v497 < v491 );
                            v489 = v762;
                            v496 = v758;
                          }
                          v498 = v491 - 4;
                          if ( v491 - 4 <= 0 )
                          {
                            v758 = 0;
                            v487 = 0;
                            if ( v498 < 0 )
                            {
                              v489 = (unsigned int)v489 >> (-8 * v498) << (-8 * v498);
                              v762 = v489;
                            }
                          }
                          else
                          {
                            v487 = v496 >> (8 * (4 - v498)) << (8 * (4 - v498));
                            v758 = v487;
                          }
                        }
                        v499 = v468 >> 3;
                        if ( v468 >> 3 )
                        {
                          v500 = v765;
                          v501 = v490 + 7;
                          v502 = (int)v768;
                          v503 = v488 + 2;
                          do
                          {
                            v504 = v503[1] | ((*v503 | ((*(v503 - 1) | (*(v503 - 2) << 8)) << 8)) << 8);
                            v505 = v503[5];
                            v506 = (v503[4] | ((v503[3] | (v503[2] << 8)) << 8)) << 8;
                            v503 += 8;
                            v507 = v505 | v506;
                            v508 = v507 ^ v487;
                            v509 = v504 ^ (__ROR4__(v508, 5) + 18333 * __ROL4__(-1972736996 - v508, 11)) ^ v489;
                            v510 = (47098 * (v509 ^ 0x479D)) ^ __ROR4__(v509, 1) ^ v508;
                            v511 = __ROR4__(v510, 1) ^ (27676 * __ROL4__(v510 ^ 0x8A6A, 2)) ^ v509;
                            v512 = (35434 * __ROL4__(v511 ^ 0xB7FA479D, 5) - (v511 >> 8)) ^ v510;
                            v513 = (v512 >> 1) ^ (18333 * (v512 ^ 0x8A6A)) ^ v511;
                            v514 = (v513 >> 2) ^ (47098 * __ROL4__(v513 - 18333, 5)) ^ v512;
                            v515 = (__ROL4__(v514, 14) + 27676 * __ROL4__(v514 ^ 0xB7FA, 1)) ^ v513;
                            v516 = v514 ^ (v515 - 35434) ^ 0xB7FA479D;
                            v517 = (47098 * (__ROR4__(v516, 8) - 18333)) ^ v515;
                            v518 = v517 ^ v516 ^ 0x3D902B81;
                            v519 = __ROR4__(v518, 9) ^ (27676 * __ROR4__(-1208334435 - v518, 4)) ^ v517;
                            v520 = ((v519 >> 13) + 35434 * __ROL4__(v519 ^ 0x479D, 6)) ^ v518;
                            v521 = (v520 >> 15) ^ (18333 * __ROL4__(v520 - 27676, 3)) ^ (v520 + 1972718663) ^ v519;
                            v522 = (47098 * (v521 - 27676) - (v521 >> 13)) ^ v520;
                            v523 = __ROR4__(v522, 11) ^ (27676 * __ROR4__(-1208334435 - v522, 9)) ^ v521;
                            v524 = (v523 + 1208299001) ^ v522;
                            v525 = (18333 * (v524 ^ 0xB7FA) - __ROR4__(v524, 7)) ^ v523;
                            v526 = (47098 * __ROL4__(v525 ^ 0x8A6A, 4) - __ROR4__(v525, 16)) ^ v524;
                            v527 = (__ROR4__(v526, 4) + 27676 * __ROR4__(-1208334435 - v526, 10)) ^ v525;
                            v528 = __ROR4__(v527, 9) ^ (35434 * __ROR4__(v527 + 1208334435, 4)) ^ v526;
                            v529 = (18333 * __ROL4__(v528 ^ 0x8A6A6C1C, 8) - __ROL4__(v528, 2)) ^ v527;
                            v530 = (47098 * __ROR4__(-1972736996 - v529, 11) - __ROR4__(v529, 12)) ^ v528;
                            v531 = (v530 >> 8) ^ (27676 * (v530 ^ 0xB7FA)) ^ v529;
                            v762 = v502 ^ v531;
                            v502 = v504;
                            v758 = v500 ^ v531 ^ v530 ^ 0x3D902B81;
                            v500 = v507;
                            *(v501 - 4) = v762;
                            v762 = __ROR4__(v762, 8);
                            *v501 = v758;
                            v501 += 8;
                            v758 = __ROR4__(v758, 8);
                            *(v501 - 13) = v762;
                            v762 = __ROR4__(v762, 8);
                            *(v501 - 9) = v758;
                            v758 = __ROR4__(v758, 8);
                            *(v501 - 14) = v762;
                            v762 = __ROR4__(v762, 8);
                            *(v501 - 10) = v758;
                            v758 = __ROR4__(v758, 8);
                            *(v501 - 15) = v762;
                            *(v501 - 11) = v758;
                            v489 = __ROR4__(v762, 8);
                            v487 = __ROR4__(v758, 8);
                            v762 = v489;
                            v758 = v487;
                            --v499;
                          }
                          while ( v499 );
                          v485 = dwBytes;
                          v481 = (_QWORD *)pcchLength;
                          v468 = (unsigned __int64)v781;
                          v484 = v772;
                        }
                        v532 = v468 + 8;
                        *(_QWORD *)&v484[v468] = v485;
                        v828 = v484;
                        v856 = (unsigned int *)(v468 + 8);
                        v858 = &qword_180708968;
                        v860 = 8LL;
                        v864 = 160LL;
                        v862 = (unsigned int *)xmmword_1807088C0;
                        v533 = GetProcessHeap();
                        v534 = HeapAlloc(v533, 8u, 0x30uLL);
                        v360 = 0LL;
                        v535 = v534;
                        if ( v534 )
                        {
                          *v534 = v532;
                          v536 = GetProcessHeap();
                          v537 = HeapAlloc(v536, 8u, v532);
                          v360 = 0LL;
                          if ( !v537 )
                            goto LABEL_726;
                          *((_QWORD *)v535 + 1) = v537;
                          memcpy_0(v537, v484, v532);
                          v535[4] = 160;
                          v538 = GetProcessHeap();
                          v539 = HeapAlloc(v538, 8u, 0xA0uLL);
                          v360 = 0LL;
                          if ( !v539 )
                            goto LABEL_726;
                          *((_QWORD *)v535 + 3) = v539;
                          *v539 = xmmword_1807088C0[0];
                          v539[1] = xmmword_1807088C0[1];
                          v539[2] = xmmword_1807088C0[2];
                          v539[3] = xmmword_1807088C0[3];
                          v539[4] = xmmword_1807088C0[4];
                          v539[5] = xmmword_1807088C0[5];
                          v539[6] = xmmword_1807088C0[6];
                          v539[7] = xmmword_1807088C0[7];
                          v539[8] = xmmword_1807088C0[8];
                          v539[9] = xmmword_1807088C0[9];
                          v535[8] = 8;
                          v540 = GetProcessHeap();
                          v541 = HeapAlloc(v540, 8u, 8uLL);
                          v360 = 0LL;
                          if ( v541 )
                          {
                            *((_QWORD *)v535 + 5) = v541;
                            v481 = v535;
                            *v541 = qword_180708968;
                            v482 = 0;
                            v535 = 0LL;
                          }
                          else
                          {
LABEL_726:
                            v482 = -1073741801;
                          }
                          if ( v535 )
                          {
                            v542 = (void *)*((_QWORD *)v535 + 1);
                            if ( v542 )
                            {
                              v543 = GetProcessHeap();
                              HeapFree(v543, 0, v542);
                              *((_QWORD *)v535 + 1) = 0LL;
                            }
                            v544 = (void *)*((_QWORD *)v535 + 3);
                            if ( v544 )
                            {
                              v545 = GetProcessHeap();
                              HeapFree(v545, 0, v544);
                              *((_QWORD *)v535 + 3) = 0LL;
                            }
                            v546 = (void *)*((_QWORD *)v535 + 5);
                            if ( v546 )
                            {
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v546);
                              *((_QWORD *)v535 + 5) = 0LL;
                            }
                            v548 = GetProcessHeap();
                            HeapFree(v548, 0, v535);
                            v360 = 0LL;
                          }
                        }
                        else
                        {
                          v482 = -1073741801;
                        }
                        v469 = (int)v753;
                        if ( v482 >= 0 )
                        {
                          v815 = v481;
                          v481 = 0LL;
                        }
                      }
                      else
                      {
                        v482 = -1073741823;
                      }
                      v549 = v828;
                      if ( v828 )
                      {
                        v550 = GetProcessHeap();
                        HeapFree(v550, 0, v549);
                        v360 = 0LL;
                        v828 = 0LL;
                      }
                      if ( v481 )
                      {
                        v551 = (void *)v481[1];
                        if ( v551 )
                        {
                          v552 = GetProcessHeap();
                          HeapFree(v552, 0, v551);
                          v481[1] = 0LL;
                        }
                        v553 = (void *)v481[3];
                        if ( v553 )
                        {
                          v554 = GetProcessHeap();
                          HeapFree(v554, 0, v553);
                          v481[3] = 0LL;
                        }
                        v555 = (void *)v481[5];
                        if ( v555 )
                        {
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v555);
                          v481[5] = 0LL;
                        }
                        v557 = GetProcessHeap();
                        HeapFree(v557, 0, v481);
                        v360 = 0LL;
                      }
                      v470 = (unsigned int *)v778;
                    }
                    else
                    {
                      v482 = -1073741811;
                    }
                    v480 = v482 | 0x10000000;
                    if ( v480 < 0 )
                      goto LABEL_968;
                    v558 = (const void **)v815;
                    LODWORD(dwBytes) = 4;
                    v560 = RtlUIntAdd(4LL, *(unsigned int *)v815, &dwBytes);
                    if ( v560 < 0
                      || (v560 = RtlUIntAdd((unsigned int)dwBytes, v559, &dwBytes), v560 < 0)
                      || (v560 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v558 + 4), &dwBytes), v560 < 0)
                      || (v560 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v560 < 0) )
                    {
                      v561 = v787;
                    }
                    else
                    {
                      v560 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v558 + 8), &dwBytes);
                      v561 = v787;
                      if ( v560 >= 0 )
                        v561 = dwBytes;
                      v787 = v561;
                    }
                    if ( v560 >= 0 )
                    {
                      v562 = v561;
                      v563 = GetProcessHeap();
                      v564 = HeapAlloc(v563, 8u, v562);
                      v360 = 0LL;
                      v565 = v564;
                      if ( v564 )
                      {
                        v753 = v564;
                        *v564 = *(_DWORD *)v558;
                        v560 = RtlULongLongAdd(v564, 4LL, &v753);
                        if ( v560 >= 0 )
                        {
                          memcpy_0(v753, v558[1], *(unsigned int *)v558);
                          v566 = RtlULongLongAdd(v753, *(unsigned int *)v558, &v753);
                          v360 = 0LL;
                          v560 = v566;
                          if ( v566 >= 0 )
                          {
                            v567 = v753;
                            *(_DWORD *)v753 = *((_DWORD *)v558 + 4);
                            v560 = RtlULongLongAdd(v567, 4LL, &v753);
                            if ( v560 >= 0 )
                            {
                              memcpy_0(v753, v558[3], *((unsigned int *)v558 + 4));
                              v568 = RtlULongLongAdd(v753, *((unsigned int *)v558 + 4), &v753);
                              v360 = 0LL;
                              v560 = v568;
                              if ( v568 >= 0 )
                              {
                                v569 = v753;
                                *(_DWORD *)v753 = *((_DWORD *)v558 + 8);
                                v560 = RtlULongLongAdd(v569, 4LL, &v753);
                                if ( v560 >= 0 )
                                {
                                  memcpy_0(v753, v558[5], *((unsigned int *)v558 + 8));
                                  v570 = RtlULongLongAdd(v753, *((unsigned int *)v558 + 8), &v753);
                                  v360 = 0LL;
                                  v560 = v570;
                                  if ( v570 >= 0 )
                                  {
                                    v469 = v787;
                                    v766 = v565;
                                    v565 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v565 )
                        {
                          v571 = GetProcessHeap();
                          HeapFree(v571, 0, v565);
                          v360 = 0LL;
                        }
                      }
                      else
                      {
                        v560 = -1073741801;
                      }
                    }
                    v480 = v560 | 0x10000000;
                    if ( v480 < 0 )
                      goto LABEL_968;
                    v866 = v360;
                    v572 = 0;
                    v835 = (int)v360;
                    v837 = 0;
                    v868 = 0LL;
                    v790 = 8;
                    v573 = RtlUIntAdd(8LL, SecuritySet[0], &v790);
                    v480 = v573 | 0x10000000;
                    if ( v573 < 0 )
                      goto LABEL_807;
                    v575 = (v790 + 7) & 0xFFFFFFF8;
                    if ( v575 >= v790 )
                    {
                      v807 = (v790 + 7) & 0xFFFFFFF8;
                      v576 = RtlUIntAdd(v575, v574, &v807);
                      v577 = v803;
                      v480 = v576;
                      if ( v576 >= 0 )
                        v577 = v807;
                      v803 = v577;
                    }
                    else
                    {
                      v480 = -1073741675;
                    }
                    if ( v480 < 0 )
                      goto LABEL_807;
                    if ( !*((_QWORD *)&v764 + 1) || (unsigned int)v764 <= 1 )
                      goto LABEL_806;
                    v578 = (unsigned int *)*((_QWORD *)&v764 + 1);
                    *(_QWORD *)SecuritySet = *((_QWORD *)&v764 + 1);
                    while ( 1 )
                    {
                      v579 = *v578;
                      v480 = RtlULongLongAdd(v578, 4LL, SecuritySet);
                      if ( v480 < 0 )
                        break;
                      v480 = RtlULongLongAdd(*(_QWORD *)SecuritySet, v579, SecuritySet);
                      if ( v480 < 0 )
                        break;
                      v578 = *(unsigned int **)SecuritySet;
                      if ( v580 != -1 )
                      {
                        v480 = RtlULongLongAdd(*(_QWORD *)SecuritySet, 4LL, SecuritySet);
                        if ( v480 >= 0 )
                        {
                          v582 = *(unsigned int **)SecuritySet;
                          v835 = v581;
                          if ( !v581 )
                            v582 = 0LL;
                          v866 = v582;
                        }
                        break;
                      }
                    }
                    if ( v480 < 0 )
                      goto LABEL_807;
                    if ( (unsigned int)v764 > 2 )
                    {
                      v583 = (unsigned int *)*((_QWORD *)&v764 + 1);
                      *(_QWORD *)SecuritySet = *((_QWORD *)&v764 + 1);
                      while ( 1 )
                      {
                        v584 = *v583;
                        v480 = RtlULongLongAdd(v583, 4LL, SecuritySet);
                        if ( v480 < 0 )
                          break;
                        v480 = RtlULongLongAdd(*(_QWORD *)SecuritySet, v584, SecuritySet);
                        if ( v480 < 0 )
                          break;
                        v583 = *(unsigned int **)SecuritySet;
                        if ( (unsigned int)(v586 + 1) >= 2 )
                        {
                          v480 = RtlULongLongAdd(*(_QWORD *)SecuritySet, 4LL, SecuritySet);
                          if ( v480 >= 0 )
                          {
                            v588 = *(void **)SecuritySet;
                            v572 = v587;
                            if ( !v587 )
                              v588 = 0LL;
                            v837 = v587;
                            v868 = v588;
                          }
                          break;
                        }
                      }
                      if ( v480 >= 0 )
                      {
                        LODWORD(dwBytes) = 4;
                        v480 = RtlUIntAdd(4LL, v585, &dwBytes);
                        if ( v480 < 0 || (v480 = RtlUIntAdd((unsigned int)dwBytes, v589, &dwBytes), v480 < 0) )
                        {
                          v360 = 0LL;
                        }
                        else
                        {
                          v591 = RtlUIntAdd((unsigned int)dwBytes, v590, &dwBytes);
                          v360 = 0LL;
                          v480 = v591;
                          if ( v591 >= 0 )
                          {
                            v480 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                            if ( v480 >= 0 )
                            {
                              v480 = RtlUIntAdd((unsigned int)dwBytes, v572, &dwBytes);
                              v592 = v804;
                              if ( v480 >= 0 )
                                v592 = dwBytes;
                              v804 = v592;
                              goto LABEL_813;
                            }
                          }
                        }
                        v592 = v804;
LABEL_813:
                        if ( v480 < 0 )
                        {
LABEL_968:
                          v714 = (void *)v756;
                          if ( v756 )
                          {
                            v715 = GetProcessHeap();
                            HeapFree(v715, 0, v714);
                            v360 = 0LL;
                          }
                          v716 = v815;
                          if ( v815 )
                          {
                            v717 = (void *)*((_QWORD *)v815 + 1);
                            if ( v717 )
                            {
                              v718 = GetProcessHeap();
                              HeapFree(v718, 0, v717);
                              v716[1] = 0LL;
                            }
                            v719 = (void *)v716[3];
                            if ( v719 )
                            {
                              v720 = GetProcessHeap();
                              HeapFree(v720, 0, v719);
                              v716[3] = 0LL;
                            }
                            v721 = (void *)v716[5];
                            if ( v721 )
                            {
                              v722 = GetProcessHeap();
                              HeapFree(v722, 0, v721);
                              v716[5] = 0LL;
                            }
                            v723 = GetProcessHeap();
                            HeapFree(v723, 0, v716);
                            v360 = 0LL;
                            v815 = 0LL;
                          }
                          v724 = v766;
                          if ( v766 )
                          {
                            v725 = GetProcessHeap();
                            HeapFree(v725, 0, v724);
                            v360 = 0LL;
                          }
                          v726 = v778;
                          if ( v778 )
                          {
                            v727 = GetProcessHeap();
                            HeapFree(v727, 0, v726);
                            v360 = 0LL;
                          }
                          v728 = v794;
                          if ( v794 )
                          {
                            v729 = (void *)*((_QWORD *)v794 + 1);
                            if ( v729 )
                            {
                              v730 = GetProcessHeap();
                              HeapFree(v730, 0, v729);
                              v728[1] = 0LL;
                            }
                            v731 = (void *)v728[3];
                            if ( v731 )
                            {
                              v732 = GetProcessHeap();
                              HeapFree(v732, 0, v731);
                              v728[3] = 0LL;
                            }
                            v733 = (void *)v728[5];
                            if ( v733 )
                            {
                              v734 = GetProcessHeap();
                              HeapFree(v734, 0, v733);
                              v728[5] = 0LL;
                            }
                            v735 = GetProcessHeap();
                            HeapFree(v735, 0, v728);
                            v360 = 0LL;
                          }
                          v736 = v792;
                          if ( v792 )
                          {
                            v737 = GetProcessHeap();
                            HeapFree(v737, 0, v736);
                            v360 = 0LL;
                          }
                          if ( v480 >= 0 )
                          {
                            if ( (_DWORD)v801 )
                            {
                              v738 = (unsigned int *)*((_QWORD *)&v801 + 1);
                              if ( *((_QWORD *)&v801 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v801 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v801 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v742 = (int *)pcchLength;
                                  v852 = v741;
                                  if ( !v741 )
                                    v742 = (int *)v360;
                                  v892 = v742;
                                  if ( v741 == v739 )
                                  {
                                    v821 = *v742;
                                    if ( v821 >= 0 && v740 > 1 )
                                    {
                                      for ( *(_QWORD *)SecuritySet = v738;
                                            (int)RtlULongLongAdd(v738, 4LL, SecuritySet) >= 0
                                         && (int)RtlULongLongAdd(*(_QWORD *)SecuritySet, *v738, SecuritySet) >= 0;
                                            v738 = *(unsigned int **)SecuritySet )
                                      {
                                        if ( v743 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(*(_QWORD *)SecuritySet, 4LL, SecuritySet) >= 0 )
                                          {
                                            v745 = *(_QWORD **)SecuritySet;
                                            v854 = v744;
                                            if ( !v744 )
                                              v745 = v360;
                                            v893 = v745;
                                            if ( v744 == 8 )
                                              v894 = *v745;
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
                          v422 = v755;
                          v423 = v754;
                          goto LABEL_1013;
                        }
                        if ( v592 > 0x400000 )
                        {
                          v480 = -2147418113;
                          goto LABEL_968;
                        }
                        v769 = v592;
LABEL_808:
                        if ( v480 < 0 )
                          goto LABEL_968;
                        v593 = v769;
                        v594 = (int)v360;
                        v595 = GetProcessHeap();
                        v596 = (unsigned int *)HeapAlloc(v595, 8u, v593);
                        v360 = 0LL;
                        if ( v596 )
                        {
                          v470 = v596;
                          v778 = v596;
                        }
                        else
                        {
                          v594 = -1073741801;
                        }
                        v480 = v594 | 0x10000000;
                        if ( v480 < 0 )
                          goto LABEL_968;
                        if ( !v766 || !v470 )
                        {
                          v480 = -2147024809;
                          goto LABEL_968;
                        }
                        v884[0] = v766;
                        v886 = v769;
                        v885 = v469;
                        v884[1] = v470;
                        v887 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v597 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v598 = ((__int64 (__fastcall *)(__int64, _QWORD *))v597)(134LL, v884);
                          v599 = v769;
                          v360 = 0LL;
                          v480 = v598 | 0x10000000;
                          if ( v598 >= 0 )
                            v599 = v886;
                          v769 = v599;
                        }
                        else
                        {
                          v600 = GetLastError();
                          v360 = 0LL;
                          v480 = v600;
                          if ( v600 > 0 )
                            v480 = (unsigned __int16)v600 | 0x80070000;
                          if ( v480 >= 0 )
                            v480 = -2147467259;
                          v599 = v769;
                        }
                        if ( v480 == -805306333 )
                        {
                          v480 = -2147024774;
                          goto LABEL_968;
                        }
                        if ( v480 < 0 )
                          goto LABEL_968;
                        v601 = 0LL;
                        if ( (unsigned int)v599 < 4 )
                          goto LABEL_855;
                        v602 = *v470;
                        v603 = v470 + 1;
                        if ( v470 + 1 >= v470 )
                        {
                          if ( (int)v599 - 4 < (unsigned int)v602 )
                            goto LABEL_855;
                          v604 = (unsigned int *)((char *)v603 + v602);
                          pcchLength = (size_t)v603 + v602;
                          if ( (unsigned int *)((char *)v603 + v602) >= v603 && (unsigned int)v602 < 0xFFFFFFFC )
                          {
                            if ( (unsigned int)(v599 - (v602 + 4)) < 4 )
                              goto LABEL_855;
                            v605 = *v604;
                            v606 = v604 + 1;
                            if ( v604 + 1 >= v604 )
                            {
                              v607 = v602 + 8;
                              if ( (int)v602 + 8 >= (unsigned int)(v602 + 4) )
                              {
                                if ( (unsigned int)v599 - v607 < (unsigned int)v605 )
                                  goto LABEL_855;
                                v608 = (unsigned int *)((char *)v606 + v605);
                                if ( (unsigned int *)((char *)v606 + v605) >= v606 )
                                {
                                  v609 = v605 + v607;
                                  if ( (unsigned int)v605 + v607 >= v607 )
                                  {
                                    if ( (unsigned int)v599 - v609 < 4 )
                                      goto LABEL_855;
                                    v610 = *v608;
                                    *(_QWORD *)SecuritySet = v608 + 1;
                                    if ( v608 + 1 >= v608 )
                                    {
                                      v611 = v609 + 4;
                                      if ( v609 + 4 >= v609 )
                                      {
                                        if ( (unsigned int)v599 - v611 < (unsigned int)v610 )
                                          goto LABEL_855;
                                        if ( (unsigned int)v610 + v611 >= v611 )
                                        {
                                          if ( (_DWORD)v599 == (_DWORD)v610 + v611
                                            && (unsigned int)(v602 + v610 + v605) + 12LL == (unsigned int)v599 )
                                          {
                                            v612 = GetProcessHeap();
                                            v613 = HeapAlloc(v612, 8u, 0x30uLL);
                                            v360 = 0LL;
                                            v614 = v613;
                                            if ( !v613 )
                                            {
                                              v615 = -1073741801;
LABEL_878:
                                              if ( v615 >= 0 )
                                              {
                                                v794 = v601;
                                                v601 = 0LL;
                                              }
                                              if ( v601 )
                                              {
                                                v631 = (void *)v601[1];
                                                if ( v631 )
                                                {
                                                  v632 = GetProcessHeap();
                                                  HeapFree(v632, 0, v631);
                                                  v601[1] = 0LL;
                                                }
                                                v633 = (void *)v601[3];
                                                if ( v633 )
                                                {
                                                  v634 = GetProcessHeap();
                                                  HeapFree(v634, 0, v633);
                                                  v601[3] = 0LL;
                                                }
                                                v635 = (void *)v601[5];
                                                if ( v635 )
                                                {
                                                  v636 = GetProcessHeap();
                                                  HeapFree(v636, 0, v635);
                                                  v601[5] = 0LL;
                                                }
                                                v637 = GetProcessHeap();
                                                HeapFree(v637, 0, v601);
                                                v360 = 0LL;
                                              }
LABEL_889:
                                              v480 = v615 | 0x10000000;
                                              if ( v480 < 0 )
                                                goto LABEL_968;
                                              v638 = 0LL;
                                              v799 = 0LL;
                                              v639 = 0;
                                              v841 = 0LL;
                                              SecuritySet[0] = 0;
                                              if ( !v794
                                                || (v640 = (unsigned __int8 *)*((_QWORD *)v794 + 1), (v768 = v640) == 0LL)
                                                || !*(_DWORD *)v794 )
                                              {
                                                v639 = -1073741811;
                                                goto LABEL_931;
                                              }
                                              v641 = *(unsigned int *)v794;
                                              LODWORD(v753) = 0;
                                              if ( !v641 )
                                                goto LABEL_928;
                                              v642 = v641 - 8;
                                              v781 = (void *)v642;
                                              v643 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v642, v599);
                                              v360 = 0LL;
                                              pcchLength = (size_t)v643;
                                              v645 = v643;
                                              if ( !v643 )
                                              {
                                                v638 = v799;
                                                goto LABEL_928;
                                              }
                                              v760 = 0;
                                              LOBYTE(v644) = 0;
                                              v646 = v640;
                                              LOBYTE(dwBytes) = 0;
                                              v647 = v643;
                                              v648 = 0;
                                              v649 = v642 & 7;
                                              if ( (v642 & 7) != 0 )
                                              {
                                                v898 = -1;
                                                v650 = 0;
                                                v797 = 0;
                                                v651 = 56;
                                                do
                                                {
                                                  v652 = *v646;
                                                  if ( (int)v360 >= 4 )
                                                    v650 |= v652 << v651;
                                                  else
                                                    v648 |= v652 << (v651 - 32);
                                                  ++v646;
                                                  LODWORD(v360) = (_DWORD)v360 + 1;
                                                  v651 -= 8;
                                                }
                                                while ( (int)v360 < v649 );
                                                v797 = v650;
                                                v653 = v650 ^ 0xEDC2E29B;
                                                v360 = 0LL;
                                                v898 = v653;
                                                v654 = v648 ^ 0x9612A092;
                                                v655 = 0;
                                                v760 = v648 ^ 0x9612A092;
                                                if ( (v642 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v655 >= 4 )
                                                    {
                                                      v653 = __ROL4__(v653, 8);
                                                      *(_BYTE *)v647 = v653;
                                                    }
                                                    else
                                                    {
                                                      v654 = __ROL4__(v654, 8);
                                                      *(_BYTE *)v647 = v654;
                                                    }
                                                    v647 = (DirectUI *)((char *)v647 + 1);
                                                    ++v655;
                                                  }
                                                  while ( v655 < v649 );
                                                  v654 = v760;
                                                  v653 = v898;
                                                }
                                                v656 = v649 - 4;
                                                if ( v649 - 4 <= 0 )
                                                {
                                                  v657 = 0;
                                                  v898 = 0;
                                                  if ( v656 < 0 )
                                                  {
                                                    v654 = v654 >> (-8 * v656) << (-8 * v656);
                                                    v760 = v654;
                                                  }
LABEL_914:
                                                  v658 = v642 >> 3;
                                                  if ( v642 >> 3 )
                                                  {
                                                    v659 = v797;
                                                    v660 = (char *)v647 + 7;
                                                    v661 = v646 + 2;
                                                    v662 = v658;
                                                    do
                                                    {
                                                      v663 = *(v661 - 1) | (*(v661 - 2) << 8);
                                                      v664 = v661[2] << 8;
                                                      v665 = *v661;
                                                      v661 += 8;
                                                      v666 = *(v661 - 7) | ((v665 | (v663 << 8)) << 8);
                                                      v667 = v666 ^ v654;
                                                      v668 = *(v661 - 3) | ((*(v661 - 4) | ((*(v661 - 5) | v664) << 8)) << 8);
                                                      v669 = v667 ^ v668 ^ v657 ^ 0xA1FA10AF;
                                                      v670 = (__ROL4__(v669, 10) + 3869 * __ROL4__(v669 + 1510006862, 5)) ^ v667;
                                                      v671 = (42495 * __ROR4__(v670 + 67440413, 9) - __ROL4__(v670, 2)) ^ v669;
                                                      v672 = (8114 * (v671 - 3869) - (v671 >> 13)) ^ v670;
                                                      v673 = (1029 * __ROL4__(v672 ^ 0xA5FF, 6) - __ROL4__(v672, 2)) ^ v671;
                                                      v674 = (67440413 - (v673 ^ 0xA5FF1FB2)) ^ v672;
                                                      v675 = (42495 * (v674 ^ 0xF1D)) ^ __ROR4__(v674, 6) ^ v673;
                                                      v676 = (__ROL4__(v675, 2) + 8114 * __ROR4__(v675 + 67440413, 15)) ^ v674;
                                                      v677 = (1029 * __ROR4__(v676 + 1510006862, 14) - __ROL4__(v676, 8)) ^ v675;
                                                      v678 = __ROR4__(v677, 10) ^ (3869 * __ROR4__(
                                                                                            v677 ^ 0xA5FF1FB2,
                                                                                            12)) ^ v676;
                                                      v679 = (v678 >> 10) ^ (42495 * (v678 ^ 0x405)) ^ v677;
                                                      v680 = (1029 * (__ROR4__(~v679, 5) + 8114)) ^ v678;
                                                      v681 = v680 ^ v679 ^ 0xA1FA10AF;
                                                      v682 = (__ROR4__(v681, 16) + 3869
                                                                                 * __ROL4__(v681 - 1510006862, 13)) ^ v680;
                                                      v683 = (42495 * __ROR4__(v682 - 67440413, 6) - __ROR4__(v682, 4)) ^ v681;
                                                      v684 = (8114 * __ROR4__(67440413 - v683, 8) - __ROR4__(v683, 10)) ^ v682;
                                                      v685 = (1029 * (v684 ^ 0x1FB2) + __ROR4__(v684, 11)) ^ v683;
                                                      v686 = v684 ^ (v685 - 3869) ^ 0xA5FF1FB2;
                                                      v687 = (42495 * (v684 ^ (v685 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v686, 7) ^ v685;
                                                      v688 = ((v687 >> 5) + 8114 * (v687 ^ 0xA5FF)) ^ v686;
                                                      v689 = (1029 * (v688 ^ 0xF1D) - __ROR4__(v688, 11)) ^ v687;
                                                      v690 = (__ROL4__(v689, 2) + 3869 * __ROR4__(v689 + 1510006862, 9)) ^ v688;
                                                      v691 = (v690 >> 14) ^ (42495 * (v690 ^ 0xF1D)) ^ v689;
                                                      v898 = v659 ^ v691;
                                                      v659 = v668;
                                                      v692 = v648 ^ (8114 * __ROL4__(v691 ^ 0x4050F1D, 5) - (v691 >> 2));
                                                      v648 = v666;
                                                      v760 = v692 ^ v690;
                                                      *(v660 - 4) = v692 ^ v690;
                                                      v760 = __ROR4__(v760, 8);
                                                      *v660 = v898;
                                                      v660 += 8;
                                                      v898 = __ROR4__(v898, 8);
                                                      *(v660 - 13) = v760;
                                                      v760 = __ROR4__(v760, 8);
                                                      *(v660 - 9) = v898;
                                                      v898 = __ROR4__(v898, 8);
                                                      *(v660 - 14) = v760;
                                                      v760 = __ROR4__(v760, 8);
                                                      *(v660 - 10) = v898;
                                                      v898 = __ROR4__(v898, 8);
                                                      *(v660 - 15) = v760;
                                                      *(v660 - 11) = v898;
                                                      v654 = __ROR4__(v760, 8);
                                                      v657 = __ROR4__(v898, 8);
                                                      v760 = v654;
                                                      v898 = v657;
                                                      --v662;
                                                    }
                                                    while ( v662 );
                                                    v644 = (unsigned __int8)dwBytes;
                                                    v360 = 0LL;
                                                    v639 = SecuritySet[0];
                                                    v645 = (DirectUI *)pcchLength;
                                                    v642 = (unsigned __int64)v781;
                                                  }
                                                  for ( k = 0LL; k < v642; ++k )
                                                    LOBYTE(v644) = *((_BYTE *)v645 + k) ^ v644;
                                                  if ( (unsigned __int8)v644 == *(_QWORD *)((char *)v768 + v642) )
                                                  {
                                                    v694 = (int)v753;
                                                    v638 = v645;
                                                    v799 = v645;
                                                    v645 = 0LL;
                                                    v841 = v642;
                                                  }
                                                  else
                                                  {
                                                    v638 = v799;
                                                    v694 = -1073425151;
                                                  }
                                                  if ( v645 )
                                                  {
                                                    DirectUI::HFree(v645, (void *)v644);
                                                    v638 = v799;
                                                    v360 = 0LL;
                                                  }
                                                  if ( v694 >= 0 )
                                                  {
                                                    v792 = v638;
                                                    v638 = 0LL;
                                                    v799 = 0LL;
                                                    v780 = v841;
                                                    goto LABEL_929;
                                                  }
LABEL_928:
                                                  v639 = -1073741823;
LABEL_929:
                                                  if ( v638 )
                                                  {
                                                    v695 = GetProcessHeap();
                                                    HeapFree(v695, 0, v638);
                                                    v360 = 0LL;
                                                    v799 = 0LL;
                                                  }
LABEL_931:
                                                  v480 = v639 | 0x10000000;
                                                  if ( v480 < 0 )
                                                    goto LABEL_968;
                                                  v753 = v792;
                                                  LODWORD(dwBytes) = 0;
                                                  if ( v780 >= 4 )
                                                  {
                                                    SecuritySet[0] = *(_DWORD *)v792;
                                                    v697 = RtlULongLongAdd(v792, 4LL, &v753);
                                                    if ( v697 < 0 )
                                                      goto LABEL_967;
                                                    v697 = RtlUIntAdd(0LL, v696, &dwBytes);
                                                    if ( v697 < 0 )
                                                      goto LABEL_967;
                                                    if ( v780 - (unsigned int)dwBytes >= (unsigned int)v698 )
                                                    {
                                                      v699 = *(unsigned int *)v753;
                                                      v697 = RtlULongLongAdd(v753, v698, &v753);
                                                      if ( v697 < 0 )
                                                        goto LABEL_967;
                                                      v697 = RtlUIntAdd((unsigned int)dwBytes, v700, &dwBytes);
                                                      if ( v697 < 0 )
                                                        goto LABEL_967;
                                                      if ( v780 - (unsigned int)dwBytes >= (unsigned int)v699 )
                                                      {
                                                        v697 = RtlUIntAdd(
                                                                 (unsigned int)dwBytes,
                                                                 (unsigned int)v699,
                                                                 &dwBytes);
                                                        if ( v697 < 0 )
                                                          goto LABEL_967;
                                                        v702 = (char *)v753;
                                                        if ( v701 + (unsigned __int64)v780 >= (unsigned __int64)v753
                                                                                            + v699
                                                          && v780 + v701 - v699 - (unsigned __int64)v753 < 8 )
                                                        {
                                                          v703 = v360;
                                                          v697 = (int)v360;
                                                          v704 = (unsigned int)v360;
                                                          if ( !v753 )
                                                          {
LABEL_955:
                                                            if ( (_DWORD)v699 )
                                                            {
                                                              v712 = GetProcessHeap();
                                                              v713 = (unsigned int *)HeapAlloc(v712, 8u, v699);
                                                              v360 = 0LL;
                                                              v703 = v713;
                                                              if ( !v713 )
                                                              {
                                                                v697 = -1073741801;
                                                                goto LABEL_964;
                                                              }
                                                              v697 = 0;
                                                            }
                                                            if ( v702 )
                                                            {
                                                              memcpy_0(v703, v702, v699);
                                                              v360 = 0LL;
                                                            }
                                                            *((_QWORD *)&v801 + 1) = v703;
                                                            *(_QWORD *)&v801 = __PAIR64__(v699, v704);
LABEL_964:
                                                            if ( v697 < 0 || SecuritySet[0] == (_DWORD)v801 )
                                                              goto LABEL_967;
                                                            goto LABEL_966;
                                                          }
                                                          v697 = RtlULongLongAdd(v753, (unsigned int)v699, &v772);
                                                          if ( v697 < 0 )
                                                            goto LABEL_964;
                                                          v706 = (size_t)v772;
                                                          if ( v702 < v772 )
                                                          {
                                                            while ( 1 )
                                                            {
                                                              v697 = RtlULongLongAdd(v705, 4LL, &v772);
                                                              if ( v697 < 0 )
                                                                break;
                                                              if ( (unsigned __int64)v772 > v708 )
                                                                goto LABEL_958;
                                                              v709 = RtlUIntAdd(4LL, *v707, &dwBytes);
                                                              v697 = v709;
                                                              if ( v709 >= 0 )
                                                                v711 = dwBytes;
                                                              v839 = v711;
                                                              if ( v709 < 0 )
                                                                break;
                                                              v697 = RtlULongLongAdd(v710, v711, &pcchLength);
                                                              if ( v697 < 0 )
                                                                break;
                                                              v705 = pcchLength;
                                                              if ( pcchLength > v706 )
                                                                goto LABEL_958;
                                                              ++v704;
                                                              if ( pcchLength >= v706 )
                                                                goto LABEL_953;
                                                            }
                                                            v360 = 0LL;
                                                            goto LABEL_964;
                                                          }
LABEL_953:
                                                          if ( v705 == v706 )
                                                          {
                                                            v360 = 0LL;
                                                            goto LABEL_955;
                                                          }
LABEL_958:
                                                          v697 = -1073741811;
                                                          v360 = 0LL;
LABEL_967:
                                                          v480 = v697 | 0x10000000;
                                                          goto LABEL_968;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_966:
                                                  v697 = -1073741762;
                                                  goto LABEL_967;
                                                }
                                                v657 = v653 >> (8 * (4 - v656)) << (8 * (4 - v656));
                                              }
                                              else
                                              {
                                                v657 = 0;
                                                v654 = 0;
                                              }
                                              v898 = v657;
                                              goto LABEL_914;
                                            }
                                            v615 = 0;
                                            if ( v778 == (LPVOID)-4LL )
                                            {
                                              *(_DWORD *)v613 = 0;
                                              v613[1] = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v613 = v602;
                                              v616 = GetProcessHeap();
                                              v617 = HeapAlloc(v616, 8u, v602);
                                              v360 = 0LL;
                                              if ( !v617 )
                                                goto LABEL_859;
                                              v614[1] = v617;
                                              memcpy_0(v617, (char *)v778 + 4, v602);
                                              v360 = 0LL;
                                            }
                                            v618 = (const void *)(pcchLength + 4);
                                            if ( pcchLength == -4LL )
                                            {
                                              *((_DWORD *)v614 + 4) = 0;
                                              v614[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v614 + 4) = v605;
                                              v619 = GetProcessHeap();
                                              v620 = HeapAlloc(v619, 8u, v605);
                                              v360 = 0LL;
                                              if ( !v620 )
                                                goto LABEL_859;
                                              v614[3] = v620;
                                              v615 = 0;
                                              memcpy_0(v620, v618, v605);
                                              v360 = 0LL;
                                            }
                                            v621 = *(const void **)SecuritySet;
                                            if ( !*(_QWORD *)SecuritySet )
                                            {
                                              *((_DWORD *)v614 + 8) = 0;
                                              v614[5] = 0LL;
                                              goto LABEL_869;
                                            }
                                            *((_DWORD *)v614 + 8) = v610;
                                            v622 = GetProcessHeap();
                                            v623 = HeapAlloc(v622, 8u, v610);
                                            v360 = 0LL;
                                            if ( v623 )
                                            {
                                              v614[5] = v623;
                                              v615 = 0;
                                              memcpy_0(v623, v621, v610);
                                              v360 = 0LL;
LABEL_869:
                                              v601 = v614;
                                              v614 = 0LL;
LABEL_870:
                                              if ( v614 )
                                              {
                                                v624 = (void *)v614[1];
                                                if ( v624 )
                                                {
                                                  v625 = GetProcessHeap();
                                                  HeapFree(v625, 0, v624);
                                                  v614[1] = 0LL;
                                                }
                                                v626 = (void *)v614[3];
                                                if ( v626 )
                                                {
                                                  v627 = GetProcessHeap();
                                                  HeapFree(v627, 0, v626);
                                                  v614[3] = 0LL;
                                                }
                                                v628 = (void *)v614[5];
                                                if ( v628 )
                                                {
                                                  v629 = GetProcessHeap();
                                                  HeapFree(v629, 0, v628);
                                                  v614[5] = 0LL;
                                                }
                                                v630 = GetProcessHeap();
                                                HeapFree(v630, 0, v614);
                                                v360 = 0LL;
                                              }
                                              goto LABEL_878;
                                            }
LABEL_859:
                                            v615 = -1073741801;
                                            goto LABEL_870;
                                          }
LABEL_855:
                                          v615 = -1073741762;
                                          goto LABEL_889;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v615 = -1073741675;
                        goto LABEL_889;
                      }
                    }
                    else
                    {
LABEL_806:
                      v480 = -1073741811;
                    }
LABEL_807:
                    v360 = 0LL;
                    goto LABEL_808;
                  }
                }
              }
              goto LABEL_1012;
            }
          }
          goto LABEL_1012;
        }
        v459 = (unsigned int *)*((_QWORD *)&v764 + 1);
        v766 = (LPVOID)*((_QWORD *)&v764 + 1);
        if ( (unsigned int)v764 > (unsigned int)v360 )
        {
          while ( (int)RtlUIntAdd(4LL, *v459, &dwBytes) >= 0 )
          {
            v826 = dwBytes;
            if ( (int)RtlULongLongAdd(v460, (unsigned int)dwBytes, &v766) < 0 )
              break;
            v459 = (unsigned int *)v766;
            if ( v461 + 1 >= (unsigned int)v764 )
              goto LABEL_674;
          }
          goto LABEL_1012;
        }
LABEL_674:
        v462 = RtlULongLongAdd(v459, 4LL, &v773);
        if ( v462 >= 0 && (unsigned __int64)(v463 + 3) <= *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
        {
          v464 = v773;
          *v463 = 8;
          *v464 = v848;
          LODWORD(v764) = v764 + 1;
          goto LABEL_678;
        }
LABEL_1012:
        v422 = v426;
        goto LABEL_1013;
      }
      v453 = (unsigned int *)*((_QWORD *)&v764 + 1);
      v766 = (LPVOID)*((_QWORD *)&v764 + 1);
      if ( (unsigned int)v764 > (unsigned int)v360 )
      {
        while ( (int)RtlUIntAdd(4LL, *v453, &dwBytes) >= 0 )
        {
          v824 = dwBytes;
          if ( (int)RtlULongLongAdd(v454, (unsigned int)dwBytes, &v766) < 0 )
            break;
          v453 = (unsigned int *)v766;
          if ( v455 + 1 >= (unsigned int)v764 )
            goto LABEL_660;
        }
        goto LABEL_1012;
      }
LABEL_660:
      v456 = RtlULongLongAdd(v453, 4LL, &v773);
      if ( v456 < 0 || (unsigned __int64)v457 + v431 + 4 > *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
        goto LABEL_1012;
      v458 = v773;
      *v457 = v431;
      memcpy_0(v458, v430, v431);
      LODWORD(v764) = v764 + 1;
      v360 = 0LL;
    }
    else
    {
      v456 = -1073741811;
    }
    if ( v456 < 0 )
      goto LABEL_1012;
    goto LABEL_665;
  }
  v1 = v896;
LABEL_1022:
  v366 = dwBytes;
LABEL_451:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v781);
  if ( v8 < 0 )
  {
    switch ( v8 )
    {
      case -805306316:
        v8 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v8 = -1073418201;
        break;
      case -805306306:
        v8 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_458;
    }
    v783 = v8;
    goto LABEL_454;
  }
  if ( v366 != 4 )
  {
LABEL_458:
    v783 = -1073418210;
    goto LABEL_454;
  }
  v819 = *v818;
LABEL_454:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v818);
  if ( v783 >= 0 && v819 == 1 )
    return (unsigned int)ShouldShowHomegroupUsersForStatus(v830[0]) != 0;
  return v1;
}
