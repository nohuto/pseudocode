/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180016664
 * Callers:
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800145C0 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803235F0 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x1803237B0 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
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
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     WPP_SF_Sl @ 0x180332F48 (WPP_SF_Sl.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  bool *v2; // rdi
  STRSAFE_PCNZWCH v3; // r12
  char v4; // r14
  HLOCAL v5; // rax
  wchar_t *v6; // r15
  void *v7; // rsi
  HANDLE ProcessHeap; // rax
  wchar_t *v9; // rax
  int v10; // edi
  size_t v11; // rsi
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // r13
  unsigned int v15; // r15d
  int v16; // eax
  unsigned int v17; // r10d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // eax
  unsigned int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // r9d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // r9d
  int v30; // eax
  unsigned int v31; // r10d
  int v32; // eax
  size_t v33; // rdx
  int v34; // r9d
  unsigned int v35; // r11d
  int v36; // eax
  unsigned int v37; // r10d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  unsigned int v41; // r10d
  int v42; // eax
  unsigned int v43; // r11d
  int v44; // r9d
  int v45; // eax
  unsigned int v46; // r10d
  int v47; // eax
  int v48; // r9d
  unsigned int v49; // ebx
  HANDLE v50; // rax
  LPVOID v51; // rax
  size_t v52; // rdx
  void *v53; // rbx
  _DWORD *v54; // r9
  _DWORD *v55; // rcx
  unsigned int *v56; // r9
  int v57; // eax
  __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  void *v62; // rcx
  unsigned int *v63; // r9
  int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  unsigned int *v69; // r9
  void *v70; // rcx
  __int64 v71; // r13
  int v72; // edi
  size_t v73; // r9
  SIZE_T v74; // r11
  unsigned int *v75; // r9
  SIZE_T v76; // r11
  int v77; // eax
  __int64 v78; // r9
  unsigned int v79; // r10d
  size_t v80; // r13
  HANDLE v81; // rax
  void *v82; // r12
  void *v83; // rbx
  HANDLE v84; // rax
  _QWORD *v85; // rsi
  void *v86; // rbx
  HANDLE v87; // rax
  void *v88; // rbx
  HANDLE v89; // rax
  void *v90; // rbx
  HANDLE v91; // rax
  HANDLE v92; // rax
  void *v93; // rbx
  HANDLE v94; // rax
  void *v95; // rbx
  HANDLE v96; // rax
  _QWORD *v97; // rsi
  void *v98; // rbx
  HANDLE v99; // rax
  void *v100; // rbx
  HANDLE v101; // rax
  void *v102; // rbx
  HANDLE v103; // rax
  HANDLE v104; // rax
  void *v105; // rbx
  HANDLE v106; // rax
  int v107; // r9d
  int *v108; // rax
  void *v109; // rcx
  unsigned int v110; // r10d
  int v111; // r9d
  int v112; // r9d
  _QWORD *v113; // rax
  void *v114; // rcx
  unsigned int v115; // r10d
  int v116; // r9d
  int v117; // r9d
  _DWORD *v118; // rax
  void *v119; // rcx
  unsigned int v120; // r10d
  int v121; // r9d
  int v122; // r10d
  void *v123; // r11
  void *v124; // r11
  void *v125; // rbx
  HANDLE v126; // rax
  void *v127; // rbx
  HANDLE v128; // rax
  HANDLE v129; // rax
  HANDLE v130; // rax
  int v131; // ebx
  int *v132; // rcx
  int v133; // ebx
  int v134; // edx
  int v135; // r8d
  unsigned int v137; // edx
  int v138; // ebx
  unsigned __int8 *v139; // r9
  _BYTE *v140; // r10
  int v141; // r13d
  int v142; // r8d
  unsigned __int64 v143; // r15
  int v144; // esi
  _BYTE *v145; // r12
  unsigned __int8 *v146; // rdi
  int v147; // r11d
  int v148; // r10d
  int v149; // ecx
  int v150; // r11d
  int v151; // r10d
  int v152; // ebx
  unsigned int v153; // r9d
  int v154; // ebx
  int v155; // r9d
  int v156; // ebx
  unsigned int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  unsigned int v164; // ebx
  unsigned int v165; // r9d
  int v166; // ebx
  int v167; // r9d
  int v168; // ebx
  int v169; // r9d
  int v170; // ebx
  int v171; // r9d
  int v172; // ebx
  int v173; // r9d
  unsigned int v174; // ebx
  int v175; // r9d
  _QWORD *v176; // rsi
  unsigned __int64 v177; // rdi
  char *v178; // r12
  unsigned int v179; // edi
  HANDLE v180; // rax
  _DWORD *v181; // rax
  _DWORD *v182; // rbx
  HANDLE v183; // rax
  void *v184; // rax
  HANDLE v185; // rax
  _OWORD *v186; // rax
  HANDLE v187; // rax
  _QWORD *v188; // rax
  int v189; // edi
  HANDLE v190; // rax
  unsigned __int8 v191; // al
  unsigned __int64 i; // rcx
  int v193; // edi
  SIZE_T j; // rcx
  unsigned __int8 v195; // al
  int v196; // esi
  DirectUI *v197; // rbx
  DirectUI *v198; // r12
  unsigned __int8 *v199; // rsi
  __int64 v200; // r15
  SIZE_T v201; // r15
  unsigned __int64 v202; // rdx
  unsigned __int8 *v203; // r9
  _BYTE *v204; // r10
  int v205; // esi
  int v206; // r8d
  SIZE_T v207; // r13
  int v208; // eax
  _BYTE *v209; // r15
  int v210; // r12d
  unsigned __int8 *v211; // rdi
  int v212; // r11d
  int v213; // r10d
  int v214; // ecx
  int v215; // r11d
  unsigned int v216; // ebx
  int v217; // r10d
  unsigned int v218; // esi
  int v219; // ebx
  unsigned int v220; // esi
  int v221; // ebx
  int v222; // esi
  unsigned int v223; // ebx
  int v224; // esi
  int v225; // ebx
  int v226; // esi
  unsigned int v227; // ebx
  int v228; // esi
  int v229; // ebx
  unsigned int v230; // r9d
  int v231; // ebx
  int v232; // r9d
  int v233; // ebx
  int v234; // r9d
  unsigned int v235; // r8d
  int v236; // r9d
  int v237; // r8d
  int v238; // r9d
  unsigned int v239; // r8d
  int v240; // r9d
  _DWORD *v241; // r9
  _DWORD *v242; // rcx
  unsigned int *v243; // r9
  int v244; // eax
  __int64 v245; // r9
  unsigned int v246; // r10d
  int v247; // r11d
  _DWORD *v248; // r9
  _DWORD *v249; // rcx
  int v250; // eax
  __int64 v251; // rcx
  unsigned int v252; // r10d
  int v253; // eax
  unsigned int v254; // r10d
  unsigned int v255; // r9d
  int v256; // eax
  unsigned int v257; // r9d
  int v258; // eax
  unsigned int v259; // r9d
  int v260; // eax
  unsigned int v261; // r9d
  int v262; // eax
  unsigned int v263; // r9d
  int v264; // eax
  unsigned __int8 *v265; // r13
  unsigned int v266; // r15d
  int v267; // r12d
  int v268; // edi
  unsigned int v269; // eax
  unsigned int v270; // ebx
  HANDLE v271; // rax
  char *v272; // rax
  char *v273; // rbx
  __int64 v274; // rdx
  size_t v275; // rcx
  const void **v276; // rsi
  int v277; // edi
  unsigned int v278; // eax
  int v279; // eax
  unsigned int v280; // ecx
  unsigned int v281; // eax
  int v282; // eax
  unsigned int v283; // r9d
  unsigned int *v284; // rcx
  unsigned int v285; // esi
  int v286; // r10d
  int v287; // r10d
  void *v288; // rax
  unsigned int *v289; // rcx
  unsigned int v290; // esi
  unsigned int v291; // r9d
  int v292; // r10d
  int v293; // r10d
  void *v294; // rax
  unsigned int v295; // ecx
  unsigned int v296; // r11d
  unsigned int v297; // eax
  unsigned int v298; // ebx
  int v299; // edi
  HANDLE v300; // rax
  unsigned int *v301; // rax
  unsigned int *v302; // rbx
  FARPROC ProcAddress; // rax
  int v304; // eax
  unsigned int v305; // edx
  _QWORD *v306; // rsi
  SIZE_T v307; // r13
  unsigned int *v308; // rcx
  unsigned int *v309; // r8
  SIZE_T v310; // r12
  unsigned int *v311; // r9
  unsigned int v312; // r8d
  unsigned int *v313; // rcx
  unsigned int v314; // r9d
  int v315; // edi
  __int64 v316; // rdx
  __int64 v317; // rdx
  unsigned int v318; // r10d
  SIZE_T v319; // r15
  __int64 v320; // rdx
  __int64 v321; // r9
  const void *v322; // rbx
  unsigned int v323; // ebx
  HANDLE v324; // rax
  _DWORD *v325; // rax
  void *v326; // rbx
  void *v327; // rcx
  void *v328; // rcx
  _DWORD *v329; // r9
  __int64 v330; // r11
  void *v331; // rcx
  unsigned int *v332; // r9
  int v333; // eax
  __int64 v334; // r9
  unsigned int v335; // r10d
  int v336; // r11d
  int v337; // r9d
  unsigned int *v338; // rax
  unsigned int v339; // ebx
  unsigned int *v340; // rcx
  unsigned int v341; // esi
  unsigned int v342; // r10d
  const void *v343; // r11
  int v344; // r9d
  int v345; // r9d
  _DWORD *v346; // rax
  int v347; // ecx
  _DWORD *v348; // r9
  _QWORD *v349; // rax
  unsigned int *v350; // r9
  int v351; // eax
  __int64 v352; // r9
  unsigned int v353; // r10d
  unsigned int v354; // ebx
  int v355; // r9d
  unsigned int *v356; // rcx
  unsigned int *v357; // r9
  int v358; // eax
  __int64 v359; // r9
  unsigned int v360; // r10d
  int v361; // r11d
  SIZE_T v362; // r15
  unsigned int v363; // ecx
  HANDLE v364; // rax
  _QWORD *v365; // rbx
  HANDLE v366; // rax
  void *v367; // rcx
  HANDLE v368; // rax
  void *v369; // rax
  void *v370; // r12
  HANDLE v371; // rax
  void *v372; // rax
  int v373; // eax
  int v374; // eax
  int v375; // eax
  int v376; // eax
  __int64 v377; // rdx
  int v378; // eax
  __int64 v379; // rdx
  int v380; // eax
  __int64 v381; // rdx
  HANDLE v382; // rax
  int v383; // r15d
  int v384; // ebx
  char v385; // r11
  int v386; // edx
  unsigned int v387; // ebx
  int v388; // ecx
  int v389; // r8d
  void *v390; // r15
  HANDLE v391; // rax
  void *v392; // r15
  HANDLE v393; // rax
  void *v394; // r15
  HANDLE v395; // rax
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  HANDLE v401; // rax
  HANDLE v402; // rax
  HANDLE v403; // rax
  signed int LastError; // eax
  void *v405; // r15
  HANDLE v406; // rax
  void *v407; // r15
  HANDLE v408; // rax
  void *v409; // r15
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  HANDLE v418; // rax
  int v419; // ebx
  char v420; // r11
  int v421; // edx
  unsigned int v422; // esi
  int v423; // ecx
  HANDLE v424; // rax
  void *v425; // r15
  wchar_t *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rax
  void *v429; // r12
  size_t v430; // rsi
  HANDLE v431; // rax
  wchar_t *v432; // rax
  const wchar_t *v433; // r13
  unsigned int v434; // r15d
  unsigned int v435; // r9d
  int v436; // eax
  unsigned int v437; // r9d
  int v438; // r10d
  int v439; // eax
  unsigned int v440; // r9d
  int v441; // r10d
  int v442; // eax
  int v443; // r10d
  unsigned int v444; // ebx
  HANDLE v445; // rax
  LPVOID v446; // rax
  int v447; // eax
  _DWORD *v448; // r9
  _DWORD *v449; // rdx
  unsigned int *v450; // r9
  __int64 v451; // r9
  int v452; // r10d
  int v453; // ebx
  _DWORD *v454; // r9
  void *v455; // rcx
  unsigned int *v456; // r9
  __int64 v457; // r9
  int v458; // r10d
  int v459; // ebx
  unsigned int *v460; // r9
  void *v461; // rcx
  unsigned int *v462; // r9
  __int64 v463; // r9
  int v464; // r10d
  int v465; // eax
  _DWORD *v466; // r9
  _QWORD *v467; // rcx
  __int64 v468; // rcx
  unsigned int v469; // r9d
  unsigned __int8 *v470; // rbx
  unsigned int v471; // r12d
  int v472; // r13d
  int v473; // esi
  unsigned int v474; // eax
  unsigned int v475; // ebx
  HANDLE v476; // rax
  char *v477; // rax
  char *v478; // rbx
  __int64 v479; // rdx
  void *v480; // rcx
  HANDLE v481; // rax
  int v482; // esi
  _QWORD *v483; // r15
  int v484; // esi
  size_t v485; // rsi
  void *v486; // rax
  _BYTE *v487; // r13
  unsigned __int8 v488; // al
  unsigned __int64 v489; // rcx
  unsigned __int8 *v490; // r10
  int v491; // ebx
  unsigned int v492; // edx
  _BYTE *v493; // r9
  int v494; // r8d
  int v495; // r12d
  int v496; // ebx
  char v497; // r11
  int v498; // edx
  int v499; // ecx
  unsigned int v500; // ebx
  int v501; // ecx
  int v502; // r8d
  size_t v503; // r12
  int v504; // r15d
  _BYTE *v505; // rsi
  int v506; // r13d
  unsigned __int8 *v507; // rax
  int v508; // r11d
  int v509; // ecx
  int v510; // r10d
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
  void *v546; // r12
  HANDLE v547; // rax
  void *v548; // r12
  HANDLE v549; // rax
  void *v550; // r12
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
  const void **v562; // r15
  unsigned int v563; // ecx
  int v564; // esi
  unsigned int v565; // eax
  unsigned int v566; // ebx
  HANDLE v567; // rax
  _DWORD *v568; // rax
  void *v569; // rbx
  int v570; // eax
  void *v571; // rcx
  int v572; // eax
  void *v573; // rcx
  int v574; // eax
  HANDLE v575; // rax
  unsigned int v576; // ebx
  int v577; // eax
  unsigned int v578; // ecx
  unsigned int v579; // eax
  int v580; // eax
  unsigned int v581; // r9d
  unsigned int *v582; // rcx
  unsigned int v583; // r15d
  int v584; // r10d
  int v585; // r10d
  void *v586; // rax
  unsigned int *v587; // rcx
  unsigned int v588; // r15d
  unsigned int v589; // r9d
  int v590; // r10d
  unsigned int v591; // r10d
  void *v592; // rax
  unsigned int v593; // ecx
  unsigned int v594; // r11d
  int v595; // eax
  unsigned int v596; // eax
  unsigned int v597; // ebx
  int v598; // esi
  HANDLE v599; // rax
  unsigned int *v600; // rax
  unsigned int *v601; // rbx
  _QWORD *v602; // r15
  FARPROC v603; // rax
  int v604; // eax
  unsigned int v605; // edx
  signed int v606; // eax
  SIZE_T v607; // r13
  unsigned int *v608; // rcx
  _DWORD *v609; // r10
  size_t v610; // rcx
  _DWORD *v611; // r8
  unsigned int v612; // r10d
  unsigned int *v613; // r11
  unsigned int v614; // r9d
  SIZE_T v615; // r12
  unsigned int v616; // r8d
  HANDLE v617; // rax
  _QWORD *v618; // rax
  _QWORD *v619; // rbx
  int v620; // esi
  HANDLE v621; // rax
  HANDLE v622; // rax
  HANDLE v623; // rax
  void *v624; // rax
  const void *v625; // r13
  HANDLE v626; // rax
  void *v627; // rax
  void *v628; // r13
  HANDLE v629; // rax
  void *v630; // rax
  void *v631; // r12
  HANDLE v632; // rax
  void *v633; // r12
  HANDLE v634; // rax
  void *v635; // r12
  HANDLE v636; // rax
  HANDLE v637; // rax
  void *v638; // rbx
  HANDLE v639; // rax
  void *v640; // rbx
  HANDLE v641; // rax
  void *v642; // rbx
  DirectUI *v643; // rbx
  int v644; // esi
  unsigned __int8 *v645; // r15
  __int64 v646; // r12
  SIZE_T v647; // r12
  DirectUI *v648; // rax
  unsigned __int64 v649; // rdx
  DirectUI *v650; // r13
  unsigned __int8 v651; // al
  unsigned __int8 *v652; // r10
  DirectUI *v653; // r9
  unsigned int v654; // ebx
  int v655; // r8d
  int v656; // r15d
  char v657; // di
  int v658; // edx
  unsigned int v659; // r15d
  int v660; // ecx
  int v661; // r15d
  SIZE_T v662; // rcx
  int v663; // eax
  _BYTE *v664; // r12
  int v665; // edi
  unsigned __int8 *v666; // rsi
  SIZE_T v667; // r13
  int v668; // r11d
  int v669; // r10d
  int v670; // ecx
  int v671; // r11d
  int v672; // ebx
  int v673; // r10d
  unsigned int v674; // r15d
  int v675; // ebx
  unsigned int v676; // r15d
  int v677; // ebx
  int v678; // r15d
  unsigned int v679; // ebx
  int v680; // r15d
  int v681; // ebx
  int v682; // r15d
  unsigned int v683; // ebx
  int v684; // r15d
  int v685; // ebx
  unsigned int v686; // r9d
  int v687; // ebx
  int v688; // r9d
  int v689; // ebx
  int v690; // r9d
  unsigned int v691; // r8d
  int v692; // r9d
  int v693; // r8d
  int v694; // r9d
  unsigned int v695; // r8d
  int v696; // r9d
  SIZE_T m; // rcx
  int v698; // r15d
  HANDLE v699; // rax
  __int64 v700; // rdx
  int v701; // esi
  __int64 v702; // rdx
  SIZE_T v703; // r12
  __int64 v704; // rdx
  __int64 v705; // r9
  void *v706; // rbx
  void *v707; // r13
  SIZE_T v708; // r9
  SIZE_T v709; // r11
  unsigned int *v710; // r9
  SIZE_T v711; // r11
  int v712; // eax
  __int64 v713; // r9
  unsigned int v714; // r10d
  HANDLE v715; // rax
  LPVOID v716; // rax
  void *v717; // r15
  HANDLE v718; // rax
  _QWORD *v719; // r15
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  void *v724; // rbx
  HANDLE v725; // rax
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  _QWORD *v731; // r15
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  unsigned int *v741; // rbx
  int v742; // edx
  unsigned int v743; // r9d
  int v744; // r10d
  int *v745; // rax
  int v746; // r9d
  int v747; // r9d
  _QWORD *v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  HANDLE v753; // rax
  HANDLE v754; // rax
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  void *k; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE *v757; // [rsp+40h] [rbp-C0h]
  STRSAFE_PCNZWCH v758; // [rsp+48h] [rbp-B8h]
  LPVOID v759; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v760; // [rsp+58h] [rbp-A8h]
  size_t v761; // [rsp+60h] [rbp-A0h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+68h] [rbp-98h]
  __int128 v763; // [rsp+70h] [rbp-90h] BYREF
  int v764; // [rsp+80h] [rbp-80h]
  int v765; // [rsp+84h] [rbp-7Ch]
  int v766; // [rsp+88h] [rbp-78h]
  int v767; // [rsp+8Ch] [rbp-74h]
  int v768; // [rsp+90h] [rbp-70h]
  unsigned int v769; // [rsp+94h] [rbp-6Ch]
  void *v770; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v771; // [rsp+A0h] [rbp-60h]
  unsigned int v772; // [rsp+A4h] [rbp-5Ch]
  __int128 v773; // [rsp+A8h] [rbp-58h] BYREF
  void *v774; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v775; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v776; // [rsp+C8h] [rbp-38h]
  unsigned int v777; // [rsp+CCh] [rbp-34h]
  size_t pcchLength; // [rsp+D0h] [rbp-30h] BYREF
  SIZE_T v779; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v780; // [rsp+E0h] [rbp-20h]
  int v781; // [rsp+E4h] [rbp-1Ch]
  SIZE_T v782; // [rsp+E8h] [rbp-18h] BYREF
  void *v783; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v784; // [rsp+F8h] [rbp-8h]
  unsigned int v785; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v786; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v787; // [rsp+104h] [rbp+4h]
  LPVOID v788; // [rsp+108h] [rbp+8h]
  unsigned int v789; // [rsp+110h] [rbp+10h]
  __int128 v790; // [rsp+118h] [rbp+18h]
  void *v791; // [rsp+128h] [rbp+28h] BYREF
  int v792; // [rsp+130h] [rbp+30h]
  int v793; // [rsp+134h] [rbp+34h]
  unsigned int v794; // [rsp+138h] [rbp+38h]
  unsigned int v795; // [rsp+13Ch] [rbp+3Ch]
  LPVOID v796; // [rsp+140h] [rbp+40h]
  unsigned int v797; // [rsp+148h] [rbp+48h]
  unsigned int v798; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v799; // [rsp+150h] [rbp+50h]
  LPVOID v800; // [rsp+158h] [rbp+58h]
  int v801; // [rsp+160h] [rbp+60h]
  int v802; // [rsp+164h] [rbp+64h]
  int v803; // [rsp+168h] [rbp+68h]
  int v804; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v805; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v806; // [rsp+174h] [rbp+74h] BYREF
  unsigned int v807; // [rsp+178h] [rbp+78h]
  DirectUI *v808; // [rsp+180h] [rbp+80h]
  DirectUI *v809; // [rsp+188h] [rbp+88h]
  __int128 v810; // [rsp+190h] [rbp+90h]
  unsigned int v811; // [rsp+1A0h] [rbp+A0h]
  unsigned int v812; // [rsp+1A4h] [rbp+A4h]
  int v813; // [rsp+1A8h] [rbp+A8h]
  int v814; // [rsp+1B0h] [rbp+B0h] BYREF
  int v815; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v816; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v817; // [rsp+1C4h] [rbp+C4h]
  unsigned int v818; // [rsp+1C8h] [rbp+C8h]
  unsigned int v819; // [rsp+1CCh] [rbp+CCh]
  int v820; // [rsp+1D0h] [rbp+D0h]
  int v821; // [rsp+1D8h] [rbp+D8h] BYREF
  int v822; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v823; // [rsp+1E8h] [rbp+E8h] BYREF
  LPVOID lpMem; // [rsp+1F0h] [rbp+F0h]
  LPVOID v825; // [rsp+1F8h] [rbp+F8h]
  bool *v826; // [rsp+200h] [rbp+100h]
  LPVOID v827; // [rsp+208h] [rbp+108h]
  int v828; // [rsp+210h] [rbp+110h]
  int v829; // [rsp+214h] [rbp+114h]
  unsigned int v830; // [rsp+218h] [rbp+118h]
  int v831; // [rsp+21Ch] [rbp+11Ch]
  int v832; // [rsp+220h] [rbp+120h]
  int v833; // [rsp+224h] [rbp+124h]
  int v834; // [rsp+228h] [rbp+128h]
  int v835; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v836; // [rsp+230h] [rbp+130h]
  LPVOID v837; // [rsp+238h] [rbp+138h]
  int v838; // [rsp+240h] [rbp+140h]
  int v839; // [rsp+244h] [rbp+144h]
  int v840; // [rsp+248h] [rbp+148h]
  void *v841; // [rsp+250h] [rbp+150h] BYREF
  int v842; // [rsp+258h] [rbp+158h]
  int v843; // [rsp+25Ch] [rbp+15Ch]
  int v844; // [rsp+260h] [rbp+160h]
  int v845; // [rsp+264h] [rbp+164h]
  unsigned int v846; // [rsp+268h] [rbp+168h]
  unsigned int v847; // [rsp+26Ch] [rbp+16Ch]
  unsigned __int64 v848; // [rsp+278h] [rbp+178h]
  SIZE_T v849; // [rsp+280h] [rbp+180h]
  size_t Size; // [rsp+288h] [rbp+188h]
  unsigned __int64 v851; // [rsp+290h] [rbp+190h]
  size_t v852; // [rsp+298h] [rbp+198h]
  size_t v853; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v854; // [rsp+2A8h] [rbp+1A8h] BYREF
  unsigned __int64 v855; // [rsp+2B0h] [rbp+1B0h]
  SIZE_T v856; // [rsp+2B8h] [rbp+1B8h]
  void *v857; // [rsp+2C0h] [rbp+1C0h]
  size_t v858; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v859; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned int v860; // [rsp+2D8h] [rbp+1D8h]
  SIZE_T v861; // [rsp+2E0h] [rbp+1E0h]
  int v862; // [rsp+2E8h] [rbp+1E8h]
  __int64 v863; // [rsp+2F0h] [rbp+1F0h]
  _OWORD *v864; // [rsp+2F8h] [rbp+1F8h]
  __int64 v865; // [rsp+300h] [rbp+200h]
  void *v866; // [rsp+308h] [rbp+208h]
  void *v867; // [rsp+310h] [rbp+210h]
  HMODULE phModule; // [rsp+318h] [rbp+218h] BYREF
  int *v869; // [rsp+320h] [rbp+220h]
  _QWORD *v870; // [rsp+328h] [rbp+228h]
  _DWORD *v871; // [rsp+330h] [rbp+230h]
  void *v872; // [rsp+338h] [rbp+238h]
  unsigned int *v873; // [rsp+340h] [rbp+240h]
  _DWORD *v874; // [rsp+348h] [rbp+248h]
  __int64 v875; // [rsp+350h] [rbp+250h]
  void *v876; // [rsp+358h] [rbp+258h]
  void *v877; // [rsp+360h] [rbp+260h]
  unsigned __int64 v878; // [rsp+368h] [rbp+268h]
  __int64 *v879; // [rsp+370h] [rbp+270h]
  SIZE_T v880; // [rsp+378h] [rbp+278h]
  __int64 *v881; // [rsp+380h] [rbp+280h]
  __int64 v882; // [rsp+388h] [rbp+288h]
  _OWORD *v883; // [rsp+390h] [rbp+290h]
  __int64 v884; // [rsp+398h] [rbp+298h]
  void *v885; // [rsp+3A0h] [rbp+2A0h]
  void *v886; // [rsp+3A8h] [rbp+2A8h]
  HMODULE hModule; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v888; // [rsp+3B8h] [rbp+2B8h]
  void *Src; // [rsp+3C0h] [rbp+2C0h]
  void *v890; // [rsp+3C8h] [rbp+2C8h]
  _QWORD v891[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v892; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v893; // [rsp+3E4h] [rbp+2E4h]
  int v894; // [rsp+3E8h] [rbp+2E8h]
  _QWORD v895[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v896; // [rsp+400h] [rbp+300h]
  unsigned __int64 v897; // [rsp+404h] [rbp+304h]
  int *v898; // [rsp+410h] [rbp+310h]
  _QWORD *v899; // [rsp+418h] [rbp+318h]
  __int64 v900; // [rsp+420h] [rbp+320h]
  int v901; // [rsp+428h] [rbp+328h]

  v826 = a2;
  psz = a1;
  v2 = a2;
  v901 = 0;
  LODWORD(v3) = (_DWORD)a1;
  v841 = 0LL;
  v4 = 1;
  if ( !a1 )
  {
    v133 = -2147024809;
    goto LABEL_183;
  }
  v820 = 0;
  v791 = 0LL;
  v802 = 0;
  v819 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v791, v5);
  v857 = v791;
  if ( !v791 )
  {
    v10 = -2147024882;
    goto LABEL_1043;
  }
  v763 = 0uLL;
  v6 = 0LL;
  v790 = 0uLL;
  v7 = 0LL;
  Src = &unk_1806BB0A0;
  v813 = 0;
  v792 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v781 = -1;
  v10 = -1073741801;
  v3 = v9;
  if ( !v9 )
  {
    LODWORD(v3) = (_DWORD)psz;
    LODWORD(v757) = -1073741801;
    goto LABEL_166;
  }
  memcpy_0(v9, Src, Size);
  v11 = (unsigned int)Size;
  v6 = (wchar_t *)v3;
  v758 = v3;
  v858 = 8LL;
  v890 = &unk_1806BB090;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  v14 = v13;
  if ( v13 )
  {
    memcpy_0(v13, v890, v858);
    v15 = v858;
    v759 = v14;
    v851 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v16 = RtlUIntAdd(4LL, 4LL, &k);
    v17 = v780;
    v10 = v16;
    LODWORD(v757) = v16;
    if ( v16 >= 0 )
      v17 = (unsigned int)k;
    v780 = v17;
    if ( v16 < 0 )
      goto LABEL_476;
    v18 = RtlUIntAdd(0LL, v17, &dwBytes);
    v10 = v18 | 0x10000000;
    LODWORD(v757) = v18 | 0x10000000;
    if ( v18 < 0 )
      goto LABEL_476;
    v20 = RtlUIntAdd(v19, (unsigned int)v11, &k);
    LODWORD(v757) = v20;
    v10 = v20;
    if ( v20 >= 0 )
      v21 = (unsigned int)k;
    v780 = v21;
    if ( v20 < 0 )
      goto LABEL_476;
    v22 = RtlUIntAdd((unsigned int)dwBytes, v21, &dwBytes);
    v10 = v24 | v22;
    LODWORD(v757) = v24 | v22;
    if ( (v24 | v22) < 0 )
      goto LABEL_476;
    v25 = RtlUIntAdd(v23, v15, &k);
    LODWORD(v757) = v25;
    v10 = v25;
    if ( v25 >= 0 )
      v26 = (unsigned int)k;
    v780 = v26;
    if ( v25 < 0 )
      goto LABEL_476;
    v27 = RtlUIntAdd((unsigned int)dwBytes, v26, &dwBytes);
    v10 = v29 | v27;
    LODWORD(v757) = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_476;
    v30 = RtlUIntAdd(v28, 8LL, &k);
    LODWORD(v757) = v30;
    v10 = v30;
    if ( v30 >= 0 )
      v31 = (unsigned int)k;
    v780 = v31;
    if ( v30 < 0 )
      goto LABEL_476;
    v32 = RtlUIntAdd((unsigned int)dwBytes, v31, &dwBytes);
    v10 = v34 | v32;
    LODWORD(v757) = v34 | v32;
    if ( (v34 | v32) < 0 )
      goto LABEL_476;
    if ( StringCchLengthW(psz, v33, &pcchLength) < 0 )
    {
      v10 = -1073741762;
    }
    else
    {
      v36 = RtlUIntAdd(v35, (unsigned int)(2 * (pcchLength + 1)), &k);
      LODWORD(v757) = v36;
      v10 = v36;
      if ( v36 >= 0 )
        v37 = (unsigned int)k;
      v780 = v37;
      if ( v36 < 0 )
        goto LABEL_476;
      v38 = RtlUIntAdd((unsigned int)dwBytes, v37, &dwBytes);
      v10 = v38 | 0x10000000;
      LODWORD(v757) = v38 | 0x10000000;
      if ( v38 < 0 )
        goto LABEL_476;
      v40 = RtlUIntAdd(v39, v39, &k);
      LODWORD(v757) = v40;
      v10 = v40;
      if ( v40 >= 0 )
        v41 = (unsigned int)k;
      v780 = v41;
      if ( v40 < 0 )
        goto LABEL_476;
      v42 = RtlUIntAdd((unsigned int)dwBytes, v41, &dwBytes);
      v10 = v44 | v42;
      LODWORD(v757) = v44 | v42;
      if ( (v44 | v42) < 0 )
        goto LABEL_476;
      v45 = RtlUIntAdd(v43, v43, &k);
      LODWORD(v757) = v45;
      v10 = v45;
      if ( v45 >= 0 )
        v46 = (unsigned int)k;
      v780 = v46;
      if ( v45 < 0 )
        goto LABEL_476;
      v47 = RtlUIntAdd((unsigned int)dwBytes, v46, &dwBytes);
      v10 = v48 | v47;
      LODWORD(v757) = v48 | v47;
      if ( (v48 | v47) < 0 )
        goto LABEL_476;
      DWORD1(v763) = dwBytes;
      v49 = dwBytes;
      v50 = GetProcessHeap();
      v51 = HeapAlloc(v50, 8u, v49);
      v53 = 0LL;
      if ( v51 )
      {
        *((_QWORD *)&v763 + 1) = v51;
        LODWORD(v763) = 0;
        v822 = 0;
        if ( &v822 )
        {
          LODWORD(v757) = RtlULongLongAdd(v51, 4LL, &v783);
          v10 = (int)v757;
          if ( (int)v757 >= 0 )
          {
            if ( v54 + 2 > (_DWORD *)((char *)v54 + DWORD1(v763)) )
              goto LABEL_479;
            v55 = v783;
            *v54 = v52;
            *v55 = v822;
            LODWORD(v763) = v763 + 1;
          }
        }
        else
        {
          v10 = -1073741811;
          LODWORD(v757) = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_476;
        if ( !(_DWORD)v11 )
        {
          v10 = -1073741811;
          LODWORD(v757) = -1073741811;
          goto LABEL_51;
        }
        if ( !*((_QWORD *)&v763 + 1) )
        {
          v373 = RtlUIntAdd(4LL, (unsigned int)v11, &k);
          v52 = v807;
          v10 = v373;
          LODWORD(v757) = v373;
          if ( v373 >= 0 )
            v52 = (unsigned int)k;
          v807 = v52;
          if ( v373 >= 0 )
          {
            LODWORD(v757) = RtlUIntAdd(DWORD1(v763), v52, (char *)&v763 + 4);
            v10 = (int)v757;
            if ( (int)v757 >= 0 )
            {
              LODWORD(v763) = v763 + 1;
              goto LABEL_52;
            }
          }
          goto LABEL_51;
        }
        v56 = (unsigned int *)*((_QWORD *)&v763 + 1);
        v761 = *((_QWORD *)&v763 + 1);
        if ( (_DWORD)v763 )
        {
          while ( 1 )
          {
            v57 = RtlUIntAdd(4LL, *v56, &k);
            LODWORD(v757) = v57;
            v10 = v57;
            if ( v57 >= 0 )
              v59 = (unsigned int)k;
            v807 = v59;
            if ( v57 < 0 )
              break;
            LODWORD(v757) = RtlULongLongAdd(v58, v59, &v761);
            v10 = (int)v757;
            if ( (int)v757 < 0 )
              break;
            v56 = (unsigned int *)v761;
            if ( v60 + 1 >= (unsigned int)v763 )
              goto LABEL_48;
          }
LABEL_51:
          if ( v10 >= 0 )
          {
LABEL_52:
            if ( !v15 )
            {
              v10 = -1073741811;
              LODWORD(v757) = -1073741811;
              goto LABEL_63;
            }
            if ( !*((_QWORD *)&v763 + 1) )
            {
              v71 = 4LL;
              v374 = RtlUIntAdd(4LL, v15, &k);
              v52 = v794;
              v10 = v374;
              LODWORD(v757) = v374;
              if ( v374 >= 0 )
                v52 = (unsigned int)k;
              v794 = v52;
              if ( v374 >= 0 )
              {
                LODWORD(v757) = RtlUIntAdd(DWORD1(v763), v52, (char *)&v763 + 4);
                v10 = (int)v757;
                if ( (int)v757 >= 0 )
                {
                  LODWORD(v763) = v763 + 1;
                  goto LABEL_439;
                }
              }
LABEL_64:
              if ( v10 < 0 )
              {
LABEL_65:
                v6 = (wchar_t *)v3;
                LODWORD(v3) = (_DWORD)psz;
LABEL_165:
                v7 = v759;
                goto LABEL_166;
              }
LABEL_439:
              v859 = v851;
              if ( &v859 )
              {
                if ( *((_QWORD *)&v763 + 1) )
                {
                  v357 = (unsigned int *)*((_QWORD *)&v763 + 1);
                  v761 = *((_QWORD *)&v763 + 1);
                  if ( (_DWORD)v763 )
                  {
                    while ( 1 )
                    {
                      v358 = RtlUIntAdd((unsigned int)v71, *v357, &k);
                      LODWORD(v757) = v358;
                      v10 = v358;
                      if ( v358 >= 0 )
                        v360 = (unsigned int)k;
                      v795 = v360;
                      if ( v358 < 0 )
                        break;
                      LODWORD(v757) = RtlULongLongAdd(v359, v360, &v761);
                      v10 = (int)v757;
                      if ( (int)v757 < 0 )
                        break;
                      v357 = (unsigned int *)v761;
                      if ( v361 + 1 >= (unsigned int)v763 )
                        goto LABEL_420;
                    }
                  }
                  else
                  {
LABEL_420:
                    LODWORD(v757) = RtlULongLongAdd(v357, v71, &v783);
                    v10 = (int)v757;
                    if ( (int)v757 >= 0 )
                    {
                      if ( (unsigned __int64)(v348 + 3) > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                      {
                        v10 = -1073741789;
                        LODWORD(v757) = -1073741789;
                        goto LABEL_65;
                      }
                      v349 = v783;
                      *v348 = 8;
                      *v349 = v859;
                      LODWORD(v763) = v763 + 1;
                    }
                  }
                }
                else
                {
                  v375 = RtlUIntAdd((unsigned int)v71, 8LL, &k);
                  v52 = v795;
                  v10 = v375;
                  LODWORD(v757) = v375;
                  if ( v375 >= 0 )
                    v52 = (unsigned int)k;
                  v795 = v52;
                  if ( v375 >= 0 )
                  {
                    LODWORD(v757) = RtlUIntAdd(DWORD1(v763), v52, (char *)&v763 + 4);
                    v10 = (int)v757;
                    if ( (int)v757 >= 0 )
                    {
                      LODWORD(v763) = v763 + 1;
                      goto LABEL_424;
                    }
                  }
                }
              }
              else
              {
                v10 = -1073741811;
                LODWORD(v757) = -1073741811;
              }
              if ( v10 < 0 )
                goto LABEL_65;
LABEL_424:
              v3 = psz;
              if ( StringCchLengthW(psz, v52, &v761) < 0 )
              {
                v10 = -1073741762;
                LODWORD(v757) = -1073741762;
                goto LABEL_164;
              }
              LODWORD(v757) = RtlULongLongAdd(v761, 1LL, &v761);
              v10 = (int)v757;
              if ( (int)v757 >= 0 )
              {
                if ( 2 * (_DWORD)v761 )
                {
                  if ( *((_QWORD *)&v763 + 1) )
                  {
                    v350 = (unsigned int *)*((_QWORD *)&v763 + 1);
                    v761 = *((_QWORD *)&v763 + 1);
                    if ( (_DWORD)v763 )
                    {
                      while ( 1 )
                      {
                        v351 = RtlUIntAdd((unsigned int)v71, *v350, &k);
                        LODWORD(v757) = v351;
                        v10 = v351;
                        if ( v351 >= 0 )
                          v353 = (unsigned int)k;
                        v797 = v353;
                        if ( v351 < 0 )
                          break;
                        LODWORD(v757) = RtlULongLongAdd(v352, v353, &v761);
                        v10 = (int)v757;
                        if ( (int)v757 < 0 )
                          break;
                        v350 = (unsigned int *)v761;
                        LODWORD(v53) = (_DWORD)v53 + 1;
                        if ( (unsigned int)v53 >= (unsigned int)v763 )
                          goto LABEL_381;
                      }
                      v53 = 0LL;
                    }
                    else
                    {
LABEL_381:
                      v53 = 0LL;
                      LODWORD(v757) = RtlULongLongAdd(v350, v71, &v783);
                      v10 = (int)v757;
                      if ( (int)v757 >= 0 )
                      {
                        if ( (unsigned __int64)v329 + v330 + 4 > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                        {
                          v10 = -1073741789;
                          LODWORD(v757) = -1073741789;
                        }
                        else
                        {
                          v331 = v783;
                          *v329 = v330;
                          memcpy_0(v331, v3, (unsigned int)v330);
                          LODWORD(v763) = v763 + 1;
                        }
                      }
                    }
                  }
                  else
                  {
                    v376 = RtlUIntAdd((unsigned int)v71, (unsigned int)(2 * v761), &k);
                    v377 = v797;
                    v10 = v376;
                    LODWORD(v757) = v376;
                    if ( v376 >= 0 )
                      v377 = (unsigned int)k;
                    v797 = v377;
                    if ( v376 >= 0 )
                    {
                      LODWORD(v757) = RtlUIntAdd(DWORD1(v763), v377, (char *)&v763 + 4);
                      v10 = (int)v757;
                      if ( (int)v757 >= 0 )
                      {
                        LODWORD(v763) = v763 + 1;
                        v10 = 0;
                        LODWORD(v757) = 0;
                      }
                    }
                  }
                }
                else
                {
                  v10 = -1073741811;
                  LODWORD(v757) = -1073741811;
                }
              }
              if ( v10 < 0 )
                goto LABEL_164;
              v815 = v802;
              if ( &v815 )
              {
                if ( *((_QWORD *)&v763 + 1) )
                {
                  v332 = (unsigned int *)*((_QWORD *)&v763 + 1);
                  v761 = *((_QWORD *)&v763 + 1);
                  if ( (_DWORD)v763 )
                  {
                    while ( 1 )
                    {
                      v333 = RtlUIntAdd((unsigned int)v71, *v332, &k);
                      LODWORD(v757) = v333;
                      v10 = v333;
                      if ( v333 >= 0 )
                        v335 = (unsigned int)k;
                      v798 = v335;
                      if ( v333 < 0 )
                        break;
                      LODWORD(v757) = RtlULongLongAdd(v334, v335, &v761);
                      v10 = (int)v757;
                      if ( (int)v757 < 0 )
                        break;
                      v332 = (unsigned int *)v761;
                      if ( v336 + 1 >= (unsigned int)v763 )
                        goto LABEL_229;
                    }
                  }
                  else
                  {
LABEL_229:
                    LODWORD(v757) = RtlULongLongAdd(v332, v71, &v783);
                    v10 = (int)v757;
                    if ( (int)v757 >= 0 )
                    {
                      if ( (unsigned __int64)(v241 + 2) > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                        goto LABEL_516;
                      v242 = v783;
                      *v241 = v71;
                      *v242 = v815;
                      LODWORD(v763) = v763 + 1;
                    }
                  }
                }
                else
                {
                  v378 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &k);
                  v379 = v798;
                  v10 = v378;
                  LODWORD(v757) = v378;
                  if ( v378 >= 0 )
                    v379 = (unsigned int)k;
                  v798 = v379;
                  if ( v378 >= 0 )
                  {
                    LODWORD(v757) = RtlUIntAdd(DWORD1(v763), v379, (char *)&v763 + 4);
                    v10 = (int)v757;
                    if ( (int)v757 >= 0 )
                    {
                      LODWORD(v763) = v763 + 1;
LABEL_233:
                      v821 = v71;
                      if ( !&v821 )
                      {
                        v10 = -1073741811;
                        LODWORD(v757) = -1073741811;
                        goto LABEL_244;
                      }
                      if ( !*((_QWORD *)&v763 + 1) )
                      {
                        v380 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &k);
                        v381 = v799;
                        v10 = v380;
                        LODWORD(v757) = v380;
                        if ( v380 >= 0 )
                          v381 = (unsigned int)k;
                        v799 = v381;
                        if ( v380 >= 0 )
                        {
                          LODWORD(v757) = RtlUIntAdd(DWORD1(v763), v381, (char *)&v763 + 4);
                          v10 = (int)v757;
                          if ( (int)v757 >= 0 )
                          {
                            LODWORD(v763) = v763 + 1;
                            goto LABEL_245;
                          }
                        }
LABEL_244:
                        if ( v10 < 0 )
                          goto LABEL_164;
LABEL_245:
                        v250 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &k);
                        v252 = v784;
                        v10 = v250;
                        LODWORD(v757) = v250;
                        if ( v250 >= 0 )
                          v252 = (unsigned int)k;
                        v784 = v252;
                        if ( v250 < 0 )
                          goto LABEL_372;
                        LODWORD(dwBytes) = v252;
                        v253 = RtlUIntAdd(v251, 8LL, &k);
                        LODWORD(v757) = v253;
                        v255 = v254;
                        v10 = v253;
                        if ( v253 >= 0 )
                          v255 = (unsigned int)k;
                        v784 = v255;
                        if ( v253 < 0 )
                          goto LABEL_372;
                        LODWORD(v757) = RtlUIntAdd(v254, v255, &dwBytes);
                        v10 = (int)v757;
                        if ( (int)v757 < 0 )
                          goto LABEL_372;
                        v256 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &k);
                        LODWORD(v757) = v256;
                        v10 = v256;
                        if ( v256 >= 0 )
                          v257 = (unsigned int)k;
                        v784 = v257;
                        if ( v256 < 0 )
                          goto LABEL_372;
                        LODWORD(v757) = RtlUIntAdd((unsigned int)dwBytes, v257, &dwBytes);
                        v10 = (int)v757;
                        if ( (int)v757 < 0 )
                          goto LABEL_372;
                        v258 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &k);
                        LODWORD(v757) = v258;
                        v10 = v258;
                        if ( v258 >= 0 )
                          v259 = (unsigned int)k;
                        v784 = v259;
                        if ( v258 < 0 )
                          goto LABEL_372;
                        LODWORD(v757) = RtlUIntAdd((unsigned int)dwBytes, v259, &dwBytes);
                        v10 = (int)v757;
                        if ( (int)v757 < 0 )
                          goto LABEL_372;
                        v260 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &k);
                        LODWORD(v757) = v260;
                        v10 = v260;
                        if ( v260 >= 0 )
                          v261 = (unsigned int)k;
                        v784 = v261;
                        if ( v260 < 0 )
                          goto LABEL_372;
                        LODWORD(v757) = RtlUIntAdd((unsigned int)dwBytes, v261, &dwBytes);
                        v10 = (int)v757;
                        if ( (int)v757 < 0 )
                          goto LABEL_372;
                        v262 = RtlUIntAdd((unsigned int)v71, (unsigned int)v71, &k);
                        LODWORD(v757) = v262;
                        v10 = v262;
                        if ( v262 >= 0 )
                          v263 = (unsigned int)k;
                        v784 = v263;
                        if ( v262 < 0 )
                        {
LABEL_372:
                          v264 = v901;
                        }
                        else
                        {
                          v10 = RtlUIntAdd((unsigned int)dwBytes, v263, &dwBytes);
                          LODWORD(v757) = v10;
                          v264 = v901;
                          if ( v10 >= 0 )
                            v264 = dwBytes;
                        }
                        LODWORD(v770) = v264;
                        if ( v10 < 0 )
                          goto LABEL_164;
                        v265 = 0LL;
                        pcchLength = 0LL;
                        v266 = 0;
                        lpMem = 0LL;
                        v800 = 0LL;
                        v267 = 0;
                        LODWORD(v774) = 0;
                        v788 = 0LL;
                        v776 = 0;
                        v796 = 0LL;
                        v775 = 0LL;
                        v787 = 0;
                        v848 = __rdtsc();
                        v785 = 8;
                        v268 = RtlUIntAdd(8LL, DWORD1(v763), &v785);
                        if ( v268 >= 0 )
                        {
                          v269 = (v785 + 7) & 0xFFFFFFF8;
                          if ( v269 < v785 )
                          {
                            v268 = -1073741675;
                          }
                          else
                          {
                            v785 = (v785 + 7) & 0xFFFFFFF8;
                            v270 = v269;
                            v271 = GetProcessHeap();
                            v272 = (char *)HeapAlloc(v271, 8u, v270);
                            v273 = v272;
                            if ( v272 )
                            {
                              v761 = (size_t)v272;
                              *(_DWORD *)v272 = v763;
                              v268 = RtlULongLongAdd(v272, 4LL, &v761);
                              if ( v268 >= 0 )
                              {
                                v275 = v761;
                                *(_DWORD *)v761 = DWORD1(v763);
                                v268 = RtlULongLongAdd(v275, v274, &v761);
                                if ( v268 >= 0 )
                                {
                                  *(_QWORD *)&v273[v785 - 8] = v848;
                                  memcpy_0((void *)v761, *((const void **)&v763 + 1), DWORD1(v763));
                                  v266 = v785;
                                  v265 = (unsigned __int8 *)v273;
                                  pcchLength = (size_t)v273;
                                  v273 = 0LL;
                                }
                              }
                              if ( v273 )
                              {
                                v382 = GetProcessHeap();
                                HeapFree(v382, 0, v273);
                              }
                            }
                            else
                            {
                              v268 = -1073741801;
                            }
                            v53 = 0LL;
                          }
                        }
                        v10 = v268 | 0x10000000;
                        LODWORD(v757) = v10;
                        if ( v10 < 0 )
                          goto LABEL_87;
                        v879 = 0LL;
                        v176 = 0LL;
                        v863 = 0LL;
                        v864 = 0LL;
                        v865 = 0LL;
                        v837 = 0LL;
                        v861 = 0LL;
                        v761 = 0LL;
                        if ( v265 )
                        {
                          v177 = v266;
                          k = (void *)v266;
                          if ( v266
                            && (v779 = v266 + 8LL, v757 = DirectUI::HAlloc((DirectUI *)v779), (v178 = v757) != 0LL) )
                          {
                            v191 = 0;
                            for ( i = 0LL; i < v266; ++i )
                              v191 ^= v265[i];
                            v771 = 0;
                            v137 = 0;
                            LODWORD(dwBytes) = 0;
                            v138 = -1;
                            v766 = -1;
                            v139 = v265;
                            v140 = v757;
                            v141 = 0;
                            v142 = v266 & 7;
                            if ( (v266 & 7) != 0 )
                            {
                              LODWORD(dwBytes) = 0;
                              v383 = 0;
                              v384 = 0;
                              v385 = 56;
                              do
                              {
                                v386 = *v139;
                                if ( v384 >= 4 )
                                  v141 |= v386 << v385;
                                else
                                  v383 |= v386 << (v385 - 32);
                                ++v139;
                                ++v384;
                                v385 -= 8;
                              }
                              while ( v384 < v142 );
                              LODWORD(dwBytes) = v383;
                              v137 = v383 ^ 0xB17A307A;
                              v387 = v141 ^ 0x42F6B18D;
                              v771 = v383 ^ 0xB17A307A;
                              v388 = 0;
                              v766 = v141 ^ 0x42F6B18D;
                              if ( (v177 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v388 >= 4 )
                                  {
                                    v387 = __ROL4__(v387, 8);
                                    *v140 = v387;
                                  }
                                  else
                                  {
                                    v137 = __ROL4__(v137, 8);
                                    *v140 = v137;
                                  }
                                  ++v140;
                                  ++v388;
                                }
                                while ( v388 < v142 );
                                v137 = v771;
                                v387 = v766;
                              }
                              v389 = v142 - 4;
                              if ( v389 <= 0 )
                              {
                                v138 = 0;
                                v766 = 0;
                                if ( v389 < 0 )
                                {
                                  v137 = v137 >> (-8 * v389) << (-8 * v389);
                                  v771 = v137;
                                }
                              }
                              else
                              {
                                v138 = v387 >> (8 * (4 - v389)) << (8 * (4 - v389));
                                v766 = v138;
                              }
                            }
                            v143 = v177 >> 3;
                            if ( v177 >> 3 )
                            {
                              v144 = dwBytes;
                              v145 = v140 + 7;
                              v146 = v139 + 2;
                              do
                              {
                                v147 = *(v146 - 1) | (*(v146 - 2) << 8);
                                v148 = v146[2] << 8;
                                v149 = *v146;
                                v146 += 8;
                                v150 = *(v146 - 7) | ((v149 | (v147 << 8)) << 8);
                                v151 = *(v146 - 3) | ((*(v146 - 4) | ((*(v146 - 5) | v148) << 8)) << 8);
                                v152 = v151 ^ v138;
                                v153 = v137 ^ v150 ^ (v152 - 19032) ^ 0xC81ECB17;
                                v154 = (__ROR4__(v153, 7) + 45493 * __ROR4__(v137 ^ v150 ^ (v152 - 19032), 15)) ^ v152;
                                v155 = (51991 * __ROR4__(v154 - 1313519016, 9) - __ROR4__(v154, 10)) ^ v153;
                                v156 = (__ROL4__(v155, 5) + 51230 * __ROL4__(v155 ^ 0xCB17, 4)) ^ v154;
                                v157 = (-937506025 - (v156 ^ 0xB1B54A58)) ^ v155;
                                v158 = (45493 * (v157 - 19032) - (v157 >> 6)) ^ v156;
                                v159 = (19032 * (__ROR4__(v158, 15) ^ 0xCB17)) ^ v157;
                                v160 = (51991 * (__ROR4__(~v159, 3) + 51230)) ^ v158;
                                v161 = (v160 + 937486993) ^ v159;
                                v162 = (45493 * (v161 ^ 0xC81E)) ^ __ROR4__(v161, 10) ^ v160;
                                v163 = __ROR4__(v162, 3) ^ (51991 * __ROL4__(v162 ^ 0x4A58, 6)) ^ v161;
                                v164 = (19032 * (__ROR4__(v163, 15) - 51230)) ^ v162;
                                v165 = (v164 >> 15) ^ (19032 * __ROL4__(v164 - 51991, 3)) ^ (v164 >> 1) ^ (19032 * (v164 ^ 0xC81E)) ^ v163;
                                v166 = (45493 * (v165 - 51991) - (v165 >> 13)) ^ v164;
                                v167 = __ROR4__(v166, 11) ^ (51991 * __ROR4__(-1313519016 - v166, 9)) ^ v165;
                                v168 = (v167 + 1313467786) ^ v166;
                                v169 = (19032 * (v168 ^ 0xB1B5) - __ROR4__(v168, 7)) ^ v167;
                                v170 = (45493 * __ROL4__(v169 ^ 0xC81E, 4) - __ROR4__(v169, 16)) ^ v168;
                                v171 = (__ROR4__(v170, 4) + 51991 * __ROR4__(-1313519016 - v170, 10)) ^ v169;
                                v172 = __ROR4__(v171, 9) ^ (51230 * __ROR4__(v171 + 1313519016, 4)) ^ v170;
                                v173 = (19032 * __ROL4__(v172 ^ 0xC81ECB17, 8) - __ROL4__(v172, 2)) ^ v171;
                                v174 = (45493 * __ROR4__(-937506025 - v173, 11) - __ROR4__(v173, 12)) ^ v172;
                                v175 = (v174 >> 8) ^ (51991 * (v174 ^ 0xB1B5)) ^ v173;
                                v771 = v144 ^ v175;
                                v144 = v150;
                                v766 = v141 ^ v175 ^ v174 ^ 0x79AB814F;
                                v141 = v151;
                                *(v145 - 4) = v771;
                                v771 = __ROR4__(v771, 8);
                                *v145 = v766;
                                v145 += 8;
                                v766 = __ROR4__(v766, 8);
                                *(v145 - 13) = v771;
                                v771 = __ROR4__(v771, 8);
                                *(v145 - 9) = v766;
                                v766 = __ROR4__(v766, 8);
                                *(v145 - 14) = v771;
                                v771 = __ROR4__(v771, 8);
                                *(v145 - 10) = v766;
                                v766 = __ROR4__(v766, 8);
                                *(v145 - 15) = v771;
                                *(v145 - 11) = v766;
                                v137 = __ROR4__(v771, 8);
                                v138 = __ROR4__(v766, 8);
                                v771 = v137;
                                v766 = v138;
                                --v143;
                              }
                              while ( v143 );
                              v176 = (_QWORD *)v761;
                              v177 = (unsigned __int64)k;
                              v178 = v757;
                            }
                            *(_QWORD *)&v178[v177] = v191;
                            v179 = v779;
                            v861 = v779;
                            v837 = v178;
                            v879 = &qword_1806BB098;
                            v863 = 8LL;
                            v865 = 160LL;
                            v864 = xmmword_1806BAFF0;
                            v180 = GetProcessHeap();
                            v181 = HeapAlloc(v180, 8u, 0x30uLL);
                            v182 = v181;
                            if ( v181 )
                            {
                              *v181 = v179;
                              v183 = GetProcessHeap();
                              v184 = HeapAlloc(v183, 8u, v179);
                              if ( !v184 )
                                goto LABEL_542;
                              *((_QWORD *)v182 + 1) = v184;
                              memcpy_0(v184, v178, v179);
                              v182[4] = 160;
                              v185 = GetProcessHeap();
                              v186 = HeapAlloc(v185, 8u, 0xA0uLL);
                              if ( !v186 )
                                goto LABEL_542;
                              *((_QWORD *)v182 + 3) = v186;
                              *v186 = xmmword_1806BAFF0[0];
                              v186[1] = xmmword_1806BAFF0[1];
                              v186[2] = xmmword_1806BAFF0[2];
                              v186[3] = xmmword_1806BAFF0[3];
                              v186[4] = xmmword_1806BAFF0[4];
                              v186[5] = xmmword_1806BAFF0[5];
                              v186[6] = xmmword_1806BAFF0[6];
                              v186[7] = xmmword_1806BAFF0[7];
                              v186[8] = xmmword_1806BAFF0[8];
                              v186[9] = xmmword_1806BAFF0[9];
                              v182[8] = 8;
                              v187 = GetProcessHeap();
                              v188 = HeapAlloc(v187, 8u, 8uLL);
                              if ( v188 )
                              {
                                *((_QWORD *)v182 + 5) = v188;
                                v176 = v182;
                                *v188 = qword_1806BB098;
                                v189 = 0;
                                v182 = 0LL;
                              }
                              else
                              {
LABEL_542:
                                v189 = -1073741801;
                              }
                              if ( v182 )
                              {
                                v390 = (void *)*((_QWORD *)v182 + 1);
                                if ( v390 )
                                {
                                  v391 = GetProcessHeap();
                                  HeapFree(v391, 0, v390);
                                  *((_QWORD *)v182 + 1) = 0LL;
                                }
                                v392 = (void *)*((_QWORD *)v182 + 3);
                                if ( v392 )
                                {
                                  v393 = GetProcessHeap();
                                  HeapFree(v393, 0, v392);
                                  *((_QWORD *)v182 + 3) = 0LL;
                                }
                                v394 = (void *)*((_QWORD *)v182 + 5);
                                if ( v394 )
                                {
                                  v395 = GetProcessHeap();
                                  HeapFree(v395, 0, v394);
                                  *((_QWORD *)v182 + 5) = 0LL;
                                }
                                v396 = GetProcessHeap();
                                HeapFree(v396, 0, v182);
                              }
                            }
                            else
                            {
                              v189 = -1073741801;
                            }
                            if ( v189 >= 0 )
                            {
                              lpMem = v176;
                              v176 = 0LL;
                            }
                          }
                          else
                          {
                            v189 = -1073741823;
                          }
                          v53 = v837;
                          if ( v837 )
                          {
                            v190 = GetProcessHeap();
                            HeapFree(v190, 0, v53);
                            v53 = 0LL;
                            v837 = 0LL;
                          }
                          if ( v176 )
                          {
                            v397 = (void *)v176[1];
                            if ( v397 )
                            {
                              v398 = GetProcessHeap();
                              HeapFree(v398, 0, v397);
                              v176[1] = 0LL;
                            }
                            v399 = (void *)v176[3];
                            if ( v399 )
                            {
                              v400 = GetProcessHeap();
                              HeapFree(v400, 0, v399);
                              v176[3] = 0LL;
                            }
                            v53 = (void *)v176[5];
                            if ( v53 )
                            {
                              v401 = GetProcessHeap();
                              HeapFree(v401, 0, v53);
                              v53 = 0LL;
                              v176[5] = 0LL;
                            }
                            v402 = GetProcessHeap();
                            HeapFree(v402, 0, v176);
                          }
                          v267 = (int)v774;
                        }
                        else
                        {
                          v189 = -1073741811;
                        }
                        v10 = v189 | 0x10000000;
                        LODWORD(v757) = v10;
                        if ( v10 < 0 )
                          goto LABEL_87;
                        v276 = (const void **)lpMem;
                        LODWORD(dwBytes) = 4;
                        v277 = RtlUIntAdd(4LL, *(unsigned int *)lpMem, &dwBytes);
                        if ( v277 < 0
                          || (v277 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v277 < 0)
                          || (v277 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v276 + 4), &dwBytes), v277 < 0)
                          || (v277 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v277 < 0) )
                        {
                          v278 = v801;
                        }
                        else
                        {
                          v277 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v276 + 8), &dwBytes);
                          v278 = v801;
                          if ( v277 >= 0 )
                            v278 = dwBytes;
                          v801 = v278;
                        }
                        if ( v277 >= 0 )
                        {
                          v323 = v278;
                          v324 = GetProcessHeap();
                          v325 = HeapAlloc(v324, 8u, v323);
                          v326 = v325;
                          if ( v325 )
                          {
                            k = v325;
                            *v325 = *(_DWORD *)v276;
                            v277 = RtlULongLongAdd(v325, 4LL, &k);
                            if ( v277 >= 0 )
                            {
                              memcpy_0(k, v276[1], *(unsigned int *)v276);
                              v277 = RtlULongLongAdd(k, *(unsigned int *)v276, &k);
                              if ( v277 >= 0 )
                              {
                                v327 = k;
                                *(_DWORD *)k = *((_DWORD *)v276 + 4);
                                v277 = RtlULongLongAdd(v327, 4LL, &k);
                                if ( v277 >= 0 )
                                {
                                  memcpy_0(k, v276[3], *((unsigned int *)v276 + 4));
                                  v277 = RtlULongLongAdd(k, *((unsigned int *)v276 + 4), &k);
                                  if ( v277 >= 0 )
                                  {
                                    v328 = k;
                                    *(_DWORD *)k = *((_DWORD *)v276 + 8);
                                    v277 = RtlULongLongAdd(v328, 4LL, &k);
                                    if ( v277 >= 0 )
                                    {
                                      memcpy_0(k, v276[5], *((unsigned int *)v276 + 8));
                                      v277 = RtlULongLongAdd(k, *((unsigned int *)v276 + 8), &k);
                                      if ( v277 >= 0 )
                                      {
                                        v267 = v801;
                                        v800 = v326;
                                        v326 = 0LL;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v326 )
                            {
                              v403 = GetProcessHeap();
                              HeapFree(v403, 0, v326);
                            }
                          }
                          else
                          {
                            v277 = -1073741801;
                          }
                          v53 = 0LL;
                        }
                        v10 = v277 | 0x10000000;
                        LODWORD(v757) = v10;
                        if ( v10 < 0 )
                          goto LABEL_87;
                        v866 = v53;
                        v828 = (int)v53;
                        v867 = v53;
                        v829 = (int)v53;
                        v806 = 8;
                        v279 = RtlUIntAdd(8LL, (unsigned int)v770, &v806);
                        v10 = v279 | 0x10000000;
                        LODWORD(v757) = v279 | 0x10000000;
                        if ( v279 < 0 )
                        {
                          LODWORD(v80) = 0;
                        }
                        else
                        {
                          v281 = (v806 + 7) & 0xFFFFFFF8;
                          if ( v281 < v806 )
                          {
                            v10 = -1073741675;
                            LODWORD(v757) = -1073741675;
                            LODWORD(v80) = 0;
                          }
                          else
                          {
                            v823 = (v806 + 7) & 0xFFFFFFF8;
                            v282 = RtlUIntAdd(v281, v280, &v823);
                            v283 = v811;
                            LODWORD(v80) = 0;
                            LODWORD(v757) = v282;
                            v10 = v282;
                            if ( v282 >= 0 )
                              v283 = v823;
                            v811 = v283;
                          }
                          if ( v10 < 0 )
                            goto LABEL_87;
                          if ( !*((_QWORD *)&v763 + 1) || (unsigned int)v763 <= 1 )
                            goto LABEL_566;
                          v284 = (unsigned int *)*((_QWORD *)&v763 + 1);
                          k = (void *)*((_QWORD *)&v763 + 1);
                          while ( 1 )
                          {
                            v285 = *v284;
                            LODWORD(v757) = RtlULongLongAdd(v284, 4LL, &k);
                            v10 = (int)v757;
                            if ( (int)v757 < 0 )
                              break;
                            LODWORD(v757) = RtlULongLongAdd(k, v285, &k);
                            v10 = (int)v757;
                            if ( (int)v757 < 0 )
                              break;
                            v284 = (unsigned int *)k;
                            if ( v286 != -1 )
                            {
                              LODWORD(v757) = RtlULongLongAdd(k, 4LL, &k);
                              v10 = (int)v757;
                              if ( (int)v757 >= 0 )
                              {
                                v288 = k;
                                v828 = v287;
                                if ( !v287 )
                                  v288 = 0LL;
                                v866 = v288;
                              }
                              break;
                            }
                          }
                          if ( v10 < 0 )
                            goto LABEL_87;
                          if ( (unsigned int)v763 > 2 )
                          {
                            v289 = (unsigned int *)*((_QWORD *)&v763 + 1);
                            k = (void *)*((_QWORD *)&v763 + 1);
                            while ( 1 )
                            {
                              v290 = *v289;
                              LODWORD(v757) = RtlULongLongAdd(v289, 4LL, &k);
                              v10 = (int)v757;
                              if ( (int)v757 < 0 )
                                break;
                              LODWORD(v757) = RtlULongLongAdd(k, v290, &k);
                              v10 = (int)v757;
                              if ( (int)v757 < 0 )
                                break;
                              v289 = (unsigned int *)k;
                              if ( (unsigned int)(v292 + 1) >= 2 )
                              {
                                LODWORD(v757) = RtlULongLongAdd(k, 4LL, &k);
                                v10 = (int)v757;
                                if ( (int)v757 >= 0 )
                                {
                                  v294 = k;
                                  LODWORD(v53) = v293;
                                  if ( !v293 )
                                    v294 = 0LL;
                                  v829 = v293;
                                  v867 = v294;
                                }
                                break;
                              }
                            }
                            if ( v10 < 0 )
                              goto LABEL_87;
                            LODWORD(dwBytes) = 4;
                            LODWORD(v757) = RtlUIntAdd(4LL, v291, &dwBytes);
                            v10 = (int)v757;
                            if ( (int)v757 < 0
                              || (LODWORD(v757) = RtlUIntAdd((unsigned int)dwBytes, v295, &dwBytes),
                                  v10 = (int)v757,
                                  (int)v757 < 0)
                              || (LODWORD(v757) = RtlUIntAdd((unsigned int)dwBytes, v296, &dwBytes),
                                  v10 = (int)v757,
                                  (int)v757 < 0)
                              || (LODWORD(v757) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes),
                                  v10 = (int)v757,
                                  (int)v757 < 0) )
                            {
                              v297 = v812;
                            }
                            else
                            {
                              v10 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v53, &dwBytes);
                              LODWORD(v757) = v10;
                              v297 = v812;
                              if ( v10 >= 0 )
                                v297 = dwBytes;
                              v812 = v297;
                            }
                            if ( v10 < 0 )
                              goto LABEL_87;
                            if ( v297 > 0x400000 )
                            {
                              v10 = -2147418113;
                              goto LABEL_86;
                            }
                            v776 = v297;
                          }
                          else
                          {
LABEL_566:
                            v10 = -1073741811;
                            LODWORD(v757) = -1073741811;
                          }
                        }
                        if ( v10 < 0 )
                          goto LABEL_87;
                        v298 = v776;
                        v299 = 0;
                        v300 = GetProcessHeap();
                        v301 = (unsigned int *)HeapAlloc(v300, 8u, v298);
                        if ( v301 )
                        {
                          v302 = v301;
                          v788 = v301;
                        }
                        else
                        {
                          v302 = (unsigned int *)v788;
                          v299 = -1073741801;
                        }
                        v10 = v299 | 0x10000000;
                        LODWORD(v757) = v10;
                        if ( v10 < 0 )
                          goto LABEL_87;
                        if ( !v800 || !v302 )
                        {
                          v10 = -2147024809;
                          goto LABEL_86;
                        }
                        v895[0] = v800;
                        v897 = v776;
                        v896 = v267;
                        v895[1] = v302;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v304 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v895);
                          v305 = v776;
                          v10 = v304 | 0x10000000;
                          if ( v304 >= 0 )
                            v305 = v897;
                          v776 = v305;
                        }
                        else
                        {
                          LastError = GetLastError();
                          LODWORD(v757) = LastError;
                          v10 = LastError;
                          if ( LastError > 0 )
                          {
                            v10 = (unsigned __int16)LastError | 0x80070000;
                            LODWORD(v757) = v10;
                          }
                          v305 = v776;
                          if ( v10 < 0 )
                          {
LABEL_341:
                            if ( v10 == -805306333 )
                            {
                              v10 = -2147024774;
                              LODWORD(v757) = -2147024774;
                              goto LABEL_87;
                            }
                            if ( v10 < 0 )
                            {
LABEL_87:
                              v83 = (void *)pcchLength;
                              if ( pcchLength )
                              {
                                v84 = GetProcessHeap();
                                HeapFree(v84, 0, v83);
                              }
                              v85 = lpMem;
                              if ( lpMem )
                              {
                                v86 = (void *)*((_QWORD *)lpMem + 1);
                                if ( v86 )
                                {
                                  v87 = GetProcessHeap();
                                  HeapFree(v87, 0, v86);
                                  v85[1] = 0LL;
                                }
                                v88 = (void *)v85[3];
                                if ( v88 )
                                {
                                  v89 = GetProcessHeap();
                                  HeapFree(v89, 0, v88);
                                  v85[3] = 0LL;
                                }
                                v90 = (void *)v85[5];
                                if ( v90 )
                                {
                                  v91 = GetProcessHeap();
                                  HeapFree(v91, 0, v90);
                                  v85[5] = 0LL;
                                }
                                v92 = GetProcessHeap();
                                HeapFree(v92, 0, v85);
                                lpMem = 0LL;
                              }
                              v93 = v800;
                              if ( v800 )
                              {
                                v94 = GetProcessHeap();
                                HeapFree(v94, 0, v93);
                              }
                              v95 = v788;
                              if ( v788 )
                              {
                                v96 = GetProcessHeap();
                                HeapFree(v96, 0, v95);
                              }
                              v97 = v796;
                              if ( v796 )
                              {
                                v98 = (void *)*((_QWORD *)v796 + 1);
                                if ( v98 )
                                {
                                  v99 = GetProcessHeap();
                                  HeapFree(v99, 0, v98);
                                  v97[1] = 0LL;
                                }
                                v100 = (void *)v97[3];
                                if ( v100 )
                                {
                                  v101 = GetProcessHeap();
                                  HeapFree(v101, 0, v100);
                                  v97[3] = 0LL;
                                }
                                v102 = (void *)v97[5];
                                if ( v102 )
                                {
                                  v103 = GetProcessHeap();
                                  HeapFree(v103, 0, v102);
                                  v97[5] = 0LL;
                                }
                                v104 = GetProcessHeap();
                                HeapFree(v104, 0, v97);
                              }
                              v105 = v775;
                              if ( v775 )
                              {
                                v106 = GetProcessHeap();
                                HeapFree(v106, 0, v105);
                              }
                              if ( v10 < 0 )
                                goto LABEL_163;
                              if ( !(_DWORD)v790 )
                                goto LABEL_622;
                              if ( *((_QWORD *)&v790 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v790 + 1);
                                LODWORD(v757) = RtlULongLongAdd(*((_QWORD *)&v790 + 1), 4LL, &pcchLength);
                                v10 = (int)v757;
                                if ( (int)v757 < 0 )
                                {
                                  v107 = v831;
                                  v108 = v869;
                                }
                                else
                                {
                                  v108 = (int *)pcchLength;
                                  v831 = v107;
                                  if ( !v107 )
                                    v108 = 0LL;
                                  v869 = v108;
                                }
                                if ( (int)v757 < 0 )
                                  goto LABEL_163;
                                if ( v107 != 4 )
                                  goto LABEL_625;
                                v792 = *v108;
                              }
                              else
                              {
                                v10 = -1073741811;
                                LODWORD(v757) = -1073741811;
                              }
                              if ( v10 < 0 )
                                goto LABEL_163;
                              v10 = v792;
                              if ( v792 == -805306333 )
                                v10 = -2147024774;
                              LODWORD(v757) = v10;
                              v792 = v10;
                              if ( v10 != -2147024774 && v10 < 0 )
                                goto LABEL_163;
                              if ( (_DWORD)v790 != 6 )
                              {
LABEL_622:
                                v10 = -1073425151;
LABEL_419:
                                LODWORD(v757) = v10;
                                goto LABEL_163;
                              }
                              if ( *((_QWORD *)&v790 + 1) )
                              {
                                v109 = (void *)*((_QWORD *)&v790 + 1);
                                k = (void *)*((_QWORD *)&v790 + 1);
                                do
                                {
                                  LODWORD(v757) = RtlULongLongAdd(v109, 4LL, &k);
                                  v10 = (int)v757;
                                  if ( (int)v757 < 0 )
                                    goto LABEL_627;
                                  LODWORD(v757) = RtlULongLongAdd(k, v110, &k);
                                  v10 = (int)v757;
                                  if ( (int)v757 < 0 )
                                    goto LABEL_627;
                                  v109 = k;
                                }
                                while ( v111 == -1 );
                                LODWORD(v757) = RtlULongLongAdd(k, 4LL, &k);
                                v10 = (int)v757;
                                if ( (int)v757 < 0 )
                                {
LABEL_627:
                                  v112 = v832;
                                  v113 = v870;
                                  goto LABEL_136;
                                }
                                v113 = k;
                                v832 = v112;
                                if ( !v112 )
                                  v113 = 0LL;
                                v870 = v113;
LABEL_136:
                                if ( v10 < 0 )
                                  goto LABEL_163;
                                if ( v112 != 8 )
                                  goto LABEL_625;
                                v875 = *v113;
                              }
                              else
                              {
                                v10 = -1073741811;
                                LODWORD(v757) = -1073741811;
                              }
                              if ( v10 < 0 )
                                goto LABEL_163;
                              if ( *((_QWORD *)&v790 + 1) )
                              {
                                v114 = (void *)*((_QWORD *)&v790 + 1);
                                k = (void *)*((_QWORD *)&v790 + 1);
                                do
                                {
                                  LODWORD(v757) = RtlULongLongAdd(v114, 4LL, &k);
                                  v10 = (int)v757;
                                  if ( (int)v757 < 0 )
                                    goto LABEL_629;
                                  LODWORD(v757) = RtlULongLongAdd(k, v115, &k);
                                  v10 = (int)v757;
                                  if ( (int)v757 < 0 )
                                    goto LABEL_629;
                                  v114 = k;
                                }
                                while ( (unsigned int)(v116 + 1) < 2 );
                                LODWORD(v757) = RtlULongLongAdd(k, 4LL, &k);
                                v10 = (int)v757;
                                if ( (int)v757 < 0 )
                                {
LABEL_629:
                                  v117 = v833;
                                  v118 = v871;
                                  goto LABEL_149;
                                }
                                v118 = k;
                                v833 = v117;
                                if ( !v117 )
                                  v118 = 0LL;
                                v871 = v118;
LABEL_149:
                                if ( v10 < 0 )
                                  goto LABEL_163;
                                if ( v117 != 4 )
                                  goto LABEL_625;
                                v839 = *v118;
                              }
                              else
                              {
                                v10 = -1073741811;
                                LODWORD(v757) = -1073741811;
                              }
                              if ( v10 < 0 )
                                goto LABEL_163;
                              if ( !*((_QWORD *)&v790 + 1) )
                              {
                                v10 = -1073741811;
                                goto LABEL_419;
                              }
                              v119 = (void *)*((_QWORD *)&v790 + 1);
                              k = (void *)*((_QWORD *)&v790 + 1);
                              while ( 1 )
                              {
                                LODWORD(v757) = RtlULongLongAdd(v119, 4LL, &k);
                                v10 = (int)v757;
                                if ( (int)v757 < 0 )
                                  break;
                                LODWORD(v757) = RtlULongLongAdd(k, v120, &k);
                                v10 = (int)v757;
                                if ( (int)v757 < 0 )
                                  break;
                                v119 = k;
                                if ( (unsigned int)(v121 + 1) >= 3 )
                                {
                                  LODWORD(v757) = RtlULongLongAdd(k, 4LL, &k);
                                  v10 = (int)v757;
                                  if ( (int)v757 >= 0 )
                                  {
                                    v123 = k;
                                    v834 = v122;
                                    if ( !v122 )
                                      v123 = 0LL;
                                    v872 = v123;
                                  }
                                  break;
                                }
                              }
                              if ( v10 < 0 )
                                goto LABEL_163;
                              v356 = (unsigned int *)*((_QWORD *)&v790 + 1);
                              k = (void *)*((_QWORD *)&v790 + 1);
                              do
                              {
                                v354 = *v356;
                                LODWORD(v757) = RtlULongLongAdd(v356, 4LL, &k);
                                v10 = (int)v757;
                                if ( (int)v757 < 0 )
                                  goto LABEL_633;
                                LODWORD(v757) = RtlULongLongAdd(k, v354, &k);
                                v10 = (int)v757;
                                if ( (int)v757 < 0 )
                                  goto LABEL_633;
                                v356 = (unsigned int *)k;
                              }
                              while ( (unsigned int)(v355 + 1) < 4 );
                              LODWORD(v757) = RtlULongLongAdd(k, 4LL, &k);
                              v10 = (int)v757;
                              if ( (int)v757 < 0 )
                              {
LABEL_633:
                                v337 = v835;
                                v338 = v873;
                                goto LABEL_398;
                              }
                              v338 = (unsigned int *)k;
                              v835 = v337;
                              if ( !v337 )
                                v338 = 0LL;
                              v873 = v338;
LABEL_398:
                              if ( v10 < 0 )
                              {
                                v339 = v836;
                              }
                              else
                              {
                                if ( v337 != 4 )
                                  goto LABEL_625;
                                v339 = *v338;
                                v836 = *v338;
                              }
                              if ( v10 < 0 )
                                goto LABEL_163;
                              v340 = (unsigned int *)*((_QWORD *)&v790 + 1);
                              k = (void *)*((_QWORD *)&v790 + 1);
                              do
                              {
                                v341 = *v340;
                                LODWORD(v757) = RtlULongLongAdd(v340, 4LL, &k);
                                v10 = (int)v757;
                                if ( (int)v757 < 0 )
                                  goto LABEL_635;
                                LODWORD(v757) = RtlULongLongAdd(k, v341, &k);
                                v10 = (int)v757;
                                if ( (int)v757 < 0 )
                                  goto LABEL_635;
                                v340 = (unsigned int *)k;
                              }
                              while ( (unsigned int)(v344 + 1) < 5 );
                              LODWORD(v757) = RtlULongLongAdd(k, 4LL, &k);
                              v10 = (int)v757;
                              if ( (int)v757 < 0 )
                              {
LABEL_635:
                                v345 = v838;
                                v346 = v874;
                                goto LABEL_410;
                              }
                              v346 = k;
                              v838 = v345;
                              if ( !v345 )
                                v346 = 0LL;
                              v874 = v346;
LABEL_410:
                              if ( v10 < 0 )
                              {
                                v347 = v813;
LABEL_413:
                                if ( v10 >= 0 )
                                {
                                  if ( v851 == v875 )
                                  {
                                    v820 = v839;
                                    v819 = v339;
                                    v802 = v347;
                                    if ( v339 > 4 || v342 > 4 )
                                    {
                                      v10 = -2147024774;
                                      LODWORD(v757) = -2147024774;
                                      goto LABEL_163;
                                    }
                                    memcpy_0(v857, v343, v342);
                                    if ( v792 )
                                      v10 = v792;
                                    goto LABEL_419;
                                  }
                                  goto LABEL_622;
                                }
LABEL_163:
                                LODWORD(v3) = (_DWORD)psz;
LABEL_164:
                                v6 = (wchar_t *)v758;
                                goto LABEL_165;
                              }
                              if ( v345 == 4 )
                              {
                                v347 = *v346;
                                v813 = *v346;
                                goto LABEL_413;
                              }
LABEL_625:
                              v10 = -1073741789;
                              goto LABEL_419;
                            }
                            v306 = 0LL;
                            if ( v305 < 4 )
                            {
                              v315 = -1073741762;
                              goto LABEL_356;
                            }
                            v307 = *v302;
                            v308 = v302 + 1;
                            if ( v302 + 1 >= v302 )
                            {
                              if ( v305 - 4 < (unsigned int)v307 )
                                goto LABEL_578;
                              v309 = (unsigned int *)((char *)v308 + v307);
                              if ( (unsigned int *)((char *)v308 + v307) < v308 || (unsigned int)v307 >= 0xFFFFFFFC )
                                goto LABEL_354;
                              if ( v305 - ((_DWORD)v307 + 4) < 4 )
                                goto LABEL_578;
                              v310 = *v309;
                              v311 = v309 + 1;
                              v761 = (size_t)(v309 + 1);
                              if ( v309 + 1 < v309 )
                                goto LABEL_354;
                              v312 = v307 + 8;
                              if ( (int)v307 + 8 < (unsigned int)(v307 + 4) )
                                goto LABEL_354;
                              if ( v305 - v312 < (unsigned int)v310 )
                                goto LABEL_578;
                              v313 = (unsigned int *)((char *)v311 + v310);
                              if ( (unsigned int *)((char *)v311 + v310) < v311 )
                                goto LABEL_354;
                              v314 = v310 + v312;
                              if ( (unsigned int)v310 + v312 < v312 )
                                goto LABEL_354;
                              if ( v305 - v314 < 4 )
                                goto LABEL_578;
                              v362 = *v313;
                              v770 = v313 + 1;
                              if ( v313 + 1 >= v313 )
                              {
                                v363 = v314 + 4;
                                if ( v314 + 4 >= v314 )
                                {
                                  if ( v305 - v363 < (unsigned int)v362 )
                                    goto LABEL_578;
                                  if ( (unsigned int)v362 + v363 >= v363 )
                                  {
                                    if ( v305 == (_DWORD)v362 + v363
                                      && (unsigned int)(v307 + v362 + v310) + 12LL == v305 )
                                    {
                                      v364 = GetProcessHeap();
                                      v365 = HeapAlloc(v364, 8u, 0x30uLL);
                                      if ( !v365 )
                                      {
                                        v315 = -1073741801;
                                        LODWORD(v80) = 0;
LABEL_467:
                                        if ( v315 >= 0 )
                                        {
                                          v796 = v306;
                                          v306 = 0LL;
                                        }
                                        if ( v306 )
                                        {
                                          v412 = (void *)v306[1];
                                          if ( v412 )
                                          {
                                            v413 = GetProcessHeap();
                                            HeapFree(v413, 0, v412);
                                            v306[1] = 0LL;
                                          }
                                          v414 = (void *)v306[3];
                                          if ( v414 )
                                          {
                                            v415 = GetProcessHeap();
                                            HeapFree(v415, 0, v414);
                                            v306[3] = 0LL;
                                          }
                                          v416 = (void *)v306[5];
                                          if ( v416 )
                                          {
                                            v417 = GetProcessHeap();
                                            HeapFree(v417, 0, v416);
                                            v306[5] = 0LL;
                                          }
                                          v418 = GetProcessHeap();
                                          HeapFree(v418, 0, v306);
                                        }
LABEL_356:
                                        v10 = v315 | 0x10000000;
                                        LODWORD(v757) = v10;
                                        if ( v10 < 0 )
                                          goto LABEL_87;
                                        v197 = 0LL;
                                        v808 = 0LL;
                                        v193 = 0;
                                        v849 = 0LL;
                                        LODWORD(v757) = 0;
                                        if ( !v796
                                          || (v199 = (unsigned __int8 *)*((_QWORD *)v796 + 1), (v770 = v199) == 0LL)
                                          || !*(_DWORD *)v796 )
                                        {
                                          v193 = -1073741811;
                                          goto LABEL_359;
                                        }
                                        v200 = *(unsigned int *)v796;
                                        LODWORD(k) = 0;
                                        if ( !v200 )
                                          goto LABEL_616;
                                        v201 = v200 - 8;
                                        v779 = v201;
                                        v761 = (size_t)DirectUI::HAlloc((DirectUI *)v201);
                                        v198 = (DirectUI *)v761;
                                        if ( !v761 )
                                        {
                                          v197 = v808;
                                          goto LABEL_616;
                                        }
                                        LODWORD(v774) = 0;
                                        v195 = 0;
                                        v203 = v199;
                                        v760 = 0;
                                        v204 = (_BYTE *)v761;
                                        v205 = 0;
                                        v206 = v201 & 7;
                                        if ( (v201 & 7) == 0 )
                                        {
                                          LODWORD(dwBytes) = -1;
                                          v764 = 0;
LABEL_224:
                                          v768 = (int)v197;
                                          goto LABEL_225;
                                        }
                                        v764 = -1;
                                        v768 = 0;
                                        v419 = 0;
                                        LODWORD(dwBytes) = 0;
                                        v420 = 56;
                                        do
                                        {
                                          v421 = *v203;
                                          if ( v419 >= 4 )
                                            v205 |= v421 << v420;
                                          else
                                            LODWORD(v80) = (v421 << (v420 - 32)) | v80;
                                          ++v203;
                                          ++v419;
                                          v420 -= 8;
                                        }
                                        while ( v419 < v206 );
                                        LODWORD(v774) = v80;
                                        LODWORD(dwBytes) = v205;
                                        v422 = v205 ^ 0x699A899C;
                                        LODWORD(v197) = v80 ^ 0x92F65A5;
                                        v764 = v422;
                                        v768 = v80 ^ 0x92F65A5;
                                        v423 = 0;
                                        if ( (v201 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v423 >= 4 )
                                            {
                                              v422 = __ROL4__(v422, 8);
                                              *v204 = v422;
                                            }
                                            else
                                            {
                                              LODWORD(v197) = __ROL4__((_DWORD)v197, 8);
                                              *v204 = (_BYTE)v197;
                                            }
                                            ++v204;
                                            ++v423;
                                          }
                                          while ( v423 < v206 );
                                          LODWORD(v197) = v768;
                                          v422 = v764;
                                        }
                                        v202 = (unsigned int)(v206 - 4);
                                        if ( v206 - 4 <= 0 )
                                        {
                                          v764 = 0;
                                          v205 = 0;
                                          if ( (v202 & 0x80000000) != 0LL )
                                          {
                                            v202 = (unsigned int)(-8 * v202);
                                            LODWORD(v197) = (unsigned int)v197 >> v202 << v202;
                                            goto LABEL_224;
                                          }
                                        }
                                        else
                                        {
                                          v205 = v422 >> (8 * (4 - (v206 - 4))) << (8 * (4 - (v206 - 4)));
                                          v764 = v205;
                                        }
LABEL_225:
                                        v207 = v201 >> 3;
                                        if ( v201 >> 3 )
                                        {
                                          v208 = dwBytes;
                                          v209 = v204 + 7;
                                          v210 = (int)v774;
                                          v211 = v203 + 2;
                                          do
                                          {
                                            v212 = *(v211 - 1) | (*(v211 - 2) << 8);
                                            v213 = v211[2] << 8;
                                            v214 = *v211;
                                            v211 += 8;
                                            v215 = *(v211 - 7) | ((v214 | (v212 << 8)) << 8);
                                            v216 = v215 ^ (unsigned int)v197;
                                            v217 = *(v211 - 3) | ((*(v211 - 4) | ((*(v211 - 5) | v213) << 8)) << 8);
                                            v218 = v216 ^ v217 ^ v205 ^ 0xAC987321;
                                            v219 = (__ROL4__(v218, 10) + 4991 * __ROL4__(v218 + 1419157410, 5)) ^ v216;
                                            v220 = (43881 * __ROR4__(v219 + 133239679, 9) - __ROL4__(v219, 2)) ^ v218;
                                            v221 = (24670 * (v220 - 4991) - (v220 >> 13)) ^ v219;
                                            v222 = (2033 * __ROL4__(v221 ^ 0xAB69, 6) - __ROL4__(v221, 2)) ^ v220;
                                            v223 = (133239679 - (v222 ^ 0xAB69605E)) ^ v221;
                                            v224 = (43881 * (v223 ^ 0x137F)) ^ __ROR4__(v223, 6) ^ v222;
                                            v225 = (__ROL4__(v224, 2) + 24670 * __ROR4__(v224 + 133239679, 15)) ^ v223;
                                            v226 = (2033 * __ROR4__(v225 + 1419157410, 14) - __ROL4__(v225, 8)) ^ v224;
                                            v227 = __ROR4__(v226, 10) ^ (4991 * __ROR4__(v226 ^ 0xAB69605E, 12)) ^ v225;
                                            v228 = (v227 >> 10) ^ (43881 * (v227 ^ 0x7F1)) ^ v226;
                                            v229 = (2033 * (__ROR4__(~v228, 5) + 24670)) ^ v227;
                                            v230 = v228 ^ (v229 - 2033) ^ 0xAB69605E;
                                            v231 = ((v230 >> 2) + 4991 * __ROL4__(v228 ^ (v229 - 2033) ^ 0xAB6967AF, 2)) ^ v229;
                                            v232 = (__ROL4__(v231, 7) + 43881 * __ROR4__(v231 - 133239679, 6)) ^ v230;
                                            v233 = (24670 * (v232 ^ 0x137F) + __ROR4__(v232, 9)) ^ v231;
                                            v234 = (__ROL4__(v233, 7) + 2033 * __ROL4__(v233 ^ 0xAB69, 5)) ^ v232;
                                            v235 = v233 ^ v234 ^ 0xAC987321;
                                            v236 = (4991 * (__ROR4__(v235, 3) - 43881)) ^ v234;
                                            v237 = (24670 * __ROR4__(v236 - 133239679, 1) - __ROR4__(v236, 6)) ^ v235;
                                            v238 = (__ROL4__(v237, 14) + 2033 * __ROL4__(v237 - 1419157410, 3)) ^ v236;
                                            v239 = (4991 * __ROL4__(v238 - 1419157410, 15) - __ROR4__(v238, 14)) ^ v237;
                                            v240 = (v239 >> 3) ^ (43881 * (v239 ^ 0x605E)) ^ v238;
                                            v764 = v208 ^ v240;
                                            v208 = v217;
                                            v202 = v210 ^ __ROL4__(v240, 2) ^ (unsigned int)(24670
                                                                                           * __ROL4__(
                                                                                               v240 ^ 0x7F1137F,
                                                                                               4));
                                            v210 = v215;
                                            v768 = v202 ^ v239;
                                            *(v209 - 4) = v202 ^ v239;
                                            v768 = __ROR4__(v768, 8);
                                            *v209 = v764;
                                            v209 += 8;
                                            v764 = __ROR4__(v764, 8);
                                            *(v209 - 13) = v768;
                                            v768 = __ROR4__(v768, 8);
                                            *(v209 - 9) = v764;
                                            v764 = __ROR4__(v764, 8);
                                            *(v209 - 14) = v768;
                                            v768 = __ROR4__(v768, 8);
                                            *(v209 - 10) = v764;
                                            v764 = __ROR4__(v764, 8);
                                            *(v209 - 15) = v768;
                                            *(v209 - 11) = v764;
                                            LODWORD(v197) = __ROR4__(v768, 8);
                                            v205 = __ROR4__(v764, 8);
                                            v768 = (int)v197;
                                            v764 = v205;
                                            --v207;
                                          }
                                          while ( v207 );
                                          v195 = v760;
                                          v193 = (int)v757;
                                          v201 = v779;
                                          v198 = (DirectUI *)v761;
                                        }
                                        LODWORD(v80) = 0;
                                        for ( j = 0LL; j < v201; ++j )
                                          v195 ^= *((_BYTE *)v198 + j);
                                        if ( v195 == *(_QWORD *)((char *)v770 + v201) )
                                        {
                                          v196 = (int)k;
                                          v197 = v198;
                                          v808 = v198;
                                          v198 = 0LL;
                                          v849 = v201;
                                        }
                                        else
                                        {
                                          v197 = v808;
                                          v196 = -1073425151;
                                        }
                                        if ( v198 )
                                        {
                                          DirectUI::HFree(v198, (void *)v202);
                                          v197 = v808;
                                        }
                                        if ( v196 >= 0 )
                                        {
                                          v775 = v197;
                                          v197 = 0LL;
                                          v808 = 0LL;
                                          v787 = v849;
                                          goto LABEL_617;
                                        }
LABEL_616:
                                        v193 = -1073741823;
LABEL_617:
                                        if ( v197 )
                                        {
                                          v424 = GetProcessHeap();
                                          HeapFree(v424, 0, v197);
                                          v808 = 0LL;
                                        }
LABEL_359:
                                        v10 = v193 | 0x10000000;
                                        LODWORD(v757) = v10;
                                        if ( v10 < 0 )
                                          goto LABEL_87;
                                        LODWORD(dwBytes) = 0;
                                        v761 = (size_t)v775;
                                        if ( v787 >= 4 )
                                        {
                                          LODWORD(v770) = *(_DWORD *)v775;
                                          v72 = RtlULongLongAdd(v775, 4LL, &v761);
                                          if ( v72 < 0 )
                                            goto LABEL_85;
                                          v72 = RtlUIntAdd(0LL, v316, &dwBytes);
                                          if ( v72 < 0 )
                                            goto LABEL_85;
                                          if ( v787 - (unsigned int)dwBytes >= v318 )
                                          {
                                            v319 = *(unsigned int *)v761;
                                            v72 = RtlULongLongAdd(v761, v317, &v761);
                                            if ( v72 < 0 )
                                              goto LABEL_85;
                                            v72 = RtlUIntAdd((unsigned int)dwBytes, v320, &dwBytes);
                                            if ( v72 < 0 )
                                              goto LABEL_85;
                                            if ( v787 - (unsigned int)dwBytes >= (unsigned int)v319 )
                                            {
                                              v72 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v319, &dwBytes);
                                              if ( v72 < 0 )
                                                goto LABEL_85;
                                              v322 = (const void *)v761;
                                              if ( (unsigned __int64)v787 + v321 >= v319 + v761
                                                && v321 + v787 - v319 - v761 < 8 )
                                              {
                                                v82 = 0LL;
                                                v72 = 0;
                                                if ( !v761 )
                                                  goto LABEL_77;
                                                v72 = RtlULongLongAdd(v761, v319, &v779);
                                                if ( v72 < 0 )
                                                  goto LABEL_83;
                                                v74 = v779;
                                                if ( (unsigned __int64)v322 < v779 )
                                                {
                                                  do
                                                  {
                                                    v72 = RtlULongLongAdd(v73, 4LL, &v779);
                                                    if ( v72 < 0 )
                                                      goto LABEL_83;
                                                    if ( v779 > v76 )
                                                      goto LABEL_619;
                                                    v77 = RtlUIntAdd(4LL, *v75, &k);
                                                    v72 = v77;
                                                    if ( v77 >= 0 )
                                                      v79 = (unsigned int)k;
                                                    v830 = v79;
                                                    if ( v77 < 0 )
                                                      goto LABEL_85;
                                                    v72 = RtlULongLongAdd(v78, v79, &v761);
                                                    if ( v72 < 0 )
                                                      goto LABEL_85;
                                                    v73 = v761;
                                                    if ( v761 > v74 )
                                                      goto LABEL_619;
                                                    LODWORD(v80) = v80 + 1;
                                                  }
                                                  while ( v761 < v74 );
                                                }
                                                if ( v73 == v74 )
                                                {
LABEL_77:
                                                  if ( (_DWORD)v319 )
                                                  {
                                                    v81 = GetProcessHeap();
                                                    v82 = HeapAlloc(v81, 8u, v319);
                                                    if ( !v82 )
                                                    {
                                                      v72 = -1073741801;
                                                      goto LABEL_83;
                                                    }
                                                    v72 = 0;
                                                  }
                                                  if ( v322 )
                                                    memcpy_0(v82, v322, v319);
                                                  *((_QWORD *)&v790 + 1) = v82;
                                                  *(_QWORD *)&v790 = __PAIR64__(v319, v80);
LABEL_83:
                                                  if ( v72 < 0 || (_DWORD)v770 == (_DWORD)v790 )
                                                    goto LABEL_85;
                                                  goto LABEL_621;
                                                }
LABEL_619:
                                                v72 = -1073741811;
LABEL_85:
                                                v10 = v72 | 0x10000000;
LABEL_86:
                                                LODWORD(v757) = v10;
                                                goto LABEL_87;
                                              }
                                            }
                                          }
                                        }
LABEL_621:
                                        v72 = -1073741762;
                                        goto LABEL_85;
                                      }
                                      v315 = 0;
                                      if ( v788 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v365 = 0;
                                        v365[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v365 = v307;
                                        v366 = GetProcessHeap();
                                        v367 = HeapAlloc(v366, 8u, v307);
                                        if ( !v367 )
                                          goto LABEL_580;
                                        v365[1] = v367;
                                        memcpy_0(v367, (char *)v788 + 4, v307);
                                      }
                                      v80 = v761;
                                      if ( !v761 )
                                      {
                                        *((_DWORD *)v365 + 4) = 0;
                                        v365[3] = 0LL;
                                        goto LABEL_462;
                                      }
                                      *((_DWORD *)v365 + 4) = v310;
                                      v368 = GetProcessHeap();
                                      v369 = HeapAlloc(v368, 8u, v310);
                                      if ( v369 )
                                      {
                                        v365[3] = v369;
                                        v315 = 0;
                                        memcpy_0(v369, (const void *)v80, v310);
                                        LODWORD(v80) = 0;
LABEL_462:
                                        v370 = v770;
                                        if ( !v770 )
                                        {
                                          *((_DWORD *)v365 + 8) = 0;
                                          v365[5] = 0LL;
                                          goto LABEL_465;
                                        }
                                        *((_DWORD *)v365 + 8) = v362;
                                        v371 = GetProcessHeap();
                                        v372 = HeapAlloc(v371, 8u, v362);
                                        if ( v372 )
                                        {
                                          v365[5] = v372;
                                          v315 = 0;
                                          memcpy_0(v372, v370, v362);
LABEL_465:
                                          v306 = v365;
                                          v365 = 0LL;
                                          goto LABEL_466;
                                        }
                                        v315 = -1073741801;
LABEL_466:
                                        if ( v365 )
                                        {
                                          v405 = (void *)v365[1];
                                          if ( v405 )
                                          {
                                            v406 = GetProcessHeap();
                                            HeapFree(v406, 0, v405);
                                            v365[1] = 0LL;
                                          }
                                          v407 = (void *)v365[3];
                                          if ( v407 )
                                          {
                                            v408 = GetProcessHeap();
                                            HeapFree(v408, 0, v407);
                                            v365[3] = 0LL;
                                          }
                                          v409 = (void *)v365[5];
                                          if ( v409 )
                                          {
                                            v410 = GetProcessHeap();
                                            HeapFree(v410, 0, v409);
                                            v365[5] = 0LL;
                                          }
                                          v411 = GetProcessHeap();
                                          HeapFree(v411, 0, v365);
                                        }
                                        goto LABEL_467;
                                      }
LABEL_580:
                                      v315 = -1073741801;
                                      LODWORD(v80) = 0;
                                      goto LABEL_466;
                                    }
LABEL_578:
                                    v315 = -1073741762;
                                    goto LABEL_355;
                                  }
                                }
                              }
                            }
LABEL_354:
                            v315 = -1073741675;
LABEL_355:
                            LODWORD(v80) = 0;
                            goto LABEL_356;
                          }
                          v10 = -2147467259;
                        }
                        LODWORD(v757) = v10;
                        goto LABEL_341;
                      }
                      v243 = (unsigned int *)*((_QWORD *)&v763 + 1);
                      v761 = *((_QWORD *)&v763 + 1);
                      if ( (_DWORD)v763 )
                      {
                        do
                        {
                          v244 = RtlUIntAdd((unsigned int)v71, *v243, &k);
                          LODWORD(v757) = v244;
                          v10 = v244;
                          if ( v244 >= 0 )
                            v246 = (unsigned int)k;
                          v799 = v246;
                          if ( v244 < 0 )
                            goto LABEL_244;
                          LODWORD(v757) = RtlULongLongAdd(v245, v246, &v761);
                          v10 = (int)v757;
                          if ( (int)v757 < 0 )
                            goto LABEL_244;
                          v243 = (unsigned int *)v761;
                        }
                        while ( v247 + 1 < (unsigned int)v763 );
                      }
                      LODWORD(v757) = RtlULongLongAdd(v243, v71, &v783);
                      v10 = (int)v757;
                      if ( (int)v757 < 0 )
                        goto LABEL_244;
                      if ( (unsigned __int64)(v248 + 2) <= *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
                      {
                        v249 = v783;
                        *v248 = v71;
                        *v249 = v821;
                        LODWORD(v763) = v763 + 1;
                        goto LABEL_244;
                      }
LABEL_516:
                      v10 = -1073741789;
                      LODWORD(v757) = -1073741789;
                      goto LABEL_164;
                    }
                  }
                }
              }
              else
              {
                v10 = -1073741811;
                LODWORD(v757) = -1073741811;
              }
              if ( v10 < 0 )
                goto LABEL_164;
              goto LABEL_233;
            }
            v63 = (unsigned int *)*((_QWORD *)&v763 + 1);
            v761 = *((_QWORD *)&v763 + 1);
            if ( (_DWORD)v763 )
            {
              while ( 1 )
              {
                v64 = RtlUIntAdd(4LL, *v63, &k);
                LODWORD(v757) = v64;
                v10 = v64;
                if ( v64 >= 0 )
                  v67 = (unsigned int)k;
                v794 = v67;
                if ( v64 < 0 )
                  break;
                LODWORD(v757) = RtlULongLongAdd(v66, v67, &v761);
                v10 = (int)v757;
                if ( (int)v757 < 0 )
                  goto LABEL_63;
                v63 = (unsigned int *)v761;
                if ( v68 + 1 >= (unsigned int)v763 )
                  goto LABEL_60;
              }
              v71 = v65;
              goto LABEL_64;
            }
LABEL_60:
            LODWORD(v757) = RtlULongLongAdd(v63, 4LL, &v783);
            v10 = (int)v757;
            if ( (int)v757 < 0 )
            {
              v71 = v52;
              goto LABEL_64;
            }
            if ( (unsigned __int64)v69 + v15 + 4 <= *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
            {
              v70 = v783;
              *v69 = v15;
              memcpy_0(v70, v14, v15);
              LODWORD(v763) = v763 + 1;
LABEL_63:
              v71 = 4LL;
              goto LABEL_64;
            }
            goto LABEL_479;
          }
LABEL_476:
          v6 = (wchar_t *)v3;
          v7 = v14;
          goto LABEL_477;
        }
LABEL_48:
        LODWORD(v757) = RtlULongLongAdd(v56, 4LL, &v783);
        v10 = (int)v757;
        if ( (int)v757 < 0 )
          goto LABEL_51;
        if ( (unsigned __int64)v61 + v11 + 4 <= *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
        {
          v62 = v783;
          *v61 = v11;
          memcpy_0(v62, v3, v11);
          LODWORD(v763) = v763 + 1;
          goto LABEL_51;
        }
LABEL_479:
        v10 = -1073741789;
        goto LABEL_475;
      }
      v10 = -1073741801;
    }
LABEL_475:
    LODWORD(v757) = v10;
    goto LABEL_476;
  }
  LODWORD(v757) = -1073741801;
  v7 = 0LL;
LABEL_477:
  LODWORD(v3) = (_DWORD)psz;
LABEL_166:
  *(_QWORD *)&v763 = 0LL;
  v124 = 0LL;
  v125 = (void *)*((_QWORD *)&v763 + 1);
  if ( *((_QWORD *)&v763 + 1) )
  {
    v126 = GetProcessHeap();
    HeapFree(v126, 0, v125);
    v124 = 0LL;
    *((_QWORD *)&v763 + 1) = 0LL;
  }
  *(_QWORD *)&v790 = 0LL;
  v127 = (void *)*((_QWORD *)&v790 + 1);
  if ( *((_QWORD *)&v790 + 1) )
  {
    v128 = GetProcessHeap();
    HeapFree(v128, 0, v127);
    v124 = 0LL;
    *((_QWORD *)&v790 + 1) = 0LL;
  }
  if ( v6 )
  {
    v129 = GetProcessHeap();
    HeapFree(v129, 0, v6);
    v124 = 0LL;
  }
  if ( v7 )
  {
    v130 = GetProcessHeap();
    HeapFree(v130, 0, v7);
    v124 = 0LL;
  }
  if ( v10 >= 0 )
  {
    if ( !v802 )
    {
LABEL_176:
      v131 = v820;
      LODWORD(v3) = (_DWORD)psz;
      v860 = v819;
      v841 = v857;
      v791 = v124;
      goto LABEL_177;
    }
    v758 = 0LL;
    v773 = 0uLL;
    v425 = 0LL;
    v426 = 0LL;
    v810 = 0uLL;
    v793 = 0;
    v876 = &unk_1806BB0A0;
    v852 = 160LL;
    v427 = GetProcessHeap();
    v428 = HeapAlloc(v427, 8u, 0xA0uLL);
    v124 = 0LL;
    v429 = v428;
    if ( !v428 )
    {
LABEL_1035:
      *(_QWORD *)&v773 = 0LL;
      v749 = (void *)*((_QWORD *)&v773 + 1);
      if ( *((_QWORD *)&v773 + 1) )
      {
        v750 = GetProcessHeap();
        HeapFree(v750, 0, v749);
        v124 = 0LL;
        *((_QWORD *)&v773 + 1) = 0LL;
      }
      *(_QWORD *)&v810 = 0LL;
      v751 = (void *)*((_QWORD *)&v810 + 1);
      if ( *((_QWORD *)&v810 + 1) )
      {
        v752 = GetProcessHeap();
        HeapFree(v752, 0, v751);
        v124 = 0LL;
        *((_QWORD *)&v810 + 1) = 0LL;
      }
      if ( v425 )
      {
        v753 = GetProcessHeap();
        HeapFree(v753, 0, v425);
        v124 = 0LL;
      }
      if ( v426 )
      {
        v754 = GetProcessHeap();
        HeapFree(v754, 0, v426);
        v124 = 0LL;
      }
      goto LABEL_176;
    }
    memcpy_0(v428, v876, v852);
    v430 = (unsigned int)v852;
    v425 = v429;
    v759 = v429;
    v853 = 8LL;
    v877 = &unk_1806BB090;
    v431 = GetProcessHeap();
    v432 = (wchar_t *)HeapAlloc(v431, 8u, 8uLL);
    v124 = 0LL;
    v433 = v432;
    if ( !v432 )
    {
LABEL_1034:
      v426 = (wchar_t *)v758;
      goto LABEL_1035;
    }
    memcpy_0(v432, v877, v853);
    v434 = v853;
    v758 = v433;
    v878 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &k) < 0 )
      goto LABEL_688;
    v803 = (int)k;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)k, &dwBytes) < 0 )
      goto LABEL_688;
    if ( (int)RtlUIntAdd(v435, (unsigned int)v430, &k) < 0 )
      goto LABEL_688;
    v803 = (int)k;
    v436 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)k, &dwBytes);
    if ( (v438 | v436) < 0 )
      goto LABEL_688;
    if ( (int)RtlUIntAdd(v437, v434, &k) < 0 )
      goto LABEL_688;
    v803 = (int)k;
    v439 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)k, &dwBytes);
    if ( (v441 | v439) < 0 )
      goto LABEL_688;
    if ( (int)RtlUIntAdd(v440, (unsigned int)((_DWORD)v124 + 8), &k) < 0 )
      goto LABEL_688;
    v803 = (int)k;
    v442 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)k, &dwBytes);
    if ( (v443 | v442) < 0 )
      goto LABEL_688;
    DWORD1(v773) = dwBytes;
    v444 = dwBytes;
    v445 = GetProcessHeap();
    v446 = HeapAlloc(v445, 8u, v444);
    v124 = 0LL;
    if ( !v446 )
      goto LABEL_688;
    *((_QWORD *)&v773 + 1) = v446;
    LODWORD(v773) = 0;
    v814 = 4;
    if ( &v814 )
    {
      v447 = RtlULongLongAdd(v446, 4LL, &v783);
      if ( v447 < 0 || v448 + 2 > (_DWORD *)((char *)v448 + DWORD1(v773)) )
        goto LABEL_688;
      v449 = v783;
      *v448 = 4;
      *v449 = v814;
      LODWORD(v773) = v773 + 1;
    }
    else
    {
      v447 = -1073741811;
    }
    if ( v447 < 0 )
      goto LABEL_688;
    if ( (_DWORD)v430 )
    {
      if ( *((void **)&v773 + 1) == v124 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v430, &k) < 0 )
          goto LABEL_688;
        v840 = (int)k;
        if ( (int)RtlUIntAdd(DWORD1(v773), (unsigned int)k, (char *)&v773 + 4) < 0 )
          goto LABEL_688;
        LODWORD(v773) = v773 + 1;
        goto LABEL_669;
      }
      v450 = (unsigned int *)*((_QWORD *)&v773 + 1);
      v775 = (LPVOID)*((_QWORD *)&v773 + 1);
      if ( (unsigned int)v773 > (unsigned int)v124 )
      {
        while ( (int)RtlUIntAdd(4LL, *v450, &k) >= 0 )
        {
          v840 = (int)k;
          if ( (int)RtlULongLongAdd(v451, (unsigned int)k, &v775) < 0 )
            break;
          v450 = (unsigned int *)v775;
          if ( v452 + 1 >= (unsigned int)v773 )
            goto LABEL_664;
        }
        goto LABEL_688;
      }
LABEL_664:
      v453 = RtlULongLongAdd(v450, 4LL, &v783);
      if ( v453 < 0 || (unsigned __int64)v454 + v430 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
        goto LABEL_688;
      v455 = v783;
      *v454 = v430;
      memcpy_0(v455, v429, v430);
      LODWORD(v773) = v773 + 1;
      v124 = 0LL;
    }
    else
    {
      v453 = -1073741811;
    }
    if ( v453 < 0 )
      goto LABEL_688;
LABEL_669:
    if ( v434 )
    {
      if ( *((void **)&v773 + 1) == v124 )
      {
        if ( (int)RtlUIntAdd(4LL, v434, &k) < 0 )
          goto LABEL_688;
        v842 = (int)k;
        if ( (int)RtlUIntAdd(DWORD1(v773), (unsigned int)k, (char *)&v773 + 4) < 0 )
          goto LABEL_688;
        LODWORD(v773) = v773 + 1;
LABEL_683:
        v854 = v878;
        if ( !&v854 )
        {
          v465 = -1073741811;
LABEL_697:
          if ( v465 >= 0 )
            goto LABEL_698;
          goto LABEL_688;
        }
        if ( *((void **)&v773 + 1) == v124 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &k) >= 0 )
          {
            v843 = (int)k;
            if ( (int)RtlUIntAdd(DWORD1(v773), (unsigned int)k, (char *)&v773 + 4) >= 0 )
            {
              LODWORD(v773) = v773 + 1;
LABEL_698:
              if ( (int)RtlUIntAdd(4LL, 4LL, &k) >= 0 )
              {
                v844 = (int)k;
                if ( (int)RtlUIntAdd(v468, 8LL, &v770) >= 0 )
                {
                  v844 = (int)v770;
                  if ( (int)RtlUIntAdd(v469, (unsigned int)v770, &k) >= 0 )
                  {
                    v470 = (unsigned __int8 *)v124;
                    v825 = v124;
                    v788 = v124;
                    v471 = (unsigned int)v124;
                    v775 = v124;
                    v472 = (int)v124;
                    LODWORD(v770) = (_DWORD)v124;
                    v761 = (size_t)v124;
                    v777 = (unsigned int)v124;
                    v796 = v124;
                    v800 = v124;
                    v789 = (unsigned int)v124;
                    v855 = __rdtsc();
                    v786 = 8;
                    v473 = RtlUIntAdd(8LL, DWORD1(v773), &v786);
                    if ( v473 >= 0 )
                    {
                      v474 = (v786 + 7) & 0xFFFFFFF8;
                      if ( v474 >= v786 )
                      {
                        v786 = (v786 + 7) & 0xFFFFFFF8;
                        v475 = v474;
                        v476 = GetProcessHeap();
                        v477 = (char *)HeapAlloc(v476, 8u, v475);
                        v124 = 0LL;
                        v478 = v477;
                        if ( v477 )
                        {
                          v774 = v477;
                          *(_DWORD *)v477 = v773;
                          v473 = RtlULongLongAdd(v477, 4LL, &v774);
                          if ( v473 >= 0 )
                          {
                            v480 = v774;
                            *(_DWORD *)v774 = DWORD1(v773);
                            v473 = RtlULongLongAdd(v480, v479, &v774);
                            if ( v473 >= 0 )
                            {
                              *(_QWORD *)&v478[v786 - 8] = v855;
                              memcpy_0(v774, *((const void **)&v773 + 1), DWORD1(v773));
                              v471 = v786;
                              v124 = 0LL;
                              v788 = v478;
                              v478 = 0LL;
                            }
                          }
                          if ( v478 )
                          {
                            v481 = GetProcessHeap();
                            HeapFree(v481, 0, v478);
                            v124 = 0LL;
                          }
                        }
                        else
                        {
                          v473 = -1073741801;
                        }
                        v470 = (unsigned __int8 *)v788;
                      }
                      else
                      {
                        v473 = -1073741675;
                      }
                    }
                    v482 = v473 | 0x10000000;
                    if ( v482 < 0 )
                      goto LABEL_990;
                    v881 = (__int64 *)v124;
                    v483 = v124;
                    v882 = (__int64)v124;
                    v883 = v124;
                    v884 = (__int64)v124;
                    v827 = v124;
                    v880 = (SIZE_T)v124;
                    v779 = (SIZE_T)v124;
                    if ( v470 )
                    {
                      v485 = v471;
                      pcchLength = v471;
                      if ( v471
                        && (v782 = v471 + 8LL,
                            v486 = DirectUI::HAlloc((DirectUI *)v782),
                            v124 = 0LL,
                            v791 = v486,
                            (v487 = v486) != 0LL) )
                      {
                        v488 = 0;
                        v489 = 0LL;
                        v760 = 0;
                        do
                          v488 ^= v470[v489++];
                        while ( v489 < v471 );
                        v760 = v488;
                        v490 = v470;
                        LODWORD(v774) = 0;
                        v491 = -1;
                        LODWORD(dwBytes) = 0;
                        v767 = -1;
                        v492 = 0;
                        v493 = v487;
                        v772 = 0;
                        v494 = v471 & 7;
                        if ( (v471 & 7) != 0 )
                        {
                          LODWORD(v774) = 0;
                          LODWORD(dwBytes) = 0;
                          v495 = 0;
                          v496 = 0;
                          v497 = 56;
                          do
                          {
                            v498 = *v490;
                            if ( v496 >= 4 )
                            {
                              v499 = dwBytes;
                              v495 |= v498 << v497;
                            }
                            else
                            {
                              v499 = (v498 << (v497 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v499;
                            }
                            ++v490;
                            ++v496;
                            v497 -= 8;
                          }
                          while ( v496 < v494 );
                          LODWORD(v774) = v495;
                          v492 = v499 ^ 0xB17A307A;
                          v500 = v495 ^ 0x42F6B18D;
                          v772 = v499 ^ 0xB17A307A;
                          v501 = 0;
                          v767 = v495 ^ 0x42F6B18D;
                          if ( (v485 & 7) != 0 )
                          {
                            do
                            {
                              if ( v501 >= 4 )
                              {
                                v500 = __ROL4__(v500, 8);
                                *v493 = v500;
                              }
                              else
                              {
                                v492 = __ROL4__(v492, 8);
                                *v493 = v492;
                              }
                              ++v493;
                              ++v501;
                            }
                            while ( v501 < v494 );
                            v492 = v772;
                            v500 = v767;
                          }
                          v502 = v494 - 4;
                          if ( v502 <= 0 )
                          {
                            v491 = 0;
                            v767 = 0;
                            if ( v502 < 0 )
                            {
                              v492 = v492 >> (-8 * v502) << (-8 * v502);
                              v772 = v492;
                            }
                          }
                          else
                          {
                            v491 = v500 >> (8 * (4 - v502)) << (8 * (4 - v502));
                            v767 = v491;
                          }
                        }
                        v503 = v485 >> 3;
                        if ( v485 >> 3 )
                        {
                          v504 = (int)v774;
                          v505 = v493 + 7;
                          v506 = dwBytes;
                          v507 = v490 + 2;
                          do
                          {
                            v508 = v507[1] | ((*v507 | ((*(v507 - 1) | (*(v507 - 2) << 8)) << 8)) << 8);
                            v509 = v507[5];
                            v510 = (v507[4] | ((v507[3] | (v507[2] << 8)) << 8)) << 8;
                            v507 += 8;
                            v511 = v509 | v510;
                            v512 = v511 ^ v491;
                            v513 = v492 ^ v508 ^ (v512 - 19032) ^ 0xC81ECB17;
                            v514 = (__ROR4__(v513, 7) + 45493 * __ROR4__(v492 ^ v508 ^ (v512 - 19032), 15)) ^ v512;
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
                            v772 = v506 ^ v535;
                            v506 = v508;
                            v767 = v504 ^ v535 ^ v534 ^ 0x79AB814F;
                            v504 = v511;
                            *(v505 - 4) = v772;
                            v772 = __ROR4__(v772, 8);
                            *v505 = v767;
                            v505 += 8;
                            v767 = __ROR4__(v767, 8);
                            *(v505 - 13) = v772;
                            v772 = __ROR4__(v772, 8);
                            *(v505 - 9) = v767;
                            v767 = __ROR4__(v767, 8);
                            *(v505 - 14) = v772;
                            v772 = __ROR4__(v772, 8);
                            *(v505 - 10) = v767;
                            v767 = __ROR4__(v767, 8);
                            *(v505 - 15) = v772;
                            *(v505 - 11) = v767;
                            v492 = __ROR4__(v772, 8);
                            v491 = __ROR4__(v767, 8);
                            v772 = v492;
                            v767 = v491;
                            --v503;
                          }
                          while ( v503 );
                          v488 = v760;
                          v483 = (_QWORD *)v779;
                          v485 = pcchLength;
                          v487 = v791;
                        }
                        *(_QWORD *)&v487[v485] = v488;
                        v536 = v782;
                        v880 = v782;
                        v827 = v487;
                        v881 = &qword_1806BB098;
                        v882 = 8LL;
                        v884 = 160LL;
                        v883 = xmmword_1806BAFF0;
                        v537 = GetProcessHeap();
                        v538 = HeapAlloc(v537, 8u, 0x30uLL);
                        v124 = 0LL;
                        v539 = v538;
                        if ( v538 )
                        {
                          *v538 = v536;
                          v540 = GetProcessHeap();
                          v541 = HeapAlloc(v540, 8u, v536);
                          v124 = 0LL;
                          if ( !v541 )
                            goto LABEL_745;
                          *((_QWORD *)v539 + 1) = v541;
                          memcpy_0(v541, v487, v536);
                          v539[4] = 160;
                          v542 = GetProcessHeap();
                          v543 = HeapAlloc(v542, 8u, 0xA0uLL);
                          v124 = 0LL;
                          if ( !v543 )
                            goto LABEL_745;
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
                          v124 = 0LL;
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
LABEL_745:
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
                            v124 = 0LL;
                          }
                        }
                        else
                        {
                          v484 = -1073741801;
                        }
                        if ( v484 >= 0 )
                        {
                          v825 = v483;
                          v483 = 0LL;
                        }
                      }
                      else
                      {
                        v484 = -1073741823;
                      }
                      v553 = v827;
                      if ( v827 )
                      {
                        v554 = GetProcessHeap();
                        HeapFree(v554, 0, v553);
                        v124 = 0LL;
                        v827 = 0LL;
                      }
                      if ( v483 )
                      {
                        v555 = (void *)v483[1];
                        if ( v555 )
                        {
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v555);
                          v483[1] = 0LL;
                        }
                        v557 = (void *)v483[3];
                        if ( v557 )
                        {
                          v558 = GetProcessHeap();
                          HeapFree(v558, 0, v557);
                          v483[3] = 0LL;
                        }
                        v559 = (void *)v483[5];
                        if ( v559 )
                        {
                          v560 = GetProcessHeap();
                          HeapFree(v560, 0, v559);
                          v483[5] = 0LL;
                        }
                        v561 = GetProcessHeap();
                        HeapFree(v561, 0, v483);
                        v124 = 0LL;
                      }
                      v472 = (int)v770;
                    }
                    else
                    {
                      v484 = -1073741811;
                    }
                    v482 = v484 | 0x10000000;
                    if ( v482 < 0 )
                      goto LABEL_990;
                    v562 = (const void **)v825;
                    LODWORD(dwBytes) = 4;
                    v564 = RtlUIntAdd(4LL, *(unsigned int *)v825, &dwBytes);
                    if ( v564 < 0
                      || (v564 = RtlUIntAdd((unsigned int)dwBytes, v563, &dwBytes), v564 < 0)
                      || (v564 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v562 + 4), &dwBytes), v564 < 0)
                      || (v564 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v564 < 0) )
                    {
                      v565 = v804;
                    }
                    else
                    {
                      v564 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v562 + 8), &dwBytes);
                      v565 = v804;
                      if ( v564 >= 0 )
                        v565 = dwBytes;
                      v804 = v565;
                    }
                    if ( v564 >= 0 )
                    {
                      v566 = v565;
                      v567 = GetProcessHeap();
                      v568 = HeapAlloc(v567, 8u, v566);
                      v124 = 0LL;
                      v569 = v568;
                      if ( v568 )
                      {
                        v770 = v568;
                        *v568 = *(_DWORD *)v562;
                        v564 = RtlULongLongAdd(v568, 4LL, &v770);
                        if ( v564 >= 0 )
                        {
                          memcpy_0(v770, v562[1], *(unsigned int *)v562);
                          v570 = RtlULongLongAdd(v770, *(unsigned int *)v562, &v770);
                          v124 = 0LL;
                          v564 = v570;
                          if ( v570 >= 0 )
                          {
                            v571 = v770;
                            *(_DWORD *)v770 = *((_DWORD *)v562 + 4);
                            v564 = RtlULongLongAdd(v571, 4LL, &v770);
                            if ( v564 >= 0 )
                            {
                              memcpy_0(v770, v562[3], *((unsigned int *)v562 + 4));
                              v572 = RtlULongLongAdd(v770, *((unsigned int *)v562 + 4), &v770);
                              v124 = 0LL;
                              v564 = v572;
                              if ( v572 >= 0 )
                              {
                                v573 = v770;
                                *(_DWORD *)v770 = *((_DWORD *)v562 + 8);
                                v564 = RtlULongLongAdd(v573, 4LL, &v770);
                                if ( v564 >= 0 )
                                {
                                  memcpy_0(v770, v562[5], *((unsigned int *)v562 + 8));
                                  v574 = RtlULongLongAdd(v770, *((unsigned int *)v562 + 8), &v770);
                                  v124 = 0LL;
                                  v564 = v574;
                                  if ( v574 >= 0 )
                                  {
                                    v472 = v804;
                                    v775 = v569;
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
                          v124 = 0LL;
                        }
                      }
                      else
                      {
                        v564 = -1073741801;
                      }
                    }
                    v482 = v564 | 0x10000000;
                    if ( v482 < 0 )
                      goto LABEL_990;
                    v885 = v124;
                    v576 = 0;
                    v845 = (int)v124;
                    v846 = 0;
                    v886 = 0LL;
                    v805 = 8;
                    v577 = RtlUIntAdd(8LL, (unsigned int)k, &v805);
                    v482 = v577 | 0x10000000;
                    if ( v577 < 0 )
                      goto LABEL_826;
                    v579 = (v805 + 7) & 0xFFFFFFF8;
                    if ( v579 >= v805 )
                    {
                      v816 = (v805 + 7) & 0xFFFFFFF8;
                      v580 = RtlUIntAdd(v579, v578, &v816);
                      v581 = v817;
                      v482 = v580;
                      if ( v580 >= 0 )
                        v581 = v816;
                      v817 = v581;
                    }
                    else
                    {
                      v482 = -1073741675;
                    }
                    if ( v482 < 0 )
                      goto LABEL_826;
                    if ( !*((_QWORD *)&v773 + 1) || (unsigned int)v773 <= 1 )
                      goto LABEL_825;
                    v582 = (unsigned int *)*((_QWORD *)&v773 + 1);
                    k = (void *)*((_QWORD *)&v773 + 1);
                    while ( 1 )
                    {
                      v583 = *v582;
                      v482 = RtlULongLongAdd(v582, 4LL, &k);
                      if ( v482 < 0 )
                        break;
                      v482 = RtlULongLongAdd(k, v583, &k);
                      if ( v482 < 0 )
                        break;
                      v582 = (unsigned int *)k;
                      if ( v584 != -1 )
                      {
                        v482 = RtlULongLongAdd(k, 4LL, &k);
                        if ( v482 >= 0 )
                        {
                          v586 = k;
                          v845 = v585;
                          if ( !v585 )
                            v586 = 0LL;
                          v885 = v586;
                        }
                        break;
                      }
                    }
                    if ( v482 < 0 )
                      goto LABEL_826;
                    if ( (unsigned int)v773 > 2 )
                    {
                      v587 = (unsigned int *)*((_QWORD *)&v773 + 1);
                      k = (void *)*((_QWORD *)&v773 + 1);
                      while ( 1 )
                      {
                        v588 = *v587;
                        v482 = RtlULongLongAdd(v587, 4LL, &k);
                        if ( v482 < 0 )
                          break;
                        v482 = RtlULongLongAdd(k, v588, &k);
                        if ( v482 < 0 )
                          break;
                        v587 = (unsigned int *)k;
                        if ( (unsigned int)(v590 + 1) >= 2 )
                        {
                          v482 = RtlULongLongAdd(k, 4LL, &k);
                          if ( v482 >= 0 )
                          {
                            v592 = k;
                            v576 = v591;
                            if ( !v591 )
                              v592 = 0LL;
                            v846 = v591;
                            v886 = v592;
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
                          v124 = 0LL;
                        }
                        else
                        {
                          v595 = RtlUIntAdd((unsigned int)dwBytes, v594, &dwBytes);
                          v124 = 0LL;
                          v482 = v595;
                          if ( v595 >= 0 )
                          {
                            v482 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                            if ( v482 >= 0 )
                            {
                              v482 = RtlUIntAdd((unsigned int)dwBytes, v576, &dwBytes);
                              v596 = v818;
                              if ( v482 >= 0 )
                                v596 = dwBytes;
                              v818 = v596;
                              goto LABEL_832;
                            }
                          }
                        }
                        v596 = v818;
LABEL_832:
                        if ( v482 < 0 )
                        {
LABEL_990:
                          v717 = v788;
                          if ( v788 )
                          {
                            v718 = GetProcessHeap();
                            HeapFree(v718, 0, v717);
                            v124 = 0LL;
                          }
                          v719 = v825;
                          if ( v825 )
                          {
                            v720 = (void *)*((_QWORD *)v825 + 1);
                            if ( v720 )
                            {
                              v721 = GetProcessHeap();
                              HeapFree(v721, 0, v720);
                              v719[1] = 0LL;
                            }
                            v722 = (void *)v719[3];
                            if ( v722 )
                            {
                              v723 = GetProcessHeap();
                              HeapFree(v723, 0, v722);
                              v719[3] = 0LL;
                            }
                            v724 = (void *)v719[5];
                            if ( v724 )
                            {
                              v725 = GetProcessHeap();
                              HeapFree(v725, 0, v724);
                              v719[5] = 0LL;
                            }
                            v726 = GetProcessHeap();
                            HeapFree(v726, 0, v719);
                            v124 = 0LL;
                            v825 = 0LL;
                          }
                          v727 = v775;
                          if ( v775 )
                          {
                            v728 = GetProcessHeap();
                            HeapFree(v728, 0, v727);
                            v124 = 0LL;
                          }
                          v729 = (void *)v761;
                          if ( v761 )
                          {
                            v730 = GetProcessHeap();
                            HeapFree(v730, 0, v729);
                            v124 = 0LL;
                          }
                          v731 = v796;
                          if ( v796 )
                          {
                            v732 = (void *)*((_QWORD *)v796 + 1);
                            if ( v732 )
                            {
                              v733 = GetProcessHeap();
                              HeapFree(v733, 0, v732);
                              v731[1] = 0LL;
                            }
                            v734 = (void *)v731[3];
                            if ( v734 )
                            {
                              v735 = GetProcessHeap();
                              HeapFree(v735, 0, v734);
                              v731[3] = 0LL;
                            }
                            v736 = (void *)v731[5];
                            if ( v736 )
                            {
                              v737 = GetProcessHeap();
                              HeapFree(v737, 0, v736);
                              v731[5] = 0LL;
                            }
                            v738 = GetProcessHeap();
                            HeapFree(v738, 0, v731);
                            v124 = 0LL;
                          }
                          v739 = v800;
                          if ( v800 )
                          {
                            v740 = GetProcessHeap();
                            HeapFree(v740, 0, v739);
                            v124 = 0LL;
                          }
                          if ( v482 >= 0 )
                          {
                            if ( (_DWORD)v810 )
                            {
                              v741 = (unsigned int *)*((_QWORD *)&v810 + 1);
                              if ( *((_QWORD *)&v810 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v810 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v810 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v745 = (int *)pcchLength;
                                  v888 = v744;
                                  if ( !v744 )
                                    v745 = (int *)v124;
                                  v898 = v745;
                                  if ( v744 == v742 )
                                  {
                                    v793 = *v745;
                                    if ( v793 >= 0 && v743 > 1 )
                                    {
                                      for ( k = v741;
                                            (int)RtlULongLongAdd(v741, 4LL, &k) >= 0
                                         && (int)RtlULongLongAdd(k, *v741, &k) >= 0;
                                            v741 = (unsigned int *)k )
                                      {
                                        if ( v746 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(k, 4LL, &k) >= 0 )
                                          {
                                            v748 = k;
                                            v862 = v747;
                                            if ( !v747 )
                                              v748 = v124;
                                            v899 = v748;
                                            if ( v747 == 8 )
                                              v900 = *v748;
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
                          v425 = v759;
                          goto LABEL_1034;
                        }
                        if ( v596 > 0x400000 )
                        {
                          v482 = -2147418113;
                          goto LABEL_990;
                        }
                        v777 = v596;
LABEL_827:
                        if ( v482 < 0 )
                          goto LABEL_990;
                        v597 = v777;
                        v598 = (int)v124;
                        v599 = GetProcessHeap();
                        v600 = (unsigned int *)HeapAlloc(v599, 8u, v597);
                        v124 = 0LL;
                        if ( v600 )
                        {
                          v601 = v600;
                          v761 = (size_t)v600;
                        }
                        else
                        {
                          v601 = (unsigned int *)v761;
                          v598 = -1073741801;
                        }
                        v482 = v598 | 0x10000000;
                        if ( v482 < 0 )
                          goto LABEL_990;
                        if ( !v775 || !v601 )
                        {
                          v482 = -2147024809;
                          goto LABEL_990;
                        }
                        v891[0] = v775;
                        v893 = v777;
                        v892 = v472;
                        v891[1] = v601;
                        v894 = 0;
                        v602 = 0LL;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v603 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v604 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v603)(
                                   134LL,
                                   v891,
                                   32LL,
                                   0LL);
                          v605 = v777;
                          v482 = v604 | 0x10000000;
                          if ( v604 >= 0 )
                            v605 = v893;
                          v777 = v605;
                        }
                        else
                        {
                          v606 = GetLastError();
                          v482 = v606;
                          if ( v606 > 0 )
                            v482 = (unsigned __int16)v606 | 0x80070000;
                          if ( v482 >= 0 )
                            v482 = -2147467259;
                          v605 = v777;
                        }
                        v124 = 0LL;
                        if ( v482 == -805306333 )
                        {
                          v482 = -2147024774;
                          goto LABEL_990;
                        }
                        if ( v482 < 0 )
                          goto LABEL_990;
                        if ( v605 >= 4 )
                        {
                          v607 = *v601;
                          v608 = v601 + 1;
                          if ( v601 + 1 < v601 )
                            goto LABEL_910;
                          if ( v605 - 4 >= (unsigned int)v607 )
                          {
                            v609 = (unsigned int *)((char *)v608 + v607);
                            v779 = (SIZE_T)v608 + v607;
                            if ( (unsigned int *)((char *)v608 + v607) < v608 || (unsigned int)v607 >= 0xFFFFFFFC )
                              goto LABEL_910;
                            if ( v605 - ((_DWORD)v607 + 4) >= 4 )
                            {
                              v610 = (unsigned int)*v609;
                              v611 = v609 + 1;
                              LODWORD(k) = *v609;
                              if ( v609 + 1 < v609 )
                                goto LABEL_910;
                              v612 = v607 + 8;
                              if ( (int)v607 + 8 < (unsigned int)(v607 + 4) )
                                goto LABEL_910;
                              if ( v605 - v612 >= (unsigned int)v610 )
                              {
                                v613 = (_DWORD *)((char *)v611 + v610);
                                pcchLength = v610;
                                if ( (_DWORD *)((char *)v611 + v610) >= v611 )
                                {
                                  v614 = v610 + v612;
                                  if ( (unsigned int)v610 + v612 >= v612 )
                                  {
                                    if ( v605 - v614 < 4 )
                                      goto LABEL_875;
                                    v615 = *v613;
                                    v791 = v613 + 1;
                                    if ( v613 + 1 >= v613 )
                                    {
                                      v616 = v614 + 4;
                                      if ( v614 + 4 >= v614 )
                                      {
                                        if ( v605 - v616 < (unsigned int)v615 )
                                          goto LABEL_875;
                                        if ( (unsigned int)v615 + v616 >= v616 )
                                        {
                                          if ( v605 == (_DWORD)v615 + v616
                                            && (unsigned int)(v607 + v615 + v610) + 12LL == v605 )
                                          {
                                            v617 = GetProcessHeap();
                                            v618 = HeapAlloc(v617, 8u, 0x30uLL);
                                            v124 = 0LL;
                                            v619 = v618;
                                            if ( !v618 )
                                            {
                                              v620 = -1073741801;
                                              goto LABEL_900;
                                            }
                                            v620 = 0;
                                            if ( v761 == -4LL )
                                            {
                                              *(_DWORD *)v618 = 0;
                                              v618[1] = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v618 = v607;
                                              v623 = GetProcessHeap();
                                              v624 = HeapAlloc(v623, 8u, v607);
                                              v124 = 0LL;
                                              if ( !v624 )
                                                goto LABEL_881;
                                              v619[1] = v624;
                                              memcpy_0(v624, (const void *)(v761 + 4), v607);
                                              v124 = 0LL;
                                            }
                                            v625 = (const void *)(v779 + 4);
                                            if ( v779 == -4LL )
                                            {
                                              *((_DWORD *)v619 + 4) = 0;
                                              v619[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v619 + 4) = (_DWORD)k;
                                              v626 = GetProcessHeap();
                                              v627 = HeapAlloc(v626, 8u, pcchLength);
                                              v124 = 0LL;
                                              if ( !v627 )
                                                goto LABEL_881;
                                              v619[3] = v627;
                                              v620 = 0;
                                              memcpy_0(v627, v625, pcchLength);
                                              v124 = 0LL;
                                            }
                                            v628 = v791;
                                            if ( !v791 )
                                            {
                                              *((_DWORD *)v619 + 8) = 0;
                                              v619[5] = 0LL;
                                              goto LABEL_891;
                                            }
                                            *((_DWORD *)v619 + 8) = v615;
                                            v629 = GetProcessHeap();
                                            v630 = HeapAlloc(v629, 8u, v615);
                                            v124 = 0LL;
                                            if ( v630 )
                                            {
                                              v619[5] = v630;
                                              v620 = 0;
                                              memcpy_0(v630, v628, v615);
                                              v124 = 0LL;
LABEL_891:
                                              v602 = v619;
                                              v619 = 0LL;
LABEL_892:
                                              if ( v619 )
                                              {
                                                v631 = (void *)v619[1];
                                                if ( v631 )
                                                {
                                                  v632 = GetProcessHeap();
                                                  HeapFree(v632, 0, v631);
                                                  v619[1] = 0LL;
                                                }
                                                v633 = (void *)v619[3];
                                                if ( v633 )
                                                {
                                                  v634 = GetProcessHeap();
                                                  HeapFree(v634, 0, v633);
                                                  v619[3] = 0LL;
                                                }
                                                v635 = (void *)v619[5];
                                                if ( v635 )
                                                {
                                                  v636 = GetProcessHeap();
                                                  HeapFree(v636, 0, v635);
                                                  v619[5] = 0LL;
                                                }
                                                v637 = GetProcessHeap();
                                                HeapFree(v637, 0, v619);
                                                v124 = 0LL;
                                              }
LABEL_900:
                                              if ( v620 >= 0 )
                                              {
                                                v796 = v602;
                                                v602 = 0LL;
                                              }
                                              if ( v602 )
                                              {
                                                v638 = (void *)v602[1];
                                                if ( v638 )
                                                {
                                                  v639 = GetProcessHeap();
                                                  HeapFree(v639, 0, v638);
                                                  v602[1] = 0LL;
                                                }
                                                v640 = (void *)v602[3];
                                                if ( v640 )
                                                {
                                                  v641 = GetProcessHeap();
                                                  HeapFree(v641, 0, v640);
                                                  v602[3] = 0LL;
                                                }
                                                v642 = (void *)v602[5];
                                                if ( v642 )
                                                {
                                                  v621 = GetProcessHeap();
                                                  HeapFree(v621, 0, v642);
                                                  v602[5] = 0LL;
                                                }
                                                v622 = GetProcessHeap();
                                                HeapFree(v622, 0, v602);
                                                goto LABEL_877;
                                              }
LABEL_911:
                                              v482 = v620 | 0x10000000;
                                              if ( v482 < 0 )
                                                goto LABEL_990;
                                              v643 = 0LL;
                                              v809 = 0LL;
                                              v644 = 0;
                                              v856 = 0LL;
                                              LODWORD(k) = 0;
                                              if ( !v796
                                                || (v645 = (unsigned __int8 *)*((_QWORD *)v796 + 1), (v791 = v645) == 0LL)
                                                || !*(_DWORD *)v796 )
                                              {
                                                v644 = -1073741811;
                                                goto LABEL_953;
                                              }
                                              v646 = *(unsigned int *)v796;
                                              LODWORD(v770) = 0;
                                              if ( !v646 )
                                                goto LABEL_950;
                                              v647 = v646 - 8;
                                              v779 = v647;
                                              v648 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v647);
                                              v124 = 0LL;
                                              pcchLength = (size_t)v648;
                                              v650 = v648;
                                              if ( !v648 )
                                              {
                                                v643 = v809;
                                                goto LABEL_950;
                                              }
                                              v651 = 0;
                                              v760 = 0;
                                              v652 = v645;
                                              v653 = v650;
                                              v654 = 0;
                                              v655 = v647 & 7;
                                              if ( (v647 & 7) != 0 )
                                              {
                                                v769 = 0;
                                                v765 = -1;
                                                v656 = 0;
                                                v781 = 0;
                                                LODWORD(v774) = 0;
                                                v657 = 56;
                                                do
                                                {
                                                  v658 = *v652;
                                                  if ( (int)v124 >= 4 )
                                                    v656 |= v658 << v657;
                                                  else
                                                    v654 |= v658 << (v657 - 32);
                                                  ++v652;
                                                  LODWORD(v124) = (_DWORD)v124 + 1;
                                                  v657 -= 8;
                                                }
                                                while ( (int)v124 < v655 );
                                                v10 = (int)v757;
                                                v781 = v656;
                                                LODWORD(v774) = v654;
                                                v654 ^= 0x92F65A5u;
                                                v659 = v656 ^ 0x699A899C;
                                                v124 = 0LL;
                                                v769 = v654;
                                                v765 = v659;
                                                v660 = 0;
                                                if ( (v647 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v660 >= 4 )
                                                    {
                                                      v659 = __ROL4__(v659, 8);
                                                      *(_BYTE *)v653 = v659;
                                                    }
                                                    else
                                                    {
                                                      v654 = __ROL4__(v654, 8);
                                                      *(_BYTE *)v653 = v654;
                                                    }
                                                    v653 = (DirectUI *)((char *)v653 + 1);
                                                    ++v660;
                                                  }
                                                  while ( v660 < v655 );
                                                  v654 = v769;
                                                  v659 = v765;
                                                }
                                                v649 = (unsigned int)(v655 - 4);
                                                if ( v655 - 4 > 0 )
                                                {
                                                  v661 = v659 >> (8 * (4 - (v655 - 4))) << (8 * (4 - (v655 - 4)));
                                                  v765 = v661;
                                                  goto LABEL_936;
                                                }
                                                v765 = 0;
                                                v661 = 0;
                                                if ( (v649 & 0x80000000) == 0LL )
                                                {
LABEL_936:
                                                  v662 = v647 >> 3;
                                                  if ( v647 >> 3 )
                                                  {
                                                    v663 = (int)v774;
                                                    v664 = (char *)v653 + 7;
                                                    v665 = v781;
                                                    v666 = v652 + 2;
                                                    v667 = v662;
                                                    do
                                                    {
                                                      v668 = *(v666 - 1) | (*(v666 - 2) << 8);
                                                      v669 = v666[2] << 8;
                                                      v670 = *v666;
                                                      v666 += 8;
                                                      v671 = *(v666 - 7) | ((v670 | (v668 << 8)) << 8);
                                                      v672 = v671 ^ v654;
                                                      v673 = *(v666 - 3) | ((*(v666 - 4) | ((*(v666 - 5) | v669) << 8)) << 8);
                                                      v674 = v672 ^ v673 ^ v661 ^ 0xAC987321;
                                                      v675 = (__ROL4__(v674, 10) + 4991 * __ROL4__(v674 + 1419157410, 5)) ^ v672;
                                                      v676 = (43881 * __ROR4__(v675 + 133239679, 9) - __ROL4__(v675, 2)) ^ v674;
                                                      v677 = (24670 * (v676 - 4991) - (v676 >> 13)) ^ v675;
                                                      v678 = (2033 * __ROL4__(v677 ^ 0xAB69, 6) - __ROL4__(v677, 2)) ^ v676;
                                                      v679 = (133239679 - (v678 ^ 0xAB69605E)) ^ v677;
                                                      v680 = (43881 * (v679 ^ 0x137F)) ^ __ROR4__(v679, 6) ^ v678;
                                                      v681 = (__ROL4__(v680, 2) + 24670 * __ROR4__(v680 + 133239679, 15)) ^ v679;
                                                      v682 = (2033 * __ROR4__(v681 + 1419157410, 14) - __ROL4__(v681, 8)) ^ v680;
                                                      v683 = __ROR4__(v682, 10) ^ (4991 * __ROR4__(
                                                                                            v682 ^ 0xAB69605E,
                                                                                            12)) ^ v681;
                                                      v684 = (v683 >> 10) ^ (43881 * (v683 ^ 0x7F1)) ^ v682;
                                                      v685 = (2033 * (__ROR4__(~v684, 5) + 24670)) ^ v683;
                                                      v686 = v684 ^ (v685 - 2033) ^ 0xAB69605E;
                                                      v687 = ((v686 >> 2)
                                                            + 4991 * __ROL4__(v684 ^ (v685 - 2033) ^ 0xAB6967AF, 2)) ^ v685;
                                                      v688 = (__ROL4__(v687, 7) + 43881 * __ROR4__(v687 - 133239679, 6)) ^ v686;
                                                      v689 = (24670 * (v688 ^ 0x137F) + __ROR4__(v688, 9)) ^ v687;
                                                      v690 = (__ROL4__(v689, 7) + 2033 * __ROL4__(v689 ^ 0xAB69, 5)) ^ v688;
                                                      v691 = v689 ^ v690 ^ 0xAC987321;
                                                      v692 = (4991 * (__ROR4__(v691, 3) - 43881)) ^ v690;
                                                      v693 = (24670 * __ROR4__(v692 - 133239679, 1) - __ROR4__(v692, 6)) ^ v691;
                                                      v694 = (__ROL4__(v693, 14) + 2033 * __ROL4__(v693 - 1419157410, 3)) ^ v692;
                                                      v695 = (4991 * __ROL4__(v694 - 1419157410, 15) - __ROR4__(v694, 14)) ^ v693;
                                                      v696 = (v695 >> 3) ^ (43881 * (v695 ^ 0x605E)) ^ v694;
                                                      v765 = v665 ^ v696;
                                                      v665 = v673;
                                                      v649 = v663 ^ v695 ^ __ROL4__(v696, 2) ^ (24670
                                                                                              * __ROL4__(
                                                                                                  v696 ^ 0x7F1137F,
                                                                                                  4));
                                                      v663 = v671;
                                                      v769 = v649;
                                                      *(v664 - 4) = v649;
                                                      v769 = __ROR4__(v769, 8);
                                                      *v664 = v765;
                                                      v664 += 8;
                                                      v765 = __ROR4__(v765, 8);
                                                      *(v664 - 13) = v769;
                                                      v769 = __ROR4__(v769, 8);
                                                      *(v664 - 9) = v765;
                                                      v765 = __ROR4__(v765, 8);
                                                      *(v664 - 14) = v769;
                                                      v769 = __ROR4__(v769, 8);
                                                      *(v664 - 10) = v765;
                                                      v765 = __ROR4__(v765, 8);
                                                      *(v664 - 15) = v769;
                                                      *(v664 - 11) = v765;
                                                      v654 = __ROR4__(v769, 8);
                                                      v661 = __ROR4__(v765, 8);
                                                      v769 = v654;
                                                      v765 = v661;
                                                      --v667;
                                                    }
                                                    while ( v667 );
                                                    v651 = v760;
                                                    v124 = 0LL;
                                                    v10 = (int)v757;
                                                    v644 = (int)k;
                                                    v647 = v779;
                                                    v650 = (DirectUI *)pcchLength;
                                                  }
                                                  for ( m = 0LL; m < v647; ++m )
                                                    v651 ^= *((_BYTE *)v650 + m);
                                                  if ( v651 == *(_QWORD *)((char *)v791 + v647) )
                                                  {
                                                    v698 = (int)v770;
                                                    v643 = v650;
                                                    v809 = v650;
                                                    v650 = 0LL;
                                                    v856 = v647;
                                                  }
                                                  else
                                                  {
                                                    v643 = v809;
                                                    v698 = -1073425151;
                                                  }
                                                  if ( v650 )
                                                  {
                                                    DirectUI::HFree(v650, (void *)v649);
                                                    v643 = v809;
                                                    v124 = 0LL;
                                                  }
                                                  if ( v698 >= 0 )
                                                  {
                                                    v800 = v643;
                                                    v643 = 0LL;
                                                    v809 = 0LL;
                                                    v789 = v856;
                                                    goto LABEL_951;
                                                  }
LABEL_950:
                                                  v644 = -1073741823;
LABEL_951:
                                                  if ( v643 )
                                                  {
                                                    v699 = GetProcessHeap();
                                                    HeapFree(v699, 0, v643);
                                                    v124 = 0LL;
                                                    v809 = 0LL;
                                                  }
LABEL_953:
                                                  v482 = v644 | 0x10000000;
                                                  if ( v482 < 0 )
                                                    goto LABEL_990;
                                                  k = v800;
                                                  LODWORD(dwBytes) = 0;
                                                  if ( v789 >= 4 )
                                                  {
                                                    LODWORD(v770) = *(_DWORD *)v800;
                                                    v701 = RtlULongLongAdd(v800, 4LL, &k);
                                                    if ( v701 < 0 )
                                                      goto LABEL_989;
                                                    v701 = RtlUIntAdd(0LL, v700, &dwBytes);
                                                    if ( v701 < 0 )
                                                      goto LABEL_989;
                                                    if ( v789 - (unsigned int)dwBytes >= (unsigned int)v702 )
                                                    {
                                                      v703 = *(unsigned int *)k;
                                                      v701 = RtlULongLongAdd(k, v702, &k);
                                                      if ( v701 < 0 )
                                                        goto LABEL_989;
                                                      v701 = RtlUIntAdd((unsigned int)dwBytes, v704, &dwBytes);
                                                      if ( v701 < 0 )
                                                        goto LABEL_989;
                                                      if ( v789 - (unsigned int)dwBytes >= (unsigned int)v703 )
                                                      {
                                                        v701 = RtlUIntAdd(
                                                                 (unsigned int)dwBytes,
                                                                 (unsigned int)v703,
                                                                 &dwBytes);
                                                        if ( v701 < 0 )
                                                          goto LABEL_989;
                                                        v706 = k;
                                                        if ( (unsigned __int64)v789 + v705 >= (unsigned __int64)k + v703
                                                          && v705 + v789 - v703 - (unsigned __int64)k < 8 )
                                                        {
                                                          v781 = (int)v124;
                                                          v707 = v124;
                                                          v701 = (int)v124;
                                                          if ( !k )
                                                          {
LABEL_977:
                                                            if ( (_DWORD)v703 )
                                                            {
                                                              v715 = GetProcessHeap();
                                                              v716 = HeapAlloc(v715, 8u, v703);
                                                              v124 = 0LL;
                                                              v707 = v716;
                                                              if ( !v716 )
                                                              {
                                                                v701 = -1073741801;
                                                                goto LABEL_986;
                                                              }
                                                              v701 = 0;
                                                            }
                                                            if ( v706 )
                                                            {
                                                              memcpy_0(v707, v706, v703);
                                                              v124 = 0LL;
                                                            }
                                                            *(_QWORD *)&v810 = __PAIR64__(v703, v781);
                                                            *((_QWORD *)&v810 + 1) = v707;
LABEL_986:
                                                            if ( v701 < 0 || (_DWORD)v770 == (_DWORD)v810 )
                                                              goto LABEL_989;
                                                            goto LABEL_988;
                                                          }
                                                          v701 = RtlULongLongAdd(k, (unsigned int)v703, &v782);
                                                          if ( v701 < 0 )
                                                            goto LABEL_986;
                                                          v709 = v782;
                                                          if ( (unsigned __int64)v706 < v782 )
                                                          {
                                                            while ( 1 )
                                                            {
                                                              v701 = RtlULongLongAdd(v708, 4LL, &v782);
                                                              if ( v701 < 0 )
                                                                break;
                                                              if ( v782 > v711 )
                                                                goto LABEL_980;
                                                              v712 = RtlUIntAdd(4LL, *v710, &k);
                                                              v701 = v712;
                                                              if ( v712 >= 0 )
                                                                v714 = (unsigned int)k;
                                                              v847 = v714;
                                                              if ( v712 < 0 )
                                                                break;
                                                              v701 = RtlULongLongAdd(v713, v714, &v779);
                                                              if ( v701 < 0 )
                                                                break;
                                                              v708 = v779;
                                                              if ( v779 > v709 )
                                                                goto LABEL_980;
                                                              ++v781;
                                                              if ( v779 >= v709 )
                                                                goto LABEL_975;
                                                            }
                                                            v124 = 0LL;
                                                            goto LABEL_986;
                                                          }
LABEL_975:
                                                          if ( v708 == v709 )
                                                          {
                                                            v124 = 0LL;
                                                            goto LABEL_977;
                                                          }
LABEL_980:
                                                          v701 = -1073741811;
                                                          v124 = 0LL;
LABEL_989:
                                                          v482 = v701 | 0x10000000;
                                                          goto LABEL_990;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_988:
                                                  v701 = -1073741762;
                                                  goto LABEL_989;
                                                }
                                                v649 = (unsigned int)(-8 * v649);
                                                v654 = v654 >> v649 << v649;
                                              }
                                              else
                                              {
                                                LODWORD(v774) = 0;
                                                v661 = 0;
                                                v765 = 0;
                                              }
                                              v769 = v654;
                                              goto LABEL_936;
                                            }
LABEL_881:
                                            v620 = -1073741801;
                                            goto LABEL_892;
                                          }
LABEL_875:
                                          v620 = -1073741762;
LABEL_877:
                                          v124 = 0LL;
                                          goto LABEL_911;
                                        }
                                      }
                                    }
                                  }
                                }
                                v124 = 0LL;
LABEL_910:
                                v620 = -1073741675;
                                goto LABEL_911;
                              }
                            }
                          }
                        }
                        v620 = -1073741762;
                        goto LABEL_911;
                      }
                    }
                    else
                    {
LABEL_825:
                      v482 = -1073741811;
                    }
LABEL_826:
                    v124 = 0LL;
                    goto LABEL_827;
                  }
                }
              }
              goto LABEL_688;
            }
          }
          goto LABEL_688;
        }
        v462 = (unsigned int *)*((_QWORD *)&v773 + 1);
        v775 = (LPVOID)*((_QWORD *)&v773 + 1);
        if ( (unsigned int)v773 > (unsigned int)v124 )
        {
          while ( (int)RtlUIntAdd(4LL, *v462, &k) >= 0 )
          {
            v843 = (int)k;
            if ( (int)RtlULongLongAdd(v463, (unsigned int)k, &v775) < 0 )
              break;
            v462 = (unsigned int *)v775;
            if ( v464 + 1 >= (unsigned int)v773 )
              goto LABEL_693;
          }
          goto LABEL_688;
        }
LABEL_693:
        v465 = RtlULongLongAdd(v462, 4LL, &v783);
        if ( v465 >= 0 && (unsigned __int64)(v466 + 3) <= *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
        {
          v467 = v783;
          *v466 = 8;
          *v467 = v854;
          LODWORD(v773) = v773 + 1;
          goto LABEL_697;
        }
LABEL_688:
        v425 = v429;
        v426 = (wchar_t *)v433;
        goto LABEL_1035;
      }
      v456 = (unsigned int *)*((_QWORD *)&v773 + 1);
      v775 = (LPVOID)*((_QWORD *)&v773 + 1);
      if ( (unsigned int)v773 > (unsigned int)v124 )
      {
        while ( (int)RtlUIntAdd(4LL, *v456, &k) >= 0 )
        {
          v842 = (int)k;
          if ( (int)RtlULongLongAdd(v457, (unsigned int)k, &v775) < 0 )
            break;
          v456 = (unsigned int *)v775;
          if ( v458 + 1 >= (unsigned int)v773 )
            goto LABEL_678;
        }
        goto LABEL_688;
      }
LABEL_678:
      v459 = RtlULongLongAdd(v456, 4LL, &v783);
      if ( v459 < 0 || (unsigned __int64)v460 + v434 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
        goto LABEL_688;
      v461 = v783;
      *v460 = v434;
      memcpy_0(v461, v433, v434);
      LODWORD(v773) = v773 + 1;
      v124 = 0LL;
    }
    else
    {
      v459 = -1073741811;
    }
    if ( v459 < 0 )
      goto LABEL_688;
    goto LABEL_683;
  }
LABEL_1043:
  v131 = v793;
LABEL_177:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v791);
  if ( v10 >= 0 )
  {
    if ( v131 == 4 )
    {
      v133 = 0;
      if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v841) )
        v132 = 0LL;
      v901 = *v132;
      goto LABEL_182;
    }
    goto LABEL_1053;
  }
  switch ( v10 )
  {
    case -805306316:
      v10 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v10 = -1073418201;
      break;
    case -805306306:
      v10 = -1073418200;
      break;
    case -2147024774:
LABEL_1053:
      v133 = -1073418210;
      goto LABEL_182;
  }
  v133 = v10;
LABEL_182:
  v2 = v826;
LABEL_183:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v841);
  if ( v133 < 0 || !v901 )
    v4 = 0;
  *v2 = v4;
  if ( v133 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_cde6912160b8398cb5e9d500bf8b3d36_Traceguids,
        (unsigned int)v133);
  }
  else if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v134, v135, (_DWORD)v3, v4);
  }
  return (unsigned int)v133;
}
