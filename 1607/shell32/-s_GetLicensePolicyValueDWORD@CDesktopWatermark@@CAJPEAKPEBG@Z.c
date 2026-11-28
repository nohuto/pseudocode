/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x18006208C
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x18005F580 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1804B107C (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804B1130 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v3; // rdi
  int v4; // ebx
  HLOCAL v6; // rax
  int v7; // edi
  void *v8; // r14
  void *v9; // rsi
  HANDLE ProcessHeap; // rax
  void *v11; // rax
  void *v12; // r15
  size_t v13; // rsi
  HANDLE v14; // rax
  void *v15; // rax
  void *v16; // r12
  unsigned int v17; // r14d
  int v18; // eax
  unsigned int v19; // r10d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // eax
  unsigned int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r9d
  int v27; // eax
  unsigned int v28; // r10d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // r9d
  int v32; // eax
  unsigned int v33; // r10d
  int v34; // eax
  size_t v35; // rdx
  int v36; // r9d
  unsigned int v37; // r11d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // eax
  unsigned int v43; // r10d
  int v44; // eax
  unsigned int v45; // r11d
  int v46; // r9d
  int v47; // eax
  unsigned int v48; // r10d
  int v49; // eax
  int v50; // r9d
  unsigned int v51; // ebx
  HANDLE v52; // rax
  LPVOID v53; // rax
  size_t v54; // rdx
  void *v55; // rbx
  _DWORD *v56; // r9
  _DWORD *v57; // rcx
  int v58; // eax
  unsigned int *v59; // r9
  int v60; // eax
  __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  _DWORD *v64; // r9
  void *v65; // rcx
  __int64 v66; // r12
  int v67; // eax
  unsigned int *v68; // r9
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  unsigned int *v74; // r9
  void *v75; // rcx
  int v76; // eax
  unsigned int *v77; // r9
  int v78; // eax
  __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  _DWORD *v82; // r9
  unsigned int *v83; // r11
  void *v84; // rbx
  HANDLE v85; // rax
  void *v86; // rbx
  HANDLE v87; // rax
  HANDLE v88; // rax
  HANDLE v89; // rax
  void *v90; // r14
  void *v91; // r13
  HANDLE v92; // rax
  void *v93; // rax
  void *v94; // r15
  size_t v95; // rsi
  HANDLE v96; // rax
  void *v97; // rax
  void *v98; // r12
  unsigned int v99; // r14d
  unsigned int v100; // r9d
  int v101; // eax
  unsigned int v102; // r9d
  int v103; // r10d
  int v104; // eax
  unsigned int v105; // r9d
  int v106; // r10d
  int v107; // eax
  int v108; // r10d
  unsigned int v109; // ebx
  HANDLE v110; // rax
  LPVOID v111; // rax
  int v112; // eax
  _DWORD *v113; // r9
  _DWORD *v114; // rdx
  _QWORD *v115; // rax
  int v116; // eax
  __int64 v117; // rdx
  unsigned int *v118; // r9
  int v119; // eax
  __int64 v120; // r9
  unsigned int v121; // r10d
  _DWORD *v122; // r9
  __int64 v123; // r11
  void *v124; // rcx
  int v125; // eax
  __int64 v126; // rdx
  unsigned int *v127; // r9
  int v128; // eax
  __int64 v129; // r9
  unsigned int v130; // r10d
  int v131; // r11d
  _DWORD *v132; // r9
  _DWORD *v133; // rcx
  int v134; // eax
  __int64 v135; // rdx
  unsigned int *v136; // r9
  int v137; // eax
  __int64 v138; // r9
  unsigned int v139; // r10d
  int v140; // r11d
  _DWORD *v141; // r9
  _DWORD *v142; // rcx
  int v143; // eax
  __int64 v144; // rcx
  unsigned int v145; // r10d
  int v146; // eax
  unsigned int v147; // r10d
  unsigned int v148; // r9d
  int v149; // eax
  unsigned int v150; // r9d
  int v151; // eax
  unsigned int v152; // r9d
  int v153; // eax
  unsigned int v154; // r9d
  int v155; // eax
  unsigned int v156; // r9d
  int v157; // eax
  unsigned __int8 *v158; // r13
  unsigned int v159; // r14d
  int v160; // r15d
  unsigned int *v161; // r12
  int v162; // edi
  unsigned int v163; // eax
  unsigned int v164; // ebx
  HANDLE v165; // rax
  char *v166; // rax
  char *v167; // rbx
  __int64 v168; // rdx
  size_t v169; // rcx
  HANDLE v170; // rax
  _QWORD *v171; // rsi
  int v172; // edi
  unsigned __int64 v173; // rdi
  char *v174; // r15
  unsigned __int8 v175; // al
  unsigned __int64 m; // rcx
  unsigned int v177; // edx
  int v178; // ebx
  unsigned __int8 *v179; // r9
  _BYTE *v180; // r10
  int v181; // r12d
  int v182; // r13d
  int v183; // r8d
  int v184; // ebx
  char v185; // r11
  int v186; // edx
  unsigned int v187; // ebx
  int v188; // ecx
  int v189; // r8d
  unsigned __int64 v190; // r14
  _BYTE *v191; // rsi
  unsigned __int8 *v192; // r15
  int v193; // r11d
  int v194; // r10d
  int v195; // ecx
  int v196; // r11d
  int v197; // r10d
  int v198; // ebx
  unsigned int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  unsigned int v203; // r9d
  int v204; // ebx
  int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  int v208; // ebx
  int v209; // r9d
  unsigned int v210; // ebx
  unsigned int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  int v219; // r9d
  unsigned int v220; // ebx
  int v221; // r9d
  unsigned int v222; // edi
  HANDLE v223; // rax
  _DWORD *v224; // rax
  _DWORD *v225; // rbx
  HANDLE v226; // rax
  void *v227; // rax
  HANDLE v228; // rax
  _OWORD *v229; // rax
  HANDLE v230; // rax
  _QWORD *v231; // rax
  void *v232; // r14
  HANDLE v233; // rax
  void *v234; // r14
  HANDLE v235; // rax
  void *v236; // r14
  HANDLE v237; // rax
  HANDLE v238; // rax
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  HANDLE v244; // rax
  HANDLE v245; // rax
  const void **v246; // rsi
  int v247; // edi
  unsigned int v248; // eax
  unsigned int v249; // ebx
  HANDLE v250; // rax
  _DWORD *v251; // rax
  void *v252; // rbx
  SIZE_T v253; // rcx
  SIZE_T v254; // rcx
  HANDLE v255; // rax
  int v256; // eax
  unsigned int v257; // ecx
  unsigned int v258; // eax
  char *v259; // r13
  int v260; // eax
  unsigned int v261; // r9d
  unsigned int *v262; // rcx
  unsigned int v263; // esi
  int v264; // r10d
  int v265; // r10d
  void *v266; // rax
  unsigned int *v267; // rcx
  unsigned int v268; // esi
  unsigned int v269; // r9d
  int v270; // r10d
  int v271; // r10d
  void *v272; // rax
  unsigned int v273; // r11d
  unsigned int v274; // eax
  unsigned int v275; // ebx
  int v276; // edi
  HANDLE v277; // rax
  unsigned int *v278; // rax
  FARPROC v279; // rax
  int v280; // eax
  unsigned int v281; // edx
  signed int v282; // eax
  _QWORD *v283; // rsi
  int v284; // edi
  SIZE_T v285; // r15
  unsigned int *v286; // r8
  SIZE_T v287; // r12
  unsigned int *v288; // r9
  unsigned int v289; // r8d
  unsigned int *v290; // rcx
  unsigned int v291; // r9d
  SIZE_T v292; // r14
  unsigned int v293; // ecx
  HANDLE v294; // rax
  _QWORD *v295; // rbx
  HANDLE v296; // rax
  void *v297; // rax
  void *v298; // r15
  HANDLE v299; // rax
  void *v300; // rax
  void *v301; // r15
  HANDLE v302; // rax
  void *v303; // rax
  void *v304; // r14
  HANDLE v305; // rax
  void *v306; // r14
  HANDLE v307; // rax
  void *v308; // r14
  HANDLE v309; // rax
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  void *v315; // rbx
  HANDLE v316; // rax
  HANDLE v317; // rax
  int v318; // edi
  unsigned __int8 *v319; // rsi
  unsigned __int64 v320; // r14
  unsigned __int64 v321; // rdx
  DirectUI *v322; // r15
  unsigned __int8 v323; // al
  unsigned __int8 *v324; // r9
  _BYTE *v325; // r10
  int v326; // r8d
  int v327; // esi
  int v328; // ebx
  char v329; // r11
  int v330; // edx
  int v331; // ecx
  unsigned int v332; // ebx
  unsigned int v333; // esi
  int v334; // esi
  unsigned __int64 v335; // r12
  int v336; // eax
  _BYTE *v337; // r15
  unsigned __int8 *v338; // r14
  int v339; // r11d
  int v340; // r10d
  int v341; // ecx
  int v342; // r11d
  int v343; // ebx
  int v344; // r10d
  unsigned int v345; // esi
  int v346; // ebx
  unsigned int v347; // esi
  int v348; // ebx
  int v349; // esi
  unsigned int v350; // ebx
  int v351; // esi
  int v352; // ebx
  int v353; // esi
  unsigned int v354; // ebx
  int v355; // esi
  int v356; // ebx
  unsigned int v357; // r9d
  int v358; // ebx
  int v359; // r9d
  int v360; // ebx
  int v361; // r9d
  unsigned int v362; // r8d
  int v363; // r9d
  int v364; // r8d
  int v365; // r9d
  unsigned int v366; // r8d
  int v367; // r9d
  unsigned __int64 n; // rcx
  DirectUI *v369; // rbx
  int v370; // esi
  HANDLE v371; // rax
  int v372; // r13d
  __int64 v373; // rdx
  int v374; // edi
  __int64 v375; // rdx
  unsigned int v376; // r11d
  SIZE_T v377; // r14
  __int64 v378; // rdx
  __int64 v379; // r9
  unsigned int v380; // r10d
  const void *v381; // rbx
  unsigned __int64 v382; // r15
  unsigned int v383; // r12d
  void *v384; // r9
  size_t v385; // r11
  unsigned int *v386; // r9
  size_t v387; // r11
  int v388; // eax
  __int64 v389; // r9
  unsigned int v390; // r10d
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  _QWORD *v394; // rsi
  void *v395; // rbx
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  _QWORD *v406; // rsi
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  int v416; // r9d
  int *v417; // rax
  void *v418; // rcx
  unsigned int v419; // r10d
  int v420; // r9d
  int v421; // r9d
  _QWORD *v422; // rax
  void *v423; // rcx
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r9d
  _DWORD *v427; // rax
  void *v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r10d
  void *v432; // r11
  unsigned int *v433; // rcx
  unsigned int v434; // ebx
  int v435; // r9d
  int v436; // r9d
  unsigned int *v437; // rax
  unsigned int v438; // ebx
  unsigned int *v439; // rcx
  unsigned int v440; // esi
  unsigned int v441; // r10d
  const void *v442; // r11
  int v443; // r9d
  int v444; // r9d
  _DWORD *v445; // rax
  int v446; // ecx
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
  unsigned int v468; // r15d
  int v469; // r13d
  unsigned int *v470; // r12
  int v471; // esi
  unsigned int v472; // eax
  unsigned int v473; // ebx
  HANDLE v474; // rax
  char *v475; // rax
  char *v476; // rbx
  __int64 v477; // rdx
  void *v478; // rcx
  HANDLE v479; // rax
  int v480; // esi
  _QWORD *v481; // r14
  int v482; // esi
  unsigned __int64 v483; // rsi
  void *v484; // rax
  _BYTE *v485; // r12
  unsigned __int8 v486; // al
  unsigned __int64 i; // rcx
  unsigned __int8 *v488; // r10
  int v489; // ebx
  unsigned int v490; // edx
  _BYTE *v491; // r9
  int v492; // r13d
  int v493; // r8d
  int v494; // r15d
  int v495; // ebx
  char v496; // r11
  int v497; // edx
  unsigned int v498; // ebx
  int v499; // ecx
  int v500; // r8d
  unsigned __int64 v501; // r15
  int v502; // r14d
  _BYTE *v503; // r12
  unsigned __int8 *v504; // rsi
  int v505; // r11d
  int v506; // r10d
  int v507; // ecx
  int v508; // r11d
  int v509; // r10d
  int v510; // ebx
  unsigned int v511; // r9d
  int v512; // ebx
  int v513; // r9d
  int v514; // ebx
  unsigned int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  unsigned int v522; // ebx
  unsigned int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  unsigned int v532; // ebx
  int v533; // r9d
  unsigned int v534; // esi
  HANDLE v535; // rax
  _DWORD *v536; // rax
  _DWORD *v537; // rbx
  HANDLE v538; // rax
  void *v539; // rax
  HANDLE v540; // rax
  _OWORD *v541; // rax
  HANDLE v542; // rax
  _QWORD *v543; // rax
  void *v544; // r15
  HANDLE v545; // rax
  void *v546; // r15
  HANDLE v547; // rax
  void *v548; // r15
  HANDLE v549; // rax
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  HANDLE v559; // rax
  const void **v560; // r14
  unsigned int v561; // ecx
  int v562; // esi
  unsigned int v563; // eax
  unsigned int v564; // ebx
  HANDLE v565; // rax
  _DWORD *v566; // rax
  void *v567; // rbx
  int v568; // eax
  void *v569; // rcx
  int v570; // eax
  void *v571; // rcx
  int v572; // eax
  HANDLE v573; // rax
  unsigned int v574; // ebx
  int v575; // eax
  unsigned int v576; // ecx
  unsigned int v577; // eax
  int v578; // eax
  unsigned int v579; // r9d
  unsigned int *v580; // rcx
  unsigned int v581; // r14d
  int v582; // r10d
  int v583; // r10d
  unsigned int *v584; // rax
  unsigned int *v585; // rcx
  unsigned int v586; // r14d
  unsigned int v587; // r9d
  int v588; // r10d
  unsigned int v589; // r10d
  void *v590; // rax
  unsigned int v591; // ecx
  unsigned int v592; // r11d
  int v593; // eax
  unsigned int v594; // eax
  unsigned int v595; // ebx
  int v596; // esi
  HANDLE v597; // rax
  unsigned int *v598; // rax
  FARPROC ProcAddress; // rax
  int v600; // eax
  unsigned int v601; // edx
  signed int LastError; // eax
  _QWORD *v603; // r14
  SIZE_T v604; // r13
  unsigned int *v605; // rcx
  unsigned int *v606; // r9
  SIZE_T v607; // r12
  unsigned int *v608; // rcx
  unsigned int v609; // r9d
  unsigned int *v610; // r10
  unsigned int v611; // r8d
  SIZE_T v612; // r15
  unsigned int v613; // ecx
  HANDLE v614; // rax
  _QWORD *v615; // rax
  _QWORD *v616; // rbx
  int v617; // esi
  HANDLE v618; // rax
  void *v619; // rax
  const void *v620; // r13
  HANDLE v621; // rax
  void *v622; // rax
  void *v623; // r12
  HANDLE v624; // rax
  void *v625; // rax
  void *v626; // r15
  HANDLE v627; // rax
  void *v628; // r15
  HANDLE v629; // rax
  void *v630; // r15
  HANDLE v631; // rax
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  HANDLE v639; // rax
  DirectUI *v640; // rbx
  int v641; // esi
  unsigned __int8 *v642; // r14
  __int64 v643; // r12
  unsigned __int64 v644; // r12
  DirectUI *v645; // rax
  unsigned __int64 v646; // rdx
  DirectUI *v647; // r15
  unsigned __int8 v648; // al
  unsigned __int8 *v649; // r10
  DirectUI *v650; // r9
  int v651; // r13d
  int v652; // r8d
  int v653; // r14d
  char v654; // bl
  int v655; // edx
  unsigned int v656; // r14d
  unsigned int v657; // ebx
  int v658; // ecx
  int v659; // r14d
  unsigned __int64 v660; // rcx
  int v661; // esi
  _BYTE *v662; // r15
  unsigned __int8 *v663; // r12
  unsigned __int64 v664; // rax
  int v665; // r11d
  int v666; // r10d
  int v667; // ecx
  int v668; // r11d
  int v669; // ebx
  int v670; // r10d
  unsigned int v671; // r14d
  int v672; // ebx
  unsigned int v673; // r14d
  int v674; // ebx
  int v675; // r14d
  unsigned int v676; // ebx
  int v677; // r14d
  int v678; // ebx
  int v679; // r14d
  unsigned int v680; // ebx
  int v681; // r14d
  int v682; // ebx
  unsigned int v683; // r9d
  int v684; // ebx
  int v685; // r9d
  int v686; // ebx
  int v687; // r9d
  unsigned int v688; // r8d
  int v689; // r9d
  int v690; // r8d
  int v691; // r9d
  unsigned int v692; // r8d
  int v693; // r9d
  unsigned __int64 k; // rcx
  int v695; // r14d
  HANDLE v696; // rax
  __int64 v697; // rdx
  int v698; // esi
  __int64 v699; // rdx
  SIZE_T v700; // r15
  __int64 v701; // rdx
  __int64 v702; // r9
  void *v703; // rbx
  unsigned int *v704; // r12
  unsigned int v705; // r13d
  size_t v706; // r9
  SIZE_T v707; // r11
  unsigned int *v708; // r9
  SIZE_T v709; // r11
  int v710; // eax
  __int64 v711; // r9
  unsigned int v712; // r10d
  HANDLE v713; // rax
  unsigned int *v714; // rax
  void *v715; // r14
  HANDLE v716; // rax
  _QWORD *v717; // r14
  void *v718; // rbx
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  _QWORD *v729; // r14
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  unsigned int *v739; // rbx
  int v740; // edx
  unsigned int v741; // r9d
  int v742; // r10d
  int *v743; // rax
  int v744; // r9d
  int v745; // r9d
  _QWORD *v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  HANDLE v751; // rax
  HANDLE v752; // rax
  int v753; // ebx
  char IsNull; // al
  unsigned int *v755; // rdx
  unsigned int *v756; // rcx
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  void *j; // [rsp+38h] [rbp-C8h] BYREF
  SIZE_T v759; // [rsp+40h] [rbp-C0h] BYREF
  void *v760; // [rsp+48h] [rbp-B8h]
  void *v761; // [rsp+50h] [rbp-B0h] BYREF
  size_t v762; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v763; // [rsp+60h] [rbp-A0h] BYREF
  int v764; // [rsp+70h] [rbp-90h]
  int v765; // [rsp+74h] [rbp-8Ch]
  int v766; // [rsp+78h] [rbp-88h]
  int v767; // [rsp+7Ch] [rbp-84h]
  int v768; // [rsp+80h] [rbp-80h]
  unsigned int v769; // [rsp+84h] [rbp-7Ch]
  unsigned __int8 v770; // [rsp+88h] [rbp-78h]
  unsigned int v771; // [rsp+8Ch] [rbp-74h]
  unsigned int v772; // [rsp+90h] [rbp-70h]
  __int128 v773; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v774; // [rsp+A8h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v776; // [rsp+B8h] [rbp-48h]
  unsigned int v777; // [rsp+BCh] [rbp-44h]
  unsigned int v778; // [rsp+C0h] [rbp-40h]
  void *v779; // [rsp+C8h] [rbp-38h] BYREF
  SIZE_T v780; // [rsp+D0h] [rbp-30h] BYREF
  void *v781; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v782; // [rsp+E0h] [rbp-20h]
  unsigned int v783; // [rsp+E4h] [rbp-1Ch] BYREF
  unsigned int v784; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v785; // [rsp+ECh] [rbp-14h]
  __int128 v786; // [rsp+F0h] [rbp-10h]
  LPVOID v787; // [rsp+100h] [rbp+0h]
  unsigned int v788; // [rsp+108h] [rbp+8h]
  unsigned __int64 v789; // [rsp+110h] [rbp+10h] BYREF
  int v790; // [rsp+118h] [rbp+18h]
  int v791; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v792; // [rsp+120h] [rbp+20h]
  unsigned int v793; // [rsp+124h] [rbp+24h]
  unsigned int v794; // [rsp+128h] [rbp+28h]
  int v795; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v796; // [rsp+130h] [rbp+30h]
  unsigned int v797; // [rsp+134h] [rbp+34h]
  LPVOID v798; // [rsp+138h] [rbp+38h]
  int v799; // [rsp+140h] [rbp+40h]
  unsigned int v800; // [rsp+144h] [rbp+44h]
  unsigned int v801; // [rsp+148h] [rbp+48h] BYREF
  int v802; // [rsp+14Ch] [rbp+4Ch]
  int v803; // [rsp+150h] [rbp+50h]
  int v804; // [rsp+154h] [rbp+54h]
  unsigned int v805; // [rsp+158h] [rbp+58h] BYREF
  LPVOID v806; // [rsp+160h] [rbp+60h]
  DirectUI *v807; // [rsp+168h] [rbp+68h]
  DirectUI *v808; // [rsp+170h] [rbp+70h]
  __int128 v809; // [rsp+178h] [rbp+78h]
  int v810; // [rsp+188h] [rbp+88h]
  int v811; // [rsp+190h] [rbp+90h] BYREF
  int v812; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v813; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v814; // [rsp+1A4h] [rbp+A4h]
  int v815; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v816; // [rsp+1B0h] [rbp+B0h]
  unsigned int v817; // [rsp+1B4h] [rbp+B4h]
  int v818; // [rsp+1B8h] [rbp+B8h]
  int v819; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v820; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v821; // [rsp+1CCh] [rbp+CCh]
  unsigned int v822; // [rsp+1D0h] [rbp+D0h]
  LPVOID v823; // [rsp+1D8h] [rbp+D8h]
  LPVOID v824; // [rsp+1E0h] [rbp+E0h]
  unsigned int *v825; // [rsp+1E8h] [rbp+E8h]
  int v826; // [rsp+1F0h] [rbp+F0h]
  LPVOID v827; // [rsp+1F8h] [rbp+F8h]
  int v828; // [rsp+200h] [rbp+100h]
  int v829; // [rsp+204h] [rbp+104h]
  unsigned int v830; // [rsp+208h] [rbp+108h]
  int v831; // [rsp+20Ch] [rbp+10Ch]
  int v832; // [rsp+210h] [rbp+110h]
  int v833; // [rsp+214h] [rbp+114h]
  int v834; // [rsp+218h] [rbp+118h]
  int v835; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v836; // [rsp+220h] [rbp+120h]
  LPVOID lpMem; // [rsp+228h] [rbp+128h]
  int v838; // [rsp+230h] [rbp+130h]
  int v839; // [rsp+234h] [rbp+134h]
  int v840; // [rsp+238h] [rbp+138h]
  void *v841; // [rsp+240h] [rbp+140h] BYREF
  int v842; // [rsp+248h] [rbp+148h]
  int v843; // [rsp+24Ch] [rbp+14Ch]
  int v844; // [rsp+250h] [rbp+150h]
  int v845; // [rsp+254h] [rbp+154h]
  unsigned int v846; // [rsp+258h] [rbp+158h]
  unsigned int v847; // [rsp+25Ch] [rbp+15Ch]
  unsigned __int64 v848; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v849; // [rsp+268h] [rbp+168h]
  unsigned __int64 v850; // [rsp+270h] [rbp+170h]
  size_t Size; // [rsp+278h] [rbp+178h]
  unsigned __int64 v852; // [rsp+280h] [rbp+180h]
  size_t v853; // [rsp+288h] [rbp+188h]
  size_t v854; // [rsp+290h] [rbp+190h]
  unsigned __int64 v855; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v856; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v857; // [rsp+2A8h] [rbp+1A8h]
  void *v858; // [rsp+2B0h] [rbp+1B0h]
  size_t v859; // [rsp+2B8h] [rbp+1B8h]
  void *v860; // [rsp+2C0h] [rbp+1C0h]
  SIZE_T v861; // [rsp+2C8h] [rbp+1C8h]
  unsigned int v862; // [rsp+2D0h] [rbp+1D0h]
  __int64 v863; // [rsp+2D8h] [rbp+1D8h]
  _OWORD *v864; // [rsp+2E0h] [rbp+1E0h]
  __int64 v865; // [rsp+2E8h] [rbp+1E8h]
  void *v866; // [rsp+2F0h] [rbp+1F0h]
  void *v867; // [rsp+2F8h] [rbp+1F8h]
  HMODULE phModule; // [rsp+300h] [rbp+200h] BYREF
  int *v869; // [rsp+308h] [rbp+208h]
  _QWORD *v870; // [rsp+310h] [rbp+210h]
  _DWORD *v871; // [rsp+318h] [rbp+218h]
  void *v872; // [rsp+320h] [rbp+220h]
  unsigned int *v873; // [rsp+328h] [rbp+228h]
  _DWORD *v874; // [rsp+330h] [rbp+230h]
  __int64 v875; // [rsp+338h] [rbp+238h]
  void *v876; // [rsp+340h] [rbp+240h]
  void *v877; // [rsp+348h] [rbp+248h]
  unsigned __int64 v878; // [rsp+350h] [rbp+250h]
  __int64 *v879; // [rsp+358h] [rbp+258h]
  SIZE_T v880; // [rsp+360h] [rbp+260h]
  __int64 *v881; // [rsp+368h] [rbp+268h]
  __int64 v882; // [rsp+370h] [rbp+270h]
  unsigned int *v883; // [rsp+378h] [rbp+278h]
  __int64 v884; // [rsp+380h] [rbp+280h]
  unsigned int *v885; // [rsp+388h] [rbp+288h]
  void *v886; // [rsp+390h] [rbp+290h]
  HMODULE hModule; // [rsp+398h] [rbp+298h] BYREF
  int v888; // [rsp+3A0h] [rbp+2A0h]
  int v889; // [rsp+3A4h] [rbp+2A4h]
  void *Src; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v891[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v892; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v893; // [rsp+3C4h] [rbp+2C4h]
  int v894; // [rsp+3C8h] [rbp+2C8h]
  _QWORD v895[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v896; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v897; // [rsp+3E4h] [rbp+2E4h]
  int v898; // [rsp+3E8h] [rbp+2E8h]
  int *v899; // [rsp+3F0h] [rbp+2F0h]
  _QWORD *v900; // [rsp+3F8h] [rbp+2F8h]
  __int64 v901; // [rsp+400h] [rbp+300h]
  unsigned int v902; // [rsp+408h] [rbp+308h]

  v825 = a1;
  v902 = 0;
  v841 = 0LL;
  v3 = a1;
  v826 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    goto LABEL_3;
  }
  v818 = 0;
  v789 = 0LL;
  v802 = 0;
  v817 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v789, v6);
  v858 = (void *)v789;
  if ( v789 )
  {
    v763 = 0uLL;
    v8 = 0LL;
    v786 = 0uLL;
    v9 = 0LL;
    Src = &unk_1806BB0A0;
    v810 = 0;
    v790 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v791 = -1;
    v7 = -1073741801;
    v12 = v11;
    if ( !v11 )
    {
LABEL_108:
      *(_QWORD *)&v763 = 0LL;
      v83 = 0LL;
      v84 = (void *)*((_QWORD *)&v763 + 1);
      if ( *((_QWORD *)&v763 + 1) )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v84);
        v83 = 0LL;
        *((_QWORD *)&v763 + 1) = 0LL;
      }
      *(_QWORD *)&v786 = 0LL;
      v86 = (void *)*((_QWORD *)&v786 + 1);
      if ( *((_QWORD *)&v786 + 1) )
      {
        v87 = GetProcessHeap();
        HeapFree(v87, 0, v86);
        v83 = 0LL;
        *((_QWORD *)&v786 + 1) = 0LL;
      }
      if ( v8 )
      {
        v88 = GetProcessHeap();
        HeapFree(v88, 0, v8);
        v83 = 0LL;
      }
      if ( v9 )
      {
        v89 = GetProcessHeap();
        HeapFree(v89, 0, v9);
        v83 = 0LL;
      }
      if ( v7 < 0 )
        goto LABEL_1017;
      if ( !v802 )
      {
LABEL_1016:
        v753 = v818;
        v862 = v817;
        v841 = v858;
        v789 = (unsigned __int64)v83;
        goto LABEL_1018;
      }
      v773 = 0uLL;
      v90 = 0LL;
      v91 = 0LL;
      v809 = 0uLL;
      v795 = 0;
      v876 = &unk_1806BB0A0;
      v853 = 160LL;
      v92 = GetProcessHeap();
      v93 = HeapAlloc(v92, 8u, 0xA0uLL);
      v83 = 0LL;
      v94 = v93;
      if ( !v93 )
        goto LABEL_1008;
      memcpy_0(v93, v876, v853);
      v95 = (unsigned int)v853;
      v90 = v94;
      v760 = v94;
      v854 = 8LL;
      v877 = &unk_1806BB090;
      v96 = GetProcessHeap();
      v97 = HeapAlloc(v96, 8u, 8uLL);
      v83 = 0LL;
      v98 = v97;
      if ( !v97 )
      {
LABEL_1008:
        *(_QWORD *)&v773 = 0LL;
        v747 = (void *)*((_QWORD *)&v773 + 1);
        if ( *((_QWORD *)&v773 + 1) )
        {
          v748 = GetProcessHeap();
          HeapFree(v748, 0, v747);
          v83 = 0LL;
          *((_QWORD *)&v773 + 1) = 0LL;
        }
        *(_QWORD *)&v809 = 0LL;
        v749 = (void *)*((_QWORD *)&v809 + 1);
        if ( *((_QWORD *)&v809 + 1) )
        {
          v750 = GetProcessHeap();
          HeapFree(v750, 0, v749);
          v83 = 0LL;
          *((_QWORD *)&v809 + 1) = 0LL;
        }
        if ( v90 )
        {
          v751 = GetProcessHeap();
          HeapFree(v751, 0, v90);
          v83 = 0LL;
        }
        if ( v91 )
        {
          v752 = GetProcessHeap();
          HeapFree(v752, 0, v91);
          v83 = 0LL;
        }
        goto LABEL_1016;
      }
      memcpy_0(v97, v877, v854);
      v99 = v854;
      v91 = v98;
      v761 = v98;
      v878 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v759) < 0 )
        goto LABEL_1007;
      v803 = v759;
      if ( (int)RtlUIntAdd(0LL, (unsigned int)v759, &dwBytes) < 0 )
        goto LABEL_1007;
      if ( (int)RtlUIntAdd(v100, (unsigned int)v95, &v759) < 0 )
        goto LABEL_1007;
      v803 = v759;
      v101 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v759, &dwBytes);
      if ( (v103 | v101) < 0 )
        goto LABEL_1007;
      if ( (int)RtlUIntAdd(v102, v99, &v759) < 0 )
        goto LABEL_1007;
      v803 = v759;
      v104 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v759, &dwBytes);
      if ( (v106 | v104) < 0 )
        goto LABEL_1007;
      if ( (int)RtlUIntAdd(v105, (unsigned int)((_DWORD)v83 + 8), &v759) < 0 )
        goto LABEL_1007;
      v803 = v759;
      v107 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v759, &dwBytes);
      if ( (v108 | v107) < 0 )
        goto LABEL_1007;
      DWORD1(v773) = dwBytes;
      v109 = dwBytes;
      v110 = GetProcessHeap();
      v111 = HeapAlloc(v110, 8u, v109);
      v83 = 0LL;
      if ( !v111 )
        goto LABEL_1007;
      *((_QWORD *)&v773 + 1) = v111;
      LODWORD(v773) = 0;
      v811 = 4;
      if ( &v811 )
      {
        v112 = RtlULongLongAdd(v111, 4LL, &v781);
        if ( v112 < 0 || v113 + 2 > (_DWORD *)((char *)v113 + DWORD1(v773)) )
          goto LABEL_1007;
        v114 = v781;
        *v113 = 4;
        *v114 = v811;
        LODWORD(v773) = v773 + 1;
      }
      else
      {
        v112 = -1073741811;
      }
      if ( v112 < 0 )
        goto LABEL_1007;
      if ( (_DWORD)v95 )
      {
        if ( *((unsigned int **)&v773 + 1) == v83 )
        {
          if ( (int)RtlUIntAdd(4LL, (unsigned int)v95, &v759) < 0 )
            goto LABEL_1007;
          v840 = v759;
          if ( (int)RtlUIntAdd(DWORD1(v773), (unsigned int)v759, (char *)&v773 + 4) < 0 )
            goto LABEL_1007;
          LODWORD(v773) = v773 + 1;
          goto LABEL_646;
        }
        v447 = (unsigned int *)*((_QWORD *)&v773 + 1);
        v774 = (LPVOID)*((_QWORD *)&v773 + 1);
        if ( (unsigned int)v773 > (unsigned int)v83 )
        {
          while ( (int)RtlUIntAdd(4LL, *v447, &v759) >= 0 )
          {
            v840 = v759;
            if ( (int)RtlULongLongAdd(v448, (unsigned int)v759, &v774) < 0 )
              break;
            v447 = (unsigned int *)v774;
            if ( v449 + 1 >= (unsigned int)v773 )
              goto LABEL_641;
          }
          goto LABEL_1007;
        }
LABEL_641:
        v450 = RtlULongLongAdd(v447, 4LL, &v781);
        if ( v450 < 0 || (unsigned __int64)v451 + v95 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          goto LABEL_1007;
        v452 = v781;
        *v451 = v95;
        memcpy_0(v452, v94, v95);
        LODWORD(v773) = v773 + 1;
        v83 = 0LL;
      }
      else
      {
        v450 = -1073741811;
      }
      if ( v450 < 0 )
        goto LABEL_1007;
LABEL_646:
      if ( v99 )
      {
        if ( *((unsigned int **)&v773 + 1) == v83 )
        {
          if ( (int)RtlUIntAdd(4LL, v99, &v759) < 0 )
            goto LABEL_1007;
          v842 = v759;
          if ( (int)RtlUIntAdd(DWORD1(v773), (unsigned int)v759, (char *)&v773 + 4) < 0 )
            goto LABEL_1007;
          LODWORD(v773) = v773 + 1;
LABEL_660:
          v855 = v878;
          if ( !&v855 )
          {
            v462 = -1073741811;
LABEL_673:
            if ( v462 >= 0 )
              goto LABEL_674;
            goto LABEL_1007;
          }
          if ( *((unsigned int **)&v773 + 1) == v83 )
          {
            if ( (int)RtlUIntAdd(4LL, 8LL, &v759) >= 0 )
            {
              v843 = v759;
              if ( (int)RtlUIntAdd(DWORD1(v773), (unsigned int)v759, (char *)&v773 + 4) >= 0 )
              {
                LODWORD(v773) = v773 + 1;
LABEL_674:
                if ( (int)RtlUIntAdd(4LL, 4LL, &v759) >= 0 )
                {
                  v844 = v759;
                  if ( (int)RtlUIntAdd(v465, 8LL, &v779) >= 0 )
                  {
                    v844 = (int)v779;
                    if ( (int)RtlUIntAdd(v466, (unsigned int)v779, &v759) >= 0 )
                    {
                      v467 = (size_t)v83;
                      v824 = v83;
                      v762 = (size_t)v83;
                      v468 = (unsigned int)v83;
                      v774 = v83;
                      v469 = (int)v83;
                      LODWORD(v779) = (_DWORD)v83;
                      v470 = v83;
                      v787 = v83;
                      v777 = (unsigned int)v83;
                      v806 = v83;
                      v798 = v83;
                      v785 = (unsigned int)v83;
                      v856 = __rdtsc();
                      v784 = 8;
                      v471 = RtlUIntAdd(8LL, DWORD1(v773), &v784);
                      if ( v471 >= 0 )
                      {
                        v472 = (v784 + 7) & 0xFFFFFFF8;
                        if ( v472 >= v784 )
                        {
                          v784 = (v784 + 7) & 0xFFFFFFF8;
                          v473 = v472;
                          v474 = GetProcessHeap();
                          v475 = (char *)HeapAlloc(v474, 8u, v473);
                          v83 = 0LL;
                          v476 = v475;
                          if ( v475 )
                          {
                            j = v475;
                            *(_DWORD *)v475 = v773;
                            v471 = RtlULongLongAdd(v475, 4LL, &j);
                            if ( v471 >= 0 )
                            {
                              v478 = j;
                              *(_DWORD *)j = DWORD1(v773);
                              v471 = RtlULongLongAdd(v478, v477, &j);
                              if ( v471 >= 0 )
                              {
                                *(_QWORD *)&v476[v784 - 8] = v856;
                                memcpy_0(j, *((const void **)&v773 + 1), DWORD1(v773));
                                v468 = v784;
                                v83 = 0LL;
                                v762 = (size_t)v476;
                                v476 = 0LL;
                              }
                            }
                            if ( v476 )
                            {
                              v479 = GetProcessHeap();
                              HeapFree(v479, 0, v476);
                              v83 = 0LL;
                            }
                            v467 = v762;
                          }
                          else
                          {
                            v471 = -1073741801;
                            v467 = (size_t)v470;
                          }
                        }
                        else
                        {
                          v471 = -1073741675;
                        }
                      }
                      v480 = v471 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_963;
                      v881 = (__int64 *)v83;
                      v481 = v83;
                      v882 = (__int64)v83;
                      v883 = v83;
                      v884 = (__int64)v83;
                      v827 = v83;
                      v880 = (SIZE_T)v83;
                      pcchLength = (size_t)v83;
                      if ( v467 )
                      {
                        v483 = v468;
                        v789 = v468;
                        if ( v468
                          && (v780 = v468 + 8LL,
                              v484 = DirectUI::HAlloc((DirectUI *)v780),
                              v83 = 0LL,
                              j = v484,
                              (v485 = v484) != 0LL) )
                        {
                          v486 = 0;
                          for ( i = 0LL; i < v468; ++i )
                            v486 ^= *(_BYTE *)(i + v467);
                          v488 = (unsigned __int8 *)v467;
                          LODWORD(dwBytes) = 0;
                          v489 = -1;
                          v767 = -1;
                          v490 = 0;
                          v772 = 0;
                          v491 = v485;
                          v492 = 0;
                          v493 = v468 & 7;
                          if ( (v468 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v494 = 0;
                            v495 = 0;
                            v496 = 56;
                            do
                            {
                              v497 = *v488;
                              if ( v495 >= 4 )
                                v492 |= v497 << v496;
                              else
                                v494 |= v497 << (v496 - 32);
                              ++v488;
                              ++v495;
                              v496 -= 8;
                            }
                            while ( v495 < v493 );
                            LODWORD(dwBytes) = v494;
                            v490 = v494 ^ 0xB17A307A;
                            v498 = v492 ^ 0x42F6B18D;
                            v772 = v494 ^ 0xB17A307A;
                            v499 = 0;
                            v767 = v492 ^ 0x42F6B18D;
                            if ( (v483 & 7) != 0 )
                            {
                              do
                              {
                                if ( v499 >= 4 )
                                {
                                  v498 = __ROL4__(v498, 8);
                                  *v491 = v498;
                                }
                                else
                                {
                                  v490 = __ROL4__(v490, 8);
                                  *v491 = v490;
                                }
                                ++v491;
                                ++v499;
                              }
                              while ( v499 < v493 );
                              v490 = v772;
                              v498 = v767;
                            }
                            v500 = v493 - 4;
                            if ( v500 <= 0 )
                            {
                              v489 = 0;
                              v767 = 0;
                              if ( v500 < 0 )
                              {
                                v490 = v490 >> (-8 * v500) << (-8 * v500);
                                v772 = v490;
                              }
                            }
                            else
                            {
                              v489 = v498 >> (8 * (4 - v500)) << (8 * (4 - v500));
                              v767 = v489;
                            }
                          }
                          v501 = v483 >> 3;
                          if ( v483 >> 3 )
                          {
                            v502 = dwBytes;
                            v503 = v491 + 7;
                            v504 = v488 + 2;
                            do
                            {
                              v505 = *(v504 - 1) | (*(v504 - 2) << 8);
                              v506 = v504[2] << 8;
                              v507 = *v504;
                              v504 += 8;
                              v508 = *(v504 - 7) | ((v507 | (v505 << 8)) << 8);
                              v509 = *(v504 - 3) | ((*(v504 - 4) | ((*(v504 - 5) | v506) << 8)) << 8);
                              v510 = v509 ^ v489;
                              v511 = v490 ^ v508 ^ (v510 - 19032) ^ 0xC81ECB17;
                              v512 = (__ROR4__(v511, 7) + 45493 * __ROR4__(v490 ^ v508 ^ (v510 - 19032), 15)) ^ v510;
                              v513 = (51991 * __ROR4__(v512 - 1313519016, 9) - __ROR4__(v512, 10)) ^ v511;
                              v514 = (__ROL4__(v513, 5) + 51230 * __ROL4__(v513 ^ 0xCB17, 4)) ^ v512;
                              v515 = (-937506025 - (v514 ^ 0xB1B54A58)) ^ v513;
                              v516 = (45493 * (v515 - 19032) - (v515 >> 6)) ^ v514;
                              v517 = (19032 * (__ROR4__(v516, 15) ^ 0xCB17)) ^ v515;
                              v518 = (51991 * (__ROR4__(~v517, 3) + 51230)) ^ v516;
                              v519 = (v518 + 937486993) ^ v517;
                              v520 = (45493 * (v519 ^ 0xC81E)) ^ __ROR4__(v519, 10) ^ v518;
                              v521 = __ROR4__(v520, 3) ^ (51991 * __ROL4__(v520 ^ 0x4A58, 6)) ^ v519;
                              v522 = (19032 * (__ROR4__(v521, 15) - 51230)) ^ v520;
                              v523 = (v522 >> 15) ^ (19032 * __ROL4__(v522 - 51991, 3)) ^ (v522 >> 1) ^ (19032 * (v522 ^ 0xC81E)) ^ v521;
                              v524 = (45493 * (v523 - 51991) - (v523 >> 13)) ^ v522;
                              v525 = __ROR4__(v524, 11) ^ (51991 * __ROR4__(-1313519016 - v524, 9)) ^ v523;
                              v526 = (v525 + 1313467786) ^ v524;
                              v527 = (19032 * (v526 ^ 0xB1B5) - __ROR4__(v526, 7)) ^ v525;
                              v528 = (45493 * __ROL4__(v527 ^ 0xC81E, 4) - __ROR4__(v527, 16)) ^ v526;
                              v529 = (__ROR4__(v528, 4) + 51991 * __ROR4__(-1313519016 - v528, 10)) ^ v527;
                              v530 = __ROR4__(v529, 9) ^ (51230 * __ROR4__(v529 + 1313519016, 4)) ^ v528;
                              v531 = (19032 * __ROL4__(v530 ^ 0xC81ECB17, 8) - __ROL4__(v530, 2)) ^ v529;
                              v532 = (45493 * __ROR4__(-937506025 - v531, 11) - __ROR4__(v531, 12)) ^ v530;
                              v533 = (v532 >> 8) ^ (51991 * (v532 ^ 0xB1B5)) ^ v531;
                              v772 = v502 ^ v533;
                              v502 = v508;
                              v767 = v492 ^ v533 ^ v532 ^ 0x79AB814F;
                              v492 = v509;
                              *(v503 - 4) = v772;
                              v772 = __ROR4__(v772, 8);
                              *v503 = v767;
                              v503 += 8;
                              v767 = __ROR4__(v767, 8);
                              *(v503 - 13) = v772;
                              v772 = __ROR4__(v772, 8);
                              *(v503 - 9) = v767;
                              v767 = __ROR4__(v767, 8);
                              *(v503 - 14) = v772;
                              v772 = __ROR4__(v772, 8);
                              *(v503 - 10) = v767;
                              v767 = __ROR4__(v767, 8);
                              *(v503 - 15) = v772;
                              *(v503 - 11) = v767;
                              v490 = __ROR4__(v772, 8);
                              v489 = __ROR4__(v767, 8);
                              v772 = v490;
                              v767 = v489;
                              --v501;
                            }
                            while ( v501 );
                            v481 = (_QWORD *)pcchLength;
                            v483 = v789;
                            v485 = j;
                          }
                          *(_QWORD *)&v485[v483] = v486;
                          v534 = v780;
                          v880 = v780;
                          v827 = v485;
                          v881 = &qword_1806BB098;
                          v882 = 8LL;
                          v884 = 160LL;
                          v883 = (unsigned int *)xmmword_1806BAFF0;
                          v535 = GetProcessHeap();
                          v536 = HeapAlloc(v535, 8u, 0x30uLL);
                          v83 = 0LL;
                          v537 = v536;
                          if ( v536 )
                          {
                            *v536 = v534;
                            v538 = GetProcessHeap();
                            v539 = HeapAlloc(v538, 8u, v534);
                            v83 = 0LL;
                            if ( !v539 )
                              goto LABEL_721;
                            *((_QWORD *)v537 + 1) = v539;
                            memcpy_0(v539, v485, v534);
                            v537[4] = 160;
                            v540 = GetProcessHeap();
                            v541 = HeapAlloc(v540, 8u, 0xA0uLL);
                            v83 = 0LL;
                            if ( !v541 )
                              goto LABEL_721;
                            *((_QWORD *)v537 + 3) = v541;
                            *v541 = xmmword_1806BAFF0[0];
                            v541[1] = xmmword_1806BAFF0[1];
                            v541[2] = xmmword_1806BAFF0[2];
                            v541[3] = xmmword_1806BAFF0[3];
                            v541[4] = xmmword_1806BAFF0[4];
                            v541[5] = xmmword_1806BAFF0[5];
                            v541[6] = xmmword_1806BAFF0[6];
                            v541[7] = xmmword_1806BAFF0[7];
                            v541[8] = xmmword_1806BAFF0[8];
                            v541[9] = xmmword_1806BAFF0[9];
                            v537[8] = 8;
                            v542 = GetProcessHeap();
                            v543 = HeapAlloc(v542, 8u, 8uLL);
                            v83 = 0LL;
                            if ( v543 )
                            {
                              *((_QWORD *)v537 + 5) = v543;
                              v481 = v537;
                              *v543 = qword_1806BB098;
                              v482 = 0;
                              v537 = 0LL;
                            }
                            else
                            {
LABEL_721:
                              v482 = -1073741801;
                            }
                            if ( v537 )
                            {
                              v544 = (void *)*((_QWORD *)v537 + 1);
                              if ( v544 )
                              {
                                v545 = GetProcessHeap();
                                HeapFree(v545, 0, v544);
                                *((_QWORD *)v537 + 1) = 0LL;
                              }
                              v546 = (void *)*((_QWORD *)v537 + 3);
                              if ( v546 )
                              {
                                v547 = GetProcessHeap();
                                HeapFree(v547, 0, v546);
                                *((_QWORD *)v537 + 3) = 0LL;
                              }
                              v548 = (void *)*((_QWORD *)v537 + 5);
                              if ( v548 )
                              {
                                v549 = GetProcessHeap();
                                HeapFree(v549, 0, v548);
                                *((_QWORD *)v537 + 5) = 0LL;
                              }
                              v550 = GetProcessHeap();
                              HeapFree(v550, 0, v537);
                              v83 = 0LL;
                            }
                          }
                          else
                          {
                            v482 = -1073741801;
                          }
                          v469 = (int)v779;
                          if ( v482 >= 0 )
                          {
                            v824 = v481;
                            v481 = 0LL;
                          }
                        }
                        else
                        {
                          v482 = -1073741823;
                        }
                        v551 = v827;
                        if ( v827 )
                        {
                          v552 = GetProcessHeap();
                          HeapFree(v552, 0, v551);
                          v83 = 0LL;
                          v827 = 0LL;
                        }
                        if ( v481 )
                        {
                          v553 = (void *)v481[1];
                          if ( v553 )
                          {
                            v554 = GetProcessHeap();
                            HeapFree(v554, 0, v553);
                            v481[1] = 0LL;
                          }
                          v555 = (void *)v481[3];
                          if ( v555 )
                          {
                            v556 = GetProcessHeap();
                            HeapFree(v556, 0, v555);
                            v481[3] = 0LL;
                          }
                          v557 = (void *)v481[5];
                          if ( v557 )
                          {
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v557);
                            v481[5] = 0LL;
                          }
                          v559 = GetProcessHeap();
                          HeapFree(v559, 0, v481);
                          v83 = 0LL;
                        }
                        v470 = (unsigned int *)v787;
                      }
                      else
                      {
                        v482 = -1073741811;
                      }
                      v480 = v482 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_963;
                      v560 = (const void **)v824;
                      LODWORD(dwBytes) = 4;
                      v562 = RtlUIntAdd(4LL, *(unsigned int *)v824, &dwBytes);
                      if ( v562 < 0
                        || (v562 = RtlUIntAdd((unsigned int)dwBytes, v561, &dwBytes), v562 < 0)
                        || (v562 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v560 + 4), &dwBytes), v562 < 0)
                        || (v562 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v562 < 0) )
                      {
                        v563 = v804;
                      }
                      else
                      {
                        v562 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v560 + 8), &dwBytes);
                        v563 = v804;
                        if ( v562 >= 0 )
                          v563 = dwBytes;
                        v804 = v563;
                      }
                      if ( v562 >= 0 )
                      {
                        v564 = v563;
                        v565 = GetProcessHeap();
                        v566 = HeapAlloc(v565, 8u, v564);
                        v83 = 0LL;
                        v567 = v566;
                        if ( v566 )
                        {
                          j = v566;
                          *v566 = *(_DWORD *)v560;
                          v562 = RtlULongLongAdd(v566, 4LL, &j);
                          if ( v562 >= 0 )
                          {
                            memcpy_0(j, v560[1], *(unsigned int *)v560);
                            v568 = RtlULongLongAdd(j, *(unsigned int *)v560, &j);
                            v83 = 0LL;
                            v562 = v568;
                            if ( v568 >= 0 )
                            {
                              v569 = j;
                              *(_DWORD *)j = *((_DWORD *)v560 + 4);
                              v562 = RtlULongLongAdd(v569, 4LL, &j);
                              if ( v562 >= 0 )
                              {
                                memcpy_0(j, v560[3], *((unsigned int *)v560 + 4));
                                v570 = RtlULongLongAdd(j, *((unsigned int *)v560 + 4), &j);
                                v83 = 0LL;
                                v562 = v570;
                                if ( v570 >= 0 )
                                {
                                  v571 = j;
                                  *(_DWORD *)j = *((_DWORD *)v560 + 8);
                                  v562 = RtlULongLongAdd(v571, 4LL, &j);
                                  if ( v562 >= 0 )
                                  {
                                    memcpy_0(j, v560[5], *((unsigned int *)v560 + 8));
                                    v572 = RtlULongLongAdd(j, *((unsigned int *)v560 + 8), &j);
                                    v83 = 0LL;
                                    v562 = v572;
                                    if ( v572 >= 0 )
                                    {
                                      v469 = v804;
                                      v774 = v567;
                                      v567 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v567 )
                          {
                            v573 = GetProcessHeap();
                            HeapFree(v573, 0, v567);
                            v83 = 0LL;
                          }
                        }
                        else
                        {
                          v562 = -1073741801;
                        }
                      }
                      v480 = v562 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_963;
                      v885 = v83;
                      v574 = 0;
                      v845 = (int)v83;
                      v846 = 0;
                      v886 = 0LL;
                      v805 = 8;
                      v575 = RtlUIntAdd(8LL, (unsigned int)v759, &v805);
                      v480 = v575 | 0x10000000;
                      if ( v575 < 0 )
                        goto LABEL_802;
                      v577 = (v805 + 7) & 0xFFFFFFF8;
                      if ( v577 >= v805 )
                      {
                        v813 = (v805 + 7) & 0xFFFFFFF8;
                        v578 = RtlUIntAdd(v577, v576, &v813);
                        v579 = v814;
                        v480 = v578;
                        if ( v578 >= 0 )
                          v579 = v813;
                        v814 = v579;
                      }
                      else
                      {
                        v480 = -1073741675;
                      }
                      if ( v480 < 0 )
                        goto LABEL_802;
                      if ( !*((_QWORD *)&v773 + 1) || (unsigned int)v773 <= 1 )
                        goto LABEL_801;
                      v580 = (unsigned int *)*((_QWORD *)&v773 + 1);
                      j = (void *)*((_QWORD *)&v773 + 1);
                      while ( 1 )
                      {
                        v581 = *v580;
                        v480 = RtlULongLongAdd(v580, 4LL, &j);
                        if ( v480 < 0 )
                          break;
                        v480 = RtlULongLongAdd(j, v581, &j);
                        if ( v480 < 0 )
                          break;
                        v580 = (unsigned int *)j;
                        if ( v582 != -1 )
                        {
                          v480 = RtlULongLongAdd(j, 4LL, &j);
                          if ( v480 >= 0 )
                          {
                            v584 = (unsigned int *)j;
                            v845 = v583;
                            if ( !v583 )
                              v584 = 0LL;
                            v885 = v584;
                          }
                          break;
                        }
                      }
                      if ( v480 < 0 )
                        goto LABEL_802;
                      if ( (unsigned int)v773 > 2 )
                      {
                        v585 = (unsigned int *)*((_QWORD *)&v773 + 1);
                        j = (void *)*((_QWORD *)&v773 + 1);
                        while ( 1 )
                        {
                          v586 = *v585;
                          v480 = RtlULongLongAdd(v585, 4LL, &j);
                          if ( v480 < 0 )
                            break;
                          v480 = RtlULongLongAdd(j, v586, &j);
                          if ( v480 < 0 )
                            break;
                          v585 = (unsigned int *)j;
                          if ( (unsigned int)(v588 + 1) >= 2 )
                          {
                            v480 = RtlULongLongAdd(j, 4LL, &j);
                            if ( v480 >= 0 )
                            {
                              v590 = j;
                              v574 = v589;
                              if ( !v589 )
                                v590 = 0LL;
                              v846 = v589;
                              v886 = v590;
                            }
                            break;
                          }
                        }
                        if ( v480 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v480 = RtlUIntAdd(4LL, v587, &dwBytes);
                          if ( v480 < 0 || (v480 = RtlUIntAdd((unsigned int)dwBytes, v591, &dwBytes), v480 < 0) )
                          {
                            v83 = 0LL;
                          }
                          else
                          {
                            v593 = RtlUIntAdd((unsigned int)dwBytes, v592, &dwBytes);
                            v83 = 0LL;
                            v480 = v593;
                            if ( v593 >= 0 )
                            {
                              v480 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                              if ( v480 >= 0 )
                              {
                                v480 = RtlUIntAdd((unsigned int)dwBytes, v574, &dwBytes);
                                v594 = v816;
                                if ( v480 >= 0 )
                                  v594 = dwBytes;
                                v816 = v594;
                                goto LABEL_808;
                              }
                            }
                          }
                          v594 = v816;
LABEL_808:
                          if ( v480 < 0 )
                          {
LABEL_963:
                            v715 = (void *)v762;
                            if ( v762 )
                            {
                              v716 = GetProcessHeap();
                              HeapFree(v716, 0, v715);
                              v83 = 0LL;
                            }
                            v717 = v824;
                            if ( v824 )
                            {
                              v718 = (void *)*((_QWORD *)v824 + 1);
                              if ( v718 )
                              {
                                v719 = GetProcessHeap();
                                HeapFree(v719, 0, v718);
                                v717[1] = 0LL;
                              }
                              v720 = (void *)v717[3];
                              if ( v720 )
                              {
                                v721 = GetProcessHeap();
                                HeapFree(v721, 0, v720);
                                v717[3] = 0LL;
                              }
                              v722 = (void *)v717[5];
                              if ( v722 )
                              {
                                v723 = GetProcessHeap();
                                HeapFree(v723, 0, v722);
                                v717[5] = 0LL;
                              }
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v717);
                              v83 = 0LL;
                              v824 = 0LL;
                            }
                            v725 = v774;
                            if ( v774 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                              v83 = 0LL;
                            }
                            v727 = v787;
                            if ( v787 )
                            {
                              v728 = GetProcessHeap();
                              HeapFree(v728, 0, v727);
                              v83 = 0LL;
                            }
                            v729 = v806;
                            if ( v806 )
                            {
                              v730 = (void *)*((_QWORD *)v806 + 1);
                              if ( v730 )
                              {
                                v731 = GetProcessHeap();
                                HeapFree(v731, 0, v730);
                                v729[1] = 0LL;
                              }
                              v732 = (void *)v729[3];
                              if ( v732 )
                              {
                                v733 = GetProcessHeap();
                                HeapFree(v733, 0, v732);
                                v729[3] = 0LL;
                              }
                              v734 = (void *)v729[5];
                              if ( v734 )
                              {
                                v735 = GetProcessHeap();
                                HeapFree(v735, 0, v734);
                                v729[5] = 0LL;
                              }
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v729);
                              v83 = 0LL;
                            }
                            v737 = v798;
                            if ( v798 )
                            {
                              v738 = GetProcessHeap();
                              HeapFree(v738, 0, v737);
                              v83 = 0LL;
                            }
                            if ( v480 >= 0 )
                            {
                              if ( (_DWORD)v809 )
                              {
                                v739 = (unsigned int *)*((_QWORD *)&v809 + 1);
                                if ( *((_QWORD *)&v809 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v809 + 1);
                                  if ( (int)RtlULongLongAdd(*((_QWORD *)&v809 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v743 = (int *)pcchLength;
                                    v889 = v742;
                                    if ( !v742 )
                                      v743 = (int *)v83;
                                    v899 = v743;
                                    if ( v742 == v740 )
                                    {
                                      v795 = *v743;
                                      if ( v795 >= 0 && v741 > 1 )
                                      {
                                        for ( j = v739;
                                              (int)RtlULongLongAdd(v739, 4LL, &j) >= 0
                                           && (int)RtlULongLongAdd(j, *v739, &j) >= 0;
                                              v739 = (unsigned int *)j )
                                        {
                                          if ( v744 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(j, 4LL, &j) >= 0 )
                                            {
                                              v746 = j;
                                              v888 = v745;
                                              if ( !v745 )
                                                v746 = v83;
                                              v900 = v746;
                                              if ( v745 == 8 )
                                                v901 = *v746;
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
                            v90 = v760;
                            v91 = v761;
                            goto LABEL_1008;
                          }
                          if ( v594 > 0x400000 )
                          {
                            v480 = -2147418113;
                            goto LABEL_963;
                          }
                          v777 = v594;
LABEL_803:
                          if ( v480 < 0 )
                            goto LABEL_963;
                          v595 = v777;
                          v596 = (int)v83;
                          v597 = GetProcessHeap();
                          v598 = (unsigned int *)HeapAlloc(v597, 8u, v595);
                          v83 = 0LL;
                          if ( v598 )
                          {
                            v470 = v598;
                            v787 = v598;
                          }
                          else
                          {
                            v596 = -1073741801;
                          }
                          v480 = v596 | 0x10000000;
                          if ( v480 < 0 )
                            goto LABEL_963;
                          if ( !v774 || !v470 )
                          {
                            v480 = -2147024809;
                            goto LABEL_963;
                          }
                          v891[0] = v774;
                          v893 = v777;
                          v892 = v469;
                          v891[1] = v470;
                          v894 = 0;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v600 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v891);
                            v601 = v777;
                            v480 = v600 | 0x10000000;
                            if ( v600 >= 0 )
                              v601 = v893;
                            v777 = v601;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v480 = LastError;
                            if ( LastError > 0 )
                              v480 = (unsigned __int16)LastError | 0x80070000;
                            if ( v480 >= 0 )
                              v480 = -2147467259;
                            v601 = v777;
                          }
                          v83 = 0LL;
                          if ( v480 == -805306333 )
                          {
                            v480 = -2147024774;
                            goto LABEL_963;
                          }
                          if ( v480 < 0 )
                            goto LABEL_963;
                          v603 = 0LL;
                          if ( v601 < 4 )
                            goto LABEL_850;
                          v604 = *v470;
                          v605 = v470 + 1;
                          if ( v470 + 1 >= v470 )
                          {
                            if ( v601 - 4 < (unsigned int)v604 )
                              goto LABEL_850;
                            v606 = (unsigned int *)((char *)v605 + v604);
                            pcchLength = (size_t)v605 + v604;
                            if ( (unsigned int *)((char *)v605 + v604) >= v605 && (unsigned int)v604 < 0xFFFFFFFC )
                            {
                              if ( v601 - ((_DWORD)v604 + 4) < 4 )
                                goto LABEL_850;
                              v607 = *v606;
                              v608 = v606 + 1;
                              if ( v606 + 1 >= v606 )
                              {
                                v609 = v604 + 8;
                                if ( (int)v604 + 8 >= (unsigned int)(v604 + 4) )
                                {
                                  if ( v601 - v609 < (unsigned int)v607 )
                                    goto LABEL_850;
                                  v610 = (unsigned int *)((char *)v608 + v607);
                                  if ( (unsigned int *)((char *)v608 + v607) >= v608 )
                                  {
                                    v611 = v607 + v609;
                                    if ( (unsigned int)v607 + v609 >= v609 )
                                    {
                                      if ( v601 - v611 < 4 )
                                        goto LABEL_850;
                                      v612 = *v610;
                                      j = v610 + 1;
                                      if ( v610 + 1 >= v610 )
                                      {
                                        v613 = v611 + 4;
                                        if ( v611 + 4 >= v611 )
                                        {
                                          if ( v601 - v613 < (unsigned int)v612 )
                                            goto LABEL_850;
                                          if ( (unsigned int)v612 + v613 >= v613 )
                                          {
                                            if ( v601 == (_DWORD)v612 + v613
                                              && (unsigned int)(v604 + v612 + v607) + 12LL == v601 )
                                            {
                                              v614 = GetProcessHeap();
                                              v615 = HeapAlloc(v614, 8u, 0x30uLL);
                                              v83 = 0LL;
                                              v616 = v615;
                                              if ( !v615 )
                                              {
                                                v617 = -1073741801;
LABEL_873:
                                                if ( v617 >= 0 )
                                                {
                                                  v806 = v603;
                                                  v603 = 0LL;
                                                }
                                                if ( v603 )
                                                {
                                                  v633 = (void *)v603[1];
                                                  if ( v633 )
                                                  {
                                                    v634 = GetProcessHeap();
                                                    HeapFree(v634, 0, v633);
                                                    v603[1] = 0LL;
                                                  }
                                                  v635 = (void *)v603[3];
                                                  if ( v635 )
                                                  {
                                                    v636 = GetProcessHeap();
                                                    HeapFree(v636, 0, v635);
                                                    v603[3] = 0LL;
                                                  }
                                                  v637 = (void *)v603[5];
                                                  if ( v637 )
                                                  {
                                                    v638 = GetProcessHeap();
                                                    HeapFree(v638, 0, v637);
                                                    v603[5] = 0LL;
                                                  }
                                                  v639 = GetProcessHeap();
                                                  HeapFree(v639, 0, v603);
                                                  v83 = 0LL;
                                                }
LABEL_884:
                                                v480 = v617 | 0x10000000;
                                                if ( v480 < 0 )
                                                  goto LABEL_963;
                                                v640 = 0LL;
                                                v808 = 0LL;
                                                v641 = 0;
                                                v857 = 0LL;
                                                LODWORD(v759) = 0;
                                                if ( !v806
                                                  || (v642 = (unsigned __int8 *)*((_QWORD *)v806 + 1), (j = v642) == 0LL)
                                                  || !*(_DWORD *)v806 )
                                                {
                                                  v641 = -1073741811;
                                                  goto LABEL_926;
                                                }
                                                v643 = *(unsigned int *)v806;
                                                LODWORD(v779) = 0;
                                                if ( !v643 )
                                                  goto LABEL_923;
                                                v644 = v643 - 8;
                                                v789 = v644;
                                                v645 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v644);
                                                v83 = 0LL;
                                                pcchLength = (size_t)v645;
                                                v647 = v645;
                                                if ( !v645 )
                                                {
                                                  v640 = v808;
                                                  goto LABEL_923;
                                                }
                                                v648 = 0;
                                                v770 = 0;
                                                v649 = v642;
                                                v650 = v647;
                                                v651 = 0;
                                                v652 = v644 & 7;
                                                if ( (v644 & 7) != 0 )
                                                {
                                                  v768 = 0;
                                                  v765 = -1;
                                                  v653 = 0;
                                                  v791 = 0;
                                                  v654 = 56;
                                                  do
                                                  {
                                                    v655 = *v649;
                                                    if ( (int)v83 >= 4 )
                                                      v653 |= v655 << v654;
                                                    else
                                                      v651 |= v655 << (v654 - 32);
                                                    ++v649;
                                                    LODWORD(v83) = (_DWORD)v83 + 1;
                                                    v654 -= 8;
                                                  }
                                                  while ( (int)v83 < v652 );
                                                  v791 = v653;
                                                  v656 = v653 ^ 0x699A899C;
                                                  v83 = 0LL;
                                                  v765 = v656;
                                                  v657 = v651 ^ 0x92F65A5;
                                                  v658 = 0;
                                                  v768 = v651 ^ 0x92F65A5;
                                                  if ( (v644 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v658 >= 4 )
                                                      {
                                                        v656 = __ROL4__(v656, 8);
                                                        *(_BYTE *)v650 = v656;
                                                      }
                                                      else
                                                      {
                                                        v657 = __ROL4__(v657, 8);
                                                        *(_BYTE *)v650 = v657;
                                                      }
                                                      v650 = (DirectUI *)((char *)v650 + 1);
                                                      ++v658;
                                                    }
                                                    while ( v658 < v652 );
                                                    v657 = v768;
                                                    v656 = v765;
                                                  }
                                                  v646 = (unsigned int)(v652 - 4);
                                                  if ( v652 - 4 > 0 )
                                                  {
                                                    v659 = v656 >> (8 * (4 - (v652 - 4))) << (8 * (4 - (v652 - 4)));
                                                    v765 = v659;
                                                    goto LABEL_909;
                                                  }
                                                  v765 = 0;
                                                  v659 = 0;
                                                  if ( (v646 & 0x80000000) == 0LL )
                                                  {
LABEL_909:
                                                    v660 = v644 >> 3;
                                                    if ( v644 >> 3 )
                                                    {
                                                      v661 = v791;
                                                      v662 = (char *)v650 + 7;
                                                      v663 = v649 + 2;
                                                      v664 = v660;
                                                      do
                                                      {
                                                        v665 = *(v663 - 1) | (*(v663 - 2) << 8);
                                                        v666 = v663[2] << 8;
                                                        v667 = *v663;
                                                        v663 += 8;
                                                        v668 = *(v663 - 7) | ((v667 | (v665 << 8)) << 8);
                                                        v669 = v668 ^ v657;
                                                        v670 = *(v663 - 3) | ((*(v663 - 4) | ((*(v663 - 5) | v666) << 8)) << 8);
                                                        v671 = v669 ^ v670 ^ v659 ^ 0xAC987321;
                                                        v672 = (__ROL4__(v671, 10)
                                                              + 4991 * __ROL4__(v671 + 1419157410, 5)) ^ v669;
                                                        v673 = (43881 * __ROR4__(v672 + 133239679, 9) - __ROL4__(v672, 2)) ^ v671;
                                                        v674 = (24670 * (v673 - 4991) - (v673 >> 13)) ^ v672;
                                                        v675 = (2033 * __ROL4__(v674 ^ 0xAB69, 6) - __ROL4__(v674, 2)) ^ v673;
                                                        v676 = (133239679 - (v675 ^ 0xAB69605E)) ^ v674;
                                                        v677 = (43881 * (v676 ^ 0x137F)) ^ __ROR4__(v676, 6) ^ v675;
                                                        v678 = (__ROL4__(v677, 2)
                                                              + 24670 * __ROR4__(v677 + 133239679, 15)) ^ v676;
                                                        v679 = (2033 * __ROR4__(v678 + 1419157410, 14)
                                                              - __ROL4__(v678, 8)) ^ v677;
                                                        v680 = __ROR4__(v679, 10) ^ (4991
                                                                                   * __ROR4__(v679 ^ 0xAB69605E, 12)) ^ v678;
                                                        v681 = (v680 >> 10) ^ (43881 * (v680 ^ 0x7F1)) ^ v679;
                                                        v682 = (2033 * (__ROR4__(~v681, 5) + 24670)) ^ v680;
                                                        v683 = v681 ^ (v682 - 2033) ^ 0xAB69605E;
                                                        v684 = ((v683 >> 2)
                                                              + 4991 * __ROL4__(v681 ^ (v682 - 2033) ^ 0xAB6967AF, 2)) ^ v682;
                                                        v685 = (__ROL4__(v684, 7) + 43881
                                                                                  * __ROR4__(v684 - 133239679, 6)) ^ v683;
                                                        v686 = (24670 * (v685 ^ 0x137F) + __ROR4__(v685, 9)) ^ v684;
                                                        v687 = (__ROL4__(v686, 7) + 2033 * __ROL4__(v686 ^ 0xAB69, 5)) ^ v685;
                                                        v688 = v686 ^ v687 ^ 0xAC987321;
                                                        v689 = (4991 * (__ROR4__(v688, 3) - 43881)) ^ v687;
                                                        v690 = (24670 * __ROR4__(v689 - 133239679, 1) - __ROR4__(v689, 6)) ^ v688;
                                                        v691 = (__ROL4__(v690, 14)
                                                              + 2033 * __ROL4__(v690 - 1419157410, 3)) ^ v689;
                                                        v692 = (4991 * __ROL4__(v691 - 1419157410, 15)
                                                              - __ROR4__(v691, 14)) ^ v690;
                                                        v693 = (v692 >> 3) ^ (43881 * (v692 ^ 0x605E)) ^ v691;
                                                        v765 = v661 ^ v693;
                                                        v661 = v670;
                                                        v646 = v651 ^ v692 ^ __ROL4__(v693, 2) ^ (24670
                                                                                                * __ROL4__(
                                                                                                    v693 ^ 0x7F1137F,
                                                                                                    4));
                                                        v651 = v668;
                                                        v768 = v646;
                                                        *(v662 - 4) = v646;
                                                        v768 = __ROR4__(v768, 8);
                                                        *v662 = v765;
                                                        v662 += 8;
                                                        v765 = __ROR4__(v765, 8);
                                                        *(v662 - 13) = v768;
                                                        v768 = __ROR4__(v768, 8);
                                                        *(v662 - 9) = v765;
                                                        v765 = __ROR4__(v765, 8);
                                                        *(v662 - 14) = v768;
                                                        v768 = __ROR4__(v768, 8);
                                                        *(v662 - 10) = v765;
                                                        v765 = __ROR4__(v765, 8);
                                                        *(v662 - 15) = v768;
                                                        *(v662 - 11) = v765;
                                                        v657 = __ROR4__(v768, 8);
                                                        v659 = __ROR4__(v765, 8);
                                                        v768 = v657;
                                                        v765 = v659;
                                                        --v664;
                                                      }
                                                      while ( v664 );
                                                      v648 = v770;
                                                      v83 = 0LL;
                                                      v641 = v759;
                                                      v647 = (DirectUI *)pcchLength;
                                                      v644 = v789;
                                                    }
                                                    for ( k = 0LL; k < v644; ++k )
                                                      v648 ^= *((_BYTE *)v647 + k);
                                                    if ( v648 == *(_QWORD *)((char *)j + v644) )
                                                    {
                                                      v695 = (int)v779;
                                                      v640 = v647;
                                                      v808 = v647;
                                                      v647 = 0LL;
                                                      v857 = v644;
                                                    }
                                                    else
                                                    {
                                                      v640 = v808;
                                                      v695 = -1073425151;
                                                    }
                                                    if ( v647 )
                                                    {
                                                      DirectUI::HFree(v647, (void *)v646);
                                                      v640 = v808;
                                                      v83 = 0LL;
                                                    }
                                                    if ( v695 >= 0 )
                                                    {
                                                      v798 = v640;
                                                      v640 = 0LL;
                                                      v808 = 0LL;
                                                      v785 = v857;
                                                      goto LABEL_924;
                                                    }
LABEL_923:
                                                    v641 = -1073741823;
LABEL_924:
                                                    if ( v640 )
                                                    {
                                                      v696 = GetProcessHeap();
                                                      HeapFree(v696, 0, v640);
                                                      v83 = 0LL;
                                                      v808 = 0LL;
                                                    }
LABEL_926:
                                                    v480 = v641 | 0x10000000;
                                                    if ( v480 < 0 )
                                                      goto LABEL_963;
                                                    j = v798;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v785 >= 4 )
                                                    {
                                                      LODWORD(v779) = *(_DWORD *)v798;
                                                      v698 = RtlULongLongAdd(v798, 4LL, &j);
                                                      if ( v698 < 0 )
                                                        goto LABEL_962;
                                                      v698 = RtlUIntAdd(0LL, v697, &dwBytes);
                                                      if ( v698 < 0 )
                                                        goto LABEL_962;
                                                      if ( v785 - (unsigned int)dwBytes >= (unsigned int)v699 )
                                                      {
                                                        v700 = *(unsigned int *)j;
                                                        v698 = RtlULongLongAdd(j, v699, &j);
                                                        if ( v698 < 0 )
                                                          goto LABEL_962;
                                                        v698 = RtlUIntAdd((unsigned int)dwBytes, v701, &dwBytes);
                                                        if ( v698 < 0 )
                                                          goto LABEL_962;
                                                        if ( v785 - (unsigned int)dwBytes >= (unsigned int)v700 )
                                                        {
                                                          v698 = RtlUIntAdd(
                                                                   (unsigned int)dwBytes,
                                                                   (unsigned int)v700,
                                                                   &dwBytes);
                                                          if ( v698 < 0 )
                                                            goto LABEL_962;
                                                          v703 = j;
                                                          if ( (unsigned __int64)v785 + v702 >= (unsigned __int64)j
                                                                                              + v700
                                                            && v702 + v785 - v700 - (unsigned __int64)j < 8 )
                                                          {
                                                            v704 = v83;
                                                            v698 = (int)v83;
                                                            v705 = (unsigned int)v83;
                                                            if ( !j )
                                                            {
LABEL_950:
                                                              if ( (_DWORD)v700 )
                                                              {
                                                                v713 = GetProcessHeap();
                                                                v714 = (unsigned int *)HeapAlloc(v713, 8u, v700);
                                                                v83 = 0LL;
                                                                v704 = v714;
                                                                if ( !v714 )
                                                                {
                                                                  v698 = -1073741801;
                                                                  goto LABEL_959;
                                                                }
                                                                v698 = 0;
                                                              }
                                                              if ( v703 )
                                                              {
                                                                memcpy_0(v704, v703, v700);
                                                                v83 = 0LL;
                                                              }
                                                              *((_QWORD *)&v809 + 1) = v704;
                                                              *(_QWORD *)&v809 = __PAIR64__(v700, v705);
LABEL_959:
                                                              if ( v698 < 0 || (_DWORD)v779 == (_DWORD)v809 )
                                                                goto LABEL_962;
                                                              goto LABEL_961;
                                                            }
                                                            v698 = RtlULongLongAdd(j, (unsigned int)v700, &v780);
                                                            if ( v698 < 0 )
                                                              goto LABEL_959;
                                                            v707 = v780;
                                                            if ( (unsigned __int64)v703 < v780 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v698 = RtlULongLongAdd(v706, 4LL, &v780);
                                                                if ( v698 < 0 )
                                                                  break;
                                                                if ( v780 > v709 )
                                                                  goto LABEL_953;
                                                                v710 = RtlUIntAdd(4LL, *v708, &v759);
                                                                v698 = v710;
                                                                if ( v710 >= 0 )
                                                                  v712 = v759;
                                                                v847 = v712;
                                                                if ( v710 < 0 )
                                                                  break;
                                                                v698 = RtlULongLongAdd(v711, v712, &pcchLength);
                                                                if ( v698 < 0 )
                                                                  break;
                                                                v706 = pcchLength;
                                                                if ( pcchLength > v707 )
                                                                  goto LABEL_953;
                                                                ++v705;
                                                                if ( pcchLength >= v707 )
                                                                  goto LABEL_948;
                                                              }
                                                              v83 = 0LL;
                                                              goto LABEL_959;
                                                            }
LABEL_948:
                                                            if ( v706 == v707 )
                                                            {
                                                              v83 = 0LL;
                                                              goto LABEL_950;
                                                            }
LABEL_953:
                                                            v698 = -1073741811;
                                                            v83 = 0LL;
LABEL_962:
                                                            v480 = v698 | 0x10000000;
                                                            goto LABEL_963;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_961:
                                                    v698 = -1073741762;
                                                    goto LABEL_962;
                                                  }
                                                  v646 = (unsigned int)(-8 * v646);
                                                  v657 = v657 >> v646 << v646;
                                                }
                                                else
                                                {
                                                  v659 = 0;
                                                  v765 = 0;
                                                  v657 = 0;
                                                }
                                                v768 = v657;
                                                goto LABEL_909;
                                              }
                                              v617 = 0;
                                              if ( v787 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v615 = 0;
                                                v615[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v615 = v604;
                                                v618 = GetProcessHeap();
                                                v619 = HeapAlloc(v618, 8u, v604);
                                                v83 = 0LL;
                                                if ( !v619 )
                                                  goto LABEL_854;
                                                v616[1] = v619;
                                                memcpy_0(v619, (char *)v787 + 4, v604);
                                                v83 = 0LL;
                                              }
                                              v620 = (const void *)(pcchLength + 4);
                                              if ( pcchLength == -4LL )
                                              {
                                                *((_DWORD *)v616 + 4) = 0;
                                                v616[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v616 + 4) = v607;
                                                v621 = GetProcessHeap();
                                                v622 = HeapAlloc(v621, 8u, v607);
                                                v83 = 0LL;
                                                if ( !v622 )
                                                  goto LABEL_854;
                                                v616[3] = v622;
                                                v617 = 0;
                                                memcpy_0(v622, v620, v607);
                                                v83 = 0LL;
                                              }
                                              v623 = j;
                                              if ( !j )
                                              {
                                                *((_DWORD *)v616 + 8) = 0;
                                                v616[5] = 0LL;
                                                goto LABEL_864;
                                              }
                                              *((_DWORD *)v616 + 8) = v612;
                                              v624 = GetProcessHeap();
                                              v625 = HeapAlloc(v624, 8u, v612);
                                              v83 = 0LL;
                                              if ( v625 )
                                              {
                                                v616[5] = v625;
                                                v617 = 0;
                                                memcpy_0(v625, v623, v612);
                                                v83 = 0LL;
LABEL_864:
                                                v603 = v616;
                                                v616 = 0LL;
LABEL_865:
                                                if ( v616 )
                                                {
                                                  v626 = (void *)v616[1];
                                                  if ( v626 )
                                                  {
                                                    v627 = GetProcessHeap();
                                                    HeapFree(v627, 0, v626);
                                                    v616[1] = 0LL;
                                                  }
                                                  v628 = (void *)v616[3];
                                                  if ( v628 )
                                                  {
                                                    v629 = GetProcessHeap();
                                                    HeapFree(v629, 0, v628);
                                                    v616[3] = 0LL;
                                                  }
                                                  v630 = (void *)v616[5];
                                                  if ( v630 )
                                                  {
                                                    v631 = GetProcessHeap();
                                                    HeapFree(v631, 0, v630);
                                                    v616[5] = 0LL;
                                                  }
                                                  v632 = GetProcessHeap();
                                                  HeapFree(v632, 0, v616);
                                                  v83 = 0LL;
                                                }
                                                goto LABEL_873;
                                              }
LABEL_854:
                                              v617 = -1073741801;
                                              goto LABEL_865;
                                            }
LABEL_850:
                                            v617 = -1073741762;
                                            goto LABEL_884;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v617 = -1073741675;
                          goto LABEL_884;
                        }
                      }
                      else
                      {
LABEL_801:
                        v480 = -1073741811;
                      }
LABEL_802:
                      v83 = 0LL;
                      goto LABEL_803;
                    }
                  }
                }
                goto LABEL_1007;
              }
            }
            goto LABEL_1007;
          }
          v459 = (unsigned int *)*((_QWORD *)&v773 + 1);
          v774 = (LPVOID)*((_QWORD *)&v773 + 1);
          if ( (unsigned int)v773 > (unsigned int)v83 )
          {
            while ( (int)RtlUIntAdd(4LL, *v459, &v759) >= 0 )
            {
              v843 = v759;
              if ( (int)RtlULongLongAdd(v460, (unsigned int)v759, &v774) < 0 )
                break;
              v459 = (unsigned int *)v774;
              if ( v461 + 1 >= (unsigned int)v773 )
                goto LABEL_669;
            }
            goto LABEL_1007;
          }
LABEL_669:
          v462 = RtlULongLongAdd(v459, 4LL, &v781);
          if ( v462 >= 0 && (unsigned __int64)(v463 + 3) <= *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          {
            v464 = v781;
            *v463 = 8;
            *v464 = v855;
            LODWORD(v773) = v773 + 1;
            goto LABEL_673;
          }
LABEL_1007:
          v90 = v94;
          goto LABEL_1008;
        }
        v453 = (unsigned int *)*((_QWORD *)&v773 + 1);
        v774 = (LPVOID)*((_QWORD *)&v773 + 1);
        if ( (unsigned int)v773 > (unsigned int)v83 )
        {
          while ( (int)RtlUIntAdd(4LL, *v453, &v759) >= 0 )
          {
            v842 = v759;
            if ( (int)RtlULongLongAdd(v454, (unsigned int)v759, &v774) < 0 )
              break;
            v453 = (unsigned int *)v774;
            if ( v455 + 1 >= (unsigned int)v773 )
              goto LABEL_655;
          }
          goto LABEL_1007;
        }
LABEL_655:
        v456 = RtlULongLongAdd(v453, 4LL, &v781);
        if ( v456 < 0 || (unsigned __int64)v457 + v99 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          goto LABEL_1007;
        v458 = v781;
        *v457 = v99;
        memcpy_0(v458, v98, v99);
        LODWORD(v773) = v773 + 1;
        v83 = 0LL;
      }
      else
      {
        v456 = -1073741811;
      }
      if ( v456 < 0 )
        goto LABEL_1007;
      goto LABEL_660;
    }
    memcpy_0(v11, Src, Size);
    v13 = (unsigned int)Size;
    v8 = v12;
    v760 = v12;
    v859 = 8LL;
    v860 = &unk_1806BB090;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, 8uLL);
    v16 = v15;
    if ( !v15 )
    {
      v9 = 0LL;
      goto LABEL_108;
    }
    memcpy_0(v15, v860, v859);
    v17 = v859;
    j = v16;
    v852 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v18 = RtlUIntAdd(4LL, 4LL, &v759);
    v19 = v778;
    v7 = v18;
    if ( v18 >= 0 )
      v19 = v759;
    v778 = v19;
    if ( v18 < 0 )
      goto LABEL_30;
    v20 = RtlUIntAdd(0LL, v19, &dwBytes);
    v7 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_30;
    v22 = RtlUIntAdd(v21, (unsigned int)v13, &v759);
    v7 = v22;
    if ( v22 >= 0 )
      v23 = v759;
    v778 = v23;
    if ( v22 < 0 )
      goto LABEL_30;
    v24 = RtlUIntAdd((unsigned int)dwBytes, v23, &dwBytes);
    v7 = v26 | v24;
    if ( (v26 | v24) < 0 )
      goto LABEL_30;
    v27 = RtlUIntAdd(v25, v17, &v759);
    v7 = v27;
    if ( v27 >= 0 )
      v28 = v759;
    v778 = v28;
    if ( v27 < 0 )
      goto LABEL_30;
    v29 = RtlUIntAdd((unsigned int)dwBytes, v28, &dwBytes);
    v7 = v31 | v29;
    if ( (v31 | v29) < 0 )
      goto LABEL_30;
    v32 = RtlUIntAdd(v30, v30 + 4, &v759);
    v7 = v32;
    if ( v32 >= 0 )
      v33 = v759;
    v778 = v33;
    if ( v32 < 0 )
      goto LABEL_30;
    v34 = RtlUIntAdd((unsigned int)dwBytes, v33, &dwBytes);
    v7 = v36 | v34;
    if ( (v36 | v34) < 0 )
      goto LABEL_30;
    if ( StringCchLengthW(a2, v35, &pcchLength) < 0 )
    {
      v7 = -1073741762;
LABEL_30:
      v9 = v16;
LABEL_107:
      v8 = v12;
      goto LABEL_108;
    }
    v38 = RtlUIntAdd(v37, (unsigned int)(2 * (pcchLength + 1)), &v759);
    v7 = v38;
    if ( v38 >= 0 )
      v39 = v759;
    v778 = v39;
    if ( v38 < 0 )
      goto LABEL_30;
    v40 = RtlUIntAdd((unsigned int)dwBytes, v39, &dwBytes);
    v7 = v40 | 0x10000000;
    if ( v40 < 0 )
      goto LABEL_30;
    v42 = RtlUIntAdd(v41, v41, &v759);
    v7 = v42;
    if ( v42 >= 0 )
      v43 = v759;
    v778 = v43;
    if ( v42 < 0 )
      goto LABEL_30;
    v44 = RtlUIntAdd((unsigned int)dwBytes, v43, &dwBytes);
    v7 = v46 | v44;
    if ( (v46 | v44) < 0 )
      goto LABEL_30;
    v47 = RtlUIntAdd(v45, v45, &v759);
    v7 = v47;
    if ( v47 >= 0 )
      v48 = v759;
    v778 = v48;
    if ( v47 < 0 )
      goto LABEL_30;
    v49 = RtlUIntAdd((unsigned int)dwBytes, v48, &dwBytes);
    v7 = v50 | v49;
    if ( (v50 | v49) < 0 )
      goto LABEL_30;
    DWORD1(v763) = dwBytes;
    v51 = dwBytes;
    v52 = GetProcessHeap();
    v53 = HeapAlloc(v52, 8u, v51);
    v55 = 0LL;
    if ( !v53 )
    {
      v7 = -1073741801;
      goto LABEL_30;
    }
    *((_QWORD *)&v763 + 1) = v53;
    LODWORD(v763) = 0;
    v812 = 0;
    if ( &v812 )
    {
      v7 = RtlULongLongAdd(v53, 4LL, &v781);
      if ( v7 >= 0 )
      {
        if ( v56 + 2 > (_DWORD *)((char *)v56 + DWORD1(v763)) )
          goto LABEL_29;
        v57 = v781;
        *v56 = v54;
        *v57 = v812;
        LODWORD(v763) = v763 + 1;
      }
    }
    else
    {
      v7 = -1073741811;
    }
    if ( v7 < 0 )
      goto LABEL_30;
    if ( (_DWORD)v13 )
    {
      if ( *((_QWORD *)&v763 + 1) )
      {
        v59 = (unsigned int *)*((_QWORD *)&v763 + 1);
        v762 = *((_QWORD *)&v763 + 1);
        if ( (_DWORD)v763 )
        {
          while ( 1 )
          {
            v60 = RtlUIntAdd(4LL, *v59, &v759);
            v7 = v60;
            if ( v60 >= 0 )
              v62 = v759;
            v797 = v62;
            if ( v60 < 0 )
              break;
            v7 = RtlULongLongAdd(v61, v62, &v762);
            if ( v7 < 0 )
              break;
            v59 = (unsigned int *)v762;
            if ( v63 + 1 >= (unsigned int)v763 )
              goto LABEL_64;
          }
        }
        else
        {
LABEL_64:
          v7 = RtlULongLongAdd(v59, 4LL, &v781);
          if ( v7 >= 0 )
          {
            if ( (unsigned __int64)v64 + v13 + 4 > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
              goto LABEL_29;
            v65 = v781;
            *v64 = v13;
            memcpy_0(v65, v12, v13);
            LODWORD(v763) = v763 + 1;
          }
        }
      }
      else
      {
        v58 = RtlUIntAdd(4LL, (unsigned int)v13, &v759);
        v54 = v797;
        v7 = v58;
        if ( v58 >= 0 )
          v54 = (unsigned int)v759;
        v797 = v54;
        if ( v58 >= 0 )
        {
          v7 = RtlUIntAdd(DWORD1(v763), v54, (char *)&v763 + 4);
          if ( v7 >= 0 )
          {
            LODWORD(v763) = v763 + 1;
LABEL_69:
            if ( !v17 )
            {
              v7 = -1073741811;
              goto LABEL_86;
            }
            if ( !*((_QWORD *)&v763 + 1) )
            {
              v66 = 4LL;
              v67 = RtlUIntAdd(4LL, v17, &v759);
              v54 = v796;
              v7 = v67;
              if ( v67 >= 0 )
                v54 = (unsigned int)v759;
              v796 = v54;
              if ( v67 >= 0 )
              {
                v7 = RtlUIntAdd(DWORD1(v763), v54, (char *)&v763 + 4);
                if ( v7 >= 0 )
                {
                  LODWORD(v763) = v763 + 1;
LABEL_90:
                  v848 = v852;
                  if ( &v848 )
                  {
                    if ( *((_QWORD *)&v763 + 1) )
                    {
                      v77 = (unsigned int *)*((_QWORD *)&v763 + 1);
                      v762 = *((_QWORD *)&v763 + 1);
                      if ( (_DWORD)v763 )
                      {
                        while ( 1 )
                        {
                          v78 = RtlUIntAdd((unsigned int)v66, *v77, &v759);
                          v7 = v78;
                          if ( v78 >= 0 )
                            v80 = v759;
                          v794 = v80;
                          if ( v78 < 0 )
                            break;
                          v7 = RtlULongLongAdd(v79, v80, &v762);
                          if ( v7 < 0 )
                            break;
                          v77 = (unsigned int *)v762;
                          if ( v81 + 1 >= (unsigned int)v763 )
                            goto LABEL_103;
                        }
                      }
                      else
                      {
LABEL_103:
                        v7 = RtlULongLongAdd(v77, v66, &v781);
                        if ( v7 >= 0 )
                        {
                          if ( (unsigned __int64)(v82 + 3) > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                          {
                            v7 = -1073741789;
                            goto LABEL_106;
                          }
                          v115 = v781;
                          *v82 = 8;
                          *v115 = v848;
                          LODWORD(v763) = v763 + 1;
                        }
                      }
                    }
                    else
                    {
                      v76 = RtlUIntAdd((unsigned int)v66, 8LL, &v759);
                      v54 = v794;
                      v7 = v76;
                      if ( v76 >= 0 )
                        v54 = (unsigned int)v759;
                      v794 = v54;
                      if ( v76 >= 0 )
                      {
                        v7 = RtlUIntAdd(DWORD1(v763), v54, (char *)&v763 + 4);
                        if ( v7 >= 0 )
                        {
                          LODWORD(v763) = v763 + 1;
                          goto LABEL_136;
                        }
                      }
                    }
                  }
                  else
                  {
                    v7 = -1073741811;
                  }
                  if ( v7 >= 0 )
                  {
LABEL_136:
                    if ( StringCchLengthW(a2, v54, &v762) < 0 )
                    {
                      v7 = -1073741762;
                      goto LABEL_106;
                    }
                    v7 = RtlULongLongAdd(v762, 1LL, &v762);
                    if ( v7 >= 0 )
                    {
                      if ( 2 * (_DWORD)v762 )
                      {
                        if ( *((_QWORD *)&v763 + 1) )
                        {
                          v118 = (unsigned int *)*((_QWORD *)&v763 + 1);
                          v762 = *((_QWORD *)&v763 + 1);
                          if ( (_DWORD)v763 )
                          {
                            while ( 1 )
                            {
                              v119 = RtlUIntAdd((unsigned int)v66, *v118, &v759);
                              v7 = v119;
                              if ( v119 >= 0 )
                                v121 = v759;
                              v793 = v121;
                              if ( v119 < 0 )
                                break;
                              v7 = RtlULongLongAdd(v120, v121, &v762);
                              if ( v7 < 0 )
                                break;
                              v118 = (unsigned int *)v762;
                              LODWORD(v55) = (_DWORD)v55 + 1;
                              if ( (unsigned int)v55 >= (unsigned int)v763 )
                                goto LABEL_152;
                            }
                            v55 = 0LL;
                          }
                          else
                          {
LABEL_152:
                            v55 = 0LL;
                            v7 = RtlULongLongAdd(v118, v66, &v781);
                            if ( v7 >= 0 )
                            {
                              if ( (unsigned __int64)v122 + v123 + 4 <= *((_QWORD *)&v763 + 1)
                                                                      + (unsigned __int64)DWORD1(v763) )
                              {
                                v124 = v781;
                                *v122 = v123;
                                memcpy_0(v124, a2, (unsigned int)v123);
                                LODWORD(v763) = v763 + 1;
                              }
                              else
                              {
                                v7 = -1073741789;
                              }
                            }
                          }
                        }
                        else
                        {
                          v116 = RtlUIntAdd((unsigned int)v66, (unsigned int)(2 * v762), &v759);
                          v117 = v793;
                          v7 = v116;
                          if ( v116 >= 0 )
                            v117 = (unsigned int)v759;
                          v793 = v117;
                          if ( v116 >= 0 )
                          {
                            v7 = RtlUIntAdd(DWORD1(v763), v117, (char *)&v763 + 4);
                            if ( v7 >= 0 )
                            {
                              LODWORD(v763) = v763 + 1;
                              v7 = 0;
                            }
                          }
                        }
                      }
                      else
                      {
                        v7 = -1073741811;
                      }
                    }
                    if ( v7 < 0 )
                      goto LABEL_106;
                    v819 = v802;
                    if ( &v819 )
                    {
                      if ( *((_QWORD *)&v763 + 1) )
                      {
                        v127 = (unsigned int *)*((_QWORD *)&v763 + 1);
                        v762 = *((_QWORD *)&v763 + 1);
                        if ( (_DWORD)v763 )
                        {
                          while ( 1 )
                          {
                            v128 = RtlUIntAdd((unsigned int)v66, *v127, &v759);
                            v7 = v128;
                            if ( v128 >= 0 )
                              v130 = v759;
                            v792 = v130;
                            if ( v128 < 0 )
                              break;
                            v7 = RtlULongLongAdd(v129, v130, &v762);
                            if ( v7 < 0 )
                              break;
                            v127 = (unsigned int *)v762;
                            if ( v131 + 1 >= (unsigned int)v763 )
                              goto LABEL_172;
                          }
                        }
                        else
                        {
LABEL_172:
                          v7 = RtlULongLongAdd(v127, v66, &v781);
                          if ( v7 >= 0 )
                          {
                            if ( (unsigned __int64)(v132 + 2) > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                              goto LABEL_175;
                            v133 = v781;
                            *v132 = v66;
                            *v133 = v819;
                            LODWORD(v763) = v763 + 1;
                          }
                        }
                      }
                      else
                      {
                        v125 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &v759);
                        v126 = v792;
                        v7 = v125;
                        if ( v125 >= 0 )
                          v126 = (unsigned int)v759;
                        v792 = v126;
                        if ( v125 >= 0 )
                        {
                          v7 = RtlUIntAdd(DWORD1(v763), v126, (char *)&v763 + 4);
                          if ( v7 >= 0 )
                          {
                            LODWORD(v763) = v763 + 1;
LABEL_178:
                            v815 = v66;
                            if ( !&v815 )
                            {
                              v7 = -1073741811;
                              goto LABEL_195;
                            }
                            if ( !*((_QWORD *)&v763 + 1) )
                            {
                              v134 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &v759);
                              v135 = v800;
                              v7 = v134;
                              if ( v134 >= 0 )
                                v135 = (unsigned int)v759;
                              v800 = v135;
                              if ( v134 >= 0 )
                              {
                                v7 = RtlUIntAdd(DWORD1(v763), v135, (char *)&v763 + 4);
                                if ( v7 >= 0 )
                                {
                                  LODWORD(v763) = v763 + 1;
LABEL_196:
                                  v143 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &v759);
                                  v145 = v782;
                                  v7 = v143;
                                  if ( v143 >= 0 )
                                    v145 = v759;
                                  v782 = v145;
                                  if ( v143 < 0 )
                                    goto LABEL_221;
                                  LODWORD(dwBytes) = v145;
                                  v146 = RtlUIntAdd(v144, 8LL, &v759);
                                  v148 = v147;
                                  v7 = v146;
                                  if ( v146 >= 0 )
                                    v148 = v759;
                                  v782 = v148;
                                  if ( v146 < 0 )
                                    goto LABEL_221;
                                  v7 = RtlUIntAdd(v147, v148, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_221;
                                  v149 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &v759);
                                  v7 = v149;
                                  if ( v149 >= 0 )
                                    v150 = v759;
                                  v782 = v150;
                                  if ( v149 < 0 )
                                    goto LABEL_221;
                                  v7 = RtlUIntAdd((unsigned int)dwBytes, v150, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_221;
                                  v151 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &v759);
                                  v7 = v151;
                                  if ( v151 >= 0 )
                                    v152 = v759;
                                  v782 = v152;
                                  if ( v151 < 0 )
                                    goto LABEL_221;
                                  v7 = RtlUIntAdd((unsigned int)dwBytes, v152, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_221;
                                  v153 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &v759);
                                  v7 = v153;
                                  if ( v153 >= 0 )
                                    v154 = v759;
                                  v782 = v154;
                                  if ( v153 < 0 )
                                    goto LABEL_221;
                                  v7 = RtlUIntAdd((unsigned int)dwBytes, v154, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_221;
                                  v155 = RtlUIntAdd((unsigned int)v66, (unsigned int)v66, &v759);
                                  v7 = v155;
                                  if ( v155 >= 0 )
                                    v156 = v759;
                                  v782 = v156;
                                  if ( v155 < 0 )
                                  {
LABEL_221:
                                    v157 = v902;
                                  }
                                  else
                                  {
                                    v7 = RtlUIntAdd((unsigned int)dwBytes, v156, &dwBytes);
                                    v157 = v902;
                                    if ( v7 >= 0 )
                                      v157 = dwBytes;
                                  }
                                  LODWORD(v779) = v157;
                                  if ( v7 < 0 )
                                    goto LABEL_106;
                                  v158 = 0LL;
                                  pcchLength = 0LL;
                                  v159 = 0;
                                  v823 = 0LL;
                                  v798 = 0LL;
                                  v160 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v161 = 0LL;
                                  v787 = 0LL;
                                  v776 = 0;
                                  v806 = 0LL;
                                  v774 = 0LL;
                                  v788 = 0;
                                  v849 = __rdtsc();
                                  v783 = 8;
                                  v162 = RtlUIntAdd(8LL, DWORD1(v763), &v783);
                                  if ( v162 >= 0 )
                                  {
                                    v163 = (v783 + 7) & 0xFFFFFFF8;
                                    if ( v163 >= v783 )
                                    {
                                      v783 = (v783 + 7) & 0xFFFFFFF8;
                                      v164 = v163;
                                      v165 = GetProcessHeap();
                                      v166 = (char *)HeapAlloc(v165, 8u, v164);
                                      v167 = v166;
                                      if ( v166 )
                                      {
                                        v762 = (size_t)v166;
                                        *(_DWORD *)v166 = v763;
                                        v162 = RtlULongLongAdd(v166, 4LL, &v762);
                                        if ( v162 >= 0 )
                                        {
                                          v169 = v762;
                                          *(_DWORD *)v762 = DWORD1(v763);
                                          v162 = RtlULongLongAdd(v169, v168, &v762);
                                          if ( v162 >= 0 )
                                          {
                                            *(_QWORD *)&v167[v783 - 8] = v849;
                                            memcpy_0((void *)v762, *((const void **)&v763 + 1), DWORD1(v763));
                                            v159 = v783;
                                            v158 = (unsigned __int8 *)v167;
                                            pcchLength = (size_t)v167;
                                            v167 = 0LL;
                                          }
                                        }
                                        if ( v167 )
                                        {
                                          v170 = GetProcessHeap();
                                          HeapFree(v170, 0, v167);
                                        }
                                      }
                                      else
                                      {
                                        v162 = -1073741801;
                                      }
                                      v55 = 0LL;
                                    }
                                    else
                                    {
                                      v162 = -1073741675;
                                    }
                                  }
                                  v7 = v162 | 0x10000000;
                                  if ( v7 < 0 )
                                    goto LABEL_510;
                                  v879 = 0LL;
                                  v171 = 0LL;
                                  v863 = 0LL;
                                  v864 = 0LL;
                                  v865 = 0LL;
                                  lpMem = 0LL;
                                  v861 = 0LL;
                                  v762 = 0LL;
                                  if ( v158 )
                                  {
                                    v173 = v159;
                                    if ( v159
                                      && (v759 = v159 + 8LL,
                                          v761 = DirectUI::HAlloc((DirectUI *)v759),
                                          (v174 = (char *)v761) != 0LL) )
                                    {
                                      v175 = 0;
                                      for ( m = 0LL; m < v159; ++m )
                                        v175 ^= v158[m];
                                      v771 = 0;
                                      v177 = 0;
                                      v178 = -1;
                                      v179 = v158;
                                      v766 = -1;
                                      v180 = v761;
                                      v181 = 0;
                                      v182 = 0;
                                      v183 = v159 & 7;
                                      if ( (v159 & 7) != 0 )
                                      {
                                        v184 = 0;
                                        v185 = 56;
                                        do
                                        {
                                          v186 = *v179;
                                          if ( v184 >= 4 )
                                            v181 |= v186 << v185;
                                          else
                                            v182 |= v186 << (v185 - 32);
                                          ++v179;
                                          ++v184;
                                          v185 -= 8;
                                        }
                                        while ( v184 < v183 );
                                        v177 = v182 ^ 0xB17A307A;
                                        v187 = v181 ^ 0x42F6B18D;
                                        v771 = v182 ^ 0xB17A307A;
                                        v188 = 0;
                                        v766 = v181 ^ 0x42F6B18D;
                                        if ( (v159 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v188 >= 4 )
                                            {
                                              v187 = __ROL4__(v187, 8);
                                              *v180 = v187;
                                            }
                                            else
                                            {
                                              v177 = __ROL4__(v177, 8);
                                              *v180 = v177;
                                            }
                                            ++v180;
                                            ++v188;
                                          }
                                          while ( v188 < v183 );
                                          v177 = v771;
                                          v187 = v766;
                                        }
                                        v189 = v183 - 4;
                                        if ( v189 <= 0 )
                                        {
                                          v178 = 0;
                                          v766 = 0;
                                          if ( v189 < 0 )
                                          {
                                            v177 = v177 >> (-8 * v189) << (-8 * v189);
                                            v771 = v177;
                                          }
                                        }
                                        else
                                        {
                                          v178 = v187 >> (8 * (4 - v189)) << (8 * (4 - v189));
                                          v766 = v178;
                                        }
                                      }
                                      v190 = (unsigned __int64)v159 >> 3;
                                      if ( v173 >> 3 )
                                      {
                                        v191 = v180 + 7;
                                        v192 = v179 + 2;
                                        do
                                        {
                                          v193 = *(v192 - 1) | (*(v192 - 2) << 8);
                                          v194 = v192[2] << 8;
                                          v195 = *v192;
                                          v192 += 8;
                                          v196 = *(v192 - 7) | ((v195 | (v193 << 8)) << 8);
                                          v197 = *(v192 - 3) | ((*(v192 - 4) | ((*(v192 - 5) | v194) << 8)) << 8);
                                          v198 = v197 ^ v178;
                                          v199 = v177 ^ v196 ^ (v198 - 19032) ^ 0xC81ECB17;
                                          v200 = (__ROR4__(v199, 7) + 45493 * __ROR4__(v177 ^ v196 ^ (v198 - 19032), 15)) ^ v198;
                                          v201 = (51991 * __ROR4__(v200 - 1313519016, 9) - __ROR4__(v200, 10)) ^ v199;
                                          v202 = (__ROL4__(v201, 5) + 51230 * __ROL4__(v201 ^ 0xCB17, 4)) ^ v200;
                                          v203 = (-937506025 - (v202 ^ 0xB1B54A58)) ^ v201;
                                          v204 = (45493 * (v203 - 19032) - (v203 >> 6)) ^ v202;
                                          v205 = (19032 * (__ROR4__(v204, 15) ^ 0xCB17)) ^ v203;
                                          v206 = (51991 * (__ROR4__(~v205, 3) + 51230)) ^ v204;
                                          v207 = (v206 + 937486993) ^ v205;
                                          v208 = (45493 * (v207 ^ 0xC81E)) ^ __ROR4__(v207, 10) ^ v206;
                                          v209 = __ROR4__(v208, 3) ^ (51991 * __ROL4__(v208 ^ 0x4A58, 6)) ^ v207;
                                          v210 = (19032 * (__ROR4__(v209, 15) - 51230)) ^ v208;
                                          v211 = (v210 >> 15) ^ (19032 * __ROL4__(v210 - 51991, 3)) ^ (v210 >> 1) ^ (19032 * (v210 ^ 0xC81E)) ^ v209;
                                          v212 = (45493 * (v211 - 51991) - (v211 >> 13)) ^ v210;
                                          v213 = __ROR4__(v212, 11) ^ (51991 * __ROR4__(-1313519016 - v212, 9)) ^ v211;
                                          v214 = (v213 + 1313467786) ^ v212;
                                          v215 = (19032 * (v214 ^ 0xB1B5) - __ROR4__(v214, 7)) ^ v213;
                                          v216 = (45493 * __ROL4__(v215 ^ 0xC81E, 4) - __ROR4__(v215, 16)) ^ v214;
                                          v217 = (__ROR4__(v216, 4) + 51991 * __ROR4__(-1313519016 - v216, 10)) ^ v215;
                                          v218 = __ROR4__(v217, 9) ^ (51230 * __ROR4__(v217 + 1313519016, 4)) ^ v216;
                                          v219 = (19032 * __ROL4__(v218 ^ 0xC81ECB17, 8) - __ROL4__(v218, 2)) ^ v217;
                                          v220 = (45493 * __ROR4__(-937506025 - v219, 11) - __ROR4__(v219, 12)) ^ v218;
                                          v221 = (v220 >> 8) ^ (51991 * (v220 ^ 0xB1B5)) ^ v219;
                                          v771 = v182 ^ v221;
                                          v182 = v196;
                                          v766 = v181 ^ v221 ^ v220 ^ 0x79AB814F;
                                          v181 = v197;
                                          *(v191 - 4) = v771;
                                          v771 = __ROR4__(v771, 8);
                                          *v191 = v766;
                                          v191 += 8;
                                          v766 = __ROR4__(v766, 8);
                                          *(v191 - 13) = v771;
                                          v771 = __ROR4__(v771, 8);
                                          *(v191 - 9) = v766;
                                          v766 = __ROR4__(v766, 8);
                                          *(v191 - 14) = v771;
                                          v771 = __ROR4__(v771, 8);
                                          *(v191 - 10) = v766;
                                          v766 = __ROR4__(v766, 8);
                                          *(v191 - 15) = v771;
                                          *(v191 - 11) = v766;
                                          v177 = __ROR4__(v771, 8);
                                          v178 = __ROR4__(v766, 8);
                                          v771 = v177;
                                          v766 = v178;
                                          --v190;
                                        }
                                        while ( v190 );
                                        v171 = (_QWORD *)v762;
                                        v174 = (char *)v761;
                                      }
                                      *(_QWORD *)&v174[v173] = v175;
                                      v222 = v759;
                                      v861 = v759;
                                      lpMem = v174;
                                      v879 = &qword_1806BB098;
                                      v863 = 8LL;
                                      v865 = 160LL;
                                      v864 = xmmword_1806BAFF0;
                                      v223 = GetProcessHeap();
                                      v224 = HeapAlloc(v223, 8u, 0x30uLL);
                                      v225 = v224;
                                      if ( v224 )
                                      {
                                        *v224 = v222;
                                        v226 = GetProcessHeap();
                                        v227 = HeapAlloc(v226, 8u, v222);
                                        if ( !v227 )
                                          goto LABEL_267;
                                        *((_QWORD *)v225 + 1) = v227;
                                        memcpy_0(v227, v174, v222);
                                        v225[4] = 160;
                                        v228 = GetProcessHeap();
                                        v229 = HeapAlloc(v228, 8u, 0xA0uLL);
                                        if ( !v229 )
                                          goto LABEL_267;
                                        *((_QWORD *)v225 + 3) = v229;
                                        *v229 = xmmword_1806BAFF0[0];
                                        v229[1] = xmmword_1806BAFF0[1];
                                        v229[2] = xmmword_1806BAFF0[2];
                                        v229[3] = xmmword_1806BAFF0[3];
                                        v229[4] = xmmword_1806BAFF0[4];
                                        v229[5] = xmmword_1806BAFF0[5];
                                        v229[6] = xmmword_1806BAFF0[6];
                                        v229[7] = xmmword_1806BAFF0[7];
                                        v229[8] = xmmword_1806BAFF0[8];
                                        v229[9] = xmmword_1806BAFF0[9];
                                        v225[8] = 8;
                                        v230 = GetProcessHeap();
                                        v231 = HeapAlloc(v230, 8u, 8uLL);
                                        if ( v231 )
                                        {
                                          *((_QWORD *)v225 + 5) = v231;
                                          v171 = v225;
                                          *v231 = qword_1806BB098;
                                          v172 = 0;
                                          v225 = 0LL;
                                        }
                                        else
                                        {
LABEL_267:
                                          v172 = -1073741801;
                                        }
                                        if ( v225 )
                                        {
                                          v232 = (void *)*((_QWORD *)v225 + 1);
                                          if ( v232 )
                                          {
                                            v233 = GetProcessHeap();
                                            HeapFree(v233, 0, v232);
                                            *((_QWORD *)v225 + 1) = 0LL;
                                          }
                                          v234 = (void *)*((_QWORD *)v225 + 3);
                                          if ( v234 )
                                          {
                                            v235 = GetProcessHeap();
                                            HeapFree(v235, 0, v234);
                                            *((_QWORD *)v225 + 3) = 0LL;
                                          }
                                          v236 = (void *)*((_QWORD *)v225 + 5);
                                          if ( v236 )
                                          {
                                            v237 = GetProcessHeap();
                                            HeapFree(v237, 0, v236);
                                            *((_QWORD *)v225 + 5) = 0LL;
                                          }
                                          v238 = GetProcessHeap();
                                          HeapFree(v238, 0, v225);
                                        }
                                      }
                                      else
                                      {
                                        v172 = -1073741801;
                                      }
                                      if ( v172 >= 0 )
                                      {
                                        v823 = v171;
                                        v171 = 0LL;
                                      }
                                      v161 = (unsigned int *)v787;
                                    }
                                    else
                                    {
                                      v172 = -1073741823;
                                    }
                                    v55 = lpMem;
                                    if ( lpMem )
                                    {
                                      v239 = GetProcessHeap();
                                      HeapFree(v239, 0, v55);
                                      v55 = 0LL;
                                      lpMem = 0LL;
                                    }
                                    if ( v171 )
                                    {
                                      v240 = (void *)v171[1];
                                      if ( v240 )
                                      {
                                        v241 = GetProcessHeap();
                                        HeapFree(v241, 0, v240);
                                        v171[1] = 0LL;
                                      }
                                      v242 = (void *)v171[3];
                                      if ( v242 )
                                      {
                                        v243 = GetProcessHeap();
                                        HeapFree(v243, 0, v242);
                                        v171[3] = 0LL;
                                      }
                                      v55 = (void *)v171[5];
                                      if ( v55 )
                                      {
                                        v244 = GetProcessHeap();
                                        HeapFree(v244, 0, v55);
                                        v55 = 0LL;
                                        v171[5] = 0LL;
                                      }
                                      v245 = GetProcessHeap();
                                      HeapFree(v245, 0, v171);
                                    }
                                    v160 = dwBytes;
                                  }
                                  else
                                  {
                                    v172 = -1073741811;
                                  }
                                  v7 = v172 | 0x10000000;
                                  if ( v7 < 0 )
                                    goto LABEL_510;
                                  v246 = (const void **)v823;
                                  LODWORD(dwBytes) = 4;
                                  v247 = RtlUIntAdd(4LL, *(unsigned int *)v823, &dwBytes);
                                  if ( v247 < 0
                                    || (v247 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v247 < 0)
                                    || (v247 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v246 + 4), &dwBytes),
                                        v247 < 0)
                                    || (v247 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v247 < 0) )
                                  {
                                    v248 = v799;
                                  }
                                  else
                                  {
                                    v247 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v246 + 8), &dwBytes);
                                    v248 = v799;
                                    if ( v247 >= 0 )
                                      v248 = dwBytes;
                                    v799 = v248;
                                  }
                                  if ( v247 >= 0 )
                                  {
                                    v249 = v248;
                                    v250 = GetProcessHeap();
                                    v251 = HeapAlloc(v250, 8u, v249);
                                    v252 = v251;
                                    if ( v251 )
                                    {
                                      v759 = (SIZE_T)v251;
                                      *v251 = *(_DWORD *)v246;
                                      v247 = RtlULongLongAdd(v251, 4LL, &v759);
                                      if ( v247 >= 0 )
                                      {
                                        memcpy_0((void *)v759, v246[1], *(unsigned int *)v246);
                                        v247 = RtlULongLongAdd(v759, *(unsigned int *)v246, &v759);
                                        if ( v247 >= 0 )
                                        {
                                          v253 = v759;
                                          *(_DWORD *)v759 = *((_DWORD *)v246 + 4);
                                          v247 = RtlULongLongAdd(v253, 4LL, &v759);
                                          if ( v247 >= 0 )
                                          {
                                            memcpy_0((void *)v759, v246[3], *((unsigned int *)v246 + 4));
                                            v247 = RtlULongLongAdd(v759, *((unsigned int *)v246 + 4), &v759);
                                            if ( v247 >= 0 )
                                            {
                                              v254 = v759;
                                              *(_DWORD *)v759 = *((_DWORD *)v246 + 8);
                                              v247 = RtlULongLongAdd(v254, 4LL, &v759);
                                              if ( v247 >= 0 )
                                              {
                                                memcpy_0((void *)v759, v246[5], *((unsigned int *)v246 + 8));
                                                v247 = RtlULongLongAdd(v759, *((unsigned int *)v246 + 8), &v759);
                                                if ( v247 >= 0 )
                                                {
                                                  v160 = v799;
                                                  v798 = v252;
                                                  v252 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v252 )
                                      {
                                        v255 = GetProcessHeap();
                                        HeapFree(v255, 0, v252);
                                      }
                                    }
                                    else
                                    {
                                      v247 = -1073741801;
                                    }
                                    v55 = 0LL;
                                  }
                                  v7 = v247 | 0x10000000;
                                  if ( v7 < 0 )
                                    goto LABEL_510;
                                  v866 = v55;
                                  v828 = (int)v55;
                                  v867 = v55;
                                  v829 = (int)v55;
                                  v801 = 8;
                                  v256 = RtlUIntAdd(8LL, (unsigned int)v779, &v801);
                                  v7 = v256 | 0x10000000;
                                  if ( v256 < 0 )
                                  {
                                    LODWORD(v259) = 0;
                                  }
                                  else
                                  {
                                    v258 = (v801 + 7) & 0xFFFFFFF8;
                                    if ( v258 >= v801 )
                                    {
                                      v820 = (v801 + 7) & 0xFFFFFFF8;
                                      v260 = RtlUIntAdd(v258, v257, &v820);
                                      v261 = v821;
                                      LODWORD(v259) = 0;
                                      v7 = v260;
                                      if ( v260 >= 0 )
                                        v261 = v820;
                                      v821 = v261;
                                    }
                                    else
                                    {
                                      v7 = -1073741675;
                                      LODWORD(v259) = 0;
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_510;
                                    if ( !*((_QWORD *)&v763 + 1) || (unsigned int)v763 <= 1 )
                                      goto LABEL_349;
                                    v262 = (unsigned int *)*((_QWORD *)&v763 + 1);
                                    v761 = (void *)*((_QWORD *)&v763 + 1);
                                    while ( 1 )
                                    {
                                      v263 = *v262;
                                      v7 = RtlULongLongAdd(v262, 4LL, &v761);
                                      if ( v7 < 0 )
                                        break;
                                      v7 = RtlULongLongAdd(v761, v263, &v761);
                                      if ( v7 < 0 )
                                        break;
                                      v262 = (unsigned int *)v761;
                                      if ( v264 != -1 )
                                      {
                                        v7 = RtlULongLongAdd(v761, 4LL, &v761);
                                        if ( v7 >= 0 )
                                        {
                                          v266 = v761;
                                          v828 = v265;
                                          if ( !v265 )
                                            v266 = 0LL;
                                          v866 = v266;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_510;
                                    if ( (unsigned int)v763 > 2 )
                                    {
                                      v267 = (unsigned int *)*((_QWORD *)&v763 + 1);
                                      v761 = (void *)*((_QWORD *)&v763 + 1);
                                      while ( 1 )
                                      {
                                        v268 = *v267;
                                        v7 = RtlULongLongAdd(v267, 4LL, &v761);
                                        if ( v7 < 0 )
                                          break;
                                        v7 = RtlULongLongAdd(v761, v268, &v761);
                                        if ( v7 < 0 )
                                          break;
                                        v267 = (unsigned int *)v761;
                                        if ( (unsigned int)(v270 + 1) >= 2 )
                                        {
                                          v7 = RtlULongLongAdd(v761, 4LL, &v761);
                                          if ( v7 >= 0 )
                                          {
                                            v272 = v761;
                                            LODWORD(v55) = v271;
                                            if ( !v271 )
                                              v272 = 0LL;
                                            v829 = v271;
                                            v867 = v272;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v7 < 0 )
                                        goto LABEL_510;
                                      LODWORD(dwBytes) = 4;
                                      v7 = RtlUIntAdd(4LL, v269, &dwBytes);
                                      if ( v7 < 0
                                        || (v7 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v7 < 0)
                                        || (v7 = RtlUIntAdd((unsigned int)dwBytes, v273, &dwBytes), v7 < 0)
                                        || (v7 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v7 < 0) )
                                      {
                                        v274 = v822;
                                      }
                                      else
                                      {
                                        v7 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v55, &dwBytes);
                                        v274 = v822;
                                        if ( v7 >= 0 )
                                          v274 = dwBytes;
                                        v822 = v274;
                                      }
                                      if ( v7 < 0 )
                                        goto LABEL_510;
                                      if ( v274 > 0x400000 )
                                      {
                                        v7 = -2147418113;
LABEL_510:
                                        v392 = (void *)pcchLength;
                                        if ( pcchLength )
                                        {
                                          v393 = GetProcessHeap();
                                          HeapFree(v393, 0, v392);
                                        }
                                        v394 = v823;
                                        if ( v823 )
                                        {
                                          v395 = (void *)*((_QWORD *)v823 + 1);
                                          if ( v395 )
                                          {
                                            v396 = GetProcessHeap();
                                            HeapFree(v396, 0, v395);
                                            v394[1] = 0LL;
                                          }
                                          v397 = (void *)v394[3];
                                          if ( v397 )
                                          {
                                            v398 = GetProcessHeap();
                                            HeapFree(v398, 0, v397);
                                            v394[3] = 0LL;
                                          }
                                          v399 = (void *)v394[5];
                                          if ( v399 )
                                          {
                                            v400 = GetProcessHeap();
                                            HeapFree(v400, 0, v399);
                                            v394[5] = 0LL;
                                          }
                                          v401 = GetProcessHeap();
                                          HeapFree(v401, 0, v394);
                                          v823 = 0LL;
                                        }
                                        v402 = v798;
                                        if ( v798 )
                                        {
                                          v403 = GetProcessHeap();
                                          HeapFree(v403, 0, v402);
                                        }
                                        v404 = v787;
                                        if ( v787 )
                                        {
                                          v405 = GetProcessHeap();
                                          HeapFree(v405, 0, v404);
                                        }
                                        v406 = v806;
                                        if ( v806 )
                                        {
                                          v407 = (void *)*((_QWORD *)v806 + 1);
                                          if ( v407 )
                                          {
                                            v408 = GetProcessHeap();
                                            HeapFree(v408, 0, v407);
                                            v406[1] = 0LL;
                                          }
                                          v409 = (void *)v406[3];
                                          if ( v409 )
                                          {
                                            v410 = GetProcessHeap();
                                            HeapFree(v410, 0, v409);
                                            v406[3] = 0LL;
                                          }
                                          v411 = (void *)v406[5];
                                          if ( v411 )
                                          {
                                            v412 = GetProcessHeap();
                                            HeapFree(v412, 0, v411);
                                            v406[5] = 0LL;
                                          }
                                          v413 = GetProcessHeap();
                                          HeapFree(v413, 0, v406);
                                        }
                                        v414 = v774;
                                        if ( v774 )
                                        {
                                          v415 = GetProcessHeap();
                                          HeapFree(v415, 0, v414);
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_544;
                                        if ( !(_DWORD)v786 )
                                          goto LABEL_541;
                                        if ( *((_QWORD *)&v786 + 1) )
                                        {
                                          pcchLength = *((_QWORD *)&v786 + 1);
                                          v7 = RtlULongLongAdd(*((_QWORD *)&v786 + 1), 4LL, &pcchLength);
                                          if ( v7 < 0 )
                                          {
                                            v416 = v831;
                                            v417 = v869;
                                          }
                                          else
                                          {
                                            v417 = (int *)pcchLength;
                                            v831 = v416;
                                            if ( !v416 )
                                              v417 = 0LL;
                                            v869 = v417;
                                          }
                                          if ( v7 < 0 )
                                            goto LABEL_544;
                                          if ( v416 != 4 )
                                            goto LABEL_558;
                                          v790 = *v417;
                                        }
                                        else
                                        {
                                          v7 = -1073741811;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_544;
                                        v7 = v790;
                                        if ( v790 == -805306333 )
                                          v7 = -2147024774;
                                        v790 = v7;
                                        if ( v7 != -2147024774 && v7 < 0 )
                                          goto LABEL_544;
                                        if ( (_DWORD)v786 != 6 )
                                        {
LABEL_541:
                                          v7 = -1073425151;
LABEL_544:
                                          v8 = v760;
                                          v9 = j;
                                          goto LABEL_108;
                                        }
                                        if ( *((_QWORD *)&v786 + 1) )
                                        {
                                          v418 = (void *)*((_QWORD *)&v786 + 1);
                                          v761 = (void *)*((_QWORD *)&v786 + 1);
                                          do
                                          {
                                            v7 = RtlULongLongAdd(v418, 4LL, &v761);
                                            if ( v7 < 0 )
                                              goto LABEL_567;
                                            v7 = RtlULongLongAdd(v761, v419, &v761);
                                            if ( v7 < 0 )
                                              goto LABEL_567;
                                            v418 = v761;
                                          }
                                          while ( v420 == -1 );
                                          v7 = RtlULongLongAdd(v761, 4LL, &v761);
                                          if ( v7 < 0 )
                                          {
LABEL_567:
                                            v421 = v832;
                                            v422 = v870;
                                            goto LABEL_568;
                                          }
                                          v422 = v761;
                                          v832 = v421;
                                          if ( !v421 )
                                            v422 = 0LL;
                                          v870 = v422;
LABEL_568:
                                          if ( v7 < 0 )
                                            goto LABEL_544;
                                          if ( v421 != 8 )
                                            goto LABEL_558;
                                          v875 = *v422;
                                        }
                                        else
                                        {
                                          v7 = -1073741811;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_544;
                                        if ( *((_QWORD *)&v786 + 1) )
                                        {
                                          v423 = (void *)*((_QWORD *)&v786 + 1);
                                          v761 = (void *)*((_QWORD *)&v786 + 1);
                                          do
                                          {
                                            v7 = RtlULongLongAdd(v423, 4LL, &v761);
                                            if ( v7 < 0 )
                                              goto LABEL_582;
                                            v7 = RtlULongLongAdd(v761, v424, &v761);
                                            if ( v7 < 0 )
                                              goto LABEL_582;
                                            v423 = v761;
                                          }
                                          while ( (unsigned int)(v425 + 1) < 2 );
                                          v7 = RtlULongLongAdd(v761, 4LL, &v761);
                                          if ( v7 < 0 )
                                          {
LABEL_582:
                                            v426 = v833;
                                            v427 = v871;
                                            goto LABEL_583;
                                          }
                                          v427 = v761;
                                          v833 = v426;
                                          if ( !v426 )
                                            v427 = 0LL;
                                          v871 = v427;
LABEL_583:
                                          if ( v7 < 0 )
                                            goto LABEL_544;
                                          if ( v426 != 4 )
                                            goto LABEL_558;
                                          v839 = *v427;
                                        }
                                        else
                                        {
                                          v7 = -1073741811;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_544;
                                        if ( !*((_QWORD *)&v786 + 1) )
                                        {
                                          v7 = -1073741811;
                                          goto LABEL_544;
                                        }
                                        v428 = (void *)*((_QWORD *)&v786 + 1);
                                        v761 = (void *)*((_QWORD *)&v786 + 1);
                                        while ( 1 )
                                        {
                                          v7 = RtlULongLongAdd(v428, 4LL, &v761);
                                          if ( v7 < 0 )
                                            break;
                                          v7 = RtlULongLongAdd(v761, v429, &v761);
                                          if ( v7 < 0 )
                                            break;
                                          v428 = v761;
                                          if ( (unsigned int)(v430 + 1) >= 3 )
                                          {
                                            v7 = RtlULongLongAdd(v761, 4LL, &v761);
                                            if ( v7 >= 0 )
                                            {
                                              v432 = v761;
                                              v834 = v431;
                                              if ( !v431 )
                                                v432 = 0LL;
                                              v872 = v432;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_544;
                                        v433 = (unsigned int *)*((_QWORD *)&v786 + 1);
                                        v761 = (void *)*((_QWORD *)&v786 + 1);
                                        do
                                        {
                                          v434 = *v433;
                                          v7 = RtlULongLongAdd(v433, 4LL, &v761);
                                          if ( v7 < 0 )
                                            goto LABEL_606;
                                          v7 = RtlULongLongAdd(v761, v434, &v761);
                                          if ( v7 < 0 )
                                            goto LABEL_606;
                                          v433 = (unsigned int *)v761;
                                        }
                                        while ( (unsigned int)(v435 + 1) < 4 );
                                        v7 = RtlULongLongAdd(v761, 4LL, &v761);
                                        if ( v7 < 0 )
                                        {
LABEL_606:
                                          v436 = v835;
                                          v437 = v873;
                                          goto LABEL_607;
                                        }
                                        v437 = (unsigned int *)v761;
                                        v835 = v436;
                                        if ( !v436 )
                                          v437 = 0LL;
                                        v873 = v437;
LABEL_607:
                                        if ( v7 < 0 )
                                        {
                                          v438 = v836;
                                        }
                                        else
                                        {
                                          if ( v436 != 4 )
                                            goto LABEL_558;
                                          v438 = *v437;
                                          v836 = *v437;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_544;
                                        v439 = (unsigned int *)*((_QWORD *)&v786 + 1);
                                        v761 = (void *)*((_QWORD *)&v786 + 1);
                                        do
                                        {
                                          v440 = *v439;
                                          v7 = RtlULongLongAdd(v439, 4LL, &v761);
                                          if ( v7 < 0 )
                                            goto LABEL_620;
                                          v7 = RtlULongLongAdd(v761, v440, &v761);
                                          if ( v7 < 0 )
                                            goto LABEL_620;
                                          v439 = (unsigned int *)v761;
                                        }
                                        while ( (unsigned int)(v443 + 1) < 5 );
                                        v7 = RtlULongLongAdd(v761, 4LL, &v761);
                                        if ( v7 < 0 )
                                        {
LABEL_620:
                                          v444 = v838;
                                          v445 = v874;
                                          goto LABEL_621;
                                        }
                                        v445 = v761;
                                        v838 = v444;
                                        if ( !v444 )
                                          v445 = 0LL;
                                        v874 = v445;
LABEL_621:
                                        if ( v7 < 0 )
                                        {
                                          v446 = v810;
                                          goto LABEL_625;
                                        }
                                        if ( v444 == 4 )
                                        {
                                          v446 = *v445;
                                          v810 = *v445;
LABEL_625:
                                          if ( v7 < 0 )
                                            goto LABEL_544;
                                          if ( v852 == v875 )
                                          {
                                            v818 = v839;
                                            v817 = v438;
                                            v802 = v446;
                                            if ( v438 <= 4 && v441 <= 4 )
                                            {
                                              memcpy_0(v858, v442, v441);
                                              if ( v790 )
                                                v7 = v790;
                                            }
                                            else
                                            {
                                              v7 = -2147024774;
                                            }
                                            goto LABEL_544;
                                          }
                                          goto LABEL_541;
                                        }
LABEL_558:
                                        v7 = -1073741789;
                                        goto LABEL_544;
                                      }
                                      v776 = v274;
                                    }
                                    else
                                    {
LABEL_349:
                                      v7 = -1073741811;
                                    }
                                  }
                                  if ( v7 < 0 )
                                    goto LABEL_510;
                                  v275 = v776;
                                  v276 = 0;
                                  v277 = GetProcessHeap();
                                  v278 = (unsigned int *)HeapAlloc(v277, 8u, v275);
                                  if ( v278 )
                                  {
                                    v161 = v278;
                                    v787 = v278;
                                  }
                                  else
                                  {
                                    v276 = -1073741801;
                                  }
                                  v7 = v276 | 0x10000000;
                                  if ( v7 < 0 )
                                    goto LABEL_510;
                                  if ( !v798 || !v161 )
                                  {
                                    v7 = -2147024809;
                                    goto LABEL_510;
                                  }
                                  v895[0] = v798;
                                  v897 = v776;
                                  v896 = v160;
                                  v895[1] = v161;
                                  v898 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (v279 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v280 = ((__int64 (__fastcall *)(__int64, _QWORD *))v279)(134LL, v895);
                                    v281 = v776;
                                    v7 = v280 | 0x10000000;
                                    if ( v280 >= 0 )
                                      v281 = v897;
                                    v776 = v281;
                                  }
                                  else
                                  {
                                    v282 = GetLastError();
                                    v7 = v282;
                                    if ( v282 > 0 )
                                      v7 = (unsigned __int16)v282 | 0x80070000;
                                    if ( v7 >= 0 )
                                      v7 = -2147467259;
                                    v281 = v776;
                                  }
                                  if ( v7 == -805306333 )
                                  {
                                    v7 = -2147024774;
                                    goto LABEL_510;
                                  }
                                  if ( v7 < 0 )
                                    goto LABEL_510;
                                  v283 = 0LL;
                                  if ( v281 < 4 )
                                  {
                                    v284 = -1073741762;
                                    goto LABEL_434;
                                  }
                                  v285 = *v161;
                                  v259 = (char *)(v161 + 1);
                                  if ( v161 + 1 < v161 )
                                    goto LABEL_432;
                                  if ( v281 - 4 >= (unsigned int)v285 )
                                  {
                                    v286 = (unsigned int *)&v259[v285];
                                    if ( &v259[v285] < v259 || (unsigned int)(v285 + 4) < 4 )
                                      goto LABEL_432;
                                    if ( v281 - ((_DWORD)v285 + 4) >= 4 )
                                    {
                                      v287 = *v286;
                                      v288 = v286 + 1;
                                      v761 = v286 + 1;
                                      if ( v286 + 1 < v286 )
                                        goto LABEL_432;
                                      v289 = v285 + 8;
                                      if ( (int)v285 + 8 < (unsigned int)(v285 + 4) )
                                        goto LABEL_432;
                                      if ( v281 - v289 >= (unsigned int)v287 )
                                      {
                                        v290 = (unsigned int *)((char *)v288 + v287);
                                        if ( (unsigned int *)((char *)v288 + v287) < v288 )
                                          goto LABEL_432;
                                        v291 = v287 + v289;
                                        if ( (unsigned int)v287 + v289 < v289 )
                                          goto LABEL_432;
                                        if ( v281 - v291 >= 4 )
                                        {
                                          v292 = *v290;
                                          v779 = v290 + 1;
                                          if ( v290 + 1 < v290 )
                                            goto LABEL_432;
                                          v293 = v291 + 4;
                                          if ( v291 + 4 < v291 )
                                            goto LABEL_432;
                                          if ( v281 - v293 >= (unsigned int)v292 )
                                          {
                                            if ( (unsigned int)v292 + v293 >= v293 )
                                            {
                                              if ( v281 == (_DWORD)v292 + v293
                                                && (unsigned int)(v285 + v292 + v287) + 12LL == v281 )
                                              {
                                                v294 = GetProcessHeap();
                                                v295 = HeapAlloc(v294, 8u, 0x30uLL);
                                                if ( !v295 )
                                                {
                                                  v284 = -1073741801;
                                                  LODWORD(v259) = 0;
LABEL_422:
                                                  if ( v284 >= 0 )
                                                  {
                                                    v806 = v283;
                                                    v283 = 0LL;
                                                  }
                                                  if ( v283 )
                                                  {
                                                    v311 = (void *)v283[1];
                                                    if ( v311 )
                                                    {
                                                      v312 = GetProcessHeap();
                                                      HeapFree(v312, 0, v311);
                                                      v283[1] = 0LL;
                                                    }
                                                    v313 = (void *)v283[3];
                                                    if ( v313 )
                                                    {
                                                      v314 = GetProcessHeap();
                                                      HeapFree(v314, 0, v313);
                                                      v283[3] = 0LL;
                                                    }
                                                    v315 = (void *)v283[5];
                                                    if ( v315 )
                                                    {
                                                      v316 = GetProcessHeap();
                                                      HeapFree(v316, 0, v315);
                                                      v283[5] = 0LL;
                                                    }
                                                    v317 = GetProcessHeap();
                                                    HeapFree(v317, 0, v283);
                                                  }
LABEL_434:
                                                  v7 = v284 | 0x10000000;
                                                  if ( v7 < 0 )
                                                    goto LABEL_510;
                                                  v807 = 0LL;
                                                  v318 = 0;
                                                  v850 = 0LL;
                                                  if ( !v806
                                                    || (v319 = (unsigned __int8 *)*((_QWORD *)v806 + 1),
                                                        (v779 = v319) == 0LL)
                                                    || !*(_DWORD *)v806 )
                                                  {
                                                    v318 = -1073741811;
                                                    goto LABEL_475;
                                                  }
                                                  v320 = *(unsigned int *)v806 - 8LL;
                                                  v762 = v320;
                                                  v761 = DirectUI::HAlloc((DirectUI *)v320);
                                                  v322 = (DirectUI *)v761;
                                                  if ( !v761 )
                                                  {
                                                    v369 = v807;
                                                    goto LABEL_472;
                                                  }
                                                  v323 = 0;
                                                  v324 = v319;
                                                  v325 = v761;
                                                  v326 = v320 & 7;
                                                  if ( (v320 & 7) != 0 )
                                                  {
                                                    v764 = -1;
                                                    v769 = 0;
                                                    v327 = 0;
                                                    LODWORD(dwBytes) = 0;
                                                    v328 = 0;
                                                    v329 = 56;
                                                    do
                                                    {
                                                      v330 = *v324;
                                                      if ( v328 >= 4 )
                                                        LODWORD(v259) = (v330 << v329) | (unsigned int)v259;
                                                      else
                                                        v327 |= v330 << (v329 - 32);
                                                      ++v324;
                                                      ++v328;
                                                      v329 -= 8;
                                                    }
                                                    while ( v328 < v326 );
                                                    LODWORD(dwBytes) = v327;
                                                    v331 = 0;
                                                    v332 = v327 ^ 0x92F65A5;
                                                    v333 = (unsigned int)v259 ^ 0x699A899C;
                                                    v769 = v332;
                                                    v764 = (unsigned int)v259 ^ 0x699A899C;
                                                    if ( (v320 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v331 >= 4 )
                                                        {
                                                          v333 = __ROL4__(v333, 8);
                                                          *v325 = v333;
                                                        }
                                                        else
                                                        {
                                                          v332 = __ROL4__(v332, 8);
                                                          *v325 = v332;
                                                        }
                                                        ++v325;
                                                        ++v331;
                                                      }
                                                      while ( v331 < v326 );
                                                      v332 = v769;
                                                      v333 = v764;
                                                    }
                                                    v321 = (unsigned int)(v326 - 4);
                                                    if ( v326 - 4 > 0 )
                                                    {
                                                      v334 = v333 >> (8 * (4 - (v326 - 4))) << (8 * (4 - (v326 - 4)));
                                                      v764 = v334;
                                                      goto LABEL_458;
                                                    }
                                                    v764 = 0;
                                                    v334 = 0;
                                                    if ( (v321 & 0x80000000) == 0LL )
                                                    {
LABEL_458:
                                                      v335 = v320 >> 3;
                                                      if ( v320 >> 3 )
                                                      {
                                                        v336 = dwBytes;
                                                        v337 = v325 + 7;
                                                        v338 = v324 + 2;
                                                        do
                                                        {
                                                          v339 = *(v338 - 1) | (*(v338 - 2) << 8);
                                                          v340 = v338[2] << 8;
                                                          v341 = *v338;
                                                          v338 += 8;
                                                          v342 = *(v338 - 7) | ((v341 | (v339 << 8)) << 8);
                                                          v343 = v342 ^ v332;
                                                          v344 = *(v338 - 3) | ((*(v338 - 4) | ((*(v338 - 5) | v340) << 8)) << 8);
                                                          v345 = v343 ^ v344 ^ v334 ^ 0xAC987321;
                                                          v346 = (__ROL4__(v345, 10)
                                                                + 4991 * __ROL4__(v345 + 1419157410, 5)) ^ v343;
                                                          v347 = (43881 * __ROR4__(v346 + 133239679, 9)
                                                                - __ROL4__(v346, 2)) ^ v345;
                                                          v348 = (24670 * (v347 - 4991) - (v347 >> 13)) ^ v346;
                                                          v349 = (2033 * __ROL4__(v348 ^ 0xAB69, 6) - __ROL4__(v348, 2)) ^ v347;
                                                          v350 = (133239679 - (v349 ^ 0xAB69605E)) ^ v348;
                                                          v351 = (43881 * (v350 ^ 0x137F)) ^ __ROR4__(v350, 6) ^ v349;
                                                          v352 = (__ROL4__(v351, 2)
                                                                + 24670 * __ROR4__(v351 + 133239679, 15)) ^ v350;
                                                          v353 = (2033 * __ROR4__(v352 + 1419157410, 14)
                                                                - __ROL4__(v352, 8)) ^ v351;
                                                          v354 = __ROR4__(v353, 10) ^ (4991
                                                                                     * __ROR4__(v353 ^ 0xAB69605E, 12)) ^ v352;
                                                          v355 = (v354 >> 10) ^ (43881 * (v354 ^ 0x7F1)) ^ v353;
                                                          v356 = (2033 * (__ROR4__(~v355, 5) + 24670)) ^ v354;
                                                          v357 = v355 ^ (v356 - 2033) ^ 0xAB69605E;
                                                          v358 = ((v357 >> 2)
                                                                + 4991 * __ROL4__(v355 ^ (v356 - 2033) ^ 0xAB6967AF, 2)) ^ v356;
                                                          v359 = (__ROL4__(v358, 7)
                                                                + 43881 * __ROR4__(v358 - 133239679, 6)) ^ v357;
                                                          v360 = (24670 * (v359 ^ 0x137F) + __ROR4__(v359, 9)) ^ v358;
                                                          v361 = (__ROL4__(v360, 7) + 2033 * __ROL4__(v360 ^ 0xAB69, 5)) ^ v359;
                                                          v362 = v360 ^ v361 ^ 0xAC987321;
                                                          v363 = (4991 * (__ROR4__(v362, 3) - 43881)) ^ v361;
                                                          v364 = (24670 * __ROR4__(v363 - 133239679, 1)
                                                                - __ROR4__(v363, 6)) ^ v362;
                                                          v365 = (__ROL4__(v364, 14)
                                                                + 2033 * __ROL4__(v364 - 1419157410, 3)) ^ v363;
                                                          v366 = (4991 * __ROL4__(v365 - 1419157410, 15)
                                                                - __ROR4__(v365, 14)) ^ v364;
                                                          v367 = (v366 >> 3) ^ (43881 * (v366 ^ 0x605E)) ^ v365;
                                                          v764 = (unsigned int)v259 ^ v367;
                                                          LODWORD(v259) = v344;
                                                          v321 = v336 ^ __ROL4__(v367, 2) ^ (unsigned int)(24670 * __ROL4__(v367 ^ 0x7F1137F, 4));
                                                          v336 = v342;
                                                          v769 = v321 ^ v366;
                                                          *(v337 - 4) = v321 ^ v366;
                                                          v769 = __ROR4__(v769, 8);
                                                          *v337 = v764;
                                                          v337 += 8;
                                                          v764 = __ROR4__(v764, 8);
                                                          *(v337 - 13) = v769;
                                                          v769 = __ROR4__(v769, 8);
                                                          *(v337 - 9) = v764;
                                                          v764 = __ROR4__(v764, 8);
                                                          *(v337 - 14) = v769;
                                                          v769 = __ROR4__(v769, 8);
                                                          *(v337 - 10) = v764;
                                                          v764 = __ROR4__(v764, 8);
                                                          *(v337 - 15) = v769;
                                                          *(v337 - 11) = v764;
                                                          v332 = __ROR4__(v769, 8);
                                                          v334 = __ROR4__(v764, 8);
                                                          v769 = v332;
                                                          v764 = v334;
                                                          --v335;
                                                        }
                                                        while ( v335 );
                                                        v320 = v762;
                                                        v323 = 0;
                                                        v322 = (DirectUI *)v761;
                                                      }
                                                      for ( n = 0LL; n < v320; ++n )
                                                        v323 ^= *((_BYTE *)v322 + n);
                                                      if ( v323 == *(_QWORD *)((char *)v779 + v320) )
                                                      {
                                                        v369 = v322;
                                                        v850 = v320;
                                                        v807 = v322;
                                                        v322 = 0LL;
                                                        v370 = 0;
                                                      }
                                                      else
                                                      {
                                                        v369 = v807;
                                                        v370 = -1073425151;
                                                      }
                                                      if ( v322 )
                                                      {
                                                        DirectUI::HFree(v322, (void *)v321);
                                                        v369 = v807;
                                                      }
                                                      if ( v370 >= 0 )
                                                      {
                                                        v774 = v369;
                                                        v369 = 0LL;
                                                        v807 = 0LL;
                                                        v788 = v850;
                                                        goto LABEL_473;
                                                      }
LABEL_472:
                                                      v318 = -1073741823;
LABEL_473:
                                                      if ( v369 )
                                                      {
                                                        v371 = GetProcessHeap();
                                                        HeapFree(v371, 0, v369);
                                                        v807 = 0LL;
                                                      }
LABEL_475:
                                                      v7 = v318 | 0x10000000;
                                                      if ( v7 < 0 )
                                                        goto LABEL_510;
                                                      LODWORD(dwBytes) = 0;
                                                      v762 = (size_t)v774;
                                                      if ( v788 >= 4 )
                                                      {
                                                        v372 = *(_DWORD *)v774;
                                                        v374 = RtlULongLongAdd(v774, 4LL, &v762);
                                                        if ( v374 < 0 )
                                                          goto LABEL_509;
                                                        v374 = RtlUIntAdd(0LL, v373, &dwBytes);
                                                        if ( v374 < 0 )
                                                          goto LABEL_509;
                                                        if ( v788 - (unsigned int)dwBytes >= v376 )
                                                        {
                                                          v377 = *(unsigned int *)v762;
                                                          v374 = RtlULongLongAdd(v762, v375, &v762);
                                                          if ( v374 < 0 )
                                                            goto LABEL_509;
                                                          v374 = RtlUIntAdd((unsigned int)dwBytes, v378, &dwBytes);
                                                          if ( v374 < 0 )
                                                            goto LABEL_509;
                                                          if ( v788 - (unsigned int)dwBytes >= (unsigned int)v377 )
                                                          {
                                                            v374 = RtlUIntAdd(
                                                                     (unsigned int)dwBytes,
                                                                     (unsigned int)v377,
                                                                     &dwBytes);
                                                            if ( v374 < 0 )
                                                              goto LABEL_509;
                                                            v381 = (const void *)v762;
                                                            if ( (unsigned __int64)v788 + v379 >= v377 + v762
                                                              && v379 + v788 - v377 - v762 < 8 )
                                                            {
                                                              v382 = v380;
                                                              v374 = v380;
                                                              v383 = v380;
                                                              if ( !v762 )
                                                                goto LABEL_498;
                                                              v374 = RtlULongLongAdd(v762, (unsigned int)v377, &v762);
                                                              if ( v374 < 0 )
                                                                goto LABEL_506;
                                                              v385 = v762;
                                                              if ( (unsigned __int64)v381 < v762 )
                                                              {
                                                                do
                                                                {
                                                                  v374 = RtlULongLongAdd(v384, 4LL, &v762);
                                                                  if ( v374 < 0 )
                                                                    goto LABEL_506;
                                                                  if ( v762 > v387 )
                                                                    goto LABEL_501;
                                                                  v388 = RtlUIntAdd(4LL, *v386, &v759);
                                                                  v374 = v388;
                                                                  if ( v388 >= 0 )
                                                                    v390 = v759;
                                                                  v830 = v390;
                                                                  if ( v388 < 0 )
                                                                    goto LABEL_509;
                                                                  v374 = RtlULongLongAdd(v389, v390, &v761);
                                                                  if ( v374 < 0 )
                                                                    goto LABEL_509;
                                                                  v384 = v761;
                                                                  if ( (unsigned __int64)v761 > v385 )
                                                                    goto LABEL_501;
                                                                  ++v383;
                                                                }
                                                                while ( (unsigned __int64)v761 < v385 );
                                                              }
                                                              if ( v384 == (void *)v385 )
                                                              {
LABEL_498:
                                                                if ( (_DWORD)v377 )
                                                                {
                                                                  v391 = GetProcessHeap();
                                                                  v382 = (unsigned __int64)HeapAlloc(v391, 8u, v377);
                                                                  if ( !v382 )
                                                                  {
                                                                    v374 = -1073741801;
                                                                    goto LABEL_506;
                                                                  }
                                                                  v374 = 0;
                                                                }
                                                                if ( v381 )
                                                                  memcpy_0((void *)v382, v381, v377);
                                                                *((_QWORD *)&v786 + 1) = v382;
                                                                *(_QWORD *)&v786 = __PAIR64__(v377, v383);
LABEL_506:
                                                                if ( v374 < 0 || v372 == (_DWORD)v786 )
                                                                  goto LABEL_509;
                                                                goto LABEL_508;
                                                              }
LABEL_501:
                                                              v374 = -1073741811;
LABEL_509:
                                                              v7 = v374 | 0x10000000;
                                                              goto LABEL_510;
                                                            }
                                                          }
                                                        }
                                                      }
LABEL_508:
                                                      v374 = -1073741762;
                                                      goto LABEL_509;
                                                    }
                                                    v321 = (unsigned int)(-8 * v321);
                                                    v332 = v332 >> v321 << v321;
                                                  }
                                                  else
                                                  {
                                                    LODWORD(dwBytes) = 0;
                                                    LODWORD(v259) = -1;
                                                    v334 = 0;
                                                    v764 = 0;
                                                    v332 = 0;
                                                  }
                                                  v769 = v332;
                                                  goto LABEL_458;
                                                }
                                                v284 = 0;
                                                if ( v259 )
                                                {
                                                  *(_DWORD *)v295 = v285;
                                                  v296 = GetProcessHeap();
                                                  v297 = HeapAlloc(v296, 8u, v285);
                                                  if ( !v297 )
                                                  {
                                                    v284 = -1073741801;
                                                    LODWORD(v259) = 0;
                                                    goto LABEL_414;
                                                  }
                                                  v295[1] = v297;
                                                  memcpy_0(v297, v259, v285);
                                                  LODWORD(v259) = 0;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v295 = 0;
                                                  v295[1] = 0LL;
                                                }
                                                v298 = v761;
                                                if ( v761 )
                                                {
                                                  *((_DWORD *)v295 + 4) = v287;
                                                  v299 = GetProcessHeap();
                                                  v300 = HeapAlloc(v299, 8u, v287);
                                                  if ( !v300 )
                                                    goto LABEL_407;
                                                  v295[3] = v300;
                                                  v284 = 0;
                                                  memcpy_0(v300, v298, v287);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v295 + 4) = 0;
                                                  v295[3] = 0LL;
                                                }
                                                v301 = v779;
                                                if ( !v779 )
                                                {
                                                  *((_DWORD *)v295 + 8) = 0;
                                                  v295[5] = 0LL;
                                                  goto LABEL_413;
                                                }
                                                *((_DWORD *)v295 + 8) = v292;
                                                v302 = GetProcessHeap();
                                                v303 = HeapAlloc(v302, 8u, v292);
                                                if ( v303 )
                                                {
                                                  v295[5] = v303;
                                                  v284 = 0;
                                                  memcpy_0(v303, v301, v292);
LABEL_413:
                                                  v283 = v295;
                                                  v295 = 0LL;
LABEL_414:
                                                  if ( v295 )
                                                  {
                                                    v304 = (void *)v295[1];
                                                    if ( v304 )
                                                    {
                                                      v305 = GetProcessHeap();
                                                      HeapFree(v305, 0, v304);
                                                      v295[1] = 0LL;
                                                    }
                                                    v306 = (void *)v295[3];
                                                    if ( v306 )
                                                    {
                                                      v307 = GetProcessHeap();
                                                      HeapFree(v307, 0, v306);
                                                      v295[3] = 0LL;
                                                    }
                                                    v308 = (void *)v295[5];
                                                    if ( v308 )
                                                    {
                                                      v309 = GetProcessHeap();
                                                      HeapFree(v309, 0, v308);
                                                      v295[5] = 0LL;
                                                    }
                                                    v310 = GetProcessHeap();
                                                    HeapFree(v310, 0, v295);
                                                  }
                                                  goto LABEL_422;
                                                }
LABEL_407:
                                                v284 = -1073741801;
                                                goto LABEL_414;
                                              }
                                              goto LABEL_398;
                                            }
LABEL_432:
                                            v284 = -1073741675;
                                            goto LABEL_433;
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_398:
                                  v284 = -1073741762;
LABEL_433:
                                  LODWORD(v259) = 0;
                                  goto LABEL_434;
                                }
                              }
LABEL_195:
                              if ( v7 < 0 )
                                goto LABEL_106;
                              goto LABEL_196;
                            }
                            v136 = (unsigned int *)*((_QWORD *)&v763 + 1);
                            v762 = *((_QWORD *)&v763 + 1);
                            if ( (_DWORD)v763 )
                            {
                              do
                              {
                                v137 = RtlUIntAdd((unsigned int)v66, *v136, &v759);
                                v7 = v137;
                                if ( v137 >= 0 )
                                  v139 = v759;
                                v800 = v139;
                                if ( v137 < 0 )
                                  goto LABEL_195;
                                v7 = RtlULongLongAdd(v138, v139, &v762);
                                if ( v7 < 0 )
                                  goto LABEL_195;
                                v136 = (unsigned int *)v762;
                              }
                              while ( v140 + 1 < (unsigned int)v763 );
                            }
                            v7 = RtlULongLongAdd(v136, v66, &v781);
                            if ( v7 < 0 )
                              goto LABEL_195;
                            if ( (unsigned __int64)(v141 + 2) <= *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                            {
                              v142 = v781;
                              *v141 = v66;
                              *v142 = v815;
                              LODWORD(v763) = v763 + 1;
                              goto LABEL_195;
                            }
LABEL_175:
                            v7 = -1073741789;
                            goto LABEL_106;
                          }
                        }
                      }
                    }
                    else
                    {
                      v7 = -1073741811;
                    }
                    if ( v7 < 0 )
                      goto LABEL_106;
                    goto LABEL_178;
                  }
LABEL_106:
                  v9 = j;
                  goto LABEL_107;
                }
              }
LABEL_89:
              if ( v7 < 0 )
                goto LABEL_106;
              goto LABEL_90;
            }
            v68 = (unsigned int *)*((_QWORD *)&v763 + 1);
            v762 = *((_QWORD *)&v763 + 1);
            if ( (_DWORD)v763 )
            {
              while ( 1 )
              {
                v69 = RtlUIntAdd(4LL, *v68, &v759);
                v7 = v69;
                if ( v69 >= 0 )
                  v72 = v759;
                v796 = v72;
                if ( v69 < 0 )
                  break;
                v7 = RtlULongLongAdd(v71, v72, &v762);
                if ( v7 < 0 )
                  goto LABEL_86;
                v68 = (unsigned int *)v762;
                if ( v73 + 1 >= (unsigned int)v763 )
                  goto LABEL_82;
              }
              v66 = v70;
              goto LABEL_89;
            }
LABEL_82:
            v7 = RtlULongLongAdd(v68, 4LL, &v781);
            if ( v7 < 0 )
            {
              v66 = v54;
              goto LABEL_89;
            }
            if ( (unsigned __int64)v74 + v17 + 4 <= *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
            {
              v75 = v781;
              *v74 = v17;
              memcpy_0(v75, v16, v17);
              LODWORD(v763) = v763 + 1;
LABEL_86:
              v66 = 4LL;
              goto LABEL_89;
            }
LABEL_29:
            v7 = -1073741789;
            goto LABEL_30;
          }
        }
      }
    }
    else
    {
      v7 = -1073741811;
    }
    if ( v7 < 0 )
      goto LABEL_30;
    goto LABEL_69;
  }
  v7 = -2147024882;
LABEL_1017:
  v753 = v795;
LABEL_1018:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v789);
  if ( v7 >= 0 )
  {
    if ( v753 == 4 )
    {
      IsNull = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v841);
      v4 = v826;
      if ( IsNull )
        v756 = v755;
      v902 = *v756;
      goto LABEL_1033;
    }
    goto LABEL_1028;
  }
  if ( v7 != -805306316 )
  {
    if ( v7 == -805306139 || v7 == -1073425151 )
    {
      v7 = -1073418201;
    }
    else if ( v7 == -805306306 )
    {
      v7 = -1073418200;
      goto LABEL_1021;
    }
    if ( v7 != -2147024774 )
      goto LABEL_1021;
LABEL_1028:
    v4 = -1073418210;
    goto LABEL_1033;
  }
  v7 = -1073418222;
LABEL_1021:
  v4 = v7;
LABEL_1033:
  v3 = v825;
LABEL_3:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v841);
  if ( v4 >= 0 )
    *v3 = v902;
  return (unsigned int)v4;
}
