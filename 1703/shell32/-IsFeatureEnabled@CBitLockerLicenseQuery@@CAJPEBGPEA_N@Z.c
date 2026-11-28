/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1802792B8
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180278FA0 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180279040 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x18027919C (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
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
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     WPP_SF_Sl @ 0x18028E6EC (WPP_SF_Sl.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  bool *v2; // rdi
  STRSAFE_PCNZWCH v3; // r12
  char v4; // r15
  int v5; // ebx
  HLOCAL v6; // rax
  int v7; // edi
  wchar_t *v8; // r14
  unsigned __int8 *v9; // rsi
  HANDLE ProcessHeap; // rax
  wchar_t *v11; // rax
  unsigned __int8 *v12; // r10
  size_t v13; // rsi
  HANDLE v14; // rax
  unsigned __int8 *v15; // rax
  unsigned __int8 *v16; // r13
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
  int v28; // r11d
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
  __int64 v61; // r13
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
  _QWORD *v81; // rax
  void *v82; // rbx
  HANDLE v83; // rax
  void *v84; // rbx
  HANDLE v85; // rax
  HANDLE v86; // rax
  HANDLE v87; // rax
  unsigned __int8 *v88; // r14
  wchar_t *v89; // rsi
  HANDLE v90; // rax
  unsigned __int8 *v91; // rax
  unsigned __int8 *v92; // r12
  size_t v93; // rsi
  HANDLE v94; // rax
  wchar_t *v95; // rax
  const wchar_t *v96; // r13
  unsigned int v97; // r14d
  unsigned int v98; // r11d
  int v99; // eax
  unsigned int v100; // r11d
  int v101; // r9d
  int v102; // eax
  unsigned int v103; // r11d
  int v104; // r9d
  int v105; // eax
  int v106; // r9d
  unsigned int v107; // ebx
  HANDLE v108; // rax
  void *v109; // rax
  unsigned int *v110; // r9
  unsigned int v111; // r11d
  _DWORD *v112; // rcx
  int v113; // r9d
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
  unsigned int v145; // r10d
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
  unsigned int v158; // eax
  unsigned __int8 *v159; // rbx
  unsigned int v160; // r14d
  int v161; // r12d
  unsigned int *v162; // r13
  int v163; // edi
  unsigned int v164; // eax
  unsigned int v165; // ebx
  HANDLE v166; // rax
  char *v167; // rax
  char *v168; // rbx
  __int64 v169; // rdx
  unsigned __int64 v170; // rcx
  HANDLE v171; // rax
  unsigned __int8 *v172; // rsi
  int v173; // edi
  unsigned __int64 v174; // rdi
  void *v175; // rax
  _BYTE *v176; // r13
  unsigned __int8 v177; // al
  unsigned __int64 i; // rcx
  unsigned __int8 *v179; // r11
  int v180; // ebx
  unsigned int v181; // edx
  _BYTE *v182; // r14
  int v183; // r8d
  unsigned int v184; // ebx
  int v185; // r12d
  char v186; // r9
  int v187; // edx
  unsigned int v188; // ebx
  int v189; // ecx
  int v190; // r8d
  unsigned __int64 v191; // r12
  unsigned int v192; // esi
  unsigned __int8 *v193; // rdi
  int v194; // r13d
  _BYTE *v195; // r14
  int v196; // r11d
  int v197; // r10d
  int v198; // ecx
  int v199; // r11d
  int v200; // r10d
  int v201; // ebx
  unsigned int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  unsigned int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  unsigned int v213; // ebx
  unsigned int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  int v220; // r9d
  int v221; // ebx
  int v222; // r9d
  unsigned int v223; // ebx
  int v224; // r9d
  unsigned int v225; // edi
  HANDLE v226; // rax
  _DWORD *v227; // rax
  _DWORD *v228; // rbx
  HANDLE v229; // rax
  void *v230; // rax
  HANDLE v231; // rax
  _OWORD *v232; // rax
  HANDLE v233; // rax
  _QWORD *v234; // rax
  void *v235; // r14
  HANDLE v236; // rax
  void *v237; // r14
  HANDLE v238; // rax
  void *v239; // r14
  HANDLE v240; // rax
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  void *v246; // rbx
  HANDLE v247; // rax
  void *v248; // rbx
  HANDLE v249; // rax
  HANDLE v250; // rax
  const void **v251; // rsi
  int v252; // edi
  unsigned int v253; // eax
  unsigned int v254; // ebx
  HANDLE v255; // rax
  _DWORD *v256; // rax
  void *v257; // rbx
  int v258; // eax
  unsigned __int64 v259; // rcx
  int v260; // eax
  unsigned __int64 v261; // rcx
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
  unsigned __int8 *v274; // rax
  unsigned int v275; // ebx
  int v276; // edi
  HANDLE v277; // rax
  unsigned int *v278; // rax
  unsigned int *v279; // rcx
  unsigned int v280; // esi
  int v281; // r9d
  int v282; // r10d
  int v283; // r10d
  unsigned __int8 *v284; // rax
  bool v285; // zf
  int v286; // r11d
  unsigned int v287; // eax
  signed int LastError; // eax
  unsigned int v289; // edx
  FARPROC ProcAddress; // rax
  int v291; // eax
  _QWORD *v292; // rsi
  signed int v293; // edi
  SIZE_T v294; // r10
  unsigned __int64 v295; // r14
  unsigned __int64 v296; // r8
  unsigned int v297; // ecx
  unsigned int v298; // r11d
  unsigned __int64 v299; // r12
  unsigned int v300; // eax
  unsigned int v301; // r8d
  unsigned __int64 v302; // rcx
  unsigned __int64 v303; // rax
  unsigned int v304; // eax
  unsigned int v305; // r9d
  SIZE_T v306; // r13
  __int64 v307; // r8
  unsigned int v308; // eax
  unsigned int v309; // ecx
  unsigned int v310; // eax
  int v311; // r8d
  HANDLE v312; // rax
  _QWORD *v313; // rax
  _QWORD *v314; // rbx
  HANDLE v315; // rax
  void *v316; // rax
  HANDLE v317; // rax
  size_t v318; // r14
  void *v319; // rax
  void *v320; // r14
  HANDLE v321; // rax
  void *v322; // rax
  void *v323; // r14
  HANDLE v324; // rax
  void *v325; // r14
  HANDLE v326; // rax
  void *v327; // r14
  HANDLE v328; // rax
  HANDLE v329; // rax
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  HANDLE v336; // rax
  DirectUI *v337; // rbx
  int v338; // edi
  unsigned int *v339; // rsi
  __int64 v340; // r14
  unsigned __int64 v341; // r14
  void *v342; // rax
  unsigned __int64 v343; // rdx
  DirectUI *v344; // r12
  unsigned __int8 v345; // al
  unsigned int *v346; // r11
  DirectUI *v347; // r13
  unsigned int v348; // esi
  unsigned int v349; // ebx
  int v350; // r8d
  char v351; // r9
  int v352; // edx
  unsigned int v353; // esi
  int v354; // ecx
  unsigned __int64 v355; // rcx
  unsigned int v356; // eax
  _BYTE *v357; // r14
  int v358; // r12d
  unsigned __int8 *v359; // rdi
  unsigned __int64 v360; // r13
  int v361; // r11d
  int v362; // r10d
  int v363; // ecx
  int v364; // r11d
  int v365; // ebx
  int v366; // r10d
  unsigned int v367; // esi
  int v368; // ebx
  unsigned int v369; // esi
  int v370; // ebx
  int v371; // esi
  unsigned int v372; // ebx
  int v373; // esi
  int v374; // ebx
  int v375; // esi
  unsigned int v376; // ebx
  int v377; // esi
  int v378; // ebx
  unsigned int v379; // r9d
  int v380; // ebx
  int v381; // r9d
  int v382; // ebx
  int v383; // r9d
  unsigned int v384; // r8d
  int v385; // r9d
  int v386; // r8d
  int v387; // r9d
  unsigned int v388; // r8d
  int v389; // r9d
  unsigned __int64 j; // rcx
  int v391; // esi
  HANDLE v392; // rax
  int v393; // edx
  int v394; // edi
  __int64 v395; // rdx
  unsigned int v396; // r11d
  SIZE_T v397; // r14
  int v398; // edx
  __int64 v399; // r9
  void *v400; // r10
  const void *v401; // rbx
  void *v402; // r12
  unsigned int v403; // r13d
  void *v404; // r9
  SIZE_T v405; // r11
  int *v406; // r9
  SIZE_T v407; // r11
  int v408; // eax
  unsigned __int64 v409; // r9
  unsigned int v410; // r10d
  HANDLE v411; // rax
  void *v412; // rsi
  HANDLE v413; // rax
  _QWORD *v414; // rsi
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  void *v424; // rbx
  HANDLE v425; // rax
  _QWORD *v426; // rsi
  void *v427; // rbx
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  HANDLE v433; // rax
  void *v434; // rbx
  HANDLE v435; // rax
  int v436; // r9d
  int *v437; // rax
  LPVOID v438; // rcx
  unsigned int v439; // r10d
  int v440; // eax
  int v441; // r9d
  int v442; // r9d
  unsigned __int8 *v443; // rax
  LPVOID v444; // rcx
  unsigned int v445; // r10d
  int v446; // eax
  int v447; // r9d
  int v448; // r9d
  unsigned __int8 *v449; // rax
  LPVOID v450; // rcx
  unsigned int v451; // r10d
  int v452; // r9d
  int v453; // r10d
  const void *v454; // rbx
  LPVOID v455; // rcx
  unsigned int v456; // r11d
  int v457; // r9d
  int v458; // r9d
  _DWORD *v459; // rax
  unsigned int *v460; // rcx
  unsigned int v461; // esi
  unsigned int v462; // r10d
  unsigned int v463; // r11d
  int v464; // r9d
  int v465; // r9d
  _DWORD *v466; // rax
  int v467; // ecx
  int *v468; // r10
  unsigned __int64 v469; // r10
  int v470; // eax
  unsigned int v471; // r9d
  int v472; // r11d
  int v473; // ebx
  _DWORD *v474; // r10
  void *v475; // rcx
  unsigned int v476; // r11d
  int *v477; // r10
  unsigned __int64 v478; // r10
  int v479; // eax
  unsigned int v480; // r9d
  int v481; // r11d
  int v482; // ebx
  unsigned int *v483; // r10
  void *v484; // rcx
  unsigned int v485; // r11d
  int *v486; // r10
  unsigned __int64 v487; // r10
  int v488; // eax
  unsigned int v489; // r9d
  int v490; // r11d
  _DWORD *v491; // r10
  _QWORD *v492; // rax
  unsigned int v493; // ecx
  unsigned int v494; // r9d
  unsigned __int8 *v495; // rbx
  unsigned int v496; // r12d
  unsigned int *v497; // r13
  int v498; // esi
  unsigned int v499; // eax
  unsigned int v500; // ebx
  HANDLE v501; // rax
  char *v502; // rax
  char *v503; // rbx
  __int64 v504; // rdx
  size_t v505; // rcx
  HANDLE v506; // rax
  int v507; // esi
  _QWORD *v508; // r14
  int v509; // esi
  unsigned __int64 v510; // rsi
  void *v511; // rax
  _BYTE *v512; // rdx
  unsigned __int8 v513; // al
  unsigned __int64 v514; // rcx
  unsigned __int8 *v515; // r13
  int v516; // ebx
  _BYTE *v517; // r11
  unsigned int v518; // edx
  int v519; // r8d
  int v520; // ebx
  unsigned int v521; // r12d
  char v522; // r9
  int v523; // edx
  unsigned int v524; // ebx
  int v525; // ecx
  int v526; // r8d
  unsigned __int64 v527; // r12
  int v528; // r14d
  _BYTE *v529; // rax
  unsigned int v530; // esi
  unsigned __int8 *v531; // r13
  int v532; // r11d
  int v533; // r10d
  int v534; // ecx
  int v535; // r11d
  int v536; // r10d
  int v537; // ebx
  unsigned int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  int v541; // ebx
  unsigned int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  int v547; // ebx
  int v548; // r9d
  unsigned int v549; // ebx
  unsigned int v550; // r9d
  int v551; // ebx
  int v552; // r9d
  int v553; // ebx
  int v554; // r9d
  int v555; // ebx
  int v556; // r9d
  int v557; // ebx
  int v558; // r9d
  unsigned int v559; // ebx
  int v560; // r9d
  void *v561; // r12
  unsigned int v562; // esi
  HANDLE v563; // rax
  _DWORD *v564; // rax
  _DWORD *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rax
  HANDLE v568; // rax
  _OWORD *v569; // rax
  HANDLE v570; // rax
  _QWORD *v571; // rax
  void *v572; // r12
  HANDLE v573; // rax
  void *v574; // r12
  HANDLE v575; // rax
  void *v576; // r12
  HANDLE v577; // rax
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  HANDLE v587; // rax
  const void **v588; // r14
  int v589; // esi
  unsigned int v590; // eax
  unsigned int v591; // ebx
  HANDLE v592; // rax
  _DWORD *v593; // rax
  void *v594; // rbx
  int v595; // eax
  SIZE_T v596; // rcx
  int v597; // eax
  SIZE_T v598; // rcx
  int v599; // eax
  HANDLE v600; // rax
  int v601; // ebx
  int v602; // eax
  int v603; // ecx
  unsigned int v604; // eax
  int v605; // eax
  unsigned int v606; // r9d
  unsigned int *v607; // rcx
  unsigned int v608; // r14d
  int v609; // r10d
  int v610; // r10d
  unsigned __int8 *v611; // rax
  unsigned int v612; // ebx
  int v613; // esi
  HANDLE v614; // rax
  unsigned int *v615; // rax
  unsigned int *v616; // rcx
  unsigned int v617; // r14d
  int v618; // r9d
  int v619; // r10d
  int v620; // r10d
  unsigned __int8 *v621; // rax
  int v622; // r11d
  unsigned int v623; // eax
  signed int v624; // eax
  unsigned int v625; // edx
  FARPROC v626; // rax
  int v627; // eax
  _QWORD *v628; // r14
  signed int v629; // esi
  size_t v630; // r10
  unsigned __int64 v631; // r12
  unsigned __int64 v632; // r8
  unsigned int v633; // ecx
  unsigned int v634; // r11d
  unsigned __int64 v635; // r13
  unsigned int v636; // eax
  unsigned int v637; // r8d
  unsigned __int64 v638; // rcx
  unsigned __int64 v639; // rax
  unsigned int v640; // eax
  unsigned int v641; // r9d
  unsigned int v642; // r8d
  __int64 v643; // rsi
  unsigned int v644; // eax
  unsigned int v645; // ecx
  unsigned int v646; // eax
  int v647; // r9d
  HANDLE v648; // rax
  _QWORD *v649; // rax
  _QWORD *v650; // rbx
  HANDLE v651; // rax
  void *v652; // rax
  HANDLE v653; // rax
  size_t v654; // r12
  void *v655; // rax
  void *v656; // r13
  unsigned int v657; // eax
  unsigned int v658; // r12d
  HANDLE v659; // rax
  void *v660; // rax
  void *v661; // r12
  HANDLE v662; // rax
  void *v663; // r12
  HANDLE v664; // rax
  void *v665; // r12
  HANDLE v666; // rax
  HANDLE v667; // rax
  void *v668; // rbx
  HANDLE v669; // rax
  void *v670; // rbx
  HANDLE v671; // rax
  void *v672; // rbx
  HANDLE v673; // rax
  HANDLE v674; // rax
  DirectUI *v675; // rbx
  unsigned int v676; // esi
  size_t v677; // r14
  __int64 v678; // r12
  unsigned __int64 v679; // r12
  void *v680; // rax
  unsigned __int64 v681; // rdx
  DirectUI *v682; // r13
  unsigned __int8 v683; // al
  unsigned __int8 *v684; // r10
  DirectUI *v685; // r9
  int v686; // r8d
  int v687; // r14d
  int v688; // ebx
  int v689; // r11d
  char v690; // di
  int v691; // edx
  unsigned int v692; // ebx
  unsigned int v693; // r14d
  int v694; // ecx
  int v695; // r14d
  unsigned __int64 v696; // rcx
  int v697; // eax
  _BYTE *v698; // r12
  int v699; // edi
  unsigned __int8 *v700; // rsi
  unsigned __int64 v701; // r13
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
  unsigned __int64 k; // rcx
  int v732; // r14d
  HANDLE v733; // rax
  int v734; // edx
  int v735; // esi
  __int64 v736; // rdx
  unsigned int v737; // r11d
  SIZE_T v738; // r12
  int v739; // edx
  __int64 v740; // r9
  void *v741; // r10
  const void *v742; // rbx
  void *v743; // r13
  void *v744; // r9
  SIZE_T v745; // r11
  int *v746; // r9
  SIZE_T v747; // r11
  int v748; // eax
  unsigned __int64 v749; // r9
  unsigned int v750; // r10d
  HANDLE v751; // rax
  void *v752; // r14
  HANDLE v753; // rax
  _QWORD *v754; // r14
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  _QWORD *v766; // r14
  void *v767; // rbx
  HANDLE v768; // rax
  void *v769; // rbx
  HANDLE v770; // rax
  void *v771; // rbx
  HANDLE v772; // rax
  HANDLE v773; // rax
  void *v774; // rbx
  HANDLE v775; // rax
  unsigned int *v776; // rbx
  unsigned int v777; // r9d
  int v778; // r10d
  __int64 v779; // r11
  int *v780; // rax
  int v781; // r9d
  int v782; // r9d
  unsigned __int8 *v783; // rax
  void *v784; // rbx
  HANDLE v785; // rax
  void *v786; // rbx
  HANDLE v787; // rax
  HANDLE v788; // rax
  HANDLE v789; // rax
  int v790; // ebx
  int v791; // edx
  int v792; // r8d
  int v794; // [rsp+30h] [rbp-D0h]
  int v795; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes[3]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int8 *v797; // [rsp+40h] [rbp-C0h]
  STRSAFE_PCNZWCH v798; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v799; // [rsp+50h] [rbp-B0h]
  STRSAFE_PCNZWCH psz; // [rsp+58h] [rbp-A8h]
  size_t v801; // [rsp+60h] [rbp-A0h] BYREF
  size_t v802; // [rsp+68h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-90h]
  int v804; // [rsp+78h] [rbp-88h]
  int v805; // [rsp+7Ch] [rbp-84h]
  int v806; // [rsp+80h] [rbp-80h]
  int v807; // [rsp+84h] [rbp-7Ch]
  SIZE_T v808; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v809; // [rsp+90h] [rbp-70h]
  unsigned int v810; // [rsp+94h] [rbp-6Ch]
  unsigned int *v811; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v812; // [rsp+A0h] [rbp-60h]
  unsigned int v813; // [rsp+A4h] [rbp-5Ch]
  size_t pcchLength; // [rsp+A8h] [rbp-58h] BYREF
  size_t v815; // [rsp+B0h] [rbp-50h] BYREF
  void *v816; // [rsp+B8h] [rbp-48h]
  SIZE_T v817; // [rsp+C0h] [rbp-40h] BYREF
  void *v818; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v819; // [rsp+D0h] [rbp-30h]
  unsigned int v820; // [rsp+D4h] [rbp-2Ch]
  int v821; // [rsp+D8h] [rbp-28h]
  int v822; // [rsp+DCh] [rbp-24h]
  void *v823; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v824; // [rsp+E8h] [rbp-18h]
  unsigned int v825; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v826; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v827; // [rsp+F4h] [rbp-Ch]
  LPVOID v828; // [rsp+F8h] [rbp-8h]
  unsigned int v829; // [rsp+100h] [rbp+0h]
  unsigned __int64 v830; // [rsp+108h] [rbp+8h]
  LPVOID v831; // [rsp+110h] [rbp+10h]
  int v832; // [rsp+118h] [rbp+18h]
  LPVOID v833; // [rsp+120h] [rbp+20h] BYREF
  int v834; // [rsp+128h] [rbp+28h]
  int v835; // [rsp+12Ch] [rbp+2Ch]
  int v836; // [rsp+130h] [rbp+30h]
  int v837; // [rsp+134h] [rbp+34h]
  void *v838; // [rsp+138h] [rbp+38h]
  unsigned int v839; // [rsp+140h] [rbp+40h] BYREF
  LPVOID v840; // [rsp+148h] [rbp+48h]
  unsigned int v841; // [rsp+150h] [rbp+50h]
  int v842; // [rsp+154h] [rbp+54h]
  LPVOID v843; // [rsp+158h] [rbp+58h]
  unsigned int v844; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v845; // [rsp+164h] [rbp+64h]
  int v846; // [rsp+168h] [rbp+68h]
  unsigned int v847; // [rsp+170h] [rbp+70h]
  unsigned int v848; // [rsp+178h] [rbp+78h]
  int v849; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v850; // [rsp+180h] [rbp+80h]
  DirectUI *v851; // [rsp+188h] [rbp+88h]
  DirectUI *v852; // [rsp+190h] [rbp+90h]
  unsigned int v853; // [rsp+198h] [rbp+98h]
  unsigned int v854; // [rsp+19Ch] [rbp+9Ch]
  int v855; // [rsp+1A0h] [rbp+A0h]
  unsigned int v856; // [rsp+1A4h] [rbp+A4h] BYREF
  int v857; // [rsp+1A8h] [rbp+A8h]
  unsigned int v858; // [rsp+1ACh] [rbp+ACh]
  unsigned int v859; // [rsp+1B0h] [rbp+B0h]
  unsigned int v860; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v861; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v862; // [rsp+1C0h] [rbp+C0h]
  LPVOID v863; // [rsp+1C8h] [rbp+C8h]
  LPVOID v864; // [rsp+1D0h] [rbp+D0h]
  bool *v865; // [rsp+1D8h] [rbp+D8h]
  LPVOID v866; // [rsp+1E0h] [rbp+E0h]
  int v867; // [rsp+1E8h] [rbp+E8h]
  unsigned int v868; // [rsp+1ECh] [rbp+ECh]
  int v869; // [rsp+1F0h] [rbp+F0h]
  LPVOID v870; // [rsp+1F8h] [rbp+F8h]
  int v871; // [rsp+200h] [rbp+100h]
  int v872; // [rsp+208h] [rbp+108h]
  int v873; // [rsp+210h] [rbp+110h]
  int v874; // [rsp+214h] [rbp+114h]
  unsigned int v875; // [rsp+218h] [rbp+118h]
  int v876; // [rsp+21Ch] [rbp+11Ch]
  int v877; // [rsp+220h] [rbp+120h]
  int v878; // [rsp+224h] [rbp+124h]
  int v879; // [rsp+228h] [rbp+128h]
  LPVOID v880; // [rsp+230h] [rbp+130h]
  int v881; // [rsp+238h] [rbp+138h]
  int v882; // [rsp+23Ch] [rbp+13Ch]
  int v883; // [rsp+240h] [rbp+140h]
  int *v884; // [rsp+248h] [rbp+148h] BYREF
  int v885; // [rsp+250h] [rbp+150h]
  int v886; // [rsp+258h] [rbp+158h]
  unsigned int v887; // [rsp+260h] [rbp+160h]
  unsigned int v888; // [rsp+264h] [rbp+164h]
  unsigned int v889; // [rsp+268h] [rbp+168h]
  unsigned int v890; // [rsp+26Ch] [rbp+16Ch]
  int v891; // [rsp+270h] [rbp+170h]
  unsigned __int64 v892; // [rsp+278h] [rbp+178h]
  unsigned __int64 v893; // [rsp+280h] [rbp+180h]
  size_t v894; // [rsp+288h] [rbp+188h]
  size_t v895; // [rsp+290h] [rbp+190h]
  unsigned __int64 v896; // [rsp+298h] [rbp+198h]
  unsigned __int64 v897; // [rsp+2A0h] [rbp+1A0h]
  void *v898; // [rsp+2A8h] [rbp+1A8h]
  size_t Size; // [rsp+2B0h] [rbp+1B0h]
  size_t v900; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v901; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v902; // [rsp+2C8h] [rbp+1C8h]
  unsigned int v903; // [rsp+2D0h] [rbp+1D0h]
  int v904; // [rsp+2D4h] [rbp+1D4h]
  SIZE_T v905; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v906; // [rsp+2E0h] [rbp+1E0h]
  __int64 v907; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int8 *v908; // [rsp+2F0h] [rbp+1F0h]
  __int64 v909; // [rsp+2F8h] [rbp+1F8h]
  unsigned __int8 *v910; // [rsp+300h] [rbp+200h]
  unsigned __int8 *v911; // [rsp+308h] [rbp+208h]
  HMODULE phModule; // [rsp+310h] [rbp+210h] BYREF
  int *v913; // [rsp+318h] [rbp+218h]
  unsigned __int8 *v914; // [rsp+320h] [rbp+220h]
  unsigned __int8 *v915; // [rsp+328h] [rbp+228h]
  const void *v916; // [rsp+330h] [rbp+230h]
  _DWORD *v917; // [rsp+338h] [rbp+238h]
  _DWORD *v918; // [rsp+340h] [rbp+240h]
  __int64 v919; // [rsp+348h] [rbp+248h]
  void *v920; // [rsp+350h] [rbp+250h]
  void *v921; // [rsp+358h] [rbp+258h]
  unsigned __int64 v922; // [rsp+360h] [rbp+260h]
  unsigned __int64 v923; // [rsp+368h] [rbp+268h]
  size_t v924; // [rsp+370h] [rbp+270h]
  __int64 *v925; // [rsp+378h] [rbp+278h]
  __int64 v926; // [rsp+380h] [rbp+280h]
  unsigned __int8 *v927; // [rsp+388h] [rbp+288h]
  __int64 v928; // [rsp+390h] [rbp+290h]
  unsigned __int8 *v929; // [rsp+398h] [rbp+298h]
  unsigned __int8 *v930; // [rsp+3A0h] [rbp+2A0h]
  HMODULE hModule; // [rsp+3A8h] [rbp+2A8h] BYREF
  int v932; // [rsp+3B0h] [rbp+2B0h]
  void *Src; // [rsp+3B8h] [rbp+2B8h]
  void *v934; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v935[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  unsigned int v936; // [rsp+3D8h] [rbp+2D8h]
  unsigned int v937; // [rsp+3DCh] [rbp+2DCh]
  int v938; // [rsp+3E0h] [rbp+2E0h]
  _QWORD v939[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  int v940; // [rsp+3F8h] [rbp+2F8h]
  unsigned int v941; // [rsp+3FCh] [rbp+2FCh]
  int v942; // [rsp+400h] [rbp+300h]
  int *v943; // [rsp+408h] [rbp+308h]
  unsigned __int8 *v944; // [rsp+410h] [rbp+310h]
  __int64 v945; // [rsp+418h] [rbp+318h]
  int v946; // [rsp+420h] [rbp+320h]

  v865 = a2;
  psz = a1;
  v2 = a2;
  v946 = 0;
  LODWORD(v3) = (_DWORD)a1;
  v884 = 0LL;
  v869 = 0;
  v4 = 1;
  if ( !a1 )
  {
    v5 = -2147024809;
    goto LABEL_1078;
  }
  v855 = 0;
  v833 = 0LL;
  v842 = 0;
  v861 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v833, (__int64)v6);
  v898 = v833;
  if ( !v833 )
  {
    v7 = -2147024882;
LABEL_1063:
    v790 = v846;
    goto LABEL_1064;
  }
  v857 = 0;
  v8 = 0LL;
  v832 = 0;
  v9 = 0LL;
  v802 = 0LL;
  lpMem = 0LL;
  Src = &unk_1805EC690;
  v830 = 0LL;
  v831 = 0LL;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v11 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v822 = -1;
  v12 = 0LL;
  v3 = v11;
  v7 = -1073741801;
  if ( !v11 )
  {
    LODWORD(v3) = (_DWORD)psz;
    v794 = -1073741801;
    goto LABEL_114;
  }
  memcpy_0(v11, Src, Size);
  v13 = (unsigned int)Size;
  v8 = (wchar_t *)v3;
  v798 = v3;
  v900 = 8LL;
  v934 = &unk_1805EC5E0;
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, 8uLL);
  v12 = 0LL;
  v16 = (unsigned __int8 *)v15;
  if ( !v15 )
  {
    v794 = -1073741801;
    v9 = 0LL;
LABEL_9:
    LODWORD(v3) = (_DWORD)psz;
    goto LABEL_114;
  }
  memcpy_0(v15, v934, v900);
  v17 = v900;
  v797 = v16;
  v893 = __rdtsc();
  dwBytes[0] = 0;
  v18 = RtlUIntAdd(4u, 4, &dwBytes[1]);
  v19 = v821;
  v7 = v18;
  v794 = v18;
  if ( v18 >= 0 )
    v19 = dwBytes[1];
  v821 = v19;
  if ( v18 < 0 )
    goto LABEL_28;
  v20 = RtlUIntAdd(0, v19, dwBytes);
  v7 = v20 | 0x10000000;
  v794 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_28;
  v21 = RtlUIntAdd(4u, v13, &dwBytes[1]);
  v794 = v21;
  v7 = v21;
  if ( v21 >= 0 )
    v22 = dwBytes[1];
  v821 = v22;
  if ( v21 < 0 )
    goto LABEL_28;
  v23 = RtlUIntAdd(dwBytes[0], v22, dwBytes);
  v7 = v24 | v23;
  v794 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_28;
  v25 = RtlUIntAdd(4u, v17, &dwBytes[1]);
  v794 = v25;
  v7 = v25;
  if ( v25 >= 0 )
    v26 = dwBytes[1];
  v821 = v26;
  if ( v25 < 0 )
    goto LABEL_28;
  v27 = RtlUIntAdd(dwBytes[0], v26, dwBytes);
  v7 = v29 | v27;
  v794 = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_28;
  v30 = RtlUIntAdd(4u, v28 + 8, &dwBytes[1]);
  v794 = v30;
  v7 = v30;
  if ( v30 >= 0 )
    v31 = dwBytes[1];
  v821 = v31;
  if ( v30 < 0 || (v32 = RtlUIntAdd(dwBytes[0], v31, dwBytes), v7 = v34 | v32, v794 = v34 | v32, (v34 | v32) < 0) )
  {
LABEL_28:
    v8 = (wchar_t *)v3;
    v9 = v16;
    LODWORD(v3) = (_DWORD)psz;
    v12 = 0LL;
    goto LABEL_114;
  }
  if ( StringCchLengthW(psz, v33, &pcchLength) < 0 )
  {
    v7 = -1073741762;
    v794 = -1073741762;
    goto LABEL_28;
  }
  v35 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes[1]);
  v794 = v35;
  v7 = v35;
  if ( v35 >= 0 )
    v36 = dwBytes[1];
  v821 = v36;
  if ( v35 < 0 )
    goto LABEL_28;
  v37 = RtlUIntAdd(dwBytes[0], v36, dwBytes);
  v7 = v37 | 0x10000000;
  v794 = v37 | 0x10000000;
  if ( v37 < 0 )
    goto LABEL_28;
  v38 = RtlUIntAdd(4u, 4, &dwBytes[1]);
  v794 = v38;
  v7 = v38;
  if ( v38 >= 0 )
    v39 = dwBytes[1];
  v821 = v39;
  if ( v38 < 0 )
    goto LABEL_28;
  v40 = RtlUIntAdd(dwBytes[0], v39, dwBytes);
  v7 = v41 | v40;
  v794 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_28;
  v42 = RtlUIntAdd(4u, 4, &dwBytes[1]);
  v794 = v42;
  v7 = v42;
  if ( v42 >= 0 )
    v43 = dwBytes[1];
  v821 = v43;
  if ( v42 < 0 )
    goto LABEL_28;
  v44 = RtlUIntAdd(dwBytes[0], v43, dwBytes);
  v7 = v45 | v44;
  v794 = v45 | v44;
  if ( (v45 | v44) < 0 )
    goto LABEL_28;
  HIDWORD(v802) = dwBytes[0];
  v46 = dwBytes[0];
  v47 = GetProcessHeap();
  v48 = HeapAlloc(v47, 8u, v46);
  v12 = 0LL;
  if ( !v48 )
  {
    v7 = -1073741801;
LABEL_43:
    v794 = v7;
LABEL_44:
    v8 = (wchar_t *)v3;
    v9 = v16;
    goto LABEL_9;
  }
  lpMem = v48;
  LODWORD(v802) = 0;
  v871 = 0;
  v794 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v818);
  v7 = v794;
  if ( v794 >= 0 )
  {
    if ( v49 + 2 > (unsigned int *)((char *)v49 + HIDWORD(v802)) )
    {
LABEL_47:
      v7 = -1073741789;
      goto LABEL_43;
    }
    v51 = v818;
    *v49 = v50;
    *v51 = v871;
    LODWORD(v802) = v802 + 1;
  }
  if ( v794 < 0 )
    goto LABEL_44;
  if ( (_DWORD)v13 )
  {
    if ( lpMem == v12 )
    {
      v52 = RtlUIntAdd(v50, v13, &dwBytes[1]);
      v53 = v834;
      v7 = v52;
      v794 = v52;
      if ( v52 >= 0 )
        v53 = dwBytes[1];
      v834 = v53;
      if ( v52 >= 0 )
      {
        v794 = RtlUIntAdd(HIDWORD(v802), v53, (_DWORD *)&v802 + 1);
        v7 = v794;
        if ( v794 >= 0 )
        {
          LODWORD(v802) = v802 + 1;
          goto LABEL_68;
        }
      }
    }
    else
    {
      v54 = (int *)lpMem;
      v801 = (size_t)lpMem;
      if ( (unsigned int)v802 <= (unsigned int)v12 )
      {
LABEL_63:
        v794 = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v818);
        v7 = v794;
        if ( v794 < 0 )
          goto LABEL_67;
        if ( (char *)v59 + v13 + 4 > (char *)lpMem + HIDWORD(v802) )
          goto LABEL_47;
        v60 = v818;
        *v59 = v13;
        memcpy_0(v60, v3, v13);
        LODWORD(v802) = v802 + 1;
      }
      else
      {
        while ( 1 )
        {
          v55 = RtlUIntAdd(4u, *v54, &dwBytes[1]);
          v794 = v55;
          v7 = v55;
          if ( v55 >= 0 )
            v57 = dwBytes[1];
          v834 = v57;
          if ( v55 < 0 )
            break;
          v794 = RtlULongLongAdd(v56, v57, &v801);
          v7 = v794;
          if ( v794 < 0 )
            break;
          v54 = (int *)v801;
          if ( v58 + 1 >= (unsigned int)v802 )
            goto LABEL_63;
        }
      }
      v12 = 0LL;
    }
  }
  else
  {
    v7 = -1073741811;
    v794 = -1073741811;
  }
LABEL_67:
  if ( v7 < 0 )
    goto LABEL_44;
LABEL_68:
  if ( !v17 )
  {
    v7 = -1073741811;
    v794 = -1073741811;
    goto LABEL_86;
  }
  if ( lpMem != v12 )
  {
    v64 = (int *)lpMem;
    v801 = (size_t)lpMem;
    if ( (unsigned int)v802 > (unsigned int)v12 )
    {
      while ( 1 )
      {
        v65 = RtlUIntAdd(4u, *v64, &dwBytes[1]);
        v794 = v65;
        v7 = v65;
        if ( v65 >= 0 )
          v68 = dwBytes[1];
        v835 = v68;
        if ( v65 < 0 )
          break;
        v794 = RtlULongLongAdd(v67, v68, &v801);
        v7 = v794;
        if ( v794 < 0 )
          goto LABEL_85;
        v64 = (int *)v801;
        if ( v69 + 1 >= (unsigned int)v802 )
          goto LABEL_82;
      }
      v12 = 0LL;
      v61 = v66;
      goto LABEL_90;
    }
LABEL_82:
    v794 = RtlULongLongAdd((unsigned __int64)v64, 4LL, &v818);
    v7 = v794;
    if ( v794 < 0 )
    {
      v61 = v70;
      goto LABEL_90;
    }
    if ( (char *)v71 + v17 + 4 > (char *)lpMem + HIDWORD(v802) )
      goto LABEL_47;
    v72 = v818;
    *v71 = v17;
    memcpy_0(v72, v16, v17);
    LODWORD(v802) = v802 + 1;
LABEL_85:
    v12 = 0LL;
LABEL_86:
    v61 = 4LL;
    goto LABEL_90;
  }
  v61 = 4LL;
  v62 = RtlUIntAdd(4u, v17, &dwBytes[1]);
  v63 = v835;
  v7 = v62;
  v794 = v62;
  if ( v62 >= 0 )
    v63 = dwBytes[1];
  v835 = v63;
  if ( v62 >= 0 )
  {
    v794 = RtlUIntAdd(HIDWORD(v802), v63, (_DWORD *)&v802 + 1);
    v7 = v794;
    if ( v794 >= 0 )
    {
      LODWORD(v802) = v802 + 1;
      goto LABEL_91;
    }
  }
LABEL_90:
  if ( v7 < 0 )
    goto LABEL_106;
LABEL_91:
  v902 = v893;
  if ( lpMem != v12 )
  {
    v75 = (int *)lpMem;
    v801 = (size_t)lpMem;
    if ( (unsigned int)v802 > (unsigned int)v12 )
    {
      while ( 1 )
      {
        v76 = RtlUIntAdd(v61, *v75, &dwBytes[1]);
        v794 = v76;
        v7 = v76;
        if ( v76 >= 0 )
          v78 = dwBytes[1];
        v850 = v78;
        if ( v76 < 0 )
          break;
        v794 = RtlULongLongAdd(v77, v78, &v801);
        v7 = v794;
        if ( v794 < 0 )
          break;
        v75 = (int *)v801;
        if ( v79 + 1 >= (unsigned int)v802 )
          goto LABEL_103;
      }
      v12 = 0LL;
      goto LABEL_109;
    }
LABEL_103:
    v794 = RtlULongLongAdd((unsigned __int64)v75, v61, &v818);
    v7 = v794;
    if ( v794 < 0 )
      goto LABEL_109;
    if ( v80 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(v802)) )
    {
      v81 = v818;
      *v80 = 8;
      *v81 = v902;
      LODWORD(v802) = v802 + 1;
      goto LABEL_109;
    }
    v7 = -1073741789;
    v794 = -1073741789;
LABEL_106:
    v8 = (wchar_t *)v3;
    LODWORD(v3) = (_DWORD)psz;
    goto LABEL_113;
  }
  v73 = RtlUIntAdd(v61, 8, &dwBytes[1]);
  v74 = v850;
  v7 = v73;
  v794 = v73;
  if ( v73 >= 0 )
    v74 = dwBytes[1];
  v850 = v74;
  if ( v73 >= 0 )
  {
    v794 = RtlUIntAdd(HIDWORD(v802), v74, (_DWORD *)&v802 + 1);
    v7 = v794;
    if ( v794 >= 0 )
    {
      LODWORD(v802) = v802 + 1;
      goto LABEL_110;
    }
  }
LABEL_109:
  if ( v7 < 0 )
    goto LABEL_106;
LABEL_110:
  v3 = psz;
  if ( StringCchLengthW(psz, v74, &v801) < 0 )
  {
    v7 = -1073741762;
    v794 = -1073741762;
    goto LABEL_112;
  }
  v794 = RtlULongLongAdd(v801, 1LL, &v801);
  v7 = v794;
  if ( v794 >= 0 )
  {
    if ( 2 * (_DWORD)v801 )
    {
      if ( lpMem == v12 )
      {
        v114 = RtlUIntAdd(v61, 2 * (int)v801, &dwBytes[1]);
        v115 = v849;
        v7 = v114;
        v794 = v114;
        if ( v114 >= 0 )
          v115 = dwBytes[1];
        v849 = v115;
        if ( v114 >= 0 )
        {
          v794 = RtlUIntAdd(HIDWORD(v802), v115, (_DWORD *)&v802 + 1);
          v7 = v794;
          if ( v794 >= 0 )
          {
            LODWORD(v802) = v802 + 1;
            v7 = v116;
            v794 = v116;
          }
        }
      }
      else
      {
        v117 = (int)v12;
        v118 = (int *)lpMem;
        v801 = (size_t)lpMem;
        if ( (unsigned int)v802 <= (unsigned int)v12 )
        {
LABEL_156:
          v794 = RtlULongLongAdd((unsigned __int64)v118, v61, &v818);
          v7 = v794;
          if ( v794 >= 0 )
          {
            if ( (char *)v122 + v123 + 4 <= (char *)lpMem + HIDWORD(v802) )
            {
              v124 = v818;
              *v122 = v123;
              memcpy_0(v124, v3, (unsigned int)v123);
              LODWORD(v802) = v802 + 1;
            }
            else
            {
              v7 = -1073741789;
              v794 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v119 = RtlUIntAdd(v61, *v118, &dwBytes[1]);
            v794 = v119;
            v7 = v119;
            if ( v119 >= 0 )
              v121 = dwBytes[1];
            v849 = v121;
            if ( v119 < 0 )
              break;
            v794 = RtlULongLongAdd(v120, v121, &v801);
            v7 = v794;
            if ( v794 < 0 )
              break;
            v118 = (int *)v801;
            if ( ++v117 >= (unsigned int)v802 )
              goto LABEL_156;
          }
        }
      }
    }
    else
    {
      v7 = -1073741811;
      v794 = -1073741811;
    }
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_112;
  v872 = v842;
  if ( lpMem == v12 )
  {
    v125 = RtlUIntAdd(v61, v61, &dwBytes[1]);
    v126 = v836;
    v7 = v125;
    v794 = v125;
    if ( v125 >= 0 )
      v126 = dwBytes[1];
    v836 = v126;
    if ( v125 >= 0 )
    {
      v794 = RtlUIntAdd(HIDWORD(v802), v126, (_DWORD *)&v802 + 1);
      v7 = v794;
      if ( v794 >= 0 )
      {
        LODWORD(v802) = v802 + 1;
        goto LABEL_181;
      }
    }
  }
  else
  {
    v127 = (int *)lpMem;
    v801 = (size_t)lpMem;
    if ( (unsigned int)v802 <= (unsigned int)v12 )
    {
LABEL_175:
      v794 = RtlULongLongAdd((unsigned __int64)v127, v61, &v818);
      v7 = v794;
      if ( v794 >= 0 )
      {
        if ( v132 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v802)) )
          goto LABEL_177;
        v133 = v818;
        *v132 = v61;
        *v133 = v872;
        LODWORD(v802) = v802 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v128 = RtlUIntAdd(v61, *v127, &dwBytes[1]);
        v794 = v128;
        v7 = v128;
        if ( v128 >= 0 )
          v130 = dwBytes[1];
        v836 = v130;
        if ( v128 < 0 )
          break;
        v794 = RtlULongLongAdd(v129, v130, &v801);
        v7 = v794;
        if ( v794 < 0 )
          break;
        v127 = (int *)v801;
        if ( v131 + 1 >= (unsigned int)v802 )
          goto LABEL_175;
      }
      v12 = 0LL;
    }
  }
  if ( v7 < 0 )
    goto LABEL_112;
LABEL_181:
  v847 = v61;
  if ( lpMem == v12 )
  {
    v134 = RtlUIntAdd(v61, v61, &dwBytes[1]);
    v135 = v837;
    v7 = v134;
    v794 = v134;
    if ( v134 >= 0 )
      v135 = dwBytes[1];
    v837 = v135;
    if ( v134 >= 0 )
    {
      v794 = RtlUIntAdd(HIDWORD(v802), v135, (_DWORD *)&v802 + 1);
      v7 = v794;
      if ( v794 >= 0 )
      {
        LODWORD(v802) = v802 + 1;
        goto LABEL_198;
      }
    }
    goto LABEL_197;
  }
  v136 = (int *)lpMem;
  v801 = (size_t)lpMem;
  if ( (unsigned int)v802 > (unsigned int)v12 )
  {
    while ( 1 )
    {
      v137 = RtlUIntAdd(v61, *v136, &dwBytes[1]);
      v794 = v137;
      v7 = v137;
      if ( v137 >= 0 )
        v139 = dwBytes[1];
      v837 = v139;
      if ( v137 < 0 )
        break;
      v794 = RtlULongLongAdd(v138, v139, &v801);
      v7 = v794;
      if ( v794 < 0 )
        break;
      v136 = (int *)v801;
      if ( v140 + 1 >= (unsigned int)v802 )
        goto LABEL_193;
    }
    v12 = 0LL;
    goto LABEL_197;
  }
LABEL_193:
  v794 = RtlULongLongAdd((unsigned __int64)v136, v61, &v818);
  v7 = v794;
  if ( v794 >= 0 )
  {
    if ( v141 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v802)) )
    {
      v142 = v818;
      *v141 = v61;
      *v142 = v847;
      LODWORD(v802) = v802 + 1;
      goto LABEL_197;
    }
LABEL_177:
    v7 = -1073741789;
    v794 = -1073741789;
    goto LABEL_112;
  }
LABEL_197:
  if ( v7 < 0 )
    goto LABEL_112;
LABEL_198:
  v143 = RtlUIntAdd(v61, v61, &dwBytes[1]);
  v145 = v824;
  v7 = v143;
  v794 = v143;
  if ( v143 >= 0 )
    v145 = dwBytes[1];
  v824 = v145;
  if ( v143 < 0 )
    goto LABEL_223;
  dwBytes[0] = v145;
  v146 = RtlUIntAdd(v144, 8, &dwBytes[1]);
  v794 = v146;
  v148 = v147;
  v7 = v146;
  if ( v146 >= 0 )
    v148 = dwBytes[1];
  v824 = v148;
  if ( v146 < 0 )
  {
LABEL_223:
    v12 = 0LL;
LABEL_224:
    v158 = v847;
    goto LABEL_225;
  }
  v149 = RtlUIntAdd(v147, v148, dwBytes);
  v12 = 0LL;
  v794 = v149;
  v7 = v149;
  if ( v149 < 0 )
    goto LABEL_224;
  v150 = RtlUIntAdd(v61, v61, &dwBytes[1]);
  v794 = v150;
  v7 = v150;
  if ( v150 >= 0 )
    v151 = dwBytes[1];
  v824 = v151;
  if ( v150 < 0 )
    goto LABEL_224;
  v794 = RtlUIntAdd(dwBytes[0], v151, dwBytes);
  v7 = v794;
  if ( v794 < 0 )
    goto LABEL_224;
  v152 = RtlUIntAdd(v61, v61, &dwBytes[1]);
  v794 = v152;
  v7 = v152;
  if ( v152 >= 0 )
    v153 = dwBytes[1];
  v824 = v153;
  if ( v152 < 0 )
    goto LABEL_224;
  v794 = RtlUIntAdd(dwBytes[0], v153, dwBytes);
  v7 = v794;
  if ( v794 < 0 )
    goto LABEL_224;
  v154 = RtlUIntAdd(v61, v61, &dwBytes[1]);
  v794 = v154;
  v7 = v154;
  if ( v154 >= 0 )
    v155 = dwBytes[1];
  v824 = v155;
  if ( v154 < 0 )
    goto LABEL_224;
  v794 = RtlUIntAdd(dwBytes[0], v155, dwBytes);
  v7 = v794;
  if ( v794 < 0 )
    goto LABEL_224;
  v156 = RtlUIntAdd(v61, v61, &dwBytes[1]);
  v794 = v156;
  v7 = v156;
  if ( v156 >= 0 )
    v157 = dwBytes[1];
  v824 = v157;
  if ( v156 < 0 )
    goto LABEL_224;
  v7 = RtlUIntAdd(dwBytes[0], v157, dwBytes);
  v794 = v7;
  v158 = v847;
  if ( v7 >= 0 )
    v158 = dwBytes[0];
LABEL_225:
  LODWORD(v811) = v158;
  if ( v7 < 0 )
    goto LABEL_112;
  v159 = v12;
  v866 = v12;
  v828 = v12;
  v160 = (unsigned int)v12;
  v840 = v12;
  v161 = (int)v12;
  LODWORD(v808) = (_DWORD)v12;
  v162 = (unsigned int *)v12;
  v801 = (size_t)v12;
  v819 = (unsigned int)v12;
  v843 = v12;
  pcchLength = (size_t)v12;
  v829 = (unsigned int)v12;
  v901 = __rdtsc();
  v825 = 8;
  v163 = RtlUIntAdd(8u, SHIDWORD(v802), &v825);
  if ( v163 >= 0 )
  {
    v164 = (v825 + 7) & 0xFFFFFFF8;
    if ( v164 >= v825 )
    {
      v825 = (v825 + 7) & 0xFFFFFFF8;
      v165 = v164;
      v166 = GetProcessHeap();
      v167 = (char *)HeapAlloc(v166, 8u, v165);
      v12 = 0LL;
      v168 = v167;
      if ( v167 )
      {
        *(_DWORD *)v167 = v802;
        *(_QWORD *)&dwBytes[1] = v167;
        v163 = RtlULongLongAdd((unsigned __int64)v167, 4LL, &dwBytes[1]);
        if ( v163 >= 0 )
        {
          v170 = *(_QWORD *)&dwBytes[1];
          **(_DWORD **)&dwBytes[1] = HIDWORD(v802);
          v163 = RtlULongLongAdd(v170, v169, &dwBytes[1]);
          if ( v163 >= 0 )
          {
            *(_QWORD *)&v168[v825 - 8] = v901;
            memcpy_0(*(void **)&dwBytes[1], lpMem, HIDWORD(v802));
            v160 = v825;
            v12 = 0LL;
            v828 = v168;
            v168 = 0LL;
          }
        }
        if ( v168 )
        {
          v171 = GetProcessHeap();
          HeapFree(v171, 0, v168);
          v12 = 0LL;
        }
        v159 = (unsigned __int8 *)v828;
      }
      else
      {
        v163 = -1073741801;
        v159 = (unsigned __int8 *)v162;
      }
    }
    else
    {
      v163 = -1073741675;
    }
  }
  v7 = v163 | 0x10000000;
  v794 = v7;
  if ( v7 < 0 )
    goto LABEL_533;
  v906 = (__int64 *)v12;
  v172 = v12;
  v907 = (__int64)v12;
  v908 = v12;
  v909 = (__int64)v12;
  v880 = v12;
  v905 = (SIZE_T)v12;
  *(_QWORD *)&dwBytes[1] = v12;
  if ( v159 )
  {
    v174 = v160;
    v838 = (void *)v160;
    if ( v160
      && (v817 = v160 + 8LL, v175 = DirectUI::HAlloc((DirectUI *)v817), v12 = 0LL, v823 = v175, (v176 = v175) != 0LL) )
    {
      v177 = 0;
      for ( i = 0LL; i < v160; ++i )
        v177 ^= v159[i];
      v179 = v159;
      dwBytes[0] = 0;
      v180 = -1;
      v795 = 0;
      v806 = -1;
      v181 = 0;
      v182 = v176;
      v812 = 0;
      v183 = v174 & 7;
      if ( (v174 & 7) != 0 )
      {
        v184 = 0;
        dwBytes[0] = 0;
        v185 = 0;
        v186 = 56;
        do
        {
          v187 = *v179;
          if ( (int)v12 >= 4 )
            v184 |= v187 << v186;
          else
            v185 |= v187 << (v186 - 32);
          LODWORD(v12) = (_DWORD)v12 + 1;
          v186 -= 8;
          ++v179;
        }
        while ( (int)v12 < v183 );
        v795 = v185;
        dwBytes[0] = v184;
        v188 = v184 ^ 0x42F6B18D;
        v806 = v188;
        v181 = v185 ^ 0xB17A307A;
        v189 = 0;
        v812 = v185 ^ 0xB17A307A;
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
              v181 = __ROL4__(v181, 8);
              *v182 = v181;
            }
            ++v189;
            ++v182;
          }
          while ( v189 < v183 );
          v181 = v812;
          v188 = v806;
        }
        v190 = v183 - 4;
        if ( v190 <= 0 )
        {
          v180 = 0;
          v806 = 0;
          if ( v190 < 0 )
          {
            v181 = v181 >> (-8 * v190) << (-8 * v190);
            v812 = v181;
          }
        }
        else
        {
          v180 = v188 >> (8 * (4 - v190)) << (8 * (4 - v190));
          v806 = v180;
        }
      }
      v191 = v174 >> 3;
      if ( v174 >> 3 )
      {
        v192 = dwBytes[0];
        v193 = v179 + 2;
        v194 = v795;
        v195 = v182 + 7;
        do
        {
          v196 = *(v193 - 1) | (*(v193 - 2) << 8);
          v197 = v193[2] << 8;
          v198 = *v193;
          v193 += 8;
          v199 = *(v193 - 7) | ((v198 | (v196 << 8)) << 8);
          v200 = *(v193 - 3) | ((*(v193 - 4) | ((*(v193 - 5) | v197) << 8)) << 8);
          v201 = v200 ^ v180;
          v202 = v181 ^ v199 ^ (v201 - 19032) ^ 0xC81ECB17;
          v203 = (__ROR4__(v202, 7) + 45493 * __ROR4__(v181 ^ v199 ^ (v201 - 19032), 15)) ^ v201;
          v204 = (51991 * __ROR4__(v203 - 1313519016, 9) - __ROR4__(v203, 10)) ^ v202;
          v205 = (__ROL4__(v204, 5) + 51230 * __ROL4__(v204 ^ 0xCB17, 4)) ^ v203;
          v206 = (-937506025 - (v205 ^ 0xB1B54A58)) ^ v204;
          v207 = (45493 * (v206 - 19032) - (v206 >> 6)) ^ v205;
          v208 = (19032 * (__ROR4__(v207, 15) ^ 0xCB17)) ^ v206;
          v209 = (51991 * (__ROR4__(~v208, 3) + 51230)) ^ v207;
          v210 = (v209 + 937486993) ^ v208;
          v211 = (45493 * (v210 ^ 0xC81E)) ^ __ROR4__(v210, 10) ^ v209;
          v212 = __ROR4__(v211, 3) ^ (51991 * __ROL4__(v211 ^ 0x4A58, 6)) ^ v210;
          v213 = (19032 * (__ROR4__(v212, 15) - 51230)) ^ v211;
          v214 = (v213 >> 15) ^ (19032 * __ROL4__(v213 - 51991, 3)) ^ (v213 >> 1) ^ (19032 * (v213 ^ 0xC81E)) ^ v212;
          v215 = (45493 * (v214 - 51991) - (v214 >> 13)) ^ v213;
          v216 = __ROR4__(v215, 11) ^ (51991 * __ROR4__(-1313519016 - v215, 9)) ^ v214;
          v217 = (v216 + 1313467786) ^ v215;
          v218 = (19032 * (v217 ^ 0xB1B5) - __ROR4__(v217, 7)) ^ v216;
          v219 = (45493 * __ROL4__(v218 ^ 0xC81E, 4) - __ROR4__(v218, 16)) ^ v217;
          v220 = (__ROR4__(v219, 4) + 51991 * __ROR4__(-1313519016 - v219, 10)) ^ v218;
          v221 = __ROR4__(v220, 9) ^ (51230 * __ROR4__(v220 + 1313519016, 4)) ^ v219;
          v222 = (19032 * __ROL4__(v221 ^ 0xC81ECB17, 8) - __ROL4__(v221, 2)) ^ v220;
          v223 = (45493 * __ROR4__(-937506025 - v222, 11) - __ROR4__(v222, 12)) ^ v221;
          v224 = (v223 >> 8) ^ (51991 * (v223 ^ 0xB1B5)) ^ v222;
          v812 = v194 ^ v224;
          v194 = v199;
          v806 = v192 ^ v224 ^ v223 ^ 0x79AB814F;
          v192 = v200;
          *(v195 - 4) = v812;
          v812 = __ROR4__(v812, 8);
          *v195 = v806;
          v195 += 8;
          v806 = __ROR4__(v806, 8);
          *(v195 - 13) = v812;
          v812 = __ROR4__(v812, 8);
          *(v195 - 9) = v806;
          v806 = __ROR4__(v806, 8);
          *(v195 - 14) = v812;
          v812 = __ROR4__(v812, 8);
          *(v195 - 10) = v806;
          v806 = __ROR4__(v806, 8);
          *(v195 - 15) = v812;
          *(v195 - 11) = v806;
          v181 = __ROR4__(v812, 8);
          v180 = __ROR4__(v806, 8);
          v812 = v181;
          v806 = v180;
          --v191;
        }
        while ( v191 );
        v172 = *(unsigned __int8 **)&dwBytes[1];
        v174 = (unsigned __int64)v838;
        v176 = v823;
      }
      *(_QWORD *)&v176[v174] = v177;
      v225 = v817;
      v905 = v817;
      v880 = v176;
      v906 = &qword_1805EC5E8;
      v907 = 8LL;
      v909 = 160LL;
      v908 = (unsigned __int8 *)xmmword_1805EC5F0;
      v226 = GetProcessHeap();
      v227 = HeapAlloc(v226, 8u, 0x30uLL);
      v12 = 0LL;
      v228 = v227;
      if ( v227 )
      {
        *v227 = v225;
        v229 = GetProcessHeap();
        v230 = HeapAlloc(v229, 8u, v225);
        v12 = 0LL;
        if ( !v230 )
          goto LABEL_267;
        *((_QWORD *)v228 + 1) = v230;
        memcpy_0(v230, v176, v225);
        v228[4] = 160;
        v231 = GetProcessHeap();
        v232 = HeapAlloc(v231, 8u, 0xA0uLL);
        v12 = 0LL;
        if ( !v232 )
          goto LABEL_267;
        *((_QWORD *)v228 + 3) = v232;
        *v232 = xmmword_1805EC5F0[0];
        v232[1] = xmmword_1805EC5F0[1];
        v232[2] = xmmword_1805EC5F0[2];
        v232[3] = xmmword_1805EC5F0[3];
        v232[4] = xmmword_1805EC5F0[4];
        v232[5] = xmmword_1805EC5F0[5];
        v232[6] = xmmword_1805EC5F0[6];
        v232[7] = xmmword_1805EC5F0[7];
        v232[8] = xmmword_1805EC5F0[8];
        v232[9] = xmmword_1805EC5F0[9];
        v228[8] = 8;
        v233 = GetProcessHeap();
        v234 = HeapAlloc(v233, 8u, 8uLL);
        v12 = 0LL;
        if ( v234 )
        {
          *((_QWORD *)v228 + 5) = v234;
          v172 = (unsigned __int8 *)v228;
          *v234 = qword_1805EC5E8;
          v173 = 0;
          v228 = 0LL;
        }
        else
        {
LABEL_267:
          v173 = -1073741801;
        }
        if ( v228 )
        {
          v235 = (void *)*((_QWORD *)v228 + 1);
          if ( v235 )
          {
            v236 = GetProcessHeap();
            HeapFree(v236, 0, v235);
            *((_QWORD *)v228 + 1) = 0LL;
          }
          v237 = (void *)*((_QWORD *)v228 + 3);
          if ( v237 )
          {
            v238 = GetProcessHeap();
            HeapFree(v238, 0, v237);
            *((_QWORD *)v228 + 3) = 0LL;
          }
          v239 = (void *)*((_QWORD *)v228 + 5);
          if ( v239 )
          {
            v240 = GetProcessHeap();
            HeapFree(v240, 0, v239);
            *((_QWORD *)v228 + 5) = 0LL;
          }
          v241 = GetProcessHeap();
          HeapFree(v241, 0, v228);
          v12 = 0LL;
        }
      }
      else
      {
        v173 = -1073741801;
      }
      v161 = v808;
      if ( v173 >= 0 )
      {
        v866 = v172;
        v172 = 0LL;
      }
    }
    else
    {
      v173 = -1073741823;
    }
    v242 = v880;
    if ( v880 )
    {
      v243 = GetProcessHeap();
      HeapFree(v243, 0, v242);
      v12 = 0LL;
      v880 = 0LL;
    }
    if ( v172 )
    {
      v244 = (void *)*((_QWORD *)v172 + 1);
      if ( v244 )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, v244);
        *((_QWORD *)v172 + 1) = 0LL;
      }
      v246 = (void *)*((_QWORD *)v172 + 3);
      if ( v246 )
      {
        v247 = GetProcessHeap();
        HeapFree(v247, 0, v246);
        *((_QWORD *)v172 + 3) = 0LL;
      }
      v248 = (void *)*((_QWORD *)v172 + 5);
      if ( v248 )
      {
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v248);
        *((_QWORD *)v172 + 5) = 0LL;
      }
      v250 = GetProcessHeap();
      HeapFree(v250, 0, v172);
      v12 = 0LL;
    }
    v162 = (unsigned int *)v801;
  }
  else
  {
    v173 = -1073741811;
  }
  v7 = v173 | 0x10000000;
  v794 = v7;
  if ( v7 < 0 )
    goto LABEL_533;
  v251 = (const void **)v866;
  dwBytes[0] = 4;
  v252 = RtlUIntAdd(4u, *(_DWORD *)v866, dwBytes);
  if ( v252 < 0
    || (v252 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v252 < 0)
    || (v252 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v251 + 4), dwBytes), v252 < 0)
    || (v252 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v252 < 0) )
  {
    v253 = v841;
  }
  else
  {
    v252 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v251 + 8), dwBytes);
    v253 = v841;
    if ( v252 >= 0 )
      v253 = dwBytes[0];
    v841 = v253;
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
      *v256 = *(_DWORD *)v251;
      *(_QWORD *)&dwBytes[1] = v256;
      v252 = RtlULongLongAdd((unsigned __int64)v256, 4LL, &dwBytes[1]);
      if ( v252 >= 0 )
      {
        memcpy_0(*(void **)&dwBytes[1], v251[1], *(unsigned int *)v251);
        v258 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], *(unsigned int *)v251, &dwBytes[1]);
        v12 = 0LL;
        v252 = v258;
        if ( v258 >= 0 )
        {
          v259 = *(_QWORD *)&dwBytes[1];
          **(_DWORD **)&dwBytes[1] = *((_DWORD *)v251 + 4);
          v252 = RtlULongLongAdd(v259, 4LL, &dwBytes[1]);
          if ( v252 >= 0 )
          {
            memcpy_0(*(void **)&dwBytes[1], v251[3], *((unsigned int *)v251 + 4));
            v260 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], *((unsigned int *)v251 + 4), &dwBytes[1]);
            v12 = 0LL;
            v252 = v260;
            if ( v260 >= 0 )
            {
              v261 = *(_QWORD *)&dwBytes[1];
              **(_DWORD **)&dwBytes[1] = *((_DWORD *)v251 + 8);
              v252 = RtlULongLongAdd(v261, 4LL, &dwBytes[1]);
              if ( v252 >= 0 )
              {
                memcpy_0(*(void **)&dwBytes[1], v251[5], *((unsigned int *)v251 + 8));
                v262 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], *((unsigned int *)v251 + 8), &dwBytes[1]);
                v12 = 0LL;
                v252 = v262;
                if ( v262 >= 0 )
                {
                  v161 = v841;
                  v840 = v257;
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
  v794 = v7;
  if ( v7 < 0 )
    goto LABEL_533;
  v264 = (int)v12;
  v910 = v12;
  v874 = (int)v12;
  v873 = (int)v12;
  v911 = v12;
  v839 = 8;
  v265 = RtlUIntAdd(8u, (int)v811, &v839);
  v7 = v265 | 0x10000000;
  v794 = v265 | 0x10000000;
  if ( v265 >= 0 )
  {
    v267 = (v839 + 7) & 0xFFFFFFF8;
    if ( v267 >= v839 )
    {
      v860 = (v839 + 7) & 0xFFFFFFF8;
      v268 = RtlUIntAdd(v267, v266, &v860);
      v269 = v859;
      v7 = v268;
      v794 = v268;
      if ( v268 >= 0 )
        v269 = v860;
      v859 = v269;
    }
    else
    {
      v7 = -1073741675;
      v794 = -1073741675;
    }
    if ( v7 < 0 )
      goto LABEL_533;
    if ( lpMem == v12 || (unsigned int)v802 <= 1 )
    {
      v7 = -1073741811;
      v794 = -1073741811;
    }
    else
    {
      v270 = (unsigned int *)lpMem;
      *(_QWORD *)&dwBytes[1] = lpMem;
      do
      {
        v271 = *v270;
        v794 = RtlULongLongAdd((unsigned __int64)v270, 4LL, &dwBytes[1]);
        v7 = v794;
        if ( v794 < 0 )
          goto LABEL_333;
        v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v271, &dwBytes[1]);
        v7 = v794;
        if ( v794 < 0 )
          goto LABEL_333;
        v270 = *(unsigned int **)&dwBytes[1];
      }
      while ( v272 == -1 );
      v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
      v7 = v794;
      if ( v794 < 0 )
      {
LABEL_333:
        v12 = 0LL;
        goto LABEL_334;
      }
      v274 = *(unsigned __int8 **)&dwBytes[1];
      v873 = v273;
      if ( !v273 )
        v274 = 0LL;
      v12 = 0LL;
      v910 = v274;
LABEL_334:
      if ( v7 >= 0 )
      {
        if ( (unsigned int)v802 > 2 )
        {
          v279 = (unsigned int *)lpMem;
          *(_QWORD *)&dwBytes[1] = lpMem;
          do
          {
            v280 = *v279;
            v794 = RtlULongLongAdd((unsigned __int64)v279, 4LL, &dwBytes[1]);
            v7 = v794;
            if ( v794 < 0 )
              goto LABEL_348;
            v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v280, &dwBytes[1]);
            v7 = v794;
            if ( v794 < 0 )
              goto LABEL_348;
            v279 = *(unsigned int **)&dwBytes[1];
          }
          while ( (unsigned int)(v282 + 1) < 2 );
          v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
          v7 = v794;
          if ( v794 < 0 )
          {
LABEL_348:
            v12 = 0LL;
            goto LABEL_349;
          }
          v284 = *(unsigned __int8 **)&dwBytes[1];
          v285 = v283 == 0;
          v264 = v283;
          v12 = 0LL;
          if ( v285 )
            v284 = 0LL;
          v874 = v264;
          v911 = v284;
LABEL_349:
          if ( v7 < 0 )
            goto LABEL_533;
          dwBytes[0] = 4;
          v794 = RtlUIntAdd(4u, v281, dwBytes);
          v7 = v794;
          if ( v794 < 0
            || (v794 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v7 = v794, v794 < 0)
            || (v794 = RtlUIntAdd(dwBytes[0], v286, dwBytes), v7 = v794, v794 < 0)
            || (v794 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v7 = v794, v794 < 0) )
          {
            v287 = v858;
          }
          else
          {
            v7 = RtlUIntAdd(dwBytes[0], v264, dwBytes);
            v794 = v7;
            v287 = v858;
            if ( v7 >= 0 )
              v287 = dwBytes[0];
            v858 = v287;
          }
          if ( v7 < 0 )
            goto LABEL_533;
          if ( v287 > 0x400000 )
          {
            v7 = -2147418113;
LABEL_532:
            v794 = v7;
            goto LABEL_533;
          }
          v819 = v287;
        }
        else
        {
          v7 = -1073741811;
          v794 = -1073741811;
        }
      }
    }
  }
  if ( v7 < 0 )
    goto LABEL_533;
  v275 = v819;
  v276 = (int)v12;
  v277 = GetProcessHeap();
  v278 = (unsigned int *)HeapAlloc(v277, 8u, v275);
  v12 = 0LL;
  if ( v278 )
  {
    v162 = v278;
    v801 = (size_t)v278;
  }
  else
  {
    v276 = -1073741801;
  }
  v7 = v276 | 0x10000000;
  v794 = v7;
  if ( v7 < 0 )
    goto LABEL_533;
  if ( !v840 || !v162 )
  {
    v7 = -2147024809;
    goto LABEL_532;
  }
  v939[0] = v840;
  v941 = v819;
  v940 = v161;
  v939[1] = v162;
  v942 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v291 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v939);
      v289 = v819;
      v7 = v291 | 0x10000000;
      if ( v291 >= 0 )
        v289 = v941;
      v819 = v289;
      goto LABEL_376;
    }
  }
  LastError = GetLastError();
  v794 = LastError;
  v7 = LastError;
  if ( LastError > 0 )
  {
    v7 = (unsigned __int16)LastError | 0x80070000;
    v794 = v7;
  }
  v289 = v819;
  if ( v7 >= 0 )
  {
    v7 = -2147467259;
LABEL_376:
    v794 = v7;
  }
  v12 = 0LL;
  if ( v7 != -805306333 )
  {
    if ( v7 < 0 )
      goto LABEL_533;
    v292 = 0LL;
    if ( v289 < 4 )
    {
      v293 = -1073741762;
      goto LABEL_455;
    }
    v294 = *v162;
    dwBytes[1] = *v162;
    v295 = -1LL;
    if ( v162 + 1 >= v162 )
      v295 = (unsigned __int64)(v162 + 1);
    v293 = v162 + 1 < v162 ? 0xC0000095 : 0;
    if ( v162 + 1 < v162 )
      goto LABEL_454;
    if ( v289 - 4 < (unsigned int)v294 )
      goto LABEL_386;
    v296 = -1LL;
    v808 = v294;
    if ( v295 + v294 >= v295 )
      v296 = v295 + v294;
    v293 = v295 + v294 < v295 ? 0xC0000095 : 0;
    if ( v295 + v294 < v295 )
      goto LABEL_454;
    v297 = -1;
    if ( (unsigned int)v294 < 0xFFFFFFFC )
      v297 = v294 + 4;
    v293 = (unsigned int)v294 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v294 + 4) < 4 )
      goto LABEL_454;
    if ( v289 - v297 < 4 )
      goto LABEL_386;
    v298 = *(_DWORD *)v296;
    LODWORD(v811) = *(_DWORD *)v296;
    v299 = -1LL;
    if ( v296 + 4 >= v296 )
      v299 = v296 + 4;
    v293 = v296 + 4 < v296 ? 0xC0000095 : 0;
    if ( v296 + 4 < v296 )
      goto LABEL_454;
    v300 = v297 + 4;
    v301 = -1;
    if ( v297 + 4 >= v297 )
      v301 = v297 + 4;
    v293 = v300 < v297 ? 0xC0000095 : 0;
    if ( v300 < v297 )
      goto LABEL_454;
    if ( v289 - v301 < v298 )
      goto LABEL_386;
    v302 = -1LL;
    v817 = v298;
    v303 = v299 + v298;
    if ( v303 >= v299 )
      v302 = v299 + v298;
    v293 = v303 < v299 ? 0xC0000095 : 0;
    if ( v303 < v299 )
      goto LABEL_454;
    v304 = v298 + v301;
    v305 = -1;
    if ( v298 + v301 >= v301 )
      v305 = v298 + v301;
    v293 = v304 < v301 ? 0xC0000095 : 0;
    if ( v304 < v301 )
      goto LABEL_454;
    if ( v289 - v305 < 4 )
      goto LABEL_386;
    v306 = *(unsigned int *)v302;
    v307 = -1LL;
    if ( v302 + 4 >= v302 )
      v307 = v302 + 4;
    v823 = (void *)v307;
    v293 = v302 + 4 < v302 ? 0xC0000095 : 0;
    if ( v302 + 4 < v302 )
      goto LABEL_454;
    v308 = v305 + 4;
    v309 = -1;
    if ( v305 + 4 >= v305 )
      v309 = v305 + 4;
    v293 = v308 < v305 ? 0xC0000095 : 0;
    if ( v308 < v305 )
      goto LABEL_454;
    if ( v289 - v309 < (unsigned int)v306 )
      goto LABEL_386;
    v310 = v309 + v306;
    v311 = -1;
    if ( v309 + (unsigned int)v306 >= v309 )
      v311 = v309 + v306;
    v293 = v310 < v309 ? 0xC0000095 : 0;
    if ( v310 < v309 )
      goto LABEL_454;
    if ( v289 != v311 || (unsigned int)v294 + v298 + (_DWORD)v306 + 12LL != v289 )
    {
LABEL_386:
      v293 = -1073741762;
      goto LABEL_454;
    }
    v312 = GetProcessHeap();
    v313 = HeapAlloc(v312, 8u, 0x30uLL);
    v12 = 0LL;
    v314 = v313;
    if ( !v313 )
    {
      v293 = -1073741801;
LABEL_444:
      if ( v293 >= 0 )
      {
        v843 = v292;
        v292 = 0LL;
      }
      if ( !v292 )
      {
LABEL_455:
        v7 = v293 | 0x10000000;
        v794 = v7;
        if ( v7 < 0 )
          goto LABEL_533;
        v337 = 0LL;
        v852 = 0LL;
        v338 = 0;
        v892 = 0LL;
        if ( !v843 || (v339 = (unsigned int *)*((_QWORD *)v843 + 1), (v811 = v339) == 0LL) || !*(_DWORD *)v843 )
        {
          v338 = -1073741811;
          goto LABEL_497;
        }
        v340 = *(unsigned int *)v843;
        dwBytes[1] = 0;
        if ( !v340 )
          goto LABEL_494;
        v341 = v340 - 8;
        v823 = (void *)v341;
        v342 = DirectUI::HAlloc((DirectUI *)v341);
        v12 = 0LL;
        v838 = v342;
        v344 = (DirectUI *)v342;
        if ( !v342 )
        {
          v337 = v852;
          goto LABEL_494;
        }
        v345 = 0;
        v799 = 0;
        v346 = v339;
        v347 = v344;
        v348 = 0;
        v349 = 0;
        v350 = v341 & 7;
        if ( (v341 & 7) != 0 )
        {
          v804 = -1;
          v809 = 0;
          dwBytes[0] = 0;
          LODWORD(v808) = 0;
          v351 = 56;
          do
          {
            v352 = *(unsigned __int8 *)v346;
            if ( (int)v12 >= 4 )
              v348 |= v352 << v351;
            else
              v349 |= v352 << (v351 - 32);
            LODWORD(v12) = (_DWORD)v12 + 1;
            v351 -= 8;
            v346 = (unsigned int *)((char *)v346 + 1);
          }
          while ( (int)v12 < v350 );
          LODWORD(v808) = v349;
          dwBytes[0] = v348;
          v349 ^= 0x92F65A5u;
          v353 = v348 ^ 0x699A899C;
          v12 = 0LL;
          v809 = v349;
          v804 = v353;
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
            v349 = v809;
            v353 = v804;
          }
          v343 = (unsigned int)(v350 - 4);
          if ( v350 - 4 > 0 )
          {
            v348 = v353 >> (8 * (4 - (v350 - 4))) << (8 * (4 - (v350 - 4)));
            v804 = v348;
            goto LABEL_480;
          }
          v804 = 0;
          v348 = 0;
          if ( (v343 & 0x80000000) == 0LL )
          {
LABEL_480:
            v355 = v341 >> 3;
            if ( v341 >> 3 )
            {
              v356 = dwBytes[0];
              v357 = (char *)v347 + 7;
              v358 = v808;
              v359 = (unsigned __int8 *)v346 + 2;
              v360 = v355;
              do
              {
                v361 = *(v359 - 1) | (*(v359 - 2) << 8);
                v362 = v359[2] << 8;
                v363 = *v359;
                v359 += 8;
                v364 = *(v359 - 7) | ((v363 | (v361 << 8)) << 8);
                v365 = v364 ^ v349;
                v366 = *(v359 - 3) | ((*(v359 - 4) | ((*(v359 - 5) | v362) << 8)) << 8);
                v367 = v365 ^ v366 ^ v348 ^ 0xAC987321;
                v368 = (__ROL4__(v367, 10) + 4991 * __ROL4__(v367 + 1419157410, 5)) ^ v365;
                v369 = (43881 * __ROR4__(v368 + 133239679, 9) - __ROL4__(v368, 2)) ^ v367;
                v370 = (24670 * (v369 - 4991) - (v369 >> 13)) ^ v368;
                v371 = (2033 * __ROL4__(v370 ^ 0xAB69, 6) - __ROL4__(v370, 2)) ^ v369;
                v372 = (133239679 - (v371 ^ 0xAB69605E)) ^ v370;
                v373 = (43881 * (v372 ^ 0x137F)) ^ __ROR4__(v372, 6) ^ v371;
                v374 = (__ROL4__(v373, 2) + 24670 * __ROR4__(v373 + 133239679, 15)) ^ v372;
                v375 = (2033 * __ROR4__(v374 + 1419157410, 14) - __ROL4__(v374, 8)) ^ v373;
                v376 = __ROR4__(v375, 10) ^ (4991 * __ROR4__(v375 ^ 0xAB69605E, 12)) ^ v374;
                v377 = (v376 >> 10) ^ (43881 * (v376 ^ 0x7F1)) ^ v375;
                v378 = (2033 * (__ROR4__(~v377, 5) + 24670)) ^ v376;
                v379 = v377 ^ (v378 - 2033) ^ 0xAB69605E;
                v380 = ((v379 >> 2) + 4991 * __ROL4__(v377 ^ (v378 - 2033) ^ 0xAB6967AF, 2)) ^ v378;
                v381 = (__ROL4__(v380, 7) + 43881 * __ROR4__(v380 - 133239679, 6)) ^ v379;
                v382 = (24670 * (v381 ^ 0x137F) + __ROR4__(v381, 9)) ^ v380;
                v383 = (__ROL4__(v382, 7) + 2033 * __ROL4__(v382 ^ 0xAB69, 5)) ^ v381;
                v384 = v382 ^ v383 ^ 0xAC987321;
                v385 = (4991 * (__ROR4__(v384, 3) - 43881)) ^ v383;
                v386 = (24670 * __ROR4__(v385 - 133239679, 1) - __ROR4__(v385, 6)) ^ v384;
                v387 = (__ROL4__(v386, 14) + 2033 * __ROL4__(v386 - 1419157410, 3)) ^ v385;
                v388 = (4991 * __ROL4__(v387 - 1419157410, 15) - __ROR4__(v387, 14)) ^ v386;
                v389 = (v388 >> 3) ^ (43881 * (v388 ^ 0x605E)) ^ v387;
                v804 = v356 ^ v389;
                v356 = v366;
                v343 = v358 ^ __ROL4__(v389, 2) ^ (unsigned int)(24670 * __ROL4__(v389 ^ 0x7F1137F, 4));
                v358 = v364;
                v809 = v343 ^ v388;
                *(v357 - 4) = v343 ^ v388;
                v809 = __ROR4__(v809, 8);
                *v357 = v804;
                v357 += 8;
                v804 = __ROR4__(v804, 8);
                *(v357 - 13) = v809;
                v809 = __ROR4__(v809, 8);
                *(v357 - 9) = v804;
                v804 = __ROR4__(v804, 8);
                *(v357 - 14) = v809;
                v809 = __ROR4__(v809, 8);
                *(v357 - 10) = v804;
                v804 = __ROR4__(v804, 8);
                *(v357 - 15) = v809;
                *(v357 - 11) = v804;
                v349 = __ROR4__(v809, 8);
                v348 = __ROR4__(v804, 8);
                v809 = v349;
                v804 = v348;
                --v360;
              }
              while ( v360 );
              v345 = v799;
              v12 = 0LL;
              v338 = 0;
              v341 = (unsigned __int64)v823;
              v344 = (DirectUI *)v838;
            }
            for ( j = 0LL; j < v341; ++j )
              v345 ^= *((_BYTE *)v344 + j);
            if ( v345 == *(_QWORD *)((char *)v811 + v341) )
            {
              v391 = dwBytes[1];
              v337 = v344;
              v852 = v344;
              v344 = 0LL;
              v892 = v341;
            }
            else
            {
              v337 = v852;
              v391 = -1073425151;
            }
            if ( v344 )
            {
              DirectUI::HFree(v344, (void *)v343);
              v337 = v852;
              v12 = 0LL;
            }
            if ( v391 >= 0 )
            {
              pcchLength = (size_t)v337;
              v337 = 0LL;
              v852 = 0LL;
              v829 = v892;
              goto LABEL_495;
            }
LABEL_494:
            v338 = -1073741823;
LABEL_495:
            if ( v337 )
            {
              v392 = GetProcessHeap();
              HeapFree(v392, 0, v337);
              v12 = 0LL;
              v852 = 0LL;
            }
LABEL_497:
            v7 = v338 | 0x10000000;
            v794 = v7;
            if ( v7 < 0 )
              goto LABEL_533;
            dwBytes[0] = 0;
            *(_QWORD *)&dwBytes[1] = pcchLength;
            if ( v829 >= 4 )
            {
              LODWORD(v811) = *(_DWORD *)pcchLength;
              v394 = RtlULongLongAdd(pcchLength, 4LL, &dwBytes[1]);
              if ( v394 < 0 )
                goto LABEL_531;
              v394 = RtlUIntAdd(0, v393, dwBytes);
              if ( v394 < 0 )
                goto LABEL_531;
              if ( v829 - dwBytes[0] >= v396 )
              {
                v397 = (unsigned int)**(_DWORD **)&dwBytes[1];
                v394 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v395, &dwBytes[1]);
                if ( v394 < 0 )
                  goto LABEL_531;
                v394 = RtlUIntAdd(dwBytes[0], v398, dwBytes);
                if ( v394 < 0 )
                  goto LABEL_531;
                if ( v829 - dwBytes[0] >= (unsigned int)v397 )
                {
                  v394 = RtlUIntAdd(dwBytes[0], v397, dwBytes);
                  if ( v394 < 0 )
                    goto LABEL_531;
                  v401 = *(const void **)&dwBytes[1];
                  if ( (unsigned __int64)v829 + v399 >= v397 + *(_QWORD *)&dwBytes[1]
                    && v399 + v829 - v397 - *(_QWORD *)&dwBytes[1] < 8 )
                  {
                    v402 = v400;
                    v394 = (int)v400;
                    v403 = (unsigned int)v400;
                    if ( !*(_QWORD *)&dwBytes[1] )
                      goto LABEL_520;
                    v394 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], (unsigned int)v397, &v817);
                    if ( v394 < 0 )
                      goto LABEL_528;
                    v405 = v817;
                    if ( (unsigned __int64)v401 < v817 )
                    {
                      do
                      {
                        v394 = RtlULongLongAdd((unsigned __int64)v404, 4LL, &v817);
                        if ( v394 < 0 )
                          goto LABEL_528;
                        if ( v817 > v407 )
                          goto LABEL_523;
                        v408 = RtlUIntAdd(4u, *v406, &dwBytes[1]);
                        v394 = v408;
                        if ( v408 >= 0 )
                          v410 = dwBytes[1];
                        v875 = v410;
                        if ( v408 < 0 )
                          goto LABEL_531;
                        v394 = RtlULongLongAdd(v409, v410, &v823);
                        if ( v394 < 0 )
                          goto LABEL_531;
                        v404 = v823;
                        if ( (unsigned __int64)v823 > v405 )
                          goto LABEL_523;
                        ++v403;
                      }
                      while ( (unsigned __int64)v823 < v405 );
                    }
                    if ( v404 == (void *)v405 )
                    {
LABEL_520:
                      if ( (_DWORD)v397 )
                      {
                        v411 = GetProcessHeap();
                        v402 = HeapAlloc(v411, 8u, v397);
                        if ( !v402 )
                        {
                          v394 = -1073741801;
                          goto LABEL_528;
                        }
                        v394 = 0;
                      }
                      if ( v401 )
                        memcpy_0(v402, v401, v397);
                      v831 = v402;
                      v830 = __PAIR64__(v397, v403);
LABEL_528:
                      if ( v394 < 0 || (_DWORD)v811 == (_DWORD)v830 )
                        goto LABEL_531;
                      goto LABEL_530;
                    }
LABEL_523:
                    v394 = -1073741811;
LABEL_531:
                    v7 = v394 | 0x10000000;
                    v12 = 0LL;
                    goto LABEL_532;
                  }
                }
              }
            }
LABEL_530:
            v394 = -1073741762;
            goto LABEL_531;
          }
          v343 = (unsigned int)(-8 * v343);
          v349 = v349 >> v343 << v343;
        }
        else
        {
          dwBytes[0] = -1;
          LODWORD(v808) = 0;
          v804 = 0;
        }
        v809 = v349;
        goto LABEL_480;
      }
      v330 = (void *)v292[1];
      if ( v330 )
      {
        v331 = GetProcessHeap();
        HeapFree(v331, 0, v330);
        v292[1] = 0LL;
      }
      v332 = (void *)v292[3];
      if ( v332 )
      {
        v333 = GetProcessHeap();
        HeapFree(v333, 0, v332);
        v292[3] = 0LL;
      }
      v334 = (void *)v292[5];
      if ( v334 )
      {
        v335 = GetProcessHeap();
        HeapFree(v335, 0, v334);
        v292[5] = 0LL;
      }
      v336 = GetProcessHeap();
      HeapFree(v336, 0, v292);
LABEL_454:
      v12 = 0LL;
      goto LABEL_455;
    }
    v293 = 0;
    if ( v295 )
    {
      *(_DWORD *)v313 = dwBytes[1];
      v315 = GetProcessHeap();
      v316 = HeapAlloc(v315, 8u, v808);
      v12 = 0LL;
      if ( !v316 )
      {
LABEL_424:
        v293 = -1073741801;
        goto LABEL_436;
      }
      v314[1] = v316;
      memcpy_0(v316, (const void *)v295, v808);
      v12 = 0LL;
    }
    else
    {
      *(_DWORD *)v313 = 0;
      v313[1] = 0LL;
    }
    if ( v299 )
    {
      *((_DWORD *)v314 + 4) = (_DWORD)v811;
      v317 = GetProcessHeap();
      v318 = v817;
      v319 = HeapAlloc(v317, 8u, v817);
      v12 = 0LL;
      if ( !v319 )
        goto LABEL_424;
      v314[3] = v319;
      v293 = 0;
      memcpy_0(v319, (const void *)v299, v318);
      v12 = 0LL;
    }
    else
    {
      *((_DWORD *)v314 + 4) = 0;
      v314[3] = 0LL;
    }
    v320 = v823;
    if ( v823 )
    {
      *((_DWORD *)v314 + 8) = v306;
      v321 = GetProcessHeap();
      v322 = HeapAlloc(v321, 8u, v306);
      v12 = 0LL;
      if ( !v322 )
        goto LABEL_424;
      v314[5] = v322;
      v293 = 0;
      memcpy_0(v322, v320, v306);
      v12 = 0LL;
    }
    else
    {
      *((_DWORD *)v314 + 8) = 0;
      v314[5] = 0LL;
    }
    v292 = v314;
    v314 = 0LL;
LABEL_436:
    if ( v314 )
    {
      v323 = (void *)v314[1];
      if ( v323 )
      {
        v324 = GetProcessHeap();
        HeapFree(v324, 0, v323);
        v314[1] = 0LL;
      }
      v325 = (void *)v314[3];
      if ( v325 )
      {
        v326 = GetProcessHeap();
        HeapFree(v326, 0, v325);
        v314[3] = 0LL;
      }
      v327 = (void *)v314[5];
      if ( v327 )
      {
        v328 = GetProcessHeap();
        HeapFree(v328, 0, v327);
        v314[5] = 0LL;
      }
      v329 = GetProcessHeap();
      HeapFree(v329, 0, v314);
      v12 = 0LL;
    }
    goto LABEL_444;
  }
  v7 = -2147024774;
  v794 = -2147024774;
LABEL_533:
  v412 = v828;
  if ( v828 )
  {
    v413 = GetProcessHeap();
    HeapFree(v413, 0, v412);
    v12 = 0LL;
  }
  v414 = v866;
  if ( v866 )
  {
    v415 = (void *)*((_QWORD *)v866 + 1);
    if ( v415 )
    {
      v416 = GetProcessHeap();
      HeapFree(v416, 0, v415);
      v414[1] = 0LL;
    }
    v417 = (void *)v414[3];
    if ( v417 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v417);
      v414[3] = 0LL;
    }
    v419 = (void *)v414[5];
    if ( v419 )
    {
      v420 = GetProcessHeap();
      HeapFree(v420, 0, v419);
      v414[5] = 0LL;
    }
    v421 = GetProcessHeap();
    HeapFree(v421, 0, v414);
    v12 = 0LL;
    v866 = 0LL;
  }
  v422 = v840;
  if ( v840 )
  {
    v423 = GetProcessHeap();
    HeapFree(v423, 0, v422);
    v12 = 0LL;
  }
  v424 = (void *)v801;
  if ( v801 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v424);
    v12 = 0LL;
  }
  v426 = v843;
  if ( v843 )
  {
    v427 = (void *)*((_QWORD *)v843 + 1);
    if ( v427 )
    {
      v428 = GetProcessHeap();
      HeapFree(v428, 0, v427);
      v426[1] = 0LL;
    }
    v429 = (void *)v426[3];
    if ( v429 )
    {
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v429);
      v426[3] = 0LL;
    }
    v431 = (void *)v426[5];
    if ( v431 )
    {
      v432 = GetProcessHeap();
      HeapFree(v432, 0, v431);
      v426[5] = 0LL;
    }
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v426);
    v12 = 0LL;
  }
  v434 = (void *)pcchLength;
  if ( pcchLength )
  {
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v434);
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_561;
  if ( !(_DWORD)v830 )
  {
LABEL_559:
    v7 = -1073425151;
    goto LABEL_560;
  }
  if ( v831 == v12 || (unsigned int)v830 <= (unsigned int)v12 )
  {
    v7 = -1073741811;
    v794 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v831;
    v794 = RtlULongLongAdd((unsigned __int64)v831, 4LL, &pcchLength);
    v7 = v794;
    if ( v794 < 0 )
    {
      v436 = v876;
      v437 = v913;
    }
    else
    {
      v437 = (int *)pcchLength;
      v876 = v436;
      if ( !v436 )
        v437 = (int *)v12;
      v913 = v437;
    }
    if ( v794 < 0 )
      goto LABEL_561;
    if ( v436 != 4 )
    {
LABEL_572:
      v7 = -1073741789;
      goto LABEL_560;
    }
    v832 = *v437;
  }
  if ( v7 < 0 )
    goto LABEL_561;
  v7 = v832;
  if ( v832 == -805306333 )
    v7 = -2147024774;
  v794 = v7;
  v832 = v7;
  if ( v7 != -2147024774 && v7 < 0 )
  {
LABEL_561:
    LODWORD(v3) = (_DWORD)psz;
    goto LABEL_112;
  }
  if ( (_DWORD)v830 != 6 )
    goto LABEL_559;
  if ( v831 == v12 )
  {
    v7 = -1073741811;
    v794 = -1073741811;
    goto LABEL_595;
  }
  v438 = v831;
  *(_QWORD *)&dwBytes[1] = v831;
  do
  {
    v794 = RtlULongLongAdd((unsigned __int64)v438, 4LL, &dwBytes[1]);
    v7 = v794;
    if ( v794 < 0 )
    {
      v12 = 0LL;
      goto LABEL_591;
    }
    v440 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v439, &dwBytes[1]);
    v12 = 0LL;
    v794 = v440;
    v7 = v440;
    if ( v440 < 0 )
      goto LABEL_591;
    v438 = *(LPVOID *)&dwBytes[1];
  }
  while ( v441 == -1 );
  v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
  v7 = v794;
  if ( v794 < 0 )
  {
LABEL_591:
    v442 = v877;
    v443 = v914;
    goto LABEL_592;
  }
  v443 = *(unsigned __int8 **)&dwBytes[1];
  v877 = v442;
  if ( !v442 )
    v443 = v12;
  v914 = v443;
LABEL_592:
  if ( v7 < 0 )
    goto LABEL_561;
  if ( v442 != 8 )
    goto LABEL_572;
  v919 = *(_QWORD *)v443;
LABEL_595:
  if ( v7 < 0 )
    goto LABEL_561;
  if ( v831 == v12 )
  {
    v7 = -1073741811;
    v794 = -1073741811;
    goto LABEL_611;
  }
  v444 = v831;
  *(_QWORD *)&dwBytes[1] = v831;
  while ( 2 )
  {
    v794 = RtlULongLongAdd((unsigned __int64)v444, 4LL, &dwBytes[1]);
    v7 = v794;
    if ( v794 < 0 )
    {
      v12 = 0LL;
      goto LABEL_607;
    }
    v446 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v445, &dwBytes[1]);
    v12 = 0LL;
    v794 = v446;
    v7 = v446;
    if ( v446 < 0 )
      goto LABEL_607;
    v444 = *(LPVOID *)&dwBytes[1];
    if ( (unsigned int)(v447 + 1) < 2 )
      continue;
    break;
  }
  v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
  v7 = v794;
  if ( v794 < 0 )
  {
LABEL_607:
    v448 = v878;
    v449 = v915;
    goto LABEL_608;
  }
  v449 = *(unsigned __int8 **)&dwBytes[1];
  v878 = v448;
  if ( !v448 )
    v449 = v12;
  v915 = v449;
LABEL_608:
  if ( v7 < 0 )
    goto LABEL_561;
  if ( v448 != 4 )
    goto LABEL_572;
  v885 = *(_DWORD *)v449;
LABEL_611:
  if ( v7 < 0 )
    goto LABEL_561;
  if ( v831 == v12 )
  {
    v7 = -1073741811;
    goto LABEL_560;
  }
  v450 = v831;
  *(_QWORD *)&dwBytes[1] = v831;
  do
  {
    v794 = RtlULongLongAdd((unsigned __int64)v450, 4LL, &dwBytes[1]);
    v7 = v794;
    if ( v794 < 0 )
      goto LABEL_622;
    v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v451, &dwBytes[1]);
    v7 = v794;
    if ( v794 < 0 )
      goto LABEL_622;
    v450 = *(LPVOID *)&dwBytes[1];
  }
  while ( (unsigned int)(v452 + 1) < 3 );
  v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
  v7 = v794;
  if ( v794 < 0 )
  {
LABEL_622:
    v454 = v916;
    goto LABEL_623;
  }
  v454 = *(const void **)&dwBytes[1];
  v879 = v453;
  if ( !v453 )
    v454 = 0LL;
  v916 = v454;
LABEL_623:
  if ( v7 < 0 )
    goto LABEL_637;
  v455 = v831;
  *(_QWORD *)&dwBytes[1] = v831;
  do
  {
    v794 = RtlULongLongAdd((unsigned __int64)v455, 4LL, &dwBytes[1]);
    v7 = v794;
    if ( v794 < 0 )
      goto LABEL_632;
    v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v456, &dwBytes[1]);
    v7 = v794;
    if ( v794 < 0 )
      goto LABEL_632;
    v455 = *(LPVOID *)&dwBytes[1];
  }
  while ( (unsigned int)(v457 + 1) < 4 );
  v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
  v7 = v794;
  if ( v794 < 0 )
  {
LABEL_632:
    v458 = v881;
    v459 = v917;
    goto LABEL_633;
  }
  v459 = *(_DWORD **)&dwBytes[1];
  v881 = v458;
  if ( !v458 )
    v459 = 0LL;
  v917 = v459;
LABEL_633:
  if ( v7 >= 0 )
  {
    if ( v458 != 4 )
      goto LABEL_635;
    v882 = *v459;
  }
  if ( v7 < 0 )
    goto LABEL_637;
  v460 = (unsigned int *)v831;
  *(_QWORD *)&dwBytes[1] = v831;
  do
  {
    v461 = *v460;
    v794 = RtlULongLongAdd((unsigned __int64)v460, 4LL, &dwBytes[1]);
    v7 = v794;
    if ( v794 < 0 )
      goto LABEL_648;
    v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v461, &dwBytes[1]);
    v7 = v794;
    if ( v794 < 0 )
      goto LABEL_648;
    v460 = *(unsigned int **)&dwBytes[1];
  }
  while ( (unsigned int)(v464 + 1) < 5 );
  v794 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
  v7 = v794;
  if ( v794 < 0 )
  {
LABEL_648:
    v465 = v883;
    v466 = v918;
    goto LABEL_649;
  }
  v466 = *(_DWORD **)&dwBytes[1];
  v883 = v465;
  if ( !v465 )
    v466 = 0LL;
  v918 = v466;
LABEL_649:
  if ( v7 < 0 )
  {
    v467 = v857;
LABEL_653:
    if ( v7 < 0 )
      goto LABEL_637;
    if ( v893 != v919 )
    {
      v7 = -1073425151;
      goto LABEL_636;
    }
    v855 = v885;
    v861 = v463;
    v842 = v467;
    if ( v463 > 4 || v462 > 4 )
    {
      v7 = -2147024774;
      v794 = -2147024774;
      goto LABEL_637;
    }
    memcpy_0(v898, v454, v462);
    v12 = 0LL;
    if ( v832 )
      v7 = v832;
LABEL_560:
    v794 = v7;
    goto LABEL_561;
  }
  if ( v465 == 4 )
  {
    v467 = *v466;
    v857 = *v466;
    goto LABEL_653;
  }
LABEL_635:
  v7 = -1073741789;
LABEL_636:
  v794 = v7;
LABEL_637:
  LODWORD(v3) = (_DWORD)psz;
  v12 = 0LL;
LABEL_112:
  v8 = (wchar_t *)v798;
LABEL_113:
  v9 = v797;
LABEL_114:
  v802 = 0LL;
  v82 = lpMem;
  if ( lpMem )
  {
    v83 = GetProcessHeap();
    HeapFree(v83, 0, v82);
    v12 = 0LL;
    lpMem = 0LL;
  }
  v830 = 0LL;
  v84 = v831;
  if ( v831 )
  {
    v85 = GetProcessHeap();
    HeapFree(v85, 0, v84);
    v12 = 0LL;
    v831 = 0LL;
  }
  if ( v8 )
  {
    v86 = GetProcessHeap();
    HeapFree(v86, 0, v8);
    v12 = 0LL;
  }
  if ( v9 )
  {
    v87 = GetProcessHeap();
    HeapFree(v87, 0, v9);
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_1063;
  if ( v842 == (_DWORD)v12 )
    goto LABEL_1060;
  v798 = (STRSAFE_PCNZWCH)v12;
  v815 = 0LL;
  v88 = v12;
  v816 = 0LL;
  v89 = (wchar_t *)v12;
  v862 = 0LL;
  v863 = 0LL;
  v846 = (int)v12;
  v920 = &unk_1805EC690;
  v894 = 160LL;
  v90 = GetProcessHeap();
  v91 = (unsigned __int8 *)HeapAlloc(v90, 8u, 0xA0uLL);
  v12 = 0LL;
  v92 = v91;
  if ( !v91 )
    goto LABEL_1052;
  memcpy_0(v91, v920, v894);
  v93 = (unsigned int)v894;
  v88 = v92;
  v797 = v92;
  v895 = 8LL;
  v921 = &unk_1805EC5E0;
  v94 = GetProcessHeap();
  v95 = (wchar_t *)HeapAlloc(v94, 8u, 8uLL);
  v12 = 0LL;
  v96 = v95;
  if ( !v95 )
    goto LABEL_1051;
  memcpy_0(v95, v921, v895);
  v97 = v895;
  v798 = v96;
  v922 = __rdtsc();
  dwBytes[0] = 0;
  if ( (int)RtlUIntAdd(4u, 4, &dwBytes[1]) < 0 )
    goto LABEL_684;
  v848 = dwBytes[1];
  if ( (int)RtlUIntAdd(0, dwBytes[1], dwBytes) < 0 )
    goto LABEL_684;
  if ( (int)RtlUIntAdd(v98, v93, &dwBytes[1]) < 0 )
    goto LABEL_684;
  v848 = dwBytes[1];
  v99 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
  if ( (v101 | v99) < 0 )
    goto LABEL_684;
  if ( (int)RtlUIntAdd(v100, v97, &dwBytes[1]) < 0 )
    goto LABEL_684;
  v848 = dwBytes[1];
  v102 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
  if ( (v104 | v102) < 0 )
    goto LABEL_684;
  if ( (int)RtlUIntAdd(v103, (int)v12 + 8, &dwBytes[1]) < 0 )
    goto LABEL_684;
  v848 = dwBytes[1];
  v105 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
  if ( (v106 | v105) < 0 )
    goto LABEL_684;
  HIDWORD(v815) = dwBytes[0];
  v107 = dwBytes[0];
  v108 = GetProcessHeap();
  v109 = HeapAlloc(v108, 8u, v107);
  v12 = 0LL;
  if ( !v109 )
    goto LABEL_684;
  v816 = v109;
  LODWORD(v815) = 0;
  v886 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v109, 4LL, &v818) < 0
    || v110 + 2 > (unsigned int *)((char *)v110 + HIDWORD(v815)) )
  {
    goto LABEL_684;
  }
  v112 = v818;
  *v110 = v111;
  *v112 = v886;
  v113 = v815 + 1;
  LODWORD(v815) = v815 + 1;
  if ( !(_DWORD)v93 )
  {
    v473 = -1073741811;
    goto LABEL_670;
  }
  if ( v816 != v12 )
  {
    v468 = (int *)v816;
    pcchLength = (size_t)v816;
    if ( v113 )
    {
      while ( (int)RtlUIntAdd(4u, *v468, &dwBytes[1]) >= 0 )
      {
        v887 = dwBytes[1];
        v470 = RtlULongLongAdd(v469, dwBytes[1], &pcchLength);
        v12 = 0LL;
        if ( v470 < 0 )
          goto LABEL_684;
        v468 = (int *)pcchLength;
        if ( v472 + 1 >= v471 )
          goto LABEL_666;
      }
      goto LABEL_683;
    }
LABEL_666:
    v473 = RtlULongLongAdd((unsigned __int64)v468, 4LL, &v818);
    if ( v473 < 0 )
      goto LABEL_683;
    if ( (char *)v474 + v93 + 4 > (char *)v816 + HIDWORD(v815) )
      goto LABEL_1062;
    v475 = v818;
    *v474 = v93;
    memcpy_0(v475, v92, v93);
    v113 = v815 + 1;
    v12 = 0LL;
    LODWORD(v815) = v815 + 1;
    v111 = 4;
LABEL_670:
    if ( v473 < 0 )
      goto LABEL_684;
LABEL_671:
    if ( !v97 )
    {
      v482 = -1073741811;
LABEL_686:
      if ( v482 < 0 )
        goto LABEL_684;
      v476 = 4;
LABEL_688:
      v923 = v922;
      if ( v816 == v12 )
      {
        if ( (int)RtlUIntAdd(v476, 8, &dwBytes[1]) < 0 )
          goto LABEL_684;
        v889 = dwBytes[1];
        if ( (int)RtlUIntAdd(HIDWORD(v815), dwBytes[1], (_DWORD *)&v815 + 1) < 0 )
          goto LABEL_684;
        LODWORD(v815) = v815 + 1;
LABEL_699:
        if ( (int)RtlUIntAdd(v485, v485, &dwBytes[1]) < 0 )
          goto LABEL_684;
        v890 = dwBytes[1];
        LODWORD(v811) = dwBytes[1];
        if ( (int)RtlUIntAdd(v493, 8, &dwBytes[1]) < 0 )
          goto LABEL_684;
        v890 = dwBytes[1];
        if ( (int)RtlUIntAdd(v494, dwBytes[1], &v811) < 0 )
          goto LABEL_684;
        v495 = v12;
        v864 = v12;
        v828 = v12;
        v496 = (unsigned int)v12;
        pcchLength = (size_t)v12;
        v497 = (unsigned int *)v12;
        dwBytes[1] = (unsigned int)v12;
        v833 = v12;
        v820 = (unsigned int)v12;
        v843 = v12;
        v840 = v12;
        v827 = (unsigned int)v12;
        v896 = __rdtsc();
        v826 = 8;
        v498 = RtlUIntAdd(8u, SHIDWORD(v815), &v826);
        if ( v498 >= 0 )
        {
          v499 = (v826 + 7) & 0xFFFFFFF8;
          if ( v499 >= v826 )
          {
            v826 = (v826 + 7) & 0xFFFFFFF8;
            v500 = v499;
            v501 = GetProcessHeap();
            v502 = (char *)HeapAlloc(v501, 8u, v500);
            v12 = 0LL;
            v503 = v502;
            if ( v502 )
            {
              v801 = (size_t)v502;
              *(_DWORD *)v502 = v815;
              v498 = RtlULongLongAdd((unsigned __int64)v502, 4LL, &v801);
              if ( v498 >= 0 )
              {
                v505 = v801;
                *(_DWORD *)v801 = HIDWORD(v815);
                v498 = RtlULongLongAdd(v505, v504, &v801);
                if ( v498 >= 0 )
                {
                  *(_QWORD *)&v503[v826 - 8] = v896;
                  memcpy_0((void *)v801, v816, HIDWORD(v815));
                  v496 = v826;
                  v12 = 0LL;
                  v828 = v503;
                  v503 = 0LL;
                }
              }
              if ( v503 )
              {
                v506 = GetProcessHeap();
                HeapFree(v506, 0, v503);
                v12 = 0LL;
              }
              v495 = (unsigned __int8 *)v828;
            }
            else
            {
              v498 = -1073741801;
              v495 = (unsigned __int8 *)v497;
            }
          }
          else
          {
            v498 = -1073741675;
          }
        }
        v507 = v498 | 0x10000000;
        if ( v507 < 0 )
          goto LABEL_1007;
        v925 = (__int64 *)v12;
        v508 = v12;
        v926 = (__int64)v12;
        v927 = v12;
        v928 = (__int64)v12;
        v870 = v12;
        v924 = (size_t)v12;
        v817 = (SIZE_T)v12;
        if ( v495 )
        {
          v510 = v496;
          v823 = (void *)v496;
          if ( v496
            && (v801 = v496 + 8LL,
                v511 = DirectUI::HAlloc((DirectUI *)v801),
                v12 = 0LL,
                v838 = v511,
                (v512 = v511) != 0LL) )
          {
            v513 = 0;
            v514 = 0LL;
            v799 = 0;
            do
              v513 ^= v495[v514++];
            while ( v514 < v496 );
            v799 = v513;
            v515 = v495;
            LODWORD(v808) = 0;
            v516 = -1;
            dwBytes[0] = 0;
            v517 = v512;
            v807 = -1;
            v518 = 0;
            v813 = 0;
            v519 = v496 & 7;
            if ( (v496 & 7) != 0 )
            {
              dwBytes[0] = 0;
              v520 = 0;
              LODWORD(v808) = 0;
              v521 = 0;
              v522 = 56;
              do
              {
                v523 = *v515;
                if ( (int)v12 >= 4 )
                  v520 |= v523 << v522;
                else
                  v521 |= v523 << (v522 - 32);
                LODWORD(v12) = (_DWORD)v12 + 1;
                v522 -= 8;
                ++v515;
              }
              while ( (int)v12 < v519 );
              dwBytes[0] = v521;
              LODWORD(v808) = v520;
              v524 = v520 ^ 0x42F6B18D;
              v807 = v524;
              v518 = v521 ^ 0xB17A307A;
              v525 = 0;
              v813 = v521 ^ 0xB17A307A;
              if ( (v510 & 7) != 0 )
              {
                do
                {
                  if ( v525 >= 4 )
                  {
                    v524 = __ROL4__(v524, 8);
                    *v517 = v524;
                  }
                  else
                  {
                    v518 = __ROL4__(v518, 8);
                    *v517 = v518;
                  }
                  ++v525;
                  ++v517;
                }
                while ( v525 < v519 );
                v518 = v813;
                v524 = v807;
              }
              v526 = v519 - 4;
              if ( v526 <= 0 )
              {
                v516 = 0;
                v807 = 0;
                if ( v526 < 0 )
                {
                  v518 = v518 >> (-8 * v526) << (-8 * v526);
                  v813 = v518;
                }
              }
              else
              {
                v516 = v524 >> (8 * (4 - v526)) << (8 * (4 - v526));
                v807 = v516;
              }
            }
            v527 = v510 >> 3;
            if ( v510 >> 3 )
            {
              v528 = v808;
              v529 = v517 + 7;
              v530 = dwBytes[0];
              v531 = v515 + 2;
              do
              {
                v532 = *(v531 - 1) | (*(v531 - 2) << 8);
                v533 = v531[2] << 8;
                v534 = *v531;
                v531 += 8;
                v535 = *(v531 - 7) | ((v534 | (v532 << 8)) << 8);
                v536 = *(v531 - 3) | ((*(v531 - 4) | ((*(v531 - 5) | v533) << 8)) << 8);
                v537 = v536 ^ v516;
                v538 = v518 ^ v535 ^ (v537 - 19032) ^ 0xC81ECB17;
                v539 = (__ROR4__(v538, 7) + 45493 * __ROR4__(v518 ^ v535 ^ (v537 - 19032), 15)) ^ v537;
                v540 = (51991 * __ROR4__(v539 - 1313519016, 9) - __ROR4__(v539, 10)) ^ v538;
                v541 = (__ROL4__(v540, 5) + 51230 * __ROL4__(v540 ^ 0xCB17, 4)) ^ v539;
                v542 = (-937506025 - (v541 ^ 0xB1B54A58)) ^ v540;
                v543 = (45493 * (v542 - 19032) - (v542 >> 6)) ^ v541;
                v544 = (19032 * (__ROR4__(v543, 15) ^ 0xCB17)) ^ v542;
                v545 = (51991 * (__ROR4__(~v544, 3) + 51230)) ^ v543;
                v546 = (v545 + 937486993) ^ v544;
                v547 = (45493 * (v546 ^ 0xC81E)) ^ __ROR4__(v546, 10) ^ v545;
                v548 = __ROR4__(v547, 3) ^ (51991 * __ROL4__(v547 ^ 0x4A58, 6)) ^ v546;
                v549 = (19032 * (__ROR4__(v548, 15) - 51230)) ^ v547;
                v550 = (v549 >> 15) ^ (19032 * __ROL4__(v549 - 51991, 3)) ^ (v549 >> 1) ^ (19032 * (v549 ^ 0xC81E)) ^ v548;
                v551 = (45493 * (v550 - 51991) - (v550 >> 13)) ^ v549;
                v552 = __ROR4__(v551, 11) ^ (51991 * __ROR4__(-1313519016 - v551, 9)) ^ v550;
                v553 = (v552 + 1313467786) ^ v551;
                v554 = (19032 * (v553 ^ 0xB1B5) - __ROR4__(v553, 7)) ^ v552;
                v555 = (45493 * __ROL4__(v554 ^ 0xC81E, 4) - __ROR4__(v554, 16)) ^ v553;
                v556 = (__ROR4__(v555, 4) + 51991 * __ROR4__(-1313519016 - v555, 10)) ^ v554;
                v557 = __ROR4__(v556, 9) ^ (51230 * __ROR4__(v556 + 1313519016, 4)) ^ v555;
                v558 = (19032 * __ROL4__(v557 ^ 0xC81ECB17, 8) - __ROL4__(v557, 2)) ^ v556;
                v559 = (45493 * __ROR4__(-937506025 - v558, 11) - __ROR4__(v558, 12)) ^ v557;
                v560 = (v559 >> 8) ^ (51991 * (v559 ^ 0xB1B5)) ^ v558;
                v813 = v530 ^ v560;
                v530 = v535;
                v807 = v528 ^ v560 ^ v559 ^ 0x79AB814F;
                v528 = v536;
                *(v529 - 4) = v813;
                v813 = __ROR4__(v813, 8);
                *v529 = v807;
                v807 = __ROR4__(v807, 8);
                *(v529 - 5) = v813;
                v813 = __ROR4__(v813, 8);
                *(v529 - 1) = v807;
                v807 = __ROR4__(v807, 8);
                *(v529 - 6) = v813;
                v813 = __ROR4__(v813, 8);
                *(v529 - 2) = v807;
                v807 = __ROR4__(v807, 8);
                *(v529 - 7) = v813;
                *(v529 - 3) = v807;
                v529 += 8;
                v518 = __ROR4__(v813, 8);
                v516 = __ROR4__(v807, 8);
                v813 = v518;
                v807 = v516;
                --v527;
              }
              while ( v527 );
              v513 = v799;
              v508 = (_QWORD *)v817;
              v510 = (unsigned __int64)v823;
            }
            v561 = v838;
            *(_QWORD *)((char *)v838 + v510) = v513;
            v562 = v801;
            v924 = v801;
            v870 = v561;
            v925 = &qword_1805EC5E8;
            v926 = 8LL;
            v928 = 160LL;
            v927 = (unsigned __int8 *)xmmword_1805EC5F0;
            v563 = GetProcessHeap();
            v564 = HeapAlloc(v563, 8u, 0x30uLL);
            v12 = 0LL;
            v565 = v564;
            if ( v564 )
            {
              *v564 = v562;
              v566 = GetProcessHeap();
              v567 = HeapAlloc(v566, 8u, v562);
              v12 = 0LL;
              if ( !v567 )
                goto LABEL_743;
              *((_QWORD *)v565 + 1) = v567;
              memcpy_0(v567, v561, v562);
              v565[4] = 160;
              v568 = GetProcessHeap();
              v569 = HeapAlloc(v568, 8u, 0xA0uLL);
              v12 = 0LL;
              if ( !v569 )
                goto LABEL_743;
              *((_QWORD *)v565 + 3) = v569;
              *v569 = xmmword_1805EC5F0[0];
              v569[1] = xmmword_1805EC5F0[1];
              v569[2] = xmmword_1805EC5F0[2];
              v569[3] = xmmword_1805EC5F0[3];
              v569[4] = xmmword_1805EC5F0[4];
              v569[5] = xmmword_1805EC5F0[5];
              v569[6] = xmmword_1805EC5F0[6];
              v569[7] = xmmword_1805EC5F0[7];
              v569[8] = xmmword_1805EC5F0[8];
              v569[9] = xmmword_1805EC5F0[9];
              v565[8] = 8;
              v570 = GetProcessHeap();
              v571 = HeapAlloc(v570, 8u, 8uLL);
              v12 = 0LL;
              if ( v571 )
              {
                *((_QWORD *)v565 + 5) = v571;
                v508 = v565;
                *v571 = qword_1805EC5E8;
                v509 = 0;
                v565 = 0LL;
              }
              else
              {
LABEL_743:
                v509 = -1073741801;
              }
              if ( v565 )
              {
                v572 = (void *)*((_QWORD *)v565 + 1);
                if ( v572 )
                {
                  v573 = GetProcessHeap();
                  HeapFree(v573, 0, v572);
                  *((_QWORD *)v565 + 1) = 0LL;
                }
                v574 = (void *)*((_QWORD *)v565 + 3);
                if ( v574 )
                {
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, v574);
                  *((_QWORD *)v565 + 3) = 0LL;
                }
                v576 = (void *)*((_QWORD *)v565 + 5);
                if ( v576 )
                {
                  v577 = GetProcessHeap();
                  HeapFree(v577, 0, v576);
                  *((_QWORD *)v565 + 5) = 0LL;
                }
                v578 = GetProcessHeap();
                HeapFree(v578, 0, v565);
                v12 = 0LL;
              }
            }
            else
            {
              v509 = -1073741801;
            }
            v497 = (unsigned int *)v833;
            if ( v509 >= 0 )
            {
              v864 = v508;
              v508 = 0LL;
            }
          }
          else
          {
            v509 = -1073741823;
          }
          v579 = v870;
          if ( v870 )
          {
            v580 = GetProcessHeap();
            HeapFree(v580, 0, v579);
            v12 = 0LL;
            v870 = 0LL;
          }
          if ( v508 )
          {
            v581 = (void *)v508[1];
            if ( v581 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v581);
              v508[1] = 0LL;
            }
            v583 = (void *)v508[3];
            if ( v583 )
            {
              v584 = GetProcessHeap();
              HeapFree(v584, 0, v583);
              v508[3] = 0LL;
            }
            v585 = (void *)v508[5];
            if ( v585 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v508[5] = 0LL;
            }
            v587 = GetProcessHeap();
            HeapFree(v587, 0, v508);
            v12 = 0LL;
          }
        }
        else
        {
          v509 = -1073741811;
        }
        v507 = v509 | 0x10000000;
        if ( v507 < 0 )
          goto LABEL_1007;
        v588 = (const void **)v864;
        dwBytes[0] = 4;
        v589 = RtlUIntAdd(4u, *(_DWORD *)v864, dwBytes);
        if ( v589 < 0
          || (v589 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v589 < 0)
          || (v589 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v588 + 4), dwBytes), v589 < 0)
          || (v589 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v589 < 0) )
        {
          v590 = v845;
        }
        else
        {
          v589 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v588 + 8), dwBytes);
          v590 = v845;
          if ( v589 >= 0 )
            v590 = dwBytes[0];
          v845 = v590;
        }
        if ( v589 >= 0 )
        {
          v591 = v590;
          v592 = GetProcessHeap();
          v593 = HeapAlloc(v592, 8u, v591);
          v12 = 0LL;
          v594 = v593;
          if ( v593 )
          {
            *v593 = *(_DWORD *)v588;
            v808 = (SIZE_T)v593;
            v589 = RtlULongLongAdd((unsigned __int64)v593, 4LL, &v808);
            if ( v589 >= 0 )
            {
              memcpy_0((void *)v808, v588[1], *(unsigned int *)v588);
              v595 = RtlULongLongAdd(v808, *(unsigned int *)v588, &v808);
              v12 = 0LL;
              v589 = v595;
              if ( v595 >= 0 )
              {
                v596 = v808;
                *(_DWORD *)v808 = *((_DWORD *)v588 + 4);
                v589 = RtlULongLongAdd(v596, 4LL, &v808);
                if ( v589 >= 0 )
                {
                  memcpy_0((void *)v808, v588[3], *((unsigned int *)v588 + 4));
                  v597 = RtlULongLongAdd(v808, *((unsigned int *)v588 + 4), &v808);
                  v12 = 0LL;
                  v589 = v597;
                  if ( v597 >= 0 )
                  {
                    v598 = v808;
                    *(_DWORD *)v808 = *((_DWORD *)v588 + 8);
                    v589 = RtlULongLongAdd(v598, 4LL, &v808);
                    if ( v589 >= 0 )
                    {
                      memcpy_0((void *)v808, v588[5], *((unsigned int *)v588 + 8));
                      v599 = RtlULongLongAdd(v808, *((unsigned int *)v588 + 8), &v808);
                      v12 = 0LL;
                      v589 = v599;
                      if ( v599 >= 0 )
                      {
                        pcchLength = (size_t)v594;
                        v594 = 0LL;
                        dwBytes[1] = v845;
                      }
                    }
                  }
                }
              }
            }
            if ( v594 )
            {
              v600 = GetProcessHeap();
              HeapFree(v600, 0, v594);
              v12 = 0LL;
            }
          }
          else
          {
            v589 = -1073741801;
          }
        }
        v507 = v589 | 0x10000000;
        if ( v507 < 0 )
          goto LABEL_1007;
        v601 = (int)v12;
        v929 = v12;
        v867 = (int)v12;
        v891 = (int)v12;
        v930 = v12;
        v844 = 8;
        v602 = RtlUIntAdd(8u, (int)v811, &v844);
        v507 = v602 | 0x10000000;
        if ( v602 >= 0 )
        {
          v604 = (v844 + 7) & 0xFFFFFFF8;
          if ( v604 >= v844 )
          {
            v856 = (v844 + 7) & 0xFFFFFFF8;
            v605 = RtlUIntAdd(v604, v603, &v856);
            v606 = v854;
            v507 = v605;
            if ( v605 >= 0 )
              v606 = v856;
            v854 = v606;
          }
          else
          {
            v507 = -1073741675;
          }
          if ( v507 < 0 )
            goto LABEL_1007;
          if ( v816 == v12 || (unsigned int)v815 <= 1 )
          {
            v507 = -1073741811;
          }
          else
          {
            v607 = (unsigned int *)v816;
            v811 = (unsigned int *)v816;
            do
            {
              v608 = *v607;
              v507 = RtlULongLongAdd((unsigned __int64)v607, 4LL, &v811);
              if ( v507 < 0 )
                goto LABEL_808;
              v507 = RtlULongLongAdd((unsigned __int64)v811, v608, &v811);
              if ( v507 < 0 )
                goto LABEL_808;
              v607 = v811;
            }
            while ( v609 == -1 );
            v507 = RtlULongLongAdd((unsigned __int64)v811, 4LL, &v811);
            if ( v507 < 0 )
            {
LABEL_808:
              v12 = 0LL;
              goto LABEL_809;
            }
            v611 = (unsigned __int8 *)v811;
            v891 = v610;
            if ( !v610 )
              v611 = 0LL;
            v12 = 0LL;
            v929 = v611;
LABEL_809:
            if ( v507 >= 0 )
            {
              if ( (unsigned int)v815 > 2 )
              {
                v616 = (unsigned int *)v816;
                v811 = (unsigned int *)v816;
                do
                {
                  v617 = *v616;
                  v507 = RtlULongLongAdd((unsigned __int64)v616, 4LL, &v811);
                  if ( v507 < 0 )
                    goto LABEL_823;
                  v507 = RtlULongLongAdd((unsigned __int64)v811, v617, &v811);
                  if ( v507 < 0 )
                    goto LABEL_823;
                  v616 = v811;
                }
                while ( (unsigned int)(v619 + 1) < 2 );
                v507 = RtlULongLongAdd((unsigned __int64)v811, 4LL, &v811);
                if ( v507 < 0 )
                {
LABEL_823:
                  v12 = 0LL;
                  goto LABEL_824;
                }
                v621 = (unsigned __int8 *)v811;
                v285 = v620 == 0;
                v601 = v620;
                v12 = 0LL;
                if ( v285 )
                  v621 = 0LL;
                v867 = v601;
                v930 = v621;
LABEL_824:
                if ( v507 < 0 )
                  goto LABEL_1007;
                dwBytes[0] = 4;
                v507 = RtlUIntAdd(4u, v618, dwBytes);
                if ( v507 < 0
                  || (v507 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v507 < 0)
                  || (v507 = RtlUIntAdd(dwBytes[0], v622, dwBytes), v507 < 0)
                  || (v507 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v507 < 0) )
                {
                  v623 = v853;
                }
                else
                {
                  v507 = RtlUIntAdd(dwBytes[0], v601, dwBytes);
                  v623 = v853;
                  if ( v507 >= 0 )
                    v623 = dwBytes[0];
                  v853 = v623;
                }
                if ( v507 < 0 )
                  goto LABEL_1007;
                if ( v623 > 0x400000 )
                {
                  v507 = -2147418113;
                  goto LABEL_1007;
                }
                v820 = v623;
              }
              else
              {
                v507 = -1073741811;
              }
            }
          }
        }
        if ( v507 < 0 )
          goto LABEL_1007;
        v612 = v820;
        v613 = (int)v12;
        v614 = GetProcessHeap();
        v615 = (unsigned int *)HeapAlloc(v614, 8u, v612);
        v12 = 0LL;
        if ( v615 )
        {
          v497 = v615;
          v833 = v615;
        }
        else
        {
          v613 = -1073741801;
        }
        v507 = v613 | 0x10000000;
        if ( v507 < 0 )
          goto LABEL_1007;
        if ( pcchLength && v497 )
        {
          v935[0] = pcchLength;
          v936 = dwBytes[1];
          v937 = v820;
          v935[1] = v497;
          v938 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v626 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v627 = ((__int64 (__fastcall *)(__int64, _QWORD *))v626)(134LL, v935);
            v625 = v820;
            v507 = v627 | 0x10000000;
            if ( v627 >= 0 )
              v625 = v937;
            v820 = v625;
          }
          else
          {
            v624 = GetLastError();
            v507 = v624;
            if ( v624 > 0 )
              v507 = (unsigned __int16)v624 | 0x80070000;
            if ( v507 >= 0 )
              v507 = -2147467259;
            v625 = v820;
          }
          v12 = 0LL;
          if ( v507 == -805306333 )
          {
            v507 = -2147024774;
            goto LABEL_1007;
          }
          if ( v507 < 0 )
            goto LABEL_1007;
          v628 = 0LL;
          if ( v625 < 4 )
          {
            v629 = -1073741762;
            goto LABEL_930;
          }
          v630 = *v497;
          dwBytes[1] = *v497;
          v631 = -1LL;
          if ( v497 + 1 >= v497 )
            v631 = (unsigned __int64)(v497 + 1);
          v629 = v497 + 1 < v497 ? 0xC0000095 : 0;
          if ( v497 + 1 < v497 )
            goto LABEL_929;
          if ( v625 - 4 < (unsigned int)v630 )
            goto LABEL_861;
          v632 = -1LL;
          v801 = v630;
          if ( v631 + v630 >= v631 )
            v632 = v631 + v630;
          v629 = v631 + v630 < v631 ? 0xC0000095 : 0;
          if ( v631 + v630 < v631 )
            goto LABEL_929;
          v633 = -1;
          if ( (unsigned int)v630 < 0xFFFFFFFC )
            v633 = v630 + 4;
          v629 = (unsigned int)v630 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( (unsigned int)(v630 + 4) < 4 )
            goto LABEL_929;
          if ( v625 - v633 < 4 )
            goto LABEL_861;
          v634 = *(_DWORD *)v632;
          LODWORD(v811) = *(_DWORD *)v632;
          v635 = -1LL;
          if ( v632 + 4 >= v632 )
            v635 = v632 + 4;
          v629 = v632 + 4 < v632 ? 0xC0000095 : 0;
          if ( v632 + 4 < v632 )
            goto LABEL_929;
          v636 = v633 + 4;
          v637 = -1;
          if ( v633 + 4 >= v633 )
            v637 = v633 + 4;
          v629 = v636 < v633 ? 0xC0000095 : 0;
          if ( v636 < v633 )
            goto LABEL_929;
          if ( v625 - v637 < v634 )
            goto LABEL_861;
          v638 = -1LL;
          v817 = v634;
          v639 = v635 + v634;
          if ( v639 >= v635 )
            v638 = v635 + v634;
          v629 = v639 < v635 ? 0xC0000095 : 0;
          if ( v639 < v635 )
            goto LABEL_929;
          v640 = v634 + v637;
          v641 = -1;
          if ( v634 + v637 >= v637 )
            v641 = v634 + v637;
          v629 = v640 < v637 ? 0xC0000095 : 0;
          if ( v640 < v637 )
            goto LABEL_929;
          if ( v625 - v641 < 4 )
            goto LABEL_861;
          v642 = *(_DWORD *)v638;
          LODWORD(v808) = *(_DWORD *)v638;
          v643 = -1LL;
          if ( v638 + 4 >= v638 )
            v643 = v638 + 4;
          v823 = (void *)v643;
          v629 = v638 + 4 < v638 ? 0xC0000095 : 0;
          if ( v638 + 4 < v638 )
            goto LABEL_929;
          v644 = v641 + 4;
          v645 = -1;
          if ( v641 + 4 >= v641 )
            v645 = v641 + 4;
          v629 = v644 < v641 ? 0xC0000095 : 0;
          if ( v644 < v641 )
            goto LABEL_929;
          if ( v625 - v645 < v642 )
            goto LABEL_861;
          v646 = v642 + v645;
          v647 = -1;
          if ( v642 + v645 >= v645 )
            v647 = v642 + v645;
          v629 = v646 < v645 ? 0xC0000095 : 0;
          if ( v646 < v645 )
            goto LABEL_929;
          if ( v625 != v647 || (unsigned int)v630 + v642 + v634 + 12LL != v625 )
          {
LABEL_861:
            v629 = -1073741762;
            goto LABEL_929;
          }
          v648 = GetProcessHeap();
          v649 = HeapAlloc(v648, 8u, 0x30uLL);
          v12 = 0LL;
          v650 = v649;
          if ( !v649 )
          {
            v629 = -1073741801;
LABEL_919:
            if ( v629 >= 0 )
            {
              v843 = v628;
              v628 = 0LL;
            }
            if ( !v628 )
            {
LABEL_930:
              v507 = v629 | 0x10000000;
              if ( v507 < 0 )
                goto LABEL_1007;
              v675 = 0LL;
              v851 = 0LL;
              v676 = 0;
              v897 = 0LL;
              dwBytes[1] = 0;
              if ( !v843 || (v677 = *((_QWORD *)v843 + 1), (v801 = v677) == 0) || !*(_DWORD *)v843 )
              {
                v676 = -1073741811;
                goto LABEL_972;
              }
              v678 = *(unsigned int *)v843;
              LODWORD(v811) = 0;
              if ( !v678 )
                goto LABEL_969;
              v679 = v678 - 8;
              v823 = (void *)v679;
              v680 = DirectUI::HAlloc((DirectUI *)v679);
              v12 = 0LL;
              v838 = v680;
              v682 = (DirectUI *)v680;
              if ( !v680 )
              {
                v675 = v851;
                goto LABEL_969;
              }
              v683 = 0;
              v799 = 0;
              v684 = (unsigned __int8 *)v677;
              v685 = v682;
              v686 = v679 & 7;
              if ( (v679 & 7) != 0 )
              {
                v805 = -1;
                v687 = 0;
                v810 = 0;
                v688 = 0;
                v822 = 0;
                v689 = 0;
                LODWORD(v808) = 0;
                v690 = 56;
                do
                {
                  v691 = *v684;
                  if ( v689 >= 4 )
                    v687 |= v691 << v690;
                  else
                    v688 |= v691 << (v690 - 32);
                  ++v689;
                  v690 -= 8;
                  ++v684;
                }
                while ( v689 < v686 );
                v7 = v794;
                v822 = v687;
                LODWORD(v808) = v688;
                v692 = v688 ^ 0x92F65A5;
                v693 = v687 ^ 0x699A899C;
                v810 = v692;
                v805 = v693;
                v694 = 0;
                if ( (v679 & 7) != 0 )
                {
                  do
                  {
                    if ( v694 >= 4 )
                    {
                      v693 = __ROL4__(v693, 8);
                      *(_BYTE *)v685 = v693;
                    }
                    else
                    {
                      v692 = __ROL4__(v692, 8);
                      *(_BYTE *)v685 = v692;
                    }
                    ++v694;
                    v685 = (DirectUI *)((char *)v685 + 1);
                  }
                  while ( v694 < v686 );
                  v692 = v810;
                  v693 = v805;
                }
                v681 = (unsigned int)(v686 - 4);
                if ( v686 - 4 > 0 )
                {
                  v695 = v693 >> (8 * (4 - (v686 - 4))) << (8 * (4 - (v686 - 4)));
                  v805 = v695;
                  goto LABEL_955;
                }
                v805 = 0;
                v695 = 0;
                if ( (v681 & 0x80000000) == 0LL )
                {
LABEL_955:
                  v696 = v679 >> 3;
                  if ( v679 >> 3 )
                  {
                    v697 = v808;
                    v698 = (char *)v685 + 7;
                    v699 = v822;
                    v700 = v684 + 2;
                    v701 = v696;
                    do
                    {
                      v702 = *(v700 - 1) | (*(v700 - 2) << 8);
                      v703 = v700[2] << 8;
                      v704 = *v700;
                      v700 += 8;
                      v705 = *(v700 - 7) | ((v704 | (v702 << 8)) << 8);
                      v706 = v705 ^ v692;
                      v707 = *(v700 - 3) | ((*(v700 - 4) | ((*(v700 - 5) | v703) << 8)) << 8);
                      v708 = v706 ^ v707 ^ v695 ^ 0xAC987321;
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
                      v805 = v699 ^ v730;
                      v699 = v707;
                      v681 = v697 ^ __ROL4__(v730, 2) ^ (unsigned int)(24670 * __ROL4__(v730 ^ 0x7F1137F, 4));
                      v697 = v705;
                      v810 = v681 ^ v729;
                      *(v698 - 4) = v681 ^ v729;
                      v810 = __ROR4__(v810, 8);
                      *v698 = v805;
                      v698 += 8;
                      v805 = __ROR4__(v805, 8);
                      *(v698 - 13) = v810;
                      v810 = __ROR4__(v810, 8);
                      *(v698 - 9) = v805;
                      v805 = __ROR4__(v805, 8);
                      *(v698 - 14) = v810;
                      v810 = __ROR4__(v810, 8);
                      *(v698 - 10) = v805;
                      v805 = __ROR4__(v805, 8);
                      *(v698 - 15) = v810;
                      *(v698 - 11) = v805;
                      v692 = __ROR4__(v810, 8);
                      v695 = __ROR4__(v805, 8);
                      v810 = v692;
                      v805 = v695;
                      --v701;
                    }
                    while ( v701 );
                    v683 = v799;
                    v7 = v794;
                    v676 = dwBytes[1];
                    v679 = (unsigned __int64)v823;
                    v682 = (DirectUI *)v838;
                  }
                  v12 = 0LL;
                  for ( k = 0LL; k < v679; ++k )
                    v683 ^= *((_BYTE *)v682 + k);
                  if ( v683 == *(_QWORD *)(v679 + v801) )
                  {
                    v732 = (int)v811;
                    v675 = v682;
                    v851 = v682;
                    v682 = 0LL;
                    v897 = v679;
                  }
                  else
                  {
                    v675 = v851;
                    v732 = -1073425151;
                  }
                  if ( v682 )
                  {
                    DirectUI::HFree(v682, (void *)v681);
                    v675 = v851;
                    v12 = 0LL;
                  }
                  if ( v732 >= 0 )
                  {
                    v840 = v675;
                    v675 = 0LL;
                    v851 = 0LL;
                    v827 = v897;
                    goto LABEL_970;
                  }
LABEL_969:
                  v676 = -1073741823;
LABEL_970:
                  if ( v675 )
                  {
                    v733 = GetProcessHeap();
                    HeapFree(v733, 0, v675);
                    v12 = 0LL;
                    v851 = 0LL;
                  }
LABEL_972:
                  v507 = v676 | 0x10000000;
                  if ( v507 < 0 )
                    goto LABEL_1007;
                  dwBytes[0] = 0;
                  v801 = (size_t)v840;
                  if ( v827 >= 4 )
                  {
                    LODWORD(v811) = *(_DWORD *)v840;
                    v735 = RtlULongLongAdd((unsigned __int64)v840, 4LL, &v801);
                    if ( v735 < 0 )
                      goto LABEL_1006;
                    v735 = RtlUIntAdd(0, v734, dwBytes);
                    if ( v735 < 0 )
                      goto LABEL_1006;
                    if ( v827 - dwBytes[0] >= v737 )
                    {
                      v738 = *(unsigned int *)v801;
                      v735 = RtlULongLongAdd(v801, v736, &v801);
                      if ( v735 < 0 )
                        goto LABEL_1006;
                      v735 = RtlUIntAdd(dwBytes[0], v739, dwBytes);
                      if ( v735 < 0 )
                        goto LABEL_1006;
                      if ( v827 - dwBytes[0] >= (unsigned int)v738 )
                      {
                        v735 = RtlUIntAdd(dwBytes[0], v738, dwBytes);
                        if ( v735 < 0 )
                          goto LABEL_1006;
                        v742 = (const void *)v801;
                        if ( (unsigned __int64)v827 + v740 >= v738 + v801 && v740 + v827 - v738 - v801 < 8 )
                        {
                          v822 = (int)v741;
                          v743 = v741;
                          v735 = (int)v741;
                          if ( !v801 )
                            goto LABEL_995;
                          v735 = RtlULongLongAdd(v801, (unsigned int)v738, &v817);
                          if ( v735 < 0 )
                            goto LABEL_1003;
                          v745 = v817;
                          if ( (unsigned __int64)v742 < v817 )
                          {
                            do
                            {
                              v735 = RtlULongLongAdd((unsigned __int64)v744, 4LL, &v817);
                              if ( v735 < 0 )
                                goto LABEL_1006;
                              if ( v817 > v747 )
                                goto LABEL_998;
                              v748 = RtlUIntAdd(4u, *v746, &dwBytes[1]);
                              v735 = v748;
                              if ( v748 >= 0 )
                                v750 = dwBytes[1];
                              v868 = v750;
                              if ( v748 < 0 )
                                goto LABEL_1006;
                              v735 = RtlULongLongAdd(v749, v750, &v823);
                              if ( v735 < 0 )
                                goto LABEL_1006;
                              v744 = v823;
                              if ( (unsigned __int64)v823 > v745 )
                                goto LABEL_998;
                              ++v822;
                            }
                            while ( (unsigned __int64)v823 < v745 );
                          }
                          if ( v744 == (void *)v745 )
                          {
LABEL_995:
                            if ( (_DWORD)v738 )
                            {
                              v751 = GetProcessHeap();
                              v743 = HeapAlloc(v751, 8u, v738);
                              if ( !v743 )
                              {
                                v735 = -1073741801;
                                goto LABEL_1003;
                              }
                              v735 = 0;
                            }
                            if ( v742 )
                              memcpy_0(v743, v742, v738);
                            v862 = __PAIR64__(v738, v822);
                            v863 = v743;
LABEL_1003:
                            if ( v735 < 0 || (_DWORD)v811 == (_DWORD)v862 )
                              goto LABEL_1006;
                            goto LABEL_1005;
                          }
LABEL_998:
                          v735 = -1073741811;
LABEL_1006:
                          v507 = v735 | 0x10000000;
                          v12 = 0LL;
                          goto LABEL_1007;
                        }
                      }
                    }
                  }
LABEL_1005:
                  v735 = -1073741762;
                  goto LABEL_1006;
                }
                v681 = (unsigned int)(-8 * v681);
                v692 = v692 >> v681 << v681;
              }
              else
              {
                LODWORD(v808) = 0;
                v695 = 0;
                v805 = 0;
                v692 = 0;
              }
              v810 = v692;
              goto LABEL_955;
            }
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
LABEL_929:
            v12 = 0LL;
            goto LABEL_930;
          }
          v629 = 0;
          if ( v631 )
          {
            *(_DWORD *)v649 = dwBytes[1];
            v651 = GetProcessHeap();
            v652 = HeapAlloc(v651, 8u, v801);
            v12 = 0LL;
            if ( !v652 )
            {
LABEL_899:
              v629 = -1073741801;
              goto LABEL_911;
            }
            v650[1] = v652;
            memcpy_0(v652, (const void *)v631, v801);
            v12 = 0LL;
          }
          else
          {
            *(_DWORD *)v649 = 0;
            v649[1] = 0LL;
          }
          if ( v635 )
          {
            *((_DWORD *)v650 + 4) = (_DWORD)v811;
            v653 = GetProcessHeap();
            v654 = v817;
            v655 = HeapAlloc(v653, 8u, v817);
            v12 = 0LL;
            if ( !v655 )
              goto LABEL_899;
            v650[3] = v655;
            v629 = 0;
            memcpy_0(v655, (const void *)v635, v654);
            v12 = 0LL;
          }
          else
          {
            *((_DWORD *)v650 + 4) = 0;
            v650[3] = 0LL;
          }
          v656 = v823;
          if ( v823 )
          {
            v657 = v808;
            *((_DWORD *)v650 + 8) = v808;
            v658 = v657;
            v659 = GetProcessHeap();
            v660 = HeapAlloc(v659, 8u, v658);
            v12 = 0LL;
            if ( !v660 )
              goto LABEL_899;
            v650[5] = v660;
            v629 = 0;
            memcpy_0(v660, v656, v658);
            v12 = 0LL;
          }
          else
          {
            *((_DWORD *)v650 + 8) = 0;
            v650[5] = 0LL;
          }
          v628 = v650;
          v650 = 0LL;
LABEL_911:
          if ( v650 )
          {
            v661 = (void *)v650[1];
            if ( v661 )
            {
              v662 = GetProcessHeap();
              HeapFree(v662, 0, v661);
              v650[1] = 0LL;
            }
            v663 = (void *)v650[3];
            if ( v663 )
            {
              v664 = GetProcessHeap();
              HeapFree(v664, 0, v663);
              v650[3] = 0LL;
            }
            v665 = (void *)v650[5];
            if ( v665 )
            {
              v666 = GetProcessHeap();
              HeapFree(v666, 0, v665);
              v650[5] = 0LL;
            }
            v667 = GetProcessHeap();
            HeapFree(v667, 0, v650);
            v12 = 0LL;
          }
          goto LABEL_919;
        }
        v507 = -2147024809;
LABEL_1007:
        v752 = v828;
        if ( v828 )
        {
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v752);
          v12 = 0LL;
        }
        v754 = v864;
        if ( v864 )
        {
          v755 = (void *)*((_QWORD *)v864 + 1);
          if ( v755 )
          {
            v756 = GetProcessHeap();
            HeapFree(v756, 0, v755);
            v754[1] = 0LL;
          }
          v757 = (void *)v754[3];
          if ( v757 )
          {
            v758 = GetProcessHeap();
            HeapFree(v758, 0, v757);
            v754[3] = 0LL;
          }
          v759 = (void *)v754[5];
          if ( v759 )
          {
            v760 = GetProcessHeap();
            HeapFree(v760, 0, v759);
            v754[5] = 0LL;
          }
          v761 = GetProcessHeap();
          HeapFree(v761, 0, v754);
          v12 = 0LL;
          v864 = 0LL;
        }
        v762 = (void *)pcchLength;
        if ( pcchLength )
        {
          v763 = GetProcessHeap();
          HeapFree(v763, 0, v762);
          v12 = 0LL;
        }
        v764 = v833;
        if ( v833 )
        {
          v765 = GetProcessHeap();
          HeapFree(v765, 0, v764);
          v12 = 0LL;
        }
        v766 = v843;
        if ( v843 )
        {
          v767 = (void *)*((_QWORD *)v843 + 1);
          if ( v767 )
          {
            v768 = GetProcessHeap();
            HeapFree(v768, 0, v767);
            v766[1] = 0LL;
          }
          v769 = (void *)v766[3];
          if ( v769 )
          {
            v770 = GetProcessHeap();
            HeapFree(v770, 0, v769);
            v766[3] = 0LL;
          }
          v771 = (void *)v766[5];
          if ( v771 )
          {
            v772 = GetProcessHeap();
            HeapFree(v772, 0, v771);
            v766[5] = 0LL;
          }
          v773 = GetProcessHeap();
          HeapFree(v773, 0, v766);
          v12 = 0LL;
        }
        v774 = v840;
        if ( v840 )
        {
          v775 = GetProcessHeap();
          HeapFree(v775, 0, v774);
          v12 = 0LL;
        }
        if ( v507 >= 0 )
        {
          if ( (_DWORD)v862 )
          {
            v776 = (unsigned int *)v863;
            if ( v863 )
            {
              pcchLength = (size_t)v863;
              if ( (int)RtlULongLongAdd((unsigned __int64)v863, 4LL, &pcchLength) < 0 )
                goto LABEL_1061;
              v780 = (int *)pcchLength;
              v932 = v778;
              if ( !v778 )
                v780 = 0LL;
              v943 = v780;
              if ( v778 != (_DWORD)v779 )
              {
LABEL_1061:
                v88 = v797;
                v12 = 0LL;
                goto LABEL_1051;
              }
              v846 = *v780;
              v12 = 0LL;
              if ( v846 >= 0 && v777 > 1 )
              {
                *(_QWORD *)&dwBytes[1] = v776;
                while ( (int)RtlULongLongAdd((unsigned __int64)v776, v779, &dwBytes[1]) >= 0
                     && (int)RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], *v776, &dwBytes[1]) >= 0 )
                {
                  if ( v781 != -1 )
                  {
                    if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v779, &dwBytes[1]) >= 0 )
                    {
                      v783 = *(unsigned __int8 **)&dwBytes[1];
                      v904 = v782;
                      if ( !v782 )
                        v783 = v12;
                      v944 = v783;
                      if ( v782 == 8 )
                        v945 = *(_QWORD *)v783;
                    }
                    break;
                  }
                  v776 = *(unsigned int **)&dwBytes[1];
                }
              }
            }
          }
        }
        v88 = v797;
LABEL_1051:
        v89 = (wchar_t *)v798;
        goto LABEL_1052;
      }
      v486 = (int *)v816;
      pcchLength = (size_t)v816;
      if ( v113 )
      {
        while ( (int)RtlUIntAdd(4u, *v486, &dwBytes[1]) >= 0 )
        {
          v889 = dwBytes[1];
          v488 = RtlULongLongAdd(v487, dwBytes[1], &pcchLength);
          v12 = 0LL;
          if ( v488 < 0 )
            goto LABEL_684;
          v486 = (int *)pcchLength;
          if ( v490 + 1 >= v489 )
            goto LABEL_696;
        }
        goto LABEL_683;
      }
LABEL_696:
      if ( (int)RtlULongLongAdd((unsigned __int64)v486, 4LL, &v818) >= 0
        && v491 + 3 <= (_DWORD *)((char *)v816 + HIDWORD(v815)) )
      {
        v492 = v818;
        *v491 = 8;
        *v492 = v923;
        LODWORD(v815) = v815 + 1;
        goto LABEL_699;
      }
LABEL_1062:
      v88 = v92;
      v89 = (wchar_t *)v96;
      v12 = 0LL;
      goto LABEL_1052;
    }
    if ( v816 == v12 )
    {
      if ( (int)RtlUIntAdd(v111, v97, &dwBytes[1]) < 0 )
        goto LABEL_684;
      v888 = dwBytes[1];
      if ( (int)RtlUIntAdd(HIDWORD(v815), dwBytes[1], (_DWORD *)&v815 + 1) < 0 )
        goto LABEL_684;
      v113 = v815 + 1;
      LODWORD(v815) = v815 + 1;
      goto LABEL_688;
    }
    v477 = (int *)v816;
    pcchLength = (size_t)v816;
    if ( v113 )
    {
      while ( (int)RtlUIntAdd(4u, *v477, &dwBytes[1]) >= 0 )
      {
        v888 = dwBytes[1];
        v479 = RtlULongLongAdd(v478, dwBytes[1], &pcchLength);
        v12 = 0LL;
        if ( v479 < 0 )
          goto LABEL_684;
        v477 = (int *)pcchLength;
        if ( v481 + 1 >= v480 )
          goto LABEL_680;
      }
      goto LABEL_683;
    }
LABEL_680:
    v482 = RtlULongLongAdd((unsigned __int64)v477, 4LL, &v818);
    if ( v482 >= 0 )
    {
      if ( (char *)v483 + v97 + 4 > (char *)v816 + HIDWORD(v815) )
        goto LABEL_1062;
      v484 = v818;
      *v483 = v97;
      memcpy_0(v484, v96, v97);
      v113 = v815 + 1;
      LODWORD(v815) = v815 + 1;
      v12 = 0LL;
      goto LABEL_686;
    }
LABEL_683:
    v12 = 0LL;
    goto LABEL_684;
  }
  if ( (int)RtlUIntAdd(v111, v93, &dwBytes[1]) >= 0 )
  {
    v887 = dwBytes[1];
    if ( (int)RtlUIntAdd(HIDWORD(v815), dwBytes[1], (_DWORD *)&v815 + 1) >= 0 )
    {
      v113 = v815 + 1;
      LODWORD(v815) = v815 + 1;
      goto LABEL_671;
    }
  }
LABEL_684:
  v88 = v92;
  v89 = (wchar_t *)v96;
LABEL_1052:
  v815 = 0LL;
  v784 = v816;
  if ( v816 )
  {
    v785 = GetProcessHeap();
    HeapFree(v785, 0, v784);
    v12 = 0LL;
    v816 = 0LL;
  }
  v862 = 0LL;
  v786 = v863;
  if ( v863 )
  {
    v787 = GetProcessHeap();
    HeapFree(v787, 0, v786);
    v12 = 0LL;
    v863 = 0LL;
  }
  if ( v88 )
  {
    v788 = GetProcessHeap();
    HeapFree(v788, 0, v88);
    v12 = 0LL;
  }
  if ( v89 )
  {
    v789 = GetProcessHeap();
    HeapFree(v789, 0, v89);
    v12 = 0LL;
  }
LABEL_1060:
  v790 = v855;
  LODWORD(v3) = (_DWORD)psz;
  v903 = v861;
  v884 = (int *)v898;
  v833 = v12;
LABEL_1064:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v833);
  if ( v7 >= 0 )
  {
    if ( v790 != 4 )
      goto LABEL_1074;
    v5 = v869;
    v946 = *v884;
  }
  else
  {
    switch ( v7 )
    {
      case -805306316:
        v7 = -1073418222;
        goto LABEL_1067;
      case -805306139:
      case -1073425151:
        v7 = -1073418201;
        break;
      case -805306306:
        v7 = -1073418200;
        goto LABEL_1067;
      case -2147024774:
LABEL_1074:
        v5 = -1073418210;
        break;
      default:
LABEL_1067:
        v5 = v7;
        break;
    }
  }
  v2 = v865;
LABEL_1078:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v884);
  if ( v5 < 0 || !v946 )
    v4 = 0;
  *v2 = v4;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_76ce877f3d103d26dd0c313aa2dbd270_Traceguids, v5);
    }
  }
  else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v791, v792, (_DWORD)v3, v4);
  }
  return (unsigned int)v5;
}
