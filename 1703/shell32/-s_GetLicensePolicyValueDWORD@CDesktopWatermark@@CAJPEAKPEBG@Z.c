/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800C4068
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18006FE44 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804257F8 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B08F4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B0918 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v3; // rdi
  int v4; // ebx
  HLOCAL v6; // rax
  int v7; // edi
  unsigned __int8 *v8; // r14
  void *v9; // rsi
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v11; // rax
  unsigned __int8 *v12; // r10
  unsigned __int8 *v13; // r15
  size_t v14; // rsi
  HANDLE v15; // rax
  void *v16; // rax
  void *v17; // r12
  unsigned int v18; // r14d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  int v29; // r9d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  size_t v33; // rdx
  int v34; // r9d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  int v41; // r9d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // ebx
  HANDLE v47; // rax
  void *v48; // rax
  unsigned int *v49; // r9
  unsigned int v50; // r11d
  _DWORD *v51; // rcx
  int v52; // eax
  int v53; // edx
  int *v54; // r9
  int v55; // eax
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  _DWORD *v59; // r9
  void *v60; // rcx
  __int64 v61; // r12
  int v62; // eax
  int v63; // edx
  int *v64; // r9
  int v65; // eax
  __int64 v66; // rcx
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  __int64 v70; // rdx
  unsigned int *v71; // r9
  void *v72; // rcx
  int v73; // eax
  size_t v74; // rdx
  int *v75; // r9
  int v76; // eax
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  int v79; // r11d
  _DWORD *v80; // r9
  void *v81; // rbx
  HANDLE v82; // rax
  void *v83; // rbx
  HANDLE v84; // rax
  HANDLE v85; // rax
  HANDLE v86; // rax
  unsigned __int8 *v87; // r14
  void *v88; // r13
  HANDLE v89; // rax
  unsigned __int8 *v90; // rax
  unsigned __int8 *v91; // r15
  size_t v92; // rsi
  HANDLE v93; // rax
  void *v94; // rax
  void *v95; // r12
  unsigned int v96; // r14d
  unsigned int v97; // r11d
  int v98; // eax
  unsigned int v99; // r11d
  int v100; // r9d
  int v101; // eax
  unsigned int v102; // r11d
  int v103; // r9d
  int v104; // eax
  int v105; // r9d
  unsigned int v106; // ebx
  HANDLE v107; // rax
  void *v108; // rax
  unsigned int *v109; // r9
  unsigned int v110; // r11d
  _DWORD *v111; // rcx
  int v112; // r9d
  _QWORD *v113; // rax
  int v114; // eax
  int v115; // edx
  int v116; // r10d
  int v117; // ebx
  int *v118; // r9
  int v119; // eax
  unsigned __int64 v120; // r9
  unsigned int v121; // r10d
  _DWORD *v122; // r9
  __int64 v123; // r11
  void *v124; // rcx
  int v125; // eax
  int v126; // edx
  int *v127; // r9
  int v128; // eax
  unsigned __int64 v129; // r9
  unsigned int v130; // r10d
  int v131; // r11d
  _DWORD *v132; // r9
  _DWORD *v133; // rcx
  int v134; // eax
  int v135; // edx
  int *v136; // r9
  int v137; // eax
  unsigned __int64 v138; // r9
  unsigned int v139; // r10d
  int v140; // r11d
  _DWORD *v141; // r9
  _DWORD *v142; // rcx
  int v143; // eax
  unsigned int v144; // ecx
  int v145; // r10d
  int v146; // eax
  unsigned int v147; // r10d
  int v148; // r9d
  int v149; // eax
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  int v156; // eax
  int v157; // r9d
  int v158; // eax
  unsigned __int8 *v159; // r13
  unsigned int v160; // r14d
  int v161; // r15d
  unsigned int *v162; // r12
  int v163; // edi
  unsigned int v164; // eax
  unsigned int v165; // ebx
  HANDLE v166; // rax
  char *v167; // rax
  char *v168; // rbx
  __int64 v169; // rdx
  void *v170; // rcx
  HANDLE v171; // rax
  _QWORD *v172; // rsi
  int v173; // edi
  unsigned __int64 v174; // rdi
  _BYTE *v175; // rax
  _BYTE *v176; // r12
  unsigned __int8 v177; // al
  unsigned __int64 i; // rcx
  int v179; // ebx
  unsigned int v180; // edx
  unsigned __int8 *v181; // r11
  _BYTE *v182; // r14
  int v183; // r13d
  int v184; // r8d
  int v185; // ebx
  char v186; // r9
  int v187; // edx
  unsigned int v188; // ebx
  int v189; // ecx
  int v190; // r8d
  unsigned __int64 v191; // r15
  int v192; // esi
  unsigned __int8 *v193; // r12
  _BYTE *v194; // r14
  int v195; // r11d
  int v196; // r10d
  int v197; // ecx
  int v198; // r11d
  int v199; // r10d
  int v200; // ebx
  unsigned int v201; // r9d
  int v202; // ebx
  int v203; // r9d
  int v204; // ebx
  unsigned int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  int v210; // ebx
  int v211; // r9d
  unsigned int v212; // ebx
  unsigned int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  int v219; // r9d
  int v220; // ebx
  int v221; // r9d
  unsigned int v222; // ebx
  int v223; // r9d
  unsigned int v224; // edi
  HANDLE v225; // rax
  _DWORD *v226; // rax
  _DWORD *v227; // rbx
  HANDLE v228; // rax
  void *v229; // rax
  HANDLE v230; // rax
  _OWORD *v231; // rax
  HANDLE v232; // rax
  _QWORD *v233; // rax
  void *v234; // r14
  HANDLE v235; // rax
  void *v236; // r14
  HANDLE v237; // rax
  void *v238; // r14
  HANDLE v239; // rax
  HANDLE v240; // rax
  void *v241; // rbx
  HANDLE v242; // rax
  void *v243; // rbx
  HANDLE v244; // rax
  void *v245; // rbx
  HANDLE v246; // rax
  void *v247; // rbx
  HANDLE v248; // rax
  HANDLE v249; // rax
  const void **v250; // rsi
  int v251; // ecx
  int v252; // edi
  unsigned int v253; // eax
  unsigned int v254; // ebx
  HANDLE v255; // rax
  _DWORD *v256; // rax
  void *v257; // rbx
  int v258; // eax
  SIZE_T v259; // rcx
  int v260; // eax
  SIZE_T v261; // rcx
  int v262; // eax
  HANDLE v263; // rax
  int v264; // ebx
  int v265; // eax
  int v266; // ecx
  unsigned int v267; // eax
  int v268; // eax
  unsigned int v269; // r9d
  unsigned int *v270; // rcx
  unsigned int v271; // esi
  int v272; // r10d
  int v273; // r10d
  SIZE_T v274; // rax
  unsigned int *v275; // rcx
  unsigned int v276; // esi
  int v277; // r9d
  int v278; // r10d
  int v279; // r10d
  SIZE_T v280; // rax
  bool v281; // zf
  int v282; // ecx
  int v283; // r11d
  unsigned int v284; // eax
  unsigned int v285; // ebx
  int v286; // edi
  HANDLE v287; // rax
  unsigned int *v288; // rax
  FARPROC ProcAddress; // rax
  int v290; // eax
  unsigned int v291; // edx
  signed int LastError; // eax
  _QWORD *v293; // rsi
  SIZE_T v294; // r13
  unsigned __int64 v295; // r14
  signed int v296; // edi
  unsigned __int64 v297; // r8
  unsigned __int64 v298; // rax
  unsigned int v299; // ecx
  unsigned int v300; // r10d
  unsigned __int64 v301; // r15
  unsigned int v302; // eax
  unsigned int v303; // r8d
  unsigned __int64 v304; // rcx
  unsigned __int64 v305; // rax
  unsigned int v306; // eax
  unsigned int v307; // r9d
  SIZE_T v308; // r12
  __int64 v309; // r8
  unsigned int v310; // eax
  unsigned int v311; // ecx
  unsigned int v312; // eax
  int v313; // r8d
  HANDLE v314; // rax
  _QWORD *v315; // rax
  _QWORD *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rax
  HANDLE v319; // rax
  size_t v320; // r14
  void *v321; // rax
  void *v322; // r14
  HANDLE v323; // rax
  void *v324; // rax
  void *v325; // r14
  HANDLE v326; // rax
  void *v327; // r14
  HANDLE v328; // rax
  void *v329; // r14
  HANDLE v330; // rax
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  void *v336; // rbx
  HANDLE v337; // rax
  HANDLE v338; // rax
  int v339; // edi
  unsigned __int8 *v340; // rsi
  unsigned __int64 v341; // r14
  DirectUI *v342; // rax
  unsigned __int64 v343; // rdx
  DirectUI *v344; // r15
  unsigned __int8 v345; // al
  unsigned __int8 *v346; // r11
  DirectUI *v347; // r12
  int v348; // esi
  unsigned int v349; // ebx
  int v350; // r8d
  char v351; // r9
  int v352; // edx
  unsigned int v353; // esi
  int v354; // ecx
  unsigned __int64 v355; // r13
  int v356; // eax
  unsigned __int8 *v357; // r14
  int v358; // r15d
  _BYTE *v359; // r12
  int v360; // r11d
  int v361; // r10d
  int v362; // ecx
  int v363; // r11d
  int v364; // ebx
  int v365; // r10d
  unsigned int v366; // esi
  int v367; // ebx
  unsigned int v368; // esi
  int v369; // ebx
  int v370; // esi
  unsigned int v371; // ebx
  int v372; // esi
  int v373; // ebx
  int v374; // esi
  unsigned int v375; // ebx
  int v376; // esi
  int v377; // ebx
  unsigned int v378; // r9d
  int v379; // ebx
  int v380; // r9d
  int v381; // ebx
  int v382; // r9d
  unsigned int v383; // r8d
  int v384; // r9d
  int v385; // r8d
  int v386; // r9d
  unsigned int v387; // r8d
  int v388; // r9d
  unsigned __int64 j; // rcx
  DirectUI *v390; // rbx
  int v391; // esi
  HANDLE v392; // rax
  int v393; // r13d
  int v394; // edx
  int v395; // edi
  __int64 v396; // rdx
  unsigned int v397; // r11d
  SIZE_T v398; // r14
  int v399; // edx
  __int64 v400; // r9
  void *v401; // r10
  void *v402; // rbx
  void *v403; // r15
  unsigned int v404; // r12d
  SIZE_T v405; // r9
  void *v406; // r11
  int *v407; // r9
  unsigned __int64 v408; // r11
  int v409; // eax
  unsigned __int64 v410; // r9
  unsigned int v411; // r10d
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  _QWORD *v415; // rsi
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  void *v425; // rbx
  HANDLE v426; // rax
  _QWORD *v427; // rsi
  void *v428; // rbx
  HANDLE v429; // rax
  void *v430; // rbx
  HANDLE v431; // rax
  void *v432; // rbx
  HANDLE v433; // rax
  HANDLE v434; // rax
  void *v435; // rbx
  HANDLE v436; // rax
  int v437; // r9d
  int *v438; // rax
  unsigned __int64 v439; // rcx
  unsigned int v440; // r10d
  int v441; // eax
  int v442; // r9d
  int v443; // r9d
  _QWORD *v444; // rax
  unsigned __int64 v445; // rcx
  unsigned int v446; // r10d
  int v447; // eax
  int v448; // r9d
  int v449; // r9d
  _DWORD *v450; // rax
  unsigned __int64 v451; // rcx
  unsigned int v452; // r10d
  int v453; // r9d
  int v454; // r10d
  SIZE_T v455; // r11
  unsigned int *v456; // rcx
  unsigned int v457; // ebx
  int v458; // r9d
  int v459; // r9d
  unsigned int *v460; // rax
  unsigned int v461; // ebx
  unsigned int *v462; // rcx
  unsigned int v463; // esi
  unsigned int v464; // r10d
  const void *v465; // r11
  int v466; // r9d
  int v467; // r9d
  _DWORD *v468; // rax
  int v469; // ecx
  int *v470; // r10
  unsigned __int64 v471; // r10
  int v472; // eax
  unsigned int v473; // r9d
  int v474; // r11d
  int v475; // ebx
  _DWORD *v476; // r10
  void *v477; // rcx
  unsigned int v478; // r11d
  int *v479; // r10
  unsigned __int64 v480; // r10
  int v481; // eax
  unsigned int v482; // r9d
  int v483; // r11d
  int v484; // ebx
  unsigned int *v485; // r10
  void *v486; // rcx
  unsigned int v487; // r11d
  int *v488; // r10
  unsigned __int64 v489; // r10
  int v490; // eax
  unsigned int v491; // r9d
  int v492; // r11d
  _DWORD *v493; // r10
  _QWORD *v494; // rax
  unsigned int v495; // ecx
  unsigned int v496; // r9d
  unsigned __int8 *v497; // rbx
  unsigned int v498; // r15d
  int v499; // r13d
  unsigned __int8 *v500; // r12
  int v501; // esi
  unsigned int v502; // eax
  unsigned int v503; // ebx
  HANDLE v504; // rax
  char *v505; // rax
  char *v506; // rbx
  __int64 v507; // rdx
  size_t v508; // rcx
  HANDLE v509; // rax
  int v510; // esi
  _QWORD *v511; // r14
  int v512; // esi
  size_t v513; // rsi
  void *v514; // rax
  _BYTE *v515; // r13
  unsigned __int8 v516; // al
  unsigned __int64 k; // rcx
  unsigned __int8 *v518; // r15
  int v519; // ebx
  unsigned int v520; // edx
  _BYTE *v521; // r11
  int v522; // r8d
  int v523; // ebx
  int v524; // r12d
  char v525; // r9
  int v526; // edx
  unsigned int v527; // ebx
  int v528; // ecx
  int v529; // r8d
  size_t v530; // r12
  int v531; // r14d
  _BYTE *v532; // rsi
  int v533; // r13d
  unsigned __int8 *v534; // r15
  int v535; // r11d
  int v536; // r10d
  int v537; // ecx
  int v538; // r11d
  int v539; // r10d
  int v540; // ebx
  unsigned int v541; // r9d
  int v542; // ebx
  int v543; // r9d
  int v544; // ebx
  unsigned int v545; // r9d
  int v546; // ebx
  int v547; // r9d
  int v548; // ebx
  int v549; // r9d
  int v550; // ebx
  int v551; // r9d
  unsigned int v552; // ebx
  unsigned int v553; // r9d
  int v554; // ebx
  int v555; // r9d
  int v556; // ebx
  int v557; // r9d
  int v558; // ebx
  int v559; // r9d
  int v560; // ebx
  int v561; // r9d
  unsigned int v562; // ebx
  int v563; // r9d
  unsigned int v564; // esi
  HANDLE v565; // rax
  _DWORD *v566; // rax
  _DWORD *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rax
  HANDLE v570; // rax
  _OWORD *v571; // rax
  HANDLE v572; // rax
  _QWORD *v573; // rax
  void *v574; // r15
  HANDLE v575; // rax
  void *v576; // r15
  HANDLE v577; // rax
  void *v578; // r15
  HANDLE v579; // rax
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  HANDLE v589; // rax
  const void **v590; // r14
  int v591; // esi
  unsigned int v592; // eax
  unsigned int v593; // ebx
  HANDLE v594; // rax
  _DWORD *v595; // rax
  void *v596; // rbx
  int v597; // eax
  void *v598; // rcx
  int v599; // eax
  void *v600; // rcx
  int v601; // eax
  HANDLE v602; // rax
  int v603; // ebx
  int v604; // eax
  int v605; // ecx
  unsigned int v606; // eax
  int v607; // eax
  unsigned int v608; // r9d
  unsigned int *v609; // rcx
  unsigned int v610; // r14d
  int v611; // r10d
  int v612; // r10d
  unsigned int *v613; // rax
  unsigned int v614; // ebx
  int v615; // esi
  HANDLE v616; // rax
  unsigned __int8 *v617; // rax
  unsigned int *v618; // rcx
  unsigned int v619; // r14d
  int v620; // r9d
  int v621; // r10d
  int v622; // r10d
  unsigned int *v623; // rax
  int v624; // r11d
  unsigned int v625; // eax
  FARPROC v626; // rax
  int v627; // eax
  unsigned int v628; // edx
  signed int v629; // eax
  _QWORD *v630; // r14
  signed int v631; // esi
  unsigned int v632; // r10d
  unsigned __int64 v633; // r15
  unsigned __int64 v634; // r8
  unsigned __int64 v635; // rax
  unsigned int v636; // ecx
  unsigned int v637; // r11d
  unsigned __int64 v638; // r12
  unsigned int v639; // eax
  unsigned int v640; // r8d
  unsigned __int64 v641; // rcx
  unsigned __int64 v642; // rax
  unsigned int v643; // eax
  unsigned int v644; // r9d
  SIZE_T v645; // r13
  size_t v646; // r8
  unsigned int v647; // eax
  unsigned int v648; // ecx
  unsigned int v649; // eax
  int v650; // r8d
  HANDLE v651; // rax
  _QWORD *v652; // rax
  _QWORD *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rax
  HANDLE v656; // rax
  size_t v657; // r15
  void *v658; // rax
  const void *v659; // r12
  HANDLE v660; // rax
  void *v661; // rax
  void *v662; // r15
  HANDLE v663; // rax
  void *v664; // r15
  HANDLE v665; // rax
  void *v666; // r15
  HANDLE v667; // rax
  HANDLE v668; // rax
  void *v669; // rbx
  HANDLE v670; // rax
  void *v671; // rbx
  HANDLE v672; // rax
  void *v673; // rbx
  HANDLE v674; // rax
  HANDLE v675; // rax
  DirectUI *v676; // rbx
  int v677; // esi
  unsigned __int8 *v678; // r14
  __int64 v679; // r12
  size_t v680; // r12
  DirectUI *v681; // rax
  unsigned __int64 v682; // rdx
  DirectUI *v683; // r15
  unsigned __int8 v684; // al
  unsigned __int8 *v685; // r10
  DirectUI *v686; // r9
  int v687; // r8d
  int v688; // r14d
  int v689; // r13d
  int v690; // r11d
  char v691; // bl
  int v692; // edx
  unsigned int v693; // r14d
  unsigned int v694; // ebx
  int v695; // ecx
  int v696; // r14d
  size_t v697; // rcx
  int v698; // esi
  _BYTE *v699; // r15
  unsigned __int8 *v700; // r12
  size_t v701; // rax
  int v702; // r11d
  int v703; // r10d
  int v704; // ecx
  int v705; // r11d
  int v706; // ebx
  int v707; // r10d
  unsigned int v708; // r14d
  int v709; // ebx
  unsigned int v710; // r14d
  int v711; // ebx
  int v712; // r14d
  unsigned int v713; // ebx
  int v714; // r14d
  int v715; // ebx
  int v716; // r14d
  unsigned int v717; // ebx
  int v718; // r14d
  int v719; // ebx
  unsigned int v720; // r9d
  int v721; // ebx
  int v722; // r9d
  int v723; // ebx
  int v724; // r9d
  unsigned int v725; // r8d
  int v726; // r9d
  int v727; // r8d
  int v728; // r9d
  unsigned int v729; // r8d
  int v730; // r9d
  size_t m; // rcx
  int v732; // r14d
  HANDLE v733; // rax
  int v734; // edx
  int v735; // esi
  __int64 v736; // rdx
  unsigned int v737; // r11d
  SIZE_T v738; // r15
  int v739; // edx
  __int64 v740; // r9
  void *v741; // r10
  const void *v742; // rbx
  void *v743; // r12
  unsigned int v744; // r13d
  size_t v745; // r9
  size_t v746; // r11
  int *v747; // r9
  SIZE_T v748; // r11
  int v749; // eax
  unsigned __int64 v750; // r9
  unsigned int v751; // r10d
  HANDLE v752; // rax
  void *v753; // r14
  HANDLE v754; // rax
  _QWORD *v755; // r14
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  HANDLE v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  _QWORD *v767; // r14
  void *v768; // rbx
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  HANDLE v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  unsigned int *v777; // rbx
  unsigned int v778; // r9d
  int v779; // r10d
  __int64 v780; // r11
  int *v781; // rax
  int v782; // r9d
  int v783; // r9d
  _QWORD *v784; // rax
  void *v785; // rbx
  HANDLE v786; // rax
  void *v787; // rbx
  HANDLE v788; // rax
  HANDLE v789; // rax
  HANDLE v790; // rax
  int v791; // ebx
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T v793; // [rsp+38h] [rbp-C8h] BYREF
  void *n; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 *v795; // [rsp+48h] [rbp-B8h]
  SIZE_T v796; // [rsp+50h] [rbp-B0h] BYREF
  size_t v797; // [rsp+58h] [rbp-A8h] BYREF
  size_t v798; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-98h]
  int v800; // [rsp+70h] [rbp-90h]
  int v801; // [rsp+74h] [rbp-8Ch]
  int v802; // [rsp+78h] [rbp-88h]
  int v803; // [rsp+7Ch] [rbp-84h]
  unsigned int v804; // [rsp+80h] [rbp-80h]
  int v805; // [rsp+84h] [rbp-7Ch]
  unsigned __int8 v806; // [rsp+88h] [rbp-78h]
  int v807; // [rsp+8Ch] [rbp-74h]
  unsigned int v808; // [rsp+90h] [rbp-70h]
  void *v809; // [rsp+98h] [rbp-68h] BYREF
  size_t v810; // [rsp+A0h] [rbp-60h] BYREF
  void *v811; // [rsp+A8h] [rbp-58h]
  int v812; // [rsp+B0h] [rbp-50h]
  LPVOID v813; // [rsp+B8h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v815; // [rsp+C8h] [rbp-38h]
  unsigned int v816; // [rsp+CCh] [rbp-34h]
  void *v817; // [rsp+D0h] [rbp-30h] BYREF
  int v818; // [rsp+D8h] [rbp-28h]
  SIZE_T v819; // [rsp+E0h] [rbp-20h] BYREF
  void *v820; // [rsp+E8h] [rbp-18h] BYREF
  int v821; // [rsp+F0h] [rbp-10h]
  unsigned int v822; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v823; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v824; // [rsp+FCh] [rbp-4h]
  unsigned int v825; // [rsp+100h] [rbp+0h]
  unsigned __int64 v826; // [rsp+108h] [rbp+8h]
  LPVOID v827; // [rsp+110h] [rbp+10h]
  LPVOID v828; // [rsp+118h] [rbp+18h] BYREF
  int v829; // [rsp+120h] [rbp+20h]
  int v830; // [rsp+124h] [rbp+24h]
  int v831; // [rsp+128h] [rbp+28h]
  unsigned int v832; // [rsp+12Ch] [rbp+2Ch]
  int v833; // [rsp+130h] [rbp+30h]
  int v834; // [rsp+138h] [rbp+38h]
  int v835; // [rsp+140h] [rbp+40h]
  LPVOID v836; // [rsp+148h] [rbp+48h]
  int v837; // [rsp+150h] [rbp+50h]
  int v838; // [rsp+154h] [rbp+54h]
  unsigned int v839; // [rsp+158h] [rbp+58h] BYREF
  LPVOID v840; // [rsp+160h] [rbp+60h]
  int v841; // [rsp+168h] [rbp+68h]
  int v842; // [rsp+16Ch] [rbp+6Ch]
  int v843; // [rsp+170h] [rbp+70h]
  unsigned int v844; // [rsp+174h] [rbp+74h] BYREF
  int v845; // [rsp+178h] [rbp+78h]
  unsigned int v846; // [rsp+17Ch] [rbp+7Ch]
  DirectUI *v847; // [rsp+180h] [rbp+80h]
  DirectUI *v848; // [rsp+188h] [rbp+88h]
  unsigned int v849; // [rsp+190h] [rbp+90h]
  unsigned int v850; // [rsp+194h] [rbp+94h]
  int v851; // [rsp+198h] [rbp+98h]
  unsigned int v852; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v853; // [rsp+1A0h] [rbp+A0h]
  int v854; // [rsp+1A4h] [rbp+A4h]
  unsigned int v855; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v856; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v857; // [rsp+1B0h] [rbp+B0h]
  unsigned __int64 v858; // [rsp+1B8h] [rbp+B8h]
  LPVOID v859; // [rsp+1C0h] [rbp+C0h]
  LPVOID v860; // [rsp+1C8h] [rbp+C8h]
  LPVOID v861; // [rsp+1D0h] [rbp+D0h]
  unsigned int *v862; // [rsp+1D8h] [rbp+D8h]
  int v863; // [rsp+1E0h] [rbp+E0h]
  int v864; // [rsp+1E4h] [rbp+E4h]
  unsigned int v865; // [rsp+1E8h] [rbp+E8h]
  int v866; // [rsp+1ECh] [rbp+ECh]
  LPVOID v867; // [rsp+1F0h] [rbp+F0h]
  int v868; // [rsp+1F8h] [rbp+F8h]
  int v869; // [rsp+200h] [rbp+100h]
  int v870; // [rsp+208h] [rbp+108h]
  int v871; // [rsp+20Ch] [rbp+10Ch]
  unsigned int v872; // [rsp+210h] [rbp+110h]
  int v873; // [rsp+214h] [rbp+114h]
  int v874; // [rsp+218h] [rbp+118h]
  int v875; // [rsp+21Ch] [rbp+11Ch]
  int v876; // [rsp+220h] [rbp+120h]
  LPVOID v877; // [rsp+228h] [rbp+128h]
  int v878; // [rsp+230h] [rbp+130h]
  unsigned int v879; // [rsp+234h] [rbp+134h]
  int v880; // [rsp+238h] [rbp+138h]
  unsigned int *v881; // [rsp+240h] [rbp+140h] BYREF
  int v882; // [rsp+248h] [rbp+148h]
  int v883; // [rsp+250h] [rbp+150h]
  int v884; // [rsp+258h] [rbp+158h]
  int v885; // [rsp+25Ch] [rbp+15Ch]
  int v886; // [rsp+260h] [rbp+160h]
  int v887; // [rsp+264h] [rbp+164h]
  unsigned __int64 v888; // [rsp+268h] [rbp+168h]
  unsigned __int64 v889; // [rsp+270h] [rbp+170h]
  size_t Size; // [rsp+278h] [rbp+178h]
  unsigned __int64 v891; // [rsp+280h] [rbp+180h]
  size_t v892; // [rsp+288h] [rbp+188h]
  size_t v893; // [rsp+290h] [rbp+190h]
  unsigned __int64 v894; // [rsp+298h] [rbp+198h]
  size_t v895; // [rsp+2A0h] [rbp+1A0h]
  void *v896; // [rsp+2A8h] [rbp+1A8h]
  size_t v897; // [rsp+2B0h] [rbp+1B0h]
  void *v898; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v899; // [rsp+2C0h] [rbp+1C0h]
  SIZE_T v900; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v901; // [rsp+2D0h] [rbp+1D0h]
  unsigned int v902; // [rsp+2D8h] [rbp+1D8h]
  unsigned __int8 *v903; // [rsp+2E0h] [rbp+1E0h]
  __int64 v904; // [rsp+2E8h] [rbp+1E8h]
  unsigned int *v905; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v906; // [rsp+2F8h] [rbp+1F8h]
  HMODULE phModule; // [rsp+300h] [rbp+200h] BYREF
  int *v908; // [rsp+308h] [rbp+208h]
  _QWORD *v909; // [rsp+310h] [rbp+210h]
  _DWORD *v910; // [rsp+318h] [rbp+218h]
  SIZE_T v911; // [rsp+320h] [rbp+220h]
  unsigned int *v912; // [rsp+328h] [rbp+228h]
  _DWORD *v913; // [rsp+330h] [rbp+230h]
  __int64 v914; // [rsp+338h] [rbp+238h]
  void *v915; // [rsp+340h] [rbp+240h]
  void *v916; // [rsp+348h] [rbp+248h]
  unsigned __int64 v917; // [rsp+350h] [rbp+250h]
  unsigned __int64 v918; // [rsp+358h] [rbp+258h]
  __int64 v919; // [rsp+360h] [rbp+260h]
  SIZE_T v920; // [rsp+368h] [rbp+268h]
  __int64 *v921; // [rsp+370h] [rbp+270h]
  __int64 v922; // [rsp+378h] [rbp+278h]
  unsigned __int8 *v923; // [rsp+380h] [rbp+280h]
  __int64 v924; // [rsp+388h] [rbp+288h]
  unsigned int *v925; // [rsp+390h] [rbp+290h]
  unsigned int *v926; // [rsp+398h] [rbp+298h]
  HMODULE hModule; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v928; // [rsp+3A8h] [rbp+2A8h]
  int v929; // [rsp+3ACh] [rbp+2ACh]
  void *Src; // [rsp+3B0h] [rbp+2B0h]
  _QWORD v931[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v932; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v933; // [rsp+3CCh] [rbp+2CCh]
  int v934; // [rsp+3D0h] [rbp+2D0h]
  _QWORD v935[2]; // [rsp+3D8h] [rbp+2D8h] BYREF
  int v936; // [rsp+3E8h] [rbp+2E8h]
  unsigned int v937; // [rsp+3ECh] [rbp+2ECh]
  int v938; // [rsp+3F0h] [rbp+2F0h]
  int *v939; // [rsp+3F8h] [rbp+2F8h]
  _QWORD *v940; // [rsp+400h] [rbp+300h]
  __int64 v941; // [rsp+408h] [rbp+308h]
  unsigned int v942; // [rsp+410h] [rbp+310h]

  v862 = a1;
  v942 = 0;
  v881 = 0LL;
  v3 = a1;
  v866 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    goto LABEL_3;
  }
  v851 = 0;
  v828 = 0LL;
  v841 = 0;
  v850 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v828, (__int64)v6);
  v896 = v828;
  if ( !v828 )
  {
    v7 = -2147024882;
LABEL_1056:
    v791 = v833;
    goto LABEL_1057;
  }
  v854 = 0;
  v798 = 0LL;
  lpMem = 0LL;
  v8 = 0LL;
  v826 = 0LL;
  v9 = 0LL;
  v827 = 0LL;
  Src = &unk_1805EC690;
  v829 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v845 = -1;
  v12 = 0LL;
  v13 = (unsigned __int8 *)v11;
  if ( !v11 )
  {
    v7 = -1073741801;
    goto LABEL_109;
  }
  memcpy_0(v11, Src, Size);
  v14 = (unsigned int)Size;
  v8 = v13;
  v795 = v13;
  v898 = &unk_1805EC5E0;
  v897 = 8LL;
  v15 = GetProcessHeap();
  v16 = HeapAlloc(v15, 8u, 8uLL);
  v12 = 0LL;
  v17 = v16;
  if ( !v16 )
  {
    v7 = -1073741801;
    v9 = 0LL;
    goto LABEL_109;
  }
  memcpy_0(v16, v898, v897);
  v18 = v897;
  n = v17;
  v891 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v19 = RtlUIntAdd(4u, 4, &v793);
  v20 = v818;
  v7 = v19;
  if ( v19 >= 0 )
    v20 = v793;
  v818 = v20;
  if ( v19 < 0 )
    goto LABEL_30;
  v21 = RtlUIntAdd(0, v20, &dwBytes);
  v7 = v21 | 0x10000000;
  if ( v21 < 0 )
    goto LABEL_30;
  v22 = RtlUIntAdd(4u, v14, &v793);
  v7 = v22;
  if ( v22 >= 0 )
    v23 = v793;
  v818 = v23;
  if ( v22 < 0 )
    goto LABEL_30;
  v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
  v7 = v25 | v24;
  if ( (v25 | v24) < 0 )
    goto LABEL_30;
  v26 = RtlUIntAdd(4u, v18, &v793);
  v7 = v26;
  if ( v26 >= 0 )
    v27 = v793;
  v818 = v27;
  if ( v26 < 0 )
    goto LABEL_30;
  v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
  v7 = v29 | v28;
  if ( (v29 | v28) < 0 )
    goto LABEL_30;
  v30 = RtlUIntAdd(4u, 8, &v793);
  v7 = v30;
  if ( v30 >= 0 )
    v31 = v793;
  v818 = v31;
  if ( v30 < 0 )
    goto LABEL_30;
  v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
  v7 = v34 | v32;
  if ( (v34 | v32) < 0 )
    goto LABEL_30;
  if ( StringCchLengthW(a2, v33, &pcchLength) < 0 )
  {
    v7 = -1073741762;
LABEL_30:
    v9 = v17;
    v12 = 0LL;
LABEL_108:
    v8 = v13;
    goto LABEL_109;
  }
  v35 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v793);
  v7 = v35;
  if ( v35 >= 0 )
    v36 = v793;
  v818 = v36;
  if ( v35 < 0 )
    goto LABEL_30;
  v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
  v7 = v37 | 0x10000000;
  if ( v37 < 0 )
    goto LABEL_30;
  v38 = RtlUIntAdd(4u, 4, &v793);
  v7 = v38;
  if ( v38 >= 0 )
    v39 = v793;
  v818 = v39;
  if ( v38 < 0 )
    goto LABEL_30;
  v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
  v7 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_30;
  v42 = RtlUIntAdd(4u, 4, &v793);
  v7 = v42;
  if ( v42 >= 0 )
    v43 = v793;
  v818 = v43;
  if ( v42 < 0 )
    goto LABEL_30;
  v44 = RtlUIntAdd(dwBytes, v43, &dwBytes);
  v7 = v45 | v44;
  if ( (v45 | v44) < 0 )
    goto LABEL_30;
  HIDWORD(v798) = dwBytes;
  v46 = dwBytes;
  v47 = GetProcessHeap();
  v48 = HeapAlloc(v47, 8u, v46);
  v12 = 0LL;
  if ( !v48 )
  {
    v7 = -1073741801;
LABEL_46:
    v9 = v17;
    goto LABEL_108;
  }
  lpMem = v48;
  LODWORD(v798) = 0;
  v868 = 0;
  v7 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v820);
  if ( v7 >= 0 )
  {
    if ( v49 + 2 > (unsigned int *)((char *)v49 + HIDWORD(v798)) )
      goto LABEL_45;
    v51 = v820;
    *v49 = v50;
    *v51 = v868;
    LODWORD(v798) = v798 + 1;
  }
  if ( v7 < 0 )
    goto LABEL_46;
  if ( (_DWORD)v14 )
  {
    if ( lpMem == v12 )
    {
      v52 = RtlUIntAdd(v50, v14, &v793);
      v53 = v830;
      v7 = v52;
      if ( v52 >= 0 )
        v53 = v793;
      v830 = v53;
      if ( v52 >= 0 )
      {
        v7 = RtlUIntAdd(HIDWORD(v798), v53, (_DWORD *)&v798 + 1);
        if ( v7 >= 0 )
        {
          LODWORD(v798) = v798 + 1;
          goto LABEL_69;
        }
      }
    }
    else
    {
      v54 = (int *)lpMem;
      v797 = (size_t)lpMem;
      if ( (unsigned int)v798 <= (unsigned int)v12 )
      {
LABEL_64:
        v7 = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v820);
        if ( v7 < 0 )
          goto LABEL_68;
        if ( (char *)v59 + v14 + 4 > (char *)lpMem + HIDWORD(v798) )
          goto LABEL_45;
        v60 = v820;
        *v59 = v14;
        memcpy_0(v60, v13, v14);
        LODWORD(v798) = v798 + 1;
      }
      else
      {
        while ( 1 )
        {
          v55 = RtlUIntAdd(4u, *v54, &v793);
          v7 = v55;
          if ( v55 >= 0 )
            v57 = v793;
          v830 = v57;
          if ( v55 < 0 )
            break;
          v7 = RtlULongLongAdd(v56, v57, &v797);
          if ( v7 < 0 )
            break;
          v54 = (int *)v797;
          if ( v58 + 1 >= (unsigned int)v798 )
            goto LABEL_64;
        }
      }
      v12 = 0LL;
    }
  }
  else
  {
    v7 = -1073741811;
  }
LABEL_68:
  if ( v7 < 0 )
    goto LABEL_46;
LABEL_69:
  if ( !v18 )
  {
    v7 = -1073741811;
LABEL_88:
    v61 = 4LL;
    goto LABEL_91;
  }
  if ( lpMem != v12 )
  {
    v64 = (int *)lpMem;
    v797 = (size_t)lpMem;
    if ( (unsigned int)v798 > (unsigned int)v12 )
    {
      while ( 1 )
      {
        v65 = RtlUIntAdd(4u, *v64, &v793);
        v7 = v65;
        if ( v65 >= 0 )
          v68 = v793;
        v831 = v68;
        if ( v65 < 0 )
          break;
        v7 = RtlULongLongAdd(v67, v68, &v797);
        if ( v7 < 0 )
          goto LABEL_86;
        v64 = (int *)v797;
        if ( v69 + 1 >= (unsigned int)v798 )
          goto LABEL_83;
      }
      v12 = 0LL;
      v61 = v66;
      goto LABEL_91;
    }
LABEL_83:
    v7 = RtlULongLongAdd((unsigned __int64)v64, 4LL, &v820);
    if ( v7 < 0 )
    {
      v61 = v70;
      goto LABEL_91;
    }
    if ( (char *)v71 + v18 + 4 <= (char *)lpMem + HIDWORD(v798) )
    {
      v72 = v820;
      *v71 = v18;
      memcpy_0(v72, v17, v18);
      LODWORD(v798) = v798 + 1;
LABEL_86:
      v12 = 0LL;
      goto LABEL_88;
    }
LABEL_45:
    v7 = -1073741789;
    goto LABEL_46;
  }
  v61 = 4LL;
  v62 = RtlUIntAdd(4u, v18, &v793);
  v63 = v831;
  v7 = v62;
  if ( v62 >= 0 )
    v63 = v793;
  v831 = v63;
  if ( v62 >= 0 )
  {
    v7 = RtlUIntAdd(HIDWORD(v798), v63, (_DWORD *)&v798 + 1);
    if ( v7 >= 0 )
    {
      LODWORD(v798) = v798 + 1;
      goto LABEL_92;
    }
  }
LABEL_91:
  if ( v7 < 0 )
    goto LABEL_107;
LABEL_92:
  v899 = v891;
  if ( lpMem != v12 )
  {
    v75 = (int *)lpMem;
    v797 = (size_t)lpMem;
    if ( (unsigned int)v798 > (unsigned int)v12 )
    {
      while ( 1 )
      {
        v76 = RtlUIntAdd(v61, *v75, &v793);
        v7 = v76;
        if ( v76 >= 0 )
          v78 = v793;
        v832 = v78;
        if ( v76 < 0 )
          break;
        v7 = RtlULongLongAdd(v77, v78, &v797);
        if ( v7 < 0 )
          break;
        v75 = (int *)v797;
        if ( v79 + 1 >= (unsigned int)v798 )
          goto LABEL_104;
      }
      v12 = 0LL;
      goto LABEL_139;
    }
LABEL_104:
    v7 = RtlULongLongAdd((unsigned __int64)v75, v61, &v820);
    if ( v7 < 0 )
      goto LABEL_139;
    if ( v80 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(v798)) )
    {
      v113 = v820;
      *v80 = 8;
      *v113 = v899;
      LODWORD(v798) = v798 + 1;
      goto LABEL_139;
    }
    v7 = -1073741789;
LABEL_107:
    v9 = n;
    goto LABEL_108;
  }
  v73 = RtlUIntAdd(v61, 8, &v793);
  v74 = v832;
  v7 = v73;
  if ( v73 >= 0 )
    v74 = (unsigned int)v793;
  v832 = v74;
  if ( v73 >= 0 )
  {
    v7 = RtlUIntAdd(HIDWORD(v798), v74, (_DWORD *)&v798 + 1);
    if ( v7 >= 0 )
    {
      LODWORD(v798) = v798 + 1;
      goto LABEL_140;
    }
  }
LABEL_139:
  if ( v7 < 0 )
    goto LABEL_107;
LABEL_140:
  if ( StringCchLengthW(a2, v74, &v797) < 0 )
  {
    v7 = -1073741762;
    goto LABEL_107;
  }
  v7 = RtlULongLongAdd(v797, 1LL, &v797);
  if ( v7 >= 0 )
  {
    if ( 2 * (_DWORD)v797 )
    {
      if ( lpMem == v12 )
      {
        v114 = RtlUIntAdd(v61, 2 * (int)v797, &v793);
        v115 = v835;
        v7 = v114;
        if ( v114 >= 0 )
          v115 = v793;
        v835 = v115;
        if ( v114 >= 0 )
        {
          v7 = RtlUIntAdd(HIDWORD(v798), v115, (_DWORD *)&v798 + 1);
          if ( v7 >= 0 )
          {
            LODWORD(v798) = v798 + 1;
            v7 = v116;
          }
        }
      }
      else
      {
        v117 = (int)v12;
        v118 = (int *)lpMem;
        v797 = (size_t)lpMem;
        if ( (unsigned int)v798 <= (unsigned int)v12 )
        {
LABEL_156:
          v7 = RtlULongLongAdd((unsigned __int64)v118, v61, &v820);
          if ( v7 >= 0 )
          {
            if ( (char *)v122 + v123 + 4 <= (char *)lpMem + HIDWORD(v798) )
            {
              v124 = v820;
              *v122 = v123;
              memcpy_0(v124, a2, (unsigned int)v123);
              LODWORD(v798) = v798 + 1;
            }
            else
            {
              v7 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v119 = RtlUIntAdd(v61, *v118, &v793);
            v7 = v119;
            if ( v119 >= 0 )
              v121 = v793;
            v835 = v121;
            if ( v119 < 0 )
              break;
            v7 = RtlULongLongAdd(v120, v121, &v797);
            if ( v7 < 0 )
              break;
            v118 = (int *)v797;
            if ( ++v117 >= (unsigned int)v798 )
              goto LABEL_156;
          }
        }
      }
    }
    else
    {
      v7 = -1073741811;
    }
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_107;
  v869 = v841;
  if ( lpMem == v12 )
  {
    v125 = RtlUIntAdd(v61, v61, &v793);
    v126 = v837;
    v7 = v125;
    if ( v125 >= 0 )
      v126 = v793;
    v837 = v126;
    if ( v125 >= 0 )
    {
      v7 = RtlUIntAdd(HIDWORD(v798), v126, (_DWORD *)&v798 + 1);
      if ( v7 >= 0 )
      {
        LODWORD(v798) = v798 + 1;
        goto LABEL_181;
      }
    }
  }
  else
  {
    v127 = (int *)lpMem;
    v797 = (size_t)lpMem;
    if ( (unsigned int)v798 <= (unsigned int)v12 )
    {
LABEL_175:
      v7 = RtlULongLongAdd((unsigned __int64)v127, v61, &v820);
      if ( v7 >= 0 )
      {
        if ( v132 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v798)) )
          goto LABEL_178;
        v133 = v820;
        *v132 = v61;
        *v133 = v869;
        LODWORD(v798) = v798 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v128 = RtlUIntAdd(v61, *v127, &v793);
        v7 = v128;
        if ( v128 >= 0 )
          v130 = v793;
        v837 = v130;
        if ( v128 < 0 )
          break;
        v7 = RtlULongLongAdd(v129, v130, &v797);
        if ( v7 < 0 )
          break;
        v127 = (int *)v797;
        if ( v131 + 1 >= (unsigned int)v798 )
          goto LABEL_175;
      }
      v12 = 0LL;
    }
  }
  if ( v7 < 0 )
    goto LABEL_107;
LABEL_181:
  v834 = v61;
  if ( lpMem != v12 )
  {
    v136 = (int *)lpMem;
    v797 = (size_t)lpMem;
    if ( (unsigned int)v798 > (unsigned int)v12 )
    {
      while ( 1 )
      {
        v137 = RtlUIntAdd(v61, *v136, &v793);
        v7 = v137;
        if ( v137 >= 0 )
          v139 = v793;
        v838 = v139;
        if ( v137 < 0 )
          break;
        v7 = RtlULongLongAdd(v138, v139, &v797);
        if ( v7 < 0 )
          break;
        v136 = (int *)v797;
        if ( v140 + 1 >= (unsigned int)v798 )
          goto LABEL_193;
      }
      v12 = 0LL;
      goto LABEL_197;
    }
LABEL_193:
    v7 = RtlULongLongAdd((unsigned __int64)v136, v61, &v820);
    if ( v7 < 0 )
      goto LABEL_197;
    if ( v141 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v798)) )
    {
      v142 = v820;
      *v141 = v61;
      *v142 = v834;
      LODWORD(v798) = v798 + 1;
      goto LABEL_197;
    }
LABEL_178:
    v7 = -1073741789;
    goto LABEL_107;
  }
  v134 = RtlUIntAdd(v61, v61, &v793);
  v135 = v838;
  v7 = v134;
  if ( v134 >= 0 )
    v135 = v793;
  v838 = v135;
  if ( v134 >= 0 )
  {
    v7 = RtlUIntAdd(HIDWORD(v798), v135, (_DWORD *)&v798 + 1);
    if ( v7 >= 0 )
    {
      LODWORD(v798) = v798 + 1;
      goto LABEL_198;
    }
  }
LABEL_197:
  if ( v7 < 0 )
    goto LABEL_107;
LABEL_198:
  v143 = RtlUIntAdd(v61, v61, &v793);
  v145 = v821;
  v7 = v143;
  if ( v143 >= 0 )
    v145 = v793;
  v821 = v145;
  if ( v143 < 0 )
    goto LABEL_223;
  LODWORD(dwBytes) = v145;
  v146 = RtlUIntAdd(v144, 8, &v793);
  v148 = v147;
  v7 = v146;
  if ( v146 >= 0 )
    v148 = v793;
  v821 = v148;
  if ( v146 < 0 )
  {
LABEL_223:
    v12 = 0LL;
LABEL_224:
    v158 = v834;
    goto LABEL_225;
  }
  v149 = RtlUIntAdd(v147, v148, &dwBytes);
  v12 = 0LL;
  v7 = v149;
  if ( v149 < 0 )
    goto LABEL_224;
  v150 = RtlUIntAdd(v61, v61, &v793);
  v7 = v150;
  if ( v150 >= 0 )
    v151 = v793;
  v821 = v151;
  if ( v150 < 0 )
    goto LABEL_224;
  v7 = RtlUIntAdd(dwBytes, v151, &dwBytes);
  if ( v7 < 0 )
    goto LABEL_224;
  v152 = RtlUIntAdd(v61, v61, &v793);
  v7 = v152;
  if ( v152 >= 0 )
    v153 = v793;
  v821 = v153;
  if ( v152 < 0 )
    goto LABEL_224;
  v7 = RtlUIntAdd(dwBytes, v153, &dwBytes);
  if ( v7 < 0 )
    goto LABEL_224;
  v154 = RtlUIntAdd(v61, v61, &v793);
  v7 = v154;
  if ( v154 >= 0 )
    v155 = v793;
  v821 = v155;
  if ( v154 < 0 )
    goto LABEL_224;
  v7 = RtlUIntAdd(dwBytes, v155, &dwBytes);
  if ( v7 < 0 )
    goto LABEL_224;
  v156 = RtlUIntAdd(v61, v61, &v793);
  v7 = v156;
  if ( v156 >= 0 )
    v157 = v793;
  v821 = v157;
  if ( v156 < 0 )
    goto LABEL_224;
  v7 = RtlUIntAdd(dwBytes, v157, &dwBytes);
  v158 = v834;
  if ( v7 >= 0 )
    v158 = dwBytes;
LABEL_225:
  LODWORD(v817) = v158;
  if ( v7 < 0 )
    goto LABEL_107;
  v159 = v12;
  pcchLength = (size_t)v12;
  v160 = (unsigned int)v12;
  v860 = v12;
  v836 = v12;
  v161 = (int)v12;
  v812 = (int)v12;
  v162 = (unsigned int *)v12;
  v797 = (size_t)v12;
  v815 = (unsigned int)v12;
  v840 = v12;
  v813 = v12;
  v825 = (unsigned int)v12;
  v888 = __rdtsc();
  v822 = 8;
  v163 = RtlUIntAdd(8u, SHIDWORD(v798), &v822);
  if ( v163 >= 0 )
  {
    v164 = (v822 + 7) & 0xFFFFFFF8;
    if ( v164 >= v822 )
    {
      v822 = (v822 + 7) & 0xFFFFFFF8;
      v165 = v164;
      v166 = GetProcessHeap();
      v167 = (char *)HeapAlloc(v166, 8u, v165);
      v12 = 0LL;
      v168 = v167;
      if ( v167 )
      {
        *(_DWORD *)v167 = v798;
        v809 = v167;
        v163 = RtlULongLongAdd((unsigned __int64)v167, 4LL, &v809);
        if ( v163 >= 0 )
        {
          v170 = v809;
          *(_DWORD *)v809 = HIDWORD(v798);
          v163 = RtlULongLongAdd((unsigned __int64)v170, v169, &v809);
          if ( v163 >= 0 )
          {
            *(_QWORD *)&v168[v822 - 8] = v888;
            memcpy_0(v809, lpMem, HIDWORD(v798));
            v160 = v822;
            v12 = 0LL;
            v159 = (unsigned __int8 *)v168;
            pcchLength = (size_t)v168;
            v168 = 0LL;
          }
        }
        if ( v168 )
        {
          v171 = GetProcessHeap();
          HeapFree(v171, 0, v168);
          v12 = 0LL;
        }
      }
      else
      {
        v163 = -1073741801;
      }
    }
    else
    {
      v163 = -1073741675;
    }
  }
  v7 = v163 | 0x10000000;
  if ( v7 >= 0 )
  {
    v901 = (__int64 *)v12;
    v172 = v12;
    v919 = (__int64)v12;
    v903 = v12;
    v904 = (__int64)v12;
    v877 = v12;
    v900 = (SIZE_T)v12;
    v809 = v12;
    if ( v159 )
    {
      v174 = v160;
      if ( v160
        && (v793 = v160 + 8LL,
            v175 = DirectUI::HAlloc((DirectUI *)v793),
            v12 = 0LL,
            v796 = (SIZE_T)v175,
            (v176 = v175) != 0LL) )
      {
        v177 = 0;
        for ( i = 0LL; i < v160; ++i )
          v177 ^= v159[i];
        v179 = -1;
        LODWORD(dwBytes) = 0;
        v802 = -1;
        v180 = 0;
        v181 = v159;
        v807 = 0;
        v182 = v176;
        v183 = 0;
        v184 = v174 & 7;
        if ( (v174 & 7) != 0 )
        {
          v185 = 0;
          LODWORD(dwBytes) = 0;
          v186 = 56;
          do
          {
            v187 = *v181;
            if ( (int)v12 >= 4 )
              v183 |= v187 << v186;
            else
              v185 |= v187 << (v186 - 32);
            LODWORD(v12) = (_DWORD)v12 + 1;
            v186 -= 8;
            ++v181;
          }
          while ( (int)v12 < v184 );
          LODWORD(dwBytes) = v185;
          v180 = v185 ^ 0xB17A307A;
          v188 = v183 ^ 0x42F6B18D;
          v807 = v180;
          v802 = v183 ^ 0x42F6B18D;
          v189 = 0;
          if ( (v174 & 7) != 0 )
          {
            do
            {
              if ( v189 >= 4 )
              {
                v188 = __ROL4__(v188, 8);
                *v182 = v188;
              }
              else
              {
                v180 = __ROL4__(v180, 8);
                *v182 = v180;
              }
              ++v189;
              ++v182;
            }
            while ( v189 < v184 );
            v180 = v807;
            v188 = v802;
          }
          v190 = v184 - 4;
          if ( v190 <= 0 )
          {
            v179 = 0;
            v802 = 0;
            if ( v190 < 0 )
            {
              v180 = v180 >> (-8 * v190) << (-8 * v190);
              v807 = v180;
            }
          }
          else
          {
            v179 = v188 >> (8 * (4 - v190)) << (8 * (4 - v190));
            v802 = v179;
          }
        }
        v191 = v174 >> 3;
        if ( v174 >> 3 )
        {
          v192 = dwBytes;
          v193 = v181 + 2;
          v194 = v182 + 7;
          do
          {
            v195 = *(v193 - 1) | (*(v193 - 2) << 8);
            v196 = v193[2] << 8;
            v197 = *v193;
            v193 += 8;
            v198 = *(v193 - 7) | ((v197 | (v195 << 8)) << 8);
            v199 = *(v193 - 3) | ((*(v193 - 4) | ((*(v193 - 5) | v196) << 8)) << 8);
            v200 = v199 ^ v179;
            v201 = v180 ^ v198 ^ (v200 - 19032) ^ 0xC81ECB17;
            v202 = (__ROR4__(v201, 7) + 45493 * __ROR4__(v180 ^ v198 ^ (v200 - 19032), 15)) ^ v200;
            v203 = (51991 * __ROR4__(v202 - 1313519016, 9) - __ROR4__(v202, 10)) ^ v201;
            v204 = (__ROL4__(v203, 5) + 51230 * __ROL4__(v203 ^ 0xCB17, 4)) ^ v202;
            v205 = (-937506025 - (v204 ^ 0xB1B54A58)) ^ v203;
            v206 = (45493 * (v205 - 19032) - (v205 >> 6)) ^ v204;
            v207 = (19032 * (__ROR4__(v206, 15) ^ 0xCB17)) ^ v205;
            v208 = (51991 * (__ROR4__(~v207, 3) + 51230)) ^ v206;
            v209 = (v208 + 937486993) ^ v207;
            v210 = (45493 * (v209 ^ 0xC81E)) ^ __ROR4__(v209, 10) ^ v208;
            v211 = __ROR4__(v210, 3) ^ (51991 * __ROL4__(v210 ^ 0x4A58, 6)) ^ v209;
            v212 = (19032 * (__ROR4__(v211, 15) - 51230)) ^ v210;
            v213 = (v212 >> 15) ^ (19032 * __ROL4__(v212 - 51991, 3)) ^ (v212 >> 1) ^ (19032 * (v212 ^ 0xC81E)) ^ v211;
            v214 = (45493 * (v213 - 51991) - (v213 >> 13)) ^ v212;
            v215 = __ROR4__(v214, 11) ^ (51991 * __ROR4__(-1313519016 - v214, 9)) ^ v213;
            v216 = (v215 + 1313467786) ^ v214;
            v217 = (19032 * (v216 ^ 0xB1B5) - __ROR4__(v216, 7)) ^ v215;
            v218 = (45493 * __ROL4__(v217 ^ 0xC81E, 4) - __ROR4__(v217, 16)) ^ v216;
            v219 = (__ROR4__(v218, 4) + 51991 * __ROR4__(-1313519016 - v218, 10)) ^ v217;
            v220 = __ROR4__(v219, 9) ^ (51230 * __ROR4__(v219 + 1313519016, 4)) ^ v218;
            v221 = (19032 * __ROL4__(v220 ^ 0xC81ECB17, 8) - __ROL4__(v220, 2)) ^ v219;
            v222 = (45493 * __ROR4__(-937506025 - v221, 11) - __ROR4__(v221, 12)) ^ v220;
            v223 = (v222 >> 8) ^ (51991 * (v222 ^ 0xB1B5)) ^ v221;
            v807 = v192 ^ v223;
            v192 = v198;
            v802 = v183 ^ v223 ^ v222 ^ 0x79AB814F;
            v183 = v199;
            *(v194 - 4) = v807;
            v807 = __ROR4__(v807, 8);
            *v194 = v802;
            v194 += 8;
            v802 = __ROR4__(v802, 8);
            *(v194 - 13) = v807;
            v807 = __ROR4__(v807, 8);
            *(v194 - 9) = v802;
            v802 = __ROR4__(v802, 8);
            *(v194 - 14) = v807;
            v807 = __ROR4__(v807, 8);
            *(v194 - 10) = v802;
            v802 = __ROR4__(v802, 8);
            *(v194 - 15) = v807;
            *(v194 - 11) = v802;
            v180 = __ROR4__(v807, 8);
            v179 = __ROR4__(v802, 8);
            v807 = v180;
            v802 = v179;
            --v191;
          }
          while ( v191 );
          v172 = v809;
          v176 = (_BYTE *)v796;
        }
        *(_QWORD *)&v176[v174] = v177;
        v224 = v793;
        v900 = v793;
        v877 = v176;
        v901 = &qword_1805EC5E8;
        v919 = 8LL;
        v903 = (unsigned __int8 *)xmmword_1805EC5F0;
        v904 = 160LL;
        v225 = GetProcessHeap();
        v226 = HeapAlloc(v225, 8u, 0x30uLL);
        v12 = 0LL;
        v227 = v226;
        if ( v226 )
        {
          *v226 = v224;
          v228 = GetProcessHeap();
          v229 = HeapAlloc(v228, 8u, v224);
          v12 = 0LL;
          if ( !v229 )
            goto LABEL_269;
          *((_QWORD *)v227 + 1) = v229;
          memcpy_0(v229, v176, v224);
          v227[4] = 160;
          v230 = GetProcessHeap();
          v231 = HeapAlloc(v230, 8u, 0xA0uLL);
          v12 = 0LL;
          if ( !v231 )
            goto LABEL_269;
          *((_QWORD *)v227 + 3) = v231;
          *v231 = xmmword_1805EC5F0[0];
          v231[1] = xmmword_1805EC5F0[1];
          v231[2] = xmmword_1805EC5F0[2];
          v231[3] = xmmword_1805EC5F0[3];
          v231[4] = xmmword_1805EC5F0[4];
          v231[5] = xmmword_1805EC5F0[5];
          v231[6] = xmmword_1805EC5F0[6];
          v231[7] = xmmword_1805EC5F0[7];
          v231[8] = xmmword_1805EC5F0[8];
          v231[9] = xmmword_1805EC5F0[9];
          v227[8] = 8;
          v232 = GetProcessHeap();
          v233 = HeapAlloc(v232, 8u, 8uLL);
          v12 = 0LL;
          if ( v233 )
          {
            *((_QWORD *)v227 + 5) = v233;
            v172 = v227;
            *v233 = qword_1805EC5E8;
            v173 = 0;
            v227 = 0LL;
          }
          else
          {
LABEL_269:
            v173 = -1073741801;
          }
          if ( v227 )
          {
            v234 = (void *)*((_QWORD *)v227 + 1);
            if ( v234 )
            {
              v235 = GetProcessHeap();
              HeapFree(v235, 0, v234);
              *((_QWORD *)v227 + 1) = 0LL;
            }
            v236 = (void *)*((_QWORD *)v227 + 3);
            if ( v236 )
            {
              v237 = GetProcessHeap();
              HeapFree(v237, 0, v236);
              *((_QWORD *)v227 + 3) = 0LL;
            }
            v238 = (void *)*((_QWORD *)v227 + 5);
            if ( v238 )
            {
              v239 = GetProcessHeap();
              HeapFree(v239, 0, v238);
              *((_QWORD *)v227 + 5) = 0LL;
            }
            v240 = GetProcessHeap();
            HeapFree(v240, 0, v227);
            v12 = 0LL;
          }
        }
        else
        {
          v173 = -1073741801;
        }
        v161 = v812;
        if ( v173 >= 0 )
        {
          v860 = v172;
          v172 = 0LL;
        }
      }
      else
      {
        v173 = -1073741823;
      }
      v241 = v877;
      if ( v877 )
      {
        v242 = GetProcessHeap();
        HeapFree(v242, 0, v241);
        v12 = 0LL;
        v877 = 0LL;
      }
      if ( v172 )
      {
        v243 = (void *)v172[1];
        if ( v243 )
        {
          v244 = GetProcessHeap();
          HeapFree(v244, 0, v243);
          v172[1] = 0LL;
        }
        v245 = (void *)v172[3];
        if ( v245 )
        {
          v246 = GetProcessHeap();
          HeapFree(v246, 0, v245);
          v172[3] = 0LL;
        }
        v247 = (void *)v172[5];
        if ( v247 )
        {
          v248 = GetProcessHeap();
          HeapFree(v248, 0, v247);
          v172[5] = 0LL;
        }
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v172);
        v12 = 0LL;
      }
      v162 = (unsigned int *)v797;
    }
    else
    {
      v173 = -1073741811;
    }
    v7 = v173 | 0x10000000;
    if ( v7 >= 0 )
    {
      v250 = (const void **)v860;
      LODWORD(dwBytes) = 4;
      v252 = RtlUIntAdd(4u, *(_DWORD *)v860, &dwBytes);
      if ( v252 < 0
        || (v252 = RtlUIntAdd(dwBytes, v251, &dwBytes), v252 < 0)
        || (v252 = RtlUIntAdd(dwBytes, *((_DWORD *)v250 + 4), &dwBytes), v252 < 0)
        || (v252 = RtlUIntAdd(dwBytes, 4, &dwBytes), v252 < 0) )
      {
        v253 = v846;
      }
      else
      {
        v252 = RtlUIntAdd(dwBytes, *((_DWORD *)v250 + 8), &dwBytes);
        v253 = v846;
        if ( v252 >= 0 )
          v253 = dwBytes;
        v846 = v253;
      }
      if ( v252 >= 0 )
      {
        v254 = v253;
        v255 = GetProcessHeap();
        v256 = HeapAlloc(v255, 8u, v254);
        v12 = 0LL;
        v257 = v256;
        if ( v256 )
        {
          *v256 = *(_DWORD *)v250;
          v793 = (SIZE_T)v256;
          v252 = RtlULongLongAdd((unsigned __int64)v256, 4LL, &v793);
          if ( v252 >= 0 )
          {
            memcpy_0((void *)v793, v250[1], *(unsigned int *)v250);
            v258 = RtlULongLongAdd(v793, *(unsigned int *)v250, &v793);
            v12 = 0LL;
            v252 = v258;
            if ( v258 >= 0 )
            {
              v259 = v793;
              *(_DWORD *)v793 = *((_DWORD *)v250 + 4);
              v252 = RtlULongLongAdd(v259, 4LL, &v793);
              if ( v252 >= 0 )
              {
                memcpy_0((void *)v793, v250[3], *((unsigned int *)v250 + 4));
                v260 = RtlULongLongAdd(v793, *((unsigned int *)v250 + 4), &v793);
                v12 = 0LL;
                v252 = v260;
                if ( v260 >= 0 )
                {
                  v261 = v793;
                  *(_DWORD *)v793 = *((_DWORD *)v250 + 8);
                  v252 = RtlULongLongAdd(v261, 4LL, &v793);
                  if ( v252 >= 0 )
                  {
                    memcpy_0((void *)v793, v250[5], *((unsigned int *)v250 + 8));
                    v262 = RtlULongLongAdd(v793, *((unsigned int *)v250 + 8), &v793);
                    v12 = 0LL;
                    v252 = v262;
                    if ( v262 >= 0 )
                    {
                      v161 = v846;
                      v836 = v257;
                      v257 = 0LL;
                    }
                  }
                }
              }
            }
          }
          if ( v257 )
          {
            v263 = GetProcessHeap();
            HeapFree(v263, 0, v257);
            v12 = 0LL;
          }
        }
        else
        {
          v252 = -1073741801;
        }
      }
      v7 = v252 | 0x10000000;
      if ( v7 >= 0 )
      {
        v264 = (int)v12;
        v905 = (unsigned int *)v12;
        v871 = (int)v12;
        v870 = (int)v12;
        v906 = (unsigned int *)v12;
        v839 = 8;
        v265 = RtlUIntAdd(8u, (int)v817, &v839);
        v7 = v265 | 0x10000000;
        if ( v265 >= 0 )
        {
          v267 = (v839 + 7) & 0xFFFFFFF8;
          if ( v267 >= v839 )
          {
            v855 = (v839 + 7) & 0xFFFFFFF8;
            v268 = RtlUIntAdd(v267, v266, &v855);
            v269 = v852;
            v7 = v268;
            if ( v268 >= 0 )
              v269 = v855;
            v852 = v269;
          }
          else
          {
            v7 = -1073741675;
          }
          if ( v7 < 0 )
            goto LABEL_529;
          if ( lpMem == v12 || (unsigned int)v798 <= 1 )
            goto LABEL_331;
          v270 = (unsigned int *)lpMem;
          v796 = (SIZE_T)lpMem;
          do
          {
            v271 = *v270;
            v7 = RtlULongLongAdd((unsigned __int64)v270, 4LL, &v796);
            if ( v7 < 0 )
              goto LABEL_332;
            v7 = RtlULongLongAdd(v796, v271, &v796);
            if ( v7 < 0 )
              goto LABEL_332;
            v270 = (unsigned int *)v796;
          }
          while ( v272 == -1 );
          v7 = RtlULongLongAdd(v796, 4LL, &v796);
          if ( v7 < 0 )
          {
LABEL_332:
            v12 = 0LL;
            goto LABEL_333;
          }
          v274 = v796;
          v870 = v273;
          if ( !v273 )
            v274 = 0LL;
          v12 = 0LL;
          v905 = (unsigned int *)v274;
LABEL_333:
          if ( v7 < 0 )
            goto LABEL_529;
          if ( (unsigned int)v798 <= 2 )
          {
LABEL_331:
            v7 = -1073741811;
          }
          else
          {
            v275 = (unsigned int *)lpMem;
            v796 = (SIZE_T)lpMem;
            do
            {
              v276 = *v275;
              v7 = RtlULongLongAdd((unsigned __int64)v275, 4LL, &v796);
              if ( v7 < 0 )
                goto LABEL_343;
              v7 = RtlULongLongAdd(v796, v276, &v796);
              if ( v7 < 0 )
                goto LABEL_343;
              v275 = (unsigned int *)v796;
            }
            while ( (unsigned int)(v278 + 1) < 2 );
            v7 = RtlULongLongAdd(v796, 4LL, &v796);
            if ( v7 < 0 )
            {
LABEL_343:
              v12 = 0LL;
              goto LABEL_344;
            }
            v280 = v796;
            v281 = v279 == 0;
            v264 = v279;
            v12 = 0LL;
            if ( v281 )
              v280 = 0LL;
            v871 = v264;
            v906 = (unsigned int *)v280;
LABEL_344:
            if ( v7 < 0 )
              goto LABEL_529;
            LODWORD(dwBytes) = 4;
            v7 = RtlUIntAdd(4u, v277, &dwBytes);
            if ( v7 < 0
              || (v7 = RtlUIntAdd(dwBytes, v282, &dwBytes), v7 < 0)
              || (v7 = RtlUIntAdd(dwBytes, v283, &dwBytes), v7 < 0)
              || (v7 = RtlUIntAdd(dwBytes, 4, &dwBytes), v7 < 0) )
            {
              v284 = v853;
            }
            else
            {
              v7 = RtlUIntAdd(dwBytes, v264, &dwBytes);
              v284 = v853;
              if ( v7 >= 0 )
                v284 = dwBytes;
              v853 = v284;
            }
            if ( v7 < 0 )
              goto LABEL_529;
            if ( v284 > 0x400000 )
            {
              v7 = -2147418113;
              goto LABEL_529;
            }
            v815 = v284;
          }
        }
        if ( v7 >= 0 )
        {
          v285 = v815;
          v286 = (int)v12;
          v287 = GetProcessHeap();
          v288 = (unsigned int *)HeapAlloc(v287, 8u, v285);
          v12 = 0LL;
          if ( v288 )
          {
            v162 = v288;
            v797 = (size_t)v288;
          }
          else
          {
            v286 = -1073741801;
          }
          v7 = v286 | 0x10000000;
          if ( v7 >= 0 )
          {
            if ( !v836 || !v162 )
            {
              v7 = -2147024809;
              goto LABEL_529;
            }
            v935[0] = v836;
            v937 = v815;
            v936 = v161;
            v935[1] = v162;
            v938 = 0;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v290 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v935);
              v291 = v815;
              v7 = v290 | 0x10000000;
              if ( v290 >= 0 )
                v291 = v937;
              v815 = v291;
            }
            else
            {
              LastError = GetLastError();
              v7 = LastError;
              if ( LastError > 0 )
                v7 = (unsigned __int16)LastError | 0x80070000;
              if ( v7 >= 0 )
                v7 = -2147467259;
              v291 = v815;
            }
            v12 = 0LL;
            if ( v7 == -805306333 )
            {
              v7 = -2147024774;
              goto LABEL_529;
            }
            if ( v7 >= 0 )
            {
              v293 = 0LL;
              if ( v291 < 4 )
                goto LABEL_418;
              v294 = *v162;
              v295 = -1LL;
              if ( v162 + 1 >= v162 )
                v295 = (unsigned __int64)(v162 + 1);
              v296 = v162 + 1 < v162 ? 0xC0000095 : 0;
              if ( v162 + 1 < v162 )
                goto LABEL_453;
              if ( v291 - 4 < (unsigned int)v294 )
                goto LABEL_418;
              v297 = -1LL;
              v298 = v295 + (unsigned int)v294;
              if ( v298 >= v295 )
                v297 = v295 + (unsigned int)v294;
              v296 = v298 < v295 ? 0xC0000095 : 0;
              if ( v298 < v295 )
                goto LABEL_453;
              v299 = -1;
              if ( (unsigned int)v294 < 0xFFFFFFFC )
                v299 = v294 + 4;
              v296 = (unsigned int)v294 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( (unsigned int)(v294 + 4) < 4 )
                goto LABEL_453;
              if ( v291 - v299 < 4 )
              {
LABEL_418:
                v296 = -1073741762;
                goto LABEL_453;
              }
              v300 = *(_DWORD *)v297;
              LODWORD(v793) = *(_DWORD *)v297;
              v301 = -1LL;
              if ( v297 + 4 >= v297 )
                v301 = v297 + 4;
              v296 = v297 + 4 < v297 ? 0xC0000095 : 0;
              if ( v297 + 4 < v297 )
                goto LABEL_452;
              v302 = v299 + 4;
              v303 = -1;
              if ( v299 + 4 >= v299 )
                v303 = v299 + 4;
              v296 = v302 < v299 ? 0xC0000095 : 0;
              if ( v302 < v299 )
                goto LABEL_452;
              if ( v291 - v303 < v300 )
                goto LABEL_419;
              v304 = -1LL;
              v796 = v300;
              v305 = v301 + v300;
              if ( v305 >= v301 )
                v304 = v301 + v300;
              v296 = v305 < v301 ? 0xC0000095 : 0;
              if ( v305 < v301 )
                goto LABEL_452;
              v306 = v300 + v303;
              v307 = -1;
              if ( v300 + v303 >= v303 )
                v307 = v300 + v303;
              v296 = v306 < v303 ? 0xC0000095 : 0;
              if ( v306 < v303 )
                goto LABEL_452;
              if ( v291 - v307 < 4 )
                goto LABEL_419;
              v308 = *(unsigned int *)v304;
              v309 = -1LL;
              if ( v304 + 4 >= v304 )
                v309 = v304 + 4;
              v296 = v304 + 4 < v304 ? 0xC0000095 : 0;
              v817 = (void *)v309;
              if ( v304 + 4 < v304 )
                goto LABEL_452;
              v310 = v307 + 4;
              v311 = -1;
              if ( v307 + 4 >= v307 )
                v311 = v307 + 4;
              v296 = v310 < v307 ? 0xC0000095 : 0;
              if ( v310 < v307 )
                goto LABEL_452;
              if ( v291 - v311 < (unsigned int)v308 )
                goto LABEL_419;
              v312 = v308 + v311;
              v313 = -1;
              if ( (unsigned int)v308 + v311 >= v311 )
                v313 = v308 + v311;
              v296 = v312 < v311 ? 0xC0000095 : 0;
              if ( v312 < v311 )
                goto LABEL_452;
              if ( v291 != v313 || (unsigned int)v294 + (_DWORD)v308 + v300 + 12LL != v291 )
              {
LABEL_419:
                v296 = -1073741762;
LABEL_452:
                v12 = 0LL;
                goto LABEL_453;
              }
              v314 = GetProcessHeap();
              v315 = HeapAlloc(v314, 8u, 0x30uLL);
              v12 = 0LL;
              v316 = v315;
              if ( !v315 )
              {
                v296 = -1073741801;
                goto LABEL_442;
              }
              v296 = 0;
              if ( v295 )
              {
                *(_DWORD *)v315 = v294;
                v317 = GetProcessHeap();
                v318 = HeapAlloc(v317, 8u, v294);
                v12 = 0LL;
                if ( !v318 )
                  goto LABEL_423;
                v316[1] = v318;
                memcpy_0(v318, (const void *)v295, v294);
                v12 = 0LL;
              }
              else
              {
                *(_DWORD *)v315 = 0;
                v315[1] = 0LL;
              }
              if ( v301 )
              {
                *((_DWORD *)v316 + 4) = v793;
                v319 = GetProcessHeap();
                v320 = v796;
                v321 = HeapAlloc(v319, 8u, v796);
                v12 = 0LL;
                if ( !v321 )
                  goto LABEL_423;
                v316[3] = v321;
                v296 = 0;
                memcpy_0(v321, (const void *)v301, v320);
                v12 = 0LL;
              }
              else
              {
                *((_DWORD *)v316 + 4) = 0;
                v316[3] = 0LL;
              }
              v322 = v817;
              if ( !v817 )
              {
                *((_DWORD *)v316 + 8) = 0;
                v316[5] = 0LL;
                goto LABEL_433;
              }
              *((_DWORD *)v316 + 8) = v308;
              v323 = GetProcessHeap();
              v324 = HeapAlloc(v323, 8u, v308);
              v12 = 0LL;
              if ( v324 )
              {
                v316[5] = v324;
                v296 = 0;
                memcpy_0(v324, v322, v308);
                v12 = 0LL;
LABEL_433:
                v293 = v316;
                v316 = 0LL;
LABEL_434:
                if ( v316 )
                {
                  v325 = (void *)v316[1];
                  if ( v325 )
                  {
                    v326 = GetProcessHeap();
                    HeapFree(v326, 0, v325);
                    v316[1] = 0LL;
                  }
                  v327 = (void *)v316[3];
                  if ( v327 )
                  {
                    v328 = GetProcessHeap();
                    HeapFree(v328, 0, v327);
                    v316[3] = 0LL;
                  }
                  v329 = (void *)v316[5];
                  if ( v329 )
                  {
                    v330 = GetProcessHeap();
                    HeapFree(v330, 0, v329);
                    v316[5] = 0LL;
                  }
                  v331 = GetProcessHeap();
                  HeapFree(v331, 0, v316);
                  v12 = 0LL;
                }
LABEL_442:
                if ( v296 >= 0 )
                {
                  v840 = v293;
                  v293 = 0LL;
                }
                if ( v293 )
                {
                  v332 = (void *)v293[1];
                  if ( v332 )
                  {
                    v333 = GetProcessHeap();
                    HeapFree(v333, 0, v332);
                    v293[1] = 0LL;
                  }
                  v334 = (void *)v293[3];
                  if ( v334 )
                  {
                    v335 = GetProcessHeap();
                    HeapFree(v335, 0, v334);
                    v293[3] = 0LL;
                  }
                  v336 = (void *)v293[5];
                  if ( v336 )
                  {
                    v337 = GetProcessHeap();
                    HeapFree(v337, 0, v336);
                    v293[5] = 0LL;
                  }
                  v338 = GetProcessHeap();
                  HeapFree(v338, 0, v293);
                  goto LABEL_452;
                }
LABEL_453:
                v7 = v296 | 0x10000000;
                if ( v7 < 0 )
                  goto LABEL_529;
                v847 = 0LL;
                v339 = 0;
                v889 = 0LL;
                if ( !v840
                  || (v340 = (unsigned __int8 *)*((_QWORD *)v840 + 1), (v817 = v340) == 0LL)
                  || !*(_DWORD *)v840 )
                {
                  v339 = -1073741811;
                  goto LABEL_494;
                }
                v341 = *(unsigned int *)v840 - 8LL;
                v809 = (void *)v341;
                v342 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v341);
                v12 = 0LL;
                v796 = (SIZE_T)v342;
                v344 = v342;
                if ( !v342 )
                {
                  v390 = v847;
                  goto LABEL_491;
                }
                v345 = 0;
                v806 = 0;
                v346 = v340;
                v347 = v344;
                v348 = 0;
                v349 = 0;
                v350 = v341 & 7;
                if ( (v341 & 7) != 0 )
                {
                  v800 = -1;
                  v804 = 0;
                  LODWORD(dwBytes) = 0;
                  v812 = 0;
                  v351 = 56;
                  do
                  {
                    v352 = *v346;
                    if ( (int)v12 >= 4 )
                      v348 |= v352 << v351;
                    else
                      v349 |= v352 << (v351 - 32);
                    LODWORD(v12) = (_DWORD)v12 + 1;
                    v351 -= 8;
                    ++v346;
                  }
                  while ( (int)v12 < v350 );
                  v812 = v349;
                  LODWORD(dwBytes) = v348;
                  v349 ^= 0x92F65A5u;
                  v353 = v348 ^ 0x699A899C;
                  v12 = 0LL;
                  v804 = v349;
                  v800 = v353;
                  v354 = 0;
                  if ( (v341 & 7) != 0 )
                  {
                    do
                    {
                      if ( v354 >= 4 )
                      {
                        v353 = __ROL4__(v353, 8);
                        *(_BYTE *)v347 = v353;
                      }
                      else
                      {
                        v349 = __ROL4__(v349, 8);
                        *(_BYTE *)v347 = v349;
                      }
                      ++v354;
                      v347 = (DirectUI *)((char *)v347 + 1);
                    }
                    while ( v354 < v350 );
                    v349 = v804;
                    v353 = v800;
                  }
                  v343 = (unsigned int)(v350 - 4);
                  if ( v350 - 4 > 0 )
                  {
                    v348 = v353 >> (8 * (4 - (v350 - 4))) << (8 * (4 - (v350 - 4)));
                    v800 = v348;
                    goto LABEL_477;
                  }
                  v800 = 0;
                  v348 = 0;
                  if ( (v343 & 0x80000000) == 0LL )
                  {
LABEL_477:
                    v355 = v341 >> 3;
                    if ( v341 >> 3 )
                    {
                      v356 = dwBytes;
                      v357 = v346 + 2;
                      v358 = v812;
                      v359 = (char *)v347 + 7;
                      do
                      {
                        v360 = *(v357 - 1) | (*(v357 - 2) << 8);
                        v361 = v357[2] << 8;
                        v362 = *v357;
                        v357 += 8;
                        v363 = *(v357 - 7) | ((v362 | (v360 << 8)) << 8);
                        v364 = v363 ^ v349;
                        v365 = *(v357 - 3) | ((*(v357 - 4) | ((*(v357 - 5) | v361) << 8)) << 8);
                        v366 = v364 ^ v365 ^ v348 ^ 0xAC987321;
                        v367 = (__ROL4__(v366, 10) + 4991 * __ROL4__(v366 + 1419157410, 5)) ^ v364;
                        v368 = (43881 * __ROR4__(v367 + 133239679, 9) - __ROL4__(v367, 2)) ^ v366;
                        v369 = (24670 * (v368 - 4991) - (v368 >> 13)) ^ v367;
                        v370 = (2033 * __ROL4__(v369 ^ 0xAB69, 6) - __ROL4__(v369, 2)) ^ v368;
                        v371 = (133239679 - (v370 ^ 0xAB69605E)) ^ v369;
                        v372 = (43881 * (v371 ^ 0x137F)) ^ __ROR4__(v371, 6) ^ v370;
                        v373 = (__ROL4__(v372, 2) + 24670 * __ROR4__(v372 + 133239679, 15)) ^ v371;
                        v374 = (2033 * __ROR4__(v373 + 1419157410, 14) - __ROL4__(v373, 8)) ^ v372;
                        v375 = __ROR4__(v374, 10) ^ (4991 * __ROR4__(v374 ^ 0xAB69605E, 12)) ^ v373;
                        v376 = (v375 >> 10) ^ (43881 * (v375 ^ 0x7F1)) ^ v374;
                        v377 = (2033 * (__ROR4__(~v376, 5) + 24670)) ^ v375;
                        v378 = v376 ^ (v377 - 2033) ^ 0xAB69605E;
                        v379 = ((v378 >> 2) + 4991 * __ROL4__(v376 ^ (v377 - 2033) ^ 0xAB6967AF, 2)) ^ v377;
                        v380 = (__ROL4__(v379, 7) + 43881 * __ROR4__(v379 - 133239679, 6)) ^ v378;
                        v381 = (24670 * (v380 ^ 0x137F) + __ROR4__(v380, 9)) ^ v379;
                        v382 = (__ROL4__(v381, 7) + 2033 * __ROL4__(v381 ^ 0xAB69, 5)) ^ v380;
                        v383 = v381 ^ v382 ^ 0xAC987321;
                        v384 = (4991 * (__ROR4__(v383, 3) - 43881)) ^ v382;
                        v385 = (24670 * __ROR4__(v384 - 133239679, 1) - __ROR4__(v384, 6)) ^ v383;
                        v386 = (__ROL4__(v385, 14) + 2033 * __ROL4__(v385 - 1419157410, 3)) ^ v384;
                        v387 = (4991 * __ROL4__(v386 - 1419157410, 15) - __ROR4__(v386, 14)) ^ v385;
                        v388 = (v387 >> 3) ^ (43881 * (v387 ^ 0x605E)) ^ v386;
                        v800 = v356 ^ v388;
                        v356 = v365;
                        v343 = v358 ^ __ROL4__(v388, 2) ^ (unsigned int)(24670 * __ROL4__(v388 ^ 0x7F1137F, 4));
                        v358 = v363;
                        v804 = v343 ^ v387;
                        *(v359 - 4) = v343 ^ v387;
                        v804 = __ROR4__(v804, 8);
                        *v359 = v800;
                        v359 += 8;
                        v800 = __ROR4__(v800, 8);
                        *(v359 - 13) = v804;
                        v804 = __ROR4__(v804, 8);
                        *(v359 - 9) = v800;
                        v800 = __ROR4__(v800, 8);
                        *(v359 - 14) = v804;
                        v804 = __ROR4__(v804, 8);
                        *(v359 - 10) = v800;
                        v800 = __ROR4__(v800, 8);
                        *(v359 - 15) = v804;
                        *(v359 - 11) = v800;
                        v349 = __ROR4__(v804, 8);
                        v348 = __ROR4__(v800, 8);
                        v804 = v349;
                        v800 = v348;
                        --v355;
                      }
                      while ( v355 );
                      v345 = v806;
                      v12 = 0LL;
                      v341 = (unsigned __int64)v809;
                      v344 = (DirectUI *)v796;
                    }
                    for ( j = 0LL; j < v341; ++j )
                      v345 ^= *((_BYTE *)v344 + j);
                    if ( v345 == *(_QWORD *)((char *)v817 + v341) )
                    {
                      v390 = v344;
                      v889 = v341;
                      v847 = v344;
                      v344 = 0LL;
                      v391 = 0;
                    }
                    else
                    {
                      v390 = v847;
                      v391 = -1073425151;
                    }
                    if ( v344 )
                    {
                      DirectUI::HFree(v344, (void *)v343);
                      v390 = v847;
                      v12 = 0LL;
                    }
                    if ( v391 >= 0 )
                    {
                      v813 = v390;
                      v390 = 0LL;
                      v847 = 0LL;
                      v825 = v889;
                      goto LABEL_492;
                    }
LABEL_491:
                    v339 = -1073741823;
LABEL_492:
                    if ( v390 )
                    {
                      v392 = GetProcessHeap();
                      HeapFree(v392, 0, v390);
                      v12 = 0LL;
                      v847 = 0LL;
                    }
LABEL_494:
                    v7 = v339 | 0x10000000;
                    if ( v7 < 0 )
                      goto LABEL_529;
                    LODWORD(dwBytes) = 0;
                    v809 = v813;
                    if ( v825 >= 4 )
                    {
                      v393 = *(_DWORD *)v813;
                      v395 = RtlULongLongAdd((unsigned __int64)v813, 4LL, &v809);
                      if ( v395 < 0 )
                        goto LABEL_528;
                      v395 = RtlUIntAdd(0, v394, &dwBytes);
                      if ( v395 < 0 )
                        goto LABEL_528;
                      if ( v825 - (unsigned int)dwBytes >= v397 )
                      {
                        v398 = *(unsigned int *)v809;
                        v395 = RtlULongLongAdd((unsigned __int64)v809, v396, &v809);
                        if ( v395 < 0 )
                          goto LABEL_528;
                        v395 = RtlUIntAdd(dwBytes, v399, &dwBytes);
                        if ( v395 < 0 )
                          goto LABEL_528;
                        if ( v825 - (unsigned int)dwBytes >= (unsigned int)v398 )
                        {
                          v395 = RtlUIntAdd(dwBytes, v398, &dwBytes);
                          if ( v395 < 0 )
                            goto LABEL_528;
                          v402 = v809;
                          if ( (unsigned __int64)v825 + v400 >= (unsigned __int64)v809 + v398
                            && v400 + v825 - v398 - (unsigned __int64)v809 < 8 )
                          {
                            v403 = v401;
                            v395 = (int)v401;
                            v404 = (unsigned int)v401;
                            if ( !v809 )
                              goto LABEL_517;
                            v395 = RtlULongLongAdd((unsigned __int64)v809, (unsigned int)v398, &v809);
                            if ( v395 < 0 )
                              goto LABEL_525;
                            v406 = v809;
                            if ( v402 < v809 )
                            {
                              do
                              {
                                v395 = RtlULongLongAdd(v405, 4LL, &v809);
                                if ( v395 < 0 )
                                  goto LABEL_525;
                                if ( (unsigned __int64)v809 > v408 )
                                  goto LABEL_520;
                                v409 = RtlUIntAdd(4u, *v407, &v793);
                                v395 = v409;
                                if ( v409 >= 0 )
                                  v411 = v793;
                                v872 = v411;
                                if ( v409 < 0 )
                                  goto LABEL_528;
                                v395 = RtlULongLongAdd(v410, v411, &v796);
                                if ( v395 < 0 )
                                  goto LABEL_528;
                                v405 = v796;
                                if ( v796 > (unsigned __int64)v406 )
                                  goto LABEL_520;
                                ++v404;
                              }
                              while ( v796 < (unsigned __int64)v406 );
                            }
                            if ( (void *)v405 == v406 )
                            {
LABEL_517:
                              if ( (_DWORD)v398 )
                              {
                                v412 = GetProcessHeap();
                                v403 = HeapAlloc(v412, 8u, v398);
                                if ( !v403 )
                                {
                                  v395 = -1073741801;
                                  goto LABEL_525;
                                }
                                v395 = 0;
                              }
                              if ( v402 )
                                memcpy_0(v403, v402, v398);
                              v827 = v403;
                              v826 = __PAIR64__(v398, v404);
LABEL_525:
                              if ( v395 < 0 || v393 == (_DWORD)v826 )
                                goto LABEL_528;
                              goto LABEL_527;
                            }
LABEL_520:
                            v395 = -1073741811;
LABEL_528:
                            v7 = v395 | 0x10000000;
                            v12 = 0LL;
                            goto LABEL_529;
                          }
                        }
                      }
                    }
LABEL_527:
                    v395 = -1073741762;
                    goto LABEL_528;
                  }
                  v343 = (unsigned int)(-8 * v343);
                  v349 = v349 >> v343 << v343;
                }
                else
                {
                  LODWORD(dwBytes) = -1;
                  v812 = 0;
                  v800 = 0;
                }
                v804 = v349;
                goto LABEL_477;
              }
LABEL_423:
              v296 = -1073741801;
              goto LABEL_434;
            }
          }
        }
      }
    }
  }
LABEL_529:
  v413 = (void *)pcchLength;
  if ( pcchLength )
  {
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v413);
    v12 = 0LL;
  }
  v415 = v860;
  if ( v860 )
  {
    v416 = (void *)*((_QWORD *)v860 + 1);
    if ( v416 )
    {
      v417 = GetProcessHeap();
      HeapFree(v417, 0, v416);
      v415[1] = 0LL;
    }
    v418 = (void *)v415[3];
    if ( v418 )
    {
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v418);
      v415[3] = 0LL;
    }
    v420 = (void *)v415[5];
    if ( v420 )
    {
      v421 = GetProcessHeap();
      HeapFree(v421, 0, v420);
      v415[5] = 0LL;
    }
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v415);
    v12 = 0LL;
    v860 = 0LL;
  }
  v423 = v836;
  if ( v836 )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
    v12 = 0LL;
  }
  v425 = (void *)v797;
  if ( v797 )
  {
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v425);
    v12 = 0LL;
  }
  v427 = v840;
  if ( v840 )
  {
    v428 = (void *)*((_QWORD *)v840 + 1);
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      v427[1] = 0LL;
    }
    v430 = (void *)v427[3];
    if ( v430 )
    {
      v431 = GetProcessHeap();
      HeapFree(v431, 0, v430);
      v427[3] = 0LL;
    }
    v432 = (void *)v427[5];
    if ( v432 )
    {
      v433 = GetProcessHeap();
      HeapFree(v433, 0, v432);
      v427[5] = 0LL;
    }
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v427);
    v12 = 0LL;
  }
  v435 = v813;
  if ( v813 )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v435);
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_564;
  if ( !(_DWORD)v826 )
    goto LABEL_561;
  if ( v827 == v12 || (unsigned int)v826 <= (unsigned int)v12 )
  {
    v7 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v827;
    v7 = RtlULongLongAdd((unsigned __int64)v827, 4LL, &pcchLength);
    if ( v7 < 0 )
    {
      v437 = v873;
      v438 = v908;
    }
    else
    {
      v438 = (int *)pcchLength;
      v873 = v437;
      if ( !v437 )
        v438 = (int *)v12;
      v908 = v438;
    }
    if ( v7 < 0 )
      goto LABEL_564;
    if ( v437 != 4 )
      goto LABEL_578;
    v829 = *v438;
  }
  if ( v7 < 0 )
    goto LABEL_564;
  v7 = v829;
  if ( v829 == -805306333 )
    v7 = -2147024774;
  v829 = v7;
  if ( v7 != -2147024774 && v7 < 0 )
    goto LABEL_564;
  if ( (_DWORD)v826 != 6 )
  {
LABEL_561:
    v7 = -1073425151;
    goto LABEL_564;
  }
  if ( v827 == v12 )
  {
    v7 = -1073741811;
    goto LABEL_592;
  }
  v439 = (unsigned __int64)v827;
  v796 = (SIZE_T)v827;
  do
  {
    v7 = RtlULongLongAdd(v439, 4LL, &v796);
    if ( v7 < 0 )
    {
      v12 = 0LL;
      goto LABEL_588;
    }
    v441 = RtlULongLongAdd(v796, v440, &v796);
    v12 = 0LL;
    v7 = v441;
    if ( v441 < 0 )
      goto LABEL_588;
    v439 = v796;
  }
  while ( v442 == -1 );
  v7 = RtlULongLongAdd(v796, 4LL, &v796);
  if ( v7 < 0 )
  {
LABEL_588:
    v443 = v874;
    v444 = v909;
    goto LABEL_589;
  }
  v444 = (_QWORD *)v796;
  v874 = v443;
  if ( !v443 )
    v444 = v12;
  v909 = v444;
LABEL_589:
  if ( v7 < 0 )
    goto LABEL_564;
  if ( v443 != 8 )
  {
LABEL_578:
    v7 = -1073741789;
    goto LABEL_564;
  }
  v914 = *v444;
LABEL_592:
  if ( v7 < 0 )
    goto LABEL_564;
  if ( v827 == v12 )
  {
    v7 = -1073741811;
    goto LABEL_608;
  }
  v445 = (unsigned __int64)v827;
  v796 = (SIZE_T)v827;
  while ( 2 )
  {
    v7 = RtlULongLongAdd(v445, 4LL, &v796);
    if ( v7 < 0 )
    {
      v12 = 0LL;
      goto LABEL_604;
    }
    v447 = RtlULongLongAdd(v796, v446, &v796);
    v12 = 0LL;
    v7 = v447;
    if ( v447 < 0 )
      goto LABEL_604;
    v445 = v796;
    if ( (unsigned int)(v448 + 1) < 2 )
      continue;
    break;
  }
  v7 = RtlULongLongAdd(v796, 4LL, &v796);
  if ( v7 < 0 )
  {
LABEL_604:
    v449 = v875;
    v450 = v910;
    goto LABEL_605;
  }
  v450 = (_DWORD *)v796;
  v875 = v449;
  if ( !v449 )
    v450 = v12;
  v910 = v450;
LABEL_605:
  if ( v7 < 0 )
    goto LABEL_564;
  if ( v449 != 4 )
    goto LABEL_578;
  v882 = *v450;
LABEL_608:
  if ( v7 < 0 )
    goto LABEL_564;
  if ( v827 == v12 )
  {
    v7 = -1073741811;
    goto LABEL_564;
  }
  v451 = (unsigned __int64)v827;
  v796 = (SIZE_T)v827;
  while ( 1 )
  {
    v7 = RtlULongLongAdd(v451, 4LL, &v796);
    if ( v7 < 0 )
      break;
    v7 = RtlULongLongAdd(v796, v452, &v796);
    if ( v7 < 0 )
      break;
    v451 = v796;
    if ( (unsigned int)(v453 + 1) >= 3 )
    {
      v7 = RtlULongLongAdd(v796, 4LL, &v796);
      if ( v7 >= 0 )
      {
        v455 = v796;
        v876 = v454;
        if ( !v454 )
          v455 = 0LL;
        v911 = v455;
      }
      break;
    }
  }
  if ( v7 < 0 )
    goto LABEL_634;
  v456 = (unsigned int *)v827;
  v796 = (SIZE_T)v827;
  do
  {
    v457 = *v456;
    v7 = RtlULongLongAdd((unsigned __int64)v456, 4LL, &v796);
    if ( v7 < 0 )
      goto LABEL_628;
    v7 = RtlULongLongAdd(v796, v457, &v796);
    if ( v7 < 0 )
      goto LABEL_628;
    v456 = (unsigned int *)v796;
  }
  while ( (unsigned int)(v458 + 1) < 4 );
  v7 = RtlULongLongAdd(v796, 4LL, &v796);
  if ( v7 < 0 )
  {
LABEL_628:
    v459 = v878;
    v460 = v912;
    goto LABEL_629;
  }
  v460 = (unsigned int *)v796;
  v878 = v459;
  if ( !v459 )
    v460 = 0LL;
  v912 = v460;
LABEL_629:
  if ( v7 >= 0 )
  {
    if ( v459 == 4 )
    {
      v461 = *v460;
      v879 = *v460;
      goto LABEL_636;
    }
LABEL_632:
    v7 = -1073741789;
    goto LABEL_634;
  }
  v461 = v879;
LABEL_636:
  if ( v7 < 0 )
    goto LABEL_634;
  v462 = (unsigned int *)v827;
  v796 = (SIZE_T)v827;
  do
  {
    v463 = *v462;
    v7 = RtlULongLongAdd((unsigned __int64)v462, 4LL, &v796);
    if ( v7 < 0 )
      goto LABEL_645;
    v7 = RtlULongLongAdd(v796, v463, &v796);
    if ( v7 < 0 )
      goto LABEL_645;
    v462 = (unsigned int *)v796;
  }
  while ( (unsigned int)(v466 + 1) < 5 );
  v7 = RtlULongLongAdd(v796, 4LL, &v796);
  if ( v7 < 0 )
  {
LABEL_645:
    v467 = v880;
    v468 = v913;
    goto LABEL_646;
  }
  v468 = (_DWORD *)v796;
  v880 = v467;
  if ( !v467 )
    v468 = 0LL;
  v913 = v468;
LABEL_646:
  if ( v7 < 0 )
  {
    v469 = v854;
  }
  else
  {
    if ( v467 != 4 )
      goto LABEL_632;
    v469 = *v468;
    v854 = *v468;
  }
  if ( v7 < 0 )
  {
LABEL_634:
    v8 = v795;
    v12 = 0LL;
    v9 = n;
  }
  else
  {
    if ( v891 != v914 )
    {
      v7 = -1073425151;
      goto LABEL_634;
    }
    v851 = v882;
    v850 = v461;
    v841 = v469;
    if ( v461 > 4 || v464 > 4 )
    {
      v7 = -2147024774;
      goto LABEL_634;
    }
    memcpy_0(v896, v465, v464);
    v12 = 0LL;
    if ( v829 )
      v7 = v829;
LABEL_564:
    v8 = v795;
    v9 = n;
  }
LABEL_109:
  v798 = 0LL;
  v81 = lpMem;
  if ( lpMem )
  {
    v82 = GetProcessHeap();
    HeapFree(v82, 0, v81);
    v12 = 0LL;
    lpMem = 0LL;
  }
  v826 = 0LL;
  v83 = v827;
  if ( v827 )
  {
    v84 = GetProcessHeap();
    HeapFree(v84, 0, v83);
    v12 = 0LL;
    v827 = 0LL;
  }
  if ( v8 )
  {
    v85 = GetProcessHeap();
    HeapFree(v85, 0, v8);
    v12 = 0LL;
  }
  if ( v9 )
  {
    v86 = GetProcessHeap();
    HeapFree(v86, 0, v9);
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_1056;
  if ( v841 == (_DWORD)v12 )
    goto LABEL_1055;
  v833 = (int)v12;
  v810 = 0LL;
  v87 = v12;
  v811 = 0LL;
  v88 = v12;
  v858 = 0LL;
  v859 = 0LL;
  v915 = &unk_1805EC690;
  v892 = 160LL;
  v89 = GetProcessHeap();
  v90 = (unsigned __int8 *)HeapAlloc(v89, 8u, 0xA0uLL);
  v12 = 0LL;
  v91 = v90;
  if ( !v90 )
    goto LABEL_1047;
  memcpy_0(v90, v915, v892);
  v92 = (unsigned int)v892;
  v87 = v91;
  v795 = v91;
  v893 = 8LL;
  v916 = &unk_1805EC5E0;
  v93 = GetProcessHeap();
  v94 = HeapAlloc(v93, 8u, 8uLL);
  v12 = 0LL;
  v95 = v94;
  if ( !v94 )
    goto LABEL_1047;
  memcpy_0(v94, v916, v893);
  v96 = v893;
  v88 = v95;
  v796 = (SIZE_T)v95;
  v917 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v793) < 0 )
    goto LABEL_1046;
  v842 = v793;
  if ( (int)RtlUIntAdd(0, v793, &dwBytes) < 0 )
    goto LABEL_1046;
  if ( (int)RtlUIntAdd(v97, v92, &v793) < 0 )
    goto LABEL_1046;
  v842 = v793;
  v98 = RtlUIntAdd(dwBytes, v793, &dwBytes);
  if ( (v100 | v98) < 0 )
    goto LABEL_1046;
  if ( (int)RtlUIntAdd(v99, v96, &v793) < 0 )
    goto LABEL_1046;
  v842 = v793;
  v101 = RtlUIntAdd(dwBytes, v793, &dwBytes);
  if ( (v103 | v101) < 0 )
    goto LABEL_1046;
  if ( (int)RtlUIntAdd(v102, (int)v12 + 8, &v793) < 0 )
    goto LABEL_1046;
  v842 = v793;
  v104 = RtlUIntAdd(dwBytes, v793, &dwBytes);
  if ( (v105 | v104) < 0 )
    goto LABEL_1046;
  HIDWORD(v810) = dwBytes;
  v106 = dwBytes;
  v107 = GetProcessHeap();
  v108 = HeapAlloc(v107, 8u, v106);
  v12 = 0LL;
  if ( !v108 )
    goto LABEL_1046;
  v811 = v108;
  LODWORD(v810) = 0;
  v883 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v108, 4LL, &v820) < 0
    || v109 + 2 > (unsigned int *)((char *)v109 + HIDWORD(v810)) )
  {
    goto LABEL_1046;
  }
  v111 = v820;
  *v109 = v110;
  *v111 = v883;
  v112 = v810 + 1;
  LODWORD(v810) = v810 + 1;
  if ( !(_DWORD)v92 )
  {
    v475 = -1073741811;
    goto LABEL_664;
  }
  if ( v811 != v12 )
  {
    v470 = (int *)v811;
    v813 = v811;
    if ( v112 )
    {
      while ( (int)RtlUIntAdd(4u, *v470, &v793) >= 0 )
      {
        v884 = v793;
        v472 = RtlULongLongAdd(v471, (unsigned int)v793, &v813);
        v12 = 0LL;
        if ( v472 < 0 )
          goto LABEL_1046;
        v470 = (int *)v813;
        if ( v474 + 1 >= v473 )
          goto LABEL_660;
      }
      goto LABEL_1045;
    }
LABEL_660:
    v475 = RtlULongLongAdd((unsigned __int64)v470, 4LL, &v820);
    if ( v475 < 0 || (char *)v476 + v92 + 4 > (char *)v811 + HIDWORD(v810) )
      goto LABEL_1045;
    v477 = v820;
    *v476 = v92;
    memcpy_0(v477, v91, v92);
    v112 = v810 + 1;
    v12 = 0LL;
    LODWORD(v810) = v810 + 1;
    v110 = 4;
LABEL_664:
    if ( v475 < 0 )
      goto LABEL_1046;
LABEL_665:
    if ( v96 )
    {
      if ( v811 == v12 )
      {
        if ( (int)RtlUIntAdd(v110, v96, &v793) < 0 )
          goto LABEL_1046;
        v885 = v793;
        if ( (int)RtlUIntAdd(HIDWORD(v810), v793, (_DWORD *)&v810 + 1) < 0 )
          goto LABEL_1046;
        v112 = v810 + 1;
        LODWORD(v810) = v810 + 1;
        goto LABEL_680;
      }
      v479 = (int *)v811;
      v813 = v811;
      if ( v112 )
      {
        while ( (int)RtlUIntAdd(4u, *v479, &v793) >= 0 )
        {
          v885 = v793;
          v481 = RtlULongLongAdd(v480, (unsigned int)v793, &v813);
          v12 = 0LL;
          if ( v481 < 0 )
            goto LABEL_1046;
          v479 = (int *)v813;
          if ( v483 + 1 >= v482 )
            goto LABEL_674;
        }
        goto LABEL_1045;
      }
LABEL_674:
      v484 = RtlULongLongAdd((unsigned __int64)v479, 4LL, &v820);
      if ( v484 < 0 || (char *)v485 + v96 + 4 > (char *)v811 + HIDWORD(v810) )
      {
LABEL_1045:
        v12 = 0LL;
        goto LABEL_1046;
      }
      v486 = v820;
      *v485 = v96;
      memcpy_0(v486, v95, v96);
      v112 = v810 + 1;
      LODWORD(v810) = v810 + 1;
      v12 = 0LL;
    }
    else
    {
      v484 = -1073741811;
    }
    if ( v484 < 0 )
      goto LABEL_1046;
    v478 = 4;
LABEL_680:
    v918 = v917;
    if ( v811 == v12 )
    {
      if ( (int)RtlUIntAdd(v478, 8, &v793) < 0 )
        goto LABEL_1046;
      v886 = v793;
      if ( (int)RtlUIntAdd(HIDWORD(v810), v793, (_DWORD *)&v810 + 1) < 0 )
        goto LABEL_1046;
      LODWORD(v810) = v810 + 1;
LABEL_691:
      if ( (int)RtlUIntAdd(v487, v487, &v793) < 0 )
        goto LABEL_1046;
      v887 = v793;
      if ( (int)RtlUIntAdd(v495, 8, &v817) < 0 )
        goto LABEL_1046;
      v887 = (int)v817;
      if ( (int)RtlUIntAdd(v496, (int)v817, &v793) < 0 )
        goto LABEL_1046;
      v497 = v12;
      v861 = v12;
      v809 = v12;
      v498 = (unsigned int)v12;
      v813 = v12;
      v499 = (int)v12;
      LODWORD(v817) = (_DWORD)v12;
      v500 = v12;
      v828 = v12;
      v816 = (unsigned int)v12;
      v840 = v12;
      v836 = v12;
      v824 = (unsigned int)v12;
      v894 = __rdtsc();
      v823 = 8;
      v501 = RtlUIntAdd(8u, SHIDWORD(v810), &v823);
      if ( v501 >= 0 )
      {
        v502 = (v823 + 7) & 0xFFFFFFF8;
        if ( v502 >= v823 )
        {
          v823 = (v823 + 7) & 0xFFFFFFF8;
          v503 = v502;
          v504 = GetProcessHeap();
          v505 = (char *)HeapAlloc(v504, 8u, v503);
          v12 = 0LL;
          v506 = v505;
          if ( v505 )
          {
            v797 = (size_t)v505;
            *(_DWORD *)v505 = v810;
            v501 = RtlULongLongAdd((unsigned __int64)v505, 4LL, &v797);
            if ( v501 >= 0 )
            {
              v508 = v797;
              *(_DWORD *)v797 = HIDWORD(v810);
              v501 = RtlULongLongAdd(v508, v507, &v797);
              if ( v501 >= 0 )
              {
                *(_QWORD *)&v506[v823 - 8] = v894;
                memcpy_0((void *)v797, v811, HIDWORD(v810));
                v498 = v823;
                v12 = 0LL;
                v809 = v506;
                v506 = 0LL;
              }
            }
            if ( v506 )
            {
              v509 = GetProcessHeap();
              HeapFree(v509, 0, v506);
              v12 = 0LL;
            }
            v497 = (unsigned __int8 *)v809;
          }
          else
          {
            v501 = -1073741801;
            v497 = v500;
          }
        }
        else
        {
          v501 = -1073741675;
        }
      }
      v510 = v501 | 0x10000000;
      if ( v510 >= 0 )
      {
        v921 = (__int64 *)v12;
        v511 = v12;
        v922 = (__int64)v12;
        v923 = v12;
        v924 = (__int64)v12;
        v867 = v12;
        v920 = (SIZE_T)v12;
        pcchLength = (size_t)v12;
        if ( v497 )
        {
          v513 = v498;
          v797 = v498;
          if ( v498
            && (v819 = v498 + 8LL, v514 = DirectUI::HAlloc((DirectUI *)v819), v12 = 0LL, n = v514, (v515 = v514) != 0LL) )
          {
            v516 = 0;
            for ( k = 0LL; k < v498; ++k )
              v516 ^= v497[k];
            v518 = v497;
            v812 = 0;
            v519 = -1;
            LODWORD(dwBytes) = 0;
            v803 = -1;
            v520 = 0;
            v521 = v515;
            v808 = 0;
            v522 = v513 & 7;
            if ( (v513 & 7) != 0 )
            {
              LODWORD(dwBytes) = 0;
              v523 = 0;
              v812 = 0;
              v524 = 0;
              v525 = 56;
              do
              {
                v526 = *v518;
                if ( (int)v12 >= 4 )
                  v523 |= v526 << v525;
                else
                  v524 |= v526 << (v525 - 32);
                LODWORD(v12) = (_DWORD)v12 + 1;
                v525 -= 8;
                ++v518;
              }
              while ( (int)v12 < v522 );
              LODWORD(dwBytes) = v524;
              v812 = v523;
              v527 = v523 ^ 0x42F6B18D;
              v803 = v527;
              v520 = v524 ^ 0xB17A307A;
              v528 = 0;
              v808 = v524 ^ 0xB17A307A;
              if ( (v513 & 7) != 0 )
              {
                do
                {
                  if ( v528 >= 4 )
                  {
                    v527 = __ROL4__(v527, 8);
                    *v521 = v527;
                  }
                  else
                  {
                    v520 = __ROL4__(v520, 8);
                    *v521 = v520;
                  }
                  ++v528;
                  ++v521;
                }
                while ( v528 < v522 );
                v520 = v808;
                v527 = v803;
              }
              v529 = v522 - 4;
              if ( v529 <= 0 )
              {
                v519 = 0;
                v803 = 0;
                if ( v529 < 0 )
                {
                  v520 = v520 >> (-8 * v529) << (-8 * v529);
                  v808 = v520;
                }
              }
              else
              {
                v519 = v527 >> (8 * (4 - v529)) << (8 * (4 - v529));
                v803 = v519;
              }
            }
            v530 = v513 >> 3;
            if ( v513 >> 3 )
            {
              v531 = v812;
              v532 = v521 + 7;
              v533 = dwBytes;
              v534 = v518 + 2;
              do
              {
                v535 = *(v534 - 1) | (*(v534 - 2) << 8);
                v536 = v534[2] << 8;
                v537 = *v534;
                v534 += 8;
                v538 = *(v534 - 7) | ((v537 | (v535 << 8)) << 8);
                v539 = *(v534 - 3) | ((*(v534 - 4) | ((*(v534 - 5) | v536) << 8)) << 8);
                v540 = v539 ^ v519;
                v541 = v520 ^ v538 ^ (v540 - 19032) ^ 0xC81ECB17;
                v542 = (__ROR4__(v541, 7) + 45493 * __ROR4__(v520 ^ v538 ^ (v540 - 19032), 15)) ^ v540;
                v543 = (51991 * __ROR4__(v542 - 1313519016, 9) - __ROR4__(v542, 10)) ^ v541;
                v544 = (__ROL4__(v543, 5) + 51230 * __ROL4__(v543 ^ 0xCB17, 4)) ^ v542;
                v545 = (-937506025 - (v544 ^ 0xB1B54A58)) ^ v543;
                v546 = (45493 * (v545 - 19032) - (v545 >> 6)) ^ v544;
                v547 = (19032 * (__ROR4__(v546, 15) ^ 0xCB17)) ^ v545;
                v548 = (51991 * (__ROR4__(~v547, 3) + 51230)) ^ v546;
                v549 = (v548 + 937486993) ^ v547;
                v550 = (45493 * (v549 ^ 0xC81E)) ^ __ROR4__(v549, 10) ^ v548;
                v551 = __ROR4__(v550, 3) ^ (51991 * __ROL4__(v550 ^ 0x4A58, 6)) ^ v549;
                v552 = (19032 * (__ROR4__(v551, 15) - 51230)) ^ v550;
                v553 = (v552 >> 15) ^ (19032 * __ROL4__(v552 - 51991, 3)) ^ (v552 >> 1) ^ (19032 * (v552 ^ 0xC81E)) ^ v551;
                v554 = (45493 * (v553 - 51991) - (v553 >> 13)) ^ v552;
                v555 = __ROR4__(v554, 11) ^ (51991 * __ROR4__(-1313519016 - v554, 9)) ^ v553;
                v556 = (v555 + 1313467786) ^ v554;
                v557 = (19032 * (v556 ^ 0xB1B5) - __ROR4__(v556, 7)) ^ v555;
                v558 = (45493 * __ROL4__(v557 ^ 0xC81E, 4) - __ROR4__(v557, 16)) ^ v556;
                v559 = (__ROR4__(v558, 4) + 51991 * __ROR4__(-1313519016 - v558, 10)) ^ v557;
                v560 = __ROR4__(v559, 9) ^ (51230 * __ROR4__(v559 + 1313519016, 4)) ^ v558;
                v561 = (19032 * __ROL4__(v560 ^ 0xC81ECB17, 8) - __ROL4__(v560, 2)) ^ v559;
                v562 = (45493 * __ROR4__(-937506025 - v561, 11) - __ROR4__(v561, 12)) ^ v560;
                v563 = (v562 >> 8) ^ (51991 * (v562 ^ 0xB1B5)) ^ v561;
                v808 = v533 ^ v563;
                v533 = v538;
                v803 = v531 ^ v563 ^ v562 ^ 0x79AB814F;
                v531 = v539;
                *(v532 - 4) = v808;
                v808 = __ROR4__(v808, 8);
                *v532 = v803;
                v532 += 8;
                v803 = __ROR4__(v803, 8);
                *(v532 - 13) = v808;
                v808 = __ROR4__(v808, 8);
                *(v532 - 9) = v803;
                v803 = __ROR4__(v803, 8);
                *(v532 - 14) = v808;
                v808 = __ROR4__(v808, 8);
                *(v532 - 10) = v803;
                v803 = __ROR4__(v803, 8);
                *(v532 - 15) = v808;
                *(v532 - 11) = v803;
                v520 = __ROR4__(v808, 8);
                v519 = __ROR4__(v803, 8);
                v808 = v520;
                v803 = v519;
                --v530;
              }
              while ( v530 );
              v511 = (_QWORD *)pcchLength;
              v513 = v797;
              v515 = n;
            }
            *(_QWORD *)&v515[v513] = v516;
            v564 = v819;
            v920 = v819;
            v867 = v515;
            v921 = &qword_1805EC5E8;
            v922 = 8LL;
            v924 = 160LL;
            v923 = (unsigned __int8 *)xmmword_1805EC5F0;
            v565 = GetProcessHeap();
            v566 = HeapAlloc(v565, 8u, 0x30uLL);
            v12 = 0LL;
            v567 = v566;
            if ( v566 )
            {
              *v566 = v564;
              v568 = GetProcessHeap();
              v569 = HeapAlloc(v568, 8u, v564);
              v12 = 0LL;
              if ( !v569 )
                goto LABEL_738;
              *((_QWORD *)v567 + 1) = v569;
              memcpy_0(v569, v515, v564);
              v567[4] = 160;
              v570 = GetProcessHeap();
              v571 = HeapAlloc(v570, 8u, 0xA0uLL);
              v12 = 0LL;
              if ( !v571 )
                goto LABEL_738;
              *((_QWORD *)v567 + 3) = v571;
              *v571 = xmmword_1805EC5F0[0];
              v571[1] = xmmword_1805EC5F0[1];
              v571[2] = xmmword_1805EC5F0[2];
              v571[3] = xmmword_1805EC5F0[3];
              v571[4] = xmmword_1805EC5F0[4];
              v571[5] = xmmword_1805EC5F0[5];
              v571[6] = xmmword_1805EC5F0[6];
              v571[7] = xmmword_1805EC5F0[7];
              v571[8] = xmmword_1805EC5F0[8];
              v571[9] = xmmword_1805EC5F0[9];
              v567[8] = 8;
              v572 = GetProcessHeap();
              v573 = HeapAlloc(v572, 8u, 8uLL);
              v12 = 0LL;
              if ( v573 )
              {
                *((_QWORD *)v567 + 5) = v573;
                v511 = v567;
                *v573 = qword_1805EC5E8;
                v512 = 0;
                v567 = 0LL;
              }
              else
              {
LABEL_738:
                v512 = -1073741801;
              }
              if ( v567 )
              {
                v574 = (void *)*((_QWORD *)v567 + 1);
                if ( v574 )
                {
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, v574);
                  *((_QWORD *)v567 + 1) = 0LL;
                }
                v576 = (void *)*((_QWORD *)v567 + 3);
                if ( v576 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, v576);
                  *((_QWORD *)v567 + 3) = 0LL;
                }
                v578 = (void *)*((_QWORD *)v567 + 5);
                if ( v578 )
                {
                  v579 = GetProcessHeap();
                  HeapFree(v579, 0, v578);
                  *((_QWORD *)v567 + 5) = 0LL;
                }
                v580 = GetProcessHeap();
                HeapFree(v580, 0, v567);
                v12 = 0LL;
              }
            }
            else
            {
              v512 = -1073741801;
            }
            v500 = (unsigned __int8 *)v828;
            if ( v512 >= 0 )
            {
              v861 = v511;
              v511 = 0LL;
            }
          }
          else
          {
            v512 = -1073741823;
          }
          v581 = v867;
          if ( v867 )
          {
            v582 = GetProcessHeap();
            HeapFree(v582, 0, v581);
            v12 = 0LL;
            v867 = 0LL;
          }
          if ( v511 )
          {
            v583 = (void *)v511[1];
            if ( v583 )
            {
              v584 = GetProcessHeap();
              HeapFree(v584, 0, v583);
              v511[1] = 0LL;
            }
            v585 = (void *)v511[3];
            if ( v585 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v511[3] = 0LL;
            }
            v587 = (void *)v511[5];
            if ( v587 )
            {
              v588 = GetProcessHeap();
              HeapFree(v588, 0, v587);
              v511[5] = 0LL;
            }
            v589 = GetProcessHeap();
            HeapFree(v589, 0, v511);
            v12 = 0LL;
          }
          v499 = (int)v817;
        }
        else
        {
          v512 = -1073741811;
        }
        v510 = v512 | 0x10000000;
        if ( v510 >= 0 )
        {
          v590 = (const void **)v861;
          LODWORD(dwBytes) = 4;
          v591 = RtlUIntAdd(4u, *(_DWORD *)v861, &dwBytes);
          if ( v591 < 0
            || (v591 = RtlUIntAdd(dwBytes, 4, &dwBytes), v591 < 0)
            || (v591 = RtlUIntAdd(dwBytes, *((_DWORD *)v590 + 4), &dwBytes), v591 < 0)
            || (v591 = RtlUIntAdd(dwBytes, 4, &dwBytes), v591 < 0) )
          {
            v592 = v843;
          }
          else
          {
            v591 = RtlUIntAdd(dwBytes, *((_DWORD *)v590 + 8), &dwBytes);
            v592 = v843;
            if ( v591 >= 0 )
              v592 = dwBytes;
            v843 = v592;
          }
          if ( v591 >= 0 )
          {
            v593 = v592;
            v594 = GetProcessHeap();
            v595 = HeapAlloc(v594, 8u, v593);
            v12 = 0LL;
            v596 = v595;
            if ( v595 )
            {
              *v595 = *(_DWORD *)v590;
              n = v595;
              v591 = RtlULongLongAdd((unsigned __int64)v595, 4LL, &n);
              if ( v591 >= 0 )
              {
                memcpy_0(n, v590[1], *(unsigned int *)v590);
                v597 = RtlULongLongAdd((unsigned __int64)n, *(unsigned int *)v590, &n);
                v12 = 0LL;
                v591 = v597;
                if ( v597 >= 0 )
                {
                  v598 = n;
                  *(_DWORD *)n = *((_DWORD *)v590 + 4);
                  v591 = RtlULongLongAdd((unsigned __int64)v598, 4LL, &n);
                  if ( v591 >= 0 )
                  {
                    memcpy_0(n, v590[3], *((unsigned int *)v590 + 4));
                    v599 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v590 + 4), &n);
                    v12 = 0LL;
                    v591 = v599;
                    if ( v599 >= 0 )
                    {
                      v600 = n;
                      *(_DWORD *)n = *((_DWORD *)v590 + 8);
                      v591 = RtlULongLongAdd((unsigned __int64)v600, 4LL, &n);
                      if ( v591 >= 0 )
                      {
                        memcpy_0(n, v590[5], *((unsigned int *)v590 + 8));
                        v601 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v590 + 8), &n);
                        v12 = 0LL;
                        v591 = v601;
                        if ( v601 >= 0 )
                        {
                          v499 = v843;
                          v813 = v596;
                          v596 = 0LL;
                        }
                      }
                    }
                  }
                }
              }
              if ( v596 )
              {
                v602 = GetProcessHeap();
                HeapFree(v602, 0, v596);
                v12 = 0LL;
              }
            }
            else
            {
              v591 = -1073741801;
            }
          }
          v510 = v591 | 0x10000000;
          if ( v510 >= 0 )
          {
            v603 = (int)v12;
            v925 = (unsigned int *)v12;
            v864 = (int)v12;
            v863 = (int)v12;
            v926 = (unsigned int *)v12;
            v844 = 8;
            v604 = RtlUIntAdd(8u, v793, &v844);
            v510 = v604 | 0x10000000;
            if ( v604 >= 0 )
            {
              v606 = (v844 + 7) & 0xFFFFFFF8;
              if ( v606 >= v844 )
              {
                v856 = (v844 + 7) & 0xFFFFFFF8;
                v607 = RtlUIntAdd(v606, v605, &v856);
                v608 = v857;
                v510 = v607;
                if ( v607 >= 0 )
                  v608 = v856;
                v857 = v608;
              }
              else
              {
                v510 = -1073741675;
              }
              if ( v510 < 0 )
                goto LABEL_1000;
              if ( v811 == v12 || (unsigned int)v810 <= 1 )
              {
                v510 = -1073741811;
              }
              else
              {
                v609 = (unsigned int *)v811;
                n = v811;
                do
                {
                  v610 = *v609;
                  v510 = RtlULongLongAdd((unsigned __int64)v609, 4LL, &n);
                  if ( v510 < 0 )
                    goto LABEL_801;
                  v510 = RtlULongLongAdd((unsigned __int64)n, v610, &n);
                  if ( v510 < 0 )
                    goto LABEL_801;
                  v609 = (unsigned int *)n;
                }
                while ( v611 == -1 );
                v510 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
                if ( v510 < 0 )
                {
LABEL_801:
                  v12 = 0LL;
                  goto LABEL_802;
                }
                v613 = (unsigned int *)n;
                v863 = v612;
                if ( !v612 )
                  v613 = 0LL;
                v12 = 0LL;
                v925 = v613;
LABEL_802:
                if ( v510 >= 0 )
                {
                  if ( (unsigned int)v810 > 2 )
                  {
                    v618 = (unsigned int *)v811;
                    n = v811;
                    do
                    {
                      v619 = *v618;
                      v510 = RtlULongLongAdd((unsigned __int64)v618, 4LL, &n);
                      if ( v510 < 0 )
                        goto LABEL_816;
                      v510 = RtlULongLongAdd((unsigned __int64)n, v619, &n);
                      if ( v510 < 0 )
                        goto LABEL_816;
                      v618 = (unsigned int *)n;
                    }
                    while ( (unsigned int)(v621 + 1) < 2 );
                    v510 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
                    if ( v510 < 0 )
                    {
LABEL_816:
                      v12 = 0LL;
                      goto LABEL_817;
                    }
                    v623 = (unsigned int *)n;
                    v281 = v622 == 0;
                    v603 = v622;
                    v12 = 0LL;
                    if ( v281 )
                      v623 = 0LL;
                    v864 = v603;
                    v926 = v623;
LABEL_817:
                    if ( v510 < 0 )
                      goto LABEL_1000;
                    LODWORD(dwBytes) = 4;
                    v510 = RtlUIntAdd(4u, v620, &dwBytes);
                    if ( v510 < 0
                      || (v510 = RtlUIntAdd(dwBytes, 4, &dwBytes), v510 < 0)
                      || (v510 = RtlUIntAdd(dwBytes, v624, &dwBytes), v510 < 0)
                      || (v510 = RtlUIntAdd(dwBytes, 4, &dwBytes), v510 < 0) )
                    {
                      v625 = v849;
                    }
                    else
                    {
                      v510 = RtlUIntAdd(dwBytes, v603, &dwBytes);
                      v625 = v849;
                      if ( v510 >= 0 )
                        v625 = dwBytes;
                      v849 = v625;
                    }
                    if ( v510 < 0 )
                      goto LABEL_1000;
                    if ( v625 > 0x400000 )
                    {
                      v510 = -2147418113;
                      goto LABEL_1000;
                    }
                    v816 = v625;
                  }
                  else
                  {
                    v510 = -1073741811;
                  }
                }
              }
            }
            if ( v510 >= 0 )
            {
              v614 = v816;
              v615 = (int)v12;
              v616 = GetProcessHeap();
              v617 = (unsigned __int8 *)HeapAlloc(v616, 8u, v614);
              v12 = 0LL;
              if ( v617 )
              {
                v500 = v617;
                v828 = v617;
              }
              else
              {
                v615 = -1073741801;
              }
              v510 = v615 | 0x10000000;
              if ( v510 >= 0 )
              {
                if ( !v813 || !v500 )
                {
                  v510 = -2147024809;
                  goto LABEL_1000;
                }
                v931[0] = v813;
                v933 = v816;
                v932 = v499;
                v931[1] = v500;
                v934 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v626 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v627 = ((__int64 (__fastcall *)(__int64, _QWORD *))v626)(134LL, v931);
                  v628 = v816;
                  v510 = v627 | 0x10000000;
                  if ( v627 >= 0 )
                    v628 = v933;
                  v816 = v628;
                }
                else
                {
                  v629 = GetLastError();
                  v510 = v629;
                  if ( v629 > 0 )
                    v510 = (unsigned __int16)v629 | 0x80070000;
                  if ( v510 >= 0 )
                    v510 = -2147467259;
                  v628 = v816;
                }
                v12 = 0LL;
                if ( v510 == -805306333 )
                {
                  v510 = -2147024774;
                  goto LABEL_1000;
                }
                if ( v510 >= 0 )
                {
                  v630 = 0LL;
                  if ( v628 < 4 )
                  {
                    v631 = -1073741762;
                    goto LABEL_923;
                  }
                  v632 = *(_DWORD *)v500;
                  LODWORD(v793) = *(_DWORD *)v500;
                  v633 = -1LL;
                  if ( v500 + 4 >= v500 )
                    v633 = (unsigned __int64)(v500 + 4);
                  v631 = v500 + 4 < v500 ? 0xC0000095 : 0;
                  if ( v500 + 4 < v500 )
                    goto LABEL_922;
                  if ( v628 - 4 < v632 )
                    goto LABEL_889;
                  v634 = -1LL;
                  pcchLength = v632;
                  v635 = v633 + v632;
                  if ( v635 >= v633 )
                    v634 = v633 + v632;
                  v631 = v635 < v633 ? 0xC0000095 : 0;
                  if ( v635 < v633 )
                    goto LABEL_922;
                  v636 = -1;
                  if ( v632 < 0xFFFFFFFC )
                    v636 = v632 + 4;
                  v631 = v632 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                  if ( v632 + 4 < 4 )
                    goto LABEL_922;
                  if ( v628 - v636 < 4 )
                    goto LABEL_889;
                  v637 = *(_DWORD *)v634;
                  LODWORD(v817) = *(_DWORD *)v634;
                  v638 = -1LL;
                  if ( v634 + 4 >= v634 )
                    v638 = v634 + 4;
                  v631 = v634 + 4 < v634 ? 0xC0000095 : 0;
                  if ( v634 + 4 < v634 )
                    goto LABEL_922;
                  v639 = v636 + 4;
                  v640 = -1;
                  if ( v636 + 4 >= v636 )
                    v640 = v636 + 4;
                  v631 = v639 < v636 ? 0xC0000095 : 0;
                  if ( v639 < v636 )
                    goto LABEL_922;
                  if ( v628 - v640 < v637 )
                    goto LABEL_889;
                  v641 = -1LL;
                  v819 = v637;
                  v642 = v638 + v637;
                  if ( v642 >= v638 )
                    v641 = v638 + v637;
                  v631 = v642 < v638 ? 0xC0000095 : 0;
                  if ( v642 < v638 )
                    goto LABEL_922;
                  v643 = v637 + v640;
                  v644 = -1;
                  if ( v637 + v640 >= v640 )
                    v644 = v637 + v640;
                  v631 = v643 < v640 ? 0xC0000095 : 0;
                  if ( v643 < v640 )
                    goto LABEL_922;
                  if ( v628 - v644 < 4 )
                    goto LABEL_889;
                  v645 = *(unsigned int *)v641;
                  v646 = -1LL;
                  if ( v641 + 4 >= v641 )
                    v646 = v641 + 4;
                  v797 = v646;
                  v631 = v641 + 4 < v641 ? 0xC0000095 : 0;
                  if ( v641 + 4 < v641 )
                    goto LABEL_922;
                  v647 = v644 + 4;
                  v648 = -1;
                  if ( v644 + 4 >= v644 )
                    v648 = v644 + 4;
                  v631 = v647 < v644 ? 0xC0000095 : 0;
                  if ( v647 < v644 )
                    goto LABEL_922;
                  if ( v628 - v648 < (unsigned int)v645 )
                    goto LABEL_889;
                  v649 = v648 + v645;
                  v650 = -1;
                  if ( v648 + (unsigned int)v645 >= v648 )
                    v650 = v648 + v645;
                  v631 = v649 < v648 ? 0xC0000095 : 0;
                  if ( v649 < v648 )
                    goto LABEL_922;
                  if ( v628 != v650 || v632 + v637 + (_DWORD)v645 + 12LL != v628 )
                  {
LABEL_889:
                    v631 = -1073741762;
                    goto LABEL_922;
                  }
                  v651 = GetProcessHeap();
                  v652 = HeapAlloc(v651, 8u, 0x30uLL);
                  v12 = 0LL;
                  v653 = v652;
                  if ( !v652 )
                  {
                    v631 = -1073741801;
LABEL_912:
                    if ( v631 >= 0 )
                    {
                      v840 = v630;
                      v630 = 0LL;
                    }
                    if ( !v630 )
                    {
LABEL_923:
                      v510 = v631 | 0x10000000;
                      if ( v510 < 0 )
                        goto LABEL_1000;
                      v676 = 0LL;
                      v848 = 0LL;
                      v677 = 0;
                      v895 = 0LL;
                      LODWORD(v793) = 0;
                      if ( !v840
                        || (v678 = (unsigned __int8 *)*((_QWORD *)v840 + 1), (n = v678) == 0LL)
                        || !*(_DWORD *)v840 )
                      {
                        v677 = -1073741811;
                        goto LABEL_965;
                      }
                      v679 = *(unsigned int *)v840;
                      LODWORD(v817) = 0;
                      if ( !v679 )
                        goto LABEL_962;
                      v680 = v679 - 8;
                      v797 = v680;
                      v681 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v680);
                      v12 = 0LL;
                      pcchLength = (size_t)v681;
                      v683 = v681;
                      if ( !v681 )
                      {
                        v676 = v848;
                        goto LABEL_962;
                      }
                      v684 = 0;
                      v806 = 0;
                      v685 = v678;
                      v686 = v683;
                      v687 = v680 & 7;
                      if ( (v680 & 7) != 0 )
                      {
                        v801 = -1;
                        v688 = 0;
                        v805 = 0;
                        v689 = 0;
                        v845 = 0;
                        v690 = 0;
                        v691 = 56;
                        do
                        {
                          v692 = *v685;
                          if ( v690 >= 4 )
                            v688 |= v692 << v691;
                          else
                            v689 |= v692 << (v691 - 32);
                          ++v690;
                          v691 -= 8;
                          ++v685;
                        }
                        while ( v690 < v687 );
                        v845 = v688;
                        v693 = v688 ^ 0x699A899C;
                        v801 = v693;
                        v694 = v689 ^ 0x92F65A5;
                        v695 = 0;
                        v805 = v689 ^ 0x92F65A5;
                        if ( (v680 & 7) != 0 )
                        {
                          do
                          {
                            if ( v695 >= 4 )
                            {
                              v693 = __ROL4__(v693, 8);
                              *(_BYTE *)v686 = v693;
                            }
                            else
                            {
                              v694 = __ROL4__(v694, 8);
                              *(_BYTE *)v686 = v694;
                            }
                            ++v695;
                            v686 = (DirectUI *)((char *)v686 + 1);
                          }
                          while ( v695 < v687 );
                          v694 = v805;
                          v693 = v801;
                        }
                        v682 = (unsigned int)(v687 - 4);
                        if ( v687 - 4 > 0 )
                        {
                          v696 = v693 >> (8 * (4 - (v687 - 4))) << (8 * (4 - (v687 - 4)));
                          v801 = v696;
                          goto LABEL_948;
                        }
                        v801 = 0;
                        v696 = 0;
                        if ( (v682 & 0x80000000) == 0LL )
                        {
LABEL_948:
                          v697 = v680 >> 3;
                          if ( v680 >> 3 )
                          {
                            v698 = v845;
                            v699 = (char *)v686 + 7;
                            v700 = v685 + 2;
                            v701 = v697;
                            do
                            {
                              v702 = *(v700 - 1) | (*(v700 - 2) << 8);
                              v703 = v700[2] << 8;
                              v704 = *v700;
                              v700 += 8;
                              v705 = *(v700 - 7) | ((v704 | (v702 << 8)) << 8);
                              v706 = v705 ^ v694;
                              v707 = *(v700 - 3) | ((*(v700 - 4) | ((*(v700 - 5) | v703) << 8)) << 8);
                              v708 = v706 ^ v707 ^ v696 ^ 0xAC987321;
                              v709 = (__ROL4__(v708, 10) + 4991 * __ROL4__(v708 + 1419157410, 5)) ^ v706;
                              v710 = (43881 * __ROR4__(v709 + 133239679, 9) - __ROL4__(v709, 2)) ^ v708;
                              v711 = (24670 * (v710 - 4991) - (v710 >> 13)) ^ v709;
                              v712 = (2033 * __ROL4__(v711 ^ 0xAB69, 6) - __ROL4__(v711, 2)) ^ v710;
                              v713 = (133239679 - (v712 ^ 0xAB69605E)) ^ v711;
                              v714 = (43881 * (v713 ^ 0x137F)) ^ __ROR4__(v713, 6) ^ v712;
                              v715 = (__ROL4__(v714, 2) + 24670 * __ROR4__(v714 + 133239679, 15)) ^ v713;
                              v716 = (2033 * __ROR4__(v715 + 1419157410, 14) - __ROL4__(v715, 8)) ^ v714;
                              v717 = __ROR4__(v716, 10) ^ (4991 * __ROR4__(v716 ^ 0xAB69605E, 12)) ^ v715;
                              v718 = (v717 >> 10) ^ (43881 * (v717 ^ 0x7F1)) ^ v716;
                              v719 = (2033 * (__ROR4__(~v718, 5) + 24670)) ^ v717;
                              v720 = v718 ^ (v719 - 2033) ^ 0xAB69605E;
                              v721 = ((v720 >> 2) + 4991 * __ROL4__(v718 ^ (v719 - 2033) ^ 0xAB6967AF, 2)) ^ v719;
                              v722 = (__ROL4__(v721, 7) + 43881 * __ROR4__(v721 - 133239679, 6)) ^ v720;
                              v723 = (24670 * (v722 ^ 0x137F) + __ROR4__(v722, 9)) ^ v721;
                              v724 = (__ROL4__(v723, 7) + 2033 * __ROL4__(v723 ^ 0xAB69, 5)) ^ v722;
                              v725 = v723 ^ v724 ^ 0xAC987321;
                              v726 = (4991 * (__ROR4__(v725, 3) - 43881)) ^ v724;
                              v727 = (24670 * __ROR4__(v726 - 133239679, 1) - __ROR4__(v726, 6)) ^ v725;
                              v728 = (__ROL4__(v727, 14) + 2033 * __ROL4__(v727 - 1419157410, 3)) ^ v726;
                              v729 = (4991 * __ROL4__(v728 - 1419157410, 15) - __ROR4__(v728, 14)) ^ v727;
                              v730 = (v729 >> 3) ^ (43881 * (v729 ^ 0x605E)) ^ v728;
                              v801 = v698 ^ v730;
                              v698 = v707;
                              v682 = v689 ^ __ROL4__(v730, 2) ^ (unsigned int)(24670 * __ROL4__(v730 ^ 0x7F1137F, 4));
                              v689 = v705;
                              v805 = v682 ^ v729;
                              *(v699 - 4) = v682 ^ v729;
                              v805 = __ROR4__(v805, 8);
                              *v699 = v801;
                              v699 += 8;
                              v801 = __ROR4__(v801, 8);
                              *(v699 - 13) = v805;
                              v805 = __ROR4__(v805, 8);
                              *(v699 - 9) = v801;
                              v801 = __ROR4__(v801, 8);
                              *(v699 - 14) = v805;
                              v805 = __ROR4__(v805, 8);
                              *(v699 - 10) = v801;
                              v801 = __ROR4__(v801, 8);
                              *(v699 - 15) = v805;
                              *(v699 - 11) = v801;
                              v694 = __ROR4__(v805, 8);
                              v696 = __ROR4__(v801, 8);
                              v805 = v694;
                              v801 = v696;
                              --v701;
                            }
                            while ( v701 );
                            v684 = v806;
                            v677 = v793;
                            v683 = (DirectUI *)pcchLength;
                            v680 = v797;
                          }
                          v12 = 0LL;
                          for ( m = 0LL; m < v680; ++m )
                            v684 ^= *((_BYTE *)v683 + m);
                          if ( v684 == *(_QWORD *)((char *)n + v680) )
                          {
                            v732 = (int)v817;
                            v676 = v683;
                            v848 = v683;
                            v683 = 0LL;
                            v895 = v680;
                          }
                          else
                          {
                            v676 = v848;
                            v732 = -1073425151;
                          }
                          if ( v683 )
                          {
                            DirectUI::HFree(v683, (void *)v682);
                            v676 = v848;
                            v12 = 0LL;
                          }
                          if ( v732 >= 0 )
                          {
                            v836 = v676;
                            v676 = 0LL;
                            v848 = 0LL;
                            v824 = v895;
                            goto LABEL_963;
                          }
LABEL_962:
                          v677 = -1073741823;
LABEL_963:
                          if ( v676 )
                          {
                            v733 = GetProcessHeap();
                            HeapFree(v733, 0, v676);
                            v12 = 0LL;
                            v848 = 0LL;
                          }
LABEL_965:
                          v510 = v677 | 0x10000000;
                          if ( v510 < 0 )
                            goto LABEL_1000;
                          LODWORD(dwBytes) = 0;
                          v797 = (size_t)v836;
                          if ( v824 >= 4 )
                          {
                            LODWORD(v817) = *(_DWORD *)v836;
                            v735 = RtlULongLongAdd((unsigned __int64)v836, 4LL, &v797);
                            if ( v735 < 0 )
                              goto LABEL_999;
                            v735 = RtlUIntAdd(0, v734, &dwBytes);
                            if ( v735 < 0 )
                              goto LABEL_999;
                            if ( v824 - (unsigned int)dwBytes >= v737 )
                            {
                              v738 = *(unsigned int *)v797;
                              v735 = RtlULongLongAdd(v797, v736, &v797);
                              if ( v735 < 0 )
                                goto LABEL_999;
                              v735 = RtlUIntAdd(dwBytes, v739, &dwBytes);
                              if ( v735 < 0 )
                                goto LABEL_999;
                              if ( v824 - (unsigned int)dwBytes >= (unsigned int)v738 )
                              {
                                v735 = RtlUIntAdd(dwBytes, v738, &dwBytes);
                                if ( v735 < 0 )
                                  goto LABEL_999;
                                v742 = (const void *)v797;
                                if ( v740 + (unsigned __int64)v824 >= v738 + v797 && v824 + v740 - v738 - v797 < 8 )
                                {
                                  v743 = v741;
                                  v735 = (int)v741;
                                  v744 = (unsigned int)v741;
                                  if ( !v797 )
                                    goto LABEL_988;
                                  v735 = RtlULongLongAdd(v797, (unsigned int)v738, &v819);
                                  if ( v735 < 0 )
                                    goto LABEL_996;
                                  v746 = v819;
                                  if ( (unsigned __int64)v742 < v819 )
                                  {
                                    do
                                    {
                                      v735 = RtlULongLongAdd(v745, 4LL, &v819);
                                      if ( v735 < 0 )
                                        goto LABEL_999;
                                      if ( v819 > v748 )
                                        goto LABEL_991;
                                      v749 = RtlUIntAdd(4u, *v747, &v793);
                                      v735 = v749;
                                      if ( v749 >= 0 )
                                        v751 = v793;
                                      v865 = v751;
                                      if ( v749 < 0 )
                                        goto LABEL_999;
                                      v735 = RtlULongLongAdd(v750, v751, &pcchLength);
                                      if ( v735 < 0 )
                                        goto LABEL_999;
                                      v745 = pcchLength;
                                      if ( pcchLength > v746 )
                                        goto LABEL_991;
                                      ++v744;
                                    }
                                    while ( pcchLength < v746 );
                                  }
                                  if ( v745 == v746 )
                                  {
LABEL_988:
                                    if ( (_DWORD)v738 )
                                    {
                                      v752 = GetProcessHeap();
                                      v743 = HeapAlloc(v752, 8u, v738);
                                      if ( !v743 )
                                      {
                                        v735 = -1073741801;
                                        goto LABEL_996;
                                      }
                                      v735 = 0;
                                    }
                                    if ( v742 )
                                      memcpy_0(v743, v742, v738);
                                    v859 = v743;
                                    v858 = __PAIR64__(v738, v744);
LABEL_996:
                                    if ( v735 < 0 || (_DWORD)v817 == (_DWORD)v858 )
                                      goto LABEL_999;
                                    goto LABEL_998;
                                  }
LABEL_991:
                                  v735 = -1073741811;
LABEL_999:
                                  v510 = v735 | 0x10000000;
                                  v12 = 0LL;
                                  goto LABEL_1000;
                                }
                              }
                            }
                          }
LABEL_998:
                          v735 = -1073741762;
                          goto LABEL_999;
                        }
                        v682 = (unsigned int)(-8 * v682);
                        v694 = v694 >> v682 << v682;
                      }
                      else
                      {
                        v689 = 0;
                        v801 = 0;
                        v696 = 0;
                        v694 = 0;
                      }
                      v805 = v694;
                      goto LABEL_948;
                    }
                    v669 = (void *)v630[1];
                    if ( v669 )
                    {
                      v670 = GetProcessHeap();
                      HeapFree(v670, 0, v669);
                      v630[1] = 0LL;
                    }
                    v671 = (void *)v630[3];
                    if ( v671 )
                    {
                      v672 = GetProcessHeap();
                      HeapFree(v672, 0, v671);
                      v630[3] = 0LL;
                    }
                    v673 = (void *)v630[5];
                    if ( v673 )
                    {
                      v674 = GetProcessHeap();
                      HeapFree(v674, 0, v673);
                      v630[5] = 0LL;
                    }
                    v675 = GetProcessHeap();
                    HeapFree(v675, 0, v630);
LABEL_922:
                    v12 = 0LL;
                    goto LABEL_923;
                  }
                  v631 = 0;
                  if ( v633 )
                  {
                    *(_DWORD *)v652 = v793;
                    v654 = GetProcessHeap();
                    v655 = HeapAlloc(v654, 8u, pcchLength);
                    v12 = 0LL;
                    if ( !v655 )
                      goto LABEL_893;
                    v653[1] = v655;
                    memcpy_0(v655, (const void *)v633, pcchLength);
                    v12 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v652 = 0;
                    v652[1] = 0LL;
                  }
                  if ( v638 )
                  {
                    *((_DWORD *)v653 + 4) = (_DWORD)v817;
                    v656 = GetProcessHeap();
                    v657 = v819;
                    v658 = HeapAlloc(v656, 8u, v819);
                    v12 = 0LL;
                    if ( !v658 )
                      goto LABEL_893;
                    v653[3] = v658;
                    v631 = 0;
                    memcpy_0(v658, (const void *)v638, v657);
                    v12 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v653 + 4) = 0;
                    v653[3] = 0LL;
                  }
                  v659 = (const void *)v797;
                  if ( !v797 )
                  {
                    *((_DWORD *)v653 + 8) = 0;
                    v653[5] = 0LL;
                    goto LABEL_903;
                  }
                  *((_DWORD *)v653 + 8) = v645;
                  v660 = GetProcessHeap();
                  v661 = HeapAlloc(v660, 8u, v645);
                  v12 = 0LL;
                  if ( v661 )
                  {
                    v653[5] = v661;
                    v631 = 0;
                    memcpy_0(v661, v659, v645);
                    v12 = 0LL;
LABEL_903:
                    v630 = v653;
                    v653 = 0LL;
LABEL_904:
                    if ( v653 )
                    {
                      v662 = (void *)v653[1];
                      if ( v662 )
                      {
                        v663 = GetProcessHeap();
                        HeapFree(v663, 0, v662);
                        v653[1] = 0LL;
                      }
                      v664 = (void *)v653[3];
                      if ( v664 )
                      {
                        v665 = GetProcessHeap();
                        HeapFree(v665, 0, v664);
                        v653[3] = 0LL;
                      }
                      v666 = (void *)v653[5];
                      if ( v666 )
                      {
                        v667 = GetProcessHeap();
                        HeapFree(v667, 0, v666);
                        v653[5] = 0LL;
                      }
                      v668 = GetProcessHeap();
                      HeapFree(v668, 0, v653);
                      v12 = 0LL;
                    }
                    goto LABEL_912;
                  }
LABEL_893:
                  v631 = -1073741801;
                  goto LABEL_904;
                }
              }
            }
          }
        }
      }
LABEL_1000:
      v753 = v809;
      if ( v809 )
      {
        v754 = GetProcessHeap();
        HeapFree(v754, 0, v753);
        v12 = 0LL;
      }
      v755 = v861;
      if ( v861 )
      {
        v756 = (void *)*((_QWORD *)v861 + 1);
        if ( v756 )
        {
          v757 = GetProcessHeap();
          HeapFree(v757, 0, v756);
          v755[1] = 0LL;
        }
        v758 = (void *)v755[3];
        if ( v758 )
        {
          v759 = GetProcessHeap();
          HeapFree(v759, 0, v758);
          v755[3] = 0LL;
        }
        v760 = (void *)v755[5];
        if ( v760 )
        {
          v761 = GetProcessHeap();
          HeapFree(v761, 0, v760);
          v755[5] = 0LL;
        }
        v762 = GetProcessHeap();
        HeapFree(v762, 0, v755);
        v12 = 0LL;
        v861 = 0LL;
      }
      v763 = v813;
      if ( v813 )
      {
        v764 = GetProcessHeap();
        HeapFree(v764, 0, v763);
        v12 = 0LL;
      }
      v765 = v828;
      if ( v828 )
      {
        v766 = GetProcessHeap();
        HeapFree(v766, 0, v765);
        v12 = 0LL;
      }
      v767 = v840;
      if ( v840 )
      {
        v768 = (void *)*((_QWORD *)v840 + 1);
        if ( v768 )
        {
          v769 = GetProcessHeap();
          HeapFree(v769, 0, v768);
          v767[1] = 0LL;
        }
        v770 = (void *)v767[3];
        if ( v770 )
        {
          v771 = GetProcessHeap();
          HeapFree(v771, 0, v770);
          v767[3] = 0LL;
        }
        v772 = (void *)v767[5];
        if ( v772 )
        {
          v773 = GetProcessHeap();
          HeapFree(v773, 0, v772);
          v767[5] = 0LL;
        }
        v774 = GetProcessHeap();
        HeapFree(v774, 0, v767);
        v12 = 0LL;
      }
      v775 = v836;
      if ( v836 )
      {
        v776 = GetProcessHeap();
        HeapFree(v776, 0, v775);
        v12 = 0LL;
      }
      if ( v510 >= 0 )
      {
        if ( (_DWORD)v858 )
        {
          v777 = (unsigned int *)v859;
          if ( v859 )
          {
            pcchLength = (size_t)v859;
            if ( (int)RtlULongLongAdd((unsigned __int64)v859, 4LL, &pcchLength) < 0 )
              goto LABEL_1044;
            v781 = (int *)pcchLength;
            v929 = v779;
            if ( !v779 )
              v781 = 0LL;
            v939 = v781;
            if ( v779 != (_DWORD)v780 )
            {
LABEL_1044:
              v87 = v795;
              v12 = 0LL;
              v88 = (void *)v796;
              goto LABEL_1047;
            }
            v833 = *v781;
            v12 = 0LL;
            if ( v833 >= 0 && v778 > 1 )
            {
              for ( n = v777;
                    (int)RtlULongLongAdd((unsigned __int64)v777, v780, &n) >= 0
                 && (int)RtlULongLongAdd((unsigned __int64)n, *v777, &n) >= 0;
                    v777 = (unsigned int *)n )
              {
                if ( v782 != -1 )
                {
                  if ( (int)RtlULongLongAdd((unsigned __int64)n, v780, &n) >= 0 )
                  {
                    v784 = n;
                    v928 = v783;
                    if ( !v783 )
                      v784 = v12;
                    v940 = v784;
                    if ( v783 == 8 )
                      v941 = *v784;
                  }
                  break;
                }
              }
            }
          }
        }
      }
      v87 = v795;
      v88 = (void *)v796;
      goto LABEL_1047;
    }
    v488 = (int *)v811;
    v813 = v811;
    if ( v112 )
    {
      while ( (int)RtlUIntAdd(4u, *v488, &v793) >= 0 )
      {
        v886 = v793;
        v490 = RtlULongLongAdd(v489, (unsigned int)v793, &v813);
        v12 = 0LL;
        if ( v490 < 0 )
          goto LABEL_1046;
        v488 = (int *)v813;
        if ( v492 + 1 >= v491 )
          goto LABEL_688;
      }
    }
    else
    {
LABEL_688:
      if ( (int)RtlULongLongAdd((unsigned __int64)v488, 4LL, &v820) >= 0
        && v493 + 3 <= (_DWORD *)((char *)v811 + HIDWORD(v810)) )
      {
        v494 = v820;
        *v493 = 8;
        *v494 = v918;
        LODWORD(v810) = v810 + 1;
        goto LABEL_691;
      }
    }
    goto LABEL_1045;
  }
  if ( (int)RtlUIntAdd(v110, v92, &v793) >= 0 )
  {
    v884 = v793;
    if ( (int)RtlUIntAdd(HIDWORD(v810), v793, (_DWORD *)&v810 + 1) >= 0 )
    {
      v112 = v810 + 1;
      LODWORD(v810) = v810 + 1;
      goto LABEL_665;
    }
  }
LABEL_1046:
  v87 = v91;
LABEL_1047:
  v810 = 0LL;
  v785 = v811;
  if ( v811 )
  {
    v786 = GetProcessHeap();
    HeapFree(v786, 0, v785);
    v12 = 0LL;
    v811 = 0LL;
  }
  v858 = 0LL;
  v787 = v859;
  if ( v859 )
  {
    v788 = GetProcessHeap();
    HeapFree(v788, 0, v787);
    v12 = 0LL;
    v859 = 0LL;
  }
  if ( v87 )
  {
    v789 = GetProcessHeap();
    HeapFree(v789, 0, v87);
    v12 = 0LL;
  }
  if ( v88 )
  {
    v790 = GetProcessHeap();
    HeapFree(v790, 0, v88);
    v12 = 0LL;
  }
LABEL_1055:
  v791 = v851;
  v902 = v850;
  v881 = (unsigned int *)v896;
  v828 = v12;
LABEL_1057:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v828);
  if ( v7 >= 0 )
  {
    if ( v791 != 4 )
      goto LABEL_1067;
    v4 = v866;
    v942 = *v881;
  }
  else
  {
    switch ( v7 )
    {
      case -805306316:
        v7 = -1073418222;
        goto LABEL_1060;
      case -805306139:
      case -1073425151:
        v7 = -1073418201;
        break;
      case -805306306:
        v7 = -1073418200;
        goto LABEL_1060;
      case -2147024774:
LABEL_1067:
        v4 = -1073418210;
        break;
      default:
LABEL_1060:
        v4 = v7;
        break;
    }
  }
  v3 = v862;
LABEL_3:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v881);
  if ( v4 >= 0 )
    *v3 = v942;
  return (unsigned int)v4;
}
