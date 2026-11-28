/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x18030E560
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030E270 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030E320 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x18030E43C (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     WPP_SF_Sl @ 0x1803230FC (WPP_SF_Sl.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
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
  char *v9; // rsi
  HANDLE ProcessHeap; // rax
  wchar_t *v11; // rax
  char *v12; // r11
  size_t v13; // rsi
  HANDLE v14; // rax
  char *v15; // rax
  char *v16; // r13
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
  LPVOID v47; // rax
  size_t v48; // rdx
  _DWORD *v49; // r9
  _DWORD *v50; // rcx
  int v51; // eax
  int *v52; // r9
  int v53; // eax
  unsigned __int64 v54; // r9
  unsigned int v55; // r10d
  int v56; // r11d
  int v57; // eax
  _DWORD *v58; // r9
  void *v59; // rcx
  __int64 v60; // r13
  int v61; // eax
  int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  int v68; // eax
  unsigned int *v69; // r9
  void *v70; // rcx
  int v71; // eax
  int *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  int v77; // eax
  _DWORD *v78; // r9
  _QWORD *v79; // rax
  void *v80; // rbx
  HANDLE v81; // rax
  void *v82; // rbx
  HANDLE v83; // rax
  HANDLE v84; // rax
  HANDLE v85; // rax
  char *v86; // r15
  wchar_t *v87; // rsi
  HANDLE v88; // rax
  char *v89; // rax
  char *v90; // r12
  size_t v91; // rsi
  HANDLE v92; // rax
  wchar_t *v93; // rax
  const wchar_t *v94; // r13
  unsigned int v95; // r15d
  unsigned int v96; // r9d
  int v97; // eax
  unsigned int v98; // r9d
  int v99; // r10d
  int v100; // eax
  unsigned int v101; // r9d
  int v102; // r10d
  int v103; // eax
  int v104; // r10d
  unsigned int v105; // ebx
  HANDLE v106; // rax
  LPVOID v107; // rax
  int v108; // eax
  _DWORD *v109; // r9
  _DWORD *v110; // rdx
  int v111; // eax
  int v112; // edx
  int v113; // ebx
  int *v114; // r9
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  __int64 v119; // r11
  void *v120; // rcx
  int v121; // eax
  int v122; // edx
  int *v123; // r9
  int v124; // eax
  unsigned __int64 v125; // r9
  unsigned int v126; // r10d
  int v127; // r11d
  int v128; // eax
  _DWORD *v129; // r9
  _DWORD *v130; // rcx
  int v131; // eax
  int v132; // edx
  int *v133; // r9
  int v134; // eax
  unsigned __int64 v135; // r9
  unsigned int v136; // r10d
  int v137; // r11d
  int v138; // eax
  _DWORD *v139; // r9
  _DWORD *v140; // rcx
  int v141; // eax
  unsigned int v142; // ecx
  unsigned int v143; // r10d
  int v144; // eax
  unsigned int v145; // r10d
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  unsigned int v155; // eax
  unsigned __int8 *v156; // rbx
  unsigned __int64 v157; // r15
  size_t v158; // r13
  unsigned int v159; // r12d
  int v160; // edi
  unsigned int v161; // eax
  unsigned int v162; // ebx
  HANDLE v163; // rax
  char *v164; // rax
  char *v165; // rbx
  __int64 v166; // rdx
  unsigned __int64 v167; // rcx
  HANDLE v168; // rax
  char *v169; // rsi
  int v170; // edi
  DirectUI *v171; // rax
  DirectUI *v172; // r13
  unsigned __int8 v173; // al
  unsigned __int64 v174; // rcx
  int v175; // edi
  unsigned __int8 *v176; // r9
  signed int v177; // ebx
  DirectUI *v178; // r10
  signed int v179; // r8d
  unsigned int v180; // edi
  int v181; // r12d
  char v182; // r11
  int v183; // edx
  unsigned int v184; // edi
  int v185; // ecx
  int v186; // edx
  unsigned __int64 v187; // r12
  unsigned int v188; // esi
  _BYTE *v189; // r15
  int v190; // r13d
  unsigned __int8 *v191; // rax
  int v192; // r11d
  int v193; // ecx
  int v194; // r10d
  int v195; // r10d
  int v196; // edi
  int v197; // ebx
  int v198; // edi
  unsigned int v199; // ebx
  unsigned int v200; // edi
  unsigned int v201; // ebx
  int v202; // edi
  int v203; // ebx
  unsigned int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  unsigned int v207; // ebx
  unsigned int v208; // r9d
  unsigned int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  unsigned int v218; // r9d
  int v219; // ebx
  unsigned int v220; // edi
  HANDLE v221; // rax
  _DWORD *v222; // rax
  _DWORD *v223; // rbx
  HANDLE v224; // rax
  void *v225; // rax
  HANDLE v226; // rax
  _OWORD *v227; // rax
  HANDLE v228; // rax
  _QWORD *v229; // rax
  void *v230; // r15
  HANDLE v231; // rax
  void *v232; // r15
  HANDLE v233; // rax
  void *v234; // r15
  HANDLE v235; // rax
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  void *v241; // rbx
  HANDLE v242; // rax
  void *v243; // rbx
  HANDLE v244; // rax
  HANDLE v245; // rax
  const void **v246; // rsi
  int v247; // ecx
  int v248; // edi
  unsigned int v249; // eax
  unsigned int v250; // ebx
  HANDLE v251; // rax
  _DWORD *v252; // rax
  void *v253; // rbx
  int v254; // eax
  unsigned __int64 v255; // rcx
  int v256; // eax
  unsigned __int64 v257; // rcx
  int v258; // eax
  HANDLE v259; // rax
  int v260; // ebx
  int v261; // eax
  int v262; // ecx
  unsigned int v263; // eax
  int v264; // eax
  unsigned int v265; // r9d
  unsigned int v266; // ebx
  int v267; // edi
  HANDLE v268; // rax
  unsigned int *v269; // rax
  unsigned int *v270; // r15
  unsigned int *v271; // rcx
  unsigned int v272; // esi
  int v273; // r10d
  int v274; // r10d
  char *v275; // rax
  unsigned int *v276; // rcx
  unsigned int v277; // esi
  int v278; // r9d
  int v279; // r10d
  int v280; // r10d
  __int64 v281; // rax
  int v282; // ecx
  int v283; // r11d
  int v284; // eax
  unsigned int v285; // eax
  signed int v286; // eax
  unsigned int v287; // edx
  FARPROC v288; // rax
  int v289; // eax
  _QWORD *v290; // rsi
  int v291; // edi
  SIZE_T v292; // r13
  unsigned int *v293; // rcx
  unsigned int *v294; // r8
  SIZE_T v295; // r12
  unsigned int *v296; // r9
  unsigned int v297; // r8d
  unsigned int *v298; // rcx
  unsigned int v299; // r9d
  SIZE_T v300; // r15
  unsigned int v301; // ecx
  HANDLE v302; // rax
  _QWORD *v303; // rax
  _QWORD *v304; // rbx
  HANDLE v305; // rax
  void *v306; // rax
  void *v307; // r13
  HANDLE v308; // rax
  void *v309; // rax
  void *v310; // r12
  HANDLE v311; // rax
  void *v312; // rax
  void *v313; // r15
  HANDLE v314; // rax
  void *v315; // r15
  HANDLE v316; // rax
  void *v317; // r15
  HANDLE v318; // rax
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  HANDLE v326; // rax
  DirectUI *v327; // rbx
  int v328; // edi
  unsigned __int8 *v329; // rsi
  __int64 v330; // r15
  DirectUI *v331; // r15
  void *v332; // rax
  unsigned __int64 v333; // rdx
  DirectUI *v334; // r12
  unsigned __int8 v335; // al
  unsigned __int8 *v336; // r9
  DirectUI *v337; // r10
  unsigned int v338; // esi
  int v339; // ebx
  int v340; // r8d
  unsigned int v341; // r13d
  char v342; // r11
  int v343; // edx
  unsigned int v344; // ebx
  int v345; // ecx
  unsigned __int64 v346; // r13
  unsigned int v347; // eax
  _BYTE *v348; // rdi
  int v349; // r12d
  unsigned __int8 *v350; // r15
  int v351; // r11d
  int v352; // r10d
  int v353; // ecx
  int v354; // r11d
  int v355; // esi
  int v356; // r10d
  unsigned int v357; // ebx
  int v358; // esi
  unsigned int v359; // ebx
  int v360; // esi
  int v361; // ebx
  unsigned int v362; // esi
  int v363; // ebx
  int v364; // esi
  int v365; // ebx
  unsigned int v366; // esi
  int v367; // ebx
  int v368; // esi
  unsigned int v369; // ebx
  int v370; // esi
  int v371; // ebx
  int v372; // esi
  int v373; // ebx
  unsigned int v374; // r9d
  unsigned int v375; // ebx
  int v376; // r9d
  int v377; // ebx
  unsigned int v378; // r9d
  unsigned int v379; // ebx
  unsigned __int64 v380; // rcx
  int v381; // esi
  HANDLE v382; // rax
  int v383; // edx
  int v384; // edi
  __int64 v385; // rdx
  SIZE_T v386; // r15
  int v387; // edx
  __int64 v388; // r9
  DirectUI *v389; // rbx
  char *v390; // r12
  unsigned int v391; // r13d
  void *v392; // r9
  unsigned __int64 v393; // r11
  int *v394; // r9
  unsigned __int64 v395; // r11
  int v396; // eax
  unsigned __int64 v397; // r9
  unsigned int v398; // r10d
  HANDLE v399; // rax
  char *v400; // rax
  void *v401; // rsi
  HANDLE v402; // rax
  _QWORD *v403; // rsi
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rbx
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
  int v425; // edx
  int v426; // r9d
  int *v427; // rax
  unsigned __int64 v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r9d
  char *v432; // rax
  unsigned __int64 v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  char *v437; // rax
  unsigned __int64 v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int v441; // r10d
  __int64 v442; // r11
  unsigned int *v443; // rcx
  unsigned int v444; // ebx
  int v445; // r9d
  int v446; // r9d
  unsigned int *v447; // rax
  unsigned int v448; // ebx
  unsigned int *v449; // rcx
  unsigned int v450; // esi
  unsigned int v451; // r10d
  const void *v452; // r11
  int v453; // r9d
  int v454; // r9d
  _DWORD *v455; // rax
  int v456; // ecx
  int *v457; // r9
  unsigned __int64 v458; // r9
  int v459; // r10d
  int v460; // ebx
  _DWORD *v461; // r9
  void *v462; // rcx
  int *v463; // r9
  unsigned __int64 v464; // r9
  int v465; // r10d
  int v466; // ebx
  unsigned int *v467; // r9
  void *v468; // rcx
  int *v469; // r9
  unsigned __int64 v470; // r9
  int v471; // r10d
  int v472; // eax
  _DWORD *v473; // r9
  _QWORD *v474; // rcx
  unsigned int v475; // ecx
  unsigned int v476; // r9d
  unsigned __int8 *v477; // rbx
  unsigned int v478; // r12d
  unsigned int v479; // r13d
  int v480; // esi
  unsigned int v481; // eax
  unsigned int v482; // ebx
  HANDLE v483; // rax
  char *v484; // rax
  char *v485; // rbx
  __int64 v486; // rdx
  size_t v487; // rcx
  HANDLE v488; // rax
  int v489; // esi
  _QWORD *v490; // r15
  int v491; // esi
  size_t v492; // r13
  _BYTE *v493; // rax
  _BYTE *v494; // r12
  unsigned __int8 v495; // al
  size_t v496; // rcx
  int v497; // esi
  unsigned __int8 *v498; // r10
  signed int v499; // ebx
  _BYTE *v500; // r9
  signed int v501; // r8d
  int v502; // esi
  char v503; // r11
  int v504; // edx
  unsigned int v505; // ecx
  unsigned int v506; // esi
  int v507; // ecx
  int v508; // edx
  size_t v509; // rcx
  int v510; // r12d
  _BYTE *v511; // rax
  unsigned int v512; // r13d
  unsigned __int8 *v513; // rdi
  size_t v514; // r15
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
  int v571; // ecx
  int v572; // esi
  unsigned int v573; // eax
  unsigned int v574; // ebx
  HANDLE v575; // rax
  _DWORD *v576; // rax
  void *v577; // rbx
  int v578; // eax
  void *v579; // rcx
  int v580; // eax
  void *v581; // rcx
  int v582; // eax
  HANDLE v583; // rax
  int v584; // ebx
  int v585; // eax
  int v586; // ecx
  unsigned int v587; // eax
  int v588; // eax
  unsigned int v589; // r9d
  unsigned int v590; // ebx
  int v591; // esi
  HANDLE v592; // rax
  unsigned int *v593; // rax
  unsigned int *v594; // r12
  unsigned int *v595; // rcx
  unsigned int v596; // r15d
  int v597; // r10d
  int v598; // r10d
  char *v599; // rax
  unsigned int *v600; // rcx
  unsigned int v601; // r15d
  int v602; // r9d
  int v603; // r10d
  int v604; // r10d
  __int64 v605; // rax
  int v606; // ecx
  int v607; // r11d
  int v608; // eax
  unsigned int v609; // eax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned int v612; // edx
  int v613; // eax
  _QWORD *v614; // r15
  int v615; // esi
  SIZE_T v616; // r13
  unsigned int *v617; // rcx
  unsigned int *v618; // r10
  size_t v619; // rcx
  unsigned int *v620; // r8
  unsigned int v621; // r10d
  unsigned int *v622; // r11
  unsigned int v623; // r9d
  SIZE_T v624; // r12
  unsigned int v625; // r8d
  HANDLE v626; // rax
  _QWORD *v627; // rax
  _QWORD *v628; // rbx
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
  HANDLE v649; // rax
  HANDLE v650; // rax
  DirectUI *v651; // rbx
  unsigned int v652; // esi
  size_t v653; // r15
  __int64 v654; // r12
  DirectUI *v655; // r12
  void *v656; // rax
  unsigned __int64 v657; // rdx
  DirectUI *v658; // r13
  unsigned __int8 v659; // al
  unsigned __int8 *v660; // r10
  DirectUI *v661; // r9
  int v662; // ebx
  int v663; // r8d
  int v664; // r15d
  char v665; // di
  int v666; // edx
  unsigned int v667; // r15d
  unsigned int v668; // ebx
  int v669; // ecx
  unsigned __int64 v670; // rcx
  int v671; // eax
  _BYTE *v672; // r12
  int v673; // edi
  unsigned __int8 *v674; // rsi
  unsigned __int64 v675; // r13
  int v676; // r11d
  int v677; // r10d
  int v678; // ecx
  int v679; // r11d
  int v680; // r15d
  int v681; // r10d
  unsigned int v682; // ebx
  int v683; // r15d
  unsigned int v684; // ebx
  int v685; // r15d
  int v686; // ebx
  unsigned int v687; // r15d
  int v688; // ebx
  int v689; // r15d
  int v690; // ebx
  unsigned int v691; // r15d
  int v692; // ebx
  int v693; // r15d
  unsigned int v694; // ebx
  int v695; // r15d
  int v696; // ebx
  int v697; // r15d
  int v698; // ebx
  unsigned int v699; // r9d
  unsigned int v700; // ebx
  int v701; // r9d
  int v702; // ebx
  unsigned int v703; // r9d
  unsigned int v704; // ebx
  unsigned __int64 v705; // rcx
  int v706; // r15d
  HANDLE v707; // rax
  int v708; // edx
  int v709; // esi
  __int64 v710; // rdx
  SIZE_T v711; // r12
  int v712; // edx
  __int64 v713; // r9
  _BYTE *v714; // rbx
  char *v715; // r13
  unsigned __int64 v716; // r9
  DirectUI *v717; // r11
  int *v718; // r9
  unsigned __int64 v719; // r11
  int v720; // eax
  unsigned __int64 v721; // r9
  unsigned int v722; // r10d
  HANDLE v723; // rax
  char *v724; // rax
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
  int v750; // edx
  unsigned int v751; // r9d
  int v752; // r10d
  int *v753; // rax
  int v754; // r9d
  int v755; // r9d
  char *v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  HANDLE v761; // rax
  HANDLE v762; // rax
  int v763; // ebx
  int v764; // edx
  int v765; // r8d
  int v767; // [rsp+30h] [rbp-D0h]
  int v768; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes[3]; // [rsp+34h] [rbp-CCh] BYREF
  STRSAFE_PCNZWCH v770; // [rsp+40h] [rbp-C0h]
  char *v771; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v772; // [rsp+50h] [rbp-B0h]
  size_t v773; // [rsp+58h] [rbp-A8h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+60h] [rbp-A0h]
  __int128 v775; // [rsp+68h] [rbp-98h] BYREF
  int v776; // [rsp+78h] [rbp-88h]
  int v777; // [rsp+7Ch] [rbp-84h]
  int v778; // [rsp+80h] [rbp-80h]
  int v779; // [rsp+84h] [rbp-7Ch]
  int v780; // [rsp+88h] [rbp-78h]
  unsigned int v781; // [rsp+8Ch] [rbp-74h]
  unsigned int v782; // [rsp+90h] [rbp-70h]
  void *v783; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v784; // [rsp+A0h] [rbp-60h]
  unsigned int v785; // [rsp+A4h] [rbp-5Ch]
  __int128 v786; // [rsp+A8h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v788; // [rsp+C0h] [rbp-40h]
  unsigned int v789; // [rsp+C4h] [rbp-3Ch]
  DirectUI *v790; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE *v791; // [rsp+D0h] [rbp-30h] BYREF
  void *v792; // [rsp+D8h] [rbp-28h] BYREF
  int v793; // [rsp+E0h] [rbp-20h]
  unsigned int v794; // [rsp+E4h] [rbp-1Ch]
  void *v795; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v796; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v797; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v798; // [rsp+F8h] [rbp-8h]
  __int128 v799; // [rsp+100h] [rbp+0h]
  LPVOID v800; // [rsp+110h] [rbp+10h]
  LPVOID v801; // [rsp+118h] [rbp+18h]
  unsigned int v802; // [rsp+120h] [rbp+20h]
  int v803; // [rsp+124h] [rbp+24h]
  int v804; // [rsp+128h] [rbp+28h]
  LPVOID v805; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v806; // [rsp+138h] [rbp+38h]
  unsigned int v807; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v808; // [rsp+140h] [rbp+40h]
  unsigned int v809; // [rsp+144h] [rbp+44h]
  unsigned int v810; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v811; // [rsp+14Ch] [rbp+4Ch]
  LPVOID v812; // [rsp+150h] [rbp+50h]
  int v813; // [rsp+158h] [rbp+58h]
  int v814; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v815; // [rsp+160h] [rbp+60h]
  unsigned int v816; // [rsp+164h] [rbp+64h] BYREF
  int v817; // [rsp+168h] [rbp+68h]
  int v818; // [rsp+16Ch] [rbp+6Ch]
  int v819; // [rsp+170h] [rbp+70h]
  DirectUI *v820; // [rsp+178h] [rbp+78h]
  DirectUI *v821; // [rsp+180h] [rbp+80h]
  __int128 v822; // [rsp+188h] [rbp+88h]
  int v823; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v824; // [rsp+1A0h] [rbp+A0h] BYREF
  int v825; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v826; // [rsp+1B0h] [rbp+B0h]
  unsigned int v827; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v828; // [rsp+1B8h] [rbp+B8h]
  unsigned int v829; // [rsp+1BCh] [rbp+BCh]
  int v830; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v831; // [rsp+1C8h] [rbp+C8h]
  int v832; // [rsp+1CCh] [rbp+CCh]
  int v833; // [rsp+1D0h] [rbp+D0h]
  unsigned int v834; // [rsp+1D4h] [rbp+D4h]
  int v835; // [rsp+1D8h] [rbp+D8h] BYREF
  bool *v836; // [rsp+1E0h] [rbp+E0h]
  LPVOID v837; // [rsp+1E8h] [rbp+E8h]
  LPVOID v838; // [rsp+1F0h] [rbp+F0h]
  int v839; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v841; // [rsp+208h] [rbp+108h]
  int v842; // [rsp+20Ch] [rbp+10Ch]
  int v843; // [rsp+210h] [rbp+110h]
  int v844; // [rsp+214h] [rbp+114h]
  int v845; // [rsp+218h] [rbp+118h]
  LPVOID v846; // [rsp+220h] [rbp+120h]
  unsigned int v847; // [rsp+228h] [rbp+128h]
  unsigned int *v848; // [rsp+230h] [rbp+130h] BYREF
  unsigned int v849; // [rsp+238h] [rbp+138h]
  int v850; // [rsp+23Ch] [rbp+13Ch]
  int v851; // [rsp+240h] [rbp+140h]
  unsigned int v852; // [rsp+244h] [rbp+144h]
  int v853; // [rsp+248h] [rbp+148h]
  int v854; // [rsp+24Ch] [rbp+14Ch]
  unsigned int v855; // [rsp+250h] [rbp+150h]
  int v856; // [rsp+254h] [rbp+154h]
  unsigned int v857; // [rsp+258h] [rbp+158h]
  unsigned int v858; // [rsp+25Ch] [rbp+15Ch]
  unsigned int v859; // [rsp+260h] [rbp+160h]
  int v860; // [rsp+264h] [rbp+164h]
  size_t v861; // [rsp+268h] [rbp+168h]
  size_t Size; // [rsp+270h] [rbp+170h]
  size_t v863; // [rsp+278h] [rbp+178h]
  unsigned __int64 v864; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int64 v865; // [rsp+288h] [rbp+188h]
  unsigned __int64 v866; // [rsp+290h] [rbp+190h]
  void *v867; // [rsp+298h] [rbp+198h]
  DirectUI *v868; // [rsp+2A0h] [rbp+1A0h]
  DirectUI *v869; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v870; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v871; // [rsp+2B8h] [rbp+1B8h] BYREF
  size_t v872; // [rsp+2C0h] [rbp+1C0h]
  int v873; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v874; // [rsp+2D0h] [rbp+1D0h]
  int v875; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v876; // [rsp+2E0h] [rbp+1E0h]
  char *v877; // [rsp+2E8h] [rbp+1E8h]
  char *v878; // [rsp+2F0h] [rbp+1F0h]
  __int64 *v879; // [rsp+2F8h] [rbp+1F8h]
  char *v880; // [rsp+300h] [rbp+200h]
  __int64 v881; // [rsp+308h] [rbp+208h]
  HMODULE phModule; // [rsp+310h] [rbp+210h] BYREF
  char *v883; // [rsp+318h] [rbp+218h]
  char *v884; // [rsp+320h] [rbp+220h]
  __int64 v885; // [rsp+328h] [rbp+228h]
  __int64 v886; // [rsp+330h] [rbp+230h]
  char *v887; // [rsp+338h] [rbp+238h]
  _DWORD *v888; // [rsp+340h] [rbp+240h]
  __int64 v889; // [rsp+348h] [rbp+248h]
  void *v890; // [rsp+350h] [rbp+250h]
  HMODULE hModule; // [rsp+358h] [rbp+258h] BYREF
  char *v892; // [rsp+360h] [rbp+260h]
  void *v893; // [rsp+368h] [rbp+268h]
  __int64 v894; // [rsp+370h] [rbp+270h]
  __int64 v895; // [rsp+378h] [rbp+278h]
  int *v896; // [rsp+380h] [rbp+280h]
  __int64 v897; // [rsp+388h] [rbp+288h]
  unsigned int *v898; // [rsp+390h] [rbp+290h]
  __int64 v899; // [rsp+398h] [rbp+298h]
  char *v900; // [rsp+3A0h] [rbp+2A0h]
  void *Src; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v902; // [rsp+3B0h] [rbp+2B0h]
  void *v903; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v904[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  unsigned int v905; // [rsp+3D0h] [rbp+2D0h]
  unsigned __int64 v906; // [rsp+3D4h] [rbp+2D4h]
  _QWORD v907[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  unsigned int v908; // [rsp+3F0h] [rbp+2F0h]
  unsigned __int64 v909; // [rsp+3F4h] [rbp+2F4h]
  int *v910; // [rsp+400h] [rbp+300h]
  __int64 v911; // [rsp+408h] [rbp+308h]
  char *v912; // [rsp+410h] [rbp+310h]
  unsigned int v913; // [rsp+418h] [rbp+318h]

  v836 = a2;
  psz = a1;
  v2 = a2;
  v913 = 0;
  LODWORD(v3) = (_DWORD)a1;
  v848 = 0LL;
  v856 = 0;
  v4 = 1;
  if ( a1 )
  {
    v832 = 0;
    v805 = 0LL;
    v813 = 0;
    v828 = 0;
    v6 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v805, v6);
    v867 = v805;
    if ( !v805 )
    {
      v7 = -2147024882;
LABEL_1035:
      v763 = v814;
LABEL_1036:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v805);
      if ( v7 >= 0 )
      {
        if ( v763 == 4 )
        {
          v5 = v856;
          v913 = *v848;
          goto LABEL_1049;
        }
      }
      else
      {
        switch ( v7 )
        {
          case -805306316:
            v7 = -1073418222;
LABEL_1039:
            v5 = v7;
LABEL_1049:
            v2 = v836;
            goto LABEL_1050;
          case -805306139:
          case -1073425151:
            v7 = -1073418201;
            break;
          case -805306306:
            v7 = -1073418200;
            goto LABEL_1039;
        }
        if ( v7 != -2147024774 )
          goto LABEL_1039;
      }
      v5 = -1073418210;
      goto LABEL_1049;
    }
    v775 = 0uLL;
    v8 = 0LL;
    v833 = 0;
    v9 = 0LL;
    v799 = 0uLL;
    v804 = 0;
    Src = &unk_180708820;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v11 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v803 = -1;
    v12 = 0LL;
    v3 = v11;
    v7 = -1073741801;
    if ( !v11 )
    {
      LODWORD(v3) = (_DWORD)psz;
      v767 = -1073741801;
LABEL_117:
      v80 = (void *)*((_QWORD *)&v775 + 1);
      *(_QWORD *)&v775 = 0LL;
      if ( *((_QWORD *)&v775 + 1) )
      {
        v81 = GetProcessHeap();
        HeapFree(v81, 0, v80);
        v12 = 0LL;
        *((_QWORD *)&v775 + 1) = 0LL;
      }
      v82 = (void *)*((_QWORD *)&v799 + 1);
      *(_QWORD *)&v799 = 0LL;
      if ( *((_QWORD *)&v799 + 1) )
      {
        v83 = GetProcessHeap();
        HeapFree(v83, 0, v82);
        v12 = 0LL;
        *((_QWORD *)&v799 + 1) = 0LL;
      }
      if ( v8 )
      {
        v84 = GetProcessHeap();
        HeapFree(v84, 0, v8);
        v12 = 0LL;
      }
      if ( v9 )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v9);
        v12 = 0LL;
      }
      if ( v7 < 0 )
        goto LABEL_1035;
      if ( v813 == (_DWORD)v12 )
      {
LABEL_1034:
        v763 = v832;
        LODWORD(v3) = (_DWORD)psz;
        v902 = v828;
        v848 = (unsigned int *)v867;
        v805 = v12;
        goto LABEL_1036;
      }
      v770 = (STRSAFE_PCNZWCH)v12;
      *(_QWORD *)((char *)&v786 + 4) = 0LL;
      v86 = v12;
      HIDWORD(v786) = 0;
      v87 = (wchar_t *)v12;
      *(_QWORD *)((char *)&v822 + 4) = 0LL;
      HIDWORD(v822) = 0;
      LODWORD(v786) = (_DWORD)v12;
      LODWORD(v822) = (_DWORD)v12;
      v814 = (int)v12;
      v890 = &unk_180708820;
      v872 = 160LL;
      v88 = GetProcessHeap();
      v89 = (char *)HeapAlloc(v88, 8u, 0xA0uLL);
      v12 = 0LL;
      v90 = v89;
      if ( !v89 )
      {
LABEL_1026:
        v757 = (void *)*((_QWORD *)&v786 + 1);
        *(_QWORD *)&v786 = 0LL;
        if ( *((_QWORD *)&v786 + 1) )
        {
          v758 = GetProcessHeap();
          HeapFree(v758, 0, v757);
          v12 = 0LL;
          *((_QWORD *)&v786 + 1) = 0LL;
        }
        v759 = (void *)*((_QWORD *)&v822 + 1);
        *(_QWORD *)&v822 = 0LL;
        if ( *((_QWORD *)&v822 + 1) )
        {
          v760 = GetProcessHeap();
          HeapFree(v760, 0, v759);
          v12 = 0LL;
          *((_QWORD *)&v822 + 1) = 0LL;
        }
        if ( v86 )
        {
          v761 = GetProcessHeap();
          HeapFree(v761, 0, v86);
          v12 = 0LL;
        }
        if ( v87 )
        {
          v762 = GetProcessHeap();
          HeapFree(v762, 0, v87);
          v12 = 0LL;
        }
        goto LABEL_1034;
      }
      memcpy_0(v89, v890, v872);
      v91 = (unsigned int)v872;
      v86 = v90;
      v771 = v90;
      v863 = 8LL;
      v893 = &unk_180708960;
      v92 = GetProcessHeap();
      v93 = (wchar_t *)HeapAlloc(v92, 8u, 8uLL);
      v12 = 0LL;
      v94 = v93;
      if ( !v93 )
      {
LABEL_1025:
        v87 = (wchar_t *)v770;
        goto LABEL_1026;
      }
      memcpy_0(v93, v893, v863);
      v95 = v863;
      v770 = v94;
      v874 = __rdtsc();
      dwBytes[0] = 0;
      if ( (int)RtlUIntAdd(4u, 4, &dwBytes[1]) < 0 )
        goto LABEL_678;
      v807 = dwBytes[1];
      if ( (int)RtlUIntAdd(0, dwBytes[1], dwBytes) < 0 )
        goto LABEL_678;
      if ( (int)RtlUIntAdd(v96, v91, &dwBytes[1]) < 0 )
        goto LABEL_678;
      v807 = dwBytes[1];
      v97 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
      if ( (v99 | v97) < 0 )
        goto LABEL_678;
      if ( (int)RtlUIntAdd(v98, v95, &dwBytes[1]) < 0 )
        goto LABEL_678;
      v807 = dwBytes[1];
      v100 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
      if ( (v102 | v100) < 0 )
        goto LABEL_678;
      if ( (int)RtlUIntAdd(v101, (int)v12 + 8, &dwBytes[1]) < 0 )
        goto LABEL_678;
      v807 = dwBytes[1];
      v103 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
      if ( (v104 | v103) < 0 )
        goto LABEL_678;
      DWORD1(v786) = dwBytes[0];
      v105 = dwBytes[0];
      v106 = GetProcessHeap();
      v107 = HeapAlloc(v106, 8u, v105);
      v12 = 0LL;
      if ( !v107 )
        goto LABEL_678;
      *((_QWORD *)&v786 + 1) = v107;
      LODWORD(v786) = 0;
      v835 = 4;
      if ( &v835 )
      {
        v108 = RtlULongLongAdd((unsigned __int64)v107, 4LL, &v792);
        if ( v108 < 0 || v109 + 2 > (_DWORD *)((char *)v109 + DWORD1(v786)) )
          goto LABEL_678;
        v110 = v792;
        *v109 = 4;
        *v110 = v835;
        LODWORD(v786) = v786 + 1;
      }
      else
      {
        v108 = -1073741811;
      }
      if ( v108 < 0 )
        goto LABEL_678;
      if ( (_DWORD)v91 )
      {
        if ( *((char **)&v786 + 1) == v12 )
        {
          if ( (int)RtlUIntAdd(4u, v91, &dwBytes[1]) < 0 )
            goto LABEL_678;
          v847 = dwBytes[1];
          if ( (int)RtlUIntAdd(DWORD1(v786), dwBytes[1], (_DWORD *)&v786 + 1) < 0 )
            goto LABEL_678;
          LODWORD(v786) = v786 + 1;
          goto LABEL_659;
        }
        v457 = (int *)*((_QWORD *)&v786 + 1);
        pcchLength = *((_QWORD *)&v786 + 1);
        if ( (unsigned int)v786 > (unsigned int)v12 )
        {
          while ( (int)RtlUIntAdd(4u, *v457, &dwBytes[1]) >= 0 )
          {
            v847 = dwBytes[1];
            if ( (int)RtlULongLongAdd(v458, dwBytes[1], &pcchLength) < 0 )
              break;
            v457 = (int *)pcchLength;
            if ( v459 + 1 >= (unsigned int)v786 )
              goto LABEL_654;
          }
          goto LABEL_678;
        }
LABEL_654:
        v460 = RtlULongLongAdd((unsigned __int64)v457, 4LL, &v792);
        if ( v460 < 0 || (unsigned __int64)v461 + v91 + 4 > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
          goto LABEL_678;
        v462 = v792;
        *v461 = v91;
        memcpy_0(v462, v90, v91);
        LODWORD(v786) = v786 + 1;
        v12 = 0LL;
      }
      else
      {
        v460 = -1073741811;
      }
      if ( v460 < 0 )
        goto LABEL_678;
LABEL_659:
      if ( v95 )
      {
        if ( *((char **)&v786 + 1) == v12 )
        {
          if ( (int)RtlUIntAdd(4u, v95, &dwBytes[1]) < 0 )
            goto LABEL_678;
          v857 = dwBytes[1];
          if ( (int)RtlUIntAdd(DWORD1(v786), dwBytes[1], (_DWORD *)&v786 + 1) < 0 )
            goto LABEL_678;
          LODWORD(v786) = v786 + 1;
LABEL_673:
          v871 = v874;
          if ( !&v871 )
          {
            v472 = -1073741811;
LABEL_687:
            if ( v472 >= 0 )
              goto LABEL_688;
            goto LABEL_678;
          }
          if ( *((char **)&v786 + 1) == v12 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &dwBytes[1]) >= 0 )
            {
              v849 = dwBytes[1];
              if ( (int)RtlUIntAdd(DWORD1(v786), dwBytes[1], (_DWORD *)&v786 + 1) >= 0 )
              {
                LODWORD(v786) = v786 + 1;
LABEL_688:
                if ( (int)RtlUIntAdd(4u, 4, &dwBytes[1]) >= 0 )
                {
                  v855 = dwBytes[1];
                  if ( (int)RtlUIntAdd(v475, 8, &v783) >= 0 )
                  {
                    v855 = (unsigned int)v783;
                    if ( (int)RtlUIntAdd(v476, (int)v783, &dwBytes[1]) >= 0 )
                    {
                      v477 = (unsigned __int8 *)v12;
                      v837 = v12;
                      v800 = v12;
                      v478 = (unsigned int)v12;
                      pcchLength = (size_t)v12;
                      v479 = (unsigned int)v12;
                      LODWORD(v783) = (_DWORD)v12;
                      v801 = v12;
                      v788 = (unsigned int)v12;
                      v812 = v12;
                      v805 = v12;
                      v798 = (unsigned int)v12;
                      v865 = __rdtsc();
                      v797 = 8;
                      v480 = RtlUIntAdd(8u, SDWORD1(v786), &v797);
                      if ( v480 >= 0 )
                      {
                        v481 = (v797 + 7) & 0xFFFFFFF8;
                        if ( v481 >= v797 )
                        {
                          v797 = (v797 + 7) & 0xFFFFFFF8;
                          v482 = v481;
                          v483 = GetProcessHeap();
                          v484 = (char *)HeapAlloc(v483, 8u, v482);
                          v12 = 0LL;
                          v485 = v484;
                          if ( v484 )
                          {
                            v773 = (size_t)v484;
                            *(_DWORD *)v484 = v786;
                            v480 = RtlULongLongAdd((unsigned __int64)v484, 4LL, &v773);
                            if ( v480 >= 0 )
                            {
                              v487 = v773;
                              *(_DWORD *)v773 = DWORD1(v786);
                              v480 = RtlULongLongAdd(v487, v486, &v773);
                              if ( v480 >= 0 )
                              {
                                *(_QWORD *)&v485[v797 - 8] = v865;
                                memcpy_0((void *)v773, *((const void **)&v786 + 1), DWORD1(v786));
                                v478 = v797;
                                v12 = 0LL;
                                v800 = v485;
                                v485 = 0LL;
                              }
                            }
                            if ( v485 )
                            {
                              v488 = GetProcessHeap();
                              HeapFree(v488, 0, v485);
                              v12 = 0LL;
                            }
                          }
                          else
                          {
                            v480 = -1073741801;
                          }
                          v477 = (unsigned __int8 *)v800;
                        }
                        else
                        {
                          v480 = -1073741675;
                        }
                      }
                      v489 = v480 | 0x10000000;
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v879 = (__int64 *)v12;
                      v490 = v12;
                      v881 = (__int64)v12;
                      v883 = v12;
                      v885 = (__int64)v12;
                      v846 = v12;
                      v877 = v12;
                      v795 = v12;
                      if ( v477 )
                      {
                        v492 = v478;
                        v773 = v478;
                        if ( v478
                          && (v493 = DirectUI::HAlloc((DirectUI *)(v478 + 8LL)),
                              v12 = 0LL,
                              v791 = v493,
                              (v494 = v493) != 0LL) )
                        {
                          v495 = 0;
                          v496 = 0LL;
                          v772 = 0;
                          if ( v492 )
                          {
                            do
                              v495 ^= v477[v496++];
                            while ( v496 < v492 );
                            v772 = v495;
                          }
                          v497 = -1;
                          v777 = 0;
                          v498 = v477;
                          v779 = -1;
                          dwBytes[0] = 0;
                          v499 = 0;
                          v500 = v494;
                          v785 = 0;
                          v501 = v492 & 7;
                          if ( (v492 & 7) != 0 )
                          {
                            v777 = 0;
                            dwBytes[0] = 0;
                            v502 = 0;
                            v503 = 56;
                            do
                            {
                              v504 = *v498;
                              if ( v499 >= 4 )
                              {
                                v505 = dwBytes[0];
                                v502 |= v504 << v503;
                              }
                              else
                              {
                                v505 = (v504 << (v503 - 32)) | dwBytes[0];
                                dwBytes[0] = v505;
                              }
                              ++v498;
                              ++v499;
                              v503 -= 8;
                            }
                            while ( v499 < v501 );
                            v777 = v502;
                            v506 = v502 ^ 0x90DDC3B0;
                            v499 = v505 ^ 0xE0E72D5C;
                            v779 = v506;
                            v785 = v505 ^ 0xE0E72D5C;
                            v507 = 0;
                            if ( (v492 & 7) != 0 )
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
                              v499 = v785;
                              v506 = v779;
                            }
                            v508 = v501 - 4;
                            if ( v501 - 4 <= 0 )
                            {
                              v779 = 0;
                              v497 = 0;
                              if ( v508 < 0 )
                              {
                                v499 = (unsigned int)v499 >> (-8 * v508) << (-8 * v508);
                                v785 = v499;
                              }
                            }
                            else
                            {
                              v497 = v506 >> (8 * (4 - v508)) << (8 * (4 - v508));
                              v779 = v497;
                            }
                          }
                          v509 = v492 >> 3;
                          if ( v492 >> 3 )
                          {
                            v510 = v777;
                            v511 = v500 + 7;
                            v512 = dwBytes[0];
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
                              v785 = v512 ^ v543;
                              v512 = v518;
                              v779 = v510 ^ v543 ^ v542 ^ 0x3D902B81;
                              v510 = v519;
                              *(v511 - 4) = v785;
                              v785 = __ROR4__(v785, 8);
                              *v511 = v779;
                              v779 = __ROR4__(v779, 8);
                              *(v511 - 5) = v785;
                              v785 = __ROR4__(v785, 8);
                              *(v511 - 1) = v779;
                              v779 = __ROR4__(v779, 8);
                              *(v511 - 6) = v785;
                              v785 = __ROR4__(v785, 8);
                              *(v511 - 2) = v779;
                              v779 = __ROR4__(v779, 8);
                              *(v511 - 7) = v785;
                              *(v511 - 3) = v779;
                              v511 += 8;
                              v499 = __ROR4__(v785, 8);
                              v497 = __ROR4__(v779, 8);
                              v785 = v499;
                              v779 = v497;
                              --v514;
                            }
                            while ( v514 );
                            v495 = v772;
                            v7 = v767;
                            v490 = v795;
                            v492 = v773;
                            v494 = v791;
                          }
                          v544 = v492 + 8;
                          *(_QWORD *)&v494[v492] = v495;
                          v846 = v494;
                          v877 = (char *)(v492 + 8);
                          v879 = &qword_180708968;
                          v881 = 8LL;
                          v885 = 160LL;
                          v883 = (char *)xmmword_1807088C0;
                          v545 = GetProcessHeap();
                          v546 = HeapAlloc(v545, 8u, 0x30uLL);
                          v12 = 0LL;
                          v547 = v546;
                          if ( v546 )
                          {
                            *v546 = v544;
                            v548 = GetProcessHeap();
                            v549 = HeapAlloc(v548, 8u, v544);
                            v12 = 0LL;
                            if ( !v549 )
                              goto LABEL_733;
                            *((_QWORD *)v547 + 1) = v549;
                            memcpy_0(v549, v494, v544);
                            v547[4] = 160;
                            v550 = GetProcessHeap();
                            v551 = HeapAlloc(v550, 8u, 0xA0uLL);
                            v12 = 0LL;
                            if ( !v551 )
                              goto LABEL_733;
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
                            v12 = 0LL;
                            if ( v553 )
                            {
                              *((_QWORD *)v547 + 5) = v553;
                              v490 = v547;
                              *v553 = qword_180708968;
                              v491 = 0;
                              v547 = 0LL;
                            }
                            else
                            {
LABEL_733:
                              v491 = -1073741801;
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
                              v12 = 0LL;
                            }
                          }
                          else
                          {
                            v491 = -1073741801;
                          }
                          if ( v491 >= 0 )
                          {
                            v837 = v490;
                            v490 = 0LL;
                          }
                        }
                        else
                        {
                          v491 = -1073741823;
                        }
                        v561 = v846;
                        if ( v846 )
                        {
                          v562 = GetProcessHeap();
                          HeapFree(v562, 0, v561);
                          v12 = 0LL;
                          v846 = 0LL;
                        }
                        if ( v490 )
                        {
                          v563 = (void *)v490[1];
                          if ( v563 )
                          {
                            v564 = GetProcessHeap();
                            HeapFree(v564, 0, v563);
                            v490[1] = 0LL;
                          }
                          v565 = (void *)v490[3];
                          if ( v565 )
                          {
                            v566 = GetProcessHeap();
                            HeapFree(v566, 0, v565);
                            v490[3] = 0LL;
                          }
                          v567 = (void *)v490[5];
                          if ( v567 )
                          {
                            v568 = GetProcessHeap();
                            HeapFree(v568, 0, v567);
                            v490[5] = 0LL;
                          }
                          v569 = GetProcessHeap();
                          HeapFree(v569, 0, v490);
                          v12 = 0LL;
                        }
                        v479 = (unsigned int)v783;
                      }
                      else
                      {
                        v491 = -1073741811;
                      }
                      v489 = v491 | 0x10000000;
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v570 = (const void **)v837;
                      dwBytes[0] = 4;
                      v572 = RtlUIntAdd(4u, *(_DWORD *)v837, dwBytes);
                      if ( v572 < 0
                        || (v572 = RtlUIntAdd(dwBytes[0], v571, dwBytes), v572 < 0)
                        || (v572 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v570 + 4), dwBytes), v572 < 0)
                        || (v572 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v572 < 0) )
                      {
                        v573 = v808;
                      }
                      else
                      {
                        v572 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v570 + 8), dwBytes);
                        v573 = v808;
                        if ( v572 >= 0 )
                          v573 = dwBytes[0];
                        v808 = v573;
                      }
                      if ( v572 >= 0 )
                      {
                        v574 = v573;
                        v575 = GetProcessHeap();
                        v576 = HeapAlloc(v575, 8u, v574);
                        v12 = 0LL;
                        v577 = v576;
                        if ( v576 )
                        {
                          v783 = v576;
                          *v576 = *(_DWORD *)v570;
                          v572 = RtlULongLongAdd((unsigned __int64)v576, 4LL, &v783);
                          if ( v572 >= 0 )
                          {
                            memcpy_0(v783, v570[1], *(unsigned int *)v570);
                            v578 = RtlULongLongAdd((unsigned __int64)v783, *(unsigned int *)v570, &v783);
                            v12 = 0LL;
                            v572 = v578;
                            if ( v578 >= 0 )
                            {
                              v579 = v783;
                              *(_DWORD *)v783 = *((_DWORD *)v570 + 4);
                              v572 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &v783);
                              if ( v572 >= 0 )
                              {
                                memcpy_0(v783, v570[3], *((unsigned int *)v570 + 4));
                                v580 = RtlULongLongAdd((unsigned __int64)v783, *((unsigned int *)v570 + 4), &v783);
                                v12 = 0LL;
                                v572 = v580;
                                if ( v580 >= 0 )
                                {
                                  v581 = v783;
                                  *(_DWORD *)v783 = *((_DWORD *)v570 + 8);
                                  v572 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &v783);
                                  if ( v572 >= 0 )
                                  {
                                    memcpy_0(v783, v570[5], *((unsigned int *)v570 + 8));
                                    v582 = RtlULongLongAdd((unsigned __int64)v783, *((unsigned int *)v570 + 8), &v783);
                                    v12 = 0LL;
                                    v572 = v582;
                                    if ( v582 >= 0 )
                                    {
                                      v479 = v808;
                                      pcchLength = (size_t)v577;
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
                            v12 = 0LL;
                          }
                        }
                        else
                        {
                          v572 = -1073741801;
                        }
                      }
                      v489 = v572 | 0x10000000;
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v887 = v12;
                      v584 = 0;
                      v842 = (int)v12;
                      v844 = 0;
                      v889 = 0LL;
                      v810 = 8;
                      v585 = RtlUIntAdd(8u, dwBytes[1], &v810);
                      v489 = v585 | 0x10000000;
                      if ( v585 < 0 )
                        goto LABEL_790;
                      v587 = (v810 + 7) & 0xFFFFFFF8;
                      if ( v587 >= v810 )
                      {
                        v824 = (v810 + 7) & 0xFFFFFFF8;
                        v588 = RtlUIntAdd(v587, v586, &v824);
                        v589 = v826;
                        v489 = v588;
                        if ( v588 >= 0 )
                          v589 = v824;
                        v826 = v589;
                      }
                      else
                      {
                        v489 = -1073741675;
                      }
                      if ( v489 < 0 )
                        goto LABEL_790;
                      if ( !*((_QWORD *)&v786 + 1) || (unsigned int)v786 <= 1 )
                        goto LABEL_789;
                      v595 = (unsigned int *)*((_QWORD *)&v786 + 1);
                      *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v786 + 1);
                      while ( 1 )
                      {
                        v596 = *v595;
                        v489 = RtlULongLongAdd((unsigned __int64)v595, 4LL, &dwBytes[1]);
                        if ( v489 < 0 )
                          break;
                        v489 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v596, &dwBytes[1]);
                        if ( v489 < 0 )
                          break;
                        v595 = *(unsigned int **)&dwBytes[1];
                        if ( v597 != -1 )
                        {
                          v489 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                          if ( v489 >= 0 )
                          {
                            v599 = *(char **)&dwBytes[1];
                            v842 = v598;
                            if ( !v598 )
                              v599 = 0LL;
                            v887 = v599;
                          }
                          break;
                        }
                      }
                      if ( v489 < 0 )
                        goto LABEL_790;
                      if ( (unsigned int)v786 > 2 )
                      {
                        v600 = (unsigned int *)*((_QWORD *)&v786 + 1);
                        *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v786 + 1);
                        while ( 1 )
                        {
                          v601 = *v600;
                          v489 = RtlULongLongAdd((unsigned __int64)v600, 4LL, &dwBytes[1]);
                          if ( v489 < 0 )
                            break;
                          v489 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v601, &dwBytes[1]);
                          if ( v489 < 0 )
                            break;
                          v600 = *(unsigned int **)&dwBytes[1];
                          if ( (unsigned int)(v603 + 1) >= 2 )
                          {
                            v489 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                            if ( v489 >= 0 )
                            {
                              v605 = *(_QWORD *)&dwBytes[1];
                              v584 = v604;
                              if ( !v604 )
                                v605 = 0LL;
                              v844 = v604;
                              v889 = v605;
                            }
                            break;
                          }
                        }
                        if ( v489 >= 0 )
                        {
                          dwBytes[0] = 4;
                          v489 = RtlUIntAdd(4u, v602, dwBytes);
                          if ( v489 < 0 || (v489 = RtlUIntAdd(dwBytes[0], v606, dwBytes), v489 < 0) )
                          {
                            v12 = 0LL;
                          }
                          else
                          {
                            v608 = RtlUIntAdd(dwBytes[0], v607, dwBytes);
                            v12 = 0LL;
                            v489 = v608;
                            if ( v608 >= 0 )
                            {
                              v489 = RtlUIntAdd(dwBytes[0], 4, dwBytes);
                              if ( v489 >= 0 )
                              {
                                v489 = RtlUIntAdd(dwBytes[0], v584, dwBytes);
                                v609 = v834;
                                if ( v489 >= 0 )
                                  v609 = dwBytes[0];
                                v834 = v609;
                                goto LABEL_823;
                              }
                            }
                          }
                          v609 = v834;
LABEL_823:
                          if ( v489 < 0 )
                          {
LABEL_981:
                            v725 = v800;
                            if ( v800 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                              v12 = 0LL;
                            }
                            v727 = v837;
                            if ( v837 )
                            {
                              v728 = (void *)*((_QWORD *)v837 + 1);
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
                              v12 = 0LL;
                              v837 = 0LL;
                            }
                            v735 = (void *)pcchLength;
                            if ( pcchLength )
                            {
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v735);
                              v12 = 0LL;
                            }
                            v737 = v801;
                            if ( v801 )
                            {
                              v738 = GetProcessHeap();
                              HeapFree(v738, 0, v737);
                              v12 = 0LL;
                            }
                            v739 = v812;
                            if ( v812 )
                            {
                              v740 = (void *)*((_QWORD *)v812 + 1);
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
                              v12 = 0LL;
                            }
                            v747 = v805;
                            if ( v805 )
                            {
                              v748 = GetProcessHeap();
                              HeapFree(v748, 0, v747);
                              v12 = 0LL;
                            }
                            if ( v489 >= 0 )
                            {
                              if ( (_DWORD)v822 )
                              {
                                v749 = (unsigned int *)*((_QWORD *)&v822 + 1);
                                if ( *((_QWORD *)&v822 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v822 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v822 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v753 = (int *)pcchLength;
                                    v873 = v752;
                                    if ( !v752 )
                                      v753 = (int *)v12;
                                    v910 = v753;
                                    if ( v752 == v750 )
                                    {
                                      v814 = *v753;
                                      if ( v814 >= 0 && v751 > 1 )
                                      {
                                        *(_QWORD *)&dwBytes[1] = v749;
                                        while ( (int)RtlULongLongAdd((unsigned __int64)v749, 4LL, &dwBytes[1]) >= 0
                                             && (int)RtlULongLongAdd(
                                                       *(unsigned __int64 *)&dwBytes[1],
                                                       *v749,
                                                       &dwBytes[1]) >= 0 )
                                        {
                                          if ( v754 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(
                                                        *(unsigned __int64 *)&dwBytes[1],
                                                        4LL,
                                                        &dwBytes[1]) >= 0 )
                                            {
                                              v756 = *(char **)&dwBytes[1];
                                              v875 = v755;
                                              if ( !v755 )
                                                v756 = v12;
                                              v912 = v756;
                                              if ( v755 == 8 )
                                                v911 = *(_QWORD *)v756;
                                            }
                                            break;
                                          }
                                          v749 = *(unsigned int **)&dwBytes[1];
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v86 = v771;
                            goto LABEL_1025;
                          }
                          if ( v609 > 0x400000 )
                          {
                            v489 = -2147418113;
                            goto LABEL_981;
                          }
                          v788 = v609;
                          goto LABEL_791;
                        }
                      }
                      else
                      {
LABEL_789:
                        v489 = -1073741811;
                      }
LABEL_790:
                      v12 = 0LL;
LABEL_791:
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v590 = v788;
                      v591 = (int)v12;
                      v592 = GetProcessHeap();
                      v593 = (unsigned int *)HeapAlloc(v592, 8u, v590);
                      v12 = 0LL;
                      if ( v593 )
                      {
                        v594 = v593;
                        v801 = v593;
                      }
                      else
                      {
                        v594 = (unsigned int *)v801;
                        v591 = -1073741801;
                      }
                      v489 = v591 | 0x10000000;
                      if ( v489 < 0 )
                        goto LABEL_981;
                      if ( !pcchLength || !v594 )
                      {
                        v489 = -2147024809;
                        goto LABEL_981;
                      }
                      v904[0] = pcchLength;
                      v906 = v788;
                      v905 = v479;
                      v904[1] = v594;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v613 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v904);
                        v612 = v788;
                        v12 = 0LL;
                        v489 = v613 | 0x10000000;
                        if ( v613 >= 0 )
                          v612 = v906;
                        v788 = v612;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v12 = 0LL;
                        v489 = LastError;
                        if ( LastError > 0 )
                          v489 = (unsigned __int16)LastError | 0x80070000;
                        if ( v489 >= 0 )
                          v489 = -2147467259;
                        v612 = v788;
                      }
                      if ( v489 == -805306333 )
                      {
                        v489 = -2147024774;
                        goto LABEL_981;
                      }
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v614 = 0LL;
                      if ( v612 < 4 )
                        goto LABEL_846;
                      v616 = *v594;
                      v617 = v594 + 1;
                      if ( v594 + 1 < v594 )
                        goto LABEL_901;
                      if ( v612 - 4 >= (unsigned int)v616 )
                      {
                        v618 = (unsigned int *)((char *)v617 + v616);
                        v790 = (DirectUI *)((char *)v617 + v616);
                        if ( (unsigned int *)((char *)v617 + v616) < v617 || (unsigned int)v616 >= 0xFFFFFFFC )
                          goto LABEL_901;
                        if ( v612 - ((_DWORD)v616 + 4) >= 4 )
                        {
                          v619 = *v618;
                          v620 = v618 + 1;
                          dwBytes[1] = *v618;
                          if ( v618 + 1 < v618 )
                            goto LABEL_901;
                          v621 = v616 + 8;
                          if ( (int)v616 + 8 < (unsigned int)(v616 + 4) )
                            goto LABEL_901;
                          if ( v612 - v621 >= (unsigned int)v619 )
                          {
                            v622 = (unsigned int *)((char *)v620 + v619);
                            v773 = v619;
                            if ( (unsigned int *)((char *)v620 + v619) >= v620 )
                            {
                              v623 = v619 + v621;
                              if ( (unsigned int)v619 + v621 >= v621 )
                              {
                                if ( v612 - v623 < 4 )
                                {
LABEL_858:
                                  v615 = -1073741762;
LABEL_859:
                                  v12 = 0LL;
                                  goto LABEL_902;
                                }
                                v624 = *v622;
                                v795 = v622 + 1;
                                if ( v622 + 1 >= v622 )
                                {
                                  v625 = v623 + 4;
                                  if ( v623 + 4 >= v623 )
                                  {
                                    if ( v612 - v625 < (unsigned int)v624 )
                                      goto LABEL_858;
                                    if ( (unsigned int)v624 + v625 >= v625 )
                                    {
                                      if ( v612 != (_DWORD)v624 + v625
                                        || (unsigned int)(v616 + v624 + v619) + 12LL != v612 )
                                      {
                                        goto LABEL_858;
                                      }
                                      v626 = GetProcessHeap();
                                      v627 = HeapAlloc(v626, 8u, 0x30uLL);
                                      v12 = 0LL;
                                      v628 = v627;
                                      if ( !v627 )
                                      {
                                        v615 = -1073741801;
                                        goto LABEL_890;
                                      }
                                      v615 = 0;
                                      if ( v801 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v627 = 0;
                                        v627[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v627 = v616;
                                        v629 = GetProcessHeap();
                                        v630 = HeapAlloc(v629, 8u, v616);
                                        v12 = 0LL;
                                        if ( !v630 )
                                        {
LABEL_870:
                                          v615 = -1073741801;
                                          goto LABEL_882;
                                        }
                                        v628[1] = v630;
                                        memcpy_0(v630, (char *)v801 + 4, v616);
                                        v12 = 0LL;
                                      }
                                      v631 = (char *)v790 + 4;
                                      if ( v790 == (DirectUI *)-4LL )
                                      {
                                        *((_DWORD *)v628 + 4) = 0;
                                        v628[3] = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v628 + 4) = dwBytes[1];
                                        v632 = GetProcessHeap();
                                        v633 = HeapAlloc(v632, 8u, v773);
                                        v12 = 0LL;
                                        if ( !v633 )
                                          goto LABEL_870;
                                        v628[3] = v633;
                                        v615 = 0;
                                        memcpy_0(v633, v631, v773);
                                        v12 = 0LL;
                                      }
                                      v634 = v795;
                                      if ( v795 )
                                      {
                                        *((_DWORD *)v628 + 8) = v624;
                                        v635 = GetProcessHeap();
                                        v636 = HeapAlloc(v635, 8u, v624);
                                        v12 = 0LL;
                                        if ( !v636 )
                                          goto LABEL_870;
                                        v628[5] = v636;
                                        v615 = 0;
                                        memcpy_0(v636, v634, v624);
                                        v12 = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v628 + 8) = 0;
                                        v628[5] = 0LL;
                                      }
                                      v614 = v628;
                                      v628 = 0LL;
LABEL_882:
                                      if ( v628 )
                                      {
                                        v637 = (void *)v628[1];
                                        if ( v637 )
                                        {
                                          v638 = GetProcessHeap();
                                          HeapFree(v638, 0, v637);
                                          v628[1] = 0LL;
                                        }
                                        v639 = (void *)v628[3];
                                        if ( v639 )
                                        {
                                          v640 = GetProcessHeap();
                                          HeapFree(v640, 0, v639);
                                          v628[3] = 0LL;
                                        }
                                        v641 = (void *)v628[5];
                                        if ( v641 )
                                        {
                                          v642 = GetProcessHeap();
                                          HeapFree(v642, 0, v641);
                                          v628[5] = 0LL;
                                        }
                                        v643 = GetProcessHeap();
                                        HeapFree(v643, 0, v628);
                                        v12 = 0LL;
                                      }
LABEL_890:
                                      if ( v615 >= 0 )
                                      {
                                        v812 = v614;
                                        v614 = 0LL;
                                      }
                                      if ( v614 )
                                      {
                                        v644 = (void *)v614[1];
                                        if ( v644 )
                                        {
                                          v645 = GetProcessHeap();
                                          HeapFree(v645, 0, v644);
                                          v614[1] = 0LL;
                                        }
                                        v646 = (void *)v614[3];
                                        if ( v646 )
                                        {
                                          v647 = GetProcessHeap();
                                          HeapFree(v647, 0, v646);
                                          v614[3] = 0LL;
                                        }
                                        v648 = (void *)v614[5];
                                        if ( v648 )
                                        {
                                          v649 = GetProcessHeap();
                                          HeapFree(v649, 0, v648);
                                          v614[5] = 0LL;
                                        }
                                        v650 = GetProcessHeap();
                                        HeapFree(v650, 0, v614);
                                        goto LABEL_859;
                                      }
LABEL_902:
                                      v489 = v615 | 0x10000000;
                                      if ( v489 < 0 )
                                        goto LABEL_981;
                                      v651 = 0LL;
                                      v820 = 0LL;
                                      v652 = 0;
                                      v869 = 0LL;
                                      dwBytes[1] = 0;
                                      if ( !v812
                                        || (v653 = *((_QWORD *)v812 + 1), (v773 = v653) == 0)
                                        || !*(_DWORD *)v812 )
                                      {
                                        v652 = -1073741811;
                                        goto LABEL_944;
                                      }
                                      v654 = *(unsigned int *)v812;
                                      LODWORD(v783) = 0;
                                      if ( !v654 )
                                        goto LABEL_941;
                                      v655 = (DirectUI *)(v654 - 8);
                                      v790 = v655;
                                      v656 = DirectUI::HAlloc(v655);
                                      v12 = 0LL;
                                      v795 = v656;
                                      v658 = (DirectUI *)v656;
                                      if ( !v656 )
                                      {
                                        v651 = v820;
                                        goto LABEL_941;
                                      }
                                      v781 = 0;
                                      v659 = 0;
                                      v660 = (unsigned __int8 *)v653;
                                      v772 = 0;
                                      v661 = v658;
                                      v662 = 0;
                                      v663 = (unsigned __int8)v655 & 7;
                                      if ( ((unsigned __int8)v655 & 7) != 0 )
                                      {
                                        v803 = 0;
                                        v776 = -1;
                                        v664 = 0;
                                        v777 = 0;
                                        v665 = 56;
                                        do
                                        {
                                          v666 = *v660;
                                          if ( (int)v12 >= 4 )
                                            v664 |= v666 << v665;
                                          else
                                            v662 |= v666 << (v665 - 32);
                                          ++v660;
                                          LODWORD(v12) = (_DWORD)v12 + 1;
                                          v665 -= 8;
                                        }
                                        while ( (int)v12 < v663 );
                                        v7 = v767;
                                        v803 = v664;
                                        v777 = v662;
                                        v12 = 0LL;
                                        v667 = v662 ^ 0x9612A092;
                                        v668 = v803 ^ 0xEDC2E29B;
                                        v781 = v667;
                                        v776 = v803 ^ 0xEDC2E29B;
                                        v669 = 0;
                                        if ( ((unsigned __int8)v655 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v669 >= 4 )
                                            {
                                              v668 = __ROL4__(v668, 8);
                                              *(_BYTE *)v661 = v668;
                                            }
                                            else
                                            {
                                              v667 = __ROL4__(v667, 8);
                                              *(_BYTE *)v661 = v667;
                                            }
                                            v661 = (DirectUI *)((char *)v661 + 1);
                                            ++v669;
                                          }
                                          while ( v669 < v663 );
                                          v667 = v781;
                                          v668 = v776;
                                        }
                                        v657 = (unsigned int)(v663 - 4);
                                        if ( v663 - 4 <= 0 )
                                        {
                                          v662 = 0;
                                          v776 = 0;
                                          if ( (v657 & 0x80000000) != 0LL )
                                          {
                                            v657 = (unsigned int)(-8 * v657);
                                            v667 = v667 >> v657 << v657;
                                            v781 = v667;
                                          }
LABEL_927:
                                          v670 = (unsigned __int64)v655 >> 3;
                                          if ( (unsigned __int64)v655 >> 3 )
                                          {
                                            v671 = v777;
                                            v672 = (char *)v661 + 7;
                                            v673 = v803;
                                            v674 = v660 + 2;
                                            v675 = v670;
                                            do
                                            {
                                              v676 = *(v674 - 1) | (*(v674 - 2) << 8);
                                              v677 = v674[2] << 8;
                                              v678 = *v674;
                                              v674 += 8;
                                              v679 = *(v674 - 7) | ((v678 | (v676 << 8)) << 8);
                                              v680 = v679 ^ v667;
                                              v681 = *(v674 - 3) | ((*(v674 - 4) | ((*(v674 - 5) | v677) << 8)) << 8);
                                              v682 = v680 ^ v681 ^ v662 ^ 0xA1FA10AF;
                                              v683 = (__ROL4__(v682, 10) + 3869 * __ROL4__(v682 + 1510006862, 5)) ^ v680;
                                              v684 = (42495 * __ROR4__(v683 + 67440413, 9) - __ROL4__(v683, 2)) ^ v682;
                                              v685 = (8114 * (v684 - 3869) - (v684 >> 13)) ^ v683;
                                              v686 = (1029 * __ROL4__(v685 ^ 0xA5FF, 6) - __ROL4__(v685, 2)) ^ v684;
                                              v687 = (67440413 - (v686 ^ 0xA5FF1FB2)) ^ v685;
                                              v688 = (42495 * (v687 ^ 0xF1D)) ^ __ROR4__(v687, 6) ^ v686;
                                              v689 = (__ROL4__(v688, 2) + 8114 * __ROR4__(v688 + 67440413, 15)) ^ v687;
                                              v690 = (1029 * __ROR4__(v689 + 1510006862, 14) - __ROL4__(v689, 8)) ^ v688;
                                              v691 = __ROR4__(v690, 10) ^ (3869 * __ROR4__(v690 ^ 0xA5FF1FB2, 12)) ^ v689;
                                              v692 = (v691 >> 10) ^ (42495 * (v691 ^ 0x405)) ^ v690;
                                              v693 = (1029 * (__ROR4__(~v692, 5) + 8114)) ^ v691;
                                              v694 = v693 ^ v692 ^ 0xA1FA10AF;
                                              v695 = (__ROR4__(v694, 16) + 3869 * __ROL4__(v694 - 1510006862, 13)) ^ v693;
                                              v696 = (42495 * __ROR4__(v695 - 67440413, 6) - __ROR4__(v695, 4)) ^ v694;
                                              v697 = (8114 * __ROR4__(67440413 - v696, 8) - __ROR4__(v696, 10)) ^ v695;
                                              v698 = (1029 * (v697 ^ 0x1FB2) + __ROR4__(v697, 11)) ^ v696;
                                              v699 = v697 ^ (v698 - 3869) ^ 0xA5FF1FB2;
                                              v700 = (42495 * (v697 ^ (v698 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v699, 7) ^ v698;
                                              v701 = ((v700 >> 5) + 8114 * (v700 ^ 0xA5FF)) ^ v699;
                                              v702 = (1029 * (v701 ^ 0xF1D) - __ROR4__(v701, 11)) ^ v700;
                                              v703 = (__ROL4__(v702, 2) + 3869 * __ROR4__(v702 + 1510006862, 9)) ^ v701;
                                              v704 = (v703 >> 14) ^ (42495 * (v703 ^ 0xF1D)) ^ v702;
                                              v776 = v673 ^ v704;
                                              v673 = v681;
                                              v657 = v671 ^ (8114 * __ROL4__(v704 ^ 0x4050F1D, 5) - (v704 >> 2));
                                              v671 = v679;
                                              v781 = v657 ^ v703;
                                              *(v672 - 4) = v657 ^ v703;
                                              v781 = __ROR4__(v781, 8);
                                              *v672 = v776;
                                              v672 += 8;
                                              v776 = __ROR4__(v776, 8);
                                              *(v672 - 13) = v781;
                                              v781 = __ROR4__(v781, 8);
                                              *(v672 - 9) = v776;
                                              v776 = __ROR4__(v776, 8);
                                              *(v672 - 14) = v781;
                                              v781 = __ROR4__(v781, 8);
                                              *(v672 - 10) = v776;
                                              v776 = __ROR4__(v776, 8);
                                              *(v672 - 15) = v781;
                                              *(v672 - 11) = v776;
                                              v667 = __ROR4__(v781, 8);
                                              v662 = __ROR4__(v776, 8);
                                              v781 = v667;
                                              v776 = v662;
                                              --v675;
                                            }
                                            while ( v675 );
                                            v659 = v772;
                                            v12 = 0LL;
                                            v7 = v767;
                                            v652 = dwBytes[1];
                                            v655 = v790;
                                            v658 = (DirectUI *)v795;
                                          }
                                          v705 = 0LL;
                                          if ( v655 )
                                          {
                                            do
                                              v659 ^= *((_BYTE *)v658 + v705++);
                                            while ( v705 < (unsigned __int64)v655 );
                                          }
                                          if ( v659 == *(_QWORD *)((char *)v655 + v773) )
                                          {
                                            v706 = (int)v783;
                                            v651 = v658;
                                            v820 = v658;
                                            v658 = 0LL;
                                            v869 = v655;
                                          }
                                          else
                                          {
                                            v651 = v820;
                                            v706 = -1073425151;
                                          }
                                          if ( v658 )
                                          {
                                            DirectUI::HFree(v658, (void *)v657);
                                            v651 = v820;
                                            v12 = 0LL;
                                          }
                                          if ( v706 >= 0 )
                                          {
                                            v805 = v651;
                                            v651 = 0LL;
                                            v820 = 0LL;
                                            v798 = (unsigned int)v869;
                                            goto LABEL_942;
                                          }
LABEL_941:
                                          v652 = -1073741823;
LABEL_942:
                                          if ( v651 )
                                          {
                                            v707 = GetProcessHeap();
                                            HeapFree(v707, 0, v651);
                                            v12 = 0LL;
                                            v820 = 0LL;
                                          }
LABEL_944:
                                          v489 = v652 | 0x10000000;
                                          if ( v489 < 0 )
                                            goto LABEL_981;
                                          v773 = (size_t)v805;
                                          dwBytes[0] = 0;
                                          if ( v798 >= 4 )
                                          {
                                            LODWORD(v783) = *(_DWORD *)v805;
                                            v709 = RtlULongLongAdd((unsigned __int64)v805, 4LL, &v773);
                                            if ( v709 < 0 )
                                              goto LABEL_980;
                                            v709 = RtlUIntAdd(0, v708, dwBytes);
                                            if ( v709 < 0 )
                                              goto LABEL_980;
                                            if ( v798 - dwBytes[0] >= (unsigned int)v710 )
                                            {
                                              v711 = *(unsigned int *)v773;
                                              v709 = RtlULongLongAdd(v773, v710, &v773);
                                              if ( v709 < 0 )
                                                goto LABEL_980;
                                              v709 = RtlUIntAdd(dwBytes[0], v712, dwBytes);
                                              if ( v709 < 0 )
                                                goto LABEL_980;
                                              if ( v798 - dwBytes[0] >= (unsigned int)v711 )
                                              {
                                                v709 = RtlUIntAdd(dwBytes[0], v711, dwBytes);
                                                if ( v709 < 0 )
                                                  goto LABEL_980;
                                                v714 = (_BYTE *)v773;
                                                if ( v713 + (unsigned __int64)v798 >= v711 + v773
                                                  && v798 + v713 - v711 - v773 < 8 )
                                                {
                                                  v777 = (int)v12;
                                                  v715 = v12;
                                                  v709 = (int)v12;
                                                  if ( !v773 )
                                                  {
LABEL_968:
                                                    if ( (_DWORD)v711 )
                                                    {
                                                      v723 = GetProcessHeap();
                                                      v724 = (char *)HeapAlloc(v723, 8u, v711);
                                                      v12 = 0LL;
                                                      v715 = v724;
                                                      if ( !v724 )
                                                      {
                                                        v709 = -1073741801;
                                                        goto LABEL_977;
                                                      }
                                                      v709 = 0;
                                                    }
                                                    if ( v714 )
                                                    {
                                                      memcpy_0(v715, v714, v711);
                                                      v12 = 0LL;
                                                    }
                                                    *(_QWORD *)&v822 = __PAIR64__(v711, v777);
                                                    *((_QWORD *)&v822 + 1) = v715;
LABEL_977:
                                                    if ( v709 < 0 || (_DWORD)v783 == (_DWORD)v822 )
                                                      goto LABEL_980;
                                                    goto LABEL_979;
                                                  }
                                                  v709 = RtlULongLongAdd(v773, (unsigned int)v711, &v791);
                                                  if ( v709 < 0 )
                                                    goto LABEL_977;
                                                  v717 = (DirectUI *)v791;
                                                  if ( v714 < v791 )
                                                  {
                                                    while ( 1 )
                                                    {
                                                      v709 = RtlULongLongAdd(v716, 4LL, &v791);
                                                      if ( v709 < 0 )
                                                        break;
                                                      if ( (unsigned __int64)v791 > v719 )
                                                        goto LABEL_971;
                                                      v720 = RtlUIntAdd(4u, *v718, &dwBytes[1]);
                                                      v709 = v720;
                                                      if ( v720 >= 0 )
                                                        v722 = dwBytes[1];
                                                      v852 = v722;
                                                      if ( v720 < 0 )
                                                        break;
                                                      v709 = RtlULongLongAdd(v721, v722, &v790);
                                                      if ( v709 < 0 )
                                                        break;
                                                      v716 = (unsigned __int64)v790;
                                                      if ( v790 > v717 )
                                                        goto LABEL_971;
                                                      ++v777;
                                                      if ( v790 >= v717 )
                                                        goto LABEL_966;
                                                    }
                                                    v12 = 0LL;
                                                    goto LABEL_977;
                                                  }
LABEL_966:
                                                  if ( (DirectUI *)v716 == v717 )
                                                  {
                                                    v12 = 0LL;
                                                    goto LABEL_968;
                                                  }
LABEL_971:
                                                  v709 = -1073741811;
                                                  v12 = 0LL;
LABEL_980:
                                                  v489 = v709 | 0x10000000;
                                                  goto LABEL_981;
                                                }
                                              }
                                            }
                                          }
LABEL_979:
                                          v709 = -1073741762;
                                          goto LABEL_980;
                                        }
                                        v662 = v668 >> (8 * (4 - (v663 - 4))) << (8 * (4 - (v663 - 4)));
                                      }
                                      else
                                      {
                                        v777 = 0;
                                        v667 = 0;
                                      }
                                      v776 = v662;
                                      goto LABEL_927;
                                    }
                                  }
                                }
                              }
                            }
                            v12 = 0LL;
LABEL_901:
                            v615 = -1073741675;
                            goto LABEL_902;
                          }
                        }
                      }
LABEL_846:
                      v615 = -1073741762;
                      goto LABEL_902;
                    }
                  }
                }
                goto LABEL_678;
              }
            }
            goto LABEL_678;
          }
          v469 = (int *)*((_QWORD *)&v786 + 1);
          pcchLength = *((_QWORD *)&v786 + 1);
          if ( (unsigned int)v786 > (unsigned int)v12 )
          {
            while ( (int)RtlUIntAdd(4u, *v469, &dwBytes[1]) >= 0 )
            {
              v849 = dwBytes[1];
              if ( (int)RtlULongLongAdd(v470, dwBytes[1], &pcchLength) < 0 )
                break;
              v469 = (int *)pcchLength;
              if ( v471 + 1 >= (unsigned int)v786 )
                goto LABEL_683;
            }
            goto LABEL_678;
          }
LABEL_683:
          v472 = RtlULongLongAdd((unsigned __int64)v469, 4LL, &v792);
          if ( v472 >= 0 && (unsigned __int64)(v473 + 3) <= *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
          {
            v474 = v792;
            *v473 = 8;
            *v474 = v871;
            LODWORD(v786) = v786 + 1;
            goto LABEL_687;
          }
LABEL_678:
          v86 = v90;
          v87 = (wchar_t *)v94;
          goto LABEL_1026;
        }
        v463 = (int *)*((_QWORD *)&v786 + 1);
        pcchLength = *((_QWORD *)&v786 + 1);
        if ( (unsigned int)v786 > (unsigned int)v12 )
        {
          while ( (int)RtlUIntAdd(4u, *v463, &dwBytes[1]) >= 0 )
          {
            v857 = dwBytes[1];
            if ( (int)RtlULongLongAdd(v464, dwBytes[1], &pcchLength) < 0 )
              break;
            v463 = (int *)pcchLength;
            if ( v465 + 1 >= (unsigned int)v786 )
              goto LABEL_668;
          }
          goto LABEL_678;
        }
LABEL_668:
        v466 = RtlULongLongAdd((unsigned __int64)v463, 4LL, &v792);
        if ( v466 < 0 || (unsigned __int64)v467 + v95 + 4 > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
          goto LABEL_678;
        v468 = v792;
        *v467 = v95;
        memcpy_0(v468, v94, v95);
        LODWORD(v786) = v786 + 1;
        v12 = 0LL;
      }
      else
      {
        v466 = -1073741811;
      }
      if ( v466 < 0 )
        goto LABEL_678;
      goto LABEL_673;
    }
    memcpy_0(v11, Src, Size);
    v13 = (unsigned int)Size;
    v8 = (wchar_t *)v3;
    v770 = v3;
    v861 = 8LL;
    v903 = &unk_180708960;
    v14 = GetProcessHeap();
    v15 = (char *)HeapAlloc(v14, 8u, 8uLL);
    v12 = 0LL;
    v16 = v15;
    if ( !v15 )
    {
      v767 = -1073741801;
      v9 = 0LL;
LABEL_9:
      LODWORD(v3) = (_DWORD)psz;
      goto LABEL_117;
    }
    memcpy_0(v15, v903, v861);
    v17 = v861;
    v771 = v16;
    v870 = __rdtsc();
    dwBytes[0] = 0;
    v18 = RtlUIntAdd(4u, 4, &dwBytes[1]);
    v19 = v793;
    v7 = v18;
    v767 = v18;
    if ( v18 >= 0 )
      v19 = dwBytes[1];
    v793 = v19;
    if ( v18 < 0 )
      goto LABEL_29;
    v20 = RtlUIntAdd(0, v19, dwBytes);
    v7 = v20 | 0x10000000;
    v767 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_29;
    v21 = RtlUIntAdd(4u, v13, &dwBytes[1]);
    v767 = v21;
    v7 = v21;
    if ( v21 >= 0 )
      v22 = dwBytes[1];
    v793 = v22;
    if ( v21 < 0 )
      goto LABEL_29;
    v23 = RtlUIntAdd(dwBytes[0], v22, dwBytes);
    v7 = v24 | v23;
    v767 = v24 | v23;
    if ( (v24 | v23) < 0 )
      goto LABEL_29;
    v25 = RtlUIntAdd(4u, v17, &dwBytes[1]);
    v767 = v25;
    v7 = v25;
    if ( v25 >= 0 )
      v26 = dwBytes[1];
    v793 = v26;
    if ( v25 < 0 )
      goto LABEL_29;
    v27 = RtlUIntAdd(dwBytes[0], v26, dwBytes);
    v7 = v28 | v27;
    v767 = v28 | v27;
    if ( (v28 | v27) < 0 )
      goto LABEL_29;
    v29 = RtlUIntAdd(4u, (int)v12 + 8, &dwBytes[1]);
    v767 = v29;
    v7 = v29;
    if ( v29 >= 0 )
      v30 = dwBytes[1];
    v793 = v30;
    if ( v29 < 0 || (v31 = RtlUIntAdd(dwBytes[0], v30, dwBytes), v7 = v33 | v31, v767 = v33 | v31, (v33 | v31) < 0) )
    {
LABEL_29:
      v8 = (wchar_t *)v3;
      v9 = v16;
      goto LABEL_9;
    }
    if ( StringCchLengthW(psz, v32, &pcchLength) < 0 )
    {
      v7 = -1073741762;
LABEL_28:
      v767 = v7;
      goto LABEL_29;
    }
    v34 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes[1]);
    v767 = v34;
    v7 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes[1];
    v793 = v35;
    if ( v34 < 0 )
      goto LABEL_29;
    v36 = RtlUIntAdd(dwBytes[0], v35, dwBytes);
    v7 = v36 | 0x10000000;
    v767 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_29;
    v37 = RtlUIntAdd(4u, 4, &dwBytes[1]);
    v767 = v37;
    v7 = v37;
    if ( v37 >= 0 )
      v38 = dwBytes[1];
    v793 = v38;
    if ( v37 < 0 )
      goto LABEL_29;
    v39 = RtlUIntAdd(dwBytes[0], v38, dwBytes);
    v7 = v40 | v39;
    v767 = v40 | v39;
    if ( (v40 | v39) < 0 )
      goto LABEL_29;
    v41 = RtlUIntAdd(4u, 4, &dwBytes[1]);
    v767 = v41;
    v7 = v41;
    if ( v41 >= 0 )
      v42 = dwBytes[1];
    v793 = v42;
    if ( v41 < 0 )
      goto LABEL_29;
    v43 = RtlUIntAdd(dwBytes[0], v42, dwBytes);
    v7 = v44 | v43;
    v767 = v44 | v43;
    if ( (v44 | v43) < 0 )
      goto LABEL_29;
    DWORD1(v775) = dwBytes[0];
    v45 = dwBytes[0];
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, v45);
    v12 = 0LL;
    if ( !v47 )
    {
      v7 = -1073741801;
      goto LABEL_28;
    }
    *((_QWORD *)&v775 + 1) = v47;
    LODWORD(v775) = 0;
    v825 = 0;
    if ( &v825 )
    {
      v767 = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v792);
      v7 = v767;
      if ( v767 >= 0 )
      {
        if ( v49 + 2 > (_DWORD *)((char *)v49 + DWORD1(v775)) )
        {
LABEL_47:
          v7 = -1073741789;
          goto LABEL_28;
        }
        v50 = v792;
        *v49 = v48;
        *v50 = v825;
        LODWORD(v775) = v775 + 1;
      }
    }
    else
    {
      v7 = -1073741811;
      v767 = -1073741811;
    }
    if ( v7 < 0 )
      goto LABEL_29;
    if ( (_DWORD)v13 )
    {
      if ( *((char **)&v775 + 1) == v12 )
      {
        v51 = RtlUIntAdd(4u, v13, &dwBytes[1]);
        v48 = v809;
        v7 = v51;
        v767 = v51;
        if ( v51 >= 0 )
          v48 = dwBytes[1];
        v809 = v48;
        if ( v51 >= 0 )
        {
          v767 = RtlUIntAdd(DWORD1(v775), v48, (_DWORD *)&v775 + 1);
          v7 = v767;
          if ( v767 >= 0 )
          {
            LODWORD(v775) = v775 + 1;
            goto LABEL_69;
          }
        }
      }
      else
      {
        v52 = (int *)*((_QWORD *)&v775 + 1);
        v773 = *((_QWORD *)&v775 + 1);
        if ( (_DWORD)v775 )
        {
          while ( 1 )
          {
            v53 = RtlUIntAdd(4u, *v52, &dwBytes[1]);
            v767 = v53;
            v7 = v53;
            if ( v53 >= 0 )
              v55 = dwBytes[1];
            v809 = v55;
            if ( v53 < 0 )
              break;
            v767 = RtlULongLongAdd(v54, v55, &v773);
            v7 = v767;
            if ( v767 < 0 )
              break;
            v52 = (int *)v773;
            if ( v56 + 1 >= (unsigned int)v775 )
              goto LABEL_64;
          }
        }
        else
        {
LABEL_64:
          v57 = RtlULongLongAdd((unsigned __int64)v52, 4LL, &v792);
          v12 = 0LL;
          v767 = v57;
          v7 = v57;
          if ( v57 < 0 )
            goto LABEL_68;
          if ( (unsigned __int64)v58 + v13 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
            goto LABEL_47;
          v59 = v792;
          *v58 = v13;
          memcpy_0(v59, v3, v13);
          LODWORD(v775) = v775 + 1;
        }
        v12 = 0LL;
      }
    }
    else
    {
      v7 = -1073741811;
      v767 = -1073741811;
    }
LABEL_68:
    if ( v7 < 0 )
      goto LABEL_29;
LABEL_69:
    if ( v17 )
    {
      if ( *((char **)&v775 + 1) == v12 )
      {
        v60 = 4LL;
        v61 = RtlUIntAdd(4u, v17, &dwBytes[1]);
        v48 = v811;
        v7 = v61;
        v767 = v61;
        if ( v61 >= 0 )
          v48 = dwBytes[1];
        v811 = v48;
        if ( v61 >= 0 )
        {
          v767 = RtlUIntAdd(DWORD1(v775), v48, (_DWORD *)&v775 + 1);
          v7 = v767;
          if ( v767 >= 0 )
          {
            LODWORD(v775) = v775 + 1;
LABEL_92:
            v864 = v870;
            if ( &v864 )
            {
              if ( *((char **)&v775 + 1) == v12 )
              {
                v71 = RtlUIntAdd(v60, 8, &dwBytes[1]);
                v48 = v815;
                v7 = v71;
                v767 = v71;
                if ( v71 >= 0 )
                  v48 = dwBytes[1];
                v815 = v48;
                if ( v71 >= 0 )
                {
                  v767 = RtlUIntAdd(DWORD1(v775), v48, (_DWORD *)&v775 + 1);
                  v7 = v767;
                  if ( v767 >= 0 )
                  {
                    LODWORD(v775) = v775 + 1;
                    goto LABEL_113;
                  }
                }
              }
              else
              {
                v72 = (int *)*((_QWORD *)&v775 + 1);
                v773 = *((_QWORD *)&v775 + 1);
                if ( (_DWORD)v775 )
                {
                  while ( 1 )
                  {
                    v73 = RtlUIntAdd(v60, *v72, &dwBytes[1]);
                    v767 = v73;
                    v7 = v73;
                    if ( v73 >= 0 )
                      v75 = dwBytes[1];
                    v815 = v75;
                    if ( v73 < 0 )
                      break;
                    v767 = RtlULongLongAdd(v74, v75, &v773);
                    v7 = v767;
                    if ( v767 < 0 )
                      break;
                    v72 = (int *)v773;
                    if ( v76 + 1 >= (unsigned int)v775 )
                      goto LABEL_105;
                  }
                  v12 = 0LL;
                }
                else
                {
LABEL_105:
                  v77 = RtlULongLongAdd((unsigned __int64)v72, v60, &v792);
                  v12 = 0LL;
                  v767 = v77;
                  v7 = v77;
                  if ( v77 >= 0 )
                  {
                    if ( (unsigned __int64)(v78 + 3) > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
                    {
                      v7 = -1073741789;
                      v767 = -1073741789;
                      goto LABEL_108;
                    }
                    v79 = v792;
                    *v78 = 8;
                    *v79 = v864;
                    LODWORD(v775) = v775 + 1;
                  }
                }
              }
            }
            else
            {
              v7 = -1073741811;
              v767 = -1073741811;
            }
            if ( v7 >= 0 )
            {
LABEL_113:
              v3 = psz;
              if ( StringCchLengthW(psz, v48, &v773) < 0 )
              {
                v7 = -1073741762;
                v767 = -1073741762;
LABEL_115:
                v8 = (wchar_t *)v770;
                goto LABEL_116;
              }
              v767 = RtlULongLongAdd(v773, 1LL, &v773);
              v7 = v767;
              if ( v767 >= 0 )
              {
                if ( 2 * (_DWORD)v773 )
                {
                  if ( !*((_QWORD *)&v775 + 1) )
                  {
                    v111 = RtlUIntAdd(v60, 2 * (int)v773, &dwBytes[1]);
                    v112 = v817;
                    v12 = 0LL;
                    v767 = v111;
                    v7 = v111;
                    if ( v111 >= 0 )
                      v112 = dwBytes[1];
                    v817 = v112;
                    if ( v111 >= 0 )
                    {
                      v767 = RtlUIntAdd(DWORD1(v775), v112, (_DWORD *)&v775 + 1);
                      v7 = v767;
                      if ( v767 >= 0 )
                      {
                        LODWORD(v775) = v775 + 1;
                        v7 = (int)v12;
                        v767 = (int)v12;
                      }
                    }
                    goto LABEL_162;
                  }
                  v113 = 0;
                  v114 = (int *)*((_QWORD *)&v775 + 1);
                  v773 = *((_QWORD *)&v775 + 1);
                  if ( (_DWORD)v775 )
                  {
                    while ( 1 )
                    {
                      v115 = RtlUIntAdd(v60, *v114, &dwBytes[1]);
                      v767 = v115;
                      v7 = v115;
                      if ( v115 >= 0 )
                        v117 = dwBytes[1];
                      v817 = v117;
                      if ( v115 < 0 )
                        break;
                      v767 = RtlULongLongAdd(v116, v117, &v773);
                      v7 = v767;
                      if ( v767 < 0 )
                        break;
                      v114 = (int *)v773;
                      if ( ++v113 >= (unsigned int)v775 )
                        goto LABEL_156;
                    }
                  }
                  else
                  {
LABEL_156:
                    v767 = RtlULongLongAdd((unsigned __int64)v114, v60, &v792);
                    v7 = v767;
                    if ( v767 >= 0 )
                    {
                      if ( (unsigned __int64)v118 + v119 + 4 <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
                      {
                        v120 = v792;
                        *v118 = v119;
                        memcpy_0(v120, v3, (unsigned int)v119);
                        LODWORD(v775) = v775 + 1;
                      }
                      else
                      {
                        v7 = -1073741789;
                        v767 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v7 = -1073741811;
                  v767 = -1073741811;
                }
                v12 = 0LL;
              }
LABEL_162:
              if ( v7 < 0 )
                goto LABEL_115;
              v823 = v813;
              if ( &v823 )
              {
                if ( *((char **)&v775 + 1) == v12 )
                {
                  v121 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                  v122 = v819;
                  v7 = v121;
                  v767 = v121;
                  if ( v121 >= 0 )
                    v122 = dwBytes[1];
                  v819 = v122;
                  if ( v121 >= 0 )
                  {
                    v767 = RtlUIntAdd(DWORD1(v775), v122, (_DWORD *)&v775 + 1);
                    v7 = v767;
                    if ( v767 >= 0 )
                    {
                      LODWORD(v775) = v775 + 1;
LABEL_183:
                      v830 = v60;
                      if ( !&v830 )
                      {
                        v7 = -1073741811;
                        v767 = -1073741811;
                        goto LABEL_201;
                      }
                      if ( *((char **)&v775 + 1) == v12 )
                      {
                        v131 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                        v132 = v818;
                        v7 = v131;
                        v767 = v131;
                        if ( v131 >= 0 )
                          v132 = dwBytes[1];
                        v818 = v132;
                        if ( v131 >= 0 )
                        {
                          v767 = RtlUIntAdd(DWORD1(v775), v132, (_DWORD *)&v775 + 1);
                          v7 = v767;
                          if ( v767 >= 0 )
                          {
                            LODWORD(v775) = v775 + 1;
LABEL_202:
                            v141 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                            v143 = v794;
                            v7 = v141;
                            v767 = v141;
                            if ( v141 >= 0 )
                              v143 = dwBytes[1];
                            v794 = v143;
                            if ( v141 < 0 )
                              goto LABEL_227;
                            dwBytes[0] = v143;
                            v144 = RtlUIntAdd(v142, 8, &dwBytes[1]);
                            v767 = v144;
                            v146 = v145;
                            v7 = v144;
                            if ( v144 >= 0 )
                              v146 = dwBytes[1];
                            v794 = v146;
                            if ( v144 < 0 )
                              goto LABEL_227;
                            v767 = RtlUIntAdd(v145, v146, dwBytes);
                            v7 = v767;
                            if ( v767 < 0 )
                              goto LABEL_227;
                            v147 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                            v767 = v147;
                            v7 = v147;
                            if ( v147 >= 0 )
                              v148 = dwBytes[1];
                            v794 = v148;
                            if ( v147 < 0 )
                              goto LABEL_227;
                            v767 = RtlUIntAdd(dwBytes[0], v148, dwBytes);
                            v7 = v767;
                            if ( v767 < 0 )
                              goto LABEL_227;
                            v149 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                            v767 = v149;
                            v7 = v149;
                            if ( v149 >= 0 )
                              v150 = dwBytes[1];
                            v794 = v150;
                            if ( v149 < 0 )
                              goto LABEL_227;
                            v767 = RtlUIntAdd(dwBytes[0], v150, dwBytes);
                            v7 = v767;
                            if ( v767 < 0 )
                              goto LABEL_227;
                            v151 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                            v767 = v151;
                            v7 = v151;
                            if ( v151 >= 0 )
                              v152 = dwBytes[1];
                            v794 = v152;
                            if ( v151 < 0 )
                              goto LABEL_227;
                            v767 = RtlUIntAdd(dwBytes[0], v152, dwBytes);
                            v7 = v767;
                            if ( v767 < 0 )
                              goto LABEL_227;
                            v153 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                            v767 = v153;
                            v7 = v153;
                            if ( v153 >= 0 )
                              v154 = dwBytes[1];
                            v794 = v154;
                            if ( v153 < 0 )
                            {
LABEL_227:
                              v155 = v913;
                            }
                            else
                            {
                              v7 = RtlUIntAdd(dwBytes[0], v154, dwBytes);
                              v767 = v7;
                              v155 = v913;
                              if ( v7 >= 0 )
                                v155 = dwBytes[0];
                            }
                            LODWORD(v783) = v155;
                            if ( v7 < 0 )
                              goto LABEL_115;
                            v156 = (unsigned __int8 *)v12;
                            v157 = (unsigned int)v12;
                            v801 = v12;
                            v158 = (size_t)v12;
                            v838 = v12;
                            v159 = (unsigned int)v12;
                            v773 = (size_t)v12;
                            v777 = (int)v12;
                            v800 = v12;
                            v789 = (unsigned int)v12;
                            v812 = v12;
                            pcchLength = (size_t)v12;
                            v802 = (unsigned int)v12;
                            v866 = __rdtsc();
                            v796 = 8;
                            v160 = RtlUIntAdd(8u, SDWORD1(v775), &v796);
                            if ( v160 >= 0 )
                            {
                              v161 = (v796 + 7) & 0xFFFFFFF8;
                              if ( v161 >= v796 )
                              {
                                v796 = (v796 + 7) & 0xFFFFFFF8;
                                v162 = v161;
                                v163 = GetProcessHeap();
                                v164 = (char *)HeapAlloc(v163, 8u, v162);
                                v12 = 0LL;
                                v165 = v164;
                                if ( v164 )
                                {
                                  *(_QWORD *)&dwBytes[1] = v164;
                                  *(_DWORD *)v164 = v775;
                                  v160 = RtlULongLongAdd((unsigned __int64)v164, 4LL, &dwBytes[1]);
                                  if ( v160 >= 0 )
                                  {
                                    v167 = *(_QWORD *)&dwBytes[1];
                                    **(_DWORD **)&dwBytes[1] = DWORD1(v775);
                                    v160 = RtlULongLongAdd(v167, v166, &dwBytes[1]);
                                    if ( v160 >= 0 )
                                    {
                                      *(_QWORD *)&v165[v796 - 8] = v866;
                                      memcpy_0(*(void **)&dwBytes[1], *((const void **)&v775 + 1), DWORD1(v775));
                                      v157 = v796;
                                      v12 = 0LL;
                                      v801 = v165;
                                      v165 = 0LL;
                                    }
                                  }
                                  if ( v165 )
                                  {
                                    v168 = GetProcessHeap();
                                    HeapFree(v168, 0, v165);
                                    v12 = 0LL;
                                  }
                                  v156 = (unsigned __int8 *)v801;
                                }
                                else
                                {
                                  v160 = -1073741801;
                                  v156 = (unsigned __int8 *)v158;
                                }
                              }
                              else
                              {
                                v160 = -1073741675;
                              }
                            }
                            v7 = v160 | 0x10000000;
                            v767 = v7;
                            if ( v7 < 0 )
                              goto LABEL_516;
                            v876 = (__int64 *)v12;
                            v169 = v12;
                            v897 = (__int64)v12;
                            v878 = v12;
                            v899 = (__int64)v12;
                            lpMem = v12;
                            v892 = v12;
                            *(_QWORD *)&dwBytes[1] = v12;
                            if ( v156 )
                            {
                              v795 = (void *)v157;
                              if ( v157
                                && (v171 = (DirectUI *)DirectUI::HAlloc((DirectUI *)(v157 + 8)),
                                    v12 = 0LL,
                                    v790 = v171,
                                    (v172 = v171) != 0LL) )
                              {
                                v173 = 0;
                                v174 = 0LL;
                                v772 = 0;
                                do
                                  v173 ^= v156[v174++];
                                while ( v174 < v157 );
                                v772 = v173;
                                v175 = -1;
                                dwBytes[0] = 0;
                                v176 = v156;
                                v780 = -1;
                                v768 = 0;
                                v177 = 0;
                                v178 = v172;
                                v784 = 0;
                                v179 = v157 & 7;
                                if ( (v157 & 7) != 0 )
                                {
                                  dwBytes[0] = 0;
                                  v180 = 0;
                                  v181 = 0;
                                  v182 = 56;
                                  do
                                  {
                                    v183 = *v176;
                                    if ( v177 >= 4 )
                                      v180 |= v183 << v182;
                                    else
                                      v181 |= v183 << (v182 - 32);
                                    ++v176;
                                    ++v177;
                                    v182 -= 8;
                                  }
                                  while ( v177 < v179 );
                                  v768 = v181;
                                  dwBytes[0] = v180;
                                  v184 = v180 ^ 0x90DDC3B0;
                                  v177 = v181 ^ 0xE0E72D5C;
                                  v780 = v184;
                                  v784 = v181 ^ 0xE0E72D5C;
                                  v185 = 0;
                                  if ( (v157 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v185 >= 4 )
                                      {
                                        v184 = __ROL4__(v184, 8);
                                        *(_BYTE *)v178 = v184;
                                      }
                                      else
                                      {
                                        v177 = __ROL4__(v177, 8);
                                        *(_BYTE *)v178 = v177;
                                      }
                                      v178 = (DirectUI *)((char *)v178 + 1);
                                      ++v185;
                                    }
                                    while ( v185 < v179 );
                                    v177 = v784;
                                    v184 = v780;
                                  }
                                  v186 = v179 - 4;
                                  if ( v179 - 4 <= 0 )
                                  {
                                    v780 = 0;
                                    v175 = 0;
                                    if ( v186 < 0 )
                                    {
                                      v177 = (unsigned int)v177 >> (-8 * v186) << (-8 * v186);
                                      v784 = v177;
                                    }
                                  }
                                  else
                                  {
                                    v175 = v184 >> (8 * (4 - v186)) << (8 * (4 - v186));
                                    v780 = v175;
                                  }
                                }
                                v187 = v157 >> 3;
                                if ( v157 >> 3 )
                                {
                                  v188 = dwBytes[0];
                                  v189 = (char *)v178 + 7;
                                  v190 = v768;
                                  v191 = v176 + 2;
                                  do
                                  {
                                    v192 = v191[1] | ((*v191 | ((*(v191 - 1) | (*(v191 - 2) << 8)) << 8)) << 8);
                                    v193 = v191[5];
                                    v194 = (v191[4] | ((v191[3] | (v191[2] << 8)) << 8)) << 8;
                                    v191 += 8;
                                    v195 = v193 | v194;
                                    v196 = v195 ^ v175;
                                    v197 = v192 ^ (__ROR4__(v196, 5) + 18333 * __ROL4__(-1972736996 - v196, 11)) ^ v177;
                                    v198 = (47098 * (v197 ^ 0x479D)) ^ __ROR4__(v197, 1) ^ v196;
                                    v199 = __ROR4__(v198, 1) ^ (27676 * __ROL4__(v198 ^ 0x8A6A, 2)) ^ v197;
                                    v200 = (35434 * __ROL4__(v199 ^ 0xB7FA479D, 5) - (v199 >> 8)) ^ v198;
                                    v201 = (v200 >> 1) ^ (18333 * (v200 ^ 0x8A6A)) ^ v199;
                                    v202 = (v201 >> 2) ^ (47098 * __ROL4__(v201 - 18333, 5)) ^ v200;
                                    v203 = (__ROL4__(v202, 14) + 27676 * __ROL4__(v202 ^ 0xB7FA, 1)) ^ v201;
                                    v204 = v202 ^ (v203 - 35434) ^ 0xB7FA479D;
                                    v205 = (47098 * (__ROR4__(v204, 8) - 18333)) ^ v203;
                                    v206 = v205 ^ v204 ^ 0x3D902B81;
                                    v207 = __ROR4__(v206, 9) ^ (27676 * __ROR4__(-1208334435 - v206, 4)) ^ v205;
                                    v208 = ((v207 >> 13) + 35434 * __ROL4__(v207 ^ 0x479D, 6)) ^ v206;
                                    v209 = (v208 >> 15) ^ (18333 * __ROL4__(v208 - 27676, 3)) ^ (v208 + 1972718663) ^ v207;
                                    v210 = (47098 * (v209 - 27676) - (v209 >> 13)) ^ v208;
                                    v211 = __ROR4__(v210, 11) ^ (27676 * __ROR4__(-1208334435 - v210, 9)) ^ v209;
                                    v212 = (v211 + 1208299001) ^ v210;
                                    v213 = (18333 * (v212 ^ 0xB7FA) - __ROR4__(v212, 7)) ^ v211;
                                    v214 = (47098 * __ROL4__(v213 ^ 0x8A6A, 4) - __ROR4__(v213, 16)) ^ v212;
                                    v215 = (__ROR4__(v214, 4) + 27676 * __ROR4__(-1208334435 - v214, 10)) ^ v213;
                                    v216 = __ROR4__(v215, 9) ^ (35434 * __ROR4__(v215 + 1208334435, 4)) ^ v214;
                                    v217 = (18333 * __ROL4__(v216 ^ 0x8A6A6C1C, 8) - __ROL4__(v216, 2)) ^ v215;
                                    v218 = (47098 * __ROR4__(-1972736996 - v217, 11) - __ROR4__(v217, 12)) ^ v216;
                                    v219 = (v218 >> 8) ^ (27676 * (v218 ^ 0xB7FA)) ^ v217;
                                    v784 = v190 ^ v219;
                                    v190 = v192;
                                    v780 = v188 ^ v219 ^ v218 ^ 0x3D902B81;
                                    v188 = v195;
                                    *(v189 - 4) = v784;
                                    v784 = __ROR4__(v784, 8);
                                    *v189 = v780;
                                    v189 += 8;
                                    v780 = __ROR4__(v780, 8);
                                    *(v189 - 13) = v784;
                                    v784 = __ROR4__(v784, 8);
                                    *(v189 - 9) = v780;
                                    v780 = __ROR4__(v780, 8);
                                    *(v189 - 14) = v784;
                                    v784 = __ROR4__(v784, 8);
                                    *(v189 - 10) = v780;
                                    v780 = __ROR4__(v780, 8);
                                    *(v189 - 15) = v784;
                                    *(v189 - 11) = v780;
                                    v177 = __ROR4__(v784, 8);
                                    v175 = __ROR4__(v780, 8);
                                    v784 = v177;
                                    v780 = v175;
                                    --v187;
                                  }
                                  while ( v187 );
                                  v173 = v772;
                                  v169 = *(char **)&dwBytes[1];
                                  v157 = (unsigned __int64)v795;
                                  v172 = v790;
                                }
                                v220 = v157 + 8;
                                *(_QWORD *)((char *)v172 + v157) = v173;
                                lpMem = v172;
                                v892 = (char *)(v157 + 8);
                                v876 = &qword_180708968;
                                v897 = 8LL;
                                v899 = 160LL;
                                v878 = (char *)xmmword_1807088C0;
                                v221 = GetProcessHeap();
                                v222 = HeapAlloc(v221, 8u, 0x30uLL);
                                v12 = 0LL;
                                v223 = v222;
                                if ( v222 )
                                {
                                  *v222 = v220;
                                  v224 = GetProcessHeap();
                                  v225 = HeapAlloc(v224, 8u, v220);
                                  v12 = 0LL;
                                  if ( !v225 )
                                    goto LABEL_270;
                                  *((_QWORD *)v223 + 1) = v225;
                                  memcpy_0(v225, v172, v220);
                                  v223[4] = 160;
                                  v226 = GetProcessHeap();
                                  v227 = HeapAlloc(v226, 8u, 0xA0uLL);
                                  v12 = 0LL;
                                  if ( !v227 )
                                    goto LABEL_270;
                                  *((_QWORD *)v223 + 3) = v227;
                                  *v227 = xmmword_1807088C0[0];
                                  v227[1] = xmmword_1807088C0[1];
                                  v227[2] = xmmword_1807088C0[2];
                                  v227[3] = xmmword_1807088C0[3];
                                  v227[4] = xmmword_1807088C0[4];
                                  v227[5] = xmmword_1807088C0[5];
                                  v227[6] = xmmword_1807088C0[6];
                                  v227[7] = xmmword_1807088C0[7];
                                  v227[8] = xmmword_1807088C0[8];
                                  v227[9] = xmmword_1807088C0[9];
                                  v223[8] = 8;
                                  v228 = GetProcessHeap();
                                  v229 = HeapAlloc(v228, 8u, 8uLL);
                                  v12 = 0LL;
                                  if ( v229 )
                                  {
                                    *((_QWORD *)v223 + 5) = v229;
                                    v169 = (char *)v223;
                                    *v229 = qword_180708968;
                                    v170 = 0;
                                    v223 = 0LL;
                                  }
                                  else
                                  {
LABEL_270:
                                    v170 = -1073741801;
                                  }
                                  if ( v223 )
                                  {
                                    v230 = (void *)*((_QWORD *)v223 + 1);
                                    if ( v230 )
                                    {
                                      v231 = GetProcessHeap();
                                      HeapFree(v231, 0, v230);
                                      *((_QWORD *)v223 + 1) = 0LL;
                                    }
                                    v232 = (void *)*((_QWORD *)v223 + 3);
                                    if ( v232 )
                                    {
                                      v233 = GetProcessHeap();
                                      HeapFree(v233, 0, v232);
                                      *((_QWORD *)v223 + 3) = 0LL;
                                    }
                                    v234 = (void *)*((_QWORD *)v223 + 5);
                                    if ( v234 )
                                    {
                                      v235 = GetProcessHeap();
                                      HeapFree(v235, 0, v234);
                                      *((_QWORD *)v223 + 5) = 0LL;
                                    }
                                    v236 = GetProcessHeap();
                                    HeapFree(v236, 0, v223);
                                    v12 = 0LL;
                                  }
                                }
                                else
                                {
                                  v170 = -1073741801;
                                }
                                v159 = v777;
                                if ( v170 >= 0 )
                                {
                                  v838 = v169;
                                  v169 = 0LL;
                                }
                              }
                              else
                              {
                                v170 = -1073741823;
                              }
                              v237 = lpMem;
                              if ( lpMem )
                              {
                                v238 = GetProcessHeap();
                                HeapFree(v238, 0, v237);
                                v12 = 0LL;
                                lpMem = 0LL;
                              }
                              if ( v169 )
                              {
                                v239 = (void *)*((_QWORD *)v169 + 1);
                                if ( v239 )
                                {
                                  v240 = GetProcessHeap();
                                  HeapFree(v240, 0, v239);
                                  *((_QWORD *)v169 + 1) = 0LL;
                                }
                                v241 = (void *)*((_QWORD *)v169 + 3);
                                if ( v241 )
                                {
                                  v242 = GetProcessHeap();
                                  HeapFree(v242, 0, v241);
                                  *((_QWORD *)v169 + 3) = 0LL;
                                }
                                v243 = (void *)*((_QWORD *)v169 + 5);
                                if ( v243 )
                                {
                                  v244 = GetProcessHeap();
                                  HeapFree(v244, 0, v243);
                                  *((_QWORD *)v169 + 5) = 0LL;
                                }
                                v245 = GetProcessHeap();
                                HeapFree(v245, 0, v169);
                                v12 = 0LL;
                              }
                              v158 = v773;
                            }
                            else
                            {
                              v170 = -1073741811;
                            }
                            v7 = v170 | 0x10000000;
                            v767 = v7;
                            if ( v7 < 0 )
                              goto LABEL_516;
                            v246 = (const void **)v838;
                            dwBytes[0] = 4;
                            v248 = RtlUIntAdd(4u, *(_DWORD *)v838, dwBytes);
                            if ( v248 < 0
                              || (v248 = RtlUIntAdd(dwBytes[0], v247, dwBytes), v248 < 0)
                              || (v248 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v246 + 4), dwBytes), v248 < 0)
                              || (v248 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v248 < 0) )
                            {
                              v249 = v806;
                            }
                            else
                            {
                              v248 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v246 + 8), dwBytes);
                              v249 = v806;
                              if ( v248 >= 0 )
                                v249 = dwBytes[0];
                              v806 = v249;
                            }
                            if ( v248 >= 0 )
                            {
                              v250 = v249;
                              v251 = GetProcessHeap();
                              v252 = HeapAlloc(v251, 8u, v250);
                              v12 = 0LL;
                              v253 = v252;
                              if ( v252 )
                              {
                                *(_QWORD *)&dwBytes[1] = v252;
                                *v252 = *(_DWORD *)v246;
                                v248 = RtlULongLongAdd((unsigned __int64)v252, 4LL, &dwBytes[1]);
                                if ( v248 >= 0 )
                                {
                                  memcpy_0(*(void **)&dwBytes[1], v246[1], *(unsigned int *)v246);
                                  v254 = RtlULongLongAdd(
                                           *(unsigned __int64 *)&dwBytes[1],
                                           *(unsigned int *)v246,
                                           &dwBytes[1]);
                                  v12 = 0LL;
                                  v248 = v254;
                                  if ( v254 >= 0 )
                                  {
                                    v255 = *(_QWORD *)&dwBytes[1];
                                    **(_DWORD **)&dwBytes[1] = *((_DWORD *)v246 + 4);
                                    v248 = RtlULongLongAdd(v255, 4LL, &dwBytes[1]);
                                    if ( v248 >= 0 )
                                    {
                                      memcpy_0(*(void **)&dwBytes[1], v246[3], *((unsigned int *)v246 + 4));
                                      v256 = RtlULongLongAdd(
                                               *(unsigned __int64 *)&dwBytes[1],
                                               *((unsigned int *)v246 + 4),
                                               &dwBytes[1]);
                                      v12 = 0LL;
                                      v248 = v256;
                                      if ( v256 >= 0 )
                                      {
                                        v257 = *(_QWORD *)&dwBytes[1];
                                        **(_DWORD **)&dwBytes[1] = *((_DWORD *)v246 + 8);
                                        v248 = RtlULongLongAdd(v257, 4LL, &dwBytes[1]);
                                        if ( v248 >= 0 )
                                        {
                                          memcpy_0(*(void **)&dwBytes[1], v246[5], *((unsigned int *)v246 + 8));
                                          v258 = RtlULongLongAdd(
                                                   *(unsigned __int64 *)&dwBytes[1],
                                                   *((unsigned int *)v246 + 8),
                                                   &dwBytes[1]);
                                          v12 = 0LL;
                                          v248 = v258;
                                          if ( v258 >= 0 )
                                          {
                                            v159 = v806;
                                            v158 = (size_t)v253;
                                            v773 = (size_t)v253;
                                            v253 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v253 )
                                {
                                  v259 = GetProcessHeap();
                                  HeapFree(v259, 0, v253);
                                  v12 = 0LL;
                                }
                              }
                              else
                              {
                                v248 = -1073741801;
                              }
                            }
                            v7 = v248 | 0x10000000;
                            v767 = v7;
                            if ( v7 < 0 )
                              goto LABEL_516;
                            v880 = v12;
                            v260 = 0;
                            v860 = (int)v12;
                            v854 = 0;
                            v895 = 0LL;
                            v816 = 8;
                            v261 = RtlUIntAdd(8u, (int)v783, &v816);
                            v7 = v261 | 0x10000000;
                            v767 = v261 | 0x10000000;
                            if ( v261 < 0 )
                              goto LABEL_327;
                            v263 = (v816 + 7) & 0xFFFFFFF8;
                            if ( v263 >= v816 )
                            {
                              v827 = (v816 + 7) & 0xFFFFFFF8;
                              v264 = RtlUIntAdd(v263, v262, &v827);
                              v265 = v829;
                              v7 = v264;
                              v767 = v264;
                              if ( v264 >= 0 )
                                v265 = v827;
                              v829 = v265;
                            }
                            else
                            {
                              v7 = -1073741675;
                              v767 = -1073741675;
                            }
                            if ( v7 < 0 )
                              goto LABEL_327;
                            if ( !*((_QWORD *)&v775 + 1) || (unsigned int)v775 <= 1 )
                              goto LABEL_326;
                            v271 = (unsigned int *)*((_QWORD *)&v775 + 1);
                            *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v775 + 1);
                            while ( 1 )
                            {
                              v272 = *v271;
                              v767 = RtlULongLongAdd((unsigned __int64)v271, 4LL, &dwBytes[1]);
                              v7 = v767;
                              if ( v767 < 0 )
                                break;
                              v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v272, &dwBytes[1]);
                              v7 = v767;
                              if ( v767 < 0 )
                                break;
                              v271 = *(unsigned int **)&dwBytes[1];
                              if ( v273 != -1 )
                              {
                                v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                v7 = v767;
                                if ( v767 >= 0 )
                                {
                                  v275 = *(char **)&dwBytes[1];
                                  v860 = v274;
                                  if ( !v274 )
                                    v275 = 0LL;
                                  v880 = v275;
                                }
                                break;
                              }
                            }
                            if ( v7 < 0 )
                              goto LABEL_327;
                            if ( (unsigned int)v775 > 2 )
                            {
                              v276 = (unsigned int *)*((_QWORD *)&v775 + 1);
                              *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v775 + 1);
                              while ( 1 )
                              {
                                v277 = *v276;
                                v767 = RtlULongLongAdd((unsigned __int64)v276, 4LL, &dwBytes[1]);
                                v7 = v767;
                                if ( v767 < 0 )
                                  break;
                                v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v277, &dwBytes[1]);
                                v7 = v767;
                                if ( v767 < 0 )
                                  break;
                                v276 = *(unsigned int **)&dwBytes[1];
                                if ( (unsigned int)(v279 + 1) >= 2 )
                                {
                                  v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                  v7 = v767;
                                  if ( v767 >= 0 )
                                  {
                                    v281 = *(_QWORD *)&dwBytes[1];
                                    v260 = v280;
                                    if ( !v280 )
                                      v281 = 0LL;
                                    v854 = v280;
                                    v895 = v281;
                                  }
                                  break;
                                }
                              }
                              if ( v7 >= 0 )
                              {
                                dwBytes[0] = 4;
                                v767 = RtlUIntAdd(4u, v278, dwBytes);
                                v7 = v767;
                                if ( v767 < 0 || (v767 = RtlUIntAdd(dwBytes[0], v282, dwBytes), v7 = v767, v767 < 0) )
                                {
                                  v12 = 0LL;
                                }
                                else
                                {
                                  v284 = RtlUIntAdd(dwBytes[0], v283, dwBytes);
                                  v12 = 0LL;
                                  v767 = v284;
                                  v7 = v284;
                                  if ( v284 >= 0 )
                                  {
                                    v767 = RtlUIntAdd(dwBytes[0], 4, dwBytes);
                                    v7 = v767;
                                    if ( v767 >= 0 )
                                    {
                                      v7 = RtlUIntAdd(dwBytes[0], v260, dwBytes);
                                      v767 = v7;
                                      v285 = v831;
                                      if ( v7 >= 0 )
                                        v285 = dwBytes[0];
                                      v831 = v285;
                                      goto LABEL_360;
                                    }
                                  }
                                }
                                v285 = v831;
LABEL_360:
                                if ( v7 < 0 )
                                  goto LABEL_516;
                                if ( v285 > 0x400000 )
                                {
                                  v7 = -2147418113;
LABEL_515:
                                  v767 = v7;
                                  goto LABEL_516;
                                }
                                v789 = v285;
LABEL_328:
                                if ( v7 < 0 )
                                  goto LABEL_516;
                                v266 = v789;
                                v267 = (int)v12;
                                v268 = GetProcessHeap();
                                v269 = (unsigned int *)HeapAlloc(v268, 8u, v266);
                                v12 = 0LL;
                                if ( v269 )
                                {
                                  v270 = v269;
                                  v800 = v269;
                                }
                                else
                                {
                                  v270 = (unsigned int *)v800;
                                  v267 = -1073741801;
                                }
                                v7 = v267 | 0x10000000;
                                v767 = v7;
                                if ( v7 < 0 )
                                  goto LABEL_516;
                                if ( !v158 || !v270 )
                                {
                                  v7 = -2147024809;
                                  goto LABEL_515;
                                }
                                v909 = v789;
                                v907[0] = v158;
                                v908 = v159;
                                v907[1] = v270;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (v288 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v289 = ((__int64 (__fastcall *)(__int64, _QWORD *))v288)(134LL, v907);
                                  v287 = v789;
                                  v12 = 0LL;
                                  v7 = v289 | 0x10000000;
                                  if ( v289 >= 0 )
                                    v287 = v909;
                                  v789 = v287;
                                }
                                else
                                {
                                  v286 = GetLastError();
                                  v12 = 0LL;
                                  v767 = v286;
                                  v7 = v286;
                                  if ( v286 > 0 )
                                  {
                                    v7 = (unsigned __int16)v286 | 0x80070000;
                                    v767 = v7;
                                  }
                                  v287 = v789;
                                  if ( v7 < 0 )
                                  {
LABEL_379:
                                    if ( v7 == -805306333 )
                                    {
                                      v7 = -2147024774;
                                      v767 = -2147024774;
                                      goto LABEL_516;
                                    }
                                    if ( v7 >= 0 )
                                    {
                                      v290 = 0LL;
                                      if ( v287 < 4 )
                                      {
LABEL_383:
                                        v291 = -1073741762;
                                        goto LABEL_436;
                                      }
                                      v292 = *v270;
                                      v293 = v270 + 1;
                                      if ( v270 + 1 < v270 )
                                        goto LABEL_435;
                                      if ( v287 - 4 < (unsigned int)v292 )
                                        goto LABEL_383;
                                      v294 = (unsigned int *)((char *)v293 + v292);
                                      if ( (unsigned int *)((char *)v293 + v292) < v293
                                        || (unsigned int)v292 >= 0xFFFFFFFC )
                                      {
                                        goto LABEL_435;
                                      }
                                      if ( v287 - ((_DWORD)v292 + 4) < 4 )
                                        goto LABEL_383;
                                      v295 = *v294;
                                      v296 = v294 + 1;
                                      v795 = v294 + 1;
                                      if ( v294 + 1 < v294 )
                                        goto LABEL_435;
                                      v297 = v292 + 8;
                                      if ( (int)v292 + 8 < (unsigned int)(v292 + 4) )
                                        goto LABEL_435;
                                      if ( v287 - v297 < (unsigned int)v295 )
                                        goto LABEL_383;
                                      v298 = (unsigned int *)((char *)v296 + v295);
                                      if ( (unsigned int *)((char *)v296 + v295) < v296 )
                                        goto LABEL_435;
                                      v299 = v295 + v297;
                                      if ( (unsigned int)v295 + v297 < v297 )
                                        goto LABEL_435;
                                      if ( v287 - v299 < 4 )
                                        goto LABEL_383;
                                      v300 = *v298;
                                      v783 = v298 + 1;
                                      if ( v298 + 1 < v298 )
                                        goto LABEL_435;
                                      v301 = v299 + 4;
                                      if ( v299 + 4 < v299 )
                                        goto LABEL_435;
                                      if ( v287 - v301 < (unsigned int)v300 )
                                        goto LABEL_383;
                                      if ( (unsigned int)v300 + v301 < v301 )
                                      {
LABEL_435:
                                        v291 = -1073741675;
                                        goto LABEL_436;
                                      }
                                      if ( v287 != (_DWORD)v300 + v301
                                        || (unsigned int)(v292 + v300 + v295) + 12LL != v287 )
                                      {
                                        goto LABEL_383;
                                      }
                                      v302 = GetProcessHeap();
                                      v303 = HeapAlloc(v302, 8u, 0x30uLL);
                                      v12 = 0LL;
                                      v304 = v303;
                                      if ( !v303 )
                                      {
                                        v291 = -1073741801;
LABEL_425:
                                        if ( v291 >= 0 )
                                        {
                                          v812 = v290;
                                          v290 = 0LL;
                                        }
                                        if ( v290 )
                                        {
                                          v320 = (void *)v290[1];
                                          if ( v320 )
                                          {
                                            v321 = GetProcessHeap();
                                            HeapFree(v321, 0, v320);
                                            v290[1] = 0LL;
                                          }
                                          v322 = (void *)v290[3];
                                          if ( v322 )
                                          {
                                            v323 = GetProcessHeap();
                                            HeapFree(v323, 0, v322);
                                            v290[3] = 0LL;
                                          }
                                          v324 = (void *)v290[5];
                                          if ( v324 )
                                          {
                                            v325 = GetProcessHeap();
                                            HeapFree(v325, 0, v324);
                                            v290[5] = 0LL;
                                          }
                                          v326 = GetProcessHeap();
                                          HeapFree(v326, 0, v290);
                                          v12 = 0LL;
                                        }
LABEL_436:
                                        v7 = v291 | 0x10000000;
                                        v767 = v7;
                                        if ( v7 < 0 )
                                          goto LABEL_516;
                                        v327 = 0LL;
                                        v821 = 0LL;
                                        v328 = 0;
                                        v868 = 0LL;
                                        if ( !v812
                                          || (v329 = (unsigned __int8 *)*((_QWORD *)v812 + 1), (v783 = v329) == 0LL)
                                          || !*(_DWORD *)v812 )
                                        {
                                          v328 = -1073741811;
                                          goto LABEL_478;
                                        }
                                        v330 = *(unsigned int *)v812;
                                        dwBytes[1] = 0;
                                        if ( !v330 )
                                          goto LABEL_475;
                                        v331 = (DirectUI *)(v330 - 8);
                                        v790 = v331;
                                        v332 = DirectUI::HAlloc(v331);
                                        v12 = 0LL;
                                        v795 = v332;
                                        v334 = (DirectUI *)v332;
                                        if ( !v332 )
                                        {
                                          v327 = v821;
                                          goto LABEL_475;
                                        }
                                        v782 = 0;
                                        v335 = 0;
                                        v336 = v329;
                                        v772 = 0;
                                        v337 = v334;
                                        v338 = 0;
                                        v339 = 0;
                                        v340 = (unsigned __int8)v331 & 7;
                                        if ( ((unsigned __int8)v331 & 7) != 0 )
                                        {
                                          v778 = -1;
                                          v341 = 0;
                                          dwBytes[0] = 0;
                                          v777 = 0;
                                          v342 = 56;
                                          do
                                          {
                                            v343 = *v336;
                                            if ( v339 >= 4 )
                                              v341 |= v343 << v342;
                                            else
                                              v338 |= v343 << (v342 - 32);
                                            ++v336;
                                            ++v339;
                                            v342 -= 8;
                                          }
                                          while ( v339 < v340 );
                                          v777 = v338;
                                          v12 = 0LL;
                                          dwBytes[0] = v341;
                                          v338 ^= 0x9612A092;
                                          v344 = v341 ^ 0xEDC2E29B;
                                          v782 = v338;
                                          v778 = v341 ^ 0xEDC2E29B;
                                          v345 = 0;
                                          if ( ((unsigned __int8)v331 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v345 >= 4 )
                                              {
                                                v344 = __ROL4__(v344, 8);
                                                *(_BYTE *)v337 = v344;
                                              }
                                              else
                                              {
                                                v338 = __ROL4__(v338, 8);
                                                *(_BYTE *)v337 = v338;
                                              }
                                              v337 = (DirectUI *)((char *)v337 + 1);
                                              ++v345;
                                            }
                                            while ( v345 < v340 );
                                            v338 = v782;
                                            v344 = v778;
                                          }
                                          v333 = (unsigned int)(v340 - 4);
                                          if ( v340 - 4 <= 0 )
                                          {
                                            v339 = 0;
                                            v778 = 0;
                                            if ( (v333 & 0x80000000) != 0LL )
                                            {
                                              v333 = (unsigned int)(-8 * v333);
                                              v338 = v338 >> v333 << v333;
                                              v782 = v338;
                                            }
LABEL_461:
                                            v346 = (unsigned __int64)v331 >> 3;
                                            if ( (unsigned __int64)v331 >> 3 )
                                            {
                                              v347 = dwBytes[0];
                                              v348 = (char *)v337 + 7;
                                              v349 = v777;
                                              v350 = v336 + 2;
                                              do
                                              {
                                                v351 = *(v350 - 1) | (*(v350 - 2) << 8);
                                                v352 = v350[2] << 8;
                                                v353 = *v350;
                                                v350 += 8;
                                                v354 = *(v350 - 7) | ((v353 | (v351 << 8)) << 8);
                                                v355 = v354 ^ v338;
                                                v356 = *(v350 - 3) | ((*(v350 - 4) | ((*(v350 - 5) | v352) << 8)) << 8);
                                                v357 = v355 ^ v356 ^ v339 ^ 0xA1FA10AF;
                                                v358 = (__ROL4__(v357, 10) + 3869 * __ROL4__(v357 + 1510006862, 5)) ^ v355;
                                                v359 = (42495 * __ROR4__(v358 + 67440413, 9) - __ROL4__(v358, 2)) ^ v357;
                                                v360 = (8114 * (v359 - 3869) - (v359 >> 13)) ^ v358;
                                                v361 = (1029 * __ROL4__(v360 ^ 0xA5FF, 6) - __ROL4__(v360, 2)) ^ v359;
                                                v362 = (67440413 - (v361 ^ 0xA5FF1FB2)) ^ v360;
                                                v363 = (42495 * (v362 ^ 0xF1D)) ^ __ROR4__(v362, 6) ^ v361;
                                                v364 = (__ROL4__(v363, 2) + 8114 * __ROR4__(v363 + 67440413, 15)) ^ v362;
                                                v365 = (1029 * __ROR4__(v364 + 1510006862, 14) - __ROL4__(v364, 8)) ^ v363;
                                                v366 = __ROR4__(v365, 10) ^ (3869 * __ROR4__(v365 ^ 0xA5FF1FB2, 12)) ^ v364;
                                                v367 = (v366 >> 10) ^ (42495 * (v366 ^ 0x405)) ^ v365;
                                                v368 = (1029 * (__ROR4__(~v367, 5) + 8114)) ^ v366;
                                                v369 = v368 ^ v367 ^ 0xA1FA10AF;
                                                v370 = (__ROR4__(v369, 16) + 3869 * __ROL4__(v369 - 1510006862, 13)) ^ v368;
                                                v371 = (42495 * __ROR4__(v370 - 67440413, 6) - __ROR4__(v370, 4)) ^ v369;
                                                v372 = (8114 * __ROR4__(67440413 - v371, 8) - __ROR4__(v371, 10)) ^ v370;
                                                v373 = (1029 * (v372 ^ 0x1FB2) + __ROR4__(v372, 11)) ^ v371;
                                                v374 = v372 ^ (v373 - 3869) ^ 0xA5FF1FB2;
                                                v375 = (42495 * (v372 ^ (v373 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v374, 7) ^ v373;
                                                v376 = ((v375 >> 5) + 8114 * (v375 ^ 0xA5FF)) ^ v374;
                                                v377 = (1029 * (v376 ^ 0xF1D) - __ROR4__(v376, 11)) ^ v375;
                                                v378 = (__ROL4__(v377, 2) + 3869 * __ROR4__(v377 + 1510006862, 9)) ^ v376;
                                                v379 = (v378 >> 14) ^ (42495 * (v378 ^ 0xF1D)) ^ v377;
                                                v778 = v347 ^ v379;
                                                v347 = v356;
                                                v333 = v349 ^ (8114 * __ROL4__(v379 ^ 0x4050F1D, 5) - (v379 >> 2));
                                                v349 = v354;
                                                v782 = v333 ^ v378;
                                                *(v348 - 4) = v333 ^ v378;
                                                v782 = __ROR4__(v782, 8);
                                                *v348 = v778;
                                                v348 += 8;
                                                v778 = __ROR4__(v778, 8);
                                                *(v348 - 13) = v782;
                                                v782 = __ROR4__(v782, 8);
                                                *(v348 - 9) = v778;
                                                v778 = __ROR4__(v778, 8);
                                                *(v348 - 14) = v782;
                                                v782 = __ROR4__(v782, 8);
                                                *(v348 - 10) = v778;
                                                v778 = __ROR4__(v778, 8);
                                                *(v348 - 15) = v782;
                                                *(v348 - 11) = v778;
                                                v338 = __ROR4__(v782, 8);
                                                v339 = __ROR4__(v778, 8);
                                                v782 = v338;
                                                v778 = v339;
                                                --v346;
                                              }
                                              while ( v346 );
                                              v335 = v772;
                                              v12 = 0LL;
                                              v328 = 0;
                                              v331 = v790;
                                              v334 = (DirectUI *)v795;
                                            }
                                            v380 = 0LL;
                                            if ( v331 )
                                            {
                                              do
                                                v335 ^= *((_BYTE *)v334 + v380++);
                                              while ( v380 < (unsigned __int64)v331 );
                                            }
                                            if ( v335 == *(_QWORD *)((char *)v783 + (_QWORD)v331) )
                                            {
                                              v381 = dwBytes[1];
                                              v327 = v334;
                                              v821 = v334;
                                              v334 = 0LL;
                                              v868 = v331;
                                            }
                                            else
                                            {
                                              v327 = v821;
                                              v381 = -1073425151;
                                            }
                                            if ( v334 )
                                            {
                                              DirectUI::HFree(v334, (void *)v333);
                                              v327 = v821;
                                              v12 = 0LL;
                                            }
                                            if ( v381 >= 0 )
                                            {
                                              pcchLength = (size_t)v327;
                                              v327 = 0LL;
                                              v821 = 0LL;
                                              v802 = (unsigned int)v868;
                                              goto LABEL_476;
                                            }
LABEL_475:
                                            v328 = -1073741823;
LABEL_476:
                                            if ( v327 )
                                            {
                                              v382 = GetProcessHeap();
                                              HeapFree(v382, 0, v327);
                                              v12 = 0LL;
                                              v821 = 0LL;
                                            }
LABEL_478:
                                            v7 = v328 | 0x10000000;
                                            v767 = v7;
                                            if ( v7 < 0 )
                                              goto LABEL_516;
                                            *(_QWORD *)&dwBytes[1] = pcchLength;
                                            dwBytes[0] = 0;
                                            if ( v802 >= 4 )
                                            {
                                              LODWORD(v783) = *(_DWORD *)pcchLength;
                                              v384 = RtlULongLongAdd(pcchLength, 4LL, &dwBytes[1]);
                                              if ( v384 < 0 )
                                                goto LABEL_514;
                                              v384 = RtlUIntAdd(0, v383, dwBytes);
                                              if ( v384 < 0 )
                                                goto LABEL_514;
                                              if ( v802 - dwBytes[0] >= (unsigned int)v385 )
                                              {
                                                v386 = (unsigned int)**(_DWORD **)&dwBytes[1];
                                                v384 = RtlULongLongAdd(
                                                         *(unsigned __int64 *)&dwBytes[1],
                                                         v385,
                                                         &dwBytes[1]);
                                                if ( v384 < 0 )
                                                  goto LABEL_514;
                                                v384 = RtlUIntAdd(dwBytes[0], v387, dwBytes);
                                                if ( v384 < 0 )
                                                  goto LABEL_514;
                                                if ( v802 - dwBytes[0] >= (unsigned int)v386 )
                                                {
                                                  v384 = RtlUIntAdd(dwBytes[0], v386, dwBytes);
                                                  if ( v384 < 0 )
                                                    goto LABEL_514;
                                                  v389 = *(DirectUI **)&dwBytes[1];
                                                  if ( v388 + (unsigned __int64)v802 >= v386 + *(_QWORD *)&dwBytes[1]
                                                    && v802 + v388 - v386 - *(_QWORD *)&dwBytes[1] < 8 )
                                                  {
                                                    v390 = v12;
                                                    v384 = (int)v12;
                                                    v391 = (unsigned int)v12;
                                                    if ( !*(_QWORD *)&dwBytes[1] )
                                                    {
LABEL_502:
                                                      if ( (_DWORD)v386 )
                                                      {
                                                        v399 = GetProcessHeap();
                                                        v400 = (char *)HeapAlloc(v399, 8u, v386);
                                                        v12 = 0LL;
                                                        v390 = v400;
                                                        if ( !v400 )
                                                        {
                                                          v384 = -1073741801;
                                                          goto LABEL_511;
                                                        }
                                                        v384 = 0;
                                                      }
                                                      if ( v389 )
                                                      {
                                                        memcpy_0(v390, v389, v386);
                                                        v12 = 0LL;
                                                      }
                                                      *((_QWORD *)&v799 + 1) = v390;
                                                      *(_QWORD *)&v799 = __PAIR64__(v386, v391);
LABEL_511:
                                                      if ( v384 < 0 || (_DWORD)v783 == (_DWORD)v799 )
                                                        goto LABEL_514;
                                                      goto LABEL_513;
                                                    }
                                                    v384 = RtlULongLongAdd(
                                                             *(unsigned __int64 *)&dwBytes[1],
                                                             (unsigned int)v386,
                                                             &v790);
                                                    if ( v384 < 0 )
                                                      goto LABEL_511;
                                                    v393 = (unsigned __int64)v790;
                                                    if ( v389 < v790 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        v384 = RtlULongLongAdd((unsigned __int64)v392, 4LL, &v790);
                                                        if ( v384 < 0 )
                                                          break;
                                                        if ( (unsigned __int64)v790 > v395 )
                                                          goto LABEL_505;
                                                        v396 = RtlUIntAdd(4u, *v394, &dwBytes[1]);
                                                        v384 = v396;
                                                        if ( v396 >= 0 )
                                                          v398 = dwBytes[1];
                                                        v858 = v398;
                                                        if ( v396 < 0 )
                                                          break;
                                                        v384 = RtlULongLongAdd(v397, v398, &v795);
                                                        if ( v384 < 0 )
                                                          break;
                                                        v392 = v795;
                                                        if ( (unsigned __int64)v795 > v393 )
                                                          goto LABEL_505;
                                                        ++v391;
                                                        if ( (unsigned __int64)v795 >= v393 )
                                                          goto LABEL_500;
                                                      }
                                                      v12 = 0LL;
                                                      goto LABEL_511;
                                                    }
LABEL_500:
                                                    if ( v392 == (void *)v393 )
                                                    {
                                                      v12 = 0LL;
                                                      goto LABEL_502;
                                                    }
LABEL_505:
                                                    v384 = -1073741811;
                                                    v12 = 0LL;
LABEL_514:
                                                    v7 = v384 | 0x10000000;
                                                    goto LABEL_515;
                                                  }
                                                }
                                              }
                                            }
LABEL_513:
                                            v384 = -1073741762;
                                            goto LABEL_514;
                                          }
                                          v339 = v344 >> (8 * (4 - (v340 - 4))) << (8 * (4 - (v340 - 4)));
                                        }
                                        else
                                        {
                                          dwBytes[0] = -1;
                                          v777 = 0;
                                        }
                                        v778 = v339;
                                        goto LABEL_461;
                                      }
                                      v291 = 0;
                                      if ( v800 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v303 = 0;
                                        v303[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v303 = v292;
                                        v305 = GetProcessHeap();
                                        v306 = HeapAlloc(v305, 8u, v292);
                                        v12 = 0LL;
                                        if ( !v306 )
                                        {
LABEL_405:
                                          v291 = -1073741801;
                                          goto LABEL_417;
                                        }
                                        v304[1] = v306;
                                        memcpy_0(v306, (char *)v800 + 4, v292);
                                        v12 = 0LL;
                                      }
                                      v307 = v795;
                                      if ( v795 )
                                      {
                                        *((_DWORD *)v304 + 4) = v295;
                                        v308 = GetProcessHeap();
                                        v309 = HeapAlloc(v308, 8u, v295);
                                        v12 = 0LL;
                                        if ( !v309 )
                                          goto LABEL_405;
                                        v304[3] = v309;
                                        v291 = 0;
                                        memcpy_0(v309, v307, v295);
                                        v12 = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v304 + 4) = 0;
                                        v304[3] = 0LL;
                                      }
                                      v310 = v783;
                                      if ( v783 )
                                      {
                                        *((_DWORD *)v304 + 8) = v300;
                                        v311 = GetProcessHeap();
                                        v312 = HeapAlloc(v311, 8u, v300);
                                        v12 = 0LL;
                                        if ( !v312 )
                                          goto LABEL_405;
                                        v304[5] = v312;
                                        v291 = 0;
                                        memcpy_0(v312, v310, v300);
                                        v12 = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v304 + 8) = 0;
                                        v304[5] = 0LL;
                                      }
                                      v290 = v304;
                                      v304 = 0LL;
LABEL_417:
                                      if ( v304 )
                                      {
                                        v313 = (void *)v304[1];
                                        if ( v313 )
                                        {
                                          v314 = GetProcessHeap();
                                          HeapFree(v314, 0, v313);
                                          v304[1] = 0LL;
                                        }
                                        v315 = (void *)v304[3];
                                        if ( v315 )
                                        {
                                          v316 = GetProcessHeap();
                                          HeapFree(v316, 0, v315);
                                          v304[3] = 0LL;
                                        }
                                        v317 = (void *)v304[5];
                                        if ( v317 )
                                        {
                                          v318 = GetProcessHeap();
                                          HeapFree(v318, 0, v317);
                                          v304[5] = 0LL;
                                        }
                                        v319 = GetProcessHeap();
                                        HeapFree(v319, 0, v304);
                                        v12 = 0LL;
                                      }
                                      goto LABEL_425;
                                    }
LABEL_516:
                                    v401 = v801;
                                    if ( v801 )
                                    {
                                      v402 = GetProcessHeap();
                                      HeapFree(v402, 0, v401);
                                      v12 = 0LL;
                                    }
                                    v403 = v838;
                                    if ( v838 )
                                    {
                                      v404 = (void *)*((_QWORD *)v838 + 1);
                                      if ( v404 )
                                      {
                                        v405 = GetProcessHeap();
                                        HeapFree(v405, 0, v404);
                                        v403[1] = 0LL;
                                      }
                                      v406 = (void *)v403[3];
                                      if ( v406 )
                                      {
                                        v407 = GetProcessHeap();
                                        HeapFree(v407, 0, v406);
                                        v403[3] = 0LL;
                                      }
                                      v408 = (void *)v403[5];
                                      if ( v408 )
                                      {
                                        v409 = GetProcessHeap();
                                        HeapFree(v409, 0, v408);
                                        v403[5] = 0LL;
                                      }
                                      v410 = GetProcessHeap();
                                      HeapFree(v410, 0, v403);
                                      v12 = 0LL;
                                      v838 = 0LL;
                                    }
                                    v411 = (void *)v773;
                                    if ( v773 )
                                    {
                                      v412 = GetProcessHeap();
                                      HeapFree(v412, 0, v411);
                                      v12 = 0LL;
                                    }
                                    v413 = v800;
                                    if ( v800 )
                                    {
                                      v414 = GetProcessHeap();
                                      HeapFree(v414, 0, v413);
                                      v12 = 0LL;
                                    }
                                    v415 = v812;
                                    if ( v812 )
                                    {
                                      v416 = (void *)*((_QWORD *)v812 + 1);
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
                                    }
                                    v423 = (void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      v424 = GetProcessHeap();
                                      HeapFree(v424, 0, v423);
                                      v12 = 0LL;
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_544;
                                    if ( !(_DWORD)v799 )
                                    {
LABEL_542:
                                      v7 = -1073425151;
LABEL_543:
                                      v767 = v7;
LABEL_544:
                                      LODWORD(v3) = (_DWORD)psz;
                                      goto LABEL_115;
                                    }
                                    if ( *((char **)&v799 + 1) == v12 || (unsigned int)v799 <= (unsigned int)v12 )
                                    {
                                      v7 = -1073741811;
                                      v767 = -1073741811;
                                    }
                                    else
                                    {
                                      pcchLength = *((_QWORD *)&v799 + 1);
                                      v767 = RtlULongLongAdd(*((unsigned __int64 *)&v799 + 1), 4LL, &pcchLength);
                                      v7 = v767;
                                      if ( v767 < 0 )
                                      {
                                        v426 = v839;
                                        v427 = v896;
                                      }
                                      else
                                      {
                                        v427 = (int *)pcchLength;
                                        v839 = v426;
                                        if ( !v426 )
                                          v427 = (int *)v12;
                                        v896 = v427;
                                      }
                                      if ( v767 < 0 )
                                        goto LABEL_544;
                                      if ( v426 != v425 )
                                        goto LABEL_555;
                                      v804 = *v427;
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_544;
                                    v7 = v804;
                                    if ( v804 == -805306333 )
                                      v7 = -2147024774;
                                    v767 = v7;
                                    v804 = v7;
                                    if ( v7 != -2147024774 && v7 < 0 )
                                      goto LABEL_544;
                                    if ( (_DWORD)v799 != 6 )
                                      goto LABEL_542;
                                    if ( *((char **)&v799 + 1) == v12 )
                                    {
                                      v7 = -1073741811;
                                      v767 = -1073741811;
                                    }
                                    else
                                    {
                                      v428 = *((_QWORD *)&v799 + 1);
                                      *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v799 + 1);
                                      do
                                      {
                                        v767 = RtlULongLongAdd(v428, 4LL, &dwBytes[1]);
                                        v7 = v767;
                                        if ( v767 < 0 )
                                          goto LABEL_573;
                                        v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v429, &dwBytes[1]);
                                        v7 = v767;
                                        if ( v767 < 0 )
                                          goto LABEL_573;
                                        v428 = *(_QWORD *)&dwBytes[1];
                                      }
                                      while ( v430 == -1 );
                                      v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                      v7 = v767;
                                      if ( v767 < 0 )
                                      {
LABEL_573:
                                        v431 = v841;
                                        v432 = v884;
                                        goto LABEL_574;
                                      }
                                      v432 = *(char **)&dwBytes[1];
                                      v841 = v431;
                                      if ( !v431 )
                                        v432 = v12;
                                      v884 = v432;
LABEL_574:
                                      if ( v7 < 0 )
                                        goto LABEL_544;
                                      if ( v431 != 8 )
                                        goto LABEL_555;
                                      v894 = *(_QWORD *)v432;
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_544;
                                    if ( *((char **)&v799 + 1) == v12 )
                                    {
                                      v7 = -1073741811;
                                      v767 = -1073741811;
                                      goto LABEL_592;
                                    }
                                    v433 = *((_QWORD *)&v799 + 1);
                                    *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v799 + 1);
                                    do
                                    {
                                      v767 = RtlULongLongAdd(v433, 4LL, &dwBytes[1]);
                                      v7 = v767;
                                      if ( v767 < 0 )
                                        goto LABEL_588;
                                      v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v434, &dwBytes[1]);
                                      v7 = v767;
                                      if ( v767 < 0 )
                                        goto LABEL_588;
                                      v433 = *(_QWORD *)&dwBytes[1];
                                    }
                                    while ( (unsigned int)(v435 + 1) < 2 );
                                    v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                    v7 = v767;
                                    if ( v767 < 0 )
                                    {
LABEL_588:
                                      v436 = v850;
                                      v437 = v900;
                                      goto LABEL_589;
                                    }
                                    v437 = *(char **)&dwBytes[1];
                                    v850 = v436;
                                    if ( !v436 )
                                      v437 = v12;
                                    v900 = v437;
LABEL_589:
                                    if ( v7 < 0 )
                                      goto LABEL_544;
                                    if ( v436 == 4 )
                                    {
                                      v853 = *(_DWORD *)v437;
LABEL_592:
                                      if ( v7 < 0 )
                                        goto LABEL_544;
                                      if ( *((char **)&v799 + 1) == v12 )
                                      {
                                        v7 = -1073741811;
                                        goto LABEL_543;
                                      }
                                      v438 = *((_QWORD *)&v799 + 1);
                                      *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v799 + 1);
                                      while ( 1 )
                                      {
                                        v767 = RtlULongLongAdd(v438, 4LL, &dwBytes[1]);
                                        v7 = v767;
                                        if ( v767 < 0 )
                                          break;
                                        v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v439, &dwBytes[1]);
                                        v7 = v767;
                                        if ( v767 < 0 )
                                          break;
                                        v438 = *(_QWORD *)&dwBytes[1];
                                        if ( (unsigned int)(v440 + 1) >= 3 )
                                        {
                                          v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                          v7 = v767;
                                          if ( v767 >= 0 )
                                          {
                                            v442 = *(_QWORD *)&dwBytes[1];
                                            v851 = v441;
                                            if ( !v441 )
                                              v442 = 0LL;
                                            v886 = v442;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v7 >= 0 )
                                      {
                                        v443 = (unsigned int *)*((_QWORD *)&v799 + 1);
                                        *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v799 + 1);
                                        do
                                        {
                                          v444 = *v443;
                                          v767 = RtlULongLongAdd((unsigned __int64)v443, 4LL, &dwBytes[1]);
                                          v7 = v767;
                                          if ( v767 < 0 )
                                            goto LABEL_612;
                                          v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v444, &dwBytes[1]);
                                          v7 = v767;
                                          if ( v767 < 0 )
                                            goto LABEL_612;
                                          v443 = *(unsigned int **)&dwBytes[1];
                                        }
                                        while ( (unsigned int)(v445 + 1) < 4 );
                                        v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                        v7 = v767;
                                        if ( v767 < 0 )
                                        {
LABEL_612:
                                          v446 = v843;
                                          v447 = v898;
                                          goto LABEL_613;
                                        }
                                        v447 = *(unsigned int **)&dwBytes[1];
                                        v843 = v446;
                                        if ( !v446 )
                                          v447 = 0LL;
                                        v898 = v447;
LABEL_613:
                                        if ( v7 < 0 )
                                        {
                                          v448 = v859;
                                        }
                                        else
                                        {
                                          if ( v446 != 4 )
                                          {
LABEL_615:
                                            v7 = -1073741789;
LABEL_616:
                                            v767 = v7;
                                            goto LABEL_617;
                                          }
                                          v448 = *v447;
                                          v859 = *v447;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_617;
                                        v449 = (unsigned int *)*((_QWORD *)&v799 + 1);
                                        *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v799 + 1);
                                        do
                                        {
                                          v450 = *v449;
                                          v767 = RtlULongLongAdd((unsigned __int64)v449, 4LL, &dwBytes[1]);
                                          v7 = v767;
                                          if ( v767 < 0 )
                                            goto LABEL_629;
                                          v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v450, &dwBytes[1]);
                                          v7 = v767;
                                          if ( v767 < 0 )
                                            goto LABEL_629;
                                          v449 = *(unsigned int **)&dwBytes[1];
                                        }
                                        while ( (unsigned int)(v453 + 1) < 5 );
                                        v767 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                        v7 = v767;
                                        if ( v767 < 0 )
                                        {
LABEL_629:
                                          v454 = v845;
                                          v455 = v888;
                                          goto LABEL_630;
                                        }
                                        v455 = *(_DWORD **)&dwBytes[1];
                                        v845 = v454;
                                        if ( !v454 )
                                          v455 = 0LL;
                                        v888 = v455;
LABEL_630:
                                        if ( v7 < 0 )
                                        {
                                          v456 = v833;
                                        }
                                        else
                                        {
                                          if ( v454 != 4 )
                                            goto LABEL_615;
                                          v456 = *v455;
                                          v833 = *v455;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_617;
                                        if ( v870 != v894 )
                                        {
                                          v7 = -1073425151;
                                          goto LABEL_616;
                                        }
                                        v832 = v853;
                                        v828 = v448;
                                        v813 = v456;
                                        if ( v448 <= 4 && v451 <= 4 )
                                        {
                                          memcpy_0(v867, v452, v451);
                                          v12 = 0LL;
                                          if ( v804 )
                                            v7 = v804;
                                          goto LABEL_543;
                                        }
                                        v7 = -2147024774;
                                        v767 = -2147024774;
                                      }
LABEL_617:
                                      LODWORD(v3) = (_DWORD)psz;
                                      v12 = 0LL;
                                      goto LABEL_115;
                                    }
LABEL_555:
                                    v7 = -1073741789;
                                    goto LABEL_543;
                                  }
                                  v7 = -2147467259;
                                }
                                v767 = v7;
                                goto LABEL_379;
                              }
                            }
                            else
                            {
LABEL_326:
                              v7 = -1073741811;
                              v767 = -1073741811;
                            }
LABEL_327:
                            v12 = 0LL;
                            goto LABEL_328;
                          }
                        }
LABEL_201:
                        if ( v7 < 0 )
                          goto LABEL_115;
                        goto LABEL_202;
                      }
                      v133 = (int *)*((_QWORD *)&v775 + 1);
                      v773 = *((_QWORD *)&v775 + 1);
                      if ( (_DWORD)v775 )
                      {
                        while ( 1 )
                        {
                          v134 = RtlUIntAdd(v60, *v133, &dwBytes[1]);
                          v767 = v134;
                          v7 = v134;
                          if ( v134 >= 0 )
                            v136 = dwBytes[1];
                          v818 = v136;
                          if ( v134 < 0 )
                            break;
                          v767 = RtlULongLongAdd(v135, v136, &v773);
                          v7 = v767;
                          if ( v767 < 0 )
                            break;
                          v133 = (int *)v773;
                          if ( v137 + 1 >= (unsigned int)v775 )
                            goto LABEL_196;
                        }
                        v12 = 0LL;
                        goto LABEL_201;
                      }
LABEL_196:
                      v138 = RtlULongLongAdd((unsigned __int64)v133, v60, &v792);
                      v12 = 0LL;
                      v767 = v138;
                      v7 = v138;
                      if ( v138 < 0 )
                        goto LABEL_201;
                      if ( (unsigned __int64)(v139 + 2) <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
                      {
                        v140 = v792;
                        *v139 = v60;
                        *v140 = v830;
                        LODWORD(v775) = v775 + 1;
                        goto LABEL_201;
                      }
LABEL_178:
                      v7 = -1073741789;
                      v767 = -1073741789;
                      goto LABEL_115;
                    }
                  }
                }
                else
                {
                  v123 = (int *)*((_QWORD *)&v775 + 1);
                  v773 = *((_QWORD *)&v775 + 1);
                  if ( (_DWORD)v775 )
                  {
                    while ( 1 )
                    {
                      v124 = RtlUIntAdd(v60, *v123, &dwBytes[1]);
                      v767 = v124;
                      v7 = v124;
                      if ( v124 >= 0 )
                        v126 = dwBytes[1];
                      v819 = v126;
                      if ( v124 < 0 )
                        break;
                      v767 = RtlULongLongAdd(v125, v126, &v773);
                      v7 = v767;
                      if ( v767 < 0 )
                        break;
                      v123 = (int *)v773;
                      if ( v127 + 1 >= (unsigned int)v775 )
                        goto LABEL_176;
                    }
                    v12 = 0LL;
                  }
                  else
                  {
LABEL_176:
                    v128 = RtlULongLongAdd((unsigned __int64)v123, v60, &v792);
                    v12 = 0LL;
                    v767 = v128;
                    v7 = v128;
                    if ( v128 >= 0 )
                    {
                      if ( (unsigned __int64)(v129 + 2) > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
                        goto LABEL_178;
                      v130 = v792;
                      *v129 = v60;
                      *v130 = v823;
                      LODWORD(v775) = v775 + 1;
                    }
                  }
                }
              }
              else
              {
                v7 = -1073741811;
                v767 = -1073741811;
              }
              if ( v7 < 0 )
                goto LABEL_115;
              goto LABEL_183;
            }
LABEL_108:
            v8 = (wchar_t *)v3;
            LODWORD(v3) = (_DWORD)psz;
LABEL_116:
            v9 = v771;
            goto LABEL_117;
          }
        }
LABEL_91:
        if ( v7 < 0 )
          goto LABEL_108;
        goto LABEL_92;
      }
      v62 = (int *)*((_QWORD *)&v775 + 1);
      v773 = *((_QWORD *)&v775 + 1);
      if ( (_DWORD)v775 )
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(4u, *v62, &dwBytes[1]);
          v767 = v63;
          v7 = v63;
          if ( v63 >= 0 )
            v66 = dwBytes[1];
          v811 = v66;
          if ( v63 < 0 )
            break;
          v767 = RtlULongLongAdd(v65, v66, &v773);
          v7 = v767;
          if ( v767 < 0 )
            goto LABEL_86;
          v62 = (int *)v773;
          if ( v67 + 1 >= (unsigned int)v775 )
            goto LABEL_83;
        }
        v12 = 0LL;
        v60 = v64;
        goto LABEL_91;
      }
LABEL_83:
      v68 = RtlULongLongAdd((unsigned __int64)v62, 4LL, &v792);
      v12 = 0LL;
      v767 = v68;
      v7 = v68;
      if ( v68 < 0 )
      {
        v60 = v48;
        goto LABEL_91;
      }
      if ( (unsigned __int64)v69 + v17 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
        goto LABEL_47;
      v70 = v792;
      *v69 = v17;
      memcpy_0(v70, v16, v17);
      LODWORD(v775) = v775 + 1;
LABEL_86:
      v12 = 0LL;
    }
    else
    {
      v7 = -1073741811;
      v767 = -1073741811;
    }
    v60 = 4LL;
    goto LABEL_91;
  }
  v5 = -2147024809;
LABEL_1050:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v848);
  if ( v5 < 0 || !v913 )
    v4 = 0;
  *v2 = v4;
  if ( v5 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        11LL,
        &WPP_5b76505d10b46247c4cfcd6f2a05c3a3_Traceguids,
        (unsigned int)v5);
  }
  else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_Sl(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v764, v765, (_DWORD)v3, v4);
  }
  return (unsigned int)v5;
}
