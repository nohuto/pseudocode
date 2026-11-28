/*
 * XREFs of ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804257F8
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800729E0 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18006FD10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18006FD30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18006FD50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B08F4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B0918 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B5198 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800C4068 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

bool CDesktopWatermark::s_IsTimeBasedLicenseOn(void)
{
  int v0; // esi
  HLOCAL v1; // rax
  unsigned int *v2; // r12
  int v3; // ebx
  int v4; // edi
  __int64 *v5; // r13
  void *v6; // r14
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // r15
  __int64 *v10; // r11
  size_t v11; // rsi
  HANDLE v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // r12
  unsigned int v15; // r14d
  int v16; // eax
  int v17; // r10d
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  size_t v29; // rdx
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  unsigned int v39; // ebx
  HANDLE v40; // rax
  _DWORD *v41; // rax
  _DWORD *v42; // rbx
  int v43; // edx
  unsigned int v44; // r10d
  _DWORD *v45; // rcx
  int v46; // eax
  int v47; // edx
  int v48; // eax
  int *v49; // r9
  int v50; // ebx
  int v51; // eax
  unsigned __int64 v52; // r9
  unsigned int v53; // r11d
  _DWORD *v54; // r9
  void *v55; // rcx
  int v56; // eax
  int v57; // edx
  int v58; // eax
  int *v59; // r9
  int v60; // ebx
  int v61; // eax
  unsigned __int64 v62; // r9
  unsigned int v63; // r11d
  unsigned int *v64; // r9
  void *v65; // rcx
  int v66; // eax
  size_t v67; // rdx
  int *v68; // r9
  int v69; // ebx
  int v70; // eax
  unsigned __int64 v71; // r9
  unsigned int v72; // r11d
  unsigned int v73; // r10d
  _DWORD *v74; // r9
  unsigned __int64 *v75; // rax
  unsigned int v76; // r10d
  __int64 v77; // rbx
  int v78; // eax
  int v79; // edx
  int v80; // eax
  int *v81; // r9
  int v82; // esi
  int v83; // eax
  unsigned __int64 v84; // r9
  unsigned int v85; // r11d
  _DWORD *v86; // r9
  void *v87; // rcx
  int v88; // eax
  unsigned int v89; // r10d
  int v90; // edx
  int v91; // eax
  int *v92; // r9
  int v93; // ebx
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r11d
  int v97; // edx
  _DWORD *v98; // r9
  _DWORD *v99; // rcx
  int v100; // eax
  int v101; // edx
  int *v102; // r9
  int v103; // ebx
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r11d
  unsigned int v107; // r10d
  int v108; // edx
  _DWORD *v109; // r9
  int *v110; // rcx
  int v111; // eax
  unsigned int v112; // ecx
  int v113; // r11d
  int v114; // eax
  unsigned int v115; // r11d
  int v116; // r9d
  int v117; // eax
  int v118; // r9d
  int v119; // eax
  int v120; // r9d
  int v121; // eax
  int v122; // r9d
  int v123; // eax
  int v124; // r9d
  int v125; // eax
  int v126; // r9d
  unsigned int *v127; // rbx
  void *v128; // r13
  unsigned int v129; // r14d
  int v130; // r15d
  unsigned __int64 v131; // r12
  int v132; // edi
  unsigned int v133; // ecx
  unsigned int v134; // ebx
  HANDLE v135; // rax
  _DWORD *v136; // rbx
  __int64 v137; // rdx
  size_t v138; // rcx
  HANDLE v139; // rax
  _QWORD *v140; // rsi
  int v141; // edi
  unsigned __int64 v142; // rbx
  _BYTE *v143; // rax
  _BYTE *v144; // r13
  unsigned __int8 *v145; // r10
  unsigned __int64 v146; // rcx
  __m128i v147; // xmm2
  __m128i v148; // xmm1
  __m128i v149; // xmm0
  __m128i v150; // xmm0
  __m128i v151; // xmm1
  __m128i v152; // xmm1
  __m128i v153; // xmm1
  __m128i v154; // xmm1
  int v155; // r11d
  unsigned int v156; // edx
  _BYTE *v157; // rdi
  int v158; // r8d
  int v159; // r9d
  char v160; // dl
  int v161; // eax
  unsigned int v162; // r11d
  int v163; // eax
  int v164; // eax
  unsigned __int64 v165; // r14
  _BYTE *v166; // rdi
  unsigned __int8 *v167; // rsi
  int v168; // eax
  int v169; // r10d
  int v170; // r9d
  int v171; // r10d
  int v172; // r9d
  int v173; // r11d
  unsigned int v174; // r8d
  int v175; // r11d
  int v176; // r8d
  int v177; // r11d
  unsigned int v178; // r8d
  int v179; // r11d
  int v180; // r8d
  int v181; // r11d
  int v182; // r8d
  int v183; // r11d
  int v184; // r8d
  unsigned int v185; // r11d
  unsigned int v186; // r8d
  int v187; // r11d
  int v188; // r8d
  int v189; // r11d
  int v190; // r8d
  int v191; // r11d
  int v192; // r8d
  int v193; // r11d
  int v194; // r8d
  unsigned int v195; // r11d
  int v196; // r8d
  unsigned int v197; // edi
  HANDLE v198; // rax
  _DWORD *v199; // rax
  _DWORD *v200; // rbx
  HANDLE v201; // rax
  void *v202; // rax
  HANDLE v203; // rax
  _OWORD *v204; // rax
  HANDLE v205; // rax
  _QWORD *v206; // rax
  void *v207; // r14
  HANDLE v208; // rax
  void *v209; // r14
  HANDLE v210; // rax
  void *v211; // r14
  HANDLE v212; // rax
  HANDLE v213; // rax
  void *v214; // rbx
  HANDLE v215; // rax
  void *v216; // rbx
  HANDLE v217; // rax
  void *v218; // rbx
  HANDLE v219; // rax
  void *v220; // rbx
  HANDLE v221; // rax
  HANDLE v222; // rax
  const void **v223; // rsi
  int v224; // ecx
  int v225; // edi
  int v226; // r9d
  unsigned int v227; // eax
  unsigned int v228; // ebx
  HANDLE v229; // rax
  _DWORD *v230; // r14
  void *v231; // rcx
  void *v232; // rcx
  HANDLE v233; // rax
  int v234; // ebx
  int v235; // esi
  int v236; // eax
  unsigned int v237; // r10d
  unsigned int v238; // ecx
  int v239; // eax
  unsigned int v240; // r9d
  unsigned int *v241; // rcx
  unsigned int v242; // r14d
  unsigned int v243; // r10d
  int v244; // r11d
  int v245; // r11d
  size_t v246; // rax
  bool v247; // zf
  unsigned int v248; // ebx
  int v249; // edi
  HANDLE v250; // rax
  unsigned int *v251; // rax
  unsigned __int64 v252; // rcx
  int v253; // r9d
  unsigned int v254; // r11d
  int v255; // r10d
  int v256; // r10d
  size_t v257; // rax
  int v258; // ecx
  unsigned int v259; // eax
  int *v260; // r15
  signed int LastError; // eax
  unsigned int v262; // edx
  DirectUI *v263; // rsi
  signed int v264; // edi
  FARPROC ProcAddress; // rax
  int v266; // eax
  SIZE_T v267; // r13
  unsigned __int64 v268; // r14
  unsigned __int64 v269; // r8
  unsigned int v270; // ecx
  unsigned int v271; // r10d
  unsigned __int64 v272; // r15
  unsigned int v273; // eax
  unsigned int v274; // r8d
  unsigned __int64 v275; // rcx
  unsigned __int64 v276; // rax
  unsigned int v277; // eax
  unsigned int v278; // r9d
  SIZE_T v279; // r12
  SIZE_T v280; // r8
  unsigned int v281; // eax
  unsigned int v282; // ecx
  unsigned int v283; // eax
  int v284; // r8d
  HANDLE v285; // rax
  _QWORD *v286; // rax
  _QWORD *v287; // rbx
  HANDLE v288; // rax
  void *v289; // rax
  HANDLE v290; // rax
  size_t v291; // r14
  void *v292; // rax
  const void *v293; // r14
  HANDLE v294; // rax
  void *v295; // rax
  void *v296; // r14
  HANDLE v297; // rax
  void *v298; // r14
  HANDLE v299; // rax
  void *v300; // r14
  HANDLE v301; // rax
  HANDLE v302; // rax
  void *v303; // rbx
  HANDLE v304; // rax
  void *v305; // rbx
  HANDLE v306; // rax
  void *v307; // rbx
  HANDLE v308; // rax
  HANDLE v309; // rax
  int v310; // edi
  SIZE_T v311; // r15
  unsigned __int64 v312; // rsi
  void *v313; // rax
  int v314; // ecx
  DirectUI *v315; // r14
  unsigned __int8 *v316; // r10
  _BYTE *v317; // r15
  void *v318; // rdx
  int v319; // r13d
  int v320; // r11d
  int v321; // r9d
  char v322; // r8
  int v323; // eax
  unsigned int v324; // r11d
  unsigned int v325; // ebx
  int v326; // eax
  int v327; // eax
  int v328; // ebx
  unsigned __int64 v329; // r12
  int v330; // r14d
  unsigned __int8 *v331; // rsi
  _BYTE *v332; // r15
  int v333; // eax
  int v334; // r10d
  int v335; // r9d
  int v336; // r10d
  int v337; // r11d
  int v338; // r9d
  unsigned int v339; // ebx
  int v340; // r11d
  unsigned int v341; // ebx
  int v342; // r11d
  int v343; // ebx
  unsigned int v344; // r11d
  int v345; // ebx
  int v346; // r11d
  int v347; // ebx
  unsigned int v348; // r11d
  int v349; // ebx
  int v350; // r11d
  unsigned int v351; // r8d
  int v352; // r11d
  int v353; // r8d
  int v354; // r11d
  int v355; // r8d
  unsigned int v356; // edx
  int v357; // r8d
  int v358; // edx
  int v359; // r8d
  unsigned int v360; // edx
  int v361; // r8d
  int v362; // ecx
  unsigned __int64 v363; // rax
  __m128i v364; // xmm2
  __m128i v365; // xmm1
  __m128i v366; // xmm0
  __m128i v367; // xmm0
  __m128i v368; // xmm1
  __m128i v369; // xmm1
  __m128i v370; // xmm1
  __m128i v371; // xmm1
  void *v372; // rbx
  HANDLE v373; // rax
  int v374; // edi
  int v375; // r13d
  int v376; // edx
  __int64 v377; // rdx
  SIZE_T v378; // r14
  int v379; // edx
  unsigned int v380; // r9d
  const void *v381; // rbx
  __int64 *v382; // r15
  unsigned int v383; // r12d
  SIZE_T v384; // r9
  size_t v385; // r11
  int *v386; // r9
  size_t v387; // r11
  int v388; // eax
  unsigned __int64 v389; // r9
  unsigned int v390; // r10d
  HANDLE v391; // rax
  __int64 *v392; // rax
  HANDLE v393; // rax
  _QWORD *v394; // rsi
  void *v395; // rbx
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  HANDLE v401; // rax
  HANDLE v402; // rax
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  HANDLE v411; // rax
  int v412; // edx
  int v413; // r9d
  int *v414; // rax
  int v415; // eax
  unsigned __int64 v416; // rcx
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  _QWORD *v420; // rax
  unsigned __int64 v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r9d
  _DWORD *v425; // rax
  unsigned __int64 v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r10d
  size_t v430; // r11
  unsigned int *v431; // rcx
  unsigned int v432; // ebx
  int v433; // r9d
  int v434; // r9d
  unsigned int *v435; // rax
  unsigned int v436; // ebx
  unsigned int *v437; // rcx
  unsigned int v438; // esi
  unsigned int v439; // r10d
  const void *v440; // r11
  int v441; // r9d
  int v442; // r9d
  _DWORD *v443; // rax
  int v444; // ecx
  void *v445; // rbx
  HANDLE v446; // rax
  void *v447; // rbx
  HANDLE v448; // rax
  HANDLE v449; // rax
  HANDLE v450; // rax
  __int64 *v451; // r14
  void *v452; // r13
  HANDLE v453; // rax
  __int64 *v454; // rax
  __int64 *v455; // r15
  size_t v456; // rsi
  HANDLE v457; // rax
  void *v458; // rax
  void *v459; // r12
  unsigned int v460; // r14d
  int v461; // ecx
  unsigned int v462; // ebx
  HANDLE v463; // rax
  _DWORD *v464; // rax
  _DWORD *v465; // rbx
  int v466; // edx
  _DWORD *v467; // rcx
  int v468; // r10d
  int v469; // r9d
  int *v470; // r9
  unsigned __int64 v471; // r9
  unsigned int v472; // r10d
  int v473; // r11d
  _DWORD *v474; // r9
  void *v475; // rcx
  int v476; // r9d
  int *v477; // r10
  unsigned __int64 v478; // r10
  unsigned int v479; // r9d
  int v480; // r11d
  unsigned int *v481; // r10
  void *v482; // rcx
  int *v483; // r10
  unsigned __int64 v484; // r10
  unsigned int v485; // r9d
  int v486; // r11d
  _DWORD *v487; // r10
  _QWORD *v488; // rax
  unsigned int v489; // ecx
  unsigned int v490; // r9d
  _DWORD *v491; // rbx
  __int64 *v492; // r14
  unsigned int v493; // r12d
  __int64 *v494; // r15
  DirectUI *v495; // r13
  int v496; // esi
  LPVOID v497; // r9
  unsigned int v498; // ecx
  unsigned int v499; // ebx
  HANDLE v500; // rax
  _DWORD *v501; // rbx
  __int64 v502; // rdx
  SIZE_T v503; // rcx
  HANDLE v504; // rax
  int v505; // esi
  __int64 *v506; // rsi
  _QWORD *v507; // r14
  int v508; // esi
  unsigned __int64 v509; // rbx
  SIZE_T v510; // rax
  _BYTE *v511; // r12
  unsigned __int64 v512; // rcx
  __m128i v513; // xmm2
  __m128i v514; // xmm1
  __m128i v515; // xmm0
  __m128i v516; // xmm0
  __m128i v517; // xmm1
  __m128i v518; // xmm1
  __m128i v519; // xmm1
  __m128i v520; // xmm1
  int v521; // r11d
  unsigned int v522; // edx
  _BYTE *v523; // r10
  int v524; // r13d
  int v525; // r8d
  int v526; // r11d
  int v527; // r9d
  char v528; // dl
  int v529; // eax
  int v530; // eax
  unsigned int v531; // r11d
  int v532; // eax
  unsigned __int64 v533; // r15
  int v534; // r14d
  _BYTE *v535; // r12
  unsigned __int8 *v536; // rsi
  int v537; // eax
  int v538; // r10d
  int v539; // r9d
  int v540; // r10d
  int v541; // r9d
  int v542; // r11d
  unsigned int v543; // r8d
  int v544; // r11d
  int v545; // r8d
  int v546; // r11d
  unsigned int v547; // r8d
  int v548; // r11d
  int v549; // r8d
  int v550; // r11d
  int v551; // r8d
  int v552; // r11d
  int v553; // r8d
  unsigned int v554; // r11d
  unsigned int v555; // r8d
  int v556; // r11d
  int v557; // r8d
  int v558; // r11d
  int v559; // r8d
  int v560; // r11d
  int v561; // r8d
  int v562; // r11d
  int v563; // r8d
  unsigned int v564; // r11d
  int v565; // r8d
  unsigned int v566; // esi
  HANDLE v567; // rax
  _DWORD *v568; // rax
  _DWORD *v569; // rbx
  HANDLE v570; // rax
  void *v571; // rax
  HANDLE v572; // rax
  _OWORD *v573; // rax
  HANDLE v574; // rax
  _QWORD *v575; // rax
  void *v576; // r15
  HANDLE v577; // rax
  void *v578; // r15
  HANDLE v579; // rax
  void *v580; // r15
  HANDLE v581; // rax
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  HANDLE v591; // rax
  const void **v592; // r14
  int v593; // ecx
  int v594; // esi
  unsigned int v595; // eax
  unsigned int v596; // ebx
  HANDLE v597; // rax
  _DWORD *v598; // r15
  int v599; // r12d
  SIZE_T v600; // rcx
  SIZE_T v601; // rcx
  HANDLE v602; // rax
  int v603; // ebx
  int v604; // eax
  unsigned int v605; // ecx
  int v606; // eax
  unsigned int v607; // r9d
  unsigned int *v608; // rcx
  unsigned int v609; // r14d
  int v610; // r10d
  int v611; // r10d
  SIZE_T v612; // rax
  unsigned int *v613; // rcx
  unsigned int v614; // r14d
  int v615; // r9d
  int v616; // r10d
  int v617; // r10d
  SIZE_T v618; // rax
  int v619; // ecx
  int v620; // r11d
  unsigned int v621; // eax
  unsigned int v622; // ebx
  int v623; // esi
  HANDLE v624; // rax
  _DWORD *v625; // rax
  signed int v626; // eax
  unsigned int v627; // edx
  __int64 *v628; // r14
  signed int v629; // esi
  FARPROC v630; // rax
  int v631; // eax
  SIZE_T v632; // r10
  unsigned __int64 v633; // r12
  unsigned __int64 v634; // r15
  unsigned __int64 v635; // r8
  unsigned int v636; // r9d
  unsigned int v637; // ecx
  SIZE_T v638; // r11
  unsigned int v639; // eax
  unsigned int v640; // r8d
  unsigned __int64 v641; // rcx
  unsigned int v642; // eax
  SIZE_T v643; // r13
  SIZE_T v644; // r8
  unsigned int v645; // eax
  int v646; // r8d
  unsigned int v647; // ecx
  unsigned int v648; // eax
  HANDLE v649; // rax
  _QWORD *v650; // rax
  _QWORD *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rax
  size_t v654; // r8
  HANDLE v655; // rax
  size_t v656; // r15
  void *v657; // rax
  const void *v658; // r12
  HANDLE v659; // rax
  void *v660; // rax
  void *v661; // r15
  HANDLE v662; // rax
  void *v663; // r15
  HANDLE v664; // rax
  void *v665; // r15
  HANDLE v666; // rax
  HANDLE v667; // rax
  void *v668; // rbx
  HANDLE v669; // rax
  void *v670; // rbx
  HANDLE v671; // rax
  void *v672; // rbx
  HANDLE v673; // rax
  HANDLE v674; // rax
  int v675; // esi
  SIZE_T v676; // r12
  __int64 v677; // rax
  SIZE_T v678; // r14
  DirectUI *v679; // rax
  int v680; // ecx
  DirectUI *v681; // r15
  unsigned __int8 *v682; // r9
  DirectUI *v683; // r8
  void *v684; // rdx
  int v685; // ebx
  int v686; // r12d
  int v687; // r10d
  char v688; // r11
  int v689; // eax
  unsigned int v690; // ebx
  unsigned int v691; // r11d
  int v692; // eax
  int v693; // eax
  int v694; // ebx
  SIZE_T v695; // r13
  int v696; // esi
  _BYTE *v697; // r15
  unsigned __int8 *v698; // r14
  int v699; // eax
  int v700; // r10d
  int v701; // r9d
  int v702; // r10d
  int v703; // r11d
  int v704; // r9d
  unsigned int v705; // ebx
  int v706; // r11d
  unsigned int v707; // ebx
  int v708; // r11d
  int v709; // ebx
  unsigned int v710; // r11d
  int v711; // ebx
  int v712; // r11d
  int v713; // ebx
  unsigned int v714; // r11d
  int v715; // ebx
  int v716; // r11d
  unsigned int v717; // r8d
  int v718; // r11d
  int v719; // r8d
  int v720; // r11d
  int v721; // r8d
  unsigned int v722; // edx
  int v723; // r8d
  int v724; // edx
  int v725; // r8d
  unsigned int v726; // edx
  int v727; // r8d
  int v728; // ecx
  unsigned __int64 v729; // rax
  __m128i v730; // xmm1
  __m128i v731; // xmm2
  __m128i v732; // xmm0
  __m128i v733; // xmm0
  __m128i v734; // xmm1
  __m128i v735; // xmm1
  __m128i v736; // xmm1
  __m128i v737; // xmm1
  void *v738; // rbx
  HANDLE v739; // rax
  int v740; // esi
  int v741; // edx
  __int64 v742; // rdx
  SIZE_T v743; // r14
  int v744; // edx
  unsigned int v745; // r9d
  int v746; // r10d
  const void *v747; // rbx
  __int64 *v748; // r12
  unsigned int v749; // r13d
  SIZE_T v750; // r9
  SIZE_T v751; // r11
  int *v752; // r9
  SIZE_T v753; // r11
  int v754; // eax
  unsigned __int64 v755; // r9
  unsigned int v756; // r10d
  HANDLE v757; // rax
  _QWORD *v758; // r14
  void *v759; // rbx
  HANDLE v760; // rax
  HANDLE v761; // rax
  __int64 *v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  HANDLE v767; // rax
  HANDLE v768; // rax
  HANDLE v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  HANDLE v776; // rax
  HANDLE v777; // rax
  unsigned int *v778; // rbx
  int v779; // edx
  unsigned int v780; // r9d
  int v781; // r10d
  int *v782; // rax
  int v783; // r9d
  int v784; // r9d
  _QWORD *v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  void *v788; // rbx
  HANDLE v789; // rax
  HANDLE v790; // rax
  HANDLE v791; // rax
  unsigned int v792; // eax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *v795; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v796; // [rsp+48h] [rbp-C0h] BYREF
  void *v797; // [rsp+50h] [rbp-B8h]
  LPVOID v798; // [rsp+58h] [rbp-B0h]
  __int64 *v799; // [rsp+60h] [rbp-A8h]
  unsigned __int8 *v800; // [rsp+68h] [rbp-A0h]
  SIZE_T v801; // [rsp+70h] [rbp-98h] BYREF
  size_t pcchLength; // [rsp+78h] [rbp-90h] BYREF
  _DWORD *v803; // [rsp+80h] [rbp-88h] BYREF
  size_t v804; // [rsp+88h] [rbp-80h] BYREF
  void *v805; // [rsp+90h] [rbp-78h]
  LPVOID i; // [rsp+98h] [rbp-70h] BYREF
  DirectUI *v807; // [rsp+A0h] [rbp-68h]
  int v808; // [rsp+A8h] [rbp-60h]
  int v809; // [rsp+ACh] [rbp-5Ch]
  int v810; // [rsp+B0h] [rbp-58h]
  int v811; // [rsp+B4h] [rbp-54h]
  __int64 *v812; // [rsp+B8h] [rbp-50h]
  unsigned int v813; // [rsp+C0h] [rbp-48h]
  int v814; // [rsp+C4h] [rbp-44h]
  int v815; // [rsp+C8h] [rbp-40h]
  unsigned int v816; // [rsp+CCh] [rbp-3Ch]
  size_t v817; // [rsp+D0h] [rbp-38h] BYREF
  void *v818; // [rsp+D8h] [rbp-30h]
  SIZE_T v819; // [rsp+E0h] [rbp-28h] BYREF
  void *v820; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v821; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v822; // [rsp+F8h] [rbp-10h]
  unsigned int v823; // [rsp+FCh] [rbp-Ch]
  int v824; // [rsp+100h] [rbp-8h]
  int v825; // [rsp+104h] [rbp-4h]
  int v826; // [rsp+108h] [rbp+0h]
  unsigned int v827; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned int v828; // [rsp+110h] [rbp+8h]
  unsigned int v829; // [rsp+114h] [rbp+Ch] BYREF
  unsigned int v830; // [rsp+118h] [rbp+10h]
  unsigned __int64 v831; // [rsp+120h] [rbp+18h]
  LPVOID v832; // [rsp+128h] [rbp+20h]
  int v833; // [rsp+130h] [rbp+28h]
  int v834; // [rsp+134h] [rbp+2Ch]
  int v835; // [rsp+138h] [rbp+30h]
  unsigned int v836; // [rsp+13Ch] [rbp+34h]
  int v837; // [rsp+140h] [rbp+38h]
  int v838; // [rsp+144h] [rbp+3Ch]
  int v839; // [rsp+148h] [rbp+40h]
  int v840; // [rsp+14Ch] [rbp+44h]
  int v841; // [rsp+150h] [rbp+48h]
  int v842; // [rsp+154h] [rbp+4Ch]
  int v843; // [rsp+158h] [rbp+50h]
  int v844; // [rsp+15Ch] [rbp+54h]
  int v845; // [rsp+160h] [rbp+58h]
  int v846; // [rsp+168h] [rbp+60h]
  unsigned int v847; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v848; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v849; // [rsp+174h] [rbp+6Ch]
  unsigned int v850; // [rsp+178h] [rbp+70h]
  int v851; // [rsp+17Ch] [rbp+74h]
  unsigned int v852; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v853; // [rsp+184h] [rbp+7Ch] BYREF
  unsigned int v854; // [rsp+188h] [rbp+80h]
  unsigned int v855; // [rsp+18Ch] [rbp+84h]
  unsigned int v856; // [rsp+190h] [rbp+88h]
  unsigned __int64 v857; // [rsp+198h] [rbp+90h]
  LPVOID v858; // [rsp+1A0h] [rbp+98h]
  LPVOID v859; // [rsp+1A8h] [rbp+A0h]
  LPVOID v860; // [rsp+1B0h] [rbp+A8h]
  void *v861; // [rsp+1B8h] [rbp+B0h]
  LPVOID v862; // [rsp+1C0h] [rbp+B8h]
  int v863; // [rsp+1C8h] [rbp+C0h]
  int v864; // [rsp+1D0h] [rbp+C8h]
  int v865; // [rsp+1D8h] [rbp+D0h]
  int v866; // [rsp+1DCh] [rbp+D4h]
  int v867; // [rsp+1E0h] [rbp+D8h]
  int v868; // [rsp+1E4h] [rbp+DCh]
  int v869; // [rsp+1E8h] [rbp+E0h]
  int v870; // [rsp+1ECh] [rbp+E4h]
  int v871; // [rsp+1F0h] [rbp+E8h]
  int v872; // [rsp+1F4h] [rbp+ECh]
  int v873; // [rsp+1F8h] [rbp+F0h]
  int v874; // [rsp+200h] [rbp+F8h]
  int v875; // [rsp+208h] [rbp+100h]
  unsigned int v876; // [rsp+20Ch] [rbp+104h]
  int v877; // [rsp+210h] [rbp+108h]
  int v878; // [rsp+214h] [rbp+10Ch]
  unsigned int v879; // [rsp+218h] [rbp+110h]
  LPVOID lpMem; // [rsp+220h] [rbp+118h]
  LPVOID v881; // [rsp+228h] [rbp+120h]
  unsigned int *v882; // [rsp+230h] [rbp+128h] BYREF
  int v883; // [rsp+238h] [rbp+130h]
  int v884; // [rsp+23Ch] [rbp+134h]
  unsigned int v885; // [rsp+240h] [rbp+138h]
  int v886; // [rsp+244h] [rbp+13Ch]
  unsigned __int64 v887; // [rsp+248h] [rbp+140h]
  size_t v888; // [rsp+250h] [rbp+148h]
  size_t v889; // [rsp+258h] [rbp+150h]
  unsigned __int64 v890; // [rsp+260h] [rbp+158h]
  size_t v891; // [rsp+268h] [rbp+160h]
  unsigned __int64 v892; // [rsp+270h] [rbp+168h]
  size_t Size; // [rsp+278h] [rbp+170h]
  void *v894; // [rsp+280h] [rbp+178h]
  unsigned __int64 v895; // [rsp+288h] [rbp+180h]
  __int64 *v896; // [rsp+290h] [rbp+188h]
  __int64 *v897; // [rsp+298h] [rbp+190h]
  __int64 v898; // [rsp+2A0h] [rbp+198h]
  __int64 *v899; // [rsp+2A8h] [rbp+1A0h]
  __int64 v900; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v901; // [rsp+2B8h] [rbp+1B0h]
  __int64 *v902; // [rsp+2C0h] [rbp+1B8h]
  HMODULE phModule; // [rsp+2C8h] [rbp+1C0h] BYREF
  unsigned __int64 v904; // [rsp+2D0h] [rbp+1C8h]
  int *v905; // [rsp+2D8h] [rbp+1D0h]
  _QWORD *v906; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v907; // [rsp+2E8h] [rbp+1E0h]
  size_t v908; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v909; // [rsp+2F8h] [rbp+1F0h]
  _DWORD *v910; // [rsp+300h] [rbp+1F8h]
  __int64 v911; // [rsp+308h] [rbp+200h]
  void *v912; // [rsp+310h] [rbp+208h]
  void *v913; // [rsp+318h] [rbp+210h]
  unsigned __int64 v914; // [rsp+320h] [rbp+218h]
  unsigned __int64 v915; // [rsp+328h] [rbp+220h]
  __int64 *v916; // [rsp+330h] [rbp+228h]
  __int64 *v917; // [rsp+338h] [rbp+230h]
  __int64 v918; // [rsp+340h] [rbp+238h]
  __int64 *v919; // [rsp+348h] [rbp+240h]
  __int64 v920; // [rsp+350h] [rbp+248h]
  __int64 *v921; // [rsp+358h] [rbp+250h]
  SIZE_T v922; // [rsp+360h] [rbp+258h]
  HMODULE hModule; // [rsp+368h] [rbp+260h] BYREF
  SIZE_T v924; // [rsp+370h] [rbp+268h]
  unsigned int v925; // [rsp+378h] [rbp+270h]
  int v926; // [rsp+37Ch] [rbp+274h]
  int v927; // [rsp+380h] [rbp+278h]
  void *Src; // [rsp+388h] [rbp+280h]
  _QWORD v929[2]; // [rsp+390h] [rbp+288h] BYREF
  int v930; // [rsp+3A0h] [rbp+298h]
  unsigned int v931; // [rsp+3A4h] [rbp+29Ch]
  int v932; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v933[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v934; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v935; // [rsp+3C4h] [rbp+2BCh]
  int v936; // [rsp+3C8h] [rbp+2C0h]
  __int64 v937; // [rsp+3D0h] [rbp+2C8h]
  int *v938; // [rsp+3D8h] [rbp+2D0h]
  _QWORD *v939; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v940; // [rsp+3E8h] [rbp+2E0h] BYREF
  unsigned int v941; // [rsp+3ECh] [rbp+2E4h]

  v0 = 0;
  v941 = 0;
  v882 = 0LL;
  v846 = 0;
  v819 = 0LL;
  v841 = 0;
  v856 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v819, (__int64)v1);
  v2 = (unsigned int *)v819;
  v797 = (void *)v819;
  if ( !v819 )
  {
    v3 = v833;
    v4 = -2147024882;
    goto LABEL_1103;
  }
  v804 = 0LL;
  v5 = 0LL;
  v805 = 0LL;
  v831 = 0LL;
  v832 = 0LL;
  v6 = 0LL;
  Src = &unk_1805EC690;
  v851 = 0;
  v825 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v844 = -1;
  v9 = v8;
  if ( !v8 )
  {
    v4 = -1073741801;
    v10 = 0LL;
    goto LABEL_647;
  }
  memcpy_0(v8, Src, Size);
  v11 = (unsigned int)Size;
  v6 = v9;
  v798 = v9;
  v894 = &unk_1805EC5E0;
  v889 = 8LL;
  v12 = GetProcessHeap();
  v13 = (__int64 *)HeapAlloc(v12, 8u, 8uLL);
  v14 = v13;
  if ( !v13 )
  {
    v4 = -1073741801;
    v0 = 0;
    v10 = 0LL;
LABEL_646:
    v2 = (unsigned int *)v797;
    goto LABEL_647;
  }
  memcpy_0(v13, v894, v889);
  v15 = v889;
  v5 = v14;
  v812 = v14;
  v887 = __rdtsc();
  HIDWORD(dwBytes) = 0;
  v16 = RtlUIntAdd(4u, 4, &v795);
  v17 = v824;
  v4 = v16;
  if ( v16 >= 0 )
    v17 = (int)v795;
  v824 = v17;
  if ( v16 < 0 )
    goto LABEL_25;
  v18 = RtlUIntAdd(0, v17, (_DWORD *)&dwBytes + 1);
  v4 = v18 | 0x10000000;
  if ( v18 < 0 )
  {
    v0 = v19;
    goto LABEL_645;
  }
  v20 = RtlUIntAdd((int)v10 + 4, v11, &v795);
  v4 = v20;
  if ( v20 >= 0 )
    v21 = (int)v795;
  v824 = v21;
  if ( v20 < 0 )
    goto LABEL_25;
  v22 = RtlUIntAdd(HIDWORD(dwBytes), v21, (_DWORD *)&dwBytes + 1);
  v4 = v22 | 0x10000000;
  if ( v22 < 0 )
    goto LABEL_25;
  v23 = RtlUIntAdd((int)v10 + 4, v15, &v795);
  v4 = v23;
  if ( v23 >= 0 )
    v24 = (int)v795;
  v824 = v24;
  if ( v23 < 0 )
    goto LABEL_25;
  v25 = RtlUIntAdd(HIDWORD(dwBytes), v24, (_DWORD *)&dwBytes + 1);
  v4 = v25 | 0x10000000;
  if ( v25 < 0 )
    goto LABEL_25;
  v26 = RtlUIntAdd((int)v10 + 4, (int)v10 + 8, &v795);
  v4 = v26;
  if ( v26 >= 0 )
    v27 = (int)v795;
  v824 = v27;
  if ( v26 < 0 )
    goto LABEL_25;
  v28 = RtlUIntAdd(HIDWORD(dwBytes), v27, (_DWORD *)&dwBytes + 1);
  v4 = v28 | 0x10000000;
  if ( v28 < 0 )
    goto LABEL_25;
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v29, &pcchLength) < 0 )
  {
    v4 = -1073741762;
    goto LABEL_25;
  }
  v30 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v795);
  v4 = v30;
  if ( v30 >= 0 )
    v31 = (int)v795;
  v824 = v31;
  if ( v30 < 0 )
    goto LABEL_25;
  v32 = RtlUIntAdd(HIDWORD(dwBytes), v31, (_DWORD *)&dwBytes + 1);
  v4 = v32 | 0x10000000;
  if ( v32 < 0 )
    goto LABEL_25;
  v33 = RtlUIntAdd(4u, 4, &v795);
  v4 = v33;
  if ( v33 >= 0 )
    v34 = (int)v795;
  v824 = v34;
  if ( v33 < 0 )
    goto LABEL_25;
  v35 = RtlUIntAdd(HIDWORD(dwBytes), v34, (_DWORD *)&dwBytes + 1);
  v4 = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_25;
  v36 = RtlUIntAdd(4u, 4, &v795);
  v4 = v36;
  if ( v36 >= 0 )
    v37 = (int)v795;
  v824 = v37;
  if ( v36 < 0 )
    goto LABEL_25;
  v38 = RtlUIntAdd(HIDWORD(dwBytes), v37, (_DWORD *)&dwBytes + 1);
  v4 = v38 | 0x10000000;
  if ( v38 < 0 )
    goto LABEL_25;
  HIDWORD(v804) = HIDWORD(dwBytes);
  v39 = HIDWORD(dwBytes);
  v40 = GetProcessHeap();
  v41 = HeapAlloc(v40, 8u, v39);
  v10 = 0LL;
  v42 = v41;
  if ( !v41 )
  {
    v4 = -1073741801;
LABEL_644:
    v0 = 0;
    goto LABEL_645;
  }
  v805 = v41;
  LODWORD(v804) = 0;
  v863 = 0;
  v4 = RtlULongLongAdd((unsigned __int64)v41, 4LL, &v803);
  if ( v4 >= 0 )
  {
    if ( v42 + 2 > (_DWORD *)((char *)v42 + HIDWORD(v804)) )
    {
      v4 = -1073741789;
      v0 = (int)v10;
      goto LABEL_645;
    }
    v45 = v803;
    *v42 = v43;
    *v45 = v863;
    v44 = v804 + 1;
    LODWORD(v804) = v804 + 1;
  }
  if ( v4 < 0 )
  {
LABEL_25:
    v0 = (int)v10;
LABEL_645:
    v6 = v9;
    goto LABEL_646;
  }
  if ( (_DWORD)v11 )
  {
    if ( v805 == v10 )
    {
      v46 = RtlUIntAdd(4u, v11, &v795);
      v47 = v834;
      v4 = v46;
      if ( v46 >= 0 )
        v47 = (int)v795;
      v834 = v47;
      if ( v46 >= 0 )
      {
        v48 = RtlUIntAdd(HIDWORD(v804), v47, (_DWORD *)&v804 + 1);
        v44 = v804;
        v4 = v48;
        if ( v48 >= 0 )
        {
          v44 = v804 + 1;
          LODWORD(v804) = v804 + 1;
          goto LABEL_63;
        }
      }
    }
    else
    {
      v49 = (int *)v805;
      v50 = (int)v10;
      pcchLength = (size_t)v805;
      if ( v44 )
      {
        while ( 1 )
        {
          v51 = RtlUIntAdd(4u, *v49, &v795);
          v4 = v51;
          if ( v51 >= 0 )
            v53 = (unsigned int)v795;
          v834 = v53;
          if ( v51 < 0 )
            break;
          v4 = RtlULongLongAdd(v52, v53, &pcchLength);
          if ( v4 < 0 )
            break;
          v49 = (int *)pcchLength;
          if ( ++v50 >= v44 )
            goto LABEL_58;
        }
      }
      else
      {
LABEL_58:
        v4 = RtlULongLongAdd((unsigned __int64)v49, 4LL, &v803);
        if ( v4 < 0 )
          goto LABEL_62;
        if ( (char *)v54 + v11 + 4 > (char *)v805 + HIDWORD(v804) )
          goto LABEL_643;
        v55 = v803;
        *v54 = v11;
        memcpy_0(v55, v9, v11);
        v44 = v804 + 1;
        LODWORD(v804) = v804 + 1;
      }
      v10 = 0LL;
    }
  }
  else
  {
    v4 = -1073741811;
  }
LABEL_62:
  if ( v4 < 0 )
    goto LABEL_644;
LABEL_63:
  if ( v15 )
  {
    if ( v805 )
    {
      v59 = (int *)v805;
      v60 = (int)v10;
      pcchLength = (size_t)v805;
      if ( v44 )
      {
        while ( 1 )
        {
          v61 = RtlUIntAdd(4u, *v59, &v795);
          v4 = v61;
          if ( v61 >= 0 )
            v63 = (unsigned int)v795;
          v835 = v63;
          if ( v61 < 0 )
            break;
          v4 = RtlULongLongAdd(v62, v63, &pcchLength);
          if ( v4 < 0 )
            break;
          v59 = (int *)pcchLength;
          if ( ++v60 >= v44 )
            goto LABEL_77;
        }
      }
      else
      {
LABEL_77:
        v4 = RtlULongLongAdd((unsigned __int64)v59, 4LL, &v803);
        if ( v4 < 0 )
          goto LABEL_81;
        if ( (char *)v64 + v15 + 4 > (char *)v805 + HIDWORD(v804) )
          goto LABEL_643;
        v65 = v803;
        *v64 = v15;
        memcpy_0(v65, v14, v15);
        v44 = v804 + 1;
        LODWORD(v804) = v804 + 1;
      }
      v10 = 0LL;
    }
    else
    {
      v56 = RtlUIntAdd(4u, v15, &v795);
      v57 = v835;
      v4 = v56;
      if ( v56 >= 0 )
        v57 = (int)v795;
      v835 = v57;
      if ( v56 >= 0 )
      {
        v58 = RtlUIntAdd(HIDWORD(v804), v57, (_DWORD *)&v804 + 1);
        v44 = v804;
        v4 = v58;
        if ( v58 >= 0 )
        {
          v44 = v804 + 1;
          LODWORD(v804) = v804 + 1;
          goto LABEL_82;
        }
      }
    }
  }
  else
  {
    v4 = -1073741811;
  }
LABEL_81:
  if ( v4 < 0 )
    goto LABEL_644;
LABEL_82:
  v895 = v887;
  if ( v805 )
  {
    v68 = (int *)v805;
    v69 = (int)v10;
    pcchLength = (size_t)v805;
    if ( v44 )
    {
      while ( 1 )
      {
        v70 = RtlUIntAdd(4u, *v68, &v795);
        v4 = v70;
        if ( v70 >= 0 )
          v72 = (unsigned int)v795;
        v836 = v72;
        if ( v70 < 0 )
          break;
        v4 = RtlULongLongAdd(v71, v72, &pcchLength);
        if ( v4 < 0 )
          break;
        v68 = (int *)pcchLength;
        if ( ++v69 >= v73 )
          goto LABEL_95;
      }
      v10 = 0LL;
    }
    else
    {
LABEL_95:
      v4 = RtlULongLongAdd((unsigned __int64)v68, 4LL, &v803);
      if ( v4 >= 0 )
      {
        if ( v74 + 3 > (_DWORD *)((char *)v805 + HIDWORD(v804)) )
          goto LABEL_643;
        v75 = (unsigned __int64 *)v803;
        *v74 = 8;
        *v75 = v895;
        LODWORD(v804) = v804 + 1;
      }
    }
  }
  else
  {
    v66 = RtlUIntAdd(4u, 8, &v795);
    v67 = v836;
    v4 = v66;
    if ( v66 >= 0 )
      v67 = (unsigned int)v795;
    v836 = v67;
    if ( v66 >= 0 )
    {
      v4 = RtlUIntAdd(HIDWORD(v804), v67, (_DWORD *)&v804 + 1);
      if ( v4 >= 0 )
      {
        LODWORD(v804) = v804 + 1;
        goto LABEL_100;
      }
    }
  }
  if ( v4 < 0 )
    goto LABEL_644;
LABEL_100:
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v67, &pcchLength) < 0 )
  {
    v4 = -1073741762;
    goto LABEL_644;
  }
  v4 = RtlULongLongAdd(pcchLength, 1LL, &pcchLength);
  if ( v4 >= 0 )
  {
    v77 = (unsigned int)(2 * pcchLength);
    if ( (_DWORD)v77 )
    {
      if ( v805 )
      {
        v81 = (int *)v805;
        v82 = (int)v10;
        pcchLength = (size_t)v805;
        if ( v76 )
        {
          while ( 1 )
          {
            v83 = RtlUIntAdd(4u, *v81, &v795);
            v4 = v83;
            if ( v83 >= 0 )
              v85 = (unsigned int)v795;
            v837 = v85;
            if ( v83 < 0 )
              break;
            v4 = RtlULongLongAdd(v84, v85, &pcchLength);
            if ( v4 < 0 )
              break;
            v81 = (int *)pcchLength;
            if ( ++v82 >= v76 )
              goto LABEL_116;
          }
        }
        else
        {
LABEL_116:
          v4 = RtlULongLongAdd((unsigned __int64)v81, 4LL, &v803);
          if ( v4 < 0 )
            goto LABEL_122;
          if ( (char *)v86 + v77 + 4 > (char *)v805 + HIDWORD(v804) )
          {
            v4 = -1073741789;
            goto LABEL_122;
          }
          v87 = v803;
          *v86 = v77;
          memcpy_0(v87, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v77);
          v76 = v804 + 1;
          LODWORD(v804) = v804 + 1;
        }
        v10 = 0LL;
      }
      else
      {
        v78 = RtlUIntAdd(4u, v77, &v795);
        v79 = v837;
        v4 = v78;
        if ( v78 >= 0 )
          v79 = (int)v795;
        v837 = v79;
        if ( v78 >= 0 )
        {
          v80 = RtlUIntAdd(HIDWORD(v804), v79, (_DWORD *)&v804 + 1);
          v76 = v804;
          v4 = v80;
          if ( v80 >= 0 )
          {
            v76 = v804 + 1;
            v4 = (int)v10;
            LODWORD(v804) = v804 + 1;
          }
        }
      }
    }
    else
    {
      v4 = -1073741811;
    }
  }
LABEL_122:
  if ( v4 < 0 )
    goto LABEL_644;
  v864 = v841;
  if ( v805 )
  {
    v92 = (int *)v805;
    v93 = (int)v10;
    pcchLength = (size_t)v805;
    if ( v76 )
    {
      while ( 1 )
      {
        v94 = RtlUIntAdd(4u, *v92, &v795);
        v4 = v94;
        if ( v94 >= 0 )
          v96 = (unsigned int)v795;
        v838 = v96;
        if ( v94 < 0 )
          break;
        v4 = RtlULongLongAdd(v95, v96, &pcchLength);
        if ( v4 < 0 )
          break;
        v92 = (int *)pcchLength;
        if ( ++v93 >= v89 )
          goto LABEL_135;
      }
      v10 = 0LL;
    }
    else
    {
LABEL_135:
      v4 = RtlULongLongAdd((unsigned __int64)v92, 4LL, &v803);
      if ( v4 >= 0 )
      {
        if ( v98 + 2 > (_DWORD *)((char *)v805 + HIDWORD(v804)) )
          goto LABEL_643;
        v99 = v803;
        *v98 = v97;
        *v99 = v864;
        v89 = v804 + 1;
        LODWORD(v804) = v804 + 1;
      }
    }
  }
  else
  {
    v88 = RtlUIntAdd(4u, 4, &v795);
    v90 = v838;
    v4 = v88;
    if ( v88 >= 0 )
      v90 = (int)v795;
    v838 = v90;
    if ( v88 >= 0 )
    {
      v91 = RtlUIntAdd(HIDWORD(v804), v90, (_DWORD *)&v804 + 1);
      v89 = v804;
      v4 = v91;
      if ( v91 >= 0 )
      {
        v89 = v804 + 1;
        LODWORD(v804) = v804 + 1;
        goto LABEL_140;
      }
    }
  }
  if ( v4 < 0 )
    goto LABEL_644;
LABEL_140:
  v845 = 4;
  if ( v805 )
  {
    v102 = (int *)v805;
    v103 = (int)v10;
    pcchLength = (size_t)v805;
    if ( v89 )
    {
      while ( 1 )
      {
        v104 = RtlUIntAdd(4u, *v102, &v795);
        v4 = v104;
        if ( v104 >= 0 )
          v106 = (unsigned int)v795;
        v839 = v106;
        if ( v104 < 0 )
          break;
        v4 = RtlULongLongAdd(v105, v106, &pcchLength);
        if ( v4 < 0 )
          break;
        v102 = (int *)pcchLength;
        if ( ++v103 >= v107 )
          goto LABEL_152;
      }
      v10 = 0LL;
      goto LABEL_156;
    }
LABEL_152:
    v4 = RtlULongLongAdd((unsigned __int64)v102, 4LL, &v803);
    if ( v4 < 0 )
      goto LABEL_156;
    if ( v109 + 2 <= (_DWORD *)((char *)v805 + HIDWORD(v804)) )
    {
      v110 = v803;
      *v109 = v108;
      *v110 = v845;
      LODWORD(v804) = v804 + 1;
      goto LABEL_156;
    }
LABEL_643:
    v4 = -1073741789;
    goto LABEL_644;
  }
  v100 = RtlUIntAdd(4u, 4, &v795);
  v101 = v839;
  v4 = v100;
  if ( v100 >= 0 )
    v101 = (int)v795;
  v839 = v101;
  if ( v100 >= 0 )
  {
    v4 = RtlUIntAdd(HIDWORD(v804), v101, (_DWORD *)&v804 + 1);
    if ( v4 >= 0 )
    {
      LODWORD(v804) = v804 + 1;
      goto LABEL_157;
    }
  }
LABEL_156:
  if ( v4 < 0 )
    goto LABEL_644;
LABEL_157:
  v111 = RtlUIntAdd(4u, 4, &v795);
  v113 = v826;
  v4 = v111;
  if ( v111 >= 0 )
    v113 = (int)v795;
  v826 = v113;
  if ( v111 < 0 )
    goto LABEL_182;
  HIDWORD(dwBytes) = v113;
  v114 = RtlUIntAdd(v112, 8, &v795);
  v116 = v115;
  v4 = v114;
  if ( v114 >= 0 )
    v116 = (int)v795;
  v826 = v116;
  if ( v114 < 0 )
    goto LABEL_182;
  v4 = RtlUIntAdd(v115, v116, (_DWORD *)&dwBytes + 1);
  if ( v4 < 0 )
    goto LABEL_182;
  v117 = RtlUIntAdd(4u, 4, &v795);
  v4 = v117;
  if ( v117 >= 0 )
    v118 = (int)v795;
  v826 = v118;
  if ( v117 < 0 )
    goto LABEL_182;
  v4 = RtlUIntAdd(HIDWORD(dwBytes), v118, (_DWORD *)&dwBytes + 1);
  if ( v4 < 0 )
    goto LABEL_182;
  v119 = RtlUIntAdd(4u, 4, &v795);
  v4 = v119;
  if ( v119 >= 0 )
    v120 = (int)v795;
  v826 = v120;
  if ( v119 < 0 )
    goto LABEL_182;
  v4 = RtlUIntAdd(HIDWORD(dwBytes), v120, (_DWORD *)&dwBytes + 1);
  if ( v4 < 0 )
    goto LABEL_182;
  v121 = RtlUIntAdd(4u, 4, &v795);
  v4 = v121;
  if ( v121 >= 0 )
    v122 = (int)v795;
  v826 = v122;
  if ( v121 < 0 )
    goto LABEL_182;
  v4 = RtlUIntAdd(HIDWORD(dwBytes), v122, (_DWORD *)&dwBytes + 1);
  if ( v4 < 0 )
    goto LABEL_182;
  v123 = RtlUIntAdd(4u, 4, &v795);
  v4 = v123;
  if ( v123 >= 0 )
    v124 = (int)v795;
  v826 = v124;
  if ( v123 < 0 )
  {
LABEL_182:
    v126 = v845;
  }
  else
  {
    v125 = RtlUIntAdd(HIDWORD(dwBytes), v124, (_DWORD *)&dwBytes + 1);
    v126 = v845;
    v4 = v125;
    if ( v125 >= 0 )
      v126 = HIDWORD(dwBytes);
  }
  HIDWORD(dwBytes) = v126;
  v10 = 0LL;
  if ( v4 < 0 )
    goto LABEL_644;
  v127 = 0LL;
  v800 = 0LL;
  i = 0LL;
  v128 = 0LL;
  v129 = 0;
  v860 = 0LL;
  v799 = 0LL;
  v130 = 0;
  LODWORD(v821) = 0;
  v131 = 0LL;
  v823 = 0;
  v807 = 0LL;
  v801 = 0LL;
  v830 = 0;
  v890 = __rdtsc();
  v829 = 8;
  v132 = RtlUIntAdd(8u, SHIDWORD(v804), &v829);
  if ( v132 >= 0 )
  {
    v133 = (v829 + 7) & 0xFFFFFFF8;
    if ( v133 >= v829 )
    {
      v829 = (v829 + 7) & 0xFFFFFFF8;
      v134 = v133;
      v135 = GetProcessHeap();
      v136 = HeapAlloc(v135, 8u, v134);
      if ( v136 )
      {
        *v136 = v804;
        pcchLength = (size_t)v136;
        v132 = RtlULongLongAdd((unsigned __int64)v136, 4LL, &pcchLength);
        if ( v132 < 0
          || (v138 = pcchLength,
              *(_DWORD *)pcchLength = HIDWORD(v804),
              v132 = RtlULongLongAdd(v138, v137, &pcchLength),
              v132 < 0) )
        {
          v139 = GetProcessHeap();
          HeapFree(v139, 0, v136);
        }
        else
        {
          *(_QWORD *)((char *)v136 + v829 - 8) = v890;
          memcpy_0((void *)pcchLength, v805, HIDWORD(v804));
          v129 = v829;
          v128 = v136;
          v800 = (unsigned __int8 *)v136;
        }
      }
      else
      {
        v132 = -1073741801;
      }
      v127 = 0LL;
      v10 = 0LL;
    }
    else
    {
      v132 = -1073741675;
    }
  }
  v4 = v132 | 0x10000000;
  if ( v4 < 0 )
  {
    v260 = 0LL;
    v230 = 0LL;
    goto LABEL_514;
  }
  v897 = v10;
  v140 = v10;
  v898 = (__int64)v10;
  v899 = v10;
  v900 = (__int64)v10;
  lpMem = v10;
  v896 = v10;
  pcchLength = (size_t)v10;
  if ( !v128 )
  {
    v141 = -1073741811;
    goto LABEL_255;
  }
  v142 = v129;
  if ( v129 )
  {
    v143 = DirectUI::HAlloc((DirectUI *)(v129 + 8LL));
    v144 = v143;
    if ( v143 )
    {
      v145 = v800;
      LOBYTE(v143) = 0;
      LODWORD(v796) = (_DWORD)v143;
      v146 = 0LL;
      if ( v129 >= 0x20uLL )
      {
        v147 = 0LL;
        v148 = 0LL;
        do
        {
          v147 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v800[v146]), v147);
          v149 = _mm_loadu_si128((const __m128i *)&v800[v146 + 16]);
          v146 += 32LL;
          v150 = _mm_xor_si128(v149, v148);
          v148 = v150;
        }
        while ( v146 < (v129 & 0xFFFFFFE0) );
        v151 = _mm_xor_si128(v150, v147);
        v152 = _mm_xor_si128(v151, _mm_srli_si128(v151, 8));
        v153 = _mm_xor_si128(v152, _mm_srli_si128(v152, 4));
        v154 = _mm_xor_si128(v153, _mm_srli_si128(v153, 2));
        LODWORD(v143) = _mm_cvtsi128_si32(_mm_xor_si128(v154, _mm_srli_si128(v154, 1)));
        LODWORD(v796) = (_DWORD)v143;
      }
      if ( v146 < v129 )
      {
        do
          LOBYTE(v143) = v800[v146++] ^ (unsigned __int8)v143;
        while ( v146 < v129 );
        LODWORD(v796) = (_DWORD)v143;
      }
      v155 = -1;
      v810 = -1;
      v156 = 0;
      v816 = 0;
      v157 = v144;
      v158 = v129 & 7;
      if ( (v129 & 7) != 0 )
      {
        v159 = 0;
        v160 = 56;
        do
        {
          v161 = *v145;
          if ( v159 >= 4 )
            v130 |= v161 << v160;
          else
            LODWORD(v131) = (v161 << (v160 - 32)) | v131;
          ++v159;
          v160 -= 8;
          ++v145;
        }
        while ( v159 < v158 );
        v156 = v131 ^ 0xB17A307A;
        v162 = v130 ^ 0x42F6B18D;
        v816 = v131 ^ 0xB17A307A;
        v163 = 0;
        v810 = v130 ^ 0x42F6B18D;
        if ( (v129 & 7) != 0 )
        {
          do
          {
            if ( v163 >= 4 )
            {
              v162 = __ROL4__(v162, 8);
              *v157 = v162;
            }
            else
            {
              v156 = __ROL4__(v156, 8);
              *v157 = v156;
            }
            ++v163;
            ++v157;
          }
          while ( v163 < v158 );
          v156 = v816;
          v162 = v810;
        }
        v164 = v158 - 4;
        if ( v158 - 4 <= 0 )
        {
          v810 = 0;
          v155 = 0;
          if ( v164 < 0 )
          {
            v156 = v156 >> (-8 * v164) << (-8 * v164);
            v816 = v156;
          }
        }
        else
        {
          v155 = v162 >> (8 * (4 - v164)) << (8 * (4 - v164));
          v810 = v155;
        }
        LOBYTE(v143) = v796;
      }
      v165 = (unsigned __int64)v129 >> 3;
      if ( v142 >> 3 )
      {
        v166 = v157 + 7;
        v167 = v145 + 2;
        do
        {
          v168 = *(v167 - 1);
          v169 = *(v167 - 2);
          v170 = v167[2];
          v167 += 8;
          v171 = *(v167 - 7) | ((*(v167 - 8) | ((v168 | (v169 << 8)) << 8)) << 8);
          v172 = *(v167 - 3) | ((*(v167 - 4) | ((*(v167 - 5) | (v170 << 8)) << 8)) << 8);
          v173 = v172 ^ v155;
          v174 = v156 ^ v171 ^ (v173 - 19032) ^ 0xC81ECB17;
          v175 = (__ROR4__(v174, 7) + 45493 * __ROR4__(v156 ^ v171 ^ (v173 - 19032), 15)) ^ v173;
          v176 = (51991 * __ROR4__(v175 - 1313519016, 9) - __ROR4__(v175, 10)) ^ v174;
          v177 = (__ROL4__(v176, 5) + 51230 * __ROL4__(v176 ^ 0xCB17, 4)) ^ v175;
          v178 = (-937506025 - (v177 ^ 0xB1B54A58)) ^ v176;
          v179 = (45493 * (v178 - 19032) - (v178 >> 6)) ^ v177;
          v180 = (19032 * (__ROR4__(v179, 15) ^ 0xCB17)) ^ v178;
          v181 = (51991 * (__ROR4__(~v180, 3) + 51230)) ^ v179;
          v182 = (v181 + 937486993) ^ v180;
          v183 = (45493 * (v182 ^ 0xC81E)) ^ __ROR4__(v182, 10) ^ v181;
          v184 = __ROR4__(v183, 3) ^ (51991 * __ROL4__(v183 ^ 0x4A58, 6)) ^ v182;
          v185 = (19032 * (__ROR4__(v184, 15) - 51230)) ^ v183;
          v186 = (v185 >> 15) ^ (19032 * __ROL4__(v185 - 51991, 3)) ^ (v185 >> 1) ^ (19032 * (v185 ^ 0xC81E)) ^ v184;
          v187 = (45493 * (v186 - 51991) - (v186 >> 13)) ^ v185;
          v188 = __ROR4__(v187, 11) ^ (51991 * __ROR4__(-1313519016 - v187, 9)) ^ v186;
          v189 = (v188 + 1313467786) ^ v187;
          v190 = (19032 * (v189 ^ 0xB1B5) - __ROR4__(v189, 7)) ^ v188;
          v191 = (45493 * __ROL4__(v190 ^ 0xC81E, 4) - __ROR4__(v190, 16)) ^ v189;
          v192 = (__ROR4__(v191, 4) + 51991 * __ROR4__(-1313519016 - v191, 10)) ^ v190;
          v193 = __ROR4__(v192, 9) ^ (51230 * __ROR4__(v192 + 1313519016, 4)) ^ v191;
          v194 = (19032 * __ROL4__(v193 ^ 0xC81ECB17, 8) - __ROL4__(v193, 2)) ^ v192;
          v166 += 8;
          v195 = (45493 * __ROR4__(-937506025 - v194, 11) - __ROR4__(v194, 12)) ^ v193;
          v196 = (v195 >> 8) ^ (51991 * (v195 ^ 0xB1B5)) ^ v194;
          v816 = v131 ^ v196;
          LODWORD(v131) = v171;
          v810 = v130 ^ v196 ^ v195 ^ 0x79AB814F;
          v130 = v172;
          *(v166 - 12) = v816;
          v816 = __ROR4__(v816, 8);
          *(v166 - 8) = v810;
          v810 = __ROR4__(v810, 8);
          *(v166 - 13) = v816;
          v816 = __ROR4__(v816, 8);
          *(v166 - 9) = v810;
          v810 = __ROR4__(v810, 8);
          *(v166 - 14) = v816;
          v816 = __ROR4__(v816, 8);
          *(v166 - 10) = v810;
          v810 = __ROR4__(v810, 8);
          *(v166 - 15) = v816;
          *(v166 - 11) = v810;
          v156 = __ROR4__(v816, 8);
          v155 = __ROR4__(v810, 8);
          v816 = v156;
          v810 = v155;
          --v165;
        }
        while ( v165 );
        v140 = (_QWORD *)pcchLength;
        LOBYTE(v143) = v796;
      }
      v197 = v142 + 8;
      *(_QWORD *)&v144[v142] = (unsigned __int8)v143;
      lpMem = v144;
      v897 = &qword_1805EC5E8;
      v896 = (__int64 *)(v142 + 8);
      v898 = 8LL;
      v899 = (__int64 *)xmmword_1805EC5F0;
      v900 = 160LL;
      v198 = GetProcessHeap();
      v199 = HeapAlloc(v198, 8u, 0x30uLL);
      v200 = v199;
      if ( v199 )
      {
        *v199 = v197;
        v201 = GetProcessHeap();
        v202 = HeapAlloc(v201, 8u, v197);
        if ( !v202 )
          goto LABEL_232;
        *((_QWORD *)v200 + 1) = v202;
        memcpy_0(v202, v144, v197);
        v200[4] = 160;
        v203 = GetProcessHeap();
        v204 = HeapAlloc(v203, 8u, 0xA0uLL);
        if ( !v204 )
          goto LABEL_232;
        *((_QWORD *)v200 + 3) = v204;
        *v204 = xmmword_1805EC5F0[0];
        v204[1] = xmmword_1805EC5F0[1];
        v204[2] = xmmword_1805EC5F0[2];
        v204[3] = xmmword_1805EC5F0[3];
        v204[4] = xmmword_1805EC5F0[4];
        v204[5] = xmmword_1805EC5F0[5];
        v204[6] = xmmword_1805EC5F0[6];
        v204[7] = xmmword_1805EC5F0[7];
        v204[8] = xmmword_1805EC5F0[8];
        v204[9] = xmmword_1805EC5F0[9];
        v200[8] = 8;
        v205 = GetProcessHeap();
        v206 = HeapAlloc(v205, 8u, 8uLL);
        if ( v206 )
        {
          *((_QWORD *)v200 + 5) = v206;
          v10 = 0LL;
          v141 = 0;
          *v206 = qword_1805EC5E8;
          v140 = v200;
        }
        else
        {
LABEL_232:
          v141 = -1073741801;
          v207 = (void *)*((_QWORD *)v200 + 1);
          if ( v207 )
          {
            v208 = GetProcessHeap();
            HeapFree(v208, 0, v207);
            *((_QWORD *)v200 + 1) = 0LL;
          }
          v209 = (void *)*((_QWORD *)v200 + 3);
          if ( v209 )
          {
            v210 = GetProcessHeap();
            HeapFree(v210, 0, v209);
            *((_QWORD *)v200 + 3) = 0LL;
          }
          v211 = (void *)*((_QWORD *)v200 + 5);
          if ( v211 )
          {
            v212 = GetProcessHeap();
            HeapFree(v212, 0, v211);
            *((_QWORD *)v200 + 5) = 0LL;
          }
          v213 = GetProcessHeap();
          HeapFree(v213, 0, v200);
          v10 = 0LL;
        }
      }
      else
      {
        v141 = -1073741801;
        v10 = 0LL;
      }
      v130 = v821;
      v131 = (unsigned int)v821;
      v128 = v800;
      if ( v141 >= 0 )
      {
        v860 = v140;
        v140 = 0LL;
      }
      goto LABEL_244;
    }
    v10 = 0LL;
    v128 = v800;
  }
  v141 = -1073741823;
LABEL_244:
  v214 = lpMem;
  if ( lpMem )
  {
    v215 = GetProcessHeap();
    HeapFree(v215, 0, v214);
    v10 = 0LL;
    lpMem = 0LL;
  }
  if ( v140 )
  {
    v216 = (void *)v140[1];
    if ( v216 )
    {
      v217 = GetProcessHeap();
      HeapFree(v217, 0, v216);
      v140[1] = 0LL;
    }
    v218 = (void *)v140[3];
    if ( v218 )
    {
      v219 = GetProcessHeap();
      HeapFree(v219, 0, v218);
      v140[3] = 0LL;
    }
    v220 = (void *)v140[5];
    if ( v220 )
    {
      v221 = GetProcessHeap();
      HeapFree(v221, 0, v220);
      v140[5] = 0LL;
    }
    v222 = GetProcessHeap();
    HeapFree(v222, 0, v140);
    v10 = 0LL;
  }
  v127 = (unsigned int *)i;
LABEL_255:
  v4 = v141 | 0x10000000;
  if ( v4 < 0 )
  {
    v260 = (int *)v801;
    v230 = (_DWORD *)v801;
    goto LABEL_514;
  }
  v223 = (const void **)v860;
  LODWORD(v796) = 4;
  v225 = RtlUIntAdd(4u, *(_DWORD *)v860, &v796);
  if ( v225 < 0
    || (v225 = RtlUIntAdd(v796, v224, &v796), v225 < 0)
    || (v225 = RtlUIntAdd(v796, *((_DWORD *)v223 + 4), &v796), v225 < 0)
    || (v225 = RtlUIntAdd(v796, 4, &v796), v225 < 0) )
  {
    v227 = v840;
  }
  else
  {
    v225 = RtlUIntAdd(v796, *((_DWORD *)v223 + 8), &v796);
    v227 = v840;
    if ( v225 >= 0 )
      v227 = v796;
    v840 = v227;
  }
  if ( v225 < 0 )
  {
    v230 = v799;
  }
  else
  {
    v228 = v227;
    v229 = GetProcessHeap();
    v230 = HeapAlloc(v229, 8u, v228);
    if ( !v230 )
    {
      v225 = -1073741801;
LABEL_267:
      v127 = (unsigned int *)i;
      v10 = 0LL;
      v230 = i;
      v226 = HIDWORD(dwBytes);
      goto LABEL_277;
    }
    *v230 = *(_DWORD *)v223;
    v795 = v230;
    v225 = RtlULongLongAdd((unsigned __int64)v230, 4LL, &v795);
    if ( v225 < 0 )
      goto LABEL_275;
    memcpy_0(v795, v223[1], *(unsigned int *)v223);
    v225 = RtlULongLongAdd((unsigned __int64)v795, *(unsigned int *)v223, &v795);
    if ( v225 < 0 )
      goto LABEL_275;
    v231 = v795;
    *(_DWORD *)v795 = *((_DWORD *)v223 + 4);
    v225 = RtlULongLongAdd((unsigned __int64)v231, 4LL, &v795);
    if ( v225 < 0
      || (memcpy_0(v795, v223[3], *((unsigned int *)v223 + 4)),
          v225 = RtlULongLongAdd((unsigned __int64)v795, *((unsigned int *)v223 + 4), &v795),
          v225 < 0)
      || (v232 = v795,
          *(_DWORD *)v795 = *((_DWORD *)v223 + 8),
          v225 = RtlULongLongAdd((unsigned __int64)v232, 4LL, &v795),
          v225 < 0)
      || (memcpy_0(v795, v223[5], *((unsigned int *)v223 + 8)),
          v225 = RtlULongLongAdd((unsigned __int64)v795, *((unsigned int *)v223 + 8), &v795),
          v225 < 0) )
    {
LABEL_275:
      v233 = GetProcessHeap();
      HeapFree(v233, 0, v230);
      goto LABEL_267;
    }
    v130 = v840;
    v10 = 0LL;
    v226 = HIDWORD(dwBytes);
    v127 = (unsigned int *)i;
    v799 = (__int64 *)v230;
  }
LABEL_277:
  v4 = v225 | 0x10000000;
  if ( v4 < 0 )
    goto LABEL_513;
  v234 = (int)v10;
  v901 = v10;
  v865 = (int)v10;
  v235 = (int)v10;
  v902 = v10;
  v866 = (int)v10;
  v847 = 8;
  v236 = RtlUIntAdd(8u, v226, &v847);
  v4 = v236 | 0x10000000;
  if ( v236 >= 0 )
  {
    v238 = (v847 + 7) & 0xFFFFFFF8;
    if ( v238 >= v847 )
    {
      v848 = (v847 + 7) & 0xFFFFFFF8;
      v239 = RtlUIntAdd(v238, 8, &v848);
      v240 = v849;
      v4 = v239;
      if ( v239 >= 0 )
        v240 = v848;
      v849 = v240;
    }
    else
    {
      v4 = -1073741675;
    }
    if ( v4 < 0 )
      goto LABEL_326;
    if ( !v805 )
    {
      v4 = -1073741811;
      goto LABEL_302;
    }
    if ( v237 <= 1 )
    {
      v4 = -1073741811;
      goto LABEL_302;
    }
    v241 = (unsigned int *)v805;
    pcchLength = (size_t)v805;
    do
    {
      v242 = *v241;
      v4 = RtlULongLongAdd((unsigned __int64)v241, 4LL, &pcchLength);
      if ( v4 < 0 )
        goto LABEL_297;
      v4 = RtlULongLongAdd(pcchLength, v242, &pcchLength);
      if ( v4 < 0 )
        goto LABEL_297;
      v241 = (unsigned int *)pcchLength;
    }
    while ( v244 == -1 );
    v4 = RtlULongLongAdd(pcchLength, 4LL, &pcchLength);
    if ( v4 < 0 )
    {
LABEL_297:
      v10 = 0LL;
      goto LABEL_298;
    }
    v246 = pcchLength;
    v234 = v245;
    v247 = v245 == 0;
    v865 = v245;
    v10 = 0LL;
    if ( v247 )
      v246 = 0LL;
    v901 = (__int64 *)v246;
LABEL_298:
    if ( v4 < 0 )
      goto LABEL_301;
    if ( v243 <= 2 )
    {
      v4 = -1073741811;
LABEL_301:
      v230 = v799;
      goto LABEL_302;
    }
    v252 = (unsigned __int64)v805;
    pcchLength = (size_t)v805;
    do
    {
      v4 = RtlULongLongAdd(v252, 4LL, &pcchLength);
      if ( v4 < 0 )
        goto LABEL_313;
      v4 = RtlULongLongAdd(pcchLength, v254, &pcchLength);
      if ( v4 < 0 )
        goto LABEL_313;
      v252 = pcchLength;
    }
    while ( (unsigned int)(v255 + 1) < 2 );
    v4 = RtlULongLongAdd(pcchLength, 4LL, &pcchLength);
    if ( v4 < 0 )
    {
LABEL_313:
      v10 = 0LL;
      goto LABEL_314;
    }
    v257 = pcchLength;
    v10 = 0LL;
    v866 = v256;
    if ( !v256 )
      v257 = 0LL;
    v235 = v256;
    v902 = (__int64 *)v257;
LABEL_314:
    if ( v4 < 0 )
      goto LABEL_301;
    LODWORD(v796) = 4;
    v4 = RtlUIntAdd(4u, v253, &v796);
    if ( v4 < 0
      || (v4 = RtlUIntAdd(v796, v258, &v796), v4 < 0)
      || (v4 = RtlUIntAdd(v796, v234, &v796), v4 < 0)
      || (v4 = RtlUIntAdd(v796, 4, &v796), v4 < 0) )
    {
      v259 = v850;
    }
    else
    {
      v4 = RtlUIntAdd(v796, v235, &v796);
      v259 = v850;
      if ( v4 >= 0 )
        v259 = v796;
      v850 = v259;
    }
    if ( v4 < 0 )
      goto LABEL_301;
    v230 = v799;
    if ( v259 > 0x400000 )
    {
      v4 = -2147418113;
      goto LABEL_326;
    }
    v823 = v259;
  }
LABEL_302:
  if ( v4 < 0 )
  {
LABEL_326:
    v127 = (unsigned int *)i;
    v260 = (int *)i;
    goto LABEL_514;
  }
  v248 = v823;
  v249 = (int)v10;
  v250 = GetProcessHeap();
  v251 = (unsigned int *)HeapAlloc(v250, 8u, v248);
  if ( v251 )
  {
    v127 = v251;
    i = v251;
  }
  else
  {
    v127 = (unsigned int *)i;
    v249 = -1073741801;
  }
  v4 = v249 | 0x10000000;
  if ( v4 < 0 )
    goto LABEL_512;
  if ( !v230 || !v127 )
  {
    v4 = -2147024809;
    goto LABEL_512;
  }
  v929[0] = v230;
  v932 = 0;
  v930 = v130;
  v929[1] = v127;
  v931 = v823;
  if ( !GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError <= 0 )
      goto LABEL_335;
    goto LABEL_334;
  }
  ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
  if ( ProcAddress )
  {
    v266 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v929);
    v262 = v823;
    v4 = v266 | 0x10000000;
    if ( v266 >= 0 )
      v262 = v931;
    v823 = v262;
    goto LABEL_346;
  }
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
LABEL_334:
    v4 = (unsigned __int16)LastError | 0x80070000;
LABEL_335:
  v262 = v823;
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    goto LABEL_337;
  }
LABEL_346:
  if ( v4 == -805306333 )
  {
    v4 = -2147024774;
LABEL_512:
    v10 = 0LL;
    goto LABEL_513;
  }
LABEL_337:
  v10 = 0LL;
  if ( v4 >= 0 )
  {
    v263 = 0LL;
    if ( v262 < 4 )
    {
      v264 = -1073741762;
      goto LABEL_425;
    }
    v267 = *v127;
    v268 = -1LL;
    if ( v127 + 1 >= v127 )
      v268 = (unsigned __int64)(v127 + 1);
    v264 = v127 + 1 < v127 ? 0xC0000095 : 0;
    if ( v127 + 1 < v127 )
    {
LABEL_424:
      v230 = v799;
      v128 = v800;
LABEL_425:
      v4 = v264 | 0x10000000;
      if ( v4 >= 0 )
      {
        v904 = 0LL;
        v859 = 0LL;
        v310 = 0;
        if ( v131 && (v311 = *(_QWORD *)(v131 + 8), (v821 = v311) != 0) && *(_DWORD *)v131 )
        {
          v312 = *(unsigned int *)v131 - 8LL;
          pcchLength = v312;
          v313 = DirectUI::HAlloc((DirectUI *)v312);
          v795 = v313;
          v315 = (DirectUI *)v313;
          if ( v313 )
          {
            LOBYTE(v314) = 0;
            LODWORD(v796) = v314;
            v316 = (unsigned __int8 *)v311;
            v317 = v313;
            v318 = (void *)(v312 & 7);
            if ( (v312 & 7) != 0 )
            {
              v808 = -1;
              v813 = 0;
              v319 = 0;
              HIDWORD(dwBytes) = 0;
              v320 = 0;
              v321 = 0;
              v322 = 56;
              do
              {
                v323 = *v316;
                if ( v321 >= 4 )
                  v319 |= v323 << v322;
                else
                  v320 |= v323 << (v322 - 32);
                ++v321;
                v322 -= 8;
                ++v316;
              }
              while ( v321 < (int)v318 );
              LOBYTE(v314) = v796;
              HIDWORD(dwBytes) = v320;
              v324 = v320 ^ 0x92F65A5;
              v325 = v319 ^ 0x699A899C;
              v813 = v324;
              v808 = v319 ^ 0x699A899C;
              v326 = 0;
              if ( (v312 & 7) != 0 )
              {
                do
                {
                  if ( v326 >= 4 )
                  {
                    v325 = __ROL4__(v325, 8);
                    *v317 = v325;
                  }
                  else
                  {
                    v324 = __ROL4__(v324, 8);
                    *v317 = v324;
                  }
                  ++v326;
                  ++v317;
                }
                while ( v326 < (int)v318 );
                v324 = v813;
                v325 = v808;
              }
              v327 = (_DWORD)v318 - 4;
              if ( (int)v318 - 4 <= 0 )
              {
                v328 = 0;
                v808 = 0;
                if ( v327 < 0 )
                {
                  v324 = v324 >> (-8 * v327) << (-8 * v327);
                  LOBYTE(v314) = v796;
                  v813 = v324;
                }
              }
              else
              {
                v328 = v325 >> (8 * (4 - v327)) << (8 * (4 - v327));
                LOBYTE(v314) = v796;
                v808 = v328;
              }
            }
            else
            {
              HIDWORD(dwBytes) = 0;
              v319 = -1;
              v328 = 0;
              v808 = 0;
              v324 = 0;
              v813 = 0;
            }
            v329 = v312 >> 3;
            if ( v312 >> 3 )
            {
              v330 = HIDWORD(dwBytes);
              v331 = v316 + 2;
              v332 = v317 + 7;
              do
              {
                v333 = *(v331 - 1);
                v334 = *(v331 - 2);
                v335 = v331[2];
                v331 += 8;
                v336 = *(v331 - 7) | ((*(v331 - 8) | ((v333 | (v334 << 8)) << 8)) << 8);
                v337 = v336 ^ v324;
                v338 = *(v331 - 3) | ((*(v331 - 4) | ((*(v331 - 5) | (v335 << 8)) << 8)) << 8);
                v339 = v337 ^ v338 ^ v328 ^ 0xAC987321;
                v340 = (__ROL4__(v339, 10) + 4991 * __ROL4__(v339 + 1419157410, 5)) ^ v337;
                v341 = (43881 * __ROR4__(v340 + 133239679, 9) - __ROL4__(v340, 2)) ^ v339;
                v342 = (24670 * (v341 - 4991) - (v341 >> 13)) ^ v340;
                v343 = (2033 * __ROL4__(v342 ^ 0xAB69, 6) - __ROL4__(v342, 2)) ^ v341;
                v344 = (133239679 - (v343 ^ 0xAB69605E)) ^ v342;
                v345 = (43881 * (v344 ^ 0x137F)) ^ __ROR4__(v344, 6) ^ v343;
                v346 = (__ROL4__(v345, 2) + 24670 * __ROR4__(v345 + 133239679, 15)) ^ v344;
                v347 = (2033 * __ROR4__(v346 + 1419157410, 14) - __ROL4__(v346, 8)) ^ v345;
                v348 = __ROR4__(v347, 10) ^ (4991 * __ROR4__(v347 ^ 0xAB69605E, 12)) ^ v346;
                v349 = (v348 >> 10) ^ (43881 * (v348 ^ 0x7F1)) ^ v347;
                v350 = (2033 * (__ROR4__(~v349, 5) + 24670)) ^ v348;
                v351 = v349 ^ (v350 - 2033) ^ 0xAB69605E;
                v352 = ((v351 >> 2) + 4991 * __ROL4__(v349 ^ (v350 - 2033) ^ 0xAB6967AF, 2)) ^ v350;
                v353 = (__ROL4__(v352, 7) + 43881 * __ROR4__(v352 - 133239679, 6)) ^ v351;
                v354 = (24670 * (v353 ^ 0x137F) + __ROR4__(v353, 9)) ^ v352;
                v355 = (__ROL4__(v354, 7) + 2033 * __ROL4__(v354 ^ 0xAB69, 5)) ^ v353;
                v356 = v354 ^ v355 ^ 0xAC987321;
                v357 = (4991 * (__ROR4__(v356, 3) - 43881)) ^ v355;
                v358 = (24670 * __ROR4__(v357 - 133239679, 1) - __ROR4__(v357, 6)) ^ v356;
                v359 = (__ROL4__(v358, 14) + 2033 * __ROL4__(v358 - 1419157410, 3)) ^ v357;
                v360 = (4991 * __ROL4__(v359 - 1419157410, 15) - __ROR4__(v359, 14)) ^ v358;
                v332 += 8;
                v361 = (v360 >> 3) ^ (43881 * (v360 ^ 0x605E)) ^ v359;
                v808 = v319 ^ v361;
                v319 = v338;
                v362 = v330 ^ __ROL4__(v361, 2) ^ (24670 * __ROL4__(v361 ^ 0x7F1137F, 4));
                v330 = v336;
                v318 = (void *)(v362 ^ v360);
                v813 = (unsigned int)v318;
                *(v332 - 12) = (_BYTE)v318;
                v813 = __ROR4__(v813, 8);
                *(v332 - 8) = v808;
                v808 = __ROR4__(v808, 8);
                *(v332 - 13) = v813;
                v813 = __ROR4__(v813, 8);
                *(v332 - 9) = v808;
                v808 = __ROR4__(v808, 8);
                *(v332 - 14) = v813;
                v813 = __ROR4__(v813, 8);
                *(v332 - 10) = v808;
                v808 = __ROR4__(v808, 8);
                *(v332 - 15) = v813;
                *(v332 - 11) = v808;
                v324 = __ROR4__(v813, 8);
                v328 = __ROR4__(v808, 8);
                v813 = v324;
                v808 = v328;
                --v329;
              }
              while ( v329 );
              v312 = pcchLength;
              v315 = (DirectUI *)v795;
              LOBYTE(v314) = v796;
            }
            v10 = 0LL;
            v363 = 0LL;
            if ( v312 )
            {
              if ( v312 >= 0x20 )
              {
                v364 = 0LL;
                v365 = 0LL;
                do
                {
                  v364 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v315 + v363)), v364);
                  v366 = _mm_loadu_si128((const __m128i *)((char *)v315 + v363 + 16));
                  v363 += 32LL;
                  v367 = _mm_xor_si128(v366, v365);
                  v365 = v367;
                }
                while ( v363 < (v312 & 0xFFFFFFFFFFFFFFE0uLL) );
                v368 = _mm_xor_si128(v367, v364);
                v369 = _mm_xor_si128(v368, _mm_srli_si128(v368, 8));
                v370 = _mm_xor_si128(v369, _mm_srli_si128(v369, 4));
                v371 = _mm_xor_si128(v370, _mm_srli_si128(v370, 2));
                LOBYTE(v314) = _mm_cvtsi128_si32(_mm_xor_si128(v371, _mm_srli_si128(v371, 1)));
              }
              for ( ; v363 < v312; ++v363 )
                LOBYTE(v314) = *((_BYTE *)v315 + v363) ^ v314;
            }
            if ( (unsigned __int8)v314 == *(_QWORD *)(v312 + v821) )
            {
              v131 = (unsigned __int64)v807;
              v260 = (int *)v315;
              v128 = v800;
              v801 = (SIZE_T)v315;
              v230 = v799;
              v904 = v312;
              v859 = 0LL;
              v830 = v312;
              goto LABEL_465;
            }
            DirectUI::HFree(v315, v318);
            v131 = (unsigned __int64)v807;
            v128 = v800;
          }
          v230 = v799;
          v10 = 0LL;
          v372 = v859;
          v310 = -1073741823;
          if ( v859 )
          {
            v373 = GetProcessHeap();
            HeapFree(v373, 0, v372);
            v10 = 0LL;
            v859 = 0LL;
            v260 = 0LL;
            goto LABEL_465;
          }
        }
        else
        {
          v310 = -1073741811;
        }
        v260 = (int *)v801;
LABEL_465:
        v4 = v310 | 0x10000000;
        if ( v4 < 0 )
        {
LABEL_496:
          v127 = (unsigned int *)i;
          goto LABEL_514;
        }
        LODWORD(v796) = 0;
        pcchLength = (size_t)v260;
        if ( v830 < 4 )
        {
          v374 = -1073741762;
LABEL_495:
          v4 = v374 | 0x10000000;
          goto LABEL_496;
        }
        v375 = *v260;
        v374 = RtlULongLongAdd((unsigned __int64)v260, 4LL, &pcchLength);
        if ( v374 < 0 || (v374 = RtlUIntAdd(0, v376, &v796), v374 < 0) )
        {
LABEL_494:
          v128 = v800;
          goto LABEL_495;
        }
        if ( v830 - (unsigned int)v796 < (unsigned int)v377 )
        {
          v374 = -1073741762;
          goto LABEL_494;
        }
        v378 = *(unsigned int *)pcchLength;
        v374 = RtlULongLongAdd(pcchLength, v377, &pcchLength);
        if ( v374 >= 0 )
        {
          v374 = RtlUIntAdd(v380, v379, &v796);
          if ( v374 >= 0 )
          {
            if ( v830 - (unsigned int)v796 >= (unsigned int)v378 )
            {
              v374 = RtlUIntAdd(v796, v378, &v796);
              if ( v374 < 0 )
                goto LABEL_493;
              v381 = (const void *)pcchLength;
              if ( (unsigned __int64)v260 + v830 >= v378 + pcchLength
                && (unsigned __int64)v260 + v830 - pcchLength - v378 < 8 )
              {
                v382 = v10;
                v374 = (int)v10;
                v383 = (unsigned int)v10;
                if ( pcchLength )
                {
                  v374 = RtlULongLongAdd(pcchLength, v378, &pcchLength);
                  if ( v374 < 0 )
                    goto LABEL_506;
                  v385 = pcchLength;
                  if ( (unsigned __int64)v381 < pcchLength )
                  {
                    while ( 1 )
                    {
                      v374 = RtlULongLongAdd(v384, 4LL, &pcchLength);
                      if ( v374 < 0 )
                        break;
                      if ( pcchLength > v387 )
                        goto LABEL_491;
                      v388 = RtlUIntAdd(4u, *v386, &v795);
                      v374 = v388;
                      if ( v388 >= 0 )
                        v390 = (unsigned int)v795;
                      v879 = v390;
                      if ( v388 < 0 )
                        break;
                      v374 = RtlULongLongAdd(v389, v390, &v821);
                      if ( v374 < 0 )
                        break;
                      v384 = v821;
                      if ( v821 > v385 )
                        goto LABEL_491;
                      ++v383;
                      if ( v821 >= v385 )
                        goto LABEL_490;
                    }
                    v10 = 0LL;
                    goto LABEL_506;
                  }
LABEL_490:
                  if ( v384 != v385 )
                  {
LABEL_491:
                    v374 = -1073741811;
                    v10 = 0LL;
LABEL_492:
                    v260 = (int *)v801;
                    v131 = (unsigned __int64)v807;
                    goto LABEL_493;
                  }
                  v10 = 0LL;
                }
                if ( (_DWORD)v378 )
                {
                  v391 = GetProcessHeap();
                  v392 = (__int64 *)HeapAlloc(v391, 8u, v378);
                  v10 = 0LL;
                  v382 = v392;
                  if ( !v392 )
                  {
                    v374 = -1073741801;
                    goto LABEL_506;
                  }
                  v374 = 0;
                }
                if ( v381 )
                {
                  memcpy_0(v382, v381, v378);
                  v10 = 0LL;
                }
                v832 = v382;
                v831 = __PAIR64__(v378, v383);
LABEL_506:
                if ( v374 >= 0 )
                {
                  v247 = v375 == (_DWORD)v831;
                  v128 = v800;
                  v131 = (unsigned __int64)v807;
                  v260 = (int *)v801;
                  v230 = v799;
                  if ( !v247 )
                    v374 = -1073741762;
                  goto LABEL_495;
                }
                goto LABEL_492;
              }
            }
            v374 = -1073741762;
          }
        }
LABEL_493:
        v230 = v799;
        goto LABEL_494;
      }
      goto LABEL_513;
    }
    if ( v262 - 4 < (unsigned int)v267 )
    {
      v264 = -1073741762;
      goto LABEL_424;
    }
    v269 = -1LL;
    if ( v268 + v267 >= v268 )
      v269 = v268 + v267;
    v264 = v268 + v267 < v268 ? 0xC0000095 : 0;
    if ( v268 + v267 < v268 )
      goto LABEL_424;
    v270 = -1;
    if ( (unsigned int)v267 < 0xFFFFFFFC )
      v270 = v267 + 4;
    v264 = (unsigned int)v267 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v267 + 4) < 4 )
    {
LABEL_423:
      v10 = 0LL;
      goto LABEL_424;
    }
    if ( v262 - v270 >= 4 )
    {
      v271 = *(_DWORD *)v269;
      LODWORD(v795) = *(_DWORD *)v269;
      v272 = -1LL;
      if ( v269 + 4 >= v269 )
        v272 = v269 + 4;
      v264 = v269 + 4 < v269 ? 0xC0000095 : 0;
      if ( v269 + 4 < v269 )
        goto LABEL_423;
      v273 = v270 + 4;
      v274 = -1;
      if ( v270 + 4 >= v270 )
        v274 = v270 + 4;
      v264 = v273 < v270 ? 0xC0000095 : 0;
      if ( v273 < v270 )
        goto LABEL_423;
      if ( v262 - v274 >= v271 )
      {
        v275 = -1LL;
        v821 = v271;
        v276 = v272 + v271;
        if ( v276 >= v272 )
          v275 = v272 + v271;
        v264 = v276 < v272 ? 0xC0000095 : 0;
        if ( v276 < v272 )
          goto LABEL_423;
        v277 = v271 + v274;
        v278 = -1;
        if ( v271 + v274 >= v274 )
          v278 = v271 + v274;
        v264 = v277 < v274 ? 0xC0000095 : 0;
        if ( v277 < v274 )
          goto LABEL_423;
        if ( v262 - v278 >= 4 )
        {
          v279 = *(unsigned int *)v275;
          v280 = -1LL;
          if ( v275 + 4 >= v275 )
            v280 = v275 + 4;
          v264 = v275 + 4 < v275 ? 0xC0000095 : 0;
          v796 = v280;
          if ( v275 + 4 < v275 )
            goto LABEL_382;
          v281 = v278 + 4;
          v282 = -1;
          if ( v278 + 4 >= v278 )
            v282 = v278 + 4;
          v264 = v281 < v278 ? 0xC0000095 : 0;
          if ( v281 < v278 )
            goto LABEL_382;
          if ( v262 - v282 < (unsigned int)v279 )
          {
            v264 = -1073741762;
LABEL_382:
            v131 = 0LL;
            goto LABEL_423;
          }
          v283 = v279 + v282;
          v284 = -1;
          if ( (unsigned int)v279 + v282 >= v282 )
            v284 = v279 + v282;
          v264 = v283 < v282 ? 0xC0000095 : 0;
          if ( v283 < v282 )
            goto LABEL_382;
          if ( v262 == v284 && (unsigned int)v267 + (_DWORD)v279 + v271 + 12LL == v262 )
          {
            v285 = GetProcessHeap();
            v286 = HeapAlloc(v285, 8u, 0x30uLL);
            v10 = 0LL;
            v287 = v286;
            if ( !v286 )
            {
              v264 = -1073741801;
LABEL_410:
              if ( v264 >= 0 )
              {
                v127 = (unsigned int *)i;
                v131 = (unsigned __int64)v263;
                v807 = v263;
                goto LABEL_424;
              }
              if ( !v263 )
              {
                v131 = (unsigned __int64)v807;
                v127 = (unsigned int *)i;
                goto LABEL_424;
              }
              v303 = (void *)*((_QWORD *)v263 + 1);
              if ( v303 )
              {
                v304 = GetProcessHeap();
                HeapFree(v304, 0, v303);
                *((_QWORD *)v263 + 1) = 0LL;
              }
              v305 = (void *)*((_QWORD *)v263 + 3);
              if ( v305 )
              {
                v306 = GetProcessHeap();
                HeapFree(v306, 0, v305);
                *((_QWORD *)v263 + 3) = 0LL;
              }
              v307 = (void *)*((_QWORD *)v263 + 5);
              if ( v307 )
              {
                v308 = GetProcessHeap();
                HeapFree(v308, 0, v307);
                *((_QWORD *)v263 + 5) = 0LL;
              }
              v309 = GetProcessHeap();
              HeapFree(v309, 0, v263);
              v131 = (unsigned __int64)v807;
              v127 = (unsigned int *)i;
              goto LABEL_423;
            }
            v264 = 0;
            if ( v268 )
            {
              *(_DWORD *)v286 = v267;
              v288 = GetProcessHeap();
              v289 = HeapAlloc(v288, 8u, v267);
              if ( !v289 )
                goto LABEL_400;
              v287[1] = v289;
              memcpy_0(v289, (const void *)v268, v267);
              v10 = 0LL;
            }
            else
            {
              *(_DWORD *)v286 = 0;
              v286[1] = 0LL;
            }
            if ( !v272 )
            {
              *((_DWORD *)v287 + 4) = 0;
              v287[3] = 0LL;
LABEL_398:
              v293 = (const void *)v796;
              if ( v796 )
              {
                *((_DWORD *)v287 + 8) = v279;
                v294 = GetProcessHeap();
                v295 = HeapAlloc(v294, 8u, v279);
                if ( !v295 )
                  goto LABEL_400;
                v287[5] = v295;
                v264 = 0;
                memcpy_0(v295, v293, v279);
                v10 = 0LL;
              }
              else
              {
                *((_DWORD *)v287 + 8) = 0;
                v287[5] = 0LL;
              }
              v263 = (DirectUI *)v287;
              goto LABEL_410;
            }
            *((_DWORD *)v287 + 4) = (_DWORD)v795;
            v290 = GetProcessHeap();
            v291 = v821;
            v292 = HeapAlloc(v290, 8u, v821);
            if ( v292 )
            {
              v287[3] = v292;
              v264 = 0;
              memcpy_0(v292, (const void *)v272, v291);
              v10 = 0LL;
              goto LABEL_398;
            }
LABEL_400:
            v264 = -1073741801;
            v296 = (void *)v287[1];
            if ( v296 )
            {
              v297 = GetProcessHeap();
              HeapFree(v297, 0, v296);
              v287[1] = 0LL;
            }
            v298 = (void *)v287[3];
            if ( v298 )
            {
              v299 = GetProcessHeap();
              HeapFree(v299, 0, v298);
              v287[3] = 0LL;
            }
            v300 = (void *)v287[5];
            if ( v300 )
            {
              v301 = GetProcessHeap();
              HeapFree(v301, 0, v300);
              v287[5] = 0LL;
            }
            v302 = GetProcessHeap();
            HeapFree(v302, 0, v287);
            v10 = 0LL;
            goto LABEL_410;
          }
          v131 = 0LL;
        }
      }
    }
    v264 = -1073741762;
    goto LABEL_423;
  }
LABEL_513:
  v260 = (int *)v801;
LABEL_514:
  if ( v128 )
  {
    v393 = GetProcessHeap();
    HeapFree(v393, 0, v128);
    v10 = 0LL;
  }
  v394 = v860;
  if ( v860 )
  {
    v395 = (void *)*((_QWORD *)v860 + 1);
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
    v127 = (unsigned int *)i;
    v10 = 0LL;
    v860 = 0LL;
  }
  if ( v230 )
  {
    v402 = GetProcessHeap();
    HeapFree(v402, 0, v230);
    v10 = 0LL;
  }
  if ( v127 )
  {
    v403 = GetProcessHeap();
    HeapFree(v403, 0, v127);
    v10 = 0LL;
  }
  if ( v131 )
  {
    v404 = *(void **)(v131 + 8);
    if ( v404 )
    {
      v405 = GetProcessHeap();
      HeapFree(v405, 0, v404);
      *(_QWORD *)(v131 + 8) = 0LL;
    }
    v406 = *(void **)(v131 + 24);
    if ( v406 )
    {
      v407 = GetProcessHeap();
      HeapFree(v407, 0, v406);
      *(_QWORD *)(v131 + 24) = 0LL;
    }
    v408 = *(void **)(v131 + 40);
    if ( v408 )
    {
      v409 = GetProcessHeap();
      HeapFree(v409, 0, v408);
      *(_QWORD *)(v131 + 40) = 0LL;
    }
    v410 = GetProcessHeap();
    HeapFree(v410, 0, (LPVOID)v131);
    v10 = 0LL;
  }
  if ( v260 )
  {
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v260);
    v10 = 0LL;
  }
  if ( v4 < 0 )
    goto LABEL_541;
  if ( !(_DWORD)v831 )
    goto LABEL_540;
  if ( !v832 )
  {
    v4 = -1073741811;
LABEL_553:
    v415 = v825;
    goto LABEL_554;
  }
  pcchLength = (size_t)v832;
  v4 = RtlULongLongAdd((unsigned __int64)v832, 4LL, &pcchLength);
  if ( v4 < 0 )
  {
    v413 = v867;
    v414 = v905;
  }
  else
  {
    v414 = (int *)pcchLength;
    v867 = v413;
    if ( !v413 )
      v414 = (int *)v10;
    v905 = v414;
  }
  if ( v4 < 0 )
    goto LABEL_553;
  if ( v413 != v412 )
  {
    v6 = v798;
    v4 = -1073741789;
    v5 = v812;
    v0 = 0;
    goto LABEL_646;
  }
  v415 = *v414;
  v825 = v415;
LABEL_554:
  if ( v4 < 0 )
    goto LABEL_541;
  if ( v415 == -805306333 )
  {
    v825 = -2147024774;
  }
  else if ( v415 != -2147024774 )
  {
    v4 = v415;
    if ( v415 < 0 )
      goto LABEL_541;
  }
  if ( (_DWORD)v831 != 6 )
  {
LABEL_540:
    v4 = -1073425151;
LABEL_541:
    v6 = v798;
    v5 = v812;
    v0 = 0;
    goto LABEL_646;
  }
  if ( v832 )
  {
    v416 = (unsigned __int64)v832;
    pcchLength = (size_t)v832;
    do
    {
      v4 = RtlULongLongAdd(v416, 4LL, &pcchLength);
      if ( v4 < 0 )
        goto LABEL_570;
      v4 = RtlULongLongAdd(pcchLength, v417, &pcchLength);
      if ( v4 < 0 )
        goto LABEL_570;
      v416 = pcchLength;
    }
    while ( v418 == -1 );
    v4 = RtlULongLongAdd(pcchLength, 4LL, &pcchLength);
    if ( v4 < 0 )
    {
LABEL_570:
      v419 = v868;
      v420 = v906;
      goto LABEL_571;
    }
    v420 = (_QWORD *)pcchLength;
    v868 = v419;
    if ( !v419 )
      v420 = v10;
    v906 = v420;
LABEL_571:
    if ( v4 < 0 )
      goto LABEL_541;
    if ( v419 != 8 )
    {
      v4 = -1073741789;
      goto LABEL_541;
    }
    v911 = *v420;
  }
  else
  {
    v4 = -1073741811;
  }
  if ( v4 < 0 )
    goto LABEL_541;
  if ( v832 )
  {
    v421 = (unsigned __int64)v832;
    pcchLength = (size_t)v832;
    do
    {
      v4 = RtlULongLongAdd(v421, 4LL, &pcchLength);
      if ( v4 < 0 )
        goto LABEL_586;
      v4 = RtlULongLongAdd(pcchLength, v422, &pcchLength);
      if ( v4 < 0 )
        goto LABEL_586;
      v421 = pcchLength;
    }
    while ( (unsigned int)(v423 + 1) < 2 );
    v4 = RtlULongLongAdd(pcchLength, 4LL, &pcchLength);
    if ( v4 < 0 )
    {
LABEL_586:
      v424 = v869;
      v425 = v907;
      goto LABEL_587;
    }
    v425 = (_DWORD *)pcchLength;
    v869 = v424;
    if ( !v424 )
      v425 = v10;
    v907 = v425;
LABEL_587:
    if ( v4 < 0 )
      goto LABEL_541;
    if ( v424 != 4 )
    {
      v4 = -1073741789;
      goto LABEL_541;
    }
    v875 = *v425;
  }
  else
  {
    v4 = -1073741811;
  }
  if ( v4 < 0 )
    goto LABEL_541;
  if ( !v832 )
  {
    v4 = -1073741811;
    goto LABEL_541;
  }
  v426 = (unsigned __int64)v832;
  pcchLength = (size_t)v832;
  while ( 1 )
  {
    v4 = RtlULongLongAdd(v426, 4LL, &pcchLength);
    if ( v4 < 0 )
      break;
    v4 = RtlULongLongAdd(pcchLength, v427, &pcchLength);
    if ( v4 < 0 )
      break;
    v426 = pcchLength;
    if ( (unsigned int)(v428 + 1) >= 3 )
    {
      v4 = RtlULongLongAdd(pcchLength, 4LL, &pcchLength);
      if ( v4 >= 0 )
      {
        v430 = pcchLength;
        v870 = v429;
        if ( !v429 )
          v430 = 0LL;
        v908 = v430;
      }
      break;
    }
  }
  if ( v4 < 0 )
  {
LABEL_615:
    v6 = v798;
    v10 = 0LL;
    v5 = v812;
    v0 = 0;
    goto LABEL_646;
  }
  v431 = (unsigned int *)v832;
  pcchLength = (size_t)v832;
  do
  {
    v432 = *v431;
    v4 = RtlULongLongAdd((unsigned __int64)v431, 4LL, &pcchLength);
    if ( v4 < 0 )
      goto LABEL_611;
    v4 = RtlULongLongAdd(pcchLength, v432, &pcchLength);
    if ( v4 < 0 )
      goto LABEL_611;
    v431 = (unsigned int *)pcchLength;
  }
  while ( (unsigned int)(v433 + 1) < 4 );
  v4 = RtlULongLongAdd(pcchLength, 4LL, &pcchLength);
  if ( v4 < 0 )
  {
LABEL_611:
    v434 = v886;
    v435 = v909;
    goto LABEL_612;
  }
  v435 = (unsigned int *)pcchLength;
  v886 = v434;
  if ( !v434 )
    v435 = 0LL;
  v909 = v435;
LABEL_612:
  if ( v4 < 0 )
  {
    v436 = v885;
  }
  else
  {
    if ( v434 != 4 )
    {
LABEL_614:
      v4 = -1073741789;
      goto LABEL_615;
    }
    v436 = *v435;
    v885 = *v435;
  }
  if ( v4 < 0 )
    goto LABEL_615;
  v437 = (unsigned int *)v832;
  pcchLength = (size_t)v832;
  do
  {
    v438 = *v437;
    v4 = RtlULongLongAdd((unsigned __int64)v437, 4LL, &pcchLength);
    if ( v4 < 0 )
      goto LABEL_627;
    v4 = RtlULongLongAdd(pcchLength, v438, &pcchLength);
    if ( v4 < 0 )
      goto LABEL_627;
    v437 = (unsigned int *)pcchLength;
  }
  while ( (unsigned int)(v441 + 1) < 5 );
  v4 = RtlULongLongAdd(pcchLength, 4LL, &pcchLength);
  if ( v4 < 0 )
  {
LABEL_627:
    v442 = v884;
    v443 = v910;
    goto LABEL_628;
  }
  v443 = (_DWORD *)pcchLength;
  v884 = v442;
  if ( !v442 )
    v443 = 0LL;
  v910 = v443;
LABEL_628:
  if ( v4 < 0 )
  {
    v444 = v851;
  }
  else
  {
    if ( v442 != 4 )
      goto LABEL_614;
    v444 = *v443;
    v851 = *v443;
  }
  if ( v4 < 0 )
    goto LABEL_615;
  if ( v887 != v911 )
  {
    v4 = -1073425151;
    goto LABEL_615;
  }
  v846 = v875;
  v856 = v436;
  v841 = v444;
  if ( v436 > 4 )
  {
    v4 = -2147024774;
    goto LABEL_615;
  }
  v2 = (unsigned int *)v797;
  if ( v439 <= 4 )
  {
    memcpy_0(v797, v440, v439);
    v6 = v798;
    v5 = v812;
    if ( v825 )
      v4 = v825;
    v0 = 0;
    v10 = 0LL;
  }
  else
  {
    v6 = v798;
    v4 = -2147024774;
    v5 = v812;
    v10 = 0LL;
    v0 = 0;
  }
LABEL_647:
  v445 = v805;
  v804 = 0LL;
  if ( v805 )
  {
    v446 = GetProcessHeap();
    HeapFree(v446, 0, v445);
    v10 = 0LL;
    v805 = 0LL;
  }
  v447 = v832;
  v831 = 0LL;
  if ( v832 )
  {
    v448 = GetProcessHeap();
    HeapFree(v448, 0, v447);
    v10 = 0LL;
    v832 = 0LL;
  }
  if ( v6 )
  {
    v449 = GetProcessHeap();
    HeapFree(v449, 0, v6);
    v10 = 0LL;
  }
  if ( v5 )
  {
    v450 = GetProcessHeap();
    HeapFree(v450, 0, v5);
    v10 = 0LL;
  }
  if ( v4 >= 0 )
  {
    if ( !v841 )
    {
LABEL_1101:
      v3 = v846;
      v925 = v856;
      v819 = (SIZE_T)v10;
      v882 = v2;
      goto LABEL_1103;
    }
    v833 = (int)v10;
    v817 = 0LL;
    v451 = v10;
    v818 = 0LL;
    v452 = v10;
    v857 = 0LL;
    v858 = 0LL;
    v912 = &unk_1805EC690;
    v891 = 160LL;
    v453 = GetProcessHeap();
    v454 = (__int64 *)HeapAlloc(v453, 8u, 0xA0uLL);
    v455 = v454;
    if ( !v454 )
      goto LABEL_1092;
    memcpy_0(v454, v912, v891);
    v456 = (unsigned int)v891;
    v913 = &unk_1805EC5E0;
    v451 = v455;
    v800 = (unsigned __int8 *)v455;
    v888 = 8LL;
    v457 = GetProcessHeap();
    v458 = HeapAlloc(v457, 8u, 8uLL);
    v459 = v458;
    if ( !v458 )
    {
LABEL_1091:
      v2 = (unsigned int *)v797;
      v0 = 0;
LABEL_1092:
      v10 = 0LL;
      goto LABEL_1093;
    }
    memcpy_0(v458, v913, v888);
    v460 = v888;
    v452 = v459;
    pcchLength = (size_t)v459;
    v914 = __rdtsc();
    LODWORD(v796) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v795) >= 0 )
    {
      v842 = (int)v795;
      if ( (int)RtlUIntAdd(0, (int)v795, &v796) < 0 )
      {
        v2 = (unsigned int *)v797;
        v451 = v455;
        v0 = v461;
        goto LABEL_1093;
      }
      if ( (int)RtlUIntAdd((int)v10 + 4, v456, &v795) >= 0 )
      {
        v842 = (int)v795;
        if ( (int)RtlUIntAdd(v796, (int)v795, &v796) >= 0 && (int)RtlUIntAdd((int)v10 + 4, v460, &v795) >= 0 )
        {
          v842 = (int)v795;
          if ( (int)RtlUIntAdd(v796, (int)v795, &v796) >= 0 && (int)RtlUIntAdd((int)v10 + 4, (int)v10 + 8, &v795) >= 0 )
          {
            v842 = (int)v795;
            if ( (int)RtlUIntAdd(v796, (int)v795, &v796) >= 0 )
            {
              HIDWORD(v817) = v796;
              v462 = v796;
              v463 = GetProcessHeap();
              v464 = HeapAlloc(v463, 8u, v462);
              v10 = 0LL;
              v465 = v464;
              if ( !v464 )
                goto LABEL_713;
              v818 = v464;
              LODWORD(v817) = 0;
              v874 = 4;
              if ( (int)RtlULongLongAdd((unsigned __int64)v464, 4LL, &v820) >= 0
                && v465 + 2 <= (_DWORD *)((char *)v465 + HIDWORD(v817)) )
              {
                v467 = v820;
                *v465 = v466;
                *v467 = v874;
                v468 = v817 + 1;
                LODWORD(v817) = v817 + 1;
                if ( (_DWORD)v456 )
                {
                  if ( v818 != v10 )
                  {
                    v470 = (int *)v818;
                    v819 = (SIZE_T)v818;
                    if ( v468 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v470, &v795) >= 0 )
                      {
                        v873 = (int)v795;
                        if ( (int)RtlULongLongAdd(v471, (unsigned int)v795, &v819) < 0 )
                          goto LABEL_1090;
                        v470 = (int *)v819;
                        if ( v473 + 1 >= v472 )
                          goto LABEL_680;
                      }
                      goto LABEL_712;
                    }
LABEL_680:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v470, 4LL, &v820) < 0
                      || (char *)v474 + v456 + 4 > (char *)v818 + HIDWORD(v817) )
                    {
                      goto LABEL_1090;
                    }
                    v475 = v820;
                    *v474 = v456;
                    memcpy_0(v475, v455, v456);
                    v469 = v817 + 1;
                    v10 = 0LL;
LABEL_683:
                    LODWORD(v817) = v469;
                    if ( !v460 )
                      goto LABEL_713;
                    if ( v818 )
                    {
                      v477 = (int *)v818;
                      v819 = (SIZE_T)v818;
                      if ( v469 )
                      {
                        while ( (int)RtlUIntAdd(4u, *v477, &v795) >= 0 )
                        {
                          v872 = (int)v795;
                          if ( (int)RtlULongLongAdd(v478, (unsigned int)v795, &v819) < 0 )
                            goto LABEL_1090;
                          v477 = (int *)v819;
                          if ( v480 + 1 >= v479 )
                            goto LABEL_692;
                        }
                        goto LABEL_712;
                      }
LABEL_692:
                      if ( (int)RtlULongLongAdd((unsigned __int64)v477, 4LL, &v820) < 0
                        || (char *)v481 + v460 + 4 > (char *)v818 + HIDWORD(v817) )
                      {
                        goto LABEL_1090;
                      }
                      v482 = v820;
                      *v481 = v460;
                      memcpy_0(v482, v459, v460);
                      v476 = v817 + 1;
                    }
                    else
                    {
                      if ( (int)RtlUIntAdd(4u, v460, &v795) < 0 )
                        goto LABEL_713;
                      v872 = (int)v795;
                      if ( (int)RtlUIntAdd(HIDWORD(v817), (int)v795, (_DWORD *)&v817 + 1) < 0 )
                        goto LABEL_713;
                      v476 = v817 + 1;
                    }
                    LODWORD(v817) = v476;
                    v915 = v914;
                    if ( !v818 )
                    {
                      if ( (int)RtlUIntAdd(4u, 8, &v795) >= 0 )
                      {
                        v883 = (int)v795;
                        if ( (int)RtlUIntAdd(HIDWORD(v817), (int)v795, (_DWORD *)&v817 + 1) >= 0 )
                        {
                          LODWORD(v817) = v817 + 1;
LABEL_706:
                          if ( (int)RtlUIntAdd(4u, 4, &v795) >= 0 )
                          {
                            v871 = (int)v795;
                            if ( (int)RtlUIntAdd(v489, 8, &v821) >= 0 )
                            {
                              v871 = v821;
                              if ( (int)RtlUIntAdd(v490, v821, &v795) >= 0 )
                              {
                                v491 = v10;
                                v812 = v10;
                                i = v10;
                                v492 = v10;
                                v493 = (unsigned int)v10;
                                v862 = v10;
                                v798 = v10;
                                LODWORD(v821) = (_DWORD)v10;
                                v494 = v10;
                                v822 = (unsigned int)v10;
                                v495 = (DirectUI *)v10;
                                v799 = v10;
                                v807 = (DirectUI *)v10;
                                v828 = (unsigned int)v10;
                                v892 = __rdtsc();
                                v827 = 8;
                                v496 = RtlUIntAdd(8u, SHIDWORD(v817), &v827);
                                if ( v496 >= 0 )
                                {
                                  v498 = (v827 + 7) & 0xFFFFFFF8;
                                  if ( v498 >= v827 )
                                  {
                                    v827 = (v827 + 7) & 0xFFFFFFF8;
                                    v499 = v498;
                                    v500 = GetProcessHeap();
                                    v501 = HeapAlloc(v500, 8u, v499);
                                    if ( v501 )
                                    {
                                      *v501 = v817;
                                      v801 = (SIZE_T)v501;
                                      v496 = RtlULongLongAdd((unsigned __int64)v501, 4LL, &v801);
                                      if ( v496 < 0
                                        || (v503 = v801,
                                            *(_DWORD *)v801 = HIDWORD(v817),
                                            v496 = RtlULongLongAdd(v503, v502, &v801),
                                            v496 < 0) )
                                      {
                                        v504 = GetProcessHeap();
                                        HeapFree(v504, 0, v501);
                                      }
                                      else
                                      {
                                        *(_QWORD *)((char *)v501 + v827 - 8) = v892;
                                        memcpy_0((void *)v801, v818, HIDWORD(v817));
                                        v493 = v827;
                                        v492 = (__int64 *)v501;
                                        v812 = (__int64 *)v501;
                                      }
                                    }
                                    else
                                    {
                                      v496 = -1073741801;
                                    }
                                    v491 = v495;
                                    v497 = v495;
                                    v10 = 0LL;
                                  }
                                  else
                                  {
                                    v496 = -1073741675;
                                  }
                                }
                                v505 = v496 | 0x10000000;
                                if ( v505 < 0 )
                                  goto LABEL_1032;
                                v506 = v812;
                                v507 = v10;
                                v917 = v10;
                                v918 = (__int64)v10;
                                v919 = v10;
                                v920 = (__int64)v10;
                                v881 = v10;
                                v916 = v10;
                                v819 = (SIZE_T)v10;
                                if ( !v812 )
                                {
                                  v508 = -1073741811;
                                  goto LABEL_783;
                                }
                                v509 = v493;
                                if ( v493 )
                                {
                                  v510 = (SIZE_T)DirectUI::HAlloc((DirectUI *)(v493 + 8LL));
                                  v801 = v510;
                                  v511 = (_BYTE *)v510;
                                  if ( v510 )
                                  {
                                    LOBYTE(v510) = 0;
                                    LODWORD(v796) = v510;
                                    v512 = 0LL;
                                    if ( v509 )
                                    {
                                      if ( v509 >= 0x20 )
                                      {
                                        v513 = 0LL;
                                        v514 = 0LL;
                                        do
                                        {
                                          v513 = _mm_xor_si128(
                                                   _mm_loadu_si128((const __m128i *)((char *)v506 + v512)),
                                                   v513);
                                          v515 = _mm_loadu_si128((const __m128i *)((char *)v506 + v512 + 16));
                                          v512 += 32LL;
                                          v516 = _mm_xor_si128(v515, v514);
                                          v514 = v516;
                                        }
                                        while ( v512 < (v509 & 0xFFFFFFE0) );
                                        v517 = _mm_xor_si128(v516, v513);
                                        v518 = _mm_xor_si128(v517, _mm_srli_si128(v517, 8));
                                        v519 = _mm_xor_si128(v518, _mm_srli_si128(v518, 4));
                                        v520 = _mm_xor_si128(v519, _mm_srli_si128(v519, 2));
                                        LODWORD(v510) = _mm_cvtsi128_si32(_mm_xor_si128(v520, _mm_srli_si128(v520, 1)));
                                        LODWORD(v796) = v510;
                                      }
                                      if ( v512 < v509 )
                                      {
                                        do
                                          LOBYTE(v510) = *((_BYTE *)v506 + v512++) ^ v510;
                                        while ( v512 < v509 );
                                        LODWORD(v796) = v510;
                                      }
                                    }
                                    v521 = -1;
                                    HIDWORD(dwBytes) = 0;
                                    v811 = -1;
                                    v522 = 0;
                                    v523 = v511;
                                    v815 = 0;
                                    v524 = 0;
                                    v525 = v509 & 7;
                                    if ( (v509 & 7) != 0 )
                                    {
                                      HIDWORD(dwBytes) = 0;
                                      v526 = 0;
                                      v527 = 0;
                                      v528 = 56;
                                      do
                                      {
                                        v529 = *(unsigned __int8 *)v506;
                                        if ( v527 >= 4 )
                                          v524 |= v529 << v528;
                                        else
                                          v526 |= v529 << (v528 - 32);
                                        ++v527;
                                        v528 -= 8;
                                        v506 = (__int64 *)((char *)v506 + 1);
                                      }
                                      while ( v527 < v525 );
                                      HIDWORD(dwBytes) = v526;
                                      v530 = 0;
                                      v522 = v526 ^ 0xB17A307A;
                                      v531 = v524 ^ 0x42F6B18D;
                                      v815 = v522;
                                      v811 = v524 ^ 0x42F6B18D;
                                      if ( (v509 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v530 >= 4 )
                                          {
                                            v531 = __ROL4__(v531, 8);
                                            *v523 = v531;
                                          }
                                          else
                                          {
                                            v522 = __ROL4__(v522, 8);
                                            *v523 = v522;
                                          }
                                          ++v530;
                                          ++v523;
                                        }
                                        while ( v530 < v525 );
                                        v522 = v815;
                                        v531 = v811;
                                      }
                                      v532 = v525 - 4;
                                      if ( v525 - 4 <= 0 )
                                      {
                                        v811 = 0;
                                        v521 = 0;
                                        if ( v532 < 0 )
                                        {
                                          v522 = v522 >> (-8 * v532) << (-8 * v532);
                                          v815 = v522;
                                        }
                                      }
                                      else
                                      {
                                        v521 = v531 >> (8 * (4 - v532)) << (8 * (4 - v532));
                                        v811 = v521;
                                      }
                                      LOBYTE(v510) = v796;
                                    }
                                    v533 = v509 >> 3;
                                    if ( v509 >> 3 )
                                    {
                                      v534 = HIDWORD(dwBytes);
                                      v535 = v523 + 7;
                                      v536 = (unsigned __int8 *)v506 + 2;
                                      do
                                      {
                                        v537 = *(v536 - 1);
                                        v538 = *(v536 - 2);
                                        v539 = v536[2];
                                        v536 += 8;
                                        v540 = *(v536 - 7) | ((*(v536 - 8) | ((v537 | (v538 << 8)) << 8)) << 8);
                                        v541 = *(v536 - 3) | ((*(v536 - 4) | ((*(v536 - 5) | (v539 << 8)) << 8)) << 8);
                                        v542 = v541 ^ v521;
                                        v543 = v522 ^ v540 ^ (v542 - 19032) ^ 0xC81ECB17;
                                        v544 = (__ROR4__(v543, 7) + 45493 * __ROR4__(v522 ^ v540 ^ (v542 - 19032), 15)) ^ v542;
                                        v545 = (51991 * __ROR4__(v544 - 1313519016, 9) - __ROR4__(v544, 10)) ^ v543;
                                        v546 = (__ROL4__(v545, 5) + 51230 * __ROL4__(v545 ^ 0xCB17, 4)) ^ v544;
                                        v547 = (-937506025 - (v546 ^ 0xB1B54A58)) ^ v545;
                                        v548 = (45493 * (v547 - 19032) - (v547 >> 6)) ^ v546;
                                        v549 = (19032 * (__ROR4__(v548, 15) ^ 0xCB17)) ^ v547;
                                        v550 = (51991 * (__ROR4__(~v549, 3) + 51230)) ^ v548;
                                        v551 = (v550 + 937486993) ^ v549;
                                        v552 = (45493 * (v551 ^ 0xC81E)) ^ __ROR4__(v551, 10) ^ v550;
                                        v553 = __ROR4__(v552, 3) ^ (51991 * __ROL4__(v552 ^ 0x4A58, 6)) ^ v551;
                                        v554 = (19032 * (__ROR4__(v553, 15) - 51230)) ^ v552;
                                        v555 = (v554 >> 15) ^ (19032 * __ROL4__(v554 - 51991, 3)) ^ (v554 >> 1) ^ (19032 * (v554 ^ 0xC81E)) ^ v553;
                                        v556 = (45493 * (v555 - 51991) - (v555 >> 13)) ^ v554;
                                        v557 = __ROR4__(v556, 11) ^ (51991 * __ROR4__(-1313519016 - v556, 9)) ^ v555;
                                        v558 = (v557 + 1313467786) ^ v556;
                                        v559 = (19032 * (v558 ^ 0xB1B5) - __ROR4__(v558, 7)) ^ v557;
                                        v560 = (45493 * __ROL4__(v559 ^ 0xC81E, 4) - __ROR4__(v559, 16)) ^ v558;
                                        v561 = (__ROR4__(v560, 4) + 51991 * __ROR4__(-1313519016 - v560, 10)) ^ v559;
                                        v562 = __ROR4__(v561, 9) ^ (51230 * __ROR4__(v561 + 1313519016, 4)) ^ v560;
                                        v563 = (19032 * __ROL4__(v562 ^ 0xC81ECB17, 8) - __ROL4__(v562, 2)) ^ v561;
                                        v535 += 8;
                                        v564 = (45493 * __ROR4__(-937506025 - v563, 11) - __ROR4__(v563, 12)) ^ v562;
                                        v565 = (v564 >> 8) ^ (51991 * (v564 ^ 0xB1B5)) ^ v563;
                                        v815 = v534 ^ v565;
                                        v534 = v540;
                                        v811 = v524 ^ v565 ^ v564 ^ 0x79AB814F;
                                        v524 = v541;
                                        *(v535 - 12) = v815;
                                        v815 = __ROR4__(v815, 8);
                                        *(v535 - 8) = v811;
                                        v811 = __ROR4__(v811, 8);
                                        *(v535 - 13) = v815;
                                        v815 = __ROR4__(v815, 8);
                                        *(v535 - 9) = v811;
                                        v811 = __ROR4__(v811, 8);
                                        *(v535 - 14) = v815;
                                        v815 = __ROR4__(v815, 8);
                                        *(v535 - 10) = v811;
                                        v811 = __ROR4__(v811, 8);
                                        *(v535 - 15) = v815;
                                        *(v535 - 11) = v811;
                                        v522 = __ROR4__(v815, 8);
                                        v521 = __ROR4__(v811, 8);
                                        v815 = v522;
                                        v811 = v521;
                                        --v533;
                                      }
                                      while ( v533 );
                                      v507 = (_QWORD *)v819;
                                      v511 = (_BYTE *)v801;
                                      LOBYTE(v510) = v796;
                                    }
                                    v566 = v509 + 8;
                                    *(_QWORD *)&v511[v509] = (unsigned __int8)v510;
                                    v881 = v511;
                                    v917 = &qword_1805EC5E8;
                                    v916 = (__int64 *)(v509 + 8);
                                    v918 = 8LL;
                                    v919 = (__int64 *)xmmword_1805EC5F0;
                                    v920 = 160LL;
                                    v567 = GetProcessHeap();
                                    v568 = HeapAlloc(v567, 8u, 0x30uLL);
                                    v569 = v568;
                                    if ( v568 )
                                    {
                                      *v568 = v566;
                                      v570 = GetProcessHeap();
                                      v571 = HeapAlloc(v570, 8u, v566);
                                      if ( !v571 )
                                        goto LABEL_760;
                                      *((_QWORD *)v569 + 1) = v571;
                                      memcpy_0(v571, v511, v566);
                                      v569[4] = 160;
                                      v572 = GetProcessHeap();
                                      v573 = HeapAlloc(v572, 8u, 0xA0uLL);
                                      if ( !v573 )
                                        goto LABEL_760;
                                      *((_QWORD *)v569 + 3) = v573;
                                      *v573 = xmmword_1805EC5F0[0];
                                      v573[1] = xmmword_1805EC5F0[1];
                                      v573[2] = xmmword_1805EC5F0[2];
                                      v573[3] = xmmword_1805EC5F0[3];
                                      v573[4] = xmmword_1805EC5F0[4];
                                      v573[5] = xmmword_1805EC5F0[5];
                                      v573[6] = xmmword_1805EC5F0[6];
                                      v573[7] = xmmword_1805EC5F0[7];
                                      v573[8] = xmmword_1805EC5F0[8];
                                      v573[9] = xmmword_1805EC5F0[9];
                                      v569[8] = 8;
                                      v574 = GetProcessHeap();
                                      v575 = HeapAlloc(v574, 8u, 8uLL);
                                      if ( v575 )
                                      {
                                        *((_QWORD *)v569 + 5) = v575;
                                        v10 = 0LL;
                                        v508 = 0;
                                        *v575 = qword_1805EC5E8;
                                        v507 = v569;
                                      }
                                      else
                                      {
LABEL_760:
                                        v508 = -1073741801;
                                        v576 = (void *)*((_QWORD *)v569 + 1);
                                        if ( v576 )
                                        {
                                          v577 = GetProcessHeap();
                                          HeapFree(v577, 0, v576);
                                          *((_QWORD *)v569 + 1) = 0LL;
                                        }
                                        v578 = (void *)*((_QWORD *)v569 + 3);
                                        if ( v578 )
                                        {
                                          v579 = GetProcessHeap();
                                          HeapFree(v579, 0, v578);
                                          *((_QWORD *)v569 + 3) = 0LL;
                                        }
                                        v580 = (void *)*((_QWORD *)v569 + 5);
                                        if ( v580 )
                                        {
                                          v581 = GetProcessHeap();
                                          HeapFree(v581, 0, v580);
                                          *((_QWORD *)v569 + 5) = 0LL;
                                        }
                                        v582 = GetProcessHeap();
                                        HeapFree(v582, 0, v569);
                                        v10 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v508 = -1073741801;
                                      v10 = 0LL;
                                    }
                                    v494 = v799;
                                    v495 = (DirectUI *)v799;
                                    v497 = v799;
                                    if ( v508 >= 0 )
                                    {
                                      v862 = v507;
                                      v507 = 0LL;
                                    }
                                    goto LABEL_772;
                                  }
                                  v497 = v495;
                                  v10 = 0LL;
                                }
                                v508 = -1073741823;
LABEL_772:
                                v583 = v881;
                                if ( v881 )
                                {
                                  v584 = GetProcessHeap();
                                  HeapFree(v584, 0, v583);
                                  v497 = v798;
                                  v10 = 0LL;
                                  v881 = 0LL;
                                }
                                if ( v507 )
                                {
                                  v585 = (void *)v507[1];
                                  if ( v585 )
                                  {
                                    v586 = GetProcessHeap();
                                    HeapFree(v586, 0, v585);
                                    v507[1] = 0LL;
                                  }
                                  v587 = (void *)v507[3];
                                  if ( v587 )
                                  {
                                    v588 = GetProcessHeap();
                                    HeapFree(v588, 0, v587);
                                    v507[3] = 0LL;
                                  }
                                  v589 = (void *)v507[5];
                                  if ( v589 )
                                  {
                                    v590 = GetProcessHeap();
                                    HeapFree(v590, 0, v589);
                                    v507[5] = 0LL;
                                  }
                                  v591 = GetProcessHeap();
                                  HeapFree(v591, 0, v507);
                                  v491 = i;
                                  v10 = 0LL;
                                  v497 = i;
                                }
                                else
                                {
                                  v491 = i;
                                }
LABEL_783:
                                v505 = v508 | 0x10000000;
                                if ( v505 < 0 )
                                  goto LABEL_1031;
                                v592 = (const void **)v862;
                                LODWORD(v796) = 4;
                                v594 = RtlUIntAdd(4u, *(_DWORD *)v862, &v796);
                                if ( v594 < 0
                                  || (v594 = RtlUIntAdd(v796, v593, &v796), v594 < 0)
                                  || (v594 = RtlUIntAdd(v796, *((_DWORD *)v592 + 4), &v796), v594 < 0)
                                  || (v594 = RtlUIntAdd(v796, 4, &v796), v594 < 0) )
                                {
                                  v595 = v843;
                                }
                                else
                                {
                                  v594 = RtlUIntAdd(v796, *((_DWORD *)v592 + 8), &v796);
                                  v595 = v843;
                                  if ( v594 >= 0 )
                                    v595 = v796;
                                  v843 = v595;
                                }
                                if ( v594 < 0 )
                                {
                                  v599 = v821;
                                }
                                else
                                {
                                  v596 = v595;
                                  v597 = GetProcessHeap();
                                  v598 = HeapAlloc(v597, 8u, v596);
                                  if ( !v598 )
                                  {
                                    v594 = -1073741801;
LABEL_795:
                                    v494 = v799;
                                    v10 = 0LL;
                                    v491 = v799;
                                    v599 = (int)v799;
                                    v497 = v799;
                                    goto LABEL_805;
                                  }
                                  *v598 = *(_DWORD *)v592;
                                  v801 = (SIZE_T)v598;
                                  v594 = RtlULongLongAdd((unsigned __int64)v598, 4LL, &v801);
                                  if ( v594 < 0 )
                                    goto LABEL_803;
                                  memcpy_0((void *)v801, v592[1], *(unsigned int *)v592);
                                  v594 = RtlULongLongAdd(v801, *(unsigned int *)v592, &v801);
                                  if ( v594 < 0 )
                                    goto LABEL_803;
                                  v600 = v801;
                                  *(_DWORD *)v801 = *((_DWORD *)v592 + 4);
                                  v594 = RtlULongLongAdd(v600, 4LL, &v801);
                                  if ( v594 < 0
                                    || (memcpy_0((void *)v801, v592[3], *((unsigned int *)v592 + 4)),
                                        v594 = RtlULongLongAdd(v801, *((unsigned int *)v592 + 4), &v801),
                                        v594 < 0)
                                    || (v601 = v801,
                                        *(_DWORD *)v801 = *((_DWORD *)v592 + 8),
                                        v594 = RtlULongLongAdd(v601, 4LL, &v801),
                                        v594 < 0)
                                    || (memcpy_0((void *)v801, v592[5], *((unsigned int *)v592 + 8)),
                                        v594 = RtlULongLongAdd(v801, *((unsigned int *)v592 + 8), &v801),
                                        v594 < 0) )
                                  {
LABEL_803:
                                    v602 = GetProcessHeap();
                                    HeapFree(v602, 0, v598);
                                    goto LABEL_795;
                                  }
                                  v599 = v843;
                                  v497 = v598;
                                  v798 = v598;
                                  v10 = 0LL;
                                  v494 = v799;
                                  v491 = v799;
                                }
LABEL_805:
                                v505 = v594 | 0x10000000;
                                if ( v505 >= 0 )
                                {
                                  v921 = v10;
                                  v603 = 0;
                                  v878 = (int)v10;
                                  v877 = 0;
                                  v922 = 0LL;
                                  v852 = 8;
                                  v604 = RtlUIntAdd(8u, (int)v795, &v852);
                                  v505 = v604 | 0x10000000;
                                  if ( v604 < 0 )
                                    goto LABEL_850;
                                  v605 = (v852 + 7) & 0xFFFFFFF8;
                                  if ( v605 >= v852 )
                                  {
                                    v853 = (v852 + 7) & 0xFFFFFFF8;
                                    v606 = RtlUIntAdd(v605, 8, &v853);
                                    v607 = v854;
                                    v505 = v606;
                                    if ( v606 >= 0 )
                                      v607 = v853;
                                    v854 = v607;
                                  }
                                  else
                                  {
                                    v505 = -1073741675;
                                  }
                                  if ( v505 < 0 )
                                    goto LABEL_849;
                                  if ( !v818 || (unsigned int)v817 <= 1 )
                                    goto LABEL_848;
                                  v608 = (unsigned int *)v818;
                                  v801 = (SIZE_T)v818;
                                  while ( 1 )
                                  {
                                    v609 = *v608;
                                    v505 = RtlULongLongAdd((unsigned __int64)v608, 4LL, &v801);
                                    if ( v505 < 0 )
                                      break;
                                    v505 = RtlULongLongAdd(v801, v609, &v801);
                                    if ( v505 < 0 )
                                      break;
                                    v608 = (unsigned int *)v801;
                                    if ( v610 != -1 )
                                    {
                                      v505 = RtlULongLongAdd(v801, 4LL, &v801);
                                      if ( v505 >= 0 )
                                      {
                                        v612 = v801;
                                        v878 = v611;
                                        if ( !v611 )
                                          v612 = 0LL;
                                        v921 = (__int64 *)v612;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v505 < 0 )
                                    goto LABEL_849;
                                  if ( (unsigned int)v817 > 2 )
                                  {
                                    v613 = (unsigned int *)v818;
                                    v801 = (SIZE_T)v818;
                                    while ( 1 )
                                    {
                                      v614 = *v613;
                                      v505 = RtlULongLongAdd((unsigned __int64)v613, 4LL, &v801);
                                      if ( v505 < 0 )
                                        break;
                                      v505 = RtlULongLongAdd(v801, v614, &v801);
                                      if ( v505 < 0 )
                                        break;
                                      v613 = (unsigned int *)v801;
                                      if ( (unsigned int)(v616 + 1) >= 2 )
                                      {
                                        v505 = RtlULongLongAdd(v801, 4LL, &v801);
                                        if ( v505 >= 0 )
                                        {
                                          v618 = v801;
                                          v603 = v617;
                                          if ( !v617 )
                                            v618 = 0LL;
                                          v877 = v617;
                                          v922 = v618;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v505 >= 0 )
                                    {
                                      LODWORD(v796) = 4;
                                      v505 = RtlUIntAdd(4u, v615, &v796);
                                      if ( v505 < 0
                                        || (v505 = RtlUIntAdd(v796, v619, &v796), v505 < 0)
                                        || (v505 = RtlUIntAdd(v796, v620, &v796), v505 < 0)
                                        || (v505 = RtlUIntAdd(v796, 4, &v796), v505 < 0) )
                                      {
                                        v621 = v855;
                                      }
                                      else
                                      {
                                        v505 = RtlUIntAdd(v796, v603, &v796);
                                        v621 = v855;
                                        if ( v505 >= 0 )
                                          v621 = v796;
                                        v855 = v621;
                                      }
                                      if ( v505 >= 0 )
                                      {
                                        v497 = v798;
                                        if ( v621 > 0x400000 )
                                        {
                                          v505 = -2147418113;
LABEL_845:
                                          v491 = i;
LABEL_846:
                                          v10 = 0LL;
                                          goto LABEL_1031;
                                        }
                                        v822 = v621;
LABEL_850:
                                        if ( v505 < 0 )
                                          goto LABEL_845;
                                        v622 = v822;
                                        v623 = 0;
                                        v624 = GetProcessHeap();
                                        v625 = HeapAlloc(v624, 8u, v622);
                                        if ( v625 )
                                        {
                                          v491 = v625;
                                          i = v625;
                                        }
                                        else
                                        {
                                          v491 = i;
                                          v623 = -1073741801;
                                        }
                                        v505 = v623 | 0x10000000;
                                        v497 = v798;
                                        if ( v505 < 0 )
                                          goto LABEL_846;
                                        if ( !v798 )
                                        {
                                          v505 = -2147024809;
                                          v10 = 0LL;
                                          goto LABEL_1031;
                                        }
                                        if ( !v491 )
                                        {
                                          v505 = -2147024809;
                                          v10 = 0LL;
                                          goto LABEL_1031;
                                        }
                                        v935 = v822;
                                        v933[0] = v798;
                                        v934 = v599;
                                        v933[1] = v491;
                                        v936 = 0;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                                        {
                                          v630 = GetProcAddress(hModule, "NtQuerySystemInformation");
                                          if ( v630 )
                                          {
                                            v631 = ((__int64 (__fastcall *)(__int64, _QWORD *))v630)(134LL, v933);
                                            v627 = v822;
                                            v505 = v631 | 0x10000000;
                                            if ( v631 >= 0 )
                                              v627 = v935;
                                            v822 = v627;
                                            goto LABEL_873;
                                          }
                                          v626 = GetLastError();
                                          v505 = v626;
                                          if ( v626 <= 0 )
                                          {
LABEL_862:
                                            v627 = v822;
                                            if ( v505 >= 0 )
                                            {
                                              v505 = -2147467259;
                                              goto LABEL_864;
                                            }
LABEL_873:
                                            if ( v505 == -805306333 )
                                            {
                                              v505 = -2147024774;
                                              v10 = 0LL;
                                              goto LABEL_1030;
                                            }
LABEL_864:
                                            v10 = 0LL;
                                            if ( v505 < 0 )
                                              goto LABEL_1030;
                                            v628 = 0LL;
                                            if ( v627 < 4 )
                                            {
                                              v629 = -1073741762;
                                              goto LABEL_956;
                                            }
                                            v632 = (unsigned int)*v491;
                                            v633 = -1LL;
                                            LODWORD(v795) = *v491;
                                            v634 = -1LL;
                                            if ( v491 + 1 >= v491 )
                                              v634 = (unsigned __int64)(v491 + 1);
                                            v629 = v491 + 1 < v491 ? 0xC0000095 : 0;
                                            if ( v491 + 1 < v491 )
                                              goto LABEL_880;
                                            if ( v627 - 4 < (unsigned int)v632 )
                                            {
                                              v629 = -1073741762;
LABEL_880:
                                              v494 = v799;
                                              goto LABEL_956;
                                            }
                                            v635 = -1LL;
                                            v819 = v632;
                                            if ( v634 + v632 >= v634 )
                                              v635 = v634 + v632;
                                            v629 = v634 + v632 < v634 ? 0xC0000095 : 0;
                                            if ( v634 + v632 < v634 )
                                              goto LABEL_880;
                                            v636 = -1;
                                            v637 = -1;
                                            if ( (unsigned int)v632 < 0xFFFFFFFC )
                                              v637 = v632 + 4;
                                            v629 = (unsigned int)v632 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                            if ( (unsigned int)(v632 + 4) < 4 )
                                              goto LABEL_880;
                                            if ( v627 - v637 < 4 )
                                            {
                                              v494 = v799;
                                              v629 = -1073741762;
                                              goto LABEL_956;
                                            }
                                            v638 = *(unsigned int *)v635;
                                            LODWORD(v821) = *(_DWORD *)v635;
                                            if ( v635 + 4 >= v635 )
                                              v633 = v635 + 4;
                                            v629 = v635 + 4 < v635 ? 0xC0000095 : 0;
                                            if ( v635 + 4 < v635 )
                                              goto LABEL_897;
                                            v639 = v637 + 4;
                                            v640 = -1;
                                            if ( v637 + 4 >= v637 )
                                              v640 = v637 + 4;
                                            v629 = v639 < v637 ? 0xC0000095 : 0;
                                            if ( v639 < v637 )
                                              goto LABEL_897;
                                            if ( v627 - v640 < (unsigned int)v638 )
                                            {
                                              v629 = -1073741762;
LABEL_897:
                                              v494 = v799;
                                              v10 = 0LL;
                                              goto LABEL_956;
                                            }
                                            v641 = -1LL;
                                            v801 = v638;
                                            if ( v633 + v638 >= v633 )
                                              v641 = v633 + v638;
                                            v629 = v633 + v638 < v633 ? 0xC0000095 : 0;
                                            if ( v633 + v638 < v633 )
                                              goto LABEL_897;
                                            v642 = v638 + v640;
                                            if ( (unsigned int)v638 + v640 >= v640 )
                                              v636 = v638 + v640;
                                            v629 = v642 < v640 ? 0xC0000095 : 0;
                                            if ( v642 < v640 )
                                              goto LABEL_897;
                                            if ( v627 - v636 < 4 )
                                            {
                                              v494 = v799;
                                              v629 = -1073741762;
                                              v10 = 0LL;
                                              goto LABEL_956;
                                            }
                                            v643 = *(unsigned int *)v641;
                                            v644 = -1LL;
                                            if ( v641 + 4 >= v641 )
                                              v644 = v641 + 4;
                                            v629 = v641 + 4 < v641 ? 0xC0000095 : 0;
                                            v796 = v644;
                                            if ( v641 + 4 < v641 )
                                              goto LABEL_914;
                                            v645 = v636 + 4;
                                            v646 = -1;
                                            v647 = -1;
                                            if ( v636 + 4 >= v636 )
                                              v647 = v636 + 4;
                                            v629 = v645 < v636 ? 0xC0000095 : 0;
                                            if ( v645 < v636 )
                                              goto LABEL_914;
                                            if ( v627 - v647 < (unsigned int)v643 )
                                            {
                                              v629 = -1073741762;
LABEL_914:
                                              v10 = 0LL;
                                              goto LABEL_955;
                                            }
                                            v648 = v647 + v643;
                                            if ( v647 + (unsigned int)v643 >= v647 )
                                              v646 = v647 + v643;
                                            v629 = v648 < v647 ? 0xC0000095 : 0;
                                            if ( v648 < v647 )
                                              goto LABEL_914;
                                            if ( v627 != v646 )
                                            {
                                              v629 = -1073741762;
                                              v10 = 0LL;
                                              goto LABEL_955;
                                            }
                                            if ( (unsigned int)(v632 + v638 + v643) + 12LL != v627 )
                                            {
                                              v629 = -1073741762;
                                              v10 = 0LL;
                                              goto LABEL_955;
                                            }
                                            v649 = GetProcessHeap();
                                            v650 = HeapAlloc(v649, 8u, 0x30uLL);
                                            v10 = 0LL;
                                            v651 = v650;
                                            if ( !v650 )
                                            {
                                              v629 = -1073741801;
LABEL_944:
                                              if ( v629 >= 0 )
                                              {
                                                v491 = i;
                                                v494 = v628;
                                                v495 = v807;
                                                v799 = v628;
                                                goto LABEL_956;
                                              }
                                              if ( v628 )
                                              {
                                                v668 = (void *)v628[1];
                                                if ( v668 )
                                                {
                                                  v669 = GetProcessHeap();
                                                  HeapFree(v669, 0, v668);
                                                  v628[1] = 0LL;
                                                }
                                                v670 = (void *)v628[3];
                                                if ( v670 )
                                                {
                                                  v671 = GetProcessHeap();
                                                  HeapFree(v671, 0, v670);
                                                  v628[3] = 0LL;
                                                }
                                                v672 = (void *)v628[5];
                                                if ( v672 )
                                                {
                                                  v673 = GetProcessHeap();
                                                  HeapFree(v673, 0, v672);
                                                  v628[5] = 0LL;
                                                }
                                                v674 = GetProcessHeap();
                                                HeapFree(v674, 0, v628);
                                                v10 = 0LL;
                                              }
                                              v491 = i;
LABEL_955:
                                              v494 = v799;
                                              v495 = (DirectUI *)v799;
LABEL_956:
                                              v505 = v629 | 0x10000000;
                                              if ( v505 >= 0 )
                                              {
                                                v924 = 0LL;
                                                v861 = 0LL;
                                                v675 = 0;
                                                LODWORD(v795) = 0;
                                                if ( !v494 )
                                                {
                                                  v675 = -1073741811;
                                                  goto LABEL_998;
                                                }
                                                v676 = v494[1];
                                                v821 = v676;
                                                if ( !v676 )
                                                {
                                                  v675 = -1073741811;
                                                  goto LABEL_998;
                                                }
                                                v677 = *(unsigned int *)v494;
                                                if ( !(_DWORD)v677 )
                                                {
                                                  v675 = -1073741811;
                                                  goto LABEL_998;
                                                }
                                                v678 = v677 - 8;
                                                v819 = v677 - 8;
                                                v679 = (DirectUI *)DirectUI::HAlloc((DirectUI *)(v677 - 8));
                                                v801 = (SIZE_T)v679;
                                                v681 = v679;
                                                if ( v679 )
                                                {
                                                  LOBYTE(v680) = 0;
                                                  LODWORD(v796) = v680;
                                                  v682 = (unsigned __int8 *)v676;
                                                  v683 = v679;
                                                  v684 = (void *)(v678 & 7);
                                                  if ( (v678 & 7) != 0 )
                                                  {
                                                    v809 = -1;
                                                    v685 = 0;
                                                    v844 = 0;
                                                    v686 = 0;
                                                    v814 = 0;
                                                    v687 = 0;
                                                    v688 = 56;
                                                    do
                                                    {
                                                      v689 = *v682;
                                                      if ( v687 >= 4 )
                                                        v685 |= v689 << v688;
                                                      else
                                                        v686 |= v689 << (v688 - 32);
                                                      ++v687;
                                                      v688 -= 8;
                                                      ++v682;
                                                    }
                                                    while ( v687 < (int)v684 );
                                                    LOBYTE(v680) = v796;
                                                    v844 = v685;
                                                    v690 = v685 ^ 0x699A899C;
                                                    v691 = v686 ^ 0x92F65A5;
                                                    v809 = v690;
                                                    v814 = v686 ^ 0x92F65A5;
                                                    v692 = 0;
                                                    if ( (v678 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v692 >= 4 )
                                                        {
                                                          v690 = __ROL4__(v690, 8);
                                                          *(_BYTE *)v683 = v690;
                                                        }
                                                        else
                                                        {
                                                          v691 = __ROL4__(v691, 8);
                                                          *(_BYTE *)v683 = v691;
                                                        }
                                                        ++v692;
                                                        v683 = (DirectUI *)((char *)v683 + 1);
                                                      }
                                                      while ( v692 < (int)v684 );
                                                      v691 = v814;
                                                      v690 = v809;
                                                    }
                                                    v693 = (_DWORD)v684 - 4;
                                                    if ( (int)v684 - 4 <= 0 )
                                                    {
                                                      v694 = 0;
                                                      v809 = 0;
                                                      if ( v693 < 0 )
                                                      {
                                                        v691 = v691 >> (-8 * v693) << (-8 * v693);
                                                        LOBYTE(v680) = v796;
                                                        v814 = v691;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v694 = v690 >> (8 * (4 - v693)) << (8 * (4 - v693));
                                                      LOBYTE(v680) = v796;
                                                      v809 = v694;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v686 = 0;
                                                    v809 = 0;
                                                    v694 = 0;
                                                    v814 = 0;
                                                    v691 = 0;
                                                  }
                                                  v695 = v678 >> 3;
                                                  if ( v678 >> 3 )
                                                  {
                                                    v696 = v844;
                                                    v697 = (char *)v683 + 7;
                                                    v698 = v682 + 2;
                                                    do
                                                    {
                                                      v699 = *(v698 - 1);
                                                      v700 = *(v698 - 2);
                                                      v701 = v698[2];
                                                      v698 += 8;
                                                      v702 = *(v698 - 7) | ((*(v698 - 8) | ((v699 | (v700 << 8)) << 8)) << 8);
                                                      v703 = v702 ^ v691;
                                                      v704 = *(v698 - 3) | ((*(v698 - 4) | ((*(v698 - 5) | (v701 << 8)) << 8)) << 8);
                                                      v705 = v703 ^ v704 ^ v694 ^ 0xAC987321;
                                                      v706 = (__ROL4__(v705, 10) + 4991 * __ROL4__(v705 + 1419157410, 5)) ^ v703;
                                                      v707 = (43881 * __ROR4__(v706 + 133239679, 9) - __ROL4__(v706, 2)) ^ v705;
                                                      v708 = (24670 * (v707 - 4991) - (v707 >> 13)) ^ v706;
                                                      v709 = (2033 * __ROL4__(v708 ^ 0xAB69, 6) - __ROL4__(v708, 2)) ^ v707;
                                                      v710 = (133239679 - (v709 ^ 0xAB69605E)) ^ v708;
                                                      v711 = (43881 * (v710 ^ 0x137F)) ^ __ROR4__(v710, 6) ^ v709;
                                                      v712 = (__ROL4__(v711, 2) + 24670 * __ROR4__(v711 + 133239679, 15)) ^ v710;
                                                      v713 = (2033 * __ROR4__(v712 + 1419157410, 14) - __ROL4__(v712, 8)) ^ v711;
                                                      v714 = __ROR4__(v713, 10) ^ (4991 * __ROR4__(
                                                                                            v713 ^ 0xAB69605E,
                                                                                            12)) ^ v712;
                                                      v715 = (v714 >> 10) ^ (43881 * (v714 ^ 0x7F1)) ^ v713;
                                                      v716 = (2033 * (__ROR4__(~v715, 5) + 24670)) ^ v714;
                                                      v717 = v715 ^ (v716 - 2033) ^ 0xAB69605E;
                                                      v718 = ((v717 >> 2)
                                                            + 4991 * __ROL4__(v715 ^ (v716 - 2033) ^ 0xAB6967AF, 2)) ^ v716;
                                                      v719 = (__ROL4__(v718, 7) + 43881 * __ROR4__(v718 - 133239679, 6)) ^ v717;
                                                      v720 = (24670 * (v719 ^ 0x137F) + __ROR4__(v719, 9)) ^ v718;
                                                      v721 = (__ROL4__(v720, 7) + 2033 * __ROL4__(v720 ^ 0xAB69, 5)) ^ v719;
                                                      v722 = v720 ^ v721 ^ 0xAC987321;
                                                      v723 = (4991 * (__ROR4__(v722, 3) - 43881)) ^ v721;
                                                      v724 = (24670 * __ROR4__(v723 - 133239679, 1) - __ROR4__(v723, 6)) ^ v722;
                                                      v725 = (__ROL4__(v724, 14) + 2033 * __ROL4__(v724 - 1419157410, 3)) ^ v723;
                                                      v726 = (4991 * __ROL4__(v725 - 1419157410, 15) - __ROR4__(v725, 14)) ^ v724;
                                                      v697 += 8;
                                                      v727 = (v726 >> 3) ^ (43881 * (v726 ^ 0x605E)) ^ v725;
                                                      v809 = v696 ^ v727;
                                                      v696 = v704;
                                                      v728 = v686 ^ __ROL4__(v727, 2) ^ (24670
                                                                                       * __ROL4__(v727 ^ 0x7F1137F, 4));
                                                      v686 = v702;
                                                      v684 = (void *)(v728 ^ v726);
                                                      v814 = (int)v684;
                                                      *(v697 - 12) = (_BYTE)v684;
                                                      v814 = __ROR4__(v814, 8);
                                                      *(v697 - 8) = v809;
                                                      v809 = __ROR4__(v809, 8);
                                                      *(v697 - 13) = v814;
                                                      v814 = __ROR4__(v814, 8);
                                                      *(v697 - 9) = v809;
                                                      v809 = __ROR4__(v809, 8);
                                                      *(v697 - 14) = v814;
                                                      v814 = __ROR4__(v814, 8);
                                                      *(v697 - 10) = v809;
                                                      v809 = __ROR4__(v809, 8);
                                                      *(v697 - 15) = v814;
                                                      *(v697 - 11) = v809;
                                                      v691 = __ROR4__(v814, 8);
                                                      v694 = __ROR4__(v809, 8);
                                                      v814 = v691;
                                                      v809 = v694;
                                                      --v695;
                                                    }
                                                    while ( v695 );
                                                    v675 = (int)v795;
                                                    v678 = v819;
                                                    v681 = (DirectUI *)v801;
                                                    LOBYTE(v680) = v796;
                                                  }
                                                  v10 = 0LL;
                                                  v729 = 0LL;
                                                  if ( v678 )
                                                  {
                                                    if ( v678 >= 0x20 )
                                                    {
                                                      v730 = 0LL;
                                                      v731 = 0LL;
                                                      do
                                                      {
                                                        v730 = _mm_xor_si128(
                                                                 _mm_loadu_si128((const __m128i *)((char *)v681 + v729)),
                                                                 v730);
                                                        v732 = _mm_loadu_si128((const __m128i *)((char *)v681 + v729 + 16));
                                                        v729 += 32LL;
                                                        v733 = _mm_xor_si128(v732, v731);
                                                        v731 = v733;
                                                      }
                                                      while ( v729 < (v678 & 0xFFFFFFFFFFFFFFE0uLL) );
                                                      v734 = _mm_xor_si128(v730, v733);
                                                      v735 = _mm_xor_si128(v734, _mm_srli_si128(v734, 8));
                                                      v736 = _mm_xor_si128(v735, _mm_srli_si128(v735, 4));
                                                      v737 = _mm_xor_si128(v736, _mm_srli_si128(v736, 2));
                                                      LOBYTE(v680) = _mm_cvtsi128_si32(_mm_xor_si128(v737, _mm_srli_si128(v737, 1)));
                                                    }
                                                    for ( ; v729 < v678; ++v729 )
                                                      LOBYTE(v680) = *((_BYTE *)v681 + v729) ^ v680;
                                                  }
                                                  if ( (unsigned __int8)v680 == *(_QWORD *)(v678 + v821) )
                                                  {
                                                    v495 = v681;
                                                    v807 = v681;
                                                    v494 = v799;
                                                    v924 = v678;
                                                    v828 = v678;
                                                    goto LABEL_997;
                                                  }
                                                  DirectUI::HFree(v681, v684);
                                                  v495 = v807;
                                                }
                                                v494 = v799;
                                                v10 = 0LL;
                                                v738 = v861;
                                                v675 = -1073741823;
                                                if ( !v861 )
                                                  goto LABEL_998;
                                                v739 = GetProcessHeap();
                                                HeapFree(v739, 0, v738);
                                                v10 = 0LL;
LABEL_997:
                                                v861 = 0LL;
LABEL_998:
                                                v505 = v675 | 0x10000000;
                                                if ( v505 < 0 )
                                                {
LABEL_1029:
                                                  v491 = i;
                                                  goto LABEL_1030;
                                                }
                                                HIDWORD(dwBytes) = 0;
                                                v801 = (SIZE_T)v495;
                                                if ( v828 < 4 )
                                                {
                                                  v740 = -1073741762;
LABEL_1028:
                                                  v505 = v740 | 0x10000000;
                                                  goto LABEL_1029;
                                                }
                                                LODWORD(v796) = *(_DWORD *)v495;
                                                v740 = RtlULongLongAdd((unsigned __int64)v495, 4LL, &v801);
                                                if ( v740 < 0 )
                                                  goto LABEL_1028;
                                                v740 = RtlUIntAdd(0, v741, (_DWORD *)&dwBytes + 1);
                                                if ( v740 < 0 )
                                                  goto LABEL_1028;
                                                if ( v828 - HIDWORD(dwBytes) < (unsigned int)v742 )
                                                {
                                                  v740 = -1073741762;
                                                  goto LABEL_1028;
                                                }
                                                v743 = *(unsigned int *)v801;
                                                v740 = RtlULongLongAdd(v801, v742, &v801);
                                                if ( v740 < 0 )
                                                  goto LABEL_1028;
                                                v740 = RtlUIntAdd(v745, v744, (_DWORD *)&dwBytes + 1);
                                                if ( v740 < 0 )
                                                  goto LABEL_1028;
                                                if ( v828 - HIDWORD(dwBytes) < (unsigned int)v743 )
                                                {
                                                  v740 = -1073741762;
                                                  goto LABEL_1028;
                                                }
                                                v740 = RtlUIntAdd(HIDWORD(dwBytes), v743, (_DWORD *)&dwBytes + 1);
                                                if ( v740 < 0 )
                                                  goto LABEL_1028;
                                                v747 = (const void *)v801;
                                                if ( (unsigned __int64)v495 + v828 < v743 + v801
                                                  || (unsigned __int64)v495 + v828 - v743 - v801 >= 8 )
                                                {
                                                  v740 = -1073741762;
                                                  goto LABEL_1027;
                                                }
                                                v748 = v10;
                                                v740 = (int)v10;
                                                v749 = (unsigned int)v10;
                                                if ( v801 )
                                                {
                                                  v740 = RtlULongLongAdd(v801, v743, &v819);
                                                  if ( v740 < 0 )
                                                  {
LABEL_1046:
                                                    if ( v740 >= 0 && v746 != (_DWORD)v857 )
                                                      v740 = -1073741762;
                                                    goto LABEL_1026;
                                                  }
                                                  v751 = v819;
                                                  if ( (unsigned __int64)v747 < v819 )
                                                  {
                                                    while ( 1 )
                                                    {
                                                      v740 = RtlULongLongAdd(v750, 4LL, &v819);
                                                      if ( v740 < 0 )
                                                        break;
                                                      if ( v819 > v753 )
                                                        goto LABEL_1025;
                                                      v754 = RtlUIntAdd(4u, *v752, &v795);
                                                      v740 = v754;
                                                      if ( v754 >= 0 )
                                                        v756 = (unsigned int)v795;
                                                      v876 = v756;
                                                      if ( v754 < 0 )
                                                        break;
                                                      v740 = RtlULongLongAdd(v755, v756, &v801);
                                                      if ( v740 < 0 )
                                                        break;
                                                      v750 = v801;
                                                      if ( v801 > v751 )
                                                        goto LABEL_1025;
                                                      ++v749;
                                                      if ( v801 >= v751 )
                                                      {
                                                        v746 = v796;
                                                        goto LABEL_1024;
                                                      }
                                                    }
                                                    v746 = v796;
                                                    v10 = 0LL;
                                                    goto LABEL_1046;
                                                  }
LABEL_1024:
                                                  if ( v750 != v751 )
                                                  {
LABEL_1025:
                                                    v740 = -1073741811;
                                                    v10 = 0LL;
LABEL_1026:
                                                    v495 = v807;
LABEL_1027:
                                                    v494 = v799;
                                                    goto LABEL_1028;
                                                  }
                                                  v10 = 0LL;
                                                }
                                                if ( (_DWORD)v743 )
                                                {
                                                  v761 = GetProcessHeap();
                                                  v762 = (__int64 *)HeapAlloc(v761, 8u, v743);
                                                  v746 = v796;
                                                  v10 = 0LL;
                                                  v748 = v762;
                                                  if ( !v762 )
                                                  {
                                                    v740 = -1073741801;
                                                    goto LABEL_1046;
                                                  }
                                                  v740 = 0;
                                                }
                                                if ( v747 )
                                                {
                                                  memcpy_0(v748, v747, v743);
                                                  v746 = v796;
                                                  v10 = 0LL;
                                                }
                                                v858 = v748;
                                                v857 = __PAIR64__(v743, v749);
                                                goto LABEL_1046;
                                              }
LABEL_1030:
                                              v497 = v798;
                                              goto LABEL_1031;
                                            }
                                            v629 = 0;
                                            if ( v634 )
                                            {
                                              *(_DWORD *)v650 = (_DWORD)v795;
                                              v652 = GetProcessHeap();
                                              v653 = HeapAlloc(v652, 8u, v819);
                                              if ( !v653 )
                                                goto LABEL_934;
                                              v654 = v819;
                                              v651[1] = v653;
                                              memcpy_0(v653, (const void *)v634, v654);
                                              v10 = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v650 = 0;
                                              v650[1] = 0LL;
                                            }
                                            if ( !v633 )
                                            {
                                              *((_DWORD *)v651 + 4) = 0;
                                              v651[3] = 0LL;
LABEL_932:
                                              v658 = (const void *)v796;
                                              if ( v796 )
                                              {
                                                *((_DWORD *)v651 + 8) = v643;
                                                v659 = GetProcessHeap();
                                                v660 = HeapAlloc(v659, 8u, v643);
                                                if ( !v660 )
                                                  goto LABEL_934;
                                                v651[5] = v660;
                                                v629 = 0;
                                                memcpy_0(v660, v658, v643);
                                                v10 = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v651 + 8) = 0;
                                                v651[5] = 0LL;
                                              }
                                              v628 = v651;
                                              goto LABEL_944;
                                            }
                                            *((_DWORD *)v651 + 4) = v821;
                                            v655 = GetProcessHeap();
                                            v656 = v801;
                                            v657 = HeapAlloc(v655, 8u, v801);
                                            if ( v657 )
                                            {
                                              v651[3] = v657;
                                              v629 = 0;
                                              memcpy_0(v657, (const void *)v633, v656);
                                              v10 = 0LL;
                                              goto LABEL_932;
                                            }
LABEL_934:
                                            v629 = -1073741801;
                                            v661 = (void *)v651[1];
                                            if ( v661 )
                                            {
                                              v662 = GetProcessHeap();
                                              HeapFree(v662, 0, v661);
                                              v651[1] = 0LL;
                                            }
                                            v663 = (void *)v651[3];
                                            if ( v663 )
                                            {
                                              v664 = GetProcessHeap();
                                              HeapFree(v664, 0, v663);
                                              v651[3] = 0LL;
                                            }
                                            v665 = (void *)v651[5];
                                            if ( v665 )
                                            {
                                              v666 = GetProcessHeap();
                                              HeapFree(v666, 0, v665);
                                              v651[5] = 0LL;
                                            }
                                            v667 = GetProcessHeap();
                                            HeapFree(v667, 0, v651);
                                            v10 = 0LL;
                                            goto LABEL_944;
                                          }
                                        }
                                        else
                                        {
                                          v626 = GetLastError();
                                          v505 = v626;
                                          if ( v626 <= 0 )
                                            goto LABEL_862;
                                        }
                                        v505 = (unsigned __int16)v626 | 0x80070000;
                                        goto LABEL_862;
                                      }
                                    }
                                  }
                                  else
                                  {
LABEL_848:
                                    v505 = -1073741811;
                                  }
LABEL_849:
                                  v497 = v798;
                                  goto LABEL_850;
                                }
LABEL_1031:
                                v492 = v812;
LABEL_1032:
                                if ( v492 )
                                {
                                  v757 = GetProcessHeap();
                                  HeapFree(v757, 0, v492);
                                  v497 = v798;
                                  v10 = 0LL;
                                }
                                v758 = v862;
                                if ( v862 )
                                {
                                  v759 = (void *)*((_QWORD *)v862 + 1);
                                  if ( v759 )
                                  {
                                    v760 = GetProcessHeap();
                                    HeapFree(v760, 0, v759);
                                    v758[1] = 0LL;
                                  }
                                  v763 = (void *)v758[3];
                                  if ( v763 )
                                  {
                                    v764 = GetProcessHeap();
                                    HeapFree(v764, 0, v763);
                                    v758[3] = 0LL;
                                  }
                                  v765 = (void *)v758[5];
                                  if ( v765 )
                                  {
                                    v766 = GetProcessHeap();
                                    HeapFree(v766, 0, v765);
                                    v758[5] = 0LL;
                                  }
                                  v767 = GetProcessHeap();
                                  HeapFree(v767, 0, v758);
                                  v491 = i;
                                  v10 = 0LL;
                                  v497 = v798;
                                  v862 = 0LL;
                                }
                                if ( v497 )
                                {
                                  v768 = GetProcessHeap();
                                  HeapFree(v768, 0, v798);
                                  v10 = 0LL;
                                }
                                if ( v491 )
                                {
                                  v769 = GetProcessHeap();
                                  HeapFree(v769, 0, v491);
                                  v10 = 0LL;
                                }
                                if ( v494 )
                                {
                                  v770 = (void *)v494[1];
                                  if ( v770 )
                                  {
                                    v771 = GetProcessHeap();
                                    HeapFree(v771, 0, v770);
                                    v494[1] = 0LL;
                                  }
                                  v772 = (void *)v494[3];
                                  if ( v772 )
                                  {
                                    v773 = GetProcessHeap();
                                    HeapFree(v773, 0, v772);
                                    v494[3] = 0LL;
                                  }
                                  v774 = (void *)v494[5];
                                  if ( v774 )
                                  {
                                    v775 = GetProcessHeap();
                                    HeapFree(v775, 0, v774);
                                    v494[5] = 0LL;
                                  }
                                  v776 = GetProcessHeap();
                                  HeapFree(v776, 0, v494);
                                  v10 = 0LL;
                                }
                                if ( v495 )
                                {
                                  v777 = GetProcessHeap();
                                  HeapFree(v777, 0, v495);
                                  v10 = 0LL;
                                }
                                if ( v505 >= 0 )
                                {
                                  if ( (_DWORD)v857 )
                                  {
                                    v778 = (unsigned int *)v858;
                                    if ( v858 )
                                    {
                                      v819 = (SIZE_T)v858;
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v858, 4LL, &v819) >= 0 )
                                      {
                                        v782 = (int *)v819;
                                        v927 = v781;
                                        if ( !v781 )
                                          v782 = (int *)v10;
                                        v938 = v782;
                                        if ( v781 == v779 )
                                        {
                                          v833 = *v782;
                                          if ( v833 >= 0 && v780 > 1 )
                                          {
                                            for ( i = v778;
                                                  (int)RtlULongLongAdd((unsigned __int64)v778, 4LL, &i) >= 0
                                               && (int)RtlULongLongAdd((unsigned __int64)i, *v778, &i) >= 0;
                                                  v778 = (unsigned int *)i )
                                            {
                                              if ( v783 != -1 )
                                              {
                                                if ( (int)RtlULongLongAdd((unsigned __int64)i, 4LL, &i) >= 0 )
                                                {
                                                  v785 = i;
                                                  v926 = v784;
                                                  if ( !v784 )
                                                    v785 = v10;
                                                  v939 = v785;
                                                  if ( v784 == 8 )
                                                    v937 = *v785;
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
                                v451 = (__int64 *)v800;
                                v452 = (void *)pcchLength;
                                v0 = 0;
                                v2 = (unsigned int *)v797;
                                goto LABEL_1093;
                              }
                            }
                          }
                        }
                      }
LABEL_713:
                      v0 = 0;
                      v451 = v455;
                      v2 = (unsigned int *)v797;
                      goto LABEL_1093;
                    }
                    v483 = (int *)v818;
                    v819 = (SIZE_T)v818;
                    if ( v476 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v483, &v795) >= 0 )
                      {
                        v883 = (int)v795;
                        if ( (int)RtlULongLongAdd(v484, (unsigned int)v795, &v819) < 0 )
                          goto LABEL_1090;
                        v483 = (int *)v819;
                        if ( v486 + 1 >= v485 )
                          goto LABEL_703;
                      }
LABEL_712:
                      v10 = 0LL;
                      goto LABEL_713;
                    }
LABEL_703:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v483, 4LL, &v820) >= 0
                      && v487 + 3 <= (_DWORD *)((char *)v818 + HIDWORD(v817)) )
                    {
                      v488 = v820;
                      *v487 = 8;
                      *v488 = v915;
                      LODWORD(v817) = v817 + 1;
                      goto LABEL_706;
                    }
LABEL_1090:
                    v451 = v455;
                    goto LABEL_1091;
                  }
                  if ( (int)RtlUIntAdd((int)v10 + 4, v456, &v795) < 0 )
                    goto LABEL_713;
                  v873 = (int)v795;
                  if ( (int)RtlUIntAdd(HIDWORD(v817), (int)v795, (_DWORD *)&v817 + 1) >= 0 )
                  {
                    v469 = v817 + 1;
                    goto LABEL_683;
                  }
                }
              }
            }
          }
        }
      }
    }
    v2 = (unsigned int *)v797;
    v451 = v455;
    v0 = (int)v10;
LABEL_1093:
    v786 = v818;
    v817 = 0LL;
    if ( v818 )
    {
      v787 = GetProcessHeap();
      HeapFree(v787, 0, v786);
      v10 = 0LL;
      v818 = 0LL;
    }
    v788 = v858;
    v857 = 0LL;
    if ( v858 )
    {
      v789 = GetProcessHeap();
      HeapFree(v789, 0, v788);
      v10 = 0LL;
      v858 = 0LL;
    }
    if ( v451 )
    {
      v790 = GetProcessHeap();
      HeapFree(v790, 0, v451);
      v10 = 0LL;
    }
    if ( v452 )
    {
      v791 = GetProcessHeap();
      HeapFree(v791, 0, v452);
      v10 = 0LL;
    }
    goto LABEL_1101;
  }
  v3 = v833;
LABEL_1103:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v819);
  if ( v4 >= 0 )
  {
    if ( v3 == 4 )
      v941 = *v882;
    else
      v0 = -1073418210;
  }
  else
  {
    switch ( v4 )
    {
      case -805306316:
        v0 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v0 = -1073418201;
        break;
      case -805306306:
        v0 = -1073418200;
        break;
      default:
        v0 = v4;
        if ( v4 == -2147024774 )
          v0 = -1073418210;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v882);
  v792 = v940;
  if ( v0 >= 0 )
    v792 = v941;
  v940 = v792;
  if ( v0 < 0 || v792 - 1 > 3 )
    return 0;
  if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v940, L"Security-SPP-Reserved-TBLRemainingTime") >= 0
    && v940
    && (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v940, L"Security-SPP-Reserved-TBLState") >= 0 )
  {
    return v940 != 1;
  }
  return 1;
}
