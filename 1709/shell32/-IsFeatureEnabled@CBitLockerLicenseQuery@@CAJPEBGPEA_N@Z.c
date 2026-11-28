/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1802759F0
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180275520 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802755C0 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x1802758D4 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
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
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_Sl @ 0x18028AC04 (WPP_SF_Sl.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  bool *v2; // rdi
  STRSAFE_PCNZWCH v3; // r12
  char v4; // r14
  int v5; // ebx
  HLOCAL v6; // rax
  int v7; // edi
  wchar_t *v8; // r15
  unsigned __int8 *v9; // rsi
  HANDLE ProcessHeap; // rax
  wchar_t *v11; // rax
  unsigned __int8 *v12; // r10
  size_t v13; // rsi
  HANDLE v14; // rax
  unsigned __int8 *v15; // rax
  unsigned __int8 *v16; // r13
  unsigned int v17; // r15d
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
  unsigned __int8 *v88; // r15
  wchar_t *v89; // rsi
  HANDLE v90; // rax
  unsigned __int8 *v91; // rax
  unsigned __int8 *v92; // r12
  size_t v93; // rsi
  HANDLE v94; // rax
  wchar_t *v95; // rax
  const wchar_t *v96; // r13
  unsigned int v97; // r15d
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
  unsigned int v160; // r15d
  size_t v161; // r13
  unsigned int v162; // r12d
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
  _BYTE *v176; // r13
  unsigned __int8 v177; // al
  unsigned __int64 i; // rcx
  unsigned __int8 *v179; // r11
  int v180; // ebx
  unsigned int v181; // edx
  _BYTE *v182; // r15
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
  _BYTE *v195; // r15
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
  void *v235; // r15
  HANDLE v236; // rax
  void *v237; // r15
  HANDLE v238; // rax
  void *v239; // r15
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
  HANDLE v276; // rax
  unsigned int *v277; // rax
  unsigned int *v278; // rbx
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
  signed int v292; // edi
  SIZE_T v293; // r13
  unsigned __int64 v294; // rsi
  unsigned __int64 v295; // r8
  unsigned int v296; // ecx
  SIZE_T v297; // r10
  unsigned __int64 v298; // r15
  unsigned int v299; // eax
  unsigned int v300; // r8d
  unsigned __int64 v301; // rcx
  unsigned int v302; // eax
  unsigned int v303; // r9d
  SIZE_T v304; // r12
  SIZE_T v305; // r8
  unsigned int v306; // eax
  unsigned int v307; // ecx
  unsigned int v308; // eax
  int v309; // r8d
  HANDLE v310; // rax
  _QWORD *v311; // rax
  _QWORD *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rax
  HANDLE v315; // rax
  size_t v316; // rdi
  void *v317; // rax
  const void *v318; // rdi
  HANDLE v319; // rax
  void *v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  void *v323; // rsi
  HANDLE v324; // rax
  void *v325; // rsi
  HANDLE v326; // rax
  HANDLE v327; // rax
  _DWORD *v328; // rsi
  _QWORD *v329; // rbx
  void *v330; // rsi
  HANDLE v331; // rax
  void *v332; // rsi
  HANDLE v333; // rax
  void *v334; // rsi
  HANDLE v335; // rax
  HANDLE v336; // rax
  DirectUI *v337; // rbx
  unsigned __int8 *v338; // rdi
  __int64 v339; // rsi
  SIZE_T v340; // rsi
  DirectUI *v341; // rax
  unsigned __int64 v342; // rdx
  DirectUI *v343; // r15
  unsigned __int8 v344; // al
  unsigned __int8 *v345; // r11
  DirectUI *v346; // r12
  unsigned int v347; // edi
  unsigned int v348; // ebx
  int v349; // r8d
  char v350; // r9
  int v351; // edx
  unsigned int v352; // edi
  int v353; // ecx
  SIZE_T v354; // r13
  unsigned int v355; // eax
  unsigned __int8 *v356; // rsi
  int v357; // r15d
  _BYTE *v358; // r12
  int v359; // r11d
  int v360; // r10d
  int v361; // ecx
  int v362; // r11d
  int v363; // ebx
  int v364; // r10d
  unsigned int v365; // edi
  int v366; // ebx
  unsigned int v367; // edi
  int v368; // ebx
  int v369; // edi
  unsigned int v370; // ebx
  int v371; // edi
  int v372; // ebx
  int v373; // edi
  unsigned int v374; // ebx
  int v375; // edi
  int v376; // ebx
  unsigned int v377; // r9d
  int v378; // ebx
  int v379; // r9d
  int v380; // ebx
  int v381; // r9d
  unsigned int v382; // r8d
  int v383; // r9d
  int v384; // r8d
  int v385; // r9d
  unsigned int v386; // r8d
  int v387; // r9d
  SIZE_T j; // rcx
  int v389; // edi
  HANDLE v390; // rax
  int v391; // edx
  int v392; // edi
  __int64 v393; // rdx
  unsigned int v394; // r11d
  SIZE_T v395; // r15
  int v396; // edx
  __int64 v397; // r9
  void *v398; // r10
  void *v399; // rbx
  void *v400; // r12
  unsigned int v401; // r13d
  SIZE_T v402; // r9
  SIZE_T v403; // r11
  int *v404; // r9
  SIZE_T v405; // r11
  int v406; // eax
  unsigned __int64 v407; // r9
  unsigned int v408; // r10d
  HANDLE v409; // rax
  void *v410; // rsi
  HANDLE v411; // rax
  _QWORD *v412; // rsi
  void *v413; // rbx
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  _QWORD *v424; // rsi
  void *v425; // rbx
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  HANDLE v431; // rax
  void *v432; // rbx
  HANDLE v433; // rax
  int v434; // r9d
  int *v435; // rax
  LPVOID v436; // rcx
  unsigned int v437; // r10d
  int v438; // eax
  int v439; // r9d
  int v440; // r9d
  _QWORD *v441; // rax
  LPVOID v442; // rcx
  unsigned int v443; // r10d
  int v444; // eax
  int v445; // r9d
  int v446; // r9d
  _DWORD *v447; // rax
  LPVOID v448; // rcx
  unsigned int v449; // r10d
  int v450; // r9d
  int v451; // r10d
  void *v452; // rbx
  LPVOID v453; // rcx
  unsigned int v454; // r11d
  int v455; // r9d
  int v456; // r9d
  _DWORD *v457; // rax
  unsigned int *v458; // rcx
  unsigned int v459; // esi
  unsigned int v460; // r10d
  unsigned int v461; // r11d
  int v462; // r9d
  int v463; // r9d
  _DWORD *v464; // rax
  int v465; // ecx
  int *v466; // r10
  unsigned __int64 v467; // r10
  int v468; // eax
  unsigned int v469; // r9d
  int v470; // r11d
  int v471; // ebx
  _DWORD *v472; // r10
  void *v473; // rcx
  unsigned int v474; // r11d
  int *v475; // r10
  unsigned __int64 v476; // r10
  int v477; // eax
  unsigned int v478; // r9d
  int v479; // r11d
  int v480; // ebx
  unsigned int *v481; // r10
  void *v482; // rcx
  unsigned int v483; // r11d
  int *v484; // r10
  unsigned __int64 v485; // r10
  int v486; // eax
  unsigned int v487; // r9d
  int v488; // r11d
  _DWORD *v489; // r10
  _QWORD *v490; // rax
  unsigned int v491; // ecx
  unsigned int v492; // r9d
  unsigned int v493; // r12d
  unsigned int *v494; // r13
  _QWORD *v495; // r15
  int v496; // ebx
  void *v497; // r9
  unsigned int v498; // eax
  unsigned int v499; // ebx
  HANDLE v500; // rax
  char *v501; // rax
  char *v502; // rsi
  __int64 v503; // rdx
  size_t v504; // rcx
  HANDLE v505; // rax
  int v506; // ebx
  _QWORD *v507; // r15
  int v508; // ebx
  SIZE_T v509; // rsi
  void *v510; // rax
  _BYTE *v511; // rdx
  unsigned __int8 *v512; // r13
  unsigned __int8 v513; // al
  unsigned __int64 k; // rcx
  int v515; // ebx
  _BYTE *v516; // r11
  unsigned int v517; // edx
  int v518; // r8d
  unsigned int v519; // ebx
  int v520; // r12d
  char v521; // r9
  int v522; // edx
  unsigned int v523; // ebx
  int v524; // ecx
  int v525; // r8d
  SIZE_T v526; // r12
  unsigned int v527; // r15d
  _BYTE *v528; // rax
  int v529; // esi
  unsigned __int8 *v530; // r13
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
  void *v561; // rbx
  unsigned int v562; // r12d
  HANDLE v563; // rax
  _DWORD *v564; // rax
  _DWORD *v565; // rsi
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
  void *v579; // rsi
  HANDLE v580; // rax
  void *v581; // rsi
  HANDLE v582; // rax
  void *v583; // rsi
  HANDLE v584; // rax
  void *v585; // rsi
  HANDLE v586; // rax
  HANDLE v587; // rax
  const void **v588; // rsi
  int v589; // ebx
  unsigned int v590; // eax
  unsigned int v591; // ebx
  HANDLE v592; // rax
  _DWORD *v593; // rax
  void *v594; // r15
  int v595; // eax
  void *v596; // rcx
  int v597; // eax
  void *v598; // rcx
  int v599; // eax
  HANDLE v600; // rax
  int v601; // esi
  int v602; // eax
  int v603; // ecx
  unsigned int v604; // eax
  int v605; // eax
  unsigned int v606; // r9d
  unsigned int *v607; // rcx
  unsigned int v608; // r15d
  int v609; // r10d
  int v610; // r10d
  unsigned __int8 *v611; // rax
  unsigned int v612; // ebx
  HANDLE v613; // rax
  unsigned int *v614; // rax
  unsigned int *v615; // rcx
  unsigned int v616; // r15d
  int v617; // r9d
  int v618; // r10d
  int v619; // r10d
  unsigned __int8 *v620; // rax
  int v621; // r11d
  unsigned int v622; // eax
  signed int v623; // eax
  unsigned int v624; // edx
  FARPROC v625; // rax
  int v626; // eax
  signed int v627; // ebx
  SIZE_T v628; // r10
  unsigned __int64 v629; // r15
  unsigned __int64 v630; // r8
  unsigned int v631; // ecx
  unsigned int v632; // r11d
  unsigned __int64 v633; // r12
  unsigned int v634; // eax
  unsigned int v635; // r8d
  unsigned __int64 v636; // rcx
  unsigned __int64 v637; // rax
  unsigned int v638; // eax
  unsigned int v639; // r9d
  SIZE_T v640; // r13
  size_t v641; // r8
  unsigned int v642; // eax
  unsigned int v643; // ecx
  unsigned int v644; // eax
  int v645; // r8d
  HANDLE v646; // rax
  _QWORD *v647; // rax
  _QWORD *v648; // rsi
  HANDLE v649; // rax
  size_t v650; // rbx
  void *v651; // rax
  HANDLE v652; // rax
  size_t v653; // rbx
  void *v654; // rax
  const void *v655; // r15
  HANDLE v656; // rax
  void *v657; // rax
  void *v658; // r15
  HANDLE v659; // rax
  void *v660; // r15
  HANDLE v661; // rax
  void *v662; // r15
  HANDLE v663; // rax
  HANDLE v664; // rax
  _QWORD *v665; // rsi
  void *v666; // r12
  HANDLE v667; // rax
  void *v668; // r12
  HANDLE v669; // rax
  void *v670; // r12
  HANDLE v671; // rax
  HANDLE v672; // rax
  size_t v673; // rbx
  unsigned int v674; // eax
  unsigned __int64 v675; // r12
  DirectUI *v676; // rax
  unsigned __int64 v677; // rdx
  DirectUI *v678; // r15
  unsigned __int8 v679; // al
  unsigned __int8 *v680; // r10
  DirectUI *v681; // r9
  int v682; // r8d
  int v683; // esi
  int v684; // r13d
  int v685; // r11d
  char v686; // bl
  int v687; // edx
  unsigned int v688; // esi
  unsigned int v689; // ebx
  int v690; // ecx
  int v691; // esi
  unsigned __int64 v692; // rcx
  int v693; // edi
  _BYTE *v694; // r15
  unsigned __int8 *v695; // r12
  unsigned __int64 v696; // rax
  int v697; // r11d
  int v698; // r10d
  int v699; // ecx
  int v700; // r11d
  int v701; // ebx
  int v702; // r10d
  unsigned int v703; // esi
  int v704; // ebx
  unsigned int v705; // esi
  int v706; // ebx
  int v707; // esi
  unsigned int v708; // ebx
  int v709; // esi
  int v710; // ebx
  int v711; // esi
  unsigned int v712; // ebx
  int v713; // esi
  int v714; // ebx
  unsigned int v715; // r9d
  int v716; // ebx
  int v717; // r9d
  int v718; // ebx
  int v719; // r9d
  unsigned int v720; // ebx
  int v721; // r9d
  int v722; // ebx
  int v723; // r9d
  unsigned int v724; // ebx
  int v725; // r9d
  unsigned __int64 m; // rcx
  DirectUI *v727; // rsi
  int v728; // ebx
  HANDLE v729; // rax
  int v730; // edx
  int v731; // ebx
  __int64 v732; // rdx
  unsigned int v733; // r11d
  SIZE_T v734; // r12
  int v735; // edx
  __int64 v736; // r9
  void *v737; // r10
  const void *v738; // rsi
  void *v739; // r13
  SIZE_T v740; // r9
  SIZE_T v741; // r11
  int *v742; // r9
  SIZE_T v743; // r11
  int v744; // eax
  unsigned __int64 v745; // r9
  unsigned int v746; // r10d
  HANDLE v747; // rax
  void *v748; // rsi
  HANDLE v749; // rax
  _QWORD *v750; // rsi
  void *v751; // r12
  HANDLE v752; // rax
  void *v753; // r12
  HANDLE v754; // rax
  void *v755; // r12
  HANDLE v756; // rax
  HANDLE v757; // rax
  void *v758; // rsi
  HANDLE v759; // rax
  void *v760; // rsi
  HANDLE v761; // rax
  void *v762; // rsi
  HANDLE v763; // rax
  void *v764; // rsi
  HANDLE v765; // rax
  void *v766; // rsi
  HANDLE v767; // rax
  HANDLE v768; // rax
  void *v769; // rsi
  HANDLE v770; // rax
  unsigned int *v771; // rbx
  unsigned int v772; // r9d
  int v773; // r10d
  __int64 v774; // r11
  int *v775; // rax
  int v776; // r9d
  int v777; // r9d
  _QWORD *v778; // rax
  void *v779; // rbx
  HANDLE v780; // rax
  void *v781; // rbx
  HANDLE v782; // rax
  HANDLE v783; // rax
  HANDLE v784; // rax
  int v785; // ebx
  int v786; // edx
  int v787; // r8d
  int v789; // [rsp+30h] [rbp-D0h]
  int v790; // [rsp+30h] [rbp-D0h]
  int v791; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes[3]; // [rsp+34h] [rbp-CCh] BYREF
  STRSAFE_PCNZWCH v793; // [rsp+40h] [rbp-C0h]
  void *n; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 *v795; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v796; // [rsp+58h] [rbp-A8h]
  LPVOID v797; // [rsp+60h] [rbp-A0h]
  STRSAFE_PCNZWCH psz; // [rsp+68h] [rbp-98h]
  size_t v799; // [rsp+70h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-88h]
  size_t v801; // [rsp+80h] [rbp-80h] BYREF
  int v802; // [rsp+88h] [rbp-78h]
  int v803; // [rsp+8Ch] [rbp-74h]
  int v804; // [rsp+90h] [rbp-70h]
  int v805; // [rsp+94h] [rbp-6Ch]
  unsigned int v806; // [rsp+98h] [rbp-68h]
  int v807; // [rsp+9Ch] [rbp-64h]
  unsigned int v808; // [rsp+A0h] [rbp-60h]
  unsigned int v809; // [rsp+A4h] [rbp-5Ch]
  unsigned int *v810; // [rsp+A8h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  size_t v812; // [rsp+B8h] [rbp-48h] BYREF
  void *v813; // [rsp+C0h] [rbp-40h]
  void *v814; // [rsp+C8h] [rbp-38h] BYREF
  SIZE_T v815; // [rsp+D0h] [rbp-30h] BYREF
  void *v816; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v817; // [rsp+E0h] [rbp-20h]
  unsigned int v818; // [rsp+E4h] [rbp-1Ch]
  int v819; // [rsp+E8h] [rbp-18h]
  int v820; // [rsp+ECh] [rbp-14h]
  SIZE_T v821; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v822; // [rsp+F8h] [rbp-8h]
  unsigned int v823; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v824; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v825; // [rsp+104h] [rbp+4h]
  void *v826; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v827; // [rsp+110h] [rbp+10h]
  unsigned __int64 v828; // [rsp+118h] [rbp+18h]
  LPVOID v829; // [rsp+120h] [rbp+20h]
  LPVOID v830; // [rsp+128h] [rbp+28h]
  int v831; // [rsp+130h] [rbp+30h]
  int v832; // [rsp+134h] [rbp+34h]
  LPVOID v833; // [rsp+138h] [rbp+38h]
  int v834; // [rsp+140h] [rbp+40h]
  unsigned int v835; // [rsp+144h] [rbp+44h]
  int v836; // [rsp+148h] [rbp+48h]
  int v837; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v838; // [rsp+150h] [rbp+50h]
  unsigned int v839; // [rsp+154h] [rbp+54h] BYREF
  int v840; // [rsp+158h] [rbp+58h]
  unsigned int v841; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v842; // [rsp+160h] [rbp+60h]
  unsigned int v843; // [rsp+168h] [rbp+68h]
  int v844; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v845; // [rsp+170h] [rbp+70h] BYREF
  int v846; // [rsp+174h] [rbp+74h]
  DirectUI *v847; // [rsp+178h] [rbp+78h]
  DirectUI *v848; // [rsp+180h] [rbp+80h]
  unsigned int v849; // [rsp+188h] [rbp+88h]
  unsigned int v850; // [rsp+18Ch] [rbp+8Ch]
  int v851; // [rsp+190h] [rbp+90h]
  unsigned int v852; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v853; // [rsp+198h] [rbp+98h]
  unsigned int v854; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v855; // [rsp+1A0h] [rbp+A0h] BYREF
  int v856; // [rsp+1A4h] [rbp+A4h]
  unsigned int v857; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v858; // [rsp+1B0h] [rbp+B0h]
  LPVOID v859; // [rsp+1B8h] [rbp+B8h]
  bool *v860; // [rsp+1C0h] [rbp+C0h]
  LPVOID v861; // [rsp+1C8h] [rbp+C8h]
  LPVOID v862; // [rsp+1D0h] [rbp+D0h]
  int v863; // [rsp+1D8h] [rbp+D8h]
  unsigned int v864; // [rsp+1DCh] [rbp+DCh]
  int v865; // [rsp+1E0h] [rbp+E0h]
  int v866; // [rsp+1E4h] [rbp+E4h]
  int v867; // [rsp+1E8h] [rbp+E8h]
  int v868; // [rsp+1F0h] [rbp+F0h]
  int v869; // [rsp+1F8h] [rbp+F8h]
  int v870; // [rsp+1FCh] [rbp+FCh]
  unsigned int v871; // [rsp+200h] [rbp+100h]
  int v872; // [rsp+204h] [rbp+104h]
  int v873; // [rsp+208h] [rbp+108h]
  int v874; // [rsp+20Ch] [rbp+10Ch]
  int v875; // [rsp+210h] [rbp+110h]
  int v876; // [rsp+214h] [rbp+114h]
  int v877; // [rsp+218h] [rbp+118h]
  LPVOID v878; // [rsp+220h] [rbp+120h]
  int v879; // [rsp+228h] [rbp+128h]
  LPVOID v880; // [rsp+230h] [rbp+130h]
  int *v881; // [rsp+238h] [rbp+138h] BYREF
  int v882; // [rsp+240h] [rbp+140h]
  unsigned int v883; // [rsp+248h] [rbp+148h]
  unsigned int v884; // [rsp+24Ch] [rbp+14Ch]
  unsigned int v885; // [rsp+250h] [rbp+150h]
  unsigned int v886; // [rsp+254h] [rbp+154h]
  int v887; // [rsp+258h] [rbp+158h]
  unsigned __int64 v888; // [rsp+260h] [rbp+160h]
  SIZE_T v889; // [rsp+268h] [rbp+168h]
  unsigned __int64 v890; // [rsp+270h] [rbp+170h]
  size_t v891; // [rsp+278h] [rbp+178h]
  size_t v892; // [rsp+280h] [rbp+180h]
  unsigned __int64 v893; // [rsp+288h] [rbp+188h]
  unsigned __int64 v894; // [rsp+290h] [rbp+190h]
  void *v895; // [rsp+298h] [rbp+198h]
  size_t Size; // [rsp+2A0h] [rbp+1A0h]
  size_t v897; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v898; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v899; // [rsp+2B8h] [rbp+1B8h]
  int v900; // [rsp+2BCh] [rbp+1BCh]
  SIZE_T v901; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v902; // [rsp+2C8h] [rbp+1C8h]
  __int64 v903; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int8 *v904; // [rsp+2D8h] [rbp+1D8h]
  __int64 v905; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int8 *v906; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int8 *v907; // [rsp+2F0h] [rbp+1F0h]
  HMODULE phModule; // [rsp+2F8h] [rbp+1F8h] BYREF
  int *v909; // [rsp+300h] [rbp+200h]
  _QWORD *v910; // [rsp+308h] [rbp+208h]
  _DWORD *v911; // [rsp+310h] [rbp+210h]
  void *v912; // [rsp+318h] [rbp+218h]
  _DWORD *v913; // [rsp+320h] [rbp+220h]
  _DWORD *v914; // [rsp+328h] [rbp+228h]
  __int64 v915; // [rsp+330h] [rbp+230h]
  void *v916; // [rsp+338h] [rbp+238h]
  void *v917; // [rsp+340h] [rbp+240h]
  unsigned __int64 v918; // [rsp+348h] [rbp+248h]
  unsigned __int64 v919; // [rsp+350h] [rbp+250h]
  unsigned __int8 *v920; // [rsp+358h] [rbp+258h]
  __int64 *v921; // [rsp+360h] [rbp+260h]
  __int64 v922; // [rsp+368h] [rbp+268h]
  unsigned __int8 *v923; // [rsp+370h] [rbp+270h]
  __int64 v924; // [rsp+378h] [rbp+278h]
  unsigned __int8 *v925; // [rsp+380h] [rbp+280h]
  unsigned __int8 *v926; // [rsp+388h] [rbp+288h]
  HMODULE hModule; // [rsp+390h] [rbp+290h] BYREF
  int v928; // [rsp+398h] [rbp+298h]
  void *Src; // [rsp+3A0h] [rbp+2A0h]
  void *v930; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v931[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  unsigned int v932; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v933; // [rsp+3C4h] [rbp+2C4h]
  _QWORD v934[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned int v935; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v936; // [rsp+3E4h] [rbp+2E4h]
  int v937; // [rsp+3E8h] [rbp+2E8h]
  int *v938; // [rsp+3F0h] [rbp+2F0h]
  _QWORD *v939; // [rsp+3F8h] [rbp+2F8h]
  __int64 v940; // [rsp+400h] [rbp+300h]
  int v941; // [rsp+408h] [rbp+308h]

  v860 = a2;
  psz = a1;
  v2 = a2;
  v941 = 0;
  LODWORD(v3) = (_DWORD)a1;
  v881 = 0LL;
  v865 = 0;
  v4 = 1;
  if ( !a1 )
  {
    v5 = -2147024809;
    goto LABEL_1087;
  }
  v856 = 0;
  v826 = 0LL;
  v844 = 0;
  v857 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v826, (__int64)v6);
  v895 = v826;
  if ( !v826 )
  {
    v7 = -2147024882;
LABEL_1072:
    v785 = v840;
    goto LABEL_1073;
  }
  v851 = 0;
  v8 = 0LL;
  v831 = 0;
  v9 = 0LL;
  v799 = 0LL;
  lpMem = 0LL;
  Src = &unk_1805EF7B0;
  v828 = 0LL;
  v829 = 0LL;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v11 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v820 = -1;
  v12 = 0LL;
  v3 = v11;
  v7 = -1073741801;
  if ( !v11 )
  {
    LODWORD(v3) = (_DWORD)psz;
    v789 = -1073741801;
    goto LABEL_114;
  }
  memcpy_0(v11, Src, Size);
  v13 = (unsigned int)Size;
  v8 = (wchar_t *)v3;
  v793 = v3;
  v897 = 8LL;
  v930 = &unk_1805EF7A0;
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, 8uLL);
  v12 = 0LL;
  v16 = (unsigned __int8 *)v15;
  if ( !v15 )
  {
    v789 = -1073741801;
    v9 = 0LL;
LABEL_9:
    LODWORD(v3) = (_DWORD)psz;
    goto LABEL_114;
  }
  memcpy_0(v15, v930, v897);
  v17 = v897;
  v795 = v16;
  v890 = __rdtsc();
  dwBytes[0] = 0;
  v18 = RtlUIntAdd(4u, 4, &dwBytes[1]);
  v19 = v819;
  v7 = v18;
  v789 = v18;
  if ( v18 >= 0 )
    v19 = dwBytes[1];
  v819 = v19;
  if ( v18 < 0 )
    goto LABEL_28;
  v20 = RtlUIntAdd(0, v19, dwBytes);
  v7 = v20 | 0x10000000;
  v789 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_28;
  v21 = RtlUIntAdd(4u, v13, &dwBytes[1]);
  v789 = v21;
  v7 = v21;
  if ( v21 >= 0 )
    v22 = dwBytes[1];
  v819 = v22;
  if ( v21 < 0 )
    goto LABEL_28;
  v23 = RtlUIntAdd(dwBytes[0], v22, dwBytes);
  v7 = v24 | v23;
  v789 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_28;
  v25 = RtlUIntAdd(4u, v17, &dwBytes[1]);
  v789 = v25;
  v7 = v25;
  if ( v25 >= 0 )
    v26 = dwBytes[1];
  v819 = v26;
  if ( v25 < 0 )
    goto LABEL_28;
  v27 = RtlUIntAdd(dwBytes[0], v26, dwBytes);
  v7 = v29 | v27;
  v789 = v29 | v27;
  if ( (v29 | v27) < 0 )
    goto LABEL_28;
  v30 = RtlUIntAdd(4u, v28 + 8, &dwBytes[1]);
  v789 = v30;
  v7 = v30;
  if ( v30 >= 0 )
    v31 = dwBytes[1];
  v819 = v31;
  if ( v30 < 0 || (v32 = RtlUIntAdd(dwBytes[0], v31, dwBytes), v7 = v34 | v32, v789 = v34 | v32, (v34 | v32) < 0) )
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
    v789 = -1073741762;
    goto LABEL_28;
  }
  v35 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes[1]);
  v789 = v35;
  v7 = v35;
  if ( v35 >= 0 )
    v36 = dwBytes[1];
  v819 = v36;
  if ( v35 < 0 )
    goto LABEL_28;
  v37 = RtlUIntAdd(dwBytes[0], v36, dwBytes);
  v7 = v37 | 0x10000000;
  v789 = v37 | 0x10000000;
  if ( v37 < 0 )
    goto LABEL_28;
  v38 = RtlUIntAdd(4u, 4, &dwBytes[1]);
  v789 = v38;
  v7 = v38;
  if ( v38 >= 0 )
    v39 = dwBytes[1];
  v819 = v39;
  if ( v38 < 0 )
    goto LABEL_28;
  v40 = RtlUIntAdd(dwBytes[0], v39, dwBytes);
  v7 = v41 | v40;
  v789 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_28;
  v42 = RtlUIntAdd(4u, 4, &dwBytes[1]);
  v789 = v42;
  v7 = v42;
  if ( v42 >= 0 )
    v43 = dwBytes[1];
  v819 = v43;
  if ( v42 < 0 )
    goto LABEL_28;
  v44 = RtlUIntAdd(dwBytes[0], v43, dwBytes);
  v7 = v45 | v44;
  v789 = v45 | v44;
  if ( (v45 | v44) < 0 )
    goto LABEL_28;
  HIDWORD(v799) = dwBytes[0];
  v46 = dwBytes[0];
  v47 = GetProcessHeap();
  v48 = HeapAlloc(v47, 8u, v46);
  v12 = 0LL;
  if ( !v48 )
  {
    v7 = -1073741801;
LABEL_43:
    v789 = v7;
LABEL_44:
    v8 = (wchar_t *)v3;
    v9 = v16;
    goto LABEL_9;
  }
  lpMem = v48;
  LODWORD(v799) = 0;
  v867 = 0;
  v789 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v816);
  v7 = v789;
  if ( v789 >= 0 )
  {
    if ( v49 + 2 > (unsigned int *)((char *)v49 + HIDWORD(v799)) )
    {
LABEL_47:
      v7 = -1073741789;
      goto LABEL_43;
    }
    v51 = v816;
    *v49 = v50;
    *v51 = v867;
    LODWORD(v799) = v799 + 1;
  }
  if ( v789 < 0 )
    goto LABEL_44;
  if ( (_DWORD)v13 )
  {
    if ( lpMem == v12 )
    {
      v52 = RtlUIntAdd(v50, v13, &dwBytes[1]);
      v53 = v837;
      v7 = v52;
      v789 = v52;
      if ( v52 >= 0 )
        v53 = dwBytes[1];
      v837 = v53;
      if ( v52 >= 0 )
      {
        v789 = RtlUIntAdd(HIDWORD(v799), v53, (_DWORD *)&v799 + 1);
        v7 = v789;
        if ( v789 >= 0 )
        {
          LODWORD(v799) = v799 + 1;
          goto LABEL_68;
        }
      }
    }
    else
    {
      v54 = (int *)lpMem;
      v801 = (size_t)lpMem;
      if ( (unsigned int)v799 <= (unsigned int)v12 )
      {
LABEL_63:
        v789 = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v816);
        v7 = v789;
        if ( v789 < 0 )
          goto LABEL_67;
        if ( (char *)v59 + v13 + 4 > (char *)lpMem + HIDWORD(v799) )
          goto LABEL_47;
        v60 = v816;
        *v59 = v13;
        memcpy_0(v60, v3, v13);
        LODWORD(v799) = v799 + 1;
      }
      else
      {
        while ( 1 )
        {
          v55 = RtlUIntAdd(4u, *v54, &dwBytes[1]);
          v789 = v55;
          v7 = v55;
          if ( v55 >= 0 )
            v57 = dwBytes[1];
          v837 = v57;
          if ( v55 < 0 )
            break;
          v789 = RtlULongLongAdd(v56, v57, &v801);
          v7 = v789;
          if ( v789 < 0 )
            break;
          v54 = (int *)v801;
          if ( v58 + 1 >= (unsigned int)v799 )
            goto LABEL_63;
        }
      }
      v12 = 0LL;
    }
  }
  else
  {
    v7 = -1073741811;
    v789 = -1073741811;
  }
LABEL_67:
  if ( v7 < 0 )
    goto LABEL_44;
LABEL_68:
  if ( !v17 )
  {
    v7 = -1073741811;
    v789 = -1073741811;
    goto LABEL_86;
  }
  if ( lpMem != v12 )
  {
    v64 = (int *)lpMem;
    v801 = (size_t)lpMem;
    if ( (unsigned int)v799 > (unsigned int)v12 )
    {
      while ( 1 )
      {
        v65 = RtlUIntAdd(4u, *v64, &dwBytes[1]);
        v789 = v65;
        v7 = v65;
        if ( v65 >= 0 )
          v68 = dwBytes[1];
        v836 = v68;
        if ( v65 < 0 )
          break;
        v789 = RtlULongLongAdd(v67, v68, &v801);
        v7 = v789;
        if ( v789 < 0 )
          goto LABEL_85;
        v64 = (int *)v801;
        if ( v69 + 1 >= (unsigned int)v799 )
          goto LABEL_82;
      }
      v12 = 0LL;
      v61 = v66;
      goto LABEL_90;
    }
LABEL_82:
    v789 = RtlULongLongAdd((unsigned __int64)v64, 4LL, &v816);
    v7 = v789;
    if ( v789 < 0 )
    {
      v61 = v70;
      goto LABEL_90;
    }
    if ( (char *)v71 + v17 + 4 > (char *)lpMem + HIDWORD(v799) )
      goto LABEL_47;
    v72 = v816;
    *v71 = v17;
    memcpy_0(v72, v16, v17);
    LODWORD(v799) = v799 + 1;
LABEL_85:
    v12 = 0LL;
LABEL_86:
    v61 = 4LL;
    goto LABEL_90;
  }
  v61 = 4LL;
  v62 = RtlUIntAdd(4u, v17, &dwBytes[1]);
  v63 = v836;
  v7 = v62;
  v789 = v62;
  if ( v62 >= 0 )
    v63 = dwBytes[1];
  v836 = v63;
  if ( v62 >= 0 )
  {
    v789 = RtlUIntAdd(HIDWORD(v799), v63, (_DWORD *)&v799 + 1);
    v7 = v789;
    if ( v789 >= 0 )
    {
      LODWORD(v799) = v799 + 1;
      goto LABEL_91;
    }
  }
LABEL_90:
  if ( v7 < 0 )
    goto LABEL_106;
LABEL_91:
  v898 = v890;
  if ( lpMem != v12 )
  {
    v75 = (int *)lpMem;
    v801 = (size_t)lpMem;
    if ( (unsigned int)v799 > (unsigned int)v12 )
    {
      while ( 1 )
      {
        v76 = RtlUIntAdd(v61, *v75, &dwBytes[1]);
        v789 = v76;
        v7 = v76;
        if ( v76 >= 0 )
          v78 = dwBytes[1];
        v835 = v78;
        if ( v76 < 0 )
          break;
        v789 = RtlULongLongAdd(v77, v78, &v801);
        v7 = v789;
        if ( v789 < 0 )
          break;
        v75 = (int *)v801;
        if ( v79 + 1 >= (unsigned int)v799 )
          goto LABEL_103;
      }
      v12 = 0LL;
      goto LABEL_109;
    }
LABEL_103:
    v789 = RtlULongLongAdd((unsigned __int64)v75, v61, &v816);
    v7 = v789;
    if ( v789 < 0 )
      goto LABEL_109;
    if ( v80 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(v799)) )
    {
      v81 = v816;
      *v80 = 8;
      *v81 = v898;
      LODWORD(v799) = v799 + 1;
      goto LABEL_109;
    }
    v7 = -1073741789;
    v789 = -1073741789;
LABEL_106:
    v8 = (wchar_t *)v3;
    LODWORD(v3) = (_DWORD)psz;
    goto LABEL_113;
  }
  v73 = RtlUIntAdd(v61, 8, &dwBytes[1]);
  v74 = v835;
  v7 = v73;
  v789 = v73;
  if ( v73 >= 0 )
    v74 = dwBytes[1];
  v835 = v74;
  if ( v73 >= 0 )
  {
    v789 = RtlUIntAdd(HIDWORD(v799), v74, (_DWORD *)&v799 + 1);
    v7 = v789;
    if ( v789 >= 0 )
    {
      LODWORD(v799) = v799 + 1;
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
    v789 = -1073741762;
    goto LABEL_112;
  }
  v789 = RtlULongLongAdd(v801, 1LL, &v801);
  v7 = v789;
  if ( v789 >= 0 )
  {
    if ( 2 * (_DWORD)v801 )
    {
      if ( lpMem == v12 )
      {
        v114 = RtlUIntAdd(v61, 2 * (int)v801, &dwBytes[1]);
        v115 = v834;
        v7 = v114;
        v789 = v114;
        if ( v114 >= 0 )
          v115 = dwBytes[1];
        v834 = v115;
        if ( v114 >= 0 )
        {
          v789 = RtlUIntAdd(HIDWORD(v799), v115, (_DWORD *)&v799 + 1);
          v7 = v789;
          if ( v789 >= 0 )
          {
            LODWORD(v799) = v799 + 1;
            v7 = v116;
            v789 = v116;
          }
        }
      }
      else
      {
        v117 = (int)v12;
        v118 = (int *)lpMem;
        v801 = (size_t)lpMem;
        if ( (unsigned int)v799 <= (unsigned int)v12 )
        {
LABEL_156:
          v789 = RtlULongLongAdd((unsigned __int64)v118, v61, &v816);
          v7 = v789;
          if ( v789 >= 0 )
          {
            if ( (char *)v122 + v123 + 4 <= (char *)lpMem + HIDWORD(v799) )
            {
              v124 = v816;
              *v122 = v123;
              memcpy_0(v124, v3, (unsigned int)v123);
              LODWORD(v799) = v799 + 1;
            }
            else
            {
              v7 = -1073741789;
              v789 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v119 = RtlUIntAdd(v61, *v118, &dwBytes[1]);
            v789 = v119;
            v7 = v119;
            if ( v119 >= 0 )
              v121 = dwBytes[1];
            v834 = v121;
            if ( v119 < 0 )
              break;
            v789 = RtlULongLongAdd(v120, v121, &v801);
            v7 = v789;
            if ( v789 < 0 )
              break;
            v118 = (int *)v801;
            if ( ++v117 >= (unsigned int)v799 )
              goto LABEL_156;
          }
        }
      }
    }
    else
    {
      v7 = -1073741811;
      v789 = -1073741811;
    }
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_112;
  v868 = v844;
  if ( lpMem == v12 )
  {
    v125 = RtlUIntAdd(v61, v61, &dwBytes[1]);
    v126 = v832;
    v7 = v125;
    v789 = v125;
    if ( v125 >= 0 )
      v126 = dwBytes[1];
    v832 = v126;
    if ( v125 >= 0 )
    {
      v789 = RtlUIntAdd(HIDWORD(v799), v126, (_DWORD *)&v799 + 1);
      v7 = v789;
      if ( v789 >= 0 )
      {
        LODWORD(v799) = v799 + 1;
        goto LABEL_181;
      }
    }
  }
  else
  {
    v127 = (int *)lpMem;
    v801 = (size_t)lpMem;
    if ( (unsigned int)v799 <= (unsigned int)v12 )
    {
LABEL_175:
      v789 = RtlULongLongAdd((unsigned __int64)v127, v61, &v816);
      v7 = v789;
      if ( v789 >= 0 )
      {
        if ( v132 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v799)) )
          goto LABEL_177;
        v133 = v816;
        *v132 = v61;
        *v133 = v868;
        LODWORD(v799) = v799 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v128 = RtlUIntAdd(v61, *v127, &dwBytes[1]);
        v789 = v128;
        v7 = v128;
        if ( v128 >= 0 )
          v130 = dwBytes[1];
        v832 = v130;
        if ( v128 < 0 )
          break;
        v789 = RtlULongLongAdd(v129, v130, &v801);
        v7 = v789;
        if ( v789 < 0 )
          break;
        v127 = (int *)v801;
        if ( v131 + 1 >= (unsigned int)v799 )
          goto LABEL_175;
      }
      v12 = 0LL;
    }
  }
  if ( v7 < 0 )
    goto LABEL_112;
LABEL_181:
  v842 = v61;
  if ( lpMem == v12 )
  {
    v134 = RtlUIntAdd(v61, v61, &dwBytes[1]);
    v135 = v846;
    v7 = v134;
    v789 = v134;
    if ( v134 >= 0 )
      v135 = dwBytes[1];
    v846 = v135;
    if ( v134 >= 0 )
    {
      v789 = RtlUIntAdd(HIDWORD(v799), v135, (_DWORD *)&v799 + 1);
      v7 = v789;
      if ( v789 >= 0 )
      {
        LODWORD(v799) = v799 + 1;
        goto LABEL_198;
      }
    }
    goto LABEL_197;
  }
  v136 = (int *)lpMem;
  v801 = (size_t)lpMem;
  if ( (unsigned int)v799 > (unsigned int)v12 )
  {
    while ( 1 )
    {
      v137 = RtlUIntAdd(v61, *v136, &dwBytes[1]);
      v789 = v137;
      v7 = v137;
      if ( v137 >= 0 )
        v139 = dwBytes[1];
      v846 = v139;
      if ( v137 < 0 )
        break;
      v789 = RtlULongLongAdd(v138, v139, &v801);
      v7 = v789;
      if ( v789 < 0 )
        break;
      v136 = (int *)v801;
      if ( v140 + 1 >= (unsigned int)v799 )
        goto LABEL_193;
    }
    v12 = 0LL;
    goto LABEL_197;
  }
LABEL_193:
  v789 = RtlULongLongAdd((unsigned __int64)v136, v61, &v816);
  v7 = v789;
  if ( v789 >= 0 )
  {
    if ( v141 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v799)) )
    {
      v142 = v816;
      *v141 = v61;
      *v142 = v842;
      LODWORD(v799) = v799 + 1;
      goto LABEL_197;
    }
LABEL_177:
    v7 = -1073741789;
    v789 = -1073741789;
    goto LABEL_112;
  }
LABEL_197:
  if ( v7 < 0 )
    goto LABEL_112;
LABEL_198:
  v143 = RtlUIntAdd(v61, v61, &dwBytes[1]);
  v145 = v822;
  v7 = v143;
  v789 = v143;
  if ( v143 >= 0 )
    v145 = dwBytes[1];
  v822 = v145;
  if ( v143 < 0 )
    goto LABEL_223;
  dwBytes[0] = v145;
  v146 = RtlUIntAdd(v144, 8, &dwBytes[1]);
  v789 = v146;
  v148 = v147;
  v7 = v146;
  if ( v146 >= 0 )
    v148 = dwBytes[1];
  v822 = v148;
  if ( v146 < 0 )
  {
LABEL_223:
    v12 = 0LL;
LABEL_224:
    v158 = v842;
    goto LABEL_225;
  }
  v149 = RtlUIntAdd(v147, v148, dwBytes);
  v12 = 0LL;
  v789 = v149;
  v7 = v149;
  if ( v149 < 0 )
    goto LABEL_224;
  v150 = RtlUIntAdd(v61, v61, &dwBytes[1]);
  v789 = v150;
  v7 = v150;
  if ( v150 >= 0 )
    v151 = dwBytes[1];
  v822 = v151;
  if ( v150 < 0 )
    goto LABEL_224;
  v789 = RtlUIntAdd(dwBytes[0], v151, dwBytes);
  v7 = v789;
  if ( v789 < 0 )
    goto LABEL_224;
  v152 = RtlUIntAdd(v61, v61, &dwBytes[1]);
  v789 = v152;
  v7 = v152;
  if ( v152 >= 0 )
    v153 = dwBytes[1];
  v822 = v153;
  if ( v152 < 0 )
    goto LABEL_224;
  v789 = RtlUIntAdd(dwBytes[0], v153, dwBytes);
  v7 = v789;
  if ( v789 < 0 )
    goto LABEL_224;
  v154 = RtlUIntAdd(v61, v61, &dwBytes[1]);
  v789 = v154;
  v7 = v154;
  if ( v154 >= 0 )
    v155 = dwBytes[1];
  v822 = v155;
  if ( v154 < 0 )
    goto LABEL_224;
  v789 = RtlUIntAdd(dwBytes[0], v155, dwBytes);
  v7 = v789;
  if ( v789 < 0 )
    goto LABEL_224;
  v156 = RtlUIntAdd(v61, v61, &dwBytes[1]);
  v789 = v156;
  v7 = v156;
  if ( v156 >= 0 )
    v157 = dwBytes[1];
  v822 = v157;
  if ( v156 < 0 )
    goto LABEL_224;
  v7 = RtlUIntAdd(dwBytes[0], v157, dwBytes);
  v789 = v7;
  v158 = v842;
  if ( v7 >= 0 )
    v158 = dwBytes[0];
LABEL_225:
  LODWORD(v810) = v158;
  if ( v7 < 0 )
    goto LABEL_112;
  v159 = v12;
  v861 = v12;
  v830 = v12;
  v160 = (unsigned int)v12;
  v161 = (size_t)v12;
  v801 = (size_t)v12;
  v162 = (unsigned int)v12;
  LODWORD(v814) = (_DWORD)v12;
  v833 = v12;
  v817 = (unsigned int)v12;
  v797 = v12;
  pcchLength = (size_t)v12;
  v827 = (unsigned int)v12;
  v888 = __rdtsc();
  v823 = 8;
  v163 = RtlUIntAdd(8u, SHIDWORD(v799), &v823);
  if ( v163 >= 0 )
  {
    v164 = (v823 + 7) & 0xFFFFFFF8;
    if ( v164 >= v823 )
    {
      v823 = (v823 + 7) & 0xFFFFFFF8;
      v165 = v164;
      v166 = GetProcessHeap();
      v167 = (char *)HeapAlloc(v166, 8u, v165);
      v12 = 0LL;
      v168 = v167;
      if ( v167 )
      {
        *(_DWORD *)v167 = v799;
        n = v167;
        v163 = RtlULongLongAdd((unsigned __int64)v167, 4LL, &n);
        if ( v163 >= 0 )
        {
          v170 = n;
          *(_DWORD *)n = HIDWORD(v799);
          v163 = RtlULongLongAdd((unsigned __int64)v170, v169, &n);
          if ( v163 >= 0 )
          {
            *(_QWORD *)&v168[v823 - 8] = v888;
            memcpy_0(n, lpMem, HIDWORD(v799));
            v160 = v823;
            v12 = 0LL;
            v830 = v168;
            v168 = 0LL;
          }
        }
        if ( v168 )
        {
          v171 = GetProcessHeap();
          HeapFree(v171, 0, v168);
          v12 = 0LL;
        }
        v159 = (unsigned __int8 *)v830;
      }
      else
      {
        v163 = -1073741801;
        v159 = (unsigned __int8 *)v161;
      }
    }
    else
    {
      v163 = -1073741675;
    }
  }
  v7 = v163 | 0x10000000;
  v789 = v7;
  if ( v7 < 0 )
    goto LABEL_536;
  v902 = (__int64 *)v12;
  v172 = v12;
  v903 = (__int64)v12;
  v904 = v12;
  v905 = (__int64)v12;
  v878 = v12;
  v901 = (SIZE_T)v12;
  n = v12;
  if ( v159 )
  {
    v174 = v160;
    *(_QWORD *)&dwBytes[1] = v160;
    if ( v160
      && (v815 = v160 + 8LL,
          v175 = DirectUI::HAlloc((DirectUI *)v815),
          v12 = 0LL,
          v821 = (SIZE_T)v175,
          (v176 = v175) != 0LL) )
    {
      v177 = 0;
      for ( i = 0LL; i < v160; ++i )
        v177 ^= v159[i];
      v179 = v159;
      dwBytes[0] = 0;
      v180 = -1;
      v790 = 0;
      v804 = -1;
      v181 = 0;
      v182 = v176;
      v808 = 0;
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
        v790 = v185;
        dwBytes[0] = v184;
        v188 = v184 ^ 0x42F6B18D;
        v804 = v188;
        v181 = v185 ^ 0xB17A307A;
        v189 = 0;
        v808 = v185 ^ 0xB17A307A;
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
          v181 = v808;
          v188 = v804;
        }
        v190 = v183 - 4;
        if ( v190 <= 0 )
        {
          v180 = 0;
          v804 = 0;
          if ( v190 < 0 )
          {
            v181 = v181 >> (-8 * v190) << (-8 * v190);
            v808 = v181;
          }
        }
        else
        {
          v180 = v188 >> (8 * (4 - v190)) << (8 * (4 - v190));
          v804 = v180;
        }
      }
      v191 = v174 >> 3;
      if ( v174 >> 3 )
      {
        v192 = dwBytes[0];
        v193 = v179 + 2;
        v194 = v790;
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
          v207 = (45493 * v206 - (v206 >> 6) - 865822776) ^ v205;
          v208 = (19032 * (__ROR4__(v207, 15) ^ 0xCB17)) ^ v206;
          v209 = (51991 * (__ROR4__(~v208, 3) + 51230)) ^ v207;
          v210 = (v209 + 937486993) ^ v208;
          v211 = (45493 * (v210 ^ 0xC81E)) ^ __ROR4__(v210, 10) ^ v209;
          v212 = __ROR4__(v211, 3) ^ (51991 * __ROL4__(v211 ^ 0x4A58, 6)) ^ v210;
          v213 = (19032 * (__ROR4__(v212, 15) - 51230)) ^ v211;
          v214 = (v213 >> 15) ^ (19032 * __ROL4__(v213 - 51991, 3)) ^ (v213 >> 1) ^ (19032 * (v213 ^ 0xC81E)) ^ v212;
          v215 = (45493 * v214 - (v214 >> 13) + 1929740733) ^ v213;
          v216 = __ROR4__(v215, 11) ^ (51991 * __ROR4__(-1313519016 - v215, 9)) ^ v214;
          v217 = (v216 + 1313467786) ^ v215;
          v218 = (19032 * (v217 ^ 0xB1B5) - __ROR4__(v217, 7)) ^ v216;
          v219 = (45493 * __ROL4__(v218 ^ 0xC81E, 4) - __ROR4__(v218, 16)) ^ v217;
          v220 = (__ROR4__(v219, 4) + 51991 * __ROR4__(-1313519016 - v219, 10)) ^ v218;
          v221 = __ROR4__(v220, 9) ^ (51230 * __ROR4__(v220 + 1313519016, 4)) ^ v219;
          v222 = (19032 * __ROL4__(v221 ^ 0xC81ECB17, 8) - __ROL4__(v221, 2)) ^ v220;
          v223 = (45493 * __ROR4__(-937506025 - v222, 11) - __ROR4__(v222, 12)) ^ v221;
          v224 = (v223 >> 8) ^ (51991 * (v223 ^ 0xB1B5)) ^ v222;
          v808 = v194 ^ v224;
          v194 = v199;
          v804 = v192 ^ v224 ^ v223 ^ 0x79AB814F;
          v192 = v200;
          *(v195 - 4) = v808;
          v808 = __ROR4__(v808, 8);
          *v195 = v804;
          v195 += 8;
          v804 = __ROR4__(v804, 8);
          *(v195 - 13) = v808;
          v808 = __ROR4__(v808, 8);
          *(v195 - 9) = v804;
          v804 = __ROR4__(v804, 8);
          *(v195 - 14) = v808;
          v808 = __ROR4__(v808, 8);
          *(v195 - 10) = v804;
          v804 = __ROR4__(v804, 8);
          *(v195 - 15) = v808;
          *(v195 - 11) = v804;
          v181 = __ROR4__(v808, 8);
          v180 = __ROR4__(v804, 8);
          v808 = v181;
          v804 = v180;
          --v191;
        }
        while ( v191 );
        v172 = n;
        v174 = *(_QWORD *)&dwBytes[1];
        v176 = (_BYTE *)v821;
      }
      *(_QWORD *)&v176[v174] = v177;
      v225 = v815;
      v901 = v815;
      v878 = v176;
      v902 = &qword_1805EF7A8;
      v903 = 8LL;
      v905 = 160LL;
      v904 = (unsigned __int8 *)xmmword_1805EF700;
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
        *v232 = xmmword_1805EF700[0];
        v232[1] = xmmword_1805EF700[1];
        v232[2] = xmmword_1805EF700[2];
        v232[3] = xmmword_1805EF700[3];
        v232[4] = xmmword_1805EF700[4];
        v232[5] = xmmword_1805EF700[5];
        v232[6] = xmmword_1805EF700[6];
        v232[7] = xmmword_1805EF700[7];
        v232[8] = xmmword_1805EF700[8];
        v232[9] = xmmword_1805EF700[9];
        v228[8] = 8;
        v233 = GetProcessHeap();
        v234 = HeapAlloc(v233, 8u, 8uLL);
        v12 = 0LL;
        if ( v234 )
        {
          *((_QWORD *)v228 + 5) = v234;
          v172 = v228;
          *v234 = qword_1805EF7A8;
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
      v162 = (unsigned int)v814;
      if ( v173 >= 0 )
      {
        v861 = v172;
        v172 = 0LL;
      }
    }
    else
    {
      v173 = -1073741823;
    }
    v242 = v878;
    if ( v878 )
    {
      v243 = GetProcessHeap();
      HeapFree(v243, 0, v242);
      v12 = 0LL;
      v878 = 0LL;
    }
    if ( v172 )
    {
      v244 = (void *)v172[1];
      if ( v244 )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, v244);
        v172[1] = 0LL;
      }
      v246 = (void *)v172[3];
      if ( v246 )
      {
        v247 = GetProcessHeap();
        HeapFree(v247, 0, v246);
        v172[3] = 0LL;
      }
      v248 = (void *)v172[5];
      if ( v248 )
      {
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v248);
        v172[5] = 0LL;
      }
      v250 = GetProcessHeap();
      HeapFree(v250, 0, v172);
      v12 = 0LL;
    }
    v161 = v801;
  }
  else
  {
    v173 = -1073741811;
  }
  v7 = v173 | 0x10000000;
  v789 = v7;
  if ( v7 < 0 )
    goto LABEL_536;
  v251 = (const void **)v861;
  dwBytes[0] = 4;
  v252 = RtlUIntAdd(4u, *(_DWORD *)v861, dwBytes);
  if ( v252 < 0
    || (v252 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v252 < 0)
    || (v252 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v251 + 4), dwBytes), v252 < 0)
    || (v252 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v252 < 0) )
  {
    v253 = v838;
  }
  else
  {
    v252 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v251 + 8), dwBytes);
    v253 = v838;
    if ( v252 >= 0 )
      v253 = dwBytes[0];
    v838 = v253;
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
                  v162 = v838;
                  v161 = (size_t)v257;
                  v801 = (size_t)v257;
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
  v789 = v7;
  if ( v7 < 0 )
    goto LABEL_536;
  v264 = (int)v12;
  v906 = v12;
  v870 = (int)v12;
  v869 = (int)v12;
  v907 = v12;
  v845 = 8;
  v265 = RtlUIntAdd(8u, (int)v810, &v845);
  v7 = v265 | 0x10000000;
  v789 = v265 | 0x10000000;
  if ( v265 >= 0 )
  {
    v267 = (v845 + 7) & 0xFFFFFFF8;
    if ( v267 >= v845 )
    {
      v855 = (v845 + 7) & 0xFFFFFFF8;
      v268 = RtlUIntAdd(v267, v266, &v855);
      v269 = v849;
      v7 = v268;
      v789 = v268;
      if ( v268 >= 0 )
        v269 = v855;
      v849 = v269;
    }
    else
    {
      v7 = -1073741675;
      v789 = -1073741675;
    }
    if ( v7 < 0 )
      goto LABEL_536;
    if ( lpMem == v12 || (unsigned int)v799 <= 1 )
    {
      v7 = -1073741811;
      v789 = -1073741811;
    }
    else
    {
      v270 = (unsigned int *)lpMem;
      n = lpMem;
      do
      {
        v271 = *v270;
        v789 = RtlULongLongAdd((unsigned __int64)v270, 4LL, &n);
        v7 = v789;
        if ( v789 < 0 )
          goto LABEL_333;
        v789 = RtlULongLongAdd((unsigned __int64)n, v271, &n);
        v7 = v789;
        if ( v789 < 0 )
          goto LABEL_333;
        v270 = (unsigned int *)n;
      }
      while ( v272 == -1 );
      v789 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
      v7 = v789;
      if ( v789 < 0 )
      {
LABEL_333:
        v12 = 0LL;
        goto LABEL_334;
      }
      v274 = (unsigned __int8 *)n;
      v869 = v273;
      if ( !v273 )
        v274 = 0LL;
      v12 = 0LL;
      v906 = v274;
LABEL_334:
      if ( v7 >= 0 )
      {
        if ( (unsigned int)v799 > 2 )
        {
          v279 = (unsigned int *)lpMem;
          n = lpMem;
          do
          {
            v280 = *v279;
            v789 = RtlULongLongAdd((unsigned __int64)v279, 4LL, &n);
            v7 = v789;
            if ( v789 < 0 )
              goto LABEL_348;
            v789 = RtlULongLongAdd((unsigned __int64)n, v280, &n);
            v7 = v789;
            if ( v789 < 0 )
              goto LABEL_348;
            v279 = (unsigned int *)n;
          }
          while ( (unsigned int)(v282 + 1) < 2 );
          v789 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
          v7 = v789;
          if ( v789 < 0 )
          {
LABEL_348:
            v12 = 0LL;
            goto LABEL_349;
          }
          v284 = (unsigned __int8 *)n;
          v285 = v283 == 0;
          v264 = v283;
          v12 = 0LL;
          if ( v285 )
            v284 = 0LL;
          v870 = v264;
          v907 = v284;
LABEL_349:
          if ( v7 < 0 )
            goto LABEL_536;
          dwBytes[0] = 4;
          v789 = RtlUIntAdd(4u, v281, dwBytes);
          v7 = v789;
          if ( v789 < 0
            || (v789 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v7 = v789, v789 < 0)
            || (v789 = RtlUIntAdd(dwBytes[0], v286, dwBytes), v7 = v789, v789 < 0)
            || (v789 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v7 = v789, v789 < 0) )
          {
            v287 = v850;
          }
          else
          {
            v7 = RtlUIntAdd(dwBytes[0], v264, dwBytes);
            v789 = v7;
            v287 = v850;
            if ( v7 >= 0 )
              v287 = dwBytes[0];
            v850 = v287;
          }
          if ( v7 < 0 )
            goto LABEL_536;
          if ( v287 > 0x400000 )
          {
            v7 = -2147418113;
LABEL_535:
            v789 = v7;
            goto LABEL_536;
          }
          v817 = v287;
        }
        else
        {
          v7 = -1073741811;
          v789 = -1073741811;
        }
      }
    }
  }
  if ( v7 < 0 )
    goto LABEL_536;
  v275 = v817;
  v276 = GetProcessHeap();
  v277 = (unsigned int *)HeapAlloc(v276, 8u, v275);
  v12 = 0LL;
  if ( v277 )
  {
    v278 = v277;
    v833 = v277;
    v7 = 0x10000000;
  }
  else
  {
    v278 = (unsigned int *)v833;
    v7 = -805306345;
  }
  v789 = v7;
  if ( v7 < 0 )
    goto LABEL_536;
  if ( !v161 || !v278 )
  {
    v7 = -2147024809;
    goto LABEL_535;
  }
  v936 = v817;
  v934[0] = v161;
  v935 = v162;
  v934[1] = v278;
  v937 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v291 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v934);
      v289 = v817;
      v7 = v291 | 0x10000000;
      if ( v291 >= 0 )
        v289 = v936;
      v817 = v289;
      goto LABEL_376;
    }
  }
  LastError = GetLastError();
  v789 = LastError;
  v7 = LastError;
  if ( LastError > 0 )
  {
    v7 = (unsigned __int16)LastError | 0x80070000;
    v789 = v7;
  }
  v289 = v817;
  if ( v7 >= 0 )
  {
    v7 = -2147467259;
LABEL_376:
    v789 = v7;
  }
  v12 = 0LL;
  if ( v7 != -805306333 )
  {
    if ( v7 < 0 )
      goto LABEL_536;
    n = 0LL;
    if ( v289 < 4 )
      goto LABEL_381;
    v293 = *v278;
    v294 = -1LL;
    if ( v278 + 1 >= v278 )
      v294 = (unsigned __int64)(v278 + 1);
    v292 = v278 + 1 < v278 ? 0xC0000095 : 0;
    if ( v278 + 1 < v278 )
      goto LABEL_457;
    if ( v289 - 4 < (unsigned int)v293 )
      goto LABEL_381;
    v295 = -1LL;
    if ( v294 + v293 >= v294 )
      v295 = v294 + v293;
    v292 = v294 + v293 < v294 ? 0xC0000095 : 0;
    if ( v294 + v293 < v294 )
      goto LABEL_457;
    v296 = -1;
    if ( (unsigned int)(v293 + 4) >= 4 )
      v296 = v293 + 4;
    v292 = (unsigned int)v293 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v293 + 4) < 4 )
      goto LABEL_457;
    if ( v289 - v296 < 4 )
    {
LABEL_381:
      v292 = -1073741762;
LABEL_457:
      v328 = v797;
      goto LABEL_458;
    }
    v297 = *(unsigned int *)v295;
    dwBytes[1] = *(_DWORD *)v295;
    v298 = -1LL;
    if ( v295 + 4 >= v295 )
      v298 = v295 + 4;
    v292 = v295 + 4 < v295 ? 0xC0000095 : 0;
    if ( v295 + 4 >= v295 )
    {
      v299 = v296 + 4;
      v300 = -1;
      if ( v296 + 4 >= v296 )
        v300 = v296 + 4;
      v292 = v299 < v296 ? 0xC0000095 : 0;
      if ( v299 >= v296 )
      {
        if ( v289 - v300 >= (unsigned int)v297 )
        {
          v301 = -1LL;
          v815 = v297;
          if ( v298 + v297 >= v298 )
            v301 = v298 + v297;
          v292 = v298 + v297 < v298 ? 0xC0000095 : 0;
          if ( v298 + v297 < v298 )
            goto LABEL_456;
          v302 = v297 + v300;
          v303 = -1;
          if ( (unsigned int)v297 + v300 >= v300 )
            v303 = v297 + v300;
          v292 = v302 < v300 ? 0xC0000095 : 0;
          if ( v302 < v300 )
            goto LABEL_456;
          if ( v289 - v303 >= 4 )
          {
            v304 = *(unsigned int *)v301;
            v305 = -1LL;
            if ( v301 + 4 >= v301 )
              v305 = v301 + 4;
            v292 = v301 + 4 < v301 ? 0xC0000095 : 0;
            v821 = v305;
            if ( v301 + 4 < v301 )
              goto LABEL_456;
            v306 = v303 + 4;
            v307 = -1;
            if ( v303 + 4 >= v303 )
              v307 = v303 + 4;
            v292 = v306 < v303 ? 0xC0000095 : 0;
            if ( v306 < v303 )
              goto LABEL_456;
            if ( v289 - v307 >= (unsigned int)v304 )
            {
              v308 = v304 + v307;
              v309 = -1;
              if ( (unsigned int)v304 + v307 >= v307 )
                v309 = v304 + v307;
              v292 = v308 < v307 ? 0xC0000095 : 0;
              if ( v308 < v307 )
                goto LABEL_456;
              if ( v289 == v309 && (unsigned int)(v293 + v304 + v297) + 12LL == v289 )
              {
                v310 = GetProcessHeap();
                v311 = HeapAlloc(v310, 8u, 0x30uLL);
                v12 = 0LL;
                v312 = v311;
                if ( !v311 )
                {
                  v292 = -1073741801;
LABEL_444:
                  v328 = v797;
                  if ( v292 >= 0 )
                    v328 = n;
                  v797 = v328;
                  v329 = 0LL;
                  if ( v292 < 0 )
                    v329 = n;
                  if ( !v329 )
                  {
LABEL_458:
                    v7 = v292 | 0x10000000;
                    v789 = v7;
                    if ( v7 < 0 )
                      goto LABEL_536;
                    v889 = 0LL;
                    v337 = 0LL;
                    v848 = 0LL;
                    if ( !v328 || (v338 = (unsigned __int8 *)*((_QWORD *)v328 + 1), (n = v338) == 0LL) || !*v328 )
                    {
                      v7 = -805306355;
                      v789 = -805306355;
                      goto LABEL_500;
                    }
                    v339 = (unsigned int)*v328;
                    dwBytes[1] = 0;
                    if ( !v339 )
                      goto LABEL_497;
                    v340 = v339 - 8;
                    v815 = v340;
                    v341 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v340);
                    v12 = 0LL;
                    v821 = (SIZE_T)v341;
                    v343 = v341;
                    if ( !v341 )
                    {
                      v337 = v848;
                      goto LABEL_497;
                    }
                    v344 = 0;
                    v796 = 0;
                    v345 = v338;
                    v346 = v343;
                    v347 = 0;
                    v348 = 0;
                    v349 = v340 & 7;
                    if ( (v340 & 7) != 0 )
                    {
                      v802 = -1;
                      v806 = 0;
                      dwBytes[0] = 0;
                      v350 = 56;
                      do
                      {
                        v351 = *v345;
                        if ( (int)v12 >= 4 )
                          v347 |= v351 << v350;
                        else
                          v348 |= v351 << (v350 - 32);
                        LODWORD(v12) = (_DWORD)v12 + 1;
                        v350 -= 8;
                        ++v345;
                      }
                      while ( (int)v12 < v349 );
                      v791 = v348;
                      dwBytes[0] = v347;
                      v348 ^= 0x92F65A5u;
                      v352 = v347 ^ 0x699A899C;
                      v12 = 0LL;
                      v806 = v348;
                      v802 = v352;
                      v353 = 0;
                      if ( (v340 & 7) != 0 )
                      {
                        do
                        {
                          if ( v353 >= 4 )
                          {
                            v352 = __ROL4__(v352, 8);
                            *(_BYTE *)v346 = v352;
                          }
                          else
                          {
                            v348 = __ROL4__(v348, 8);
                            *(_BYTE *)v346 = v348;
                          }
                          ++v353;
                          v346 = (DirectUI *)((char *)v346 + 1);
                        }
                        while ( v353 < v349 );
                        v348 = v806;
                        v352 = v802;
                      }
                      v342 = (unsigned int)(v349 - 4);
                      if ( v349 - 4 > 0 )
                      {
                        v347 = v352 >> (8 * (4 - (v349 - 4))) << (8 * (4 - (v349 - 4)));
                        v802 = v347;
                        goto LABEL_483;
                      }
                      v802 = 0;
                      v347 = 0;
                      if ( (v342 & 0x80000000) == 0LL )
                      {
LABEL_483:
                        v354 = v340 >> 3;
                        if ( v340 >> 3 )
                        {
                          v355 = dwBytes[0];
                          v356 = v345 + 2;
                          v357 = v791;
                          v358 = (char *)v346 + 7;
                          do
                          {
                            v359 = *(v356 - 1) | (*(v356 - 2) << 8);
                            v360 = v356[2] << 8;
                            v361 = *v356;
                            v356 += 8;
                            v362 = *(v356 - 7) | ((v361 | (v359 << 8)) << 8);
                            v363 = v362 ^ v348;
                            v364 = *(v356 - 3) | ((*(v356 - 4) | ((*(v356 - 5) | v360) << 8)) << 8);
                            v365 = v363 ^ v364 ^ v347 ^ 0xAC987321;
                            v366 = (__ROL4__(v365, 10) + 4991 * __ROL4__(v365 + 1419157410, 5)) ^ v363;
                            v367 = (43881 * __ROR4__(v366 + 133239679, 9) - __ROL4__(v366, 2)) ^ v365;
                            v368 = (24670 * v367 - (v367 >> 13) - 123127970) ^ v366;
                            v369 = (2033 * __ROL4__(v368 ^ 0xAB69, 6) - __ROL4__(v368, 2)) ^ v367;
                            v370 = (133239679 - (v369 ^ 0xAB69605E)) ^ v368;
                            v371 = (43881 * (v370 ^ 0x137F)) ^ __ROR4__(v370, 6) ^ v369;
                            v372 = (__ROL4__(v371, 2) + 24670 * __ROR4__(v371 + 133239679, 15)) ^ v370;
                            v373 = (2033 * __ROR4__(v372 + 1419157410, 14) - __ROL4__(v372, 8)) ^ v371;
                            v374 = __ROR4__(v373, 10) ^ (4991 * __ROR4__(v373 ^ 0xAB69605E, 12)) ^ v372;
                            v375 = (v374 >> 10) ^ (43881 * (v374 ^ 0x7F1)) ^ v373;
                            v376 = (2033 * (__ROR4__(~v375, 5) + 24670)) ^ v374;
                            v377 = v375 ^ (v376 - 2033) ^ 0xAB69605E;
                            v378 = ((v377 >> 2) + 4991 * __ROL4__(v375 ^ (v376 - 2033) ^ 0xAB6967AF, 2)) ^ v376;
                            v379 = (__ROL4__(v378, 7) + 43881 * __ROR4__(v378 - 133239679, 6)) ^ v377;
                            v380 = (24670 * (v379 ^ 0x137F) + __ROR4__(v379, 9)) ^ v378;
                            v381 = (__ROL4__(v380, 7) + 2033 * __ROL4__(v380 ^ 0xAB69, 5)) ^ v379;
                            v382 = v380 ^ v381 ^ 0xAC987321;
                            v383 = (4991 * (__ROR4__(v382, 3) - 43881)) ^ v381;
                            v384 = (24670 * __ROR4__(v383 - 133239679, 1) - __ROR4__(v383, 6)) ^ v382;
                            v385 = (__ROL4__(v384, 14) + 2033 * __ROL4__(v384 - 1419157410, 3)) ^ v383;
                            v386 = (4991 * __ROL4__(v385 - 1419157410, 15) - __ROR4__(v385, 14)) ^ v384;
                            v387 = (v386 >> 3) ^ (43881 * (v386 ^ 0x605E)) ^ v385;
                            v802 = v355 ^ v387;
                            v355 = v364;
                            v342 = v357 ^ __ROL4__(v387, 2) ^ (unsigned int)(24670 * __ROL4__(v387 ^ 0x7F1137F, 4));
                            v357 = v362;
                            v806 = v342 ^ v386;
                            *(v358 - 4) = v342 ^ v386;
                            v806 = __ROR4__(v806, 8);
                            *v358 = v802;
                            v358 += 8;
                            v802 = __ROR4__(v802, 8);
                            *(v358 - 13) = v806;
                            v806 = __ROR4__(v806, 8);
                            *(v358 - 9) = v802;
                            v802 = __ROR4__(v802, 8);
                            *(v358 - 14) = v806;
                            v806 = __ROR4__(v806, 8);
                            *(v358 - 10) = v802;
                            v802 = __ROR4__(v802, 8);
                            *(v358 - 15) = v806;
                            *(v358 - 11) = v802;
                            v348 = __ROR4__(v806, 8);
                            v347 = __ROR4__(v802, 8);
                            v806 = v348;
                            v802 = v347;
                            --v354;
                          }
                          while ( v354 );
                          v344 = v796;
                          v12 = 0LL;
                          v340 = v815;
                          v343 = (DirectUI *)v821;
                        }
                        for ( j = 0LL; j < v340; ++j )
                          v344 ^= *((_BYTE *)v343 + j);
                        if ( v344 == *(_QWORD *)((char *)n + v340) )
                        {
                          v389 = dwBytes[1];
                          v337 = v343;
                          v848 = v343;
                          v343 = 0LL;
                          v889 = v340;
                        }
                        else
                        {
                          v337 = v848;
                          v389 = -1073425151;
                        }
                        if ( v343 )
                        {
                          DirectUI::HFree(v343, (void *)v342);
                          v337 = v848;
                          v12 = 0LL;
                        }
                        if ( v389 >= 0 )
                        {
                          v7 = 0x10000000;
                          pcchLength = (size_t)v337;
                          v337 = 0LL;
                          v848 = 0LL;
                          v827 = v889;
                          goto LABEL_498;
                        }
LABEL_497:
                        v7 = -805306367;
LABEL_498:
                        v789 = v7;
                        if ( v337 )
                        {
                          v390 = GetProcessHeap();
                          HeapFree(v390, 0, v337);
                          v12 = 0LL;
                          v848 = 0LL;
                        }
LABEL_500:
                        if ( v7 < 0 )
                          goto LABEL_536;
                        dwBytes[0] = 0;
                        n = (void *)pcchLength;
                        if ( v827 >= 4 )
                        {
                          LODWORD(v810) = *(_DWORD *)pcchLength;
                          v392 = RtlULongLongAdd(pcchLength, 4LL, &n);
                          if ( v392 < 0 )
                            goto LABEL_534;
                          v392 = RtlUIntAdd(0, v391, dwBytes);
                          if ( v392 < 0 )
                            goto LABEL_534;
                          if ( v827 - dwBytes[0] >= v394 )
                          {
                            v395 = *(unsigned int *)n;
                            v392 = RtlULongLongAdd((unsigned __int64)n, v393, &n);
                            if ( v392 < 0 )
                              goto LABEL_534;
                            v392 = RtlUIntAdd(dwBytes[0], v396, dwBytes);
                            if ( v392 < 0 )
                              goto LABEL_534;
                            if ( v827 - dwBytes[0] >= (unsigned int)v395 )
                            {
                              v392 = RtlUIntAdd(dwBytes[0], v395, dwBytes);
                              if ( v392 < 0 )
                                goto LABEL_534;
                              v399 = n;
                              if ( v397 + (unsigned __int64)v827 >= (unsigned __int64)n + v395
                                && v827 + v397 - v395 - (unsigned __int64)n < 8 )
                              {
                                v400 = v398;
                                v392 = (int)v398;
                                v401 = (unsigned int)v398;
                                if ( !n )
                                  goto LABEL_523;
                                v392 = RtlULongLongAdd((unsigned __int64)n, (unsigned int)v395, &v815);
                                if ( v392 < 0 )
                                  goto LABEL_531;
                                v403 = v815;
                                if ( (unsigned __int64)v399 < v815 )
                                {
                                  do
                                  {
                                    v392 = RtlULongLongAdd(v402, 4LL, &v815);
                                    if ( v392 < 0 )
                                      goto LABEL_531;
                                    if ( v815 > v405 )
                                      goto LABEL_526;
                                    v406 = RtlUIntAdd(4u, *v404, &dwBytes[1]);
                                    v392 = v406;
                                    if ( v406 >= 0 )
                                      v408 = dwBytes[1];
                                    v871 = v408;
                                    if ( v406 < 0 )
                                      goto LABEL_534;
                                    v392 = RtlULongLongAdd(v407, v408, &v821);
                                    if ( v392 < 0 )
                                      goto LABEL_534;
                                    v402 = v821;
                                    if ( v821 > v403 )
                                      goto LABEL_526;
                                    ++v401;
                                  }
                                  while ( v821 < v403 );
                                }
                                if ( v402 == v403 )
                                {
LABEL_523:
                                  if ( (_DWORD)v395 )
                                  {
                                    v409 = GetProcessHeap();
                                    v400 = HeapAlloc(v409, 8u, v395);
                                    if ( !v400 )
                                    {
                                      v392 = -1073741801;
                                      goto LABEL_531;
                                    }
                                    v392 = 0;
                                  }
                                  if ( v399 )
                                    memcpy_0(v400, v399, v395);
                                  v829 = v400;
                                  v828 = __PAIR64__(v395, v401);
LABEL_531:
                                  if ( v392 < 0 || (_DWORD)v810 == (_DWORD)v828 )
                                    goto LABEL_534;
                                  goto LABEL_533;
                                }
LABEL_526:
                                v392 = -1073741811;
LABEL_534:
                                v7 = v392 | 0x10000000;
                                v12 = 0LL;
                                goto LABEL_535;
                              }
                            }
                          }
                        }
LABEL_533:
                        v392 = -1073741762;
                        goto LABEL_534;
                      }
                      v342 = (unsigned int)(-8 * v342);
                      v348 = v348 >> v342 << v342;
                    }
                    else
                    {
                      dwBytes[0] = -1;
                      v791 = 0;
                      v802 = 0;
                    }
                    v806 = v348;
                    goto LABEL_483;
                  }
                  v330 = (void *)v329[1];
                  if ( v330 )
                  {
                    v331 = GetProcessHeap();
                    HeapFree(v331, 0, v330);
                    v329[1] = 0LL;
                  }
                  v332 = (void *)v329[3];
                  if ( v332 )
                  {
                    v333 = GetProcessHeap();
                    HeapFree(v333, 0, v332);
                    v329[3] = 0LL;
                  }
                  v334 = (void *)v329[5];
                  if ( v334 )
                  {
                    v335 = GetProcessHeap();
                    HeapFree(v335, 0, v334);
                    v329[5] = 0LL;
                  }
                  v336 = GetProcessHeap();
                  HeapFree(v336, 0, v329);
                  goto LABEL_456;
                }
                if ( v294 )
                {
                  *(_DWORD *)v311 = v293;
                  v313 = GetProcessHeap();
                  v314 = HeapAlloc(v313, 8u, v293);
                  v12 = 0LL;
                  if ( !v314 )
                  {
LABEL_424:
                    v292 = -1073741801;
                    goto LABEL_436;
                  }
                  v312[1] = v314;
                  memcpy_0(v314, (const void *)v294, v293);
                  v12 = 0LL;
                }
                else
                {
                  *(_DWORD *)v311 = 0;
                  v311[1] = 0LL;
                }
                if ( v298 )
                {
                  *((_DWORD *)v312 + 4) = dwBytes[1];
                  v315 = GetProcessHeap();
                  v316 = v815;
                  v317 = HeapAlloc(v315, 8u, v815);
                  v12 = 0LL;
                  if ( !v317 )
                    goto LABEL_424;
                  v312[3] = v317;
                  memcpy_0(v317, (const void *)v298, v316);
                  v12 = 0LL;
                }
                else
                {
                  *((_DWORD *)v312 + 4) = 0;
                  v312[3] = 0LL;
                }
                v318 = (const void *)v821;
                if ( v821 )
                {
                  *((_DWORD *)v312 + 8) = v304;
                  v319 = GetProcessHeap();
                  v320 = HeapAlloc(v319, 8u, v304);
                  v12 = 0LL;
                  if ( !v320 )
                    goto LABEL_424;
                  v312[5] = v320;
                  memcpy_0(v320, v318, v304);
                  v12 = 0LL;
                }
                else
                {
                  *((_DWORD *)v312 + 8) = 0;
                  v312[5] = 0LL;
                }
                n = v312;
                v292 = 0;
                v312 = 0LL;
LABEL_436:
                if ( v312 )
                {
                  v321 = (void *)v312[1];
                  if ( v321 )
                  {
                    v322 = GetProcessHeap();
                    HeapFree(v322, 0, v321);
                    v312[1] = 0LL;
                  }
                  v323 = (void *)v312[3];
                  if ( v323 )
                  {
                    v324 = GetProcessHeap();
                    HeapFree(v324, 0, v323);
                    v312[3] = 0LL;
                  }
                  v325 = (void *)v312[5];
                  if ( v325 )
                  {
                    v326 = GetProcessHeap();
                    HeapFree(v326, 0, v325);
                    v312[5] = 0LL;
                  }
                  v327 = GetProcessHeap();
                  HeapFree(v327, 0, v312);
                  v12 = 0LL;
                }
                goto LABEL_444;
              }
            }
          }
        }
        v292 = -1073741762;
      }
    }
LABEL_456:
    v12 = 0LL;
    goto LABEL_457;
  }
  v7 = -2147024774;
  v789 = -2147024774;
LABEL_536:
  v410 = v830;
  if ( v830 )
  {
    v411 = GetProcessHeap();
    HeapFree(v411, 0, v410);
    v12 = 0LL;
  }
  v412 = v861;
  if ( v861 )
  {
    v413 = (void *)*((_QWORD *)v861 + 1);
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
    v12 = 0LL;
    v861 = 0LL;
  }
  v420 = (void *)v801;
  if ( v801 )
  {
    v421 = GetProcessHeap();
    HeapFree(v421, 0, v420);
    v12 = 0LL;
  }
  v422 = v833;
  if ( v833 )
  {
    v423 = GetProcessHeap();
    HeapFree(v423, 0, v422);
    v12 = 0LL;
  }
  v424 = v797;
  if ( v797 )
  {
    v425 = (void *)*((_QWORD *)v797 + 1);
    if ( v425 )
    {
      v426 = GetProcessHeap();
      HeapFree(v426, 0, v425);
      v424[1] = 0LL;
    }
    v427 = (void *)v424[3];
    if ( v427 )
    {
      v428 = GetProcessHeap();
      HeapFree(v428, 0, v427);
      v424[3] = 0LL;
    }
    v429 = (void *)v424[5];
    if ( v429 )
    {
      v430 = GetProcessHeap();
      HeapFree(v430, 0, v429);
      v424[5] = 0LL;
    }
    v431 = GetProcessHeap();
    HeapFree(v431, 0, v424);
    v12 = 0LL;
  }
  v432 = (void *)pcchLength;
  if ( pcchLength )
  {
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v432);
    v12 = 0LL;
  }
  if ( v7 < 0 )
    goto LABEL_564;
  if ( !(_DWORD)v828 )
  {
LABEL_562:
    v7 = -1073425151;
    goto LABEL_563;
  }
  if ( v829 == v12 || (unsigned int)v828 <= (unsigned int)v12 )
  {
    v7 = -1073741811;
    v789 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v829;
    v789 = RtlULongLongAdd((unsigned __int64)v829, 4LL, &pcchLength);
    v7 = v789;
    if ( v789 < 0 )
    {
      v434 = v872;
      v435 = v909;
    }
    else
    {
      v435 = (int *)pcchLength;
      v872 = v434;
      if ( !v434 )
        v435 = (int *)v12;
      v909 = v435;
    }
    if ( v789 < 0 )
      goto LABEL_564;
    if ( v434 != 4 )
    {
LABEL_575:
      v7 = -1073741789;
      goto LABEL_563;
    }
    v831 = *v435;
  }
  if ( v7 < 0 )
    goto LABEL_564;
  v7 = v831;
  if ( v831 == -805306333 )
    v7 = -2147024774;
  v789 = v7;
  v831 = v7;
  if ( v7 != -2147024774 && v7 < 0 )
  {
LABEL_564:
    LODWORD(v3) = (_DWORD)psz;
    goto LABEL_112;
  }
  if ( (_DWORD)v828 != 6 )
    goto LABEL_562;
  if ( v829 == v12 )
  {
    v7 = -1073741811;
    v789 = -1073741811;
    goto LABEL_598;
  }
  v436 = v829;
  n = v829;
  do
  {
    v789 = RtlULongLongAdd((unsigned __int64)v436, 4LL, &n);
    v7 = v789;
    if ( v789 < 0 )
    {
      v12 = 0LL;
      goto LABEL_594;
    }
    v438 = RtlULongLongAdd((unsigned __int64)n, v437, &n);
    v12 = 0LL;
    v789 = v438;
    v7 = v438;
    if ( v438 < 0 )
      goto LABEL_594;
    v436 = n;
  }
  while ( v439 == -1 );
  v789 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
  v7 = v789;
  if ( v789 < 0 )
  {
LABEL_594:
    v440 = v873;
    v441 = v910;
    goto LABEL_595;
  }
  v441 = n;
  v873 = v440;
  if ( !v440 )
    v441 = v12;
  v910 = v441;
LABEL_595:
  if ( v7 < 0 )
    goto LABEL_564;
  if ( v440 != 8 )
    goto LABEL_575;
  v915 = *v441;
LABEL_598:
  if ( v7 < 0 )
    goto LABEL_564;
  if ( v829 == v12 )
  {
    v7 = -1073741811;
    v789 = -1073741811;
    goto LABEL_614;
  }
  v442 = v829;
  n = v829;
  while ( 2 )
  {
    v789 = RtlULongLongAdd((unsigned __int64)v442, 4LL, &n);
    v7 = v789;
    if ( v789 < 0 )
    {
      v12 = 0LL;
      goto LABEL_610;
    }
    v444 = RtlULongLongAdd((unsigned __int64)n, v443, &n);
    v12 = 0LL;
    v789 = v444;
    v7 = v444;
    if ( v444 < 0 )
      goto LABEL_610;
    v442 = n;
    if ( (unsigned int)(v445 + 1) < 2 )
      continue;
    break;
  }
  v789 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
  v7 = v789;
  if ( v789 < 0 )
  {
LABEL_610:
    v446 = v866;
    v447 = v911;
    goto LABEL_611;
  }
  v447 = n;
  v866 = v446;
  if ( !v446 )
    v447 = v12;
  v911 = v447;
LABEL_611:
  if ( v7 < 0 )
    goto LABEL_564;
  if ( v446 != 4 )
    goto LABEL_575;
  v879 = *v447;
LABEL_614:
  if ( v7 < 0 )
    goto LABEL_564;
  if ( v829 == v12 )
  {
    v7 = -1073741811;
    goto LABEL_563;
  }
  v448 = v829;
  n = v829;
  do
  {
    v789 = RtlULongLongAdd((unsigned __int64)v448, 4LL, &n);
    v7 = v789;
    if ( v789 < 0 )
      goto LABEL_625;
    v789 = RtlULongLongAdd((unsigned __int64)n, v449, &n);
    v7 = v789;
    if ( v789 < 0 )
      goto LABEL_625;
    v448 = n;
  }
  while ( (unsigned int)(v450 + 1) < 3 );
  v789 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
  v7 = v789;
  if ( v789 < 0 )
  {
LABEL_625:
    v452 = v912;
    goto LABEL_626;
  }
  v452 = n;
  v874 = v451;
  if ( !v451 )
    v452 = 0LL;
  v912 = v452;
LABEL_626:
  if ( v7 < 0 )
    goto LABEL_640;
  v453 = v829;
  n = v829;
  do
  {
    v789 = RtlULongLongAdd((unsigned __int64)v453, 4LL, &n);
    v7 = v789;
    if ( v789 < 0 )
      goto LABEL_635;
    v789 = RtlULongLongAdd((unsigned __int64)n, v454, &n);
    v7 = v789;
    if ( v789 < 0 )
      goto LABEL_635;
    v453 = n;
  }
  while ( (unsigned int)(v455 + 1) < 4 );
  v789 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
  v7 = v789;
  if ( v789 < 0 )
  {
LABEL_635:
    v456 = v875;
    v457 = v913;
    goto LABEL_636;
  }
  v457 = n;
  v875 = v456;
  if ( !v456 )
    v457 = 0LL;
  v913 = v457;
LABEL_636:
  if ( v7 >= 0 )
  {
    if ( v456 != 4 )
      goto LABEL_638;
    v876 = *v457;
  }
  if ( v7 < 0 )
    goto LABEL_640;
  v458 = (unsigned int *)v829;
  n = v829;
  do
  {
    v459 = *v458;
    v789 = RtlULongLongAdd((unsigned __int64)v458, 4LL, &n);
    v7 = v789;
    if ( v789 < 0 )
      goto LABEL_651;
    v789 = RtlULongLongAdd((unsigned __int64)n, v459, &n);
    v7 = v789;
    if ( v789 < 0 )
      goto LABEL_651;
    v458 = (unsigned int *)n;
  }
  while ( (unsigned int)(v462 + 1) < 5 );
  v789 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
  v7 = v789;
  if ( v789 < 0 )
  {
LABEL_651:
    v463 = v877;
    v464 = v914;
    goto LABEL_652;
  }
  v464 = n;
  v877 = v463;
  if ( !v463 )
    v464 = 0LL;
  v914 = v464;
LABEL_652:
  if ( v7 < 0 )
  {
    v465 = v851;
LABEL_656:
    if ( v7 < 0 )
      goto LABEL_640;
    if ( v890 != v915 )
    {
      v7 = -1073425151;
      goto LABEL_639;
    }
    v856 = v879;
    v857 = v461;
    v844 = v465;
    if ( v461 > 4 || v460 > 4 )
    {
      v7 = -2147024774;
      v789 = -2147024774;
      goto LABEL_640;
    }
    memcpy_0(v895, v452, v460);
    v12 = 0LL;
    if ( v831 )
      v7 = v831;
LABEL_563:
    v789 = v7;
    goto LABEL_564;
  }
  if ( v463 == 4 )
  {
    v465 = *v464;
    v851 = *v464;
    goto LABEL_656;
  }
LABEL_638:
  v7 = -1073741789;
LABEL_639:
  v789 = v7;
LABEL_640:
  LODWORD(v3) = (_DWORD)psz;
  v12 = 0LL;
LABEL_112:
  v8 = (wchar_t *)v793;
LABEL_113:
  v9 = v795;
LABEL_114:
  v799 = 0LL;
  v82 = lpMem;
  if ( lpMem )
  {
    v83 = GetProcessHeap();
    HeapFree(v83, 0, v82);
    v12 = 0LL;
    lpMem = 0LL;
  }
  v828 = 0LL;
  v84 = v829;
  if ( v829 )
  {
    v85 = GetProcessHeap();
    HeapFree(v85, 0, v84);
    v12 = 0LL;
    v829 = 0LL;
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
    goto LABEL_1072;
  if ( v844 == (_DWORD)v12 )
    goto LABEL_1069;
  v793 = (STRSAFE_PCNZWCH)v12;
  v812 = 0LL;
  v88 = v12;
  v813 = 0LL;
  v89 = (wchar_t *)v12;
  v858 = 0LL;
  v859 = 0LL;
  v840 = (int)v12;
  v916 = &unk_1805EF7B0;
  v891 = 160LL;
  v90 = GetProcessHeap();
  v91 = (unsigned __int8 *)HeapAlloc(v90, 8u, 0xA0uLL);
  v12 = 0LL;
  v92 = v91;
  if ( !v91 )
    goto LABEL_1061;
  memcpy_0(v91, v916, v891);
  v93 = (unsigned int)v891;
  v88 = v92;
  v795 = v92;
  v892 = 8LL;
  v917 = &unk_1805EF7A0;
  v94 = GetProcessHeap();
  v95 = (wchar_t *)HeapAlloc(v94, 8u, 8uLL);
  v12 = 0LL;
  v96 = v95;
  if ( !v95 )
    goto LABEL_1060;
  memcpy_0(v95, v917, v892);
  v97 = v892;
  v793 = v96;
  v918 = __rdtsc();
  dwBytes[0] = 0;
  if ( (int)RtlUIntAdd(4u, 4, &dwBytes[1]) < 0 )
    goto LABEL_687;
  v843 = dwBytes[1];
  if ( (int)RtlUIntAdd(0, dwBytes[1], dwBytes) < 0 )
    goto LABEL_687;
  if ( (int)RtlUIntAdd(v98, v93, &dwBytes[1]) < 0 )
    goto LABEL_687;
  v843 = dwBytes[1];
  v99 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
  if ( (v101 | v99) < 0 )
    goto LABEL_687;
  if ( (int)RtlUIntAdd(v100, v97, &dwBytes[1]) < 0 )
    goto LABEL_687;
  v843 = dwBytes[1];
  v102 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
  if ( (v104 | v102) < 0 )
    goto LABEL_687;
  if ( (int)RtlUIntAdd(v103, (int)v12 + 8, &dwBytes[1]) < 0 )
    goto LABEL_687;
  v843 = dwBytes[1];
  v105 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
  if ( (v106 | v105) < 0 )
    goto LABEL_687;
  HIDWORD(v812) = dwBytes[0];
  v107 = dwBytes[0];
  v108 = GetProcessHeap();
  v109 = HeapAlloc(v108, 8u, v107);
  v12 = 0LL;
  if ( !v109 )
    goto LABEL_687;
  v813 = v109;
  LODWORD(v812) = 0;
  v882 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v109, 4LL, &v816) < 0
    || v110 + 2 > (unsigned int *)((char *)v110 + HIDWORD(v812)) )
  {
    goto LABEL_687;
  }
  v112 = v816;
  *v110 = v111;
  *v112 = v882;
  v113 = v812 + 1;
  LODWORD(v812) = v812 + 1;
  if ( !(_DWORD)v93 )
  {
    v471 = -1073741811;
    goto LABEL_673;
  }
  if ( v813 != v12 )
  {
    v466 = (int *)v813;
    pcchLength = (size_t)v813;
    if ( v113 )
    {
      while ( (int)RtlUIntAdd(4u, *v466, &dwBytes[1]) >= 0 )
      {
        v883 = dwBytes[1];
        v468 = RtlULongLongAdd(v467, dwBytes[1], &pcchLength);
        v12 = 0LL;
        if ( v468 < 0 )
          goto LABEL_687;
        v466 = (int *)pcchLength;
        if ( v470 + 1 >= v469 )
          goto LABEL_669;
      }
      goto LABEL_686;
    }
LABEL_669:
    v471 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &v816);
    if ( v471 < 0 )
      goto LABEL_686;
    if ( (char *)v472 + v93 + 4 > (char *)v813 + HIDWORD(v812) )
      goto LABEL_1071;
    v473 = v816;
    *v472 = v93;
    memcpy_0(v473, v92, v93);
    v113 = v812 + 1;
    v12 = 0LL;
    LODWORD(v812) = v812 + 1;
    v111 = 4;
LABEL_673:
    if ( v471 < 0 )
      goto LABEL_687;
LABEL_674:
    if ( !v97 )
    {
      v480 = -1073741811;
LABEL_689:
      if ( v480 < 0 )
        goto LABEL_687;
      v474 = 4;
LABEL_691:
      v919 = v918;
      if ( v813 == v12 )
      {
        if ( (int)RtlUIntAdd(v474, 8, &dwBytes[1]) < 0 )
          goto LABEL_687;
        v885 = dwBytes[1];
        if ( (int)RtlUIntAdd(HIDWORD(v812), dwBytes[1], (_DWORD *)&v812 + 1) < 0 )
          goto LABEL_687;
        LODWORD(v812) = v812 + 1;
LABEL_702:
        if ( (int)RtlUIntAdd(v483, v483, &dwBytes[1]) < 0 )
          goto LABEL_687;
        v886 = dwBytes[1];
        LODWORD(v810) = dwBytes[1];
        if ( (int)RtlUIntAdd(v491, 8, &dwBytes[1]) < 0 )
          goto LABEL_687;
        v886 = dwBytes[1];
        if ( (int)RtlUIntAdd(v492, dwBytes[1], &v810) < 0 )
          goto LABEL_687;
        n = v12;
        v493 = (unsigned int)v12;
        v862 = v12;
        pcchLength = (size_t)v12;
        v494 = (unsigned int *)v12;
        dwBytes[1] = (unsigned int)v12;
        v495 = v12;
        v830 = v12;
        v818 = (unsigned int)v12;
        v797 = v12;
        v833 = v12;
        v825 = (unsigned int)v12;
        v893 = __rdtsc();
        v824 = 8;
        v496 = RtlUIntAdd(8u, SHIDWORD(v812), &v824);
        if ( v496 >= 0 )
        {
          v498 = (v824 + 7) & 0xFFFFFFF8;
          if ( v498 >= v824 )
          {
            v824 = (v824 + 7) & 0xFFFFFFF8;
            v499 = v498;
            v500 = GetProcessHeap();
            v501 = (char *)HeapAlloc(v500, 8u, v499);
            v12 = 0LL;
            v502 = v501;
            if ( v501 )
            {
              v801 = (size_t)v501;
              *(_DWORD *)v501 = v812;
              v496 = RtlULongLongAdd((unsigned __int64)v501, 4LL, &v801);
              if ( v496 < 0
                || (v504 = v801, *(_DWORD *)v801 = HIDWORD(v812), v496 = RtlULongLongAdd(v504, v503, &v801), v496 < 0) )
              {
                v497 = v494;
              }
              else
              {
                *(_QWORD *)&v502[v824 - 8] = v893;
                memcpy_0((void *)v801, v813, HIDWORD(v812));
                v493 = v824;
                v12 = 0LL;
                v497 = v502;
                n = v502;
                v502 = 0LL;
              }
              if ( v502 )
              {
                v505 = GetProcessHeap();
                HeapFree(v505, 0, v502);
                v497 = n;
                v12 = 0LL;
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
          goto LABEL_1016;
        v921 = (__int64 *)v12;
        v507 = v12;
        v922 = (__int64)v12;
        v923 = v12;
        v924 = (__int64)v12;
        v880 = v12;
        v920 = v12;
        v815 = (SIZE_T)v12;
        if ( v497 )
        {
          v509 = v493;
          v821 = v493;
          if ( v493 && (v510 = DirectUI::HAlloc((DirectUI *)(v493 + 8LL)), v12 = 0LL, v826 = v510, (v511 = v510) != 0LL) )
          {
            v512 = (unsigned __int8 *)n;
            v513 = 0;
            v796 = 0;
            for ( k = 0LL; k < v493; ++k )
              v513 ^= *((_BYTE *)n + k);
            v796 = v513;
            v515 = -1;
            dwBytes[0] = 0;
            v516 = v511;
            v805 = -1;
            LODWORD(v814) = 0;
            v517 = 0;
            v809 = 0;
            v518 = v493 & 7;
            if ( (v493 & 7) != 0 )
            {
              LODWORD(v814) = 0;
              v519 = 0;
              dwBytes[0] = 0;
              v520 = 0;
              v521 = 56;
              do
              {
                v522 = *v512;
                if ( (int)v12 >= 4 )
                  v519 |= v522 << v521;
                else
                  v520 |= v522 << (v521 - 32);
                LODWORD(v12) = (_DWORD)v12 + 1;
                v521 -= 8;
                ++v512;
              }
              while ( (int)v12 < v518 );
              LODWORD(v814) = v520;
              dwBytes[0] = v519;
              v523 = v519 ^ 0x42F6B18D;
              v805 = v523;
              v517 = v520 ^ 0xB17A307A;
              v524 = 0;
              v809 = v520 ^ 0xB17A307A;
              if ( (v509 & 7) != 0 )
              {
                do
                {
                  if ( v524 >= 4 )
                  {
                    v523 = __ROL4__(v523, 8);
                    *v516 = v523;
                  }
                  else
                  {
                    v517 = __ROL4__(v517, 8);
                    *v516 = v517;
                  }
                  ++v524;
                  ++v516;
                }
                while ( v524 < v518 );
                v517 = v809;
                v523 = v805;
              }
              v525 = v518 - 4;
              if ( v525 <= 0 )
              {
                v515 = 0;
                v805 = 0;
                if ( v525 < 0 )
                {
                  v517 = v517 >> (-8 * v525) << (-8 * v525);
                  v809 = v517;
                }
              }
              else
              {
                v515 = v523 >> (8 * (4 - v525)) << (8 * (4 - v525));
                v805 = v515;
              }
            }
            v526 = v509 >> 3;
            if ( v509 >> 3 )
            {
              v527 = dwBytes[0];
              v528 = v516 + 7;
              v529 = (int)v814;
              v530 = v512 + 2;
              do
              {
                v531 = *(v530 - 1) | (*(v530 - 2) << 8);
                v532 = v530[2] << 8;
                v533 = *v530;
                v530 += 8;
                v534 = *(v530 - 7) | ((v533 | (v531 << 8)) << 8);
                v535 = *(v530 - 3) | ((*(v530 - 4) | ((*(v530 - 5) | v532) << 8)) << 8);
                v536 = v535 ^ v515;
                v537 = v517 ^ v534 ^ (v536 - 19032) ^ 0xC81ECB17;
                v538 = (__ROR4__(v537, 7) + 45493 * __ROR4__(v517 ^ v534 ^ (v536 - 19032), 15)) ^ v536;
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
                v809 = v529 ^ v559;
                v529 = v534;
                v560 = v527 ^ v558 ^ v559 ^ 0x79AB814F;
                v527 = v535;
                v805 = v560;
                *(v528 - 4) = v809;
                v809 = __ROR4__(v809, 8);
                *v528 = v805;
                v805 = __ROR4__(v805, 8);
                *(v528 - 5) = v809;
                v809 = __ROR4__(v809, 8);
                *(v528 - 1) = v805;
                v805 = __ROR4__(v805, 8);
                *(v528 - 6) = v809;
                v809 = __ROR4__(v809, 8);
                *(v528 - 2) = v805;
                v805 = __ROR4__(v805, 8);
                *(v528 - 7) = v809;
                *(v528 - 3) = v805;
                v528 += 8;
                v517 = __ROR4__(v809, 8);
                v515 = __ROR4__(v805, 8);
                v809 = v517;
                v805 = v515;
                --v526;
              }
              while ( v526 );
              v513 = v796;
              v507 = (_QWORD *)v815;
              v509 = v821;
            }
            v561 = v826;
            v562 = v509 + 8;
            *(_QWORD *)((char *)v826 + v509) = v513;
            v880 = v561;
            v920 = (unsigned __int8 *)(v509 + 8);
            v921 = &qword_1805EF7A8;
            v922 = 8LL;
            v924 = 160LL;
            v923 = (unsigned __int8 *)xmmword_1805EF700;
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
                goto LABEL_746;
              *((_QWORD *)v565 + 1) = v567;
              memcpy_0(v567, v561, v562);
              v565[4] = 160;
              v568 = GetProcessHeap();
              v569 = HeapAlloc(v568, 8u, 0xA0uLL);
              v12 = 0LL;
              if ( !v569 )
                goto LABEL_746;
              *((_QWORD *)v565 + 3) = v569;
              *v569 = xmmword_1805EF700[0];
              v569[1] = xmmword_1805EF700[1];
              v569[2] = xmmword_1805EF700[2];
              v569[3] = xmmword_1805EF700[3];
              v569[4] = xmmword_1805EF700[4];
              v569[5] = xmmword_1805EF700[5];
              v569[6] = xmmword_1805EF700[6];
              v569[7] = xmmword_1805EF700[7];
              v569[8] = xmmword_1805EF700[8];
              v569[9] = xmmword_1805EF700[9];
              v565[8] = 8;
              v570 = GetProcessHeap();
              v571 = HeapAlloc(v570, 8u, 8uLL);
              v12 = 0LL;
              if ( v571 )
              {
                *((_QWORD *)v565 + 5) = v571;
                v507 = v565;
                *v571 = qword_1805EF7A8;
                v508 = 0;
                v565 = 0LL;
              }
              else
              {
LABEL_746:
                v508 = -1073741801;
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
              v508 = -1073741801;
            }
            v494 = (unsigned int *)v830;
            if ( v508 >= 0 )
            {
              v862 = v507;
              v507 = 0LL;
            }
          }
          else
          {
            v508 = -1073741823;
          }
          v579 = v880;
          if ( v880 )
          {
            v580 = GetProcessHeap();
            HeapFree(v580, 0, v579);
            v12 = 0LL;
            v880 = 0LL;
          }
          if ( v507 )
          {
            v581 = (void *)v507[1];
            if ( v581 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v581);
              v507[1] = 0LL;
            }
            v583 = (void *)v507[3];
            if ( v583 )
            {
              v584 = GetProcessHeap();
              HeapFree(v584, 0, v583);
              v507[3] = 0LL;
            }
            v585 = (void *)v507[5];
            if ( v585 )
            {
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v585);
              v507[5] = 0LL;
            }
            v587 = GetProcessHeap();
            HeapFree(v587, 0, v507);
            v12 = 0LL;
          }
        }
        else
        {
          v508 = -1073741811;
        }
        v506 = v508 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_1015;
        v588 = (const void **)v862;
        dwBytes[0] = 4;
        v589 = RtlUIntAdd(4u, *(_DWORD *)v862, dwBytes);
        if ( v589 < 0
          || (v589 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v589 < 0)
          || (v589 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v588 + 4), dwBytes), v589 < 0)
          || (v589 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v589 < 0) )
        {
          v590 = v841;
        }
        else
        {
          v589 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v588 + 8), dwBytes);
          v590 = v841;
          if ( v589 >= 0 )
            v590 = dwBytes[0];
          v841 = v590;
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
            v814 = v593;
            v589 = RtlULongLongAdd((unsigned __int64)v593, 4LL, &v814);
            if ( v589 >= 0 )
            {
              memcpy_0(v814, v588[1], *(unsigned int *)v588);
              v595 = RtlULongLongAdd((unsigned __int64)v814, *(unsigned int *)v588, &v814);
              v12 = 0LL;
              v589 = v595;
              if ( v595 >= 0 )
              {
                v596 = v814;
                *(_DWORD *)v814 = *((_DWORD *)v588 + 4);
                v589 = RtlULongLongAdd((unsigned __int64)v596, 4LL, &v814);
                if ( v589 >= 0 )
                {
                  memcpy_0(v814, v588[3], *((unsigned int *)v588 + 4));
                  v597 = RtlULongLongAdd((unsigned __int64)v814, *((unsigned int *)v588 + 4), &v814);
                  v12 = 0LL;
                  v589 = v597;
                  if ( v597 >= 0 )
                  {
                    v598 = v814;
                    *(_DWORD *)v814 = *((_DWORD *)v588 + 8);
                    v589 = RtlULongLongAdd((unsigned __int64)v598, 4LL, &v814);
                    if ( v589 >= 0 )
                    {
                      memcpy_0(v814, v588[5], *((unsigned int *)v588 + 8));
                      v599 = RtlULongLongAdd((unsigned __int64)v814, *((unsigned int *)v588 + 8), &v814);
                      v12 = 0LL;
                      v589 = v599;
                      if ( v599 >= 0 )
                      {
                        pcchLength = (size_t)v594;
                        v594 = 0LL;
                        dwBytes[1] = v841;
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
        v506 = v589 | 0x10000000;
        if ( v506 < 0 )
          goto LABEL_1015;
        v925 = v12;
        v887 = (int)v12;
        v601 = (int)v12;
        v926 = v12;
        v863 = (int)v12;
        v839 = 8;
        v602 = RtlUIntAdd(8u, (int)v810, &v839);
        v506 = v602 | 0x10000000;
        if ( v602 >= 0 )
        {
          v604 = (v839 + 7) & 0xFFFFFFF8;
          if ( v604 >= v839 )
          {
            v852 = (v839 + 7) & 0xFFFFFFF8;
            v605 = RtlUIntAdd(v604, v603, &v852);
            v606 = v853;
            v506 = v605;
            if ( v605 >= 0 )
              v606 = v852;
            v853 = v606;
          }
          else
          {
            v506 = -1073741675;
          }
          if ( v506 < 0 )
            goto LABEL_1015;
          if ( v813 == v12 || (unsigned int)v812 <= 1 )
          {
            v506 = -1073741811;
          }
          else
          {
            v607 = (unsigned int *)v813;
            v810 = (unsigned int *)v813;
            do
            {
              v608 = *v607;
              v506 = RtlULongLongAdd((unsigned __int64)v607, 4LL, &v810);
              if ( v506 < 0 )
                goto LABEL_811;
              v506 = RtlULongLongAdd((unsigned __int64)v810, v608, &v810);
              if ( v506 < 0 )
                goto LABEL_811;
              v607 = v810;
            }
            while ( v609 == -1 );
            v506 = RtlULongLongAdd((unsigned __int64)v810, 4LL, &v810);
            if ( v506 < 0 )
            {
LABEL_811:
              v12 = 0LL;
              goto LABEL_812;
            }
            v611 = (unsigned __int8 *)v810;
            v887 = v610;
            if ( !v610 )
              v611 = 0LL;
            v12 = 0LL;
            v925 = v611;
LABEL_812:
            if ( v506 >= 0 )
            {
              if ( (unsigned int)v812 > 2 )
              {
                v615 = (unsigned int *)v813;
                v810 = (unsigned int *)v813;
                do
                {
                  v616 = *v615;
                  v506 = RtlULongLongAdd((unsigned __int64)v615, 4LL, &v810);
                  if ( v506 < 0 )
                    goto LABEL_826;
                  v506 = RtlULongLongAdd((unsigned __int64)v810, v616, &v810);
                  if ( v506 < 0 )
                    goto LABEL_826;
                  v615 = v810;
                }
                while ( (unsigned int)(v618 + 1) < 2 );
                v506 = RtlULongLongAdd((unsigned __int64)v810, 4LL, &v810);
                if ( v506 < 0 )
                {
LABEL_826:
                  v12 = 0LL;
                  goto LABEL_827;
                }
                v620 = (unsigned __int8 *)v810;
                v601 = v619;
                v863 = v619;
                if ( !v619 )
                  v620 = 0LL;
                v12 = 0LL;
                v926 = v620;
LABEL_827:
                if ( v506 < 0 )
                  goto LABEL_1015;
                dwBytes[0] = 4;
                v506 = RtlUIntAdd(4u, v617, dwBytes);
                if ( v506 < 0
                  || (v506 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v506 < 0)
                  || (v506 = RtlUIntAdd(dwBytes[0], v621, dwBytes), v506 < 0)
                  || (v506 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v506 < 0) )
                {
                  v622 = v854;
                }
                else
                {
                  v506 = RtlUIntAdd(dwBytes[0], v601, dwBytes);
                  v622 = v854;
                  if ( v506 >= 0 )
                    v622 = dwBytes[0];
                  v854 = v622;
                }
                if ( v506 < 0 )
                  goto LABEL_1015;
                if ( v622 > 0x400000 )
                {
                  v506 = -2147418113;
                  goto LABEL_1015;
                }
                v818 = v622;
              }
              else
              {
                v506 = -1073741811;
              }
            }
          }
        }
        if ( v506 < 0 )
          goto LABEL_1015;
        v612 = v818;
        v613 = GetProcessHeap();
        v614 = (unsigned int *)HeapAlloc(v613, 8u, v612);
        v12 = 0LL;
        if ( v614 )
        {
          v494 = v614;
          v830 = v614;
          v506 = 0x10000000;
        }
        else
        {
          v506 = -805306345;
        }
        if ( v506 < 0 )
          goto LABEL_1015;
        if ( pcchLength && v494 )
        {
          v931[0] = pcchLength;
          v932 = dwBytes[1];
          v933 = v818;
          v931[1] = v494;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v625 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v626 = ((__int64 (__fastcall *)(__int64, _QWORD *))v625)(134LL, v931);
            v624 = v818;
            v506 = v626 | 0x10000000;
            if ( v626 >= 0 )
              v624 = v933;
            v818 = v624;
          }
          else
          {
            v623 = GetLastError();
            v506 = v623;
            if ( v623 > 0 )
              v506 = (unsigned __int16)v623 | 0x80070000;
            if ( v506 >= 0 )
              v506 = -2147467259;
            v624 = v818;
          }
          v12 = 0LL;
          if ( v506 == -805306333 )
          {
            v506 = -2147024774;
            goto LABEL_1015;
          }
          if ( v506 < 0 )
            goto LABEL_1015;
          v826 = 0LL;
          if ( v624 < 4 )
          {
            v627 = -1073741762;
LABEL_866:
            v495 = v797;
            goto LABEL_867;
          }
          v628 = *v494;
          dwBytes[1] = *v494;
          v629 = -1LL;
          if ( v494 + 1 >= v494 )
            v629 = (unsigned __int64)(v494 + 1);
          v627 = v494 + 1 < v494 ? 0xC0000095 : 0;
          if ( v494 + 1 < v494 )
          {
LABEL_865:
            v12 = 0LL;
            goto LABEL_866;
          }
          if ( v624 - 4 < (unsigned int)v628 )
          {
LABEL_864:
            v627 = -1073741762;
            goto LABEL_865;
          }
          v630 = -1LL;
          v815 = v628;
          if ( v629 + v628 >= v629 )
            v630 = v629 + v628;
          v627 = v629 + v628 < v629 ? 0xC0000095 : 0;
          if ( v629 + v628 < v629 )
          {
            v495 = v797;
            goto LABEL_940;
          }
          v631 = -1;
          if ( (unsigned int)(v628 + 4) >= 4 )
            v631 = v628 + 4;
          v627 = (unsigned int)v628 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( (unsigned int)(v628 + 4) < 4 )
            goto LABEL_865;
          if ( v624 - v631 < 4 )
            goto LABEL_864;
          v632 = *(_DWORD *)v630;
          LODWORD(v810) = *(_DWORD *)v630;
          v633 = -1LL;
          if ( v630 + 4 >= v630 )
            v633 = v630 + 4;
          v627 = v630 + 4 < v630 ? 0xC0000095 : 0;
          if ( v630 + 4 < v630 )
            goto LABEL_865;
          v634 = v631 + 4;
          v635 = -1;
          if ( v631 + 4 >= v631 )
            v635 = v631 + 4;
          v627 = v634 < v631 ? 0xC0000095 : 0;
          if ( v634 < v631 )
            goto LABEL_865;
          if ( v624 - v635 < v632 )
            goto LABEL_864;
          v636 = -1LL;
          v821 = v632;
          v637 = v633 + v632;
          if ( v637 >= v633 )
            v636 = v633 + v632;
          v627 = v637 < v633 ? 0xC0000095 : 0;
          if ( v637 < v633 )
            goto LABEL_865;
          v638 = v632 + v635;
          v639 = -1;
          if ( v632 + v635 >= v635 )
            v639 = v632 + v635;
          v627 = v638 < v635 ? 0xC0000095 : 0;
          if ( v638 < v635 )
            goto LABEL_865;
          if ( v624 - v639 < 4 )
            goto LABEL_864;
          v640 = *(unsigned int *)v636;
          v641 = -1LL;
          if ( v636 + 4 >= v636 )
            v641 = v636 + 4;
          v801 = v641;
          v627 = v636 + 4 < v636 ? 0xC0000095 : 0;
          if ( v636 + 4 < v636 )
            goto LABEL_865;
          v642 = v639 + 4;
          v643 = -1;
          if ( v639 + 4 >= v639 )
            v643 = v639 + 4;
          v627 = v642 < v639 ? 0xC0000095 : 0;
          if ( v642 < v639 )
            goto LABEL_865;
          if ( v624 - v643 < (unsigned int)v640 )
            goto LABEL_864;
          v644 = v643 + v640;
          v645 = -1;
          if ( v643 + (unsigned int)v640 >= v643 )
            v645 = v643 + v640;
          v627 = v644 < v643 ? 0xC0000095 : 0;
          if ( v644 < v643 )
            goto LABEL_865;
          if ( v624 != v645 || (unsigned int)v628 + v632 + (_DWORD)v640 + 12LL != v624 )
            goto LABEL_864;
          v646 = GetProcessHeap();
          v647 = HeapAlloc(v646, 8u, 0x30uLL);
          v12 = 0LL;
          v648 = v647;
          if ( !v647 )
          {
            v627 = -1073741801;
LABEL_927:
            v495 = v797;
            if ( v627 >= 0 )
              v495 = v826;
            v797 = v495;
            v665 = 0LL;
            if ( v627 < 0 )
              v665 = v826;
            if ( !v665 )
            {
LABEL_867:
              v506 = v627 | 0x10000000;
              if ( v506 < 0 )
                goto LABEL_1016;
              v847 = 0LL;
              v894 = 0LL;
              if ( !v495 || (v673 = v495[1], (v801 = v673) == 0) || (v674 = *(_DWORD *)v495) == 0 )
              {
                v506 = -805306355;
                goto LABEL_980;
              }
              dwBytes[1] = 0;
              v675 = v674 - 8LL;
              v826 = (void *)v675;
              v676 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v675);
              v12 = 0LL;
              v821 = (SIZE_T)v676;
              v678 = v676;
              if ( !v676 )
              {
                v727 = v847;
                goto LABEL_976;
              }
              v679 = 0;
              v796 = 0;
              v680 = (unsigned __int8 *)v673;
              v681 = v678;
              v682 = v675 & 7;
              if ( (v675 & 7) != 0 )
              {
                v803 = -1;
                v683 = 0;
                v807 = 0;
                v684 = 0;
                v820 = 0;
                v685 = 0;
                v686 = 56;
                do
                {
                  v687 = *v680;
                  if ( v685 >= 4 )
                    v683 |= v687 << v686;
                  else
                    v684 |= v687 << (v686 - 32);
                  ++v685;
                  v686 -= 8;
                  ++v680;
                }
                while ( v685 < v682 );
                v820 = v683;
                v688 = v683 ^ 0x699A899C;
                v803 = v688;
                v689 = v684 ^ 0x92F65A5;
                v690 = 0;
                v807 = v684 ^ 0x92F65A5;
                if ( (v675 & 7) != 0 )
                {
                  do
                  {
                    if ( v690 >= 4 )
                    {
                      v688 = __ROL4__(v688, 8);
                      *(_BYTE *)v681 = v688;
                    }
                    else
                    {
                      v689 = __ROL4__(v689, 8);
                      *(_BYTE *)v681 = v689;
                    }
                    ++v690;
                    v681 = (DirectUI *)((char *)v681 + 1);
                  }
                  while ( v690 < v682 );
                  v689 = v807;
                  v688 = v803;
                }
                v677 = (unsigned int)(v682 - 4);
                if ( v682 - 4 > 0 )
                {
                  v691 = v688 >> (8 * (4 - (v682 - 4))) << (8 * (4 - (v682 - 4)));
                  v803 = v691;
                  goto LABEL_962;
                }
                v803 = 0;
                v691 = 0;
                if ( (v677 & 0x80000000) == 0LL )
                {
LABEL_962:
                  v692 = v675 >> 3;
                  if ( v675 >> 3 )
                  {
                    v693 = v820;
                    v694 = (char *)v681 + 7;
                    v695 = v680 + 2;
                    v696 = v692;
                    do
                    {
                      v697 = *(v695 - 1) | (*(v695 - 2) << 8);
                      v698 = v695[2] << 8;
                      v699 = *v695;
                      v695 += 8;
                      v700 = *(v695 - 7) | ((v699 | (v697 << 8)) << 8);
                      v701 = v700 ^ v689;
                      v702 = *(v695 - 3) | ((*(v695 - 4) | ((*(v695 - 5) | v698) << 8)) << 8);
                      v703 = v701 ^ v702 ^ v691 ^ 0xAC987321;
                      v704 = (__ROL4__(v703, 10) + 4991 * __ROL4__(v703 + 1419157410, 5)) ^ v701;
                      v705 = (43881 * __ROR4__(v704 + 133239679, 9) - __ROL4__(v704, 2)) ^ v703;
                      v706 = (24670 * v705 - (v705 >> 13) - 123127970) ^ v704;
                      v707 = (2033 * __ROL4__(v706 ^ 0xAB69, 6) - __ROL4__(v706, 2)) ^ v705;
                      v708 = (133239679 - (v707 ^ 0xAB69605E)) ^ v706;
                      v709 = (43881 * (v708 ^ 0x137F)) ^ __ROR4__(v708, 6) ^ v707;
                      v710 = (__ROL4__(v709, 2) + 24670 * __ROR4__(v709 + 133239679, 15)) ^ v708;
                      v711 = (2033 * __ROR4__(v710 + 1419157410, 14) - __ROL4__(v710, 8)) ^ v709;
                      v712 = __ROR4__(v711, 10) ^ (4991 * __ROR4__(v711 ^ 0xAB69605E, 12)) ^ v710;
                      v713 = (v712 >> 10) ^ (43881 * (v712 ^ 0x7F1)) ^ v711;
                      v714 = (2033 * (__ROR4__(~v713, 5) + 24670)) ^ v712;
                      v715 = v713 ^ (v714 - 2033) ^ 0xAB69605E;
                      v716 = ((v715 >> 2) + 4991 * __ROL4__(v713 ^ (v714 - 2033) ^ 0xAB6967AF, 2)) ^ v714;
                      v717 = (__ROL4__(v716, 7) + 43881 * __ROR4__(v716 - 133239679, 6)) ^ v715;
                      v718 = (24670 * (v717 ^ 0x137F) + __ROR4__(v717, 9)) ^ v716;
                      v719 = (__ROL4__(v718, 7) + 2033 * __ROL4__(v718 ^ 0xAB69, 5)) ^ v717;
                      v720 = v719 ^ v718 ^ 0xAC987321;
                      v721 = (4991 * (__ROR4__(v720, 3) - 43881)) ^ v719;
                      v722 = (24670 * __ROR4__(v721 - 133239679, 1) - __ROR4__(v721, 6)) ^ v720;
                      v723 = (__ROL4__(v722, 14) + 2033 * __ROL4__(v722 - 1419157410, 3)) ^ v721;
                      v724 = (4991 * __ROL4__(v723 - 1419157410, 15) - __ROR4__(v723, 14)) ^ v722;
                      v725 = (v724 >> 3) ^ (43881 * (v724 ^ 0x605E)) ^ v723;
                      v803 = v693 ^ v725;
                      v693 = v702;
                      v677 = v684 ^ __ROL4__(v725, 2) ^ (unsigned int)(24670 * __ROL4__(v725 ^ 0x7F1137F, 4));
                      v684 = v700;
                      v807 = v677 ^ v724;
                      *(v694 - 4) = v677 ^ v724;
                      v807 = __ROR4__(v807, 8);
                      *v694 = v803;
                      v694 += 8;
                      v803 = __ROR4__(v803, 8);
                      *(v694 - 13) = v807;
                      v807 = __ROR4__(v807, 8);
                      *(v694 - 9) = v803;
                      v803 = __ROR4__(v803, 8);
                      *(v694 - 14) = v807;
                      v807 = __ROR4__(v807, 8);
                      *(v694 - 10) = v803;
                      v803 = __ROR4__(v803, 8);
                      *(v694 - 15) = v807;
                      *(v694 - 11) = v803;
                      v689 = __ROR4__(v807, 8);
                      v691 = __ROR4__(v803, 8);
                      v807 = v689;
                      v803 = v691;
                      --v696;
                    }
                    while ( v696 );
                    v679 = v796;
                    v7 = v789;
                    v678 = (DirectUI *)v821;
                    v675 = (unsigned __int64)v826;
                  }
                  v12 = 0LL;
                  for ( m = 0LL; m < v675; ++m )
                    v679 ^= *((_BYTE *)v678 + m);
                  if ( v679 == *(_QWORD *)(v675 + v801) )
                  {
                    v728 = dwBytes[1];
                    v727 = v678;
                    v847 = v678;
                    v678 = 0LL;
                    v894 = v675;
                  }
                  else
                  {
                    v727 = v847;
                    v728 = -1073425151;
                  }
                  if ( v678 )
                  {
                    DirectUI::HFree(v678, (void *)v677);
                    v727 = v847;
                    v12 = 0LL;
                  }
                  if ( v728 >= 0 )
                  {
                    v506 = 0x10000000;
                    v833 = v727;
                    v727 = 0LL;
                    v825 = v894;
                    v847 = 0LL;
LABEL_977:
                    if ( v727 )
                    {
                      v729 = GetProcessHeap();
                      HeapFree(v729, 0, v727);
                      v12 = 0LL;
                      v847 = 0LL;
                    }
                    v495 = v797;
LABEL_980:
                    if ( v506 >= 0 )
                    {
                      dwBytes[0] = 0;
                      v801 = (size_t)v833;
                      if ( v825 >= 4 )
                      {
                        LODWORD(v810) = *(_DWORD *)v833;
                        v731 = RtlULongLongAdd((unsigned __int64)v833, 4LL, &v801);
                        if ( v731 < 0 )
                          goto LABEL_1014;
                        v731 = RtlUIntAdd(0, v730, dwBytes);
                        if ( v731 < 0 )
                          goto LABEL_1014;
                        if ( v825 - dwBytes[0] >= v733 )
                        {
                          v734 = *(unsigned int *)v801;
                          v731 = RtlULongLongAdd(v801, v732, &v801);
                          if ( v731 < 0 )
                            goto LABEL_1014;
                          v731 = RtlUIntAdd(dwBytes[0], v735, dwBytes);
                          if ( v731 < 0 )
                            goto LABEL_1014;
                          if ( v825 - dwBytes[0] >= (unsigned int)v734 )
                          {
                            v731 = RtlUIntAdd(dwBytes[0], v734, dwBytes);
                            if ( v731 < 0 )
                              goto LABEL_1014;
                            v738 = (const void *)v801;
                            if ( (unsigned __int64)v825 + v736 >= v734 + v801 && v736 + v825 - v734 - v801 < 8 )
                            {
                              v820 = (int)v737;
                              v739 = v737;
                              v731 = (int)v737;
                              if ( !v801 )
                                goto LABEL_1003;
                              v731 = RtlULongLongAdd(v801, (unsigned int)v734, &v815);
                              if ( v731 < 0 )
                                goto LABEL_1011;
                              v741 = v815;
                              if ( (unsigned __int64)v738 < v815 )
                              {
                                do
                                {
                                  v731 = RtlULongLongAdd(v740, 4LL, &v815);
                                  if ( v731 < 0 )
                                    goto LABEL_1014;
                                  if ( v815 > v743 )
                                    goto LABEL_1006;
                                  v744 = RtlUIntAdd(4u, *v742, &dwBytes[1]);
                                  v731 = v744;
                                  if ( v744 >= 0 )
                                    v746 = dwBytes[1];
                                  v864 = v746;
                                  if ( v744 < 0 )
                                    goto LABEL_1014;
                                  v731 = RtlULongLongAdd(v745, v746, &v821);
                                  if ( v731 < 0 )
                                    goto LABEL_1014;
                                  v740 = v821;
                                  if ( v821 > v741 )
                                    goto LABEL_1006;
                                  ++v820;
                                }
                                while ( v821 < v741 );
                              }
                              if ( v740 == v741 )
                              {
LABEL_1003:
                                if ( (_DWORD)v734 )
                                {
                                  v747 = GetProcessHeap();
                                  v739 = HeapAlloc(v747, 8u, v734);
                                  if ( !v739 )
                                  {
                                    v731 = -1073741801;
                                    goto LABEL_1011;
                                  }
                                  v731 = 0;
                                }
                                if ( v738 )
                                  memcpy_0(v739, v738, v734);
                                v858 = __PAIR64__(v734, v820);
                                v859 = v739;
LABEL_1011:
                                if ( v731 < 0 || (_DWORD)v810 == (_DWORD)v858 )
                                  goto LABEL_1014;
                                goto LABEL_1013;
                              }
LABEL_1006:
                              v731 = -1073741811;
LABEL_1014:
                              v506 = v731 | 0x10000000;
                              v12 = 0LL;
                              goto LABEL_1015;
                            }
                          }
                        }
                      }
LABEL_1013:
                      v731 = -1073741762;
                      goto LABEL_1014;
                    }
LABEL_1016:
                    v748 = n;
                    if ( n )
                    {
                      v749 = GetProcessHeap();
                      HeapFree(v749, 0, v748);
                      v12 = 0LL;
                    }
                    v750 = v862;
                    if ( v862 )
                    {
                      v751 = (void *)*((_QWORD *)v862 + 1);
                      if ( v751 )
                      {
                        v752 = GetProcessHeap();
                        HeapFree(v752, 0, v751);
                        v750[1] = 0LL;
                      }
                      v753 = (void *)v750[3];
                      if ( v753 )
                      {
                        v754 = GetProcessHeap();
                        HeapFree(v754, 0, v753);
                        v750[3] = 0LL;
                      }
                      v755 = (void *)v750[5];
                      if ( v755 )
                      {
                        v756 = GetProcessHeap();
                        HeapFree(v756, 0, v755);
                        v750[5] = 0LL;
                      }
                      v757 = GetProcessHeap();
                      HeapFree(v757, 0, v750);
                      v12 = 0LL;
                      v862 = 0LL;
                    }
                    v758 = (void *)pcchLength;
                    if ( pcchLength )
                    {
                      v759 = GetProcessHeap();
                      HeapFree(v759, 0, v758);
                      v12 = 0LL;
                    }
                    v760 = v830;
                    if ( v830 )
                    {
                      v761 = GetProcessHeap();
                      HeapFree(v761, 0, v760);
                      v12 = 0LL;
                    }
                    if ( v495 )
                    {
                      v762 = (void *)v495[1];
                      if ( v762 )
                      {
                        v763 = GetProcessHeap();
                        HeapFree(v763, 0, v762);
                        v495[1] = 0LL;
                      }
                      v764 = (void *)v495[3];
                      if ( v764 )
                      {
                        v765 = GetProcessHeap();
                        HeapFree(v765, 0, v764);
                        v495[3] = 0LL;
                      }
                      v766 = (void *)v495[5];
                      if ( v766 )
                      {
                        v767 = GetProcessHeap();
                        HeapFree(v767, 0, v766);
                        v495[5] = 0LL;
                      }
                      v768 = GetProcessHeap();
                      HeapFree(v768, 0, v495);
                      v12 = 0LL;
                    }
                    v769 = v833;
                    if ( v833 )
                    {
                      v770 = GetProcessHeap();
                      HeapFree(v770, 0, v769);
                      v12 = 0LL;
                    }
                    if ( v506 >= 0 )
                    {
                      if ( (_DWORD)v858 )
                      {
                        v771 = (unsigned int *)v859;
                        if ( v859 )
                        {
                          pcchLength = (size_t)v859;
                          if ( (int)RtlULongLongAdd((unsigned __int64)v859, 4LL, &pcchLength) < 0 )
                            goto LABEL_1070;
                          v775 = (int *)pcchLength;
                          v928 = v773;
                          if ( !v773 )
                            v775 = 0LL;
                          v938 = v775;
                          if ( v773 != (_DWORD)v774 )
                          {
LABEL_1070:
                            v88 = v795;
                            v12 = 0LL;
                            goto LABEL_1060;
                          }
                          v840 = *v775;
                          v12 = 0LL;
                          if ( v840 >= 0 && v772 > 1 )
                          {
                            for ( n = v771;
                                  (int)RtlULongLongAdd((unsigned __int64)v771, v774, &n) >= 0
                               && (int)RtlULongLongAdd((unsigned __int64)n, *v771, &n) >= 0;
                                  v771 = (unsigned int *)n )
                            {
                              if ( v776 != -1 )
                              {
                                if ( (int)RtlULongLongAdd((unsigned __int64)n, v774, &n) >= 0 )
                                {
                                  v778 = n;
                                  v900 = v777;
                                  if ( !v777 )
                                    v778 = v12;
                                  v939 = v778;
                                  if ( v777 == 8 )
                                    v940 = *v778;
                                }
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                    v88 = v795;
LABEL_1060:
                    v89 = (wchar_t *)v793;
                    goto LABEL_1061;
                  }
LABEL_976:
                  v506 = -805306367;
                  goto LABEL_977;
                }
                v677 = (unsigned int)(-8 * v677);
                v689 = v689 >> v677 << v677;
              }
              else
              {
                v684 = 0;
                v803 = 0;
                v691 = 0;
                v689 = 0;
              }
              v807 = v689;
              goto LABEL_962;
            }
            v666 = (void *)v665[1];
            if ( v666 )
            {
              v667 = GetProcessHeap();
              HeapFree(v667, 0, v666);
              v665[1] = 0LL;
            }
            v668 = (void *)v665[3];
            if ( v668 )
            {
              v669 = GetProcessHeap();
              HeapFree(v669, 0, v668);
              v665[3] = 0LL;
            }
            v670 = (void *)v665[5];
            if ( v670 )
            {
              v671 = GetProcessHeap();
              HeapFree(v671, 0, v670);
              v665[5] = 0LL;
            }
            v672 = GetProcessHeap();
            HeapFree(v672, 0, v665);
LABEL_940:
            v12 = 0LL;
            goto LABEL_867;
          }
          if ( v629 )
          {
            *(_DWORD *)v647 = dwBytes[1];
            v649 = GetProcessHeap();
            v650 = v815;
            v651 = HeapAlloc(v649, 8u, v815);
            v12 = 0LL;
            if ( !v651 )
            {
LABEL_907:
              v627 = -1073741801;
              goto LABEL_919;
            }
            v648[1] = v651;
            memcpy_0(v651, (const void *)v629, v650);
            v12 = 0LL;
          }
          else
          {
            *(_DWORD *)v647 = 0;
            v647[1] = 0LL;
          }
          if ( v633 )
          {
            *((_DWORD *)v648 + 4) = (_DWORD)v810;
            v652 = GetProcessHeap();
            v653 = v821;
            v654 = HeapAlloc(v652, 8u, v821);
            v12 = 0LL;
            if ( !v654 )
              goto LABEL_907;
            v648[3] = v654;
            memcpy_0(v654, (const void *)v633, v653);
            v12 = 0LL;
          }
          else
          {
            *((_DWORD *)v648 + 4) = 0;
            v648[3] = 0LL;
          }
          v655 = (const void *)v801;
          if ( v801 )
          {
            *((_DWORD *)v648 + 8) = v640;
            v656 = GetProcessHeap();
            v657 = HeapAlloc(v656, 8u, v640);
            v12 = 0LL;
            if ( !v657 )
              goto LABEL_907;
            v648[5] = v657;
            memcpy_0(v657, v655, v640);
            v12 = 0LL;
          }
          else
          {
            *((_DWORD *)v648 + 8) = 0;
            v648[5] = 0LL;
          }
          v826 = v648;
          v627 = 0;
          v648 = 0LL;
LABEL_919:
          if ( v648 )
          {
            v658 = (void *)v648[1];
            if ( v658 )
            {
              v659 = GetProcessHeap();
              HeapFree(v659, 0, v658);
              v648[1] = 0LL;
            }
            v660 = (void *)v648[3];
            if ( v660 )
            {
              v661 = GetProcessHeap();
              HeapFree(v661, 0, v660);
              v648[3] = 0LL;
            }
            v662 = (void *)v648[5];
            if ( v662 )
            {
              v663 = GetProcessHeap();
              HeapFree(v663, 0, v662);
              v648[5] = 0LL;
            }
            v664 = GetProcessHeap();
            HeapFree(v664, 0, v648);
            v12 = 0LL;
          }
          goto LABEL_927;
        }
        v506 = -2147024809;
LABEL_1015:
        v495 = v797;
        goto LABEL_1016;
      }
      v484 = (int *)v813;
      pcchLength = (size_t)v813;
      if ( v113 )
      {
        while ( (int)RtlUIntAdd(4u, *v484, &dwBytes[1]) >= 0 )
        {
          v885 = dwBytes[1];
          v486 = RtlULongLongAdd(v485, dwBytes[1], &pcchLength);
          v12 = 0LL;
          if ( v486 < 0 )
            goto LABEL_687;
          v484 = (int *)pcchLength;
          if ( v488 + 1 >= v487 )
            goto LABEL_699;
        }
        goto LABEL_686;
      }
LABEL_699:
      if ( (int)RtlULongLongAdd((unsigned __int64)v484, 4LL, &v816) >= 0
        && v489 + 3 <= (_DWORD *)((char *)v813 + HIDWORD(v812)) )
      {
        v490 = v816;
        *v489 = 8;
        *v490 = v919;
        LODWORD(v812) = v812 + 1;
        goto LABEL_702;
      }
LABEL_1071:
      v88 = v92;
      v89 = (wchar_t *)v96;
      v12 = 0LL;
      goto LABEL_1061;
    }
    if ( v813 == v12 )
    {
      if ( (int)RtlUIntAdd(v111, v97, &dwBytes[1]) < 0 )
        goto LABEL_687;
      v884 = dwBytes[1];
      if ( (int)RtlUIntAdd(HIDWORD(v812), dwBytes[1], (_DWORD *)&v812 + 1) < 0 )
        goto LABEL_687;
      v113 = v812 + 1;
      LODWORD(v812) = v812 + 1;
      goto LABEL_691;
    }
    v475 = (int *)v813;
    pcchLength = (size_t)v813;
    if ( v113 )
    {
      while ( (int)RtlUIntAdd(4u, *v475, &dwBytes[1]) >= 0 )
      {
        v884 = dwBytes[1];
        v477 = RtlULongLongAdd(v476, dwBytes[1], &pcchLength);
        v12 = 0LL;
        if ( v477 < 0 )
          goto LABEL_687;
        v475 = (int *)pcchLength;
        if ( v479 + 1 >= v478 )
          goto LABEL_683;
      }
      goto LABEL_686;
    }
LABEL_683:
    v480 = RtlULongLongAdd((unsigned __int64)v475, 4LL, &v816);
    if ( v480 >= 0 )
    {
      if ( (char *)v481 + v97 + 4 > (char *)v813 + HIDWORD(v812) )
        goto LABEL_1071;
      v482 = v816;
      *v481 = v97;
      memcpy_0(v482, v96, v97);
      v113 = v812 + 1;
      LODWORD(v812) = v812 + 1;
      v12 = 0LL;
      goto LABEL_689;
    }
LABEL_686:
    v12 = 0LL;
    goto LABEL_687;
  }
  if ( (int)RtlUIntAdd(v111, v93, &dwBytes[1]) >= 0 )
  {
    v883 = dwBytes[1];
    if ( (int)RtlUIntAdd(HIDWORD(v812), dwBytes[1], (_DWORD *)&v812 + 1) >= 0 )
    {
      v113 = v812 + 1;
      LODWORD(v812) = v812 + 1;
      goto LABEL_674;
    }
  }
LABEL_687:
  v88 = v92;
  v89 = (wchar_t *)v96;
LABEL_1061:
  v812 = 0LL;
  v779 = v813;
  if ( v813 )
  {
    v780 = GetProcessHeap();
    HeapFree(v780, 0, v779);
    v12 = 0LL;
    v813 = 0LL;
  }
  v858 = 0LL;
  v781 = v859;
  if ( v859 )
  {
    v782 = GetProcessHeap();
    HeapFree(v782, 0, v781);
    v12 = 0LL;
    v859 = 0LL;
  }
  if ( v88 )
  {
    v783 = GetProcessHeap();
    HeapFree(v783, 0, v88);
    v12 = 0LL;
  }
  if ( v89 )
  {
    v784 = GetProcessHeap();
    HeapFree(v784, 0, v89);
    v12 = 0LL;
  }
LABEL_1069:
  v785 = v856;
  LODWORD(v3) = (_DWORD)psz;
  v899 = v857;
  v881 = (int *)v895;
  v826 = v12;
LABEL_1073:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v826);
  if ( v7 >= 0 )
  {
    if ( v785 != 4 )
      goto LABEL_1083;
    v5 = v865;
    v941 = *v881;
  }
  else
  {
    switch ( v7 )
    {
      case -805306316:
        v7 = -1073418222;
        goto LABEL_1076;
      case -805306139:
      case -1073425151:
        v7 = -1073418201;
        break;
      case -805306306:
        v7 = -1073418200;
        goto LABEL_1076;
      case -2147024774:
LABEL_1083:
        v5 = -1073418210;
        break;
      default:
LABEL_1076:
        v5 = v7;
        break;
    }
  }
  v2 = v860;
LABEL_1087:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v881);
  if ( v5 < 0 || !v941 )
    v4 = 0;
  *v2 = v4;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_80a81d5efbac3be627c8afa639715a62_Traceguids, v5);
    }
  }
  else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v786, v787, (_DWORD)v3, v4);
  }
  return (unsigned int)v5;
}
