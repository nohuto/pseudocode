/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180422738
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800CF994 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x180427A38 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x180427BD4 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180047B10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180047B30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180047B50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B33E4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B3408 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v3; // rdi
  int v4; // ebx
  HLOCAL v5; // rax
  int v6; // edi
  unsigned __int8 *v7; // r14
  unsigned int *v8; // rsi
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v10; // rax
  unsigned __int8 *v11; // r10
  unsigned __int8 *v12; // r15
  size_t v13; // rsi
  HANDLE v14; // rax
  unsigned int *v15; // rax
  unsigned int *v16; // r12
  unsigned int v17; // r14d
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  int v40; // r9d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  int v44; // r9d
  unsigned int v45; // ebx
  HANDLE v46; // rax
  void *v47; // rax
  unsigned int *v48; // r9
  unsigned int v49; // r11d
  _DWORD *v50; // rcx
  int v51; // eax
  int v52; // edx
  int *v53; // r9
  int v54; // eax
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  __int64 v60; // r12
  int v61; // eax
  int v62; // edx
  int *v63; // r9
  int v64; // eax
  __int64 v65; // rcx
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  __int64 v69; // rdx
  unsigned int *v70; // r9
  void *v71; // rcx
  int v72; // eax
  size_t v73; // rdx
  int *v74; // r9
  int v75; // eax
  unsigned __int64 v76; // r9
  unsigned int v77; // r10d
  int v78; // r11d
  _DWORD *v79; // r9
  void *v80; // rbx
  HANDLE v81; // rax
  void *v82; // rbx
  HANDLE v83; // rax
  HANDLE v84; // rax
  HANDLE v85; // rax
  unsigned __int8 *v86; // r14
  void *v87; // r13
  HANDLE v88; // rax
  unsigned __int8 *v89; // rax
  unsigned __int8 *v90; // r15
  size_t v91; // rsi
  HANDLE v92; // rax
  void *v93; // rax
  void *v94; // r12
  unsigned int v95; // r14d
  unsigned int v96; // r11d
  int v97; // eax
  unsigned int v98; // r11d
  int v99; // r9d
  int v100; // eax
  unsigned int v101; // r11d
  int v102; // r9d
  int v103; // eax
  int v104; // r9d
  unsigned int v105; // ebx
  HANDLE v106; // rax
  void *v107; // rax
  unsigned int *v108; // r9
  unsigned int v109; // r11d
  _DWORD *v110; // rcx
  int v111; // r9d
  _QWORD *v112; // rax
  int v113; // eax
  int v114; // edx
  int v115; // r10d
  int v116; // ebx
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int v124; // eax
  int v125; // edx
  int *v126; // r9
  int v127; // eax
  unsigned __int64 v128; // r9
  unsigned int v129; // r10d
  int v130; // r11d
  _DWORD *v131; // r9
  _DWORD *v132; // rcx
  int v133; // eax
  int v134; // edx
  int *v135; // r9
  int v136; // eax
  unsigned __int64 v137; // r9
  unsigned int v138; // r10d
  int v139; // r11d
  _DWORD *v140; // r9
  _DWORD *v141; // rcx
  int v142; // eax
  unsigned int v143; // ecx
  int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // r9d
  int v148; // eax
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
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
  void *v169; // rcx
  HANDLE v170; // rax
  _QWORD *v171; // rsi
  int v172; // edi
  unsigned __int64 v173; // rdi
  void *v174; // rax
  _BYTE *v175; // r12
  unsigned __int8 v176; // al
  unsigned __int64 i; // rcx
  int v178; // ebx
  unsigned int v179; // edx
  unsigned __int8 *v180; // r11
  _BYTE *v181; // r14
  int v182; // r13d
  int v183; // r8d
  int v184; // ebx
  char v185; // r9
  int v186; // edx
  unsigned int v187; // ebx
  int v188; // ecx
  int v189; // r8d
  unsigned __int64 v190; // r15
  int v191; // esi
  unsigned __int8 *v192; // r12
  _BYTE *v193; // r14
  int v194; // r11d
  int v195; // r10d
  int v196; // ecx
  int v197; // r11d
  int v198; // r10d
  int v199; // ebx
  unsigned int v200; // r9d
  int v201; // ebx
  int v202; // r9d
  int v203; // ebx
  unsigned int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  unsigned int v211; // ebx
  unsigned int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  int v220; // r9d
  unsigned int v221; // ebx
  int v222; // ecx
  unsigned int v223; // edi
  HANDLE v224; // rax
  _DWORD *v225; // rax
  _DWORD *v226; // rbx
  HANDLE v227; // rax
  void *v228; // rax
  HANDLE v229; // rax
  _OWORD *v230; // rax
  HANDLE v231; // rax
  _QWORD *v232; // rax
  void *v233; // r14
  HANDLE v234; // rax
  void *v235; // r14
  HANDLE v236; // rax
  void *v237; // r14
  HANDLE v238; // rax
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  void *v246; // rbx
  HANDLE v247; // rax
  HANDLE v248; // rax
  const void **v249; // rsi
  int v250; // edi
  unsigned int v251; // eax
  unsigned int v252; // ebx
  HANDLE v253; // rax
  _DWORD *v254; // rax
  void *v255; // rbx
  void *v256; // r14
  int v257; // ebx
  int v258; // eax
  int v259; // ecx
  unsigned int v260; // eax
  int v261; // eax
  SIZE_T v262; // rcx
  int v263; // eax
  SIZE_T v264; // rcx
  int v265; // eax
  HANDLE v266; // rax
  int v267; // eax
  unsigned int v268; // r9d
  unsigned int *v269; // rcx
  unsigned int v270; // esi
  int v271; // r10d
  int v272; // r10d
  unsigned int *v273; // rax
  unsigned int v274; // ebx
  HANDLE v275; // rax
  unsigned int *v276; // rax
  unsigned int *v277; // rcx
  unsigned int v278; // esi
  int v279; // r9d
  int v280; // r10d
  int v281; // r10d
  unsigned int *v282; // rax
  bool v283; // zf
  int v284; // r11d
  unsigned int v285; // eax
  LPVOID v286; // rsi
  signed int LastError; // eax
  unsigned int v288; // edx
  FARPROC ProcAddress; // rax
  int v290; // eax
  signed int v291; // edi
  SIZE_T v292; // r13
  unsigned __int64 v293; // rsi
  unsigned __int64 v294; // r8
  unsigned int v295; // ecx
  SIZE_T v296; // r12
  unsigned __int64 v297; // r14
  unsigned int v298; // eax
  unsigned int v299; // r8d
  unsigned __int64 v300; // rcx
  unsigned int v301; // eax
  unsigned int v302; // r9d
  SIZE_T v303; // r15
  __int64 v304; // r8
  unsigned int v305; // eax
  unsigned int v306; // ecx
  unsigned int v307; // eax
  int v308; // r8d
  HANDLE v309; // rax
  _QWORD *v310; // rax
  _QWORD *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rax
  HANDLE v314; // rax
  void *v315; // rax
  void *v316; // rdi
  HANDLE v317; // rax
  void *v318; // rax
  void *v319; // rsi
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  void *v323; // rsi
  HANDLE v324; // rax
  HANDLE v325; // rax
  _DWORD *v326; // rsi
  _QWORD *v327; // rbx
  void *v328; // rsi
  HANDLE v329; // rax
  void *v330; // rsi
  HANDLE v331; // rax
  void *v332; // rsi
  HANDLE v333; // rax
  HANDLE v334; // rax
  DirectUI *v335; // rbx
  unsigned __int8 *v336; // rdi
  __int64 v337; // rsi
  DirectUI *v338; // rsi
  void *v339; // rax
  DirectUI *v340; // r14
  unsigned __int8 v341; // al
  unsigned __int8 *v342; // r11
  DirectUI *v343; // rbx
  int v344; // r13d
  int v345; // r8d
  int v346; // r12d
  char v347; // r9
  int v348; // edx
  unsigned int v349; // edi
  unsigned int v350; // edx
  int v351; // ecx
  int v352; // r8d
  unsigned __int64 v353; // rdx
  unsigned __int64 v354; // r15
  _BYTE *v355; // rax
  unsigned __int8 *v356; // r14
  int v357; // ebx
  int v358; // r11d
  int v359; // ecx
  int v360; // ebx
  int v361; // edi
  int v362; // r11d
  unsigned int v363; // r9d
  int v364; // edi
  unsigned int v365; // r9d
  int v366; // edi
  int v367; // r9d
  unsigned int v368; // edi
  int v369; // r9d
  int v370; // edi
  int v371; // r9d
  unsigned int v372; // edi
  int v373; // r9d
  int v374; // edi
  unsigned int v375; // r10d
  int v376; // edi
  int v377; // r10d
  int v378; // edi
  int v379; // r10d
  unsigned int v380; // r8d
  int v381; // r10d
  int v382; // r8d
  int v383; // r10d
  unsigned int v384; // r8d
  int v385; // r10d
  int v386; // edx
  unsigned __int64 v387; // rcx
  int v388; // edi
  HANDLE v389; // rax
  int v390; // r13d
  int v391; // edx
  int v392; // edi
  __int64 v393; // rdx
  unsigned int v394; // r11d
  SIZE_T v395; // r14
  int v396; // edx
  __int64 v397; // r9
  void *v398; // r10
  void *v399; // rbx
  void *v400; // r15
  unsigned int v401; // r12d
  void *v402; // r9
  LPVOID v403; // r11
  int *v404; // r9
  unsigned __int64 v405; // r11
  int v406; // eax
  unsigned __int64 v407; // r9
  unsigned int v408; // r10d
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  _QWORD *v412; // rsi
  void *v413; // rbx
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  _QWORD *v423; // rsi
  void *v424; // rbx
  HANDLE v425; // rax
  void *v426; // rbx
  HANDLE v427; // rax
  void *v428; // rbx
  HANDLE v429; // rax
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  int v433; // r9d
  int *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r10d
  int v437; // eax
  int v438; // r9d
  int v439; // r9d
  _QWORD *v440; // rax
  LPVOID v441; // rcx
  unsigned int v442; // r10d
  int v443; // eax
  int v444; // r9d
  int v445; // r9d
  _DWORD *v446; // rax
  LPVOID v447; // rcx
  unsigned int v448; // r10d
  int v449; // r9d
  int v450; // r10d
  void *v451; // rbx
  LPVOID v452; // rcx
  unsigned int v453; // r11d
  int v454; // r9d
  int v455; // r9d
  _DWORD *v456; // rax
  unsigned int *v457; // rcx
  unsigned int v458; // esi
  unsigned int v459; // r10d
  unsigned int v460; // r11d
  int v461; // r9d
  int v462; // r9d
  _DWORD *v463; // rax
  int v464; // ecx
  int *v465; // r10
  unsigned __int64 v466; // r10
  int v467; // eax
  unsigned int v468; // r9d
  int v469; // r11d
  int v470; // ebx
  _DWORD *v471; // r10
  void *v472; // rcx
  unsigned int v473; // r11d
  int *v474; // r10
  unsigned __int64 v475; // r10
  int v476; // eax
  unsigned int v477; // r9d
  int v478; // r11d
  int v479; // ebx
  unsigned int *v480; // r10
  void *v481; // rcx
  unsigned int v482; // r11d
  int *v483; // r10
  unsigned __int64 v484; // r10
  int v485; // eax
  unsigned int v486; // r9d
  int v487; // r11d
  _DWORD *v488; // r10
  _QWORD *v489; // rax
  unsigned int v490; // ecx
  unsigned int v491; // r9d
  unsigned int v492; // r15d
  int v493; // r13d
  unsigned int *v494; // r12
  _QWORD *v495; // r14
  int v496; // ebx
  LPVOID v497; // r9
  unsigned int v498; // eax
  unsigned int v499; // ebx
  HANDLE v500; // rax
  char *v501; // rax
  char *v502; // rsi
  __int64 v503; // rdx
  size_t v504; // rcx
  HANDLE v505; // rax
  int v506; // ebx
  _QWORD *v507; // r14
  int v508; // ebx
  size_t v509; // rsi
  void *v510; // rax
  _BYTE *v511; // r13
  unsigned __int8 v512; // al
  unsigned __int8 *v513; // r15
  size_t v514; // rcx
  int v515; // ebx
  unsigned int v516; // edx
  _BYTE *v517; // r11
  int v518; // r8d
  int v519; // ebx
  int v520; // r12d
  char v521; // r9
  int v522; // edx
  unsigned int v523; // ebx
  int v524; // ecx
  int v525; // r8d
  size_t v526; // r12
  int v527; // r14d
  _BYTE *v528; // rsi
  int v529; // r13d
  unsigned __int8 *v530; // r15
  int v531; // r11d
  int v532; // r10d
  int v533; // ecx
  int v534; // r11d
  int v535; // r10d
  int v536; // ebx
  unsigned int v537; // r9d
  int v538; // ebx
  int v539; // r9d
  int v540; // ebx
  unsigned int v541; // r9d
  int v542; // ebx
  int v543; // r9d
  int v544; // ebx
  int v545; // r9d
  int v546; // ebx
  int v547; // r9d
  unsigned int v548; // ebx
  unsigned int v549; // r9d
  int v550; // ebx
  int v551; // r9d
  int v552; // ebx
  int v553; // r9d
  int v554; // ebx
  int v555; // r9d
  int v556; // ebx
  int v557; // r9d
  unsigned int v558; // ebx
  int v559; // ecx
  int v560; // ecx
  unsigned int v561; // ebx
  HANDLE v562; // rax
  _DWORD *v563; // rax
  _DWORD *v564; // rsi
  HANDLE v565; // rax
  void *v566; // rax
  HANDLE v567; // rax
  _OWORD *v568; // rax
  HANDLE v569; // rax
  _QWORD *v570; // rax
  void *v571; // r15
  HANDLE v572; // rax
  void *v573; // r15
  HANDLE v574; // rax
  void *v575; // r15
  HANDLE v576; // rax
  HANDLE v577; // rax
  void *v578; // rsi
  HANDLE v579; // rax
  void *v580; // rsi
  HANDLE v581; // rax
  void *v582; // rsi
  HANDLE v583; // rax
  void *v584; // rsi
  HANDLE v585; // rax
  HANDLE v586; // rax
  const void **v587; // rsi
  int v588; // ebx
  int v589; // eax
  unsigned int v590; // ebx
  HANDLE v591; // rax
  _DWORD *v592; // rax
  void *v593; // r14
  int v594; // eax
  LPVOID v595; // rcx
  int v596; // eax
  LPVOID v597; // rcx
  int v598; // eax
  HANDLE v599; // rax
  int v600; // esi
  int v601; // eax
  int v602; // ecx
  unsigned int v603; // eax
  int v604; // eax
  unsigned int v605; // r9d
  unsigned int *v606; // rcx
  unsigned int v607; // r14d
  int v608; // r10d
  int v609; // r10d
  unsigned int *v610; // rax
  unsigned int v611; // ebx
  HANDLE v612; // rax
  unsigned int *v613; // rax
  unsigned int *v614; // rcx
  unsigned int v615; // r14d
  int v616; // r9d
  int v617; // r10d
  int v618; // r10d
  unsigned int *v619; // rax
  int v620; // r11d
  unsigned int v621; // eax
  signed int v622; // eax
  unsigned int v623; // edx
  FARPROC v624; // rax
  int v625; // eax
  signed int v626; // ebx
  SIZE_T v627; // r13
  __int64 v628; // rsi
  unsigned __int64 v629; // r14
  unsigned __int64 v630; // r8
  unsigned int v631; // ecx
  size_t v632; // r10
  unsigned __int64 v633; // r15
  unsigned int v634; // eax
  unsigned int v635; // r8d
  unsigned __int64 v636; // rcx
  unsigned int v637; // eax
  unsigned int v638; // r9d
  SIZE_T v639; // r12
  unsigned int v640; // eax
  unsigned int v641; // ecx
  unsigned int v642; // eax
  int v643; // r8d
  HANDLE v644; // rax
  _QWORD *v645; // rax
  size_t v646; // rsi
  HANDLE v647; // rax
  void *v648; // rax
  HANDLE v649; // rax
  size_t v650; // rbx
  void *v651; // rax
  const void *v652; // r14
  HANDLE v653; // rax
  void *v654; // rax
  void *v655; // r14
  HANDLE v656; // rax
  void *v657; // r14
  HANDLE v658; // rax
  void *v659; // r14
  HANDLE v660; // rax
  HANDLE v661; // rax
  _QWORD *v662; // rsi
  void *v663; // r15
  HANDLE v664; // rax
  void *v665; // r15
  HANDLE v666; // rax
  void *v667; // r15
  HANDLE v668; // rax
  HANDLE v669; // rax
  unsigned __int8 *v670; // rbx
  unsigned int v671; // eax
  unsigned __int64 v672; // r15
  DirectUI *v673; // rax
  DirectUI *v674; // r14
  unsigned __int8 v675; // al
  unsigned __int8 *v676; // r10
  DirectUI *v677; // r9
  int v678; // r8d
  int v679; // r13d
  int v680; // r12d
  int v681; // r11d
  char v682; // si
  int v683; // edx
  unsigned int v684; // esi
  unsigned int v685; // edx
  int v686; // ecx
  int v687; // r8d
  unsigned __int64 v688; // rdx
  unsigned __int64 v689; // r13
  int v690; // r15d
  _BYTE *v691; // rax
  unsigned __int8 *v692; // r14
  int v693; // ebx
  int v694; // r11d
  int v695; // ecx
  int v696; // ebx
  int v697; // esi
  int v698; // r11d
  unsigned int v699; // r9d
  int v700; // esi
  unsigned int v701; // r9d
  int v702; // esi
  int v703; // r9d
  unsigned int v704; // esi
  int v705; // r9d
  int v706; // esi
  int v707; // r9d
  unsigned int v708; // esi
  int v709; // r9d
  int v710; // esi
  unsigned int v711; // r10d
  int v712; // esi
  int v713; // r10d
  int v714; // esi
  int v715; // r10d
  unsigned int v716; // esi
  int v717; // r10d
  int v718; // esi
  int v719; // r10d
  unsigned int v720; // esi
  int v721; // r10d
  int v722; // edx
  unsigned __int64 k; // rcx
  DirectUI *v724; // rsi
  int v725; // ebx
  HANDLE v726; // rax
  int v727; // edx
  int v728; // ebx
  __int64 v729; // rdx
  unsigned int v730; // r11d
  SIZE_T v731; // r15
  int v732; // edx
  __int64 v733; // r9
  void *v734; // r10
  const void *v735; // rsi
  void *v736; // r12
  unsigned int v737; // r13d
  size_t v738; // r9
  size_t v739; // r11
  int *v740; // r9
  size_t v741; // r11
  int v742; // eax
  unsigned __int64 v743; // r9
  unsigned int v744; // r10d
  HANDLE v745; // rax
  void *v746; // rsi
  HANDLE v747; // rax
  _QWORD *v748; // rsi
  void *v749; // r15
  HANDLE v750; // rax
  void *v751; // r15
  HANDLE v752; // rax
  void *v753; // r15
  HANDLE v754; // rax
  HANDLE v755; // rax
  void *v756; // rsi
  HANDLE v757; // rax
  void *v758; // rsi
  HANDLE v759; // rax
  void *v760; // rsi
  HANDLE v761; // rax
  void *v762; // rsi
  HANDLE v763; // rax
  void *v764; // rsi
  HANDLE v765; // rax
  HANDLE v766; // rax
  void *v767; // rsi
  HANDLE v768; // rax
  unsigned int *v769; // rbx
  unsigned int v770; // r9d
  int v771; // r10d
  __int64 v772; // r11
  int *v773; // rax
  int v774; // r9d
  int v775; // r9d
  _QWORD *v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  void *v779; // rbx
  HANDLE v780; // rax
  HANDLE v781; // rax
  HANDLE v782; // rax
  int v783; // ebx
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T v786; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 *v787; // [rsp+40h] [rbp-C0h]
  unsigned int *v788; // [rsp+48h] [rbp-B8h]
  void *v789; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID j; // [rsp+58h] [rbp-A8h] BYREF
  size_t v791; // [rsp+60h] [rbp-A0h] BYREF
  size_t v792; // [rsp+68h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-90h]
  int v794; // [rsp+78h] [rbp-88h]
  int v795; // [rsp+7Ch] [rbp-84h]
  int v796; // [rsp+80h] [rbp-80h]
  int v797; // [rsp+84h] [rbp-7Ch]
  int v798; // [rsp+88h] [rbp-78h]
  int v799; // [rsp+8Ch] [rbp-74h]
  unsigned __int8 v800; // [rsp+90h] [rbp-70h]
  int v801; // [rsp+94h] [rbp-6Ch]
  unsigned int v802; // [rsp+98h] [rbp-68h]
  LPVOID v803; // [rsp+A0h] [rbp-60h]
  size_t v804; // [rsp+A8h] [rbp-58h] BYREF
  void *v805; // [rsp+B0h] [rbp-50h]
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  void *v807; // [rsp+C0h] [rbp-40h] BYREF
  int v808; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v809; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v810; // [rsp+D8h] [rbp-28h]
  unsigned int v811; // [rsp+DCh] [rbp-24h]
  int v812; // [rsp+E0h] [rbp-20h]
  LPVOID v813; // [rsp+E8h] [rbp-18h] BYREF
  int v814; // [rsp+F0h] [rbp-10h]
  unsigned int v815; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v816; // [rsp+F8h] [rbp-8h] BYREF
  int v817; // [rsp+FCh] [rbp-4h]
  unsigned int v818; // [rsp+100h] [rbp+0h]
  unsigned int v819; // [rsp+104h] [rbp+4h]
  unsigned __int64 v820; // [rsp+108h] [rbp+8h]
  LPVOID v821; // [rsp+110h] [rbp+10h]
  int v822; // [rsp+118h] [rbp+18h]
  LPVOID v823; // [rsp+120h] [rbp+20h] BYREF
  int v824; // [rsp+128h] [rbp+28h]
  int v825; // [rsp+12Ch] [rbp+2Ch]
  int v826; // [rsp+130h] [rbp+30h]
  int v827; // [rsp+138h] [rbp+38h]
  int v828; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v829; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v830; // [rsp+144h] [rbp+44h]
  int v831; // [rsp+148h] [rbp+48h]
  int v832; // [rsp+14Ch] [rbp+4Ch]
  int v833; // [rsp+150h] [rbp+50h]
  int v834; // [rsp+154h] [rbp+54h]
  unsigned int v835; // [rsp+158h] [rbp+58h]
  int v836; // [rsp+15Ch] [rbp+5Ch]
  int v837; // [rsp+160h] [rbp+60h]
  unsigned int v838; // [rsp+164h] [rbp+64h] BYREF
  DirectUI *v839; // [rsp+168h] [rbp+68h]
  DirectUI *v840; // [rsp+170h] [rbp+70h]
  unsigned int v841; // [rsp+178h] [rbp+78h]
  unsigned int v842; // [rsp+17Ch] [rbp+7Ch]
  int v843; // [rsp+180h] [rbp+80h]
  unsigned int v844; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v845; // [rsp+188h] [rbp+88h]
  unsigned int v846; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v847; // [rsp+190h] [rbp+90h]
  int v848; // [rsp+194h] [rbp+94h]
  unsigned int v849; // [rsp+198h] [rbp+98h] BYREF
  unsigned __int64 v850; // [rsp+1A0h] [rbp+A0h]
  LPVOID v851; // [rsp+1A8h] [rbp+A8h]
  LPVOID v852; // [rsp+1B0h] [rbp+B0h]
  LPVOID v853; // [rsp+1B8h] [rbp+B8h]
  unsigned int *v854; // [rsp+1C0h] [rbp+C0h]
  int v855; // [rsp+1C8h] [rbp+C8h]
  int v856; // [rsp+1CCh] [rbp+CCh]
  unsigned int v857; // [rsp+1D0h] [rbp+D0h]
  int v858; // [rsp+1D4h] [rbp+D4h]
  LPVOID v859; // [rsp+1D8h] [rbp+D8h]
  int v860; // [rsp+1E0h] [rbp+E0h]
  int v861; // [rsp+1E8h] [rbp+E8h]
  int v862; // [rsp+1F0h] [rbp+F0h]
  int v863; // [rsp+1F4h] [rbp+F4h]
  unsigned int v864; // [rsp+1F8h] [rbp+F8h]
  int v865; // [rsp+1FCh] [rbp+FCh]
  int v866; // [rsp+200h] [rbp+100h]
  int v867; // [rsp+204h] [rbp+104h]
  int v868; // [rsp+208h] [rbp+108h]
  int v869; // [rsp+20Ch] [rbp+10Ch]
  int v870; // [rsp+210h] [rbp+110h]
  LPVOID v871; // [rsp+218h] [rbp+118h]
  int v872; // [rsp+220h] [rbp+120h]
  int v873; // [rsp+224h] [rbp+124h]
  unsigned int *v874; // [rsp+228h] [rbp+128h] BYREF
  int v875; // [rsp+230h] [rbp+130h]
  int v876; // [rsp+238h] [rbp+138h]
  int v877; // [rsp+23Ch] [rbp+13Ch]
  int v878; // [rsp+240h] [rbp+140h]
  int v879; // [rsp+244h] [rbp+144h]
  size_t v880; // [rsp+248h] [rbp+148h]
  unsigned __int64 v881; // [rsp+250h] [rbp+150h]
  DirectUI *v882; // [rsp+258h] [rbp+158h]
  void *v883; // [rsp+260h] [rbp+160h]
  unsigned __int64 v884; // [rsp+268h] [rbp+168h]
  size_t v885; // [rsp+270h] [rbp+170h]
  size_t v886; // [rsp+278h] [rbp+178h]
  unsigned __int64 v887; // [rsp+280h] [rbp+180h]
  unsigned __int64 v888; // [rsp+288h] [rbp+188h]
  size_t Size; // [rsp+290h] [rbp+190h]
  void *Src; // [rsp+298h] [rbp+198h]
  void *v891; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v892; // [rsp+2A8h] [rbp+1A8h]
  SIZE_T v893; // [rsp+2B0h] [rbp+1B0h]
  __int64 *v894; // [rsp+2B8h] [rbp+1B8h]
  __int64 v895; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int8 *v896; // [rsp+2C8h] [rbp+1C8h]
  __int64 v897; // [rsp+2D0h] [rbp+1D0h]
  unsigned int *v898; // [rsp+2D8h] [rbp+1D8h]
  unsigned int *v899; // [rsp+2E0h] [rbp+1E0h]
  HMODULE phModule; // [rsp+2E8h] [rbp+1E8h] BYREF
  int *v901; // [rsp+2F0h] [rbp+1F0h]
  _QWORD *v902; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v903; // [rsp+300h] [rbp+200h]
  void *v904; // [rsp+308h] [rbp+208h]
  _DWORD *v905; // [rsp+310h] [rbp+210h]
  _DWORD *v906; // [rsp+318h] [rbp+218h]
  __int64 v907; // [rsp+320h] [rbp+220h]
  void *v908; // [rsp+328h] [rbp+228h]
  void *v909; // [rsp+330h] [rbp+230h]
  unsigned __int64 v910; // [rsp+338h] [rbp+238h]
  unsigned __int64 v911; // [rsp+340h] [rbp+240h]
  unsigned __int8 *v912; // [rsp+348h] [rbp+248h]
  __int64 *v913; // [rsp+350h] [rbp+250h]
  __int64 v914; // [rsp+358h] [rbp+258h]
  unsigned __int8 *v915; // [rsp+360h] [rbp+260h]
  __int64 v916; // [rsp+368h] [rbp+268h]
  unsigned int *v917; // [rsp+370h] [rbp+270h]
  unsigned int *v918; // [rsp+378h] [rbp+278h]
  HMODULE hModule; // [rsp+380h] [rbp+280h] BYREF
  int v920; // [rsp+388h] [rbp+288h]
  unsigned int v921; // [rsp+38Ch] [rbp+28Ch]
  int v922; // [rsp+390h] [rbp+290h]
  _QWORD v923[2]; // [rsp+398h] [rbp+298h] BYREF
  int v924; // [rsp+3A8h] [rbp+2A8h]
  unsigned __int64 v925; // [rsp+3ACh] [rbp+2ACh]
  _QWORD v926[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v927; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v928; // [rsp+3CCh] [rbp+2CCh]
  int v929; // [rsp+3D0h] [rbp+2D0h]
  int *v930; // [rsp+3D8h] [rbp+2D8h]
  _QWORD *v931; // [rsp+3E0h] [rbp+2E0h]
  __int64 v932; // [rsp+3E8h] [rbp+2E8h]
  unsigned int v933; // [rsp+3F0h] [rbp+2F0h]

  v854 = a1;
  v933 = 0;
  v874 = 0LL;
  v3 = a1;
  v858 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    goto LABEL_1082;
  }
  v848 = 0;
  v823 = 0LL;
  v828 = 0;
  v847 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v823, (__int64)v5);
  v883 = v823;
  if ( !v823 )
  {
    v6 = -2147024882;
LABEL_1067:
    v783 = v827;
    goto LABEL_1068;
  }
  v843 = 0;
  v792 = 0LL;
  lpMem = 0LL;
  v7 = 0LL;
  v820 = 0LL;
  v8 = 0LL;
  v821 = 0LL;
  Src = &unk_1805EF7B0;
  v822 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v833 = -1;
  v11 = 0LL;
  v12 = (unsigned __int8 *)v10;
  if ( !v10 )
  {
    v6 = -1073741801;
    goto LABEL_106;
  }
  memcpy_0(v10, Src, Size);
  v13 = (unsigned int)Size;
  v7 = v12;
  v787 = v12;
  v891 = &unk_1805EF7A0;
  v880 = 8LL;
  v14 = GetProcessHeap();
  v15 = (unsigned int *)HeapAlloc(v14, 8u, 8uLL);
  v11 = 0LL;
  v16 = v15;
  if ( !v15 )
  {
    v6 = -1073741801;
    v8 = 0LL;
    goto LABEL_106;
  }
  memcpy_0(v15, v891, v880);
  v17 = v880;
  v788 = v16;
  v884 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v18 = RtlUIntAdd(4u, 4, &v786);
  v19 = v812;
  v6 = v18;
  if ( v18 >= 0 )
    v19 = v786;
  v812 = v19;
  if ( v18 < 0 )
    goto LABEL_27;
  v20 = RtlUIntAdd(0, v19, &dwBytes);
  v6 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_27;
  v21 = RtlUIntAdd(4u, v13, &v786);
  v6 = v21;
  if ( v21 >= 0 )
    v22 = v786;
  v812 = v22;
  if ( v21 < 0 )
    goto LABEL_27;
  v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
  v6 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_27;
  v25 = RtlUIntAdd(4u, v17, &v786);
  v6 = v25;
  if ( v25 >= 0 )
    v26 = v786;
  v812 = v26;
  if ( v25 < 0 )
    goto LABEL_27;
  v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
  v6 = v28 | v27;
  if ( (v28 | v27) < 0 )
    goto LABEL_27;
  v29 = RtlUIntAdd(4u, 8, &v786);
  v6 = v29;
  if ( v29 >= 0 )
    v30 = v786;
  v812 = v30;
  if ( v29 < 0 )
    goto LABEL_27;
  v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
  v6 = v33 | v31;
  if ( (v33 | v31) < 0 )
    goto LABEL_27;
  if ( StringCchLengthW(a2, v32, &pcchLength) < 0 )
  {
    v6 = -1073741762;
LABEL_27:
    v8 = v16;
    v11 = 0LL;
LABEL_105:
    v7 = v12;
    goto LABEL_106;
  }
  v34 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v786);
  v6 = v34;
  if ( v34 >= 0 )
    v35 = v786;
  v812 = v35;
  if ( v34 < 0 )
    goto LABEL_27;
  v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
  v6 = v36 | 0x10000000;
  if ( v36 < 0 )
    goto LABEL_27;
  v37 = RtlUIntAdd(4u, 4, &v786);
  v6 = v37;
  if ( v37 >= 0 )
    v38 = v786;
  v812 = v38;
  if ( v37 < 0 )
    goto LABEL_27;
  v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
  v6 = v40 | v39;
  if ( (v40 | v39) < 0 )
    goto LABEL_27;
  v41 = RtlUIntAdd(4u, 4, &v786);
  v6 = v41;
  if ( v41 >= 0 )
    v42 = v786;
  v812 = v42;
  if ( v41 < 0 )
    goto LABEL_27;
  v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
  v6 = v44 | v43;
  if ( (v44 | v43) < 0 )
    goto LABEL_27;
  HIDWORD(v792) = dwBytes;
  v45 = dwBytes;
  v46 = GetProcessHeap();
  v47 = HeapAlloc(v46, 8u, v45);
  v11 = 0LL;
  if ( !v47 )
  {
    v6 = -1073741801;
LABEL_42:
    v8 = v16;
    goto LABEL_105;
  }
  lpMem = v47;
  LODWORD(v792) = 0;
  v860 = 0;
  v6 = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v807);
  if ( v6 >= 0 )
  {
    if ( v48 + 2 > (unsigned int *)((char *)v48 + HIDWORD(v792)) )
    {
LABEL_45:
      v6 = -1073741789;
      goto LABEL_42;
    }
    v50 = v807;
    *v48 = v49;
    *v50 = v860;
    LODWORD(v792) = v792 + 1;
  }
  if ( v6 < 0 )
    goto LABEL_42;
  if ( (_DWORD)v13 )
  {
    if ( lpMem == v11 )
    {
      v51 = RtlUIntAdd(v49, v13, &v786);
      v52 = v837;
      v6 = v51;
      if ( v51 >= 0 )
        v52 = v786;
      v837 = v52;
      if ( v51 >= 0 )
      {
        v6 = RtlUIntAdd(HIDWORD(v792), v52, (_DWORD *)&v792 + 1);
        if ( v6 >= 0 )
        {
          LODWORD(v792) = v792 + 1;
          goto LABEL_66;
        }
      }
    }
    else
    {
      v53 = (int *)lpMem;
      v791 = (size_t)lpMem;
      if ( (unsigned int)v792 <= (unsigned int)v11 )
      {
LABEL_61:
        v6 = RtlULongLongAdd((unsigned __int64)v53, 4LL, &v807);
        if ( v6 < 0 )
          goto LABEL_65;
        if ( (char *)v58 + v13 + 4 > (char *)lpMem + HIDWORD(v792) )
          goto LABEL_45;
        v59 = v807;
        *v58 = v13;
        memcpy_0(v59, v12, v13);
        LODWORD(v792) = v792 + 1;
      }
      else
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, &v786);
          v6 = v54;
          if ( v54 >= 0 )
            v56 = v786;
          v837 = v56;
          if ( v54 < 0 )
            break;
          v6 = RtlULongLongAdd(v55, v56, &v791);
          if ( v6 < 0 )
            break;
          v53 = (int *)v791;
          if ( v57 + 1 >= (unsigned int)v792 )
            goto LABEL_61;
        }
      }
      v11 = 0LL;
    }
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_65:
  if ( v6 < 0 )
    goto LABEL_42;
LABEL_66:
  if ( !v17 )
  {
    v6 = -1073741811;
    goto LABEL_84;
  }
  if ( lpMem != v11 )
  {
    v63 = (int *)lpMem;
    v791 = (size_t)lpMem;
    if ( (unsigned int)v792 > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v64 = RtlUIntAdd(4u, *v63, &v786);
        v6 = v64;
        if ( v64 >= 0 )
          v67 = v786;
        v836 = v67;
        if ( v64 < 0 )
          break;
        v6 = RtlULongLongAdd(v66, v67, &v791);
        if ( v6 < 0 )
          goto LABEL_83;
        v63 = (int *)v791;
        if ( v68 + 1 >= (unsigned int)v792 )
          goto LABEL_80;
      }
      v11 = 0LL;
      v60 = v65;
      goto LABEL_88;
    }
LABEL_80:
    v6 = RtlULongLongAdd((unsigned __int64)v63, 4LL, &v807);
    if ( v6 < 0 )
    {
      v60 = v69;
      goto LABEL_88;
    }
    if ( (char *)v70 + v17 + 4 > (char *)lpMem + HIDWORD(v792) )
      goto LABEL_45;
    v71 = v807;
    *v70 = v17;
    memcpy_0(v71, v16, v17);
    LODWORD(v792) = v792 + 1;
LABEL_83:
    v11 = 0LL;
LABEL_84:
    v60 = 4LL;
    goto LABEL_88;
  }
  v60 = 4LL;
  v61 = RtlUIntAdd(4u, v17, &v786);
  v62 = v836;
  v6 = v61;
  if ( v61 >= 0 )
    v62 = v786;
  v836 = v62;
  if ( v61 >= 0 )
  {
    v6 = RtlUIntAdd(HIDWORD(v792), v62, (_DWORD *)&v792 + 1);
    if ( v6 >= 0 )
    {
      LODWORD(v792) = v792 + 1;
      goto LABEL_89;
    }
  }
LABEL_88:
  if ( v6 < 0 )
    goto LABEL_104;
LABEL_89:
  v892 = v884;
  if ( lpMem != v11 )
  {
    v74 = (int *)lpMem;
    v791 = (size_t)lpMem;
    if ( (unsigned int)v792 > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v75 = RtlUIntAdd(v60, *v74, &v786);
        v6 = v75;
        if ( v75 >= 0 )
          v77 = v786;
        v835 = v77;
        if ( v75 < 0 )
          break;
        v6 = RtlULongLongAdd(v76, v77, &v791);
        if ( v6 < 0 )
          break;
        v74 = (int *)v791;
        if ( v78 + 1 >= (unsigned int)v792 )
          goto LABEL_101;
      }
      v11 = 0LL;
      goto LABEL_136;
    }
LABEL_101:
    v6 = RtlULongLongAdd((unsigned __int64)v74, v60, &v807);
    if ( v6 < 0 )
      goto LABEL_136;
    if ( v79 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(v792)) )
    {
      v112 = v807;
      *v79 = 8;
      *v112 = v892;
      LODWORD(v792) = v792 + 1;
      goto LABEL_136;
    }
    v6 = -1073741789;
LABEL_104:
    v8 = v788;
    goto LABEL_105;
  }
  v72 = RtlUIntAdd(v60, 8, &v786);
  v73 = v835;
  v6 = v72;
  if ( v72 >= 0 )
    v73 = (unsigned int)v786;
  v835 = v73;
  if ( v72 >= 0 )
  {
    v6 = RtlUIntAdd(HIDWORD(v792), v73, (_DWORD *)&v792 + 1);
    if ( v6 >= 0 )
    {
      LODWORD(v792) = v792 + 1;
      goto LABEL_137;
    }
  }
LABEL_136:
  if ( v6 < 0 )
    goto LABEL_104;
LABEL_137:
  if ( StringCchLengthW(a2, v73, &v791) < 0 )
  {
    v6 = -1073741762;
    goto LABEL_104;
  }
  v6 = RtlULongLongAdd(v791, 1LL, &v791);
  if ( v6 >= 0 )
  {
    if ( 2 * (_DWORD)v791 )
    {
      if ( lpMem == v11 )
      {
        v113 = RtlUIntAdd(v60, 2 * (int)v791, &v786);
        v114 = v834;
        v6 = v113;
        if ( v113 >= 0 )
          v114 = v786;
        v834 = v114;
        if ( v113 >= 0 )
        {
          v6 = RtlUIntAdd(HIDWORD(v792), v114, (_DWORD *)&v792 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v792) = v792 + 1;
            v6 = v115;
          }
        }
      }
      else
      {
        v116 = (int)v11;
        v117 = (int *)lpMem;
        v791 = (size_t)lpMem;
        if ( (unsigned int)v792 <= (unsigned int)v11 )
        {
LABEL_153:
          v6 = RtlULongLongAdd((unsigned __int64)v117, v60, &v807);
          if ( v6 >= 0 )
          {
            if ( (char *)v121 + v122 + 4 <= (char *)lpMem + HIDWORD(v792) )
            {
              v123 = v807;
              *v121 = v122;
              memcpy_0(v123, a2, (unsigned int)v122);
              LODWORD(v792) = v792 + 1;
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
            v118 = RtlUIntAdd(v60, *v117, &v786);
            v6 = v118;
            if ( v118 >= 0 )
              v120 = v786;
            v834 = v120;
            if ( v118 < 0 )
              break;
            v6 = RtlULongLongAdd(v119, v120, &v791);
            if ( v6 < 0 )
              break;
            v117 = (int *)v791;
            if ( ++v116 >= (unsigned int)v792 )
              goto LABEL_153;
          }
        }
      }
    }
    else
    {
      v6 = -1073741811;
    }
    v11 = 0LL;
  }
  if ( v6 < 0 )
    goto LABEL_104;
  v861 = v828;
  if ( lpMem == v11 )
  {
    v124 = RtlUIntAdd(v60, v60, &v786);
    v125 = v832;
    v6 = v124;
    if ( v124 >= 0 )
      v125 = v786;
    v832 = v125;
    if ( v124 >= 0 )
    {
      v6 = RtlUIntAdd(HIDWORD(v792), v125, (_DWORD *)&v792 + 1);
      if ( v6 >= 0 )
      {
        LODWORD(v792) = v792 + 1;
        goto LABEL_178;
      }
    }
  }
  else
  {
    v126 = (int *)lpMem;
    v791 = (size_t)lpMem;
    if ( (unsigned int)v792 <= (unsigned int)v11 )
    {
LABEL_172:
      v6 = RtlULongLongAdd((unsigned __int64)v126, v60, &v807);
      if ( v6 >= 0 )
      {
        if ( v131 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v792)) )
          goto LABEL_174;
        v132 = v807;
        *v131 = v60;
        *v132 = v861;
        LODWORD(v792) = v792 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v127 = RtlUIntAdd(v60, *v126, &v786);
        v6 = v127;
        if ( v127 >= 0 )
          v129 = v786;
        v832 = v129;
        if ( v127 < 0 )
          break;
        v6 = RtlULongLongAdd(v128, v129, &v791);
        if ( v6 < 0 )
          break;
        v126 = (int *)v791;
        if ( v130 + 1 >= (unsigned int)v792 )
          goto LABEL_172;
      }
      v11 = 0LL;
    }
  }
  if ( v6 < 0 )
    goto LABEL_104;
LABEL_178:
  v826 = v60;
  if ( lpMem != v11 )
  {
    v135 = (int *)lpMem;
    v791 = (size_t)lpMem;
    if ( (unsigned int)v792 > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v136 = RtlUIntAdd(v60, *v135, &v786);
        v6 = v136;
        if ( v136 >= 0 )
          v138 = v786;
        v831 = v138;
        if ( v136 < 0 )
          break;
        v6 = RtlULongLongAdd(v137, v138, &v791);
        if ( v6 < 0 )
          break;
        v135 = (int *)v791;
        if ( v139 + 1 >= (unsigned int)v792 )
          goto LABEL_190;
      }
      v11 = 0LL;
      goto LABEL_194;
    }
LABEL_190:
    v6 = RtlULongLongAdd((unsigned __int64)v135, v60, &v807);
    if ( v6 < 0 )
      goto LABEL_194;
    if ( v140 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v792)) )
    {
      v141 = v807;
      *v140 = v60;
      *v141 = v826;
      LODWORD(v792) = v792 + 1;
      goto LABEL_194;
    }
LABEL_174:
    v6 = -1073741789;
    goto LABEL_104;
  }
  v133 = RtlUIntAdd(v60, v60, &v786);
  v134 = v831;
  v6 = v133;
  if ( v133 >= 0 )
    v134 = v786;
  v831 = v134;
  if ( v133 >= 0 )
  {
    v6 = RtlUIntAdd(HIDWORD(v792), v134, (_DWORD *)&v792 + 1);
    if ( v6 >= 0 )
    {
      LODWORD(v792) = v792 + 1;
      goto LABEL_195;
    }
  }
LABEL_194:
  if ( v6 < 0 )
    goto LABEL_104;
LABEL_195:
  v142 = RtlUIntAdd(v60, v60, &v786);
  v144 = v814;
  v6 = v142;
  if ( v142 >= 0 )
    v144 = v786;
  v814 = v144;
  if ( v142 < 0 )
    goto LABEL_220;
  LODWORD(dwBytes) = v144;
  v145 = RtlUIntAdd(v143, 8, &v786);
  v147 = v146;
  v6 = v145;
  if ( v145 >= 0 )
    v147 = v786;
  v814 = v147;
  if ( v145 < 0 )
  {
LABEL_220:
    v11 = 0LL;
LABEL_221:
    v157 = v826;
    goto LABEL_222;
  }
  v148 = RtlUIntAdd(v146, v147, &dwBytes);
  v11 = 0LL;
  v6 = v148;
  if ( v148 < 0 )
    goto LABEL_221;
  v149 = RtlUIntAdd(v60, v60, &v786);
  v6 = v149;
  if ( v149 >= 0 )
    v150 = v786;
  v814 = v150;
  if ( v149 < 0 )
    goto LABEL_221;
  v6 = RtlUIntAdd(dwBytes, v150, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_221;
  v151 = RtlUIntAdd(v60, v60, &v786);
  v6 = v151;
  if ( v151 >= 0 )
    v152 = v786;
  v814 = v152;
  if ( v151 < 0 )
    goto LABEL_221;
  v6 = RtlUIntAdd(dwBytes, v152, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_221;
  v153 = RtlUIntAdd(v60, v60, &v786);
  v6 = v153;
  if ( v153 >= 0 )
    v154 = v786;
  v814 = v154;
  if ( v153 < 0 )
    goto LABEL_221;
  v6 = RtlUIntAdd(dwBytes, v154, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_221;
  v155 = RtlUIntAdd(v60, v60, &v786);
  v6 = v155;
  if ( v155 >= 0 )
    v156 = v786;
  v814 = v156;
  if ( v155 < 0 )
    goto LABEL_221;
  v6 = RtlUIntAdd(dwBytes, v156, &dwBytes);
  v157 = v826;
  if ( v6 >= 0 )
    v157 = dwBytes;
LABEL_222:
  v808 = v157;
  if ( v6 < 0 )
    goto LABEL_104;
  v158 = v11;
  pcchLength = (size_t)v11;
  v159 = (unsigned int)v11;
  v852 = v11;
  j = v11;
  v160 = (int)v11;
  v817 = (int)v11;
  v161 = (unsigned int *)v11;
  v791 = (size_t)v11;
  v810 = (unsigned int)v11;
  v803 = v11;
  v809 = v11;
  v818 = (unsigned int)v11;
  v881 = __rdtsc();
  v815 = 8;
  v162 = RtlUIntAdd(8u, SHIDWORD(v792), &v815);
  if ( v162 >= 0 )
  {
    v163 = (v815 + 7) & 0xFFFFFFF8;
    if ( v163 >= v815 )
    {
      v815 = (v815 + 7) & 0xFFFFFFF8;
      v164 = v163;
      v165 = GetProcessHeap();
      v166 = (char *)HeapAlloc(v165, 8u, v164);
      v11 = 0LL;
      v167 = v166;
      if ( v166 )
      {
        *(_DWORD *)v166 = v792;
        v789 = v166;
        v162 = RtlULongLongAdd((unsigned __int64)v166, 4LL, &v789);
        if ( v162 >= 0 )
        {
          v169 = v789;
          *(_DWORD *)v789 = HIDWORD(v792);
          v162 = RtlULongLongAdd((unsigned __int64)v169, v168, &v789);
          if ( v162 >= 0 )
          {
            *(_QWORD *)&v167[v815 - 8] = v881;
            memcpy_0(v789, lpMem, HIDWORD(v792));
            v159 = v815;
            v11 = 0LL;
            v158 = (unsigned __int8 *)v167;
            pcchLength = (size_t)v167;
            v167 = 0LL;
          }
        }
        if ( v167 )
        {
          v170 = GetProcessHeap();
          HeapFree(v170, 0, v167);
          v11 = 0LL;
        }
      }
      else
      {
        v162 = -1073741801;
      }
    }
    else
    {
      v162 = -1073741675;
    }
  }
  v6 = v162 | 0x10000000;
  if ( v6 < 0 )
  {
    v256 = v161;
    goto LABEL_535;
  }
  v894 = (__int64 *)v11;
  v171 = v11;
  v895 = (__int64)v11;
  v896 = v11;
  v897 = (__int64)v11;
  v871 = v11;
  v893 = (SIZE_T)v11;
  v813 = v11;
  if ( v158 )
  {
    v173 = v159;
    if ( v159
      && (v786 = v159 + 8LL, v174 = DirectUI::HAlloc((DirectUI *)v786), v11 = 0LL, v789 = v174, (v175 = v174) != 0LL) )
    {
      v176 = 0;
      for ( i = 0LL; i < v159; ++i )
        v176 ^= v158[i];
      v178 = -1;
      LODWORD(dwBytes) = 0;
      v796 = -1;
      v179 = 0;
      v180 = v158;
      v801 = 0;
      v181 = v175;
      v182 = 0;
      v183 = v173 & 7;
      if ( (v173 & 7) != 0 )
      {
        v184 = 0;
        LODWORD(dwBytes) = 0;
        v185 = 56;
        do
        {
          v186 = *v180;
          if ( (int)v11 >= 4 )
            v182 |= v186 << v185;
          else
            v184 |= v186 << (v185 - 32);
          LODWORD(v11) = (_DWORD)v11 + 1;
          v185 -= 8;
          ++v180;
        }
        while ( (int)v11 < v183 );
        LODWORD(dwBytes) = v184;
        v179 = v184 ^ 0xB17A307A;
        v187 = v182 ^ 0x42F6B18D;
        v801 = v179;
        v796 = v182 ^ 0x42F6B18D;
        v188 = 0;
        if ( (v173 & 7) != 0 )
        {
          do
          {
            if ( v188 >= 4 )
            {
              v187 = __ROL4__(v187, 8);
              *v181 = v187;
            }
            else
            {
              v179 = __ROL4__(v179, 8);
              *v181 = v179;
            }
            ++v188;
            ++v181;
          }
          while ( v188 < v183 );
          v179 = v801;
          v187 = v796;
        }
        v189 = v183 - 4;
        if ( v189 <= 0 )
        {
          v178 = 0;
          v796 = 0;
          if ( v189 < 0 )
          {
            v179 = v179 >> (-8 * v189) << (-8 * v189);
            v801 = v179;
          }
        }
        else
        {
          v178 = v187 >> (8 * (4 - v189)) << (8 * (4 - v189));
          v796 = v178;
        }
      }
      v190 = v173 >> 3;
      if ( v173 >> 3 )
      {
        v191 = dwBytes;
        v192 = v180 + 2;
        v193 = v181 + 7;
        do
        {
          v194 = *(v192 - 1) | (*(v192 - 2) << 8);
          v195 = v192[2] << 8;
          v196 = *v192;
          v192 += 8;
          v197 = *(v192 - 7) | ((v196 | (v194 << 8)) << 8);
          v198 = *(v192 - 3) | ((*(v192 - 4) | ((*(v192 - 5) | v195) << 8)) << 8);
          v199 = v198 ^ v178;
          v200 = v179 ^ v197 ^ (v199 - 19032) ^ 0xC81ECB17;
          v201 = (__ROR4__(v200, 7) + 45493 * __ROR4__(v179 ^ v197 ^ (v199 - 19032), 15)) ^ v199;
          v202 = (51991 * __ROR4__(v201 - 1313519016, 9) - __ROR4__(v201, 10)) ^ v200;
          v203 = (__ROL4__(v202, 5) + 51230 * __ROL4__(v202 ^ 0xCB17, 4)) ^ v201;
          v204 = (-937506025 - (v203 ^ 0xB1B54A58)) ^ v202;
          v205 = (45493 * v204 - (v204 >> 6) - 865822776) ^ v203;
          v206 = (19032 * (__ROR4__(v205, 15) ^ 0xCB17)) ^ v204;
          v207 = (51991 * (__ROR4__(~v206, 3) + 51230)) ^ v205;
          v208 = (v207 + 937486993) ^ v206;
          v209 = (45493 * (v208 ^ 0xC81E)) ^ __ROR4__(v208, 10) ^ v207;
          v210 = __ROR4__(v209, 3) ^ (51991 * __ROL4__(v209 ^ 0x4A58, 6)) ^ v208;
          v211 = (19032 * (__ROR4__(v210, 15) - 51230)) ^ v209;
          v212 = (v211 >> 15) ^ (19032 * __ROL4__(v211 - 51991, 3)) ^ (v211 >> 1) ^ (19032 * (v211 ^ 0xC81E)) ^ v210;
          v213 = (45493 * v212 - (v212 >> 13) + 1929740733) ^ v211;
          v214 = __ROR4__(v213, 11) ^ (51991 * __ROR4__(-1313519016 - v213, 9)) ^ v212;
          v215 = (v214 + 1313467786) ^ v213;
          v216 = (19032 * (v215 ^ 0xB1B5) - __ROR4__(v215, 7)) ^ v214;
          v217 = (45493 * __ROL4__(v216 ^ 0xC81E, 4) - __ROR4__(v216, 16)) ^ v215;
          v218 = (__ROR4__(v217, 4) + 51991 * __ROR4__(-1313519016 - v217, 10)) ^ v216;
          v219 = __ROR4__(v218, 9) ^ (51230 * __ROR4__(v218 + 1313519016, 4)) ^ v217;
          v220 = (19032 * __ROL4__(v219 ^ 0xC81ECB17, 8) - __ROL4__(v219, 2)) ^ v218;
          v221 = (45493 * __ROR4__(-937506025 - v220, 11) - __ROR4__(v220, 12)) ^ v219;
          v222 = (v221 >> 8) ^ (51991 * (v221 ^ 0xB1B5)) ^ v220;
          v801 = v191 ^ v222;
          v191 = v197;
          v796 = v222 ^ v221 ^ v182 ^ 0x79AB814F;
          v182 = v198;
          *(v193 - 4) = v801;
          v801 = __ROR4__(v801, 8);
          *v193 = v796;
          v193 += 8;
          v796 = __ROR4__(v796, 8);
          *(v193 - 13) = v801;
          v801 = __ROR4__(v801, 8);
          *(v193 - 9) = v796;
          v796 = __ROR4__(v796, 8);
          *(v193 - 14) = v801;
          v801 = __ROR4__(v801, 8);
          *(v193 - 10) = v796;
          v796 = __ROR4__(v796, 8);
          *(v193 - 15) = v801;
          *(v193 - 11) = v796;
          v179 = __ROR4__(v801, 8);
          v178 = __ROR4__(v796, 8);
          v801 = v179;
          v796 = v178;
          --v190;
        }
        while ( v190 );
        v171 = v813;
        v175 = v789;
      }
      *(_QWORD *)&v175[v173] = v176;
      v223 = v786;
      v893 = v786;
      v871 = v175;
      v894 = &qword_1805EF7A8;
      v895 = 8LL;
      v896 = (unsigned __int8 *)xmmword_1805EF700;
      v897 = 160LL;
      v224 = GetProcessHeap();
      v225 = HeapAlloc(v224, 8u, 0x30uLL);
      v11 = 0LL;
      v226 = v225;
      if ( v225 )
      {
        *v225 = v223;
        v227 = GetProcessHeap();
        v228 = HeapAlloc(v227, 8u, v223);
        v11 = 0LL;
        if ( !v228 )
          goto LABEL_263;
        *((_QWORD *)v226 + 1) = v228;
        memcpy_0(v228, v175, v223);
        v226[4] = 160;
        v229 = GetProcessHeap();
        v230 = HeapAlloc(v229, 8u, 0xA0uLL);
        v11 = 0LL;
        if ( !v230 )
          goto LABEL_263;
        *((_QWORD *)v226 + 3) = v230;
        *v230 = xmmword_1805EF700[0];
        v230[1] = xmmword_1805EF700[1];
        v230[2] = xmmword_1805EF700[2];
        v230[3] = xmmword_1805EF700[3];
        v230[4] = xmmword_1805EF700[4];
        v230[5] = xmmword_1805EF700[5];
        v230[6] = xmmword_1805EF700[6];
        v230[7] = xmmword_1805EF700[7];
        v230[8] = xmmword_1805EF700[8];
        v230[9] = xmmword_1805EF700[9];
        v226[8] = 8;
        v231 = GetProcessHeap();
        v232 = HeapAlloc(v231, 8u, 8uLL);
        v11 = 0LL;
        if ( v232 )
        {
          *((_QWORD *)v226 + 5) = v232;
          v171 = v226;
          *v232 = qword_1805EF7A8;
          v172 = 0;
          v226 = 0LL;
        }
        else
        {
LABEL_263:
          v172 = -1073741801;
        }
        if ( v226 )
        {
          v233 = (void *)*((_QWORD *)v226 + 1);
          if ( v233 )
          {
            v234 = GetProcessHeap();
            HeapFree(v234, 0, v233);
            *((_QWORD *)v226 + 1) = 0LL;
          }
          v235 = (void *)*((_QWORD *)v226 + 3);
          if ( v235 )
          {
            v236 = GetProcessHeap();
            HeapFree(v236, 0, v235);
            *((_QWORD *)v226 + 3) = 0LL;
          }
          v237 = (void *)*((_QWORD *)v226 + 5);
          if ( v237 )
          {
            v238 = GetProcessHeap();
            HeapFree(v238, 0, v237);
            *((_QWORD *)v226 + 5) = 0LL;
          }
          v239 = GetProcessHeap();
          HeapFree(v239, 0, v226);
          v11 = 0LL;
        }
      }
      else
      {
        v172 = -1073741801;
      }
      v160 = v817;
      if ( v172 >= 0 )
      {
        v852 = v171;
        v171 = 0LL;
      }
    }
    else
    {
      v172 = -1073741823;
    }
    v240 = v871;
    if ( v871 )
    {
      v241 = GetProcessHeap();
      HeapFree(v241, 0, v240);
      v11 = 0LL;
      v871 = 0LL;
    }
    if ( v171 )
    {
      v242 = (void *)v171[1];
      if ( v242 )
      {
        v243 = GetProcessHeap();
        HeapFree(v243, 0, v242);
        v171[1] = 0LL;
      }
      v244 = (void *)v171[3];
      if ( v244 )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, v244);
        v171[3] = 0LL;
      }
      v246 = (void *)v171[5];
      if ( v246 )
      {
        v247 = GetProcessHeap();
        HeapFree(v247, 0, v246);
        v171[5] = 0LL;
      }
      v248 = GetProcessHeap();
      HeapFree(v248, 0, v171);
      v11 = 0LL;
    }
    v161 = (unsigned int *)v791;
  }
  else
  {
    v172 = -1073741811;
  }
  v6 = v172 | 0x10000000;
  if ( v6 < 0 )
    goto LABEL_534;
  v249 = (const void **)v852;
  LODWORD(dwBytes) = 4;
  v250 = RtlUIntAdd(4u, *(_DWORD *)v852, &dwBytes);
  if ( v250 < 0
    || (v250 = RtlUIntAdd(dwBytes, 4, &dwBytes), v250 < 0)
    || (v250 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 4), &dwBytes), v250 < 0)
    || (v250 = RtlUIntAdd(dwBytes, 4, &dwBytes), v250 < 0) )
  {
    v251 = v830;
  }
  else
  {
    v250 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 8), &dwBytes);
    v251 = v830;
    if ( v250 >= 0 )
      v251 = dwBytes;
    v830 = v251;
  }
  if ( v250 < 0 )
    goto LABEL_301;
  v252 = v251;
  v253 = GetProcessHeap();
  v254 = HeapAlloc(v253, 8u, v252);
  v11 = 0LL;
  v255 = v254;
  if ( !v254 )
  {
    v250 = -1073741801;
LABEL_301:
    v256 = j;
    goto LABEL_302;
  }
  *v254 = *(_DWORD *)v249;
  v786 = (SIZE_T)v254;
  v250 = RtlULongLongAdd((unsigned __int64)v254, 4LL, &v786);
  if ( v250 < 0 )
    goto LABEL_313;
  memcpy_0((void *)v786, v249[1], *(unsigned int *)v249);
  v261 = RtlULongLongAdd(v786, *(unsigned int *)v249, &v786);
  v11 = 0LL;
  v250 = v261;
  if ( v261 < 0 )
    goto LABEL_313;
  v262 = v786;
  *(_DWORD *)v786 = *((_DWORD *)v249 + 4);
  v250 = RtlULongLongAdd(v262, 4LL, &v786);
  if ( v250 < 0 )
    goto LABEL_313;
  memcpy_0((void *)v786, v249[3], *((unsigned int *)v249 + 4));
  v263 = RtlULongLongAdd(v786, *((unsigned int *)v249 + 4), &v786);
  v11 = 0LL;
  v250 = v263;
  if ( v263 < 0
    || (v264 = v786, *(_DWORD *)v786 = *((_DWORD *)v249 + 8), v250 = RtlULongLongAdd(v264, 4LL, &v786), v250 < 0)
    || (memcpy_0((void *)v786, v249[5], *((unsigned int *)v249 + 8)),
        v265 = RtlULongLongAdd(v786, *((unsigned int *)v249 + 8), &v786),
        v11 = 0LL,
        v250 = v265,
        v265 < 0) )
  {
LABEL_313:
    v256 = j;
  }
  else
  {
    v160 = v830;
    v256 = v255;
    j = v255;
    v255 = 0LL;
  }
  if ( v255 )
  {
    v266 = GetProcessHeap();
    HeapFree(v266, 0, v255);
    v11 = 0LL;
  }
LABEL_302:
  v6 = v250 | 0x10000000;
  if ( v6 >= 0 )
  {
    v257 = (int)v11;
    v898 = (unsigned int *)v11;
    v863 = (int)v11;
    v862 = (int)v11;
    v899 = (unsigned int *)v11;
    v829 = 8;
    v258 = RtlUIntAdd(8u, v808, &v829);
    v6 = v258 | 0x10000000;
    if ( v258 >= 0 )
    {
      v260 = (v829 + 7) & 0xFFFFFFF8;
      if ( v260 >= v829 )
      {
        v849 = (v829 + 7) & 0xFFFFFFF8;
        v267 = RtlUIntAdd(v260, v259, &v849);
        v268 = v841;
        v6 = v267;
        if ( v267 >= 0 )
          v268 = v849;
        v841 = v268;
      }
      else
      {
        v6 = -1073741675;
      }
      if ( v6 < 0 )
        goto LABEL_535;
      if ( lpMem == v11 || (unsigned int)v792 <= 1 )
      {
        v6 = -1073741811;
      }
      else
      {
        v269 = (unsigned int *)lpMem;
        v789 = lpMem;
        do
        {
          v270 = *v269;
          v6 = RtlULongLongAdd((unsigned __int64)v269, 4LL, &v789);
          if ( v6 < 0 )
            goto LABEL_331;
          v6 = RtlULongLongAdd((unsigned __int64)v789, v270, &v789);
          if ( v6 < 0 )
            goto LABEL_331;
          v269 = (unsigned int *)v789;
        }
        while ( v271 == -1 );
        v6 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &v789);
        if ( v6 < 0 )
        {
LABEL_331:
          v11 = 0LL;
          goto LABEL_332;
        }
        v273 = (unsigned int *)v789;
        v862 = v272;
        if ( !v272 )
          v273 = 0LL;
        v11 = 0LL;
        v898 = v273;
LABEL_332:
        if ( v6 >= 0 )
        {
          if ( (unsigned int)v792 > 2 )
          {
            v277 = (unsigned int *)lpMem;
            v789 = lpMem;
            do
            {
              v278 = *v277;
              v6 = RtlULongLongAdd((unsigned __int64)v277, 4LL, &v789);
              if ( v6 < 0 )
                goto LABEL_346;
              v6 = RtlULongLongAdd((unsigned __int64)v789, v278, &v789);
              if ( v6 < 0 )
                goto LABEL_346;
              v277 = (unsigned int *)v789;
            }
            while ( (unsigned int)(v280 + 1) < 2 );
            v6 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &v789);
            if ( v6 < 0 )
            {
LABEL_346:
              v11 = 0LL;
              goto LABEL_347;
            }
            v282 = (unsigned int *)v789;
            v283 = v281 == 0;
            v257 = v281;
            v11 = 0LL;
            if ( v283 )
              v282 = 0LL;
            v863 = v257;
            v899 = v282;
LABEL_347:
            if ( v6 < 0 )
              goto LABEL_535;
            LODWORD(dwBytes) = 4;
            v6 = RtlUIntAdd(4u, v279, &dwBytes);
            if ( v6 < 0
              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0)
              || (v6 = RtlUIntAdd(dwBytes, v284, &dwBytes), v6 < 0)
              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
            {
              v285 = v842;
            }
            else
            {
              v6 = RtlUIntAdd(dwBytes, v257, &dwBytes);
              v285 = v842;
              if ( v6 >= 0 )
                v285 = dwBytes;
              v842 = v285;
            }
            if ( v6 < 0 )
              goto LABEL_535;
            if ( v285 > 0x400000 )
            {
              v6 = -2147418113;
              goto LABEL_535;
            }
            v810 = v285;
          }
          else
          {
            v6 = -1073741811;
          }
        }
      }
    }
    if ( v6 < 0 )
      goto LABEL_535;
    v274 = v810;
    v275 = GetProcessHeap();
    v276 = (unsigned int *)HeapAlloc(v275, 8u, v274);
    v11 = 0LL;
    if ( v276 )
    {
      v161 = v276;
      v791 = (size_t)v276;
      v6 = 0x10000000;
    }
    else
    {
      v6 = -805306345;
    }
    if ( v6 < 0 )
      goto LABEL_535;
    v286 = j;
    if ( j && v161 )
    {
      v928 = v810;
      v926[0] = j;
      v927 = v160;
      v926[1] = v161;
      v929 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v290 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v926);
        v288 = v810;
        v6 = v290 | 0x10000000;
        if ( v290 >= 0 )
          v288 = v928;
        v810 = v288;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
        if ( v6 >= 0 )
          v6 = -2147467259;
        v288 = v810;
      }
      v11 = 0LL;
      if ( v6 == -805306333 )
      {
        v256 = v286;
        v6 = -2147024774;
        goto LABEL_535;
      }
      if ( v6 >= 0 )
      {
        v813 = 0LL;
        if ( v288 < 4 )
          goto LABEL_380;
        v292 = *v161;
        v293 = -1LL;
        if ( v161 + 1 >= v161 )
          v293 = (unsigned __int64)(v161 + 1);
        v291 = v161 + 1 < v161 ? 0xC0000095 : 0;
        if ( v161 + 1 < v161 )
          goto LABEL_456;
        if ( v288 - 4 < (unsigned int)v292 )
        {
LABEL_380:
          v291 = -1073741762;
LABEL_456:
          v326 = v803;
          goto LABEL_457;
        }
        v294 = -1LL;
        if ( v293 + v292 >= v293 )
          v294 = v293 + v292;
        v291 = v293 + v292 < v293 ? 0xC0000095 : 0;
        if ( v293 + v292 < v293 )
          goto LABEL_456;
        v295 = -1;
        if ( (unsigned int)v292 < 0xFFFFFFFC )
          v295 = v292 + 4;
        v291 = (unsigned int)v292 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v292 + 4) >= 4 )
        {
          if ( v288 - v295 >= 4 )
          {
            v296 = *(unsigned int *)v294;
            v297 = -1LL;
            if ( v294 + 4 >= v294 )
              v297 = v294 + 4;
            v291 = v294 + 4 < v294 ? 0xC0000095 : 0;
            if ( v294 + 4 < v294 )
              goto LABEL_455;
            v298 = v295 + 4;
            v299 = -1;
            if ( v295 + 4 >= v295 )
              v299 = v295 + 4;
            v291 = v298 < v295 ? 0xC0000095 : 0;
            if ( v298 < v295 )
              goto LABEL_455;
            if ( v288 - v299 >= (unsigned int)v296 )
            {
              v300 = -1LL;
              if ( v297 + v296 >= v297 )
                v300 = v297 + v296;
              v291 = v297 + v296 < v297 ? 0xC0000095 : 0;
              if ( v297 + v296 < v297 )
                goto LABEL_455;
              v301 = v296 + v299;
              v302 = -1;
              if ( (unsigned int)v296 + v299 >= v299 )
                v302 = v296 + v299;
              v291 = v301 < v299 ? 0xC0000095 : 0;
              if ( v301 < v299 )
                goto LABEL_455;
              if ( v288 - v302 >= 4 )
              {
                v303 = *(unsigned int *)v300;
                v304 = -1LL;
                if ( v300 + 4 >= v300 )
                  v304 = v300 + 4;
                v291 = v300 + 4 < v300 ? 0xC0000095 : 0;
                v789 = (void *)v304;
                if ( v300 + 4 < v300 )
                  goto LABEL_455;
                v305 = v302 + 4;
                v306 = -1;
                if ( v302 + 4 >= v302 )
                  v306 = v302 + 4;
                v291 = v305 < v302 ? 0xC0000095 : 0;
                if ( v305 < v302 )
                  goto LABEL_455;
                if ( v288 - v306 >= (unsigned int)v303 )
                {
                  v307 = v303 + v306;
                  v308 = -1;
                  if ( (unsigned int)v303 + v306 >= v306 )
                    v308 = v303 + v306;
                  v291 = v307 < v306 ? 0xC0000095 : 0;
                  if ( v307 < v306 )
                    goto LABEL_455;
                  if ( v288 == v308 && (unsigned int)(v292 + v303 + v296) + 12LL == v288 )
                  {
                    v309 = GetProcessHeap();
                    v310 = HeapAlloc(v309, 8u, 0x30uLL);
                    v11 = 0LL;
                    v311 = v310;
                    if ( !v310 )
                    {
                      v291 = -1073741801;
LABEL_443:
                      v326 = v803;
                      if ( v291 >= 0 )
                        v326 = v813;
                      v803 = v326;
                      v327 = 0LL;
                      if ( v291 < 0 )
                        v327 = v813;
                      if ( !v327 )
                      {
LABEL_457:
                        v6 = v291 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_534;
                        v882 = 0LL;
                        v335 = 0LL;
                        v839 = 0LL;
                        if ( !v326 || (v336 = (unsigned __int8 *)*((_QWORD *)v326 + 1), (v789 = v336) == 0LL) || !*v326 )
                        {
                          v6 = -805306355;
                          goto LABEL_499;
                        }
                        v337 = (unsigned int)*v326;
                        LODWORD(v786) = 0;
                        if ( !v337 )
                          goto LABEL_496;
                        v338 = (DirectUI *)(v337 - 8);
                        v339 = DirectUI::HAlloc(v338);
                        v11 = 0LL;
                        v813 = v339;
                        v340 = (DirectUI *)v339;
                        if ( !v339 )
                        {
                          v335 = v839;
                          goto LABEL_496;
                        }
                        v798 = 0;
                        v341 = 0;
                        v342 = v336;
                        v800 = 0;
                        v343 = v340;
                        v344 = 0;
                        v345 = (unsigned __int8)v338 & 7;
                        if ( ((unsigned __int8)v338 & 7) != 0 )
                        {
                          v794 = -1;
                          v346 = 0;
                          v347 = 56;
                          do
                          {
                            v348 = *v342;
                            if ( (int)v11 >= 4 )
                              v346 |= v348 << v347;
                            else
                              v344 |= v348 << (v347 - 32);
                            LODWORD(v11) = (_DWORD)v11 + 1;
                            v347 -= 8;
                            ++v342;
                          }
                          while ( (int)v11 < v345 );
                          v11 = 0LL;
                          v349 = v344 ^ 0x92F65A5;
                          v350 = v346 ^ 0x699A899C;
                          v798 = v344 ^ 0x92F65A5;
                          v794 = v346 ^ 0x699A899C;
                          v351 = 0;
                          if ( ((unsigned __int8)v338 & 7) != 0 )
                          {
                            do
                            {
                              if ( v351 >= 4 )
                              {
                                v350 = __ROL4__(v350, 8);
                                *(_BYTE *)v343 = v350;
                              }
                              else
                              {
                                v349 = __ROL4__(v349, 8);
                                *(_BYTE *)v343 = v349;
                              }
                              ++v351;
                              v343 = (DirectUI *)((char *)v343 + 1);
                            }
                            while ( v351 < v345 );
                            v349 = v798;
                            v350 = v794;
                          }
                          v352 = v345 - 4;
                          if ( v352 <= 0 )
                          {
                            v353 = 0LL;
                            v794 = 0;
                            if ( v352 < 0 )
                            {
                              v349 = v349 >> (-8 * v352) << (-8 * v352);
                              v798 = v349;
                            }
LABEL_482:
                            v354 = (unsigned __int64)v338 >> 3;
                            if ( (unsigned __int64)v338 >> 3 )
                            {
                              v355 = (char *)v343 + 7;
                              v356 = v342 + 2;
                              do
                              {
                                v357 = *(v356 - 1) | (*(v356 - 2) << 8);
                                v358 = v356[2] << 8;
                                v359 = *v356;
                                v356 += 8;
                                v360 = *(v356 - 7) | ((v359 | (v357 << 8)) << 8);
                                v361 = v360 ^ v349;
                                v362 = *(v356 - 3) | ((*(v356 - 4) | ((*(v356 - 5) | v358) << 8)) << 8);
                                v363 = v353 ^ v362 ^ v361 ^ 0xAC987321;
                                v364 = (__ROL4__(v363, 10) + 4991 * __ROL4__(v363 + 1419157410, 5)) ^ v361;
                                v365 = (43881 * __ROR4__(v364 + 133239679, 9) - __ROL4__(v364, 2)) ^ v363;
                                v366 = (24670 * v365 - (v365 >> 13) - 123127970) ^ v364;
                                v367 = (2033 * __ROL4__(v366 ^ 0xAB69, 6) - __ROL4__(v366, 2)) ^ v365;
                                v368 = (133239679 - (v367 ^ 0xAB69605E)) ^ v366;
                                v369 = (43881 * (v368 ^ 0x137F)) ^ __ROR4__(v368, 6) ^ v367;
                                v370 = (__ROL4__(v369, 2) + 24670 * __ROR4__(v369 + 133239679, 15)) ^ v368;
                                v371 = (2033 * __ROR4__(v370 + 1419157410, 14) - __ROL4__(v370, 8)) ^ v369;
                                v372 = __ROR4__(v371, 10) ^ (4991 * __ROR4__(v371 ^ 0xAB69605E, 12)) ^ v370;
                                v373 = (v372 >> 10) ^ (43881 * (v372 ^ 0x7F1)) ^ v371;
                                v374 = (2033 * (__ROR4__(~v373, 5) + 24670)) ^ v372;
                                v375 = v373 ^ (v374 - 2033) ^ 0xAB69605E;
                                v376 = ((v375 >> 2) + 4991 * __ROL4__(v373 ^ (v374 - 2033) ^ 0xAB6967AF, 2)) ^ v374;
                                v377 = (__ROL4__(v376, 7) + 43881 * __ROR4__(v376 - 133239679, 6)) ^ v375;
                                v378 = (24670 * (v377 ^ 0x137F) + __ROR4__(v377, 9)) ^ v376;
                                v379 = (__ROL4__(v378, 7) + 2033 * __ROL4__(v378 ^ 0xAB69, 5)) ^ v377;
                                v380 = v378 ^ v379 ^ 0xAC987321;
                                v381 = (4991 * (__ROR4__(v380, 3) - 43881)) ^ v379;
                                v382 = (24670 * __ROR4__(v381 - 133239679, 1) - __ROR4__(v381, 6)) ^ v380;
                                v383 = (__ROL4__(v382, 14) + 2033 * __ROL4__(v382 - 1419157410, 3)) ^ v381;
                                v384 = (4991 * __ROL4__(v383 - 1419157410, 15) - __ROR4__(v383, 14)) ^ v382;
                                v385 = (v384 >> 3) ^ (43881 * (v384 ^ 0x605E)) ^ v383;
                                v794 = v346 ^ v385;
                                v346 = v362;
                                v386 = v344 ^ __ROL4__(v385, 2) ^ (24670 * __ROL4__(v385 ^ 0x7F1137F, 4));
                                v344 = v360;
                                v798 = v386 ^ v384;
                                *(v355 - 4) = v386 ^ v384;
                                v798 = __ROR4__(v798, 8);
                                *v355 = v794;
                                v794 = __ROR4__(v794, 8);
                                *(v355 - 5) = v798;
                                v798 = __ROR4__(v798, 8);
                                *(v355 - 1) = v794;
                                v794 = __ROR4__(v794, 8);
                                *(v355 - 6) = v798;
                                v798 = __ROR4__(v798, 8);
                                *(v355 - 2) = v794;
                                v794 = __ROR4__(v794, 8);
                                *(v355 - 7) = v798;
                                *(v355 - 3) = v794;
                                v355 += 8;
                                v349 = __ROR4__(v798, 8);
                                v353 = (unsigned int)__ROR4__(v794, 8);
                                v798 = v349;
                                v794 = v353;
                                --v354;
                              }
                              while ( v354 );
                              v341 = v800;
                              v11 = 0LL;
                              v340 = (DirectUI *)v813;
                            }
                            v387 = 0LL;
                            if ( v338 )
                            {
                              do
                                v341 ^= *((_BYTE *)v340 + v387++);
                              while ( v387 < (unsigned __int64)v338 );
                            }
                            if ( v341 == *(_QWORD *)((char *)v789 + (_QWORD)v338) )
                            {
                              v388 = v786;
                              v335 = v340;
                              v839 = v340;
                              v340 = 0LL;
                              v882 = v338;
                            }
                            else
                            {
                              v335 = v839;
                              v388 = -1073425151;
                            }
                            if ( v340 )
                            {
                              DirectUI::HFree(v340, (void *)v353);
                              v335 = v839;
                              v11 = 0LL;
                            }
                            if ( v388 >= 0 )
                            {
                              v6 = 0x10000000;
                              v809 = v335;
                              v335 = 0LL;
                              v839 = 0LL;
                              v818 = (unsigned int)v882;
                              goto LABEL_497;
                            }
LABEL_496:
                            v6 = -805306367;
LABEL_497:
                            if ( v335 )
                            {
                              v389 = GetProcessHeap();
                              HeapFree(v389, 0, v335);
                              v11 = 0LL;
                              v839 = 0LL;
                            }
LABEL_499:
                            if ( v6 >= 0 )
                            {
                              LODWORD(dwBytes) = 0;
                              v789 = v809;
                              if ( v818 >= 4 )
                              {
                                v390 = *(_DWORD *)v809;
                                v392 = RtlULongLongAdd((unsigned __int64)v809, 4LL, &v789);
                                if ( v392 < 0 )
                                  goto LABEL_533;
                                v392 = RtlUIntAdd(0, v391, &dwBytes);
                                if ( v392 < 0 )
                                  goto LABEL_533;
                                if ( v818 - (unsigned int)dwBytes >= v394 )
                                {
                                  v395 = *(unsigned int *)v789;
                                  v392 = RtlULongLongAdd((unsigned __int64)v789, v393, &v789);
                                  if ( v392 < 0 )
                                    goto LABEL_533;
                                  v392 = RtlUIntAdd(dwBytes, v396, &dwBytes);
                                  if ( v392 < 0 )
                                    goto LABEL_533;
                                  if ( v818 - (unsigned int)dwBytes >= (unsigned int)v395 )
                                  {
                                    v392 = RtlUIntAdd(dwBytes, v395, &dwBytes);
                                    if ( v392 < 0 )
                                      goto LABEL_533;
                                    v399 = v789;
                                    if ( v397 + (unsigned __int64)v818 >= (unsigned __int64)v789 + v395
                                      && v818 + v397 - v395 - (unsigned __int64)v789 < 8 )
                                    {
                                      v400 = v398;
                                      v392 = (int)v398;
                                      v401 = (unsigned int)v398;
                                      if ( !v789 )
                                        goto LABEL_522;
                                      v392 = RtlULongLongAdd((unsigned __int64)v789, (unsigned int)v395, &v813);
                                      if ( v392 < 0 )
                                        goto LABEL_530;
                                      v403 = v813;
                                      if ( v399 < v813 )
                                      {
                                        do
                                        {
                                          v392 = RtlULongLongAdd((unsigned __int64)v402, 4LL, &v813);
                                          if ( v392 < 0 )
                                            goto LABEL_530;
                                          if ( (unsigned __int64)v813 > v405 )
                                            goto LABEL_525;
                                          v406 = RtlUIntAdd(4u, *v404, &v786);
                                          v392 = v406;
                                          if ( v406 >= 0 )
                                            v408 = v786;
                                          v864 = v408;
                                          if ( v406 < 0 )
                                            goto LABEL_533;
                                          v392 = RtlULongLongAdd(v407, v408, &v789);
                                          if ( v392 < 0 )
                                            goto LABEL_533;
                                          v402 = v789;
                                          if ( v789 > v403 )
                                            goto LABEL_525;
                                          ++v401;
                                        }
                                        while ( v789 < v403 );
                                      }
                                      if ( v402 == v403 )
                                      {
LABEL_522:
                                        if ( (_DWORD)v395 )
                                        {
                                          v409 = GetProcessHeap();
                                          v400 = HeapAlloc(v409, 8u, v395);
                                          if ( !v400 )
                                          {
                                            v392 = -1073741801;
                                            goto LABEL_530;
                                          }
                                          v392 = 0;
                                        }
                                        if ( v399 )
                                          memcpy_0(v400, v399, v395);
                                        v821 = v400;
                                        v820 = __PAIR64__(v395, v401);
LABEL_530:
                                        if ( v392 < 0 || v390 == (_DWORD)v820 )
                                          goto LABEL_533;
                                        goto LABEL_532;
                                      }
LABEL_525:
                                      v392 = -1073741811;
LABEL_533:
                                      v6 = v392 | 0x10000000;
                                      v11 = 0LL;
                                      goto LABEL_534;
                                    }
                                  }
                                }
                              }
LABEL_532:
                              v392 = -1073741762;
                              goto LABEL_533;
                            }
LABEL_534:
                            v256 = j;
                            goto LABEL_535;
                          }
                          v353 = v350 >> (8 * (4 - v352)) << (8 * (4 - v352));
                        }
                        else
                        {
                          v346 = -1;
                          v353 = 0LL;
                          v349 = 0;
                        }
                        v794 = v353;
                        goto LABEL_482;
                      }
                      v328 = (void *)v327[1];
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
                      goto LABEL_455;
                    }
                    if ( v293 )
                    {
                      *(_DWORD *)v310 = v292;
                      v312 = GetProcessHeap();
                      v313 = HeapAlloc(v312, 8u, v292);
                      v11 = 0LL;
                      if ( !v313 )
                      {
LABEL_423:
                        v291 = -1073741801;
                        goto LABEL_435;
                      }
                      v311[1] = v313;
                      memcpy_0(v313, (const void *)v293, v292);
                      v11 = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)v310 = 0;
                      v310[1] = 0LL;
                    }
                    if ( v297 )
                    {
                      *((_DWORD *)v311 + 4) = v296;
                      v314 = GetProcessHeap();
                      v315 = HeapAlloc(v314, 8u, v296);
                      v11 = 0LL;
                      if ( !v315 )
                        goto LABEL_423;
                      v311[3] = v315;
                      memcpy_0(v315, (const void *)v297, v296);
                      v11 = 0LL;
                    }
                    else
                    {
                      *((_DWORD *)v311 + 4) = 0;
                      v311[3] = 0LL;
                    }
                    v316 = v789;
                    if ( v789 )
                    {
                      *((_DWORD *)v311 + 8) = v303;
                      v317 = GetProcessHeap();
                      v318 = HeapAlloc(v317, 8u, v303);
                      v11 = 0LL;
                      if ( !v318 )
                        goto LABEL_423;
                      v311[5] = v318;
                      memcpy_0(v318, v316, v303);
                      v11 = 0LL;
                    }
                    else
                    {
                      *((_DWORD *)v311 + 8) = 0;
                      v311[5] = 0LL;
                    }
                    v813 = v311;
                    v291 = 0;
                    v311 = 0LL;
LABEL_435:
                    if ( v311 )
                    {
                      v319 = (void *)v311[1];
                      if ( v319 )
                      {
                        v320 = GetProcessHeap();
                        HeapFree(v320, 0, v319);
                        v311[1] = 0LL;
                      }
                      v321 = (void *)v311[3];
                      if ( v321 )
                      {
                        v322 = GetProcessHeap();
                        HeapFree(v322, 0, v321);
                        v311[3] = 0LL;
                      }
                      v323 = (void *)v311[5];
                      if ( v323 )
                      {
                        v324 = GetProcessHeap();
                        HeapFree(v324, 0, v323);
                        v311[5] = 0LL;
                      }
                      v325 = GetProcessHeap();
                      HeapFree(v325, 0, v311);
                      v11 = 0LL;
                    }
                    goto LABEL_443;
                  }
                }
              }
            }
          }
          v291 = -1073741762;
        }
LABEL_455:
        v11 = 0LL;
        goto LABEL_456;
      }
    }
    else
    {
      v6 = -2147024809;
    }
    v256 = v286;
  }
LABEL_535:
  v410 = (void *)pcchLength;
  if ( pcchLength )
  {
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v410);
    v11 = 0LL;
  }
  v412 = v852;
  if ( v852 )
  {
    v413 = (void *)*((_QWORD *)v852 + 1);
    if ( v413 )
    {
      v414 = GetProcessHeap();
      HeapFree(v414, 0, v413);
      v412[1] = 0LL;
    }
    v415 = (void *)v412[3];
    if ( v415 )
    {
      v416 = GetProcessHeap();
      HeapFree(v416, 0, v415);
      v412[3] = 0LL;
    }
    v417 = (void *)v412[5];
    if ( v417 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v417);
      v412[5] = 0LL;
    }
    v419 = GetProcessHeap();
    HeapFree(v419, 0, v412);
    v11 = 0LL;
    v852 = 0LL;
  }
  if ( v256 )
  {
    v420 = GetProcessHeap();
    HeapFree(v420, 0, v256);
    v11 = 0LL;
  }
  v421 = (void *)v791;
  if ( v791 )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v421);
    v11 = 0LL;
  }
  v423 = v803;
  if ( v803 )
  {
    v424 = (void *)*((_QWORD *)v803 + 1);
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      v423[1] = 0LL;
    }
    v426 = (void *)v423[3];
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      v423[3] = 0LL;
    }
    v428 = (void *)v423[5];
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      v423[5] = 0LL;
    }
    v430 = GetProcessHeap();
    HeapFree(v430, 0, v423);
    v11 = 0LL;
  }
  v431 = v809;
  if ( v809 )
  {
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v431);
    v11 = 0LL;
  }
  if ( v6 < 0 )
    goto LABEL_562;
  if ( !(_DWORD)v820 )
  {
LABEL_561:
    v6 = -1073425151;
    goto LABEL_562;
  }
  if ( v821 == v11 || (unsigned int)v820 <= (unsigned int)v11 )
  {
    v6 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v821;
    v6 = RtlULongLongAdd((unsigned __int64)v821, 4LL, &pcchLength);
    if ( v6 < 0 )
    {
      v433 = v865;
      v434 = v901;
    }
    else
    {
      v434 = (int *)pcchLength;
      v865 = v433;
      if ( !v433 )
        v434 = (int *)v11;
      v901 = v434;
    }
    if ( v6 < 0 )
      goto LABEL_562;
    if ( v433 != 4 )
      goto LABEL_574;
    v822 = *v434;
  }
  if ( v6 < 0 )
    goto LABEL_562;
  v6 = v822;
  if ( v822 == -805306333 )
    v6 = -2147024774;
  v822 = v6;
  if ( v6 != -2147024774 && v6 < 0 )
  {
LABEL_562:
    v7 = v787;
    v8 = v788;
    goto LABEL_106;
  }
  if ( (_DWORD)v820 != 6 )
    goto LABEL_561;
  if ( v821 == v11 )
  {
    v6 = -1073741811;
    goto LABEL_597;
  }
  v435 = v821;
  v789 = v821;
  do
  {
    v6 = RtlULongLongAdd((unsigned __int64)v435, 4LL, &v789);
    if ( v6 < 0 )
    {
      v11 = 0LL;
      goto LABEL_593;
    }
    v437 = RtlULongLongAdd((unsigned __int64)v789, v436, &v789);
    v11 = 0LL;
    v6 = v437;
    if ( v437 < 0 )
      goto LABEL_593;
    v435 = v789;
  }
  while ( v438 == -1 );
  v6 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &v789);
  if ( v6 < 0 )
  {
LABEL_593:
    v439 = v866;
    v440 = v902;
    goto LABEL_594;
  }
  v440 = v789;
  v866 = v439;
  if ( !v439 )
    v440 = v11;
  v902 = v440;
LABEL_594:
  if ( v6 < 0 )
    goto LABEL_562;
  if ( v439 != 8 )
  {
LABEL_574:
    v6 = -1073741789;
    goto LABEL_562;
  }
  v907 = *v440;
LABEL_597:
  if ( v6 < 0 )
    goto LABEL_562;
  if ( v821 == v11 )
  {
    v6 = -1073741811;
    goto LABEL_613;
  }
  v441 = v821;
  v789 = v821;
  while ( 2 )
  {
    v6 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v789);
    if ( v6 < 0 )
    {
      v11 = 0LL;
      goto LABEL_609;
    }
    v443 = RtlULongLongAdd((unsigned __int64)v789, v442, &v789);
    v11 = 0LL;
    v6 = v443;
    if ( v443 < 0 )
      goto LABEL_609;
    v441 = v789;
    if ( (unsigned int)(v444 + 1) < 2 )
      continue;
    break;
  }
  v6 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &v789);
  if ( v6 < 0 )
  {
LABEL_609:
    v445 = v867;
    v446 = v903;
    goto LABEL_610;
  }
  v446 = v789;
  v867 = v445;
  if ( !v445 )
    v446 = v11;
  v903 = v446;
LABEL_610:
  if ( v6 < 0 )
    goto LABEL_562;
  if ( v445 != 4 )
    goto LABEL_574;
  v873 = *v446;
LABEL_613:
  if ( v6 < 0 )
    goto LABEL_562;
  if ( v821 == v11 )
  {
    v6 = -1073741811;
    goto LABEL_562;
  }
  v447 = v821;
  v789 = v821;
  do
  {
    v6 = RtlULongLongAdd((unsigned __int64)v447, 4LL, &v789);
    if ( v6 < 0 )
      goto LABEL_624;
    v6 = RtlULongLongAdd((unsigned __int64)v789, v448, &v789);
    if ( v6 < 0 )
      goto LABEL_624;
    v447 = v789;
  }
  while ( (unsigned int)(v449 + 1) < 3 );
  v6 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &v789);
  if ( v6 < 0 )
  {
LABEL_624:
    v451 = v904;
    goto LABEL_625;
  }
  v451 = v789;
  v868 = v450;
  if ( !v450 )
    v451 = 0LL;
  v904 = v451;
LABEL_625:
  if ( v6 < 0 )
    goto LABEL_638;
  v452 = v821;
  v789 = v821;
  do
  {
    v6 = RtlULongLongAdd((unsigned __int64)v452, 4LL, &v789);
    if ( v6 < 0 )
      goto LABEL_634;
    v6 = RtlULongLongAdd((unsigned __int64)v789, v453, &v789);
    if ( v6 < 0 )
      goto LABEL_634;
    v452 = v789;
  }
  while ( (unsigned int)(v454 + 1) < 4 );
  v6 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &v789);
  if ( v6 < 0 )
  {
LABEL_634:
    v455 = v869;
    v456 = v905;
    goto LABEL_635;
  }
  v456 = v789;
  v869 = v455;
  if ( !v455 )
    v456 = 0LL;
  v905 = v456;
LABEL_635:
  if ( v6 >= 0 )
  {
    if ( v455 != 4 )
      goto LABEL_637;
    v870 = *v456;
  }
  if ( v6 < 0 )
    goto LABEL_638;
  v457 = (unsigned int *)v821;
  v789 = v821;
  do
  {
    v458 = *v457;
    v6 = RtlULongLongAdd((unsigned __int64)v457, 4LL, &v789);
    if ( v6 < 0 )
      goto LABEL_649;
    v6 = RtlULongLongAdd((unsigned __int64)v789, v458, &v789);
    if ( v6 < 0 )
      goto LABEL_649;
    v457 = (unsigned int *)v789;
  }
  while ( (unsigned int)(v461 + 1) < 5 );
  v6 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &v789);
  if ( v6 < 0 )
  {
LABEL_649:
    v462 = v872;
    v463 = v906;
    goto LABEL_650;
  }
  v463 = v789;
  v872 = v462;
  if ( !v462 )
    v463 = 0LL;
  v906 = v463;
LABEL_650:
  if ( v6 < 0 )
  {
    v464 = v843;
LABEL_654:
    if ( v6 < 0 )
      goto LABEL_638;
    if ( v884 != v907 )
    {
      v6 = -1073425151;
      goto LABEL_638;
    }
    v848 = v873;
    v847 = v460;
    v828 = v464;
    if ( v460 > 4 || v459 > 4 )
    {
      v6 = -2147024774;
      goto LABEL_638;
    }
    memcpy_0(v883, v451, v459);
    v11 = 0LL;
    if ( v822 )
      v6 = v822;
    goto LABEL_562;
  }
  if ( v462 == 4 )
  {
    v464 = *v463;
    v843 = *v463;
    goto LABEL_654;
  }
LABEL_637:
  v6 = -1073741789;
LABEL_638:
  v7 = v787;
  v11 = 0LL;
  v8 = v788;
LABEL_106:
  v792 = 0LL;
  v80 = lpMem;
  if ( lpMem )
  {
    v81 = GetProcessHeap();
    HeapFree(v81, 0, v80);
    v11 = 0LL;
    lpMem = 0LL;
  }
  v820 = 0LL;
  v82 = v821;
  if ( v821 )
  {
    v83 = GetProcessHeap();
    HeapFree(v83, 0, v82);
    v11 = 0LL;
    v821 = 0LL;
  }
  if ( v7 )
  {
    v84 = GetProcessHeap();
    HeapFree(v84, 0, v7);
    v11 = 0LL;
  }
  if ( v8 )
  {
    v85 = GetProcessHeap();
    HeapFree(v85, 0, v8);
    v11 = 0LL;
  }
  if ( v6 < 0 )
    goto LABEL_1067;
  if ( v828 == (_DWORD)v11 )
    goto LABEL_1066;
  v827 = (int)v11;
  v804 = 0LL;
  v86 = v11;
  v805 = 0LL;
  v87 = v11;
  v850 = 0LL;
  v851 = 0LL;
  v908 = &unk_1805EF7B0;
  v885 = 160LL;
  v88 = GetProcessHeap();
  v89 = (unsigned __int8 *)HeapAlloc(v88, 8u, 0xA0uLL);
  v11 = 0LL;
  v90 = v89;
  if ( !v89 )
    goto LABEL_1058;
  memcpy_0(v89, v908, v885);
  v91 = (unsigned int)v885;
  v86 = v90;
  v787 = v90;
  v886 = 8LL;
  v909 = &unk_1805EF7A0;
  v92 = GetProcessHeap();
  v93 = HeapAlloc(v92, 8u, 8uLL);
  v11 = 0LL;
  v94 = v93;
  if ( !v93 )
    goto LABEL_1058;
  memcpy_0(v93, v909, v886);
  v95 = v886;
  v87 = v94;
  v789 = v94;
  v910 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v786) < 0 )
    goto LABEL_1057;
  v825 = v786;
  if ( (int)RtlUIntAdd(0, v786, &dwBytes) < 0 )
    goto LABEL_1057;
  if ( (int)RtlUIntAdd(v96, v91, &v786) < 0 )
    goto LABEL_1057;
  v825 = v786;
  v97 = RtlUIntAdd(dwBytes, v786, &dwBytes);
  if ( (v99 | v97) < 0 )
    goto LABEL_1057;
  if ( (int)RtlUIntAdd(v98, v95, &v786) < 0 )
    goto LABEL_1057;
  v825 = v786;
  v100 = RtlUIntAdd(dwBytes, v786, &dwBytes);
  if ( (v102 | v100) < 0 )
    goto LABEL_1057;
  if ( (int)RtlUIntAdd(v101, (int)v11 + 8, &v786) < 0 )
    goto LABEL_1057;
  v825 = v786;
  v103 = RtlUIntAdd(dwBytes, v786, &dwBytes);
  if ( (v104 | v103) < 0 )
    goto LABEL_1057;
  HIDWORD(v804) = dwBytes;
  v105 = dwBytes;
  v106 = GetProcessHeap();
  v107 = HeapAlloc(v106, 8u, v105);
  v11 = 0LL;
  if ( !v107 )
    goto LABEL_1057;
  v805 = v107;
  LODWORD(v804) = 0;
  v875 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v107, 4LL, &v807) < 0
    || v108 + 2 > (unsigned int *)((char *)v108 + HIDWORD(v804)) )
  {
    goto LABEL_1057;
  }
  v110 = v807;
  *v108 = v109;
  *v110 = v875;
  v111 = v804 + 1;
  LODWORD(v804) = v804 + 1;
  if ( !(_DWORD)v91 )
  {
    v470 = -1073741811;
    goto LABEL_671;
  }
  if ( v805 != v11 )
  {
    v465 = (int *)v805;
    v809 = v805;
    if ( v111 )
    {
      while ( (int)RtlUIntAdd(4u, *v465, &v786) >= 0 )
      {
        v876 = v786;
        v467 = RtlULongLongAdd(v466, (unsigned int)v786, &v809);
        v11 = 0LL;
        if ( v467 < 0 )
          goto LABEL_1057;
        v465 = (int *)v809;
        if ( v469 + 1 >= v468 )
          goto LABEL_667;
      }
      goto LABEL_1056;
    }
LABEL_667:
    v470 = RtlULongLongAdd((unsigned __int64)v465, 4LL, &v807);
    if ( v470 < 0 || (char *)v471 + v91 + 4 > (char *)v805 + HIDWORD(v804) )
      goto LABEL_1056;
    v472 = v807;
    *v471 = v91;
    memcpy_0(v472, v90, v91);
    v111 = v804 + 1;
    v11 = 0LL;
    LODWORD(v804) = v804 + 1;
    v109 = 4;
LABEL_671:
    if ( v470 < 0 )
      goto LABEL_1057;
LABEL_672:
    if ( v95 )
    {
      if ( v805 == v11 )
      {
        if ( (int)RtlUIntAdd(v109, v95, &v786) < 0 )
          goto LABEL_1057;
        v877 = v786;
        if ( (int)RtlUIntAdd(HIDWORD(v804), v786, (_DWORD *)&v804 + 1) < 0 )
          goto LABEL_1057;
        v111 = v804 + 1;
        LODWORD(v804) = v804 + 1;
        goto LABEL_687;
      }
      v474 = (int *)v805;
      v809 = v805;
      if ( v111 )
      {
        while ( (int)RtlUIntAdd(4u, *v474, &v786) >= 0 )
        {
          v877 = v786;
          v476 = RtlULongLongAdd(v475, (unsigned int)v786, &v809);
          v11 = 0LL;
          if ( v476 < 0 )
            goto LABEL_1057;
          v474 = (int *)v809;
          if ( v478 + 1 >= v477 )
            goto LABEL_681;
        }
        goto LABEL_1056;
      }
LABEL_681:
      v479 = RtlULongLongAdd((unsigned __int64)v474, 4LL, &v807);
      if ( v479 < 0 || (char *)v480 + v95 + 4 > (char *)v805 + HIDWORD(v804) )
      {
LABEL_1056:
        v11 = 0LL;
        goto LABEL_1057;
      }
      v481 = v807;
      *v480 = v95;
      memcpy_0(v481, v94, v95);
      v111 = v804 + 1;
      LODWORD(v804) = v804 + 1;
      v11 = 0LL;
    }
    else
    {
      v479 = -1073741811;
    }
    if ( v479 < 0 )
      goto LABEL_1057;
    v473 = 4;
LABEL_687:
    v911 = v910;
    if ( v805 == v11 )
    {
      if ( (int)RtlUIntAdd(v473, 8, &v786) < 0 )
        goto LABEL_1057;
      v878 = v786;
      if ( (int)RtlUIntAdd(HIDWORD(v804), v786, (_DWORD *)&v804 + 1) < 0 )
        goto LABEL_1057;
      LODWORD(v804) = v804 + 1;
LABEL_698:
      if ( (int)RtlUIntAdd(v482, v482, &v786) < 0 )
        goto LABEL_1057;
      v879 = v786;
      if ( (int)RtlUIntAdd(v490, 8, &v808) < 0 )
        goto LABEL_1057;
      v879 = v808;
      if ( (int)RtlUIntAdd(v491, v808, &v786) < 0 )
        goto LABEL_1057;
      v803 = v11;
      v492 = (unsigned int)v11;
      v853 = v11;
      v809 = v11;
      v493 = (int)v11;
      v808 = (int)v11;
      v494 = (unsigned int *)v11;
      v823 = v11;
      v495 = v11;
      v811 = (unsigned int)v11;
      v788 = (unsigned int *)v11;
      v813 = v11;
      v819 = (unsigned int)v11;
      v887 = __rdtsc();
      v816 = 8;
      v496 = RtlUIntAdd(8u, SHIDWORD(v804), &v816);
      if ( v496 >= 0 )
      {
        v498 = (v816 + 7) & 0xFFFFFFF8;
        if ( v498 >= v816 )
        {
          v816 = (v816 + 7) & 0xFFFFFFF8;
          v499 = v498;
          v500 = GetProcessHeap();
          v501 = (char *)HeapAlloc(v500, 8u, v499);
          v11 = 0LL;
          v502 = v501;
          if ( v501 )
          {
            v791 = (size_t)v501;
            *(_DWORD *)v501 = v804;
            v496 = RtlULongLongAdd((unsigned __int64)v501, 4LL, &v791);
            if ( v496 < 0
              || (v504 = v791, *(_DWORD *)v791 = HIDWORD(v804), v496 = RtlULongLongAdd(v504, v503, &v791), v496 < 0) )
            {
              v497 = v494;
            }
            else
            {
              *(_QWORD *)&v502[v816 - 8] = v887;
              memcpy_0((void *)v791, v805, HIDWORD(v804));
              v492 = v816;
              v11 = 0LL;
              v497 = v502;
              v803 = v502;
              v502 = 0LL;
            }
            if ( v502 )
            {
              v505 = GetProcessHeap();
              HeapFree(v505, 0, v502);
              v497 = v803;
              v11 = 0LL;
            }
          }
          else
          {
            v496 = -1073741801;
            v497 = v494;
          }
        }
        else
        {
          v496 = -1073741675;
        }
      }
      v506 = v496 | 0x10000000;
      if ( v506 < 0 )
      {
LABEL_1011:
        v746 = v803;
        if ( v803 )
        {
          v747 = GetProcessHeap();
          HeapFree(v747, 0, v746);
          v11 = 0LL;
        }
        v748 = v853;
        if ( v853 )
        {
          v749 = (void *)*((_QWORD *)v853 + 1);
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
          v853 = 0LL;
        }
        v756 = v809;
        if ( v809 )
        {
          v757 = GetProcessHeap();
          HeapFree(v757, 0, v756);
          v11 = 0LL;
        }
        v758 = v823;
        if ( v823 )
        {
          v759 = GetProcessHeap();
          HeapFree(v759, 0, v758);
          v11 = 0LL;
        }
        if ( v495 )
        {
          v760 = (void *)v495[1];
          if ( v760 )
          {
            v761 = GetProcessHeap();
            HeapFree(v761, 0, v760);
            v495[1] = 0LL;
          }
          v762 = (void *)v495[3];
          if ( v762 )
          {
            v763 = GetProcessHeap();
            HeapFree(v763, 0, v762);
            v495[3] = 0LL;
          }
          v764 = (void *)v495[5];
          if ( v764 )
          {
            v765 = GetProcessHeap();
            HeapFree(v765, 0, v764);
            v495[5] = 0LL;
          }
          v766 = GetProcessHeap();
          HeapFree(v766, 0, v495);
          v11 = 0LL;
        }
        v767 = v813;
        if ( v813 )
        {
          v768 = GetProcessHeap();
          HeapFree(v768, 0, v767);
          v11 = 0LL;
        }
        if ( v506 >= 0 )
        {
          if ( (_DWORD)v850 )
          {
            v769 = (unsigned int *)v851;
            if ( v851 )
            {
              pcchLength = (size_t)v851;
              if ( (int)RtlULongLongAdd((unsigned __int64)v851, 4LL, &pcchLength) < 0 )
                goto LABEL_1055;
              v773 = (int *)pcchLength;
              v920 = v771;
              if ( !v771 )
                v773 = 0LL;
              v930 = v773;
              if ( v771 != (_DWORD)v772 )
              {
LABEL_1055:
                v86 = v787;
                v11 = 0LL;
                v87 = v789;
                goto LABEL_1058;
              }
              v827 = *v773;
              v11 = 0LL;
              if ( v827 >= 0 && v770 > 1 )
              {
                for ( j = v769;
                      (int)RtlULongLongAdd((unsigned __int64)v769, v772, &j) >= 0
                   && (int)RtlULongLongAdd((unsigned __int64)j, *v769, &j) >= 0;
                      v769 = (unsigned int *)j )
                {
                  if ( v774 != -1 )
                  {
                    if ( (int)RtlULongLongAdd((unsigned __int64)j, v772, &j) >= 0 )
                    {
                      v776 = j;
                      v922 = v775;
                      if ( !v775 )
                        v776 = v11;
                      v931 = v776;
                      if ( v775 == 8 )
                        v932 = *v776;
                    }
                    break;
                  }
                }
              }
            }
          }
        }
        v86 = v787;
        v87 = v789;
        goto LABEL_1058;
      }
      v913 = (__int64 *)v11;
      v507 = v11;
      v914 = (__int64)v11;
      v915 = v11;
      v916 = (__int64)v11;
      v859 = v11;
      v912 = v11;
      pcchLength = (size_t)v11;
      if ( v497 )
      {
        v509 = v492;
        v791 = v492;
        if ( v492 && (v510 = DirectUI::HAlloc((DirectUI *)(v492 + 8LL)), v11 = 0LL, j = v510, (v511 = v510) != 0LL) )
        {
          v283 = v492 == 0;
          v512 = 0;
          v513 = (unsigned __int8 *)v803;
          v514 = 0LL;
          if ( !v283 )
          {
            do
              v512 ^= *((_BYTE *)v803 + v514++);
            while ( v514 < v509 );
          }
          v515 = -1;
          LODWORD(dwBytes) = 0;
          v797 = -1;
          v817 = 0;
          v516 = 0;
          v802 = 0;
          v517 = v511;
          v518 = v509 & 7;
          if ( (v509 & 7) != 0 )
          {
            v817 = 0;
            v519 = 0;
            LODWORD(dwBytes) = 0;
            v520 = 0;
            v521 = 56;
            do
            {
              v522 = *v513;
              if ( (int)v11 >= 4 )
                v519 |= v522 << v521;
              else
                v520 |= v522 << (v521 - 32);
              LODWORD(v11) = (_DWORD)v11 + 1;
              v521 -= 8;
              ++v513;
            }
            while ( (int)v11 < v518 );
            v817 = v520;
            LODWORD(dwBytes) = v519;
            v523 = v519 ^ 0x42F6B18D;
            v797 = v523;
            v516 = v520 ^ 0xB17A307A;
            v524 = 0;
            v802 = v520 ^ 0xB17A307A;
            if ( (v509 & 7) != 0 )
            {
              do
              {
                if ( v524 >= 4 )
                {
                  v523 = __ROL4__(v523, 8);
                  *v517 = v523;
                }
                else
                {
                  v516 = __ROL4__(v516, 8);
                  *v517 = v516;
                }
                ++v524;
                ++v517;
              }
              while ( v524 < v518 );
              v516 = v802;
              v523 = v797;
            }
            v525 = v518 - 4;
            if ( v525 <= 0 )
            {
              v515 = 0;
              v797 = 0;
              if ( v525 < 0 )
              {
                v516 = v516 >> (-8 * v525) << (-8 * v525);
                v802 = v516;
              }
            }
            else
            {
              v515 = v523 >> (8 * (4 - v525)) << (8 * (4 - v525));
              v797 = v515;
            }
          }
          v526 = v509 >> 3;
          if ( v509 >> 3 )
          {
            v527 = dwBytes;
            v528 = v517 + 7;
            v529 = v817;
            v530 = v513 + 2;
            do
            {
              v531 = *(v530 - 1) | (*(v530 - 2) << 8);
              v532 = v530[2] << 8;
              v533 = *v530;
              v530 += 8;
              v534 = *(v530 - 7) | ((v533 | (v531 << 8)) << 8);
              v535 = *(v530 - 3) | ((*(v530 - 4) | ((*(v530 - 5) | v532) << 8)) << 8);
              v536 = v535 ^ v515;
              v537 = v516 ^ v534 ^ (v536 - 19032) ^ 0xC81ECB17;
              v538 = (__ROR4__(v537, 7) + 45493 * __ROR4__(v516 ^ v534 ^ (v536 - 19032), 15)) ^ v536;
              v539 = (51991 * __ROR4__(v538 - 1313519016, 9) - __ROR4__(v538, 10)) ^ v537;
              v540 = (__ROL4__(v539, 5) + 51230 * __ROL4__(v539 ^ 0xCB17, 4)) ^ v538;
              v541 = (-937506025 - (v540 ^ 0xB1B54A58)) ^ v539;
              v542 = (45493 * v541 - (v541 >> 6) - 865822776) ^ v540;
              v543 = (19032 * (__ROR4__(v542, 15) ^ 0xCB17)) ^ v541;
              v544 = (51991 * (__ROR4__(~v543, 3) + 51230)) ^ v542;
              v545 = (v544 + 937486993) ^ v543;
              v546 = (45493 * (v545 ^ 0xC81E)) ^ __ROR4__(v545, 10) ^ v544;
              v547 = __ROR4__(v546, 3) ^ (51991 * __ROL4__(v546 ^ 0x4A58, 6)) ^ v545;
              v548 = (19032 * (__ROR4__(v547, 15) - 51230)) ^ v546;
              v549 = (v548 >> 15) ^ (19032 * __ROL4__(v548 - 51991, 3)) ^ (v548 >> 1) ^ (19032 * (v548 ^ 0xC81E)) ^ v547;
              v550 = (45493 * v549 - (v549 >> 13) + 1929740733) ^ v548;
              v551 = __ROR4__(v550, 11) ^ (51991 * __ROR4__(-1313519016 - v550, 9)) ^ v549;
              v552 = (v551 + 1313467786) ^ v550;
              v553 = (19032 * (v552 ^ 0xB1B5) - __ROR4__(v552, 7)) ^ v551;
              v554 = (45493 * __ROL4__(v553 ^ 0xC81E, 4) - __ROR4__(v553, 16)) ^ v552;
              v555 = (__ROR4__(v554, 4) + 51991 * __ROR4__(-1313519016 - v554, 10)) ^ v553;
              v556 = __ROR4__(v555, 9) ^ (51230 * __ROR4__(v555 + 1313519016, 4)) ^ v554;
              v557 = (19032 * __ROL4__(v556 ^ 0xC81ECB17, 8) - __ROL4__(v556, 2)) ^ v555;
              v558 = (45493 * __ROR4__(-937506025 - v557, 11) - __ROR4__(v557, 12)) ^ v556;
              v559 = (v558 >> 8) ^ (51991 * (v558 ^ 0xB1B5)) ^ v557;
              v802 = v529 ^ v559;
              v529 = v534;
              v560 = v558 ^ v527 ^ v559 ^ 0x79AB814F;
              v527 = v535;
              v797 = v560;
              *(v528 - 4) = v802;
              v802 = __ROR4__(v802, 8);
              *v528 = v797;
              v528 += 8;
              v797 = __ROR4__(v797, 8);
              *(v528 - 13) = v802;
              v802 = __ROR4__(v802, 8);
              *(v528 - 9) = v797;
              v797 = __ROR4__(v797, 8);
              *(v528 - 14) = v802;
              v802 = __ROR4__(v802, 8);
              *(v528 - 10) = v797;
              v797 = __ROR4__(v797, 8);
              *(v528 - 15) = v802;
              *(v528 - 11) = v797;
              v516 = __ROR4__(v802, 8);
              v515 = __ROR4__(v797, 8);
              v802 = v516;
              v797 = v515;
              --v526;
            }
            while ( v526 );
            v507 = (_QWORD *)pcchLength;
            v509 = v791;
            v511 = j;
          }
          v561 = v509 + 8;
          *(_QWORD *)&v511[v509] = v512;
          v859 = v511;
          v912 = (unsigned __int8 *)(v509 + 8);
          v913 = &qword_1805EF7A8;
          v914 = 8LL;
          v916 = 160LL;
          v915 = (unsigned __int8 *)xmmword_1805EF700;
          v562 = GetProcessHeap();
          v563 = HeapAlloc(v562, 8u, 0x30uLL);
          v11 = 0LL;
          v564 = v563;
          if ( v563 )
          {
            *v563 = v561;
            v565 = GetProcessHeap();
            v566 = HeapAlloc(v565, 8u, v561);
            v11 = 0LL;
            if ( !v566 )
              goto LABEL_742;
            *((_QWORD *)v564 + 1) = v566;
            memcpy_0(v566, v511, v561);
            v564[4] = 160;
            v567 = GetProcessHeap();
            v568 = HeapAlloc(v567, 8u, 0xA0uLL);
            v11 = 0LL;
            if ( !v568 )
              goto LABEL_742;
            *((_QWORD *)v564 + 3) = v568;
            *v568 = xmmword_1805EF700[0];
            v568[1] = xmmword_1805EF700[1];
            v568[2] = xmmword_1805EF700[2];
            v568[3] = xmmword_1805EF700[3];
            v568[4] = xmmword_1805EF700[4];
            v568[5] = xmmword_1805EF700[5];
            v568[6] = xmmword_1805EF700[6];
            v568[7] = xmmword_1805EF700[7];
            v568[8] = xmmword_1805EF700[8];
            v568[9] = xmmword_1805EF700[9];
            v564[8] = 8;
            v569 = GetProcessHeap();
            v570 = HeapAlloc(v569, 8u, 8uLL);
            v11 = 0LL;
            if ( v570 )
            {
              *((_QWORD *)v564 + 5) = v570;
              v507 = v564;
              *v570 = qword_1805EF7A8;
              v508 = 0;
              v564 = 0LL;
            }
            else
            {
LABEL_742:
              v508 = -1073741801;
            }
            if ( v564 )
            {
              v571 = (void *)*((_QWORD *)v564 + 1);
              if ( v571 )
              {
                v572 = GetProcessHeap();
                HeapFree(v572, 0, v571);
                *((_QWORD *)v564 + 1) = 0LL;
              }
              v573 = (void *)*((_QWORD *)v564 + 3);
              if ( v573 )
              {
                v574 = GetProcessHeap();
                HeapFree(v574, 0, v573);
                *((_QWORD *)v564 + 3) = 0LL;
              }
              v575 = (void *)*((_QWORD *)v564 + 5);
              if ( v575 )
              {
                v576 = GetProcessHeap();
                HeapFree(v576, 0, v575);
                *((_QWORD *)v564 + 5) = 0LL;
              }
              v577 = GetProcessHeap();
              HeapFree(v577, 0, v564);
              v11 = 0LL;
            }
          }
          else
          {
            v508 = -1073741801;
          }
          v494 = (unsigned int *)v823;
          if ( v508 >= 0 )
          {
            v853 = v507;
            v507 = 0LL;
          }
        }
        else
        {
          v508 = -1073741823;
        }
        v578 = v859;
        if ( v859 )
        {
          v579 = GetProcessHeap();
          HeapFree(v579, 0, v578);
          v11 = 0LL;
          v859 = 0LL;
        }
        if ( v507 )
        {
          v580 = (void *)v507[1];
          if ( v580 )
          {
            v581 = GetProcessHeap();
            HeapFree(v581, 0, v580);
            v507[1] = 0LL;
          }
          v582 = (void *)v507[3];
          if ( v582 )
          {
            v583 = GetProcessHeap();
            HeapFree(v583, 0, v582);
            v507[3] = 0LL;
          }
          v584 = (void *)v507[5];
          if ( v584 )
          {
            v585 = GetProcessHeap();
            HeapFree(v585, 0, v584);
            v507[5] = 0LL;
          }
          v586 = GetProcessHeap();
          HeapFree(v586, 0, v507);
          v11 = 0LL;
        }
        v493 = v808;
      }
      else
      {
        v508 = -1073741811;
      }
      v506 = v508 | 0x10000000;
      if ( v506 >= 0 )
      {
        v587 = (const void **)v853;
        LODWORD(dwBytes) = 4;
        v588 = RtlUIntAdd(4u, *(_DWORD *)v853, &dwBytes);
        if ( v588 < 0
          || (v588 = RtlUIntAdd(dwBytes, 4, &dwBytes), v588 < 0)
          || (v588 = RtlUIntAdd(dwBytes, *((_DWORD *)v587 + 4), &dwBytes), v588 < 0)
          || (v588 = RtlUIntAdd(dwBytes, 4, &dwBytes), v588 < 0) )
        {
          v589 = v824;
        }
        else
        {
          v588 = RtlUIntAdd(dwBytes, *((_DWORD *)v587 + 8), &dwBytes);
          v589 = v824;
          if ( v588 >= 0 )
            v589 = dwBytes;
          v824 = v589;
        }
        if ( v588 >= 0 )
        {
          v590 = v589;
          v591 = GetProcessHeap();
          v592 = HeapAlloc(v591, 8u, v590);
          v11 = 0LL;
          v593 = v592;
          if ( v592 )
          {
            *v592 = *(_DWORD *)v587;
            j = v592;
            v588 = RtlULongLongAdd((unsigned __int64)v592, 4LL, &j);
            if ( v588 >= 0 )
            {
              memcpy_0(j, v587[1], *(unsigned int *)v587);
              v594 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v587, &j);
              v11 = 0LL;
              v588 = v594;
              if ( v594 >= 0 )
              {
                v595 = j;
                *(_DWORD *)j = *((_DWORD *)v587 + 4);
                v588 = RtlULongLongAdd((unsigned __int64)v595, 4LL, &j);
                if ( v588 >= 0 )
                {
                  memcpy_0(j, v587[3], *((unsigned int *)v587 + 4));
                  v596 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v587 + 4), &j);
                  v11 = 0LL;
                  v588 = v596;
                  if ( v596 >= 0 )
                  {
                    v597 = j;
                    *(_DWORD *)j = *((_DWORD *)v587 + 8);
                    v588 = RtlULongLongAdd((unsigned __int64)v597, 4LL, &j);
                    if ( v588 >= 0 )
                    {
                      memcpy_0(j, v587[5], *((unsigned int *)v587 + 8));
                      v598 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v587 + 8), &j);
                      v11 = 0LL;
                      v588 = v598;
                      if ( v598 >= 0 )
                      {
                        v493 = v824;
                        v809 = v593;
                        v593 = 0LL;
                      }
                    }
                  }
                }
              }
            }
            if ( v593 )
            {
              v599 = GetProcessHeap();
              HeapFree(v599, 0, v593);
              v11 = 0LL;
            }
          }
          else
          {
            v588 = -1073741801;
          }
        }
        v506 = v588 | 0x10000000;
        if ( v506 >= 0 )
        {
          v917 = (unsigned int *)v11;
          v855 = (int)v11;
          v600 = (int)v11;
          v918 = (unsigned int *)v11;
          v856 = (int)v11;
          v838 = 8;
          v601 = RtlUIntAdd(8u, v786, &v838);
          v506 = v601 | 0x10000000;
          if ( v601 >= 0 )
          {
            v603 = (v838 + 7) & 0xFFFFFFF8;
            if ( v603 >= v838 )
            {
              v844 = (v838 + 7) & 0xFFFFFFF8;
              v604 = RtlUIntAdd(v603, v602, &v844);
              v605 = v845;
              v506 = v604;
              if ( v604 >= 0 )
                v605 = v844;
              v845 = v605;
            }
            else
            {
              v506 = -1073741675;
            }
            if ( v506 < 0 )
              goto LABEL_1010;
            if ( v805 == v11 || (unsigned int)v804 <= 1 )
            {
              v506 = -1073741811;
            }
            else
            {
              v606 = (unsigned int *)v805;
              j = v805;
              do
              {
                v607 = *v606;
                v506 = RtlULongLongAdd((unsigned __int64)v606, 4LL, &j);
                if ( v506 < 0 )
                  goto LABEL_808;
                v506 = RtlULongLongAdd((unsigned __int64)j, v607, &j);
                if ( v506 < 0 )
                  goto LABEL_808;
                v606 = (unsigned int *)j;
              }
              while ( v608 == -1 );
              v506 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
              if ( v506 < 0 )
              {
LABEL_808:
                v11 = 0LL;
                goto LABEL_809;
              }
              v610 = (unsigned int *)j;
              v855 = v609;
              if ( !v609 )
                v610 = 0LL;
              v11 = 0LL;
              v917 = v610;
LABEL_809:
              if ( v506 >= 0 )
              {
                if ( (unsigned int)v804 > 2 )
                {
                  v614 = (unsigned int *)v805;
                  j = v805;
                  do
                  {
                    v615 = *v614;
                    v506 = RtlULongLongAdd((unsigned __int64)v614, 4LL, &j);
                    if ( v506 < 0 )
                      goto LABEL_823;
                    v506 = RtlULongLongAdd((unsigned __int64)j, v615, &j);
                    if ( v506 < 0 )
                      goto LABEL_823;
                    v614 = (unsigned int *)j;
                  }
                  while ( (unsigned int)(v617 + 1) < 2 );
                  v506 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                  if ( v506 < 0 )
                  {
LABEL_823:
                    v11 = 0LL;
                    goto LABEL_824;
                  }
                  v619 = (unsigned int *)j;
                  v600 = v618;
                  v856 = v618;
                  if ( !v618 )
                    v619 = 0LL;
                  v11 = 0LL;
                  v918 = v619;
LABEL_824:
                  if ( v506 < 0 )
                    goto LABEL_1010;
                  LODWORD(dwBytes) = 4;
                  v506 = RtlUIntAdd(4u, v616, &dwBytes);
                  if ( v506 < 0
                    || (v506 = RtlUIntAdd(dwBytes, 4, &dwBytes), v506 < 0)
                    || (v506 = RtlUIntAdd(dwBytes, v620, &dwBytes), v506 < 0)
                    || (v506 = RtlUIntAdd(dwBytes, 4, &dwBytes), v506 < 0) )
                  {
                    v621 = v846;
                  }
                  else
                  {
                    v506 = RtlUIntAdd(dwBytes, v600, &dwBytes);
                    v621 = v846;
                    if ( v506 >= 0 )
                      v621 = dwBytes;
                    v846 = v621;
                  }
                  if ( v506 < 0 )
                    goto LABEL_1010;
                  if ( v621 > 0x400000 )
                  {
                    v506 = -2147418113;
                    goto LABEL_1010;
                  }
                  v811 = v621;
                }
                else
                {
                  v506 = -1073741811;
                }
              }
            }
          }
          if ( v506 < 0 )
            goto LABEL_1010;
          v611 = v811;
          v612 = GetProcessHeap();
          v613 = (unsigned int *)HeapAlloc(v612, 8u, v611);
          v11 = 0LL;
          if ( v613 )
          {
            v494 = v613;
            v823 = v613;
            v506 = 0x10000000;
          }
          else
          {
            v506 = -805306345;
          }
          if ( v506 < 0 )
            goto LABEL_1010;
          if ( v809 && v494 )
          {
            v923[0] = v809;
            v925 = v811;
            v924 = v493;
            v923[1] = v494;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v624 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v625 = ((__int64 (__fastcall *)(__int64, _QWORD *))v624)(134LL, v923);
              v623 = v811;
              v506 = v625 | 0x10000000;
              if ( v625 >= 0 )
                v623 = v925;
              v811 = v623;
            }
            else
            {
              v622 = GetLastError();
              v506 = v622;
              if ( v622 > 0 )
                v506 = (unsigned __int16)v622 | 0x80070000;
              if ( v506 >= 0 )
                v506 = -2147467259;
              v623 = v811;
            }
            v11 = 0LL;
            if ( v506 == -805306333 )
            {
              v506 = -2147024774;
              goto LABEL_1010;
            }
            if ( v506 < 0 )
              goto LABEL_1010;
            pcchLength = 0LL;
            if ( v623 < 4 )
              goto LABEL_856;
            v627 = *v494;
            v628 = -1LL;
            v629 = -1LL;
            if ( v494 + 1 >= v494 )
              v629 = (unsigned __int64)(v494 + 1);
            v626 = v494 + 1 < v494 ? 0xC0000095 : 0;
            if ( v494 + 1 < v494 )
              goto LABEL_877;
            if ( v623 - 4 < (unsigned int)v627 )
              goto LABEL_856;
            v630 = -1LL;
            if ( v629 + v627 >= v629 )
              v630 = v629 + v627;
            v626 = v629 + v627 < v629 ? 0xC0000095 : 0;
            if ( v629 + v627 < v629 )
              goto LABEL_877;
            v631 = -1;
            if ( (unsigned int)(v627 + 4) >= 4 )
              v631 = v627 + 4;
            v626 = (unsigned int)v627 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( (unsigned int)(v627 + 4) < 4 )
              goto LABEL_877;
            if ( v623 - v631 < 4 )
            {
LABEL_856:
              v626 = -1073741762;
LABEL_877:
              v495 = v788;
              goto LABEL_878;
            }
            v632 = *(unsigned int *)v630;
            LODWORD(v786) = *(_DWORD *)v630;
            v633 = -1LL;
            if ( v630 + 4 >= v630 )
              v633 = v630 + 4;
            v626 = v630 + 4 < v630 ? 0xC0000095 : 0;
            if ( v630 + 4 >= v630 )
            {
              v634 = v631 + 4;
              v635 = -1;
              if ( v631 + 4 >= v631 )
                v635 = v631 + 4;
              v626 = v634 < v631 ? 0xC0000095 : 0;
              if ( v634 >= v631 )
              {
                if ( v623 - v635 >= (unsigned int)v632 )
                {
                  v636 = -1LL;
                  v791 = v632;
                  if ( v633 + v632 >= v633 )
                    v636 = v633 + v632;
                  v626 = v633 + v632 < v633 ? 0xC0000095 : 0;
                  if ( v633 + v632 < v633 )
                    goto LABEL_876;
                  v637 = v632 + v635;
                  v638 = -1;
                  if ( (unsigned int)v632 + v635 >= v635 )
                    v638 = v632 + v635;
                  v626 = v637 < v635 ? 0xC0000095 : 0;
                  if ( v637 < v635 )
                    goto LABEL_876;
                  if ( v623 - v638 >= 4 )
                  {
                    v639 = *(unsigned int *)v636;
                    if ( v636 + 4 >= v636 )
                      v628 = v636 + 4;
                    j = (LPVOID)v628;
                    v626 = v636 + 4 < v636 ? 0xC0000095 : 0;
                    if ( v636 + 4 < v636 )
                      goto LABEL_876;
                    v640 = v638 + 4;
                    v641 = -1;
                    if ( v638 + 4 >= v638 )
                      v641 = v638 + 4;
                    v626 = v640 < v638 ? 0xC0000095 : 0;
                    if ( v640 < v638 )
                      goto LABEL_876;
                    if ( v623 - v641 >= (unsigned int)v639 )
                    {
                      v642 = v639 + v641;
                      v643 = -1;
                      if ( (unsigned int)v639 + v641 >= v641 )
                        v643 = v639 + v641;
                      v626 = v642 < v641 ? 0xC0000095 : 0;
                      if ( v642 < v641 )
                        goto LABEL_876;
                      if ( v623 == v643 && (unsigned int)(v627 + v639 + v632) + 12LL == v623 )
                      {
                        v644 = GetProcessHeap();
                        v645 = HeapAlloc(v644, 8u, 0x30uLL);
                        v11 = 0LL;
                        v646 = (size_t)v645;
                        if ( !v645 )
                        {
                          v626 = -1073741801;
LABEL_924:
                          v495 = v788;
                          if ( v626 >= 0 )
                            v495 = (_QWORD *)pcchLength;
                          v788 = (unsigned int *)v495;
                          v662 = 0LL;
                          if ( v626 < 0 )
                            v662 = (_QWORD *)pcchLength;
                          if ( v662 )
                          {
                            v663 = (void *)v662[1];
                            if ( v663 )
                            {
                              v664 = GetProcessHeap();
                              HeapFree(v664, 0, v663);
                              v662[1] = 0LL;
                            }
                            v665 = (void *)v662[3];
                            if ( v665 )
                            {
                              v666 = GetProcessHeap();
                              HeapFree(v666, 0, v665);
                              v662[3] = 0LL;
                            }
                            v667 = (void *)v662[5];
                            if ( v667 )
                            {
                              v668 = GetProcessHeap();
                              HeapFree(v668, 0, v667);
                              v662[5] = 0LL;
                            }
                            v669 = GetProcessHeap();
                            HeapFree(v669, 0, v662);
                            v11 = 0LL;
                          }
LABEL_878:
                          v506 = v626 | 0x10000000;
                          if ( v506 < 0 )
                            goto LABEL_1011;
                          v840 = 0LL;
                          v888 = 0LL;
                          if ( !v495
                            || (v670 = (unsigned __int8 *)v495[1], (j = v670) == 0LL)
                            || (v671 = *(_DWORD *)v495) == 0 )
                          {
                            v506 = -805306355;
                            goto LABEL_975;
                          }
                          LODWORD(v786) = 0;
                          v672 = v671 - 8LL;
                          v791 = v672;
                          v673 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v672);
                          v11 = 0LL;
                          pcchLength = (size_t)v673;
                          v674 = v673;
                          if ( !v673 )
                          {
                            v724 = v840;
                            goto LABEL_971;
                          }
                          v675 = 0;
                          v800 = 0;
                          v676 = v670;
                          v677 = v674;
                          v678 = v672 & 7;
                          if ( (v672 & 7) != 0 )
                          {
                            v795 = -1;
                            v679 = 0;
                            v799 = 0;
                            v680 = 0;
                            v833 = 0;
                            v681 = 0;
                            v682 = 56;
                            do
                            {
                              v683 = *v676;
                              if ( v681 >= 4 )
                                v679 |= v683 << v682;
                              else
                                v680 |= v683 << (v682 - 32);
                              ++v681;
                              v682 -= 8;
                              ++v676;
                            }
                            while ( v681 < v678 );
                            v833 = v679;
                            v684 = v680 ^ 0x92F65A5;
                            v685 = v679 ^ 0x699A899C;
                            v799 = v680 ^ 0x92F65A5;
                            v795 = v679 ^ 0x699A899C;
                            v686 = 0;
                            if ( (v672 & 7) != 0 )
                            {
                              do
                              {
                                if ( v686 >= 4 )
                                {
                                  v685 = __ROL4__(v685, 8);
                                  *(_BYTE *)v677 = v685;
                                }
                                else
                                {
                                  v684 = __ROL4__(v684, 8);
                                  *(_BYTE *)v677 = v684;
                                }
                                ++v686;
                                v677 = (DirectUI *)((char *)v677 + 1);
                              }
                              while ( v686 < v678 );
                              v684 = v799;
                              v685 = v795;
                            }
                            v687 = v678 - 4;
                            if ( v687 <= 0 )
                            {
                              v688 = 0LL;
                              v795 = 0;
                              if ( v687 < 0 )
                              {
                                v684 = v684 >> (-8 * v687) << (-8 * v687);
                                v799 = v684;
                              }
LABEL_957:
                              v689 = v672 >> 3;
                              if ( v672 >> 3 )
                              {
                                v690 = v833;
                                v691 = (char *)v677 + 7;
                                v692 = v676 + 2;
                                do
                                {
                                  v693 = *(v692 - 1) | (*(v692 - 2) << 8);
                                  v694 = v692[2] << 8;
                                  v695 = *v692;
                                  v692 += 8;
                                  v696 = *(v692 - 7) | ((v695 | (v693 << 8)) << 8);
                                  v697 = v696 ^ v684;
                                  v698 = *(v692 - 3) | ((*(v692 - 4) | ((*(v692 - 5) | v694) << 8)) << 8);
                                  v699 = v688 ^ v698 ^ v697 ^ 0xAC987321;
                                  v700 = (__ROL4__(v699, 10) + 4991 * __ROL4__(v699 + 1419157410, 5)) ^ v697;
                                  v701 = (43881 * __ROR4__(v700 + 133239679, 9) - __ROL4__(v700, 2)) ^ v699;
                                  v702 = (24670 * v701 - (v701 >> 13) - 123127970) ^ v700;
                                  v703 = (2033 * __ROL4__(v702 ^ 0xAB69, 6) - __ROL4__(v702, 2)) ^ v701;
                                  v704 = (133239679 - (v703 ^ 0xAB69605E)) ^ v702;
                                  v705 = (43881 * (v704 ^ 0x137F)) ^ __ROR4__(v704, 6) ^ v703;
                                  v706 = (__ROL4__(v705, 2) + 24670 * __ROR4__(v705 + 133239679, 15)) ^ v704;
                                  v707 = (2033 * __ROR4__(v706 + 1419157410, 14) - __ROL4__(v706, 8)) ^ v705;
                                  v708 = __ROR4__(v707, 10) ^ (4991 * __ROR4__(v707 ^ 0xAB69605E, 12)) ^ v706;
                                  v709 = (v708 >> 10) ^ (43881 * (v708 ^ 0x7F1)) ^ v707;
                                  v710 = (2033 * (__ROR4__(~v709, 5) + 24670)) ^ v708;
                                  v711 = v709 ^ (v710 - 2033) ^ 0xAB69605E;
                                  v712 = ((v711 >> 2) + 4991 * __ROL4__(v709 ^ (v710 - 2033) ^ 0xAB6967AF, 2)) ^ v710;
                                  v713 = (__ROL4__(v712, 7) + 43881 * __ROR4__(v712 - 133239679, 6)) ^ v711;
                                  v714 = (24670 * (v713 ^ 0x137F) + __ROR4__(v713, 9)) ^ v712;
                                  v715 = (__ROL4__(v714, 7) + 2033 * __ROL4__(v714 ^ 0xAB69, 5)) ^ v713;
                                  v716 = v715 ^ v714 ^ 0xAC987321;
                                  v717 = (4991 * (__ROR4__(v716, 3) - 43881)) ^ v715;
                                  v718 = (24670 * __ROR4__(v717 - 133239679, 1) - __ROR4__(v717, 6)) ^ v716;
                                  v719 = (__ROL4__(v718, 14) + 2033 * __ROL4__(v718 - 1419157410, 3)) ^ v717;
                                  v720 = (4991 * __ROL4__(v719 - 1419157410, 15) - __ROR4__(v719, 14)) ^ v718;
                                  v721 = (v720 >> 3) ^ (43881 * (v720 ^ 0x605E)) ^ v719;
                                  v795 = v690 ^ v721;
                                  v690 = v698;
                                  v722 = v680 ^ __ROL4__(v721, 2) ^ (24670 * __ROL4__(v721 ^ 0x7F1137F, 4));
                                  v680 = v696;
                                  v799 = v722 ^ v720;
                                  *(v691 - 4) = v722 ^ v720;
                                  v799 = __ROR4__(v799, 8);
                                  *v691 = v795;
                                  v795 = __ROR4__(v795, 8);
                                  *(v691 - 5) = v799;
                                  v799 = __ROR4__(v799, 8);
                                  *(v691 - 1) = v795;
                                  v795 = __ROR4__(v795, 8);
                                  *(v691 - 6) = v799;
                                  v799 = __ROR4__(v799, 8);
                                  *(v691 - 2) = v795;
                                  v795 = __ROR4__(v795, 8);
                                  *(v691 - 7) = v799;
                                  *(v691 - 3) = v795;
                                  v691 += 8;
                                  v684 = __ROR4__(v799, 8);
                                  v688 = (unsigned int)__ROR4__(v795, 8);
                                  v799 = v684;
                                  v795 = v688;
                                  --v689;
                                }
                                while ( v689 );
                                v675 = v800;
                                v674 = (DirectUI *)pcchLength;
                                v672 = v791;
                                v670 = (unsigned __int8 *)j;
                              }
                              v11 = 0LL;
                              for ( k = 0LL; k < v672; ++k )
                                v675 ^= *((_BYTE *)v674 + k);
                              if ( v675 == *(_QWORD *)&v670[v672] )
                              {
                                v725 = v786;
                                v724 = v674;
                                v840 = v674;
                                v674 = 0LL;
                                v888 = v672;
                              }
                              else
                              {
                                v724 = v840;
                                v725 = -1073425151;
                              }
                              if ( v674 )
                              {
                                DirectUI::HFree(v674, (void *)v688);
                                v724 = v840;
                                v11 = 0LL;
                              }
                              if ( v725 >= 0 )
                              {
                                v506 = 0x10000000;
                                v813 = v724;
                                v724 = 0LL;
                                v819 = v888;
                                v840 = 0LL;
LABEL_972:
                                if ( v724 )
                                {
                                  v726 = GetProcessHeap();
                                  HeapFree(v726, 0, v724);
                                  v11 = 0LL;
                                  v840 = 0LL;
                                }
                                v495 = v788;
LABEL_975:
                                if ( v506 < 0 )
                                  goto LABEL_1011;
                                LODWORD(dwBytes) = 0;
                                v791 = (size_t)v813;
                                if ( v819 >= 4 )
                                {
                                  v808 = *(_DWORD *)v813;
                                  v728 = RtlULongLongAdd((unsigned __int64)v813, 4LL, &v791);
                                  if ( v728 < 0 )
                                    goto LABEL_1009;
                                  v728 = RtlUIntAdd(0, v727, &dwBytes);
                                  if ( v728 < 0 )
                                    goto LABEL_1009;
                                  if ( v819 - (unsigned int)dwBytes >= v730 )
                                  {
                                    v731 = *(unsigned int *)v791;
                                    v728 = RtlULongLongAdd(v791, v729, &v791);
                                    if ( v728 < 0 )
                                      goto LABEL_1009;
                                    v728 = RtlUIntAdd(dwBytes, v732, &dwBytes);
                                    if ( v728 < 0 )
                                      goto LABEL_1009;
                                    if ( v819 - (unsigned int)dwBytes >= (unsigned int)v731 )
                                    {
                                      v728 = RtlUIntAdd(dwBytes, v731, &dwBytes);
                                      if ( v728 < 0 )
                                        goto LABEL_1009;
                                      v735 = (const void *)v791;
                                      if ( (unsigned __int64)v819 + v733 >= v731 + v791 && v733 + v819 - v731 - v791 < 8 )
                                      {
                                        v736 = v734;
                                        v728 = (int)v734;
                                        v737 = (unsigned int)v734;
                                        if ( !v791 )
                                          goto LABEL_998;
                                        v728 = RtlULongLongAdd(v791, (unsigned int)v731, &pcchLength);
                                        if ( v728 < 0 )
                                          goto LABEL_1006;
                                        v739 = pcchLength;
                                        if ( (unsigned __int64)v735 < pcchLength )
                                        {
                                          do
                                          {
                                            v728 = RtlULongLongAdd(v738, 4LL, &pcchLength);
                                            if ( v728 < 0 )
                                              goto LABEL_1009;
                                            if ( pcchLength > v741 )
                                              goto LABEL_1001;
                                            v742 = RtlUIntAdd(4u, *v740, &v786);
                                            v728 = v742;
                                            if ( v742 >= 0 )
                                              v744 = v786;
                                            v857 = v744;
                                            if ( v742 < 0 )
                                              goto LABEL_1009;
                                            v728 = RtlULongLongAdd(v743, v744, &v791);
                                            if ( v728 < 0 )
                                              goto LABEL_1009;
                                            v738 = v791;
                                            if ( v791 > v739 )
                                              goto LABEL_1001;
                                            ++v737;
                                          }
                                          while ( v791 < v739 );
                                        }
                                        if ( v738 == v739 )
                                        {
LABEL_998:
                                          if ( (_DWORD)v731 )
                                          {
                                            v745 = GetProcessHeap();
                                            v736 = HeapAlloc(v745, 8u, v731);
                                            if ( !v736 )
                                            {
                                              v728 = -1073741801;
                                              goto LABEL_1006;
                                            }
                                            v728 = 0;
                                          }
                                          if ( v735 )
                                            memcpy_0(v736, v735, v731);
                                          v851 = v736;
                                          v850 = __PAIR64__(v731, v737);
LABEL_1006:
                                          if ( v728 < 0 || v808 == (_DWORD)v850 )
                                            goto LABEL_1009;
                                          goto LABEL_1008;
                                        }
LABEL_1001:
                                        v728 = -1073741811;
LABEL_1009:
                                        v506 = v728 | 0x10000000;
                                        v11 = 0LL;
                                        goto LABEL_1010;
                                      }
                                    }
                                  }
                                }
LABEL_1008:
                                v728 = -1073741762;
                                goto LABEL_1009;
                              }
LABEL_971:
                              v506 = -805306367;
                              goto LABEL_972;
                            }
                            v688 = v685 >> (8 * (4 - v687)) << (8 * (4 - v687));
                          }
                          else
                          {
                            v680 = 0;
                            v799 = 0;
                            v688 = 0LL;
                            v684 = 0;
                          }
                          v795 = v688;
                          goto LABEL_957;
                        }
                        if ( v629 )
                        {
                          *(_DWORD *)v645 = v627;
                          v647 = GetProcessHeap();
                          v648 = HeapAlloc(v647, 8u, v627);
                          v11 = 0LL;
                          if ( !v648 )
                          {
LABEL_904:
                            v626 = -1073741801;
                            goto LABEL_916;
                          }
                          *(_QWORD *)(v646 + 8) = v648;
                          memcpy_0(v648, (const void *)v629, v627);
                          v11 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v645 = 0;
                          v645[1] = 0LL;
                        }
                        if ( v633 )
                        {
                          *(_DWORD *)(v646 + 16) = v786;
                          v649 = GetProcessHeap();
                          v650 = v791;
                          v651 = HeapAlloc(v649, 8u, v791);
                          v11 = 0LL;
                          if ( !v651 )
                            goto LABEL_904;
                          *(_QWORD *)(v646 + 24) = v651;
                          memcpy_0(v651, (const void *)v633, v650);
                          v11 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v646 + 16) = 0;
                          *(_QWORD *)(v646 + 24) = 0LL;
                        }
                        v652 = j;
                        if ( j )
                        {
                          *(_DWORD *)(v646 + 32) = v639;
                          v653 = GetProcessHeap();
                          v654 = HeapAlloc(v653, 8u, v639);
                          v11 = 0LL;
                          if ( !v654 )
                            goto LABEL_904;
                          *(_QWORD *)(v646 + 40) = v654;
                          memcpy_0(v654, v652, v639);
                          v11 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v646 + 32) = 0;
                          *(_QWORD *)(v646 + 40) = 0LL;
                        }
                        pcchLength = v646;
                        v626 = 0;
                        v646 = 0LL;
LABEL_916:
                        if ( v646 )
                        {
                          v655 = *(void **)(v646 + 8);
                          if ( v655 )
                          {
                            v656 = GetProcessHeap();
                            HeapFree(v656, 0, v655);
                            *(_QWORD *)(v646 + 8) = 0LL;
                          }
                          v657 = *(void **)(v646 + 24);
                          if ( v657 )
                          {
                            v658 = GetProcessHeap();
                            HeapFree(v658, 0, v657);
                            *(_QWORD *)(v646 + 24) = 0LL;
                          }
                          v659 = *(void **)(v646 + 40);
                          if ( v659 )
                          {
                            v660 = GetProcessHeap();
                            HeapFree(v660, 0, v659);
                            *(_QWORD *)(v646 + 40) = 0LL;
                          }
                          v661 = GetProcessHeap();
                          HeapFree(v661, 0, (LPVOID)v646);
                          v11 = 0LL;
                        }
                        goto LABEL_924;
                      }
                    }
                  }
                }
                v626 = -1073741762;
              }
            }
LABEL_876:
            v11 = 0LL;
            goto LABEL_877;
          }
          v506 = -2147024809;
        }
      }
LABEL_1010:
      v495 = v788;
      goto LABEL_1011;
    }
    v483 = (int *)v805;
    v809 = v805;
    if ( v111 )
    {
      while ( (int)RtlUIntAdd(4u, *v483, &v786) >= 0 )
      {
        v878 = v786;
        v485 = RtlULongLongAdd(v484, (unsigned int)v786, &v809);
        v11 = 0LL;
        if ( v485 < 0 )
          goto LABEL_1057;
        v483 = (int *)v809;
        if ( v487 + 1 >= v486 )
          goto LABEL_695;
      }
    }
    else
    {
LABEL_695:
      if ( (int)RtlULongLongAdd((unsigned __int64)v483, 4LL, &v807) >= 0
        && v488 + 3 <= (_DWORD *)((char *)v805 + HIDWORD(v804)) )
      {
        v489 = v807;
        *v488 = 8;
        *v489 = v911;
        LODWORD(v804) = v804 + 1;
        goto LABEL_698;
      }
    }
    goto LABEL_1056;
  }
  if ( (int)RtlUIntAdd(v109, v91, &v786) >= 0 )
  {
    v876 = v786;
    if ( (int)RtlUIntAdd(HIDWORD(v804), v786, (_DWORD *)&v804 + 1) >= 0 )
    {
      v111 = v804 + 1;
      LODWORD(v804) = v804 + 1;
      goto LABEL_672;
    }
  }
LABEL_1057:
  v86 = v90;
LABEL_1058:
  v804 = 0LL;
  v777 = v805;
  if ( v805 )
  {
    v778 = GetProcessHeap();
    HeapFree(v778, 0, v777);
    v11 = 0LL;
    v805 = 0LL;
  }
  v850 = 0LL;
  v779 = v851;
  if ( v851 )
  {
    v780 = GetProcessHeap();
    HeapFree(v780, 0, v779);
    v11 = 0LL;
    v851 = 0LL;
  }
  if ( v86 )
  {
    v781 = GetProcessHeap();
    HeapFree(v781, 0, v86);
    v11 = 0LL;
  }
  if ( v87 )
  {
    v782 = GetProcessHeap();
    HeapFree(v782, 0, v87);
    v11 = 0LL;
  }
LABEL_1066:
  v783 = v848;
  v921 = v847;
  v874 = (unsigned int *)v883;
  v823 = v11;
LABEL_1068:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v823);
  if ( v6 >= 0 )
  {
    if ( v783 != 4 )
      goto LABEL_1078;
    v4 = v858;
    v933 = *v874;
  }
  else
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
        goto LABEL_1071;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        goto LABEL_1071;
      case -2147024774:
LABEL_1078:
        v4 = -1073418210;
        break;
      default:
LABEL_1071:
        v4 = v6;
        break;
    }
  }
  v3 = v854;
LABEL_1082:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v874);
  if ( v4 >= 0 )
    *v3 = v933;
  return (unsigned int)v4;
}
