/*
 * XREFs of ?_EnsureForcedWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180073088
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180072D0C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D8DAC (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800DD690 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     ?CCalculateFileChecksum_CreateInstance@@YAJPEAPEAUICalculateFileChecksum@@@Z @ 0x18058323C (-CCalculateFileChecksum_CreateInstance@@YAJPEAPEAUICalculateFileChecksum@@@Z.c)
 */

void __fastcall CDesktopBrowser::_EnsureForcedWallpaper(CDesktopBrowser *this, unsigned int a2)
{
  CDesktopBrowser *v2; // r14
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
  int v114; // eax
  unsigned __int8 *v115; // r13
  unsigned __int64 v116; // r14
  int v117; // r15d
  unsigned int *v118; // r12
  unsigned __int64 v119; // rdx
  int v120; // edi
  unsigned int v121; // eax
  unsigned int v122; // ebx
  HANDLE v123; // rax
  char *v124; // rax
  char *v125; // rbx
  size_t v126; // rcx
  _QWORD *v127; // rsi
  _BYTE *v128; // rax
  char *v129; // r12
  unsigned __int8 v130; // dl
  unsigned __int64 i; // rcx
  int v132; // edi
  unsigned __int8 *v133; // r9
  _BYTE *v134; // r10
  int v135; // r13d
  int v136; // r8d
  unsigned __int64 v137; // r15
  int v138; // esi
  _BYTE *v139; // r12
  unsigned __int8 *v140; // r14
  int v141; // r11d
  int v142; // r10d
  int v143; // eax
  int v144; // r11d
  int v145; // r10d
  int v146; // edi
  unsigned int v147; // ebx
  int v148; // edi
  unsigned int v149; // ebx
  unsigned int v150; // edi
  unsigned int v151; // ebx
  int v152; // edi
  int v153; // ebx
  unsigned int v154; // r9d
  int v155; // ebx
  int v156; // r9d
  unsigned int v157; // ebx
  unsigned int v158; // r9d
  unsigned int v159; // ebx
  int v160; // r9d
  int v161; // ebx
  int v162; // r9d
  int v163; // ebx
  int v164; // r9d
  int v165; // ebx
  int v166; // r9d
  int v167; // ebx
  unsigned int v168; // r9d
  int v169; // ebx
  unsigned int v170; // edi
  HANDLE v171; // rax
  _DWORD *v172; // rax
  _DWORD *v173; // rbx
  HANDLE v174; // rax
  void *v175; // rax
  HANDLE v176; // rax
  _OWORD *v177; // rax
  HANDLE v178; // rax
  _QWORD *v179; // rax
  int v180; // edi
  HANDLE v181; // rax
  const void **v182; // rsi
  int v183; // edi
  unsigned int v184; // eax
  unsigned int v185; // ebx
  HANDLE v186; // rax
  _DWORD *v187; // rax
  void *v188; // rbx
  void *v189; // rcx
  void *v190; // rcx
  int v191; // eax
  unsigned int v192; // ecx
  unsigned int v193; // eax
  int v194; // eax
  unsigned int v195; // r9d
  char *v196; // r13
  unsigned int *v197; // rcx
  unsigned int v198; // esi
  int v199; // r10d
  int v200; // r10d
  void *v201; // rax
  unsigned int *v202; // rcx
  unsigned int v203; // esi
  unsigned int v204; // r9d
  int v205; // r10d
  int v206; // r10d
  void *v207; // rax
  unsigned int v208; // r11d
  unsigned int v209; // eax
  unsigned int v210; // ebx
  int v211; // edi
  HANDLE v212; // rax
  unsigned int *v213; // rax
  FARPROC ProcAddress; // rax
  int v215; // eax
  unsigned __int64 v216; // rdx
  _QWORD *v217; // rsi
  __int64 v218; // r15
  unsigned int *v219; // r8
  SIZE_T v220; // r12
  unsigned int *v221; // r9
  unsigned int v222; // r8d
  unsigned int *v223; // rcx
  unsigned int v224; // r9d
  SIZE_T v225; // r14
  unsigned int v226; // ecx
  HANDLE v227; // rax
  _QWORD *v228; // rbx
  int v229; // edi
  HANDLE v230; // rax
  void *v231; // rax
  void *v232; // r15
  HANDLE v233; // rax
  void *v234; // rax
  unsigned int *v235; // r15
  HANDLE v236; // rax
  void *v237; // rax
  int v238; // edi
  unsigned int *v239; // rsi
  unsigned __int64 v240; // r14
  void *v241; // rax
  void *v242; // rdx
  DirectUI *v243; // r15
  unsigned int *v244; // r9
  _BYTE *v245; // r10
  int v246; // r8d
  int v247; // ebx
  unsigned int v248; // esi
  unsigned __int64 v249; // r12
  _BYTE *v250; // r15
  unsigned __int8 *v251; // r14
  int v252; // r11d
  int v253; // r10d
  int v254; // eax
  unsigned int v255; // r11d
  int v256; // esi
  int v257; // r10d
  unsigned int v258; // ebx
  int v259; // esi
  unsigned int v260; // ebx
  int v261; // esi
  int v262; // ebx
  unsigned int v263; // esi
  int v264; // ebx
  int v265; // esi
  int v266; // ebx
  unsigned int v267; // esi
  int v268; // ebx
  int v269; // esi
  unsigned int v270; // ebx
  int v271; // esi
  int v272; // ebx
  int v273; // esi
  int v274; // ebx
  unsigned int v275; // r9d
  unsigned int v276; // ebx
  int v277; // r9d
  int v278; // ebx
  unsigned int v279; // r9d
  unsigned int v280; // ebx
  unsigned int v281; // ecx
  unsigned __int64 j; // rax
  DirectUI *v283; // rbx
  int v284; // esi
  int v285; // r13d
  __int64 v286; // rdx
  int v287; // edi
  __int64 v288; // rdx
  unsigned int v289; // r11d
  SIZE_T v290; // r14
  __int64 v291; // rdx
  __int64 v292; // r9
  unsigned int v293; // r10d
  const void *v294; // rbx
  unsigned __int64 v295; // r15
  unsigned int v296; // r12d
  void *v297; // r9
  size_t v298; // r11
  unsigned int *v299; // r9
  size_t v300; // r11
  int v301; // eax
  __int64 v302; // r9
  unsigned int v303; // r10d
  HANDLE v304; // rax
  void *v305; // rbx
  HANDLE v306; // rax
  _QWORD *v307; // rsi
  void *v308; // rbx
  HANDLE v309; // rax
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  HANDLE v314; // rax
  void *v315; // rbx
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  _QWORD *v319; // rsi
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  int v329; // r9d
  int *v330; // rax
  void *v331; // rcx
  unsigned int v332; // r10d
  int v333; // r9d
  int v334; // r9d
  _QWORD *v335; // rax
  void *v336; // rcx
  unsigned int v337; // r10d
  int v338; // r9d
  int v339; // r9d
  _DWORD *v340; // rax
  void *v341; // rcx
  unsigned int v342; // r10d
  int v343; // r9d
  int v344; // r10d
  void *v345; // r11
  unsigned int *v346; // rcx
  unsigned int v347; // ebx
  int v348; // r9d
  int v349; // r9d
  unsigned int *v350; // rax
  unsigned int v351; // ebx
  unsigned int *v352; // rcx
  unsigned int v353; // esi
  unsigned int v354; // r10d
  const void *v355; // r11
  int v356; // r9d
  int v357; // r9d
  _DWORD *v358; // rax
  int v359; // ecx
  void *v360; // rbx
  unsigned int *v361; // r11
  HANDLE v362; // rax
  void *v363; // rbx
  HANDLE v364; // rax
  HANDLE v365; // rax
  HANDLE v366; // rax
  int v367; // ebx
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
  int v414; // esi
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
  int v492; // esi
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
  void *v621; // r12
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
  __int64 v641; // r15
  unsigned __int64 v642; // r15
  void *v643; // rax
  unsigned __int64 v644; // rdx
  DirectUI *v645; // r12
  unsigned __int8 *v646; // r10
  _BYTE *v647; // r9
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
  _BYTE *v660; // r12
  unsigned __int8 *v661; // r15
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
  unsigned __int64 m; // rax
  int v694; // r14d
  HANDLE v695; // rax
  __int64 v696; // rdx
  int v697; // esi
  __int64 v698; // rdx
  SIZE_T v699; // r15
  __int64 v700; // rdx
  __int64 v701; // r9
  void *v702; // rbx
  unsigned int *v703; // r12
  unsigned int v704; // r13d
  char *v705; // r9
  size_t v706; // r11
  unsigned int *v707; // r9
  size_t v708; // r11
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
  bool v752; // si
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *v754; // [rsp+40h] [rbp-C8h] BYREF
  void *v755; // [rsp+48h] [rbp-C0h]
  void *k; // [rsp+50h] [rbp-B8h] BYREF
  void *v757; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v758; // [rsp+60h] [rbp-A8h]
  size_t v759; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v760; // [rsp+70h] [rbp-98h] BYREF
  int v761; // [rsp+80h] [rbp-88h]
  int v762; // [rsp+84h] [rbp-84h]
  int v763; // [rsp+88h] [rbp-80h]
  int v764; // [rsp+8Ch] [rbp-7Ch]
  int v765; // [rsp+90h] [rbp-78h]
  unsigned int v766; // [rsp+94h] [rbp-74h]
  int v767; // [rsp+98h] [rbp-70h]
  unsigned int v768; // [rsp+9Ch] [rbp-6Ch]
  __int128 v769; // [rsp+A0h] [rbp-68h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  void *v771; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v772; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v773; // [rsp+C8h] [rbp-40h]
  unsigned int v774; // [rsp+CCh] [rbp-3Ch]
  unsigned int *v775; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v776; // [rsp+D8h] [rbp-30h]
  unsigned int v777; // [rsp+DCh] [rbp-2Ch]
  unsigned int v778; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v779; // [rsp+E4h] [rbp-24h] BYREF
  char *v780; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v781; // [rsp+F0h] [rbp-18h]
  LPVOID v782; // [rsp+F8h] [rbp-10h]
  __int128 v783; // [rsp+100h] [rbp-8h]
  unsigned int v784; // [rsp+110h] [rbp+8h]
  int v785; // [rsp+114h] [rbp+Ch]
  int v786; // [rsp+118h] [rbp+10h]
  int v787; // [rsp+11Ch] [rbp+14h]
  unsigned __int8 *v788; // [rsp+120h] [rbp+18h]
  int v789; // [rsp+128h] [rbp+20h]
  unsigned int v790; // [rsp+12Ch] [rbp+24h]
  int v791; // [rsp+130h] [rbp+28h]
  unsigned int v792; // [rsp+134h] [rbp+2Ch]
  unsigned int v793; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v794; // [rsp+13Ch] [rbp+34h]
  unsigned int v795; // [rsp+140h] [rbp+38h] BYREF
  int v796; // [rsp+144h] [rbp+3Ch]
  unsigned int v797; // [rsp+148h] [rbp+40h]
  unsigned int v798; // [rsp+14Ch] [rbp+44h]
  int v799; // [rsp+150h] [rbp+48h]
  int v800; // [rsp+154h] [rbp+4Ch]
  int v801; // [rsp+158h] [rbp+50h]
  LPVOID v802; // [rsp+160h] [rbp+58h]
  unsigned int v803; // [rsp+168h] [rbp+60h]
  LPVOID v804; // [rsp+170h] [rbp+68h]
  DirectUI *v805; // [rsp+178h] [rbp+70h]
  DirectUI *v806; // [rsp+180h] [rbp+78h]
  __int128 v807; // [rsp+188h] [rbp+80h]
  unsigned int v808; // [rsp+198h] [rbp+90h]
  unsigned int v809; // [rsp+19Ch] [rbp+94h] BYREF
  unsigned int v810; // [rsp+1A0h] [rbp+98h]
  int v811; // [rsp+1A8h] [rbp+A0h] BYREF
  int v812; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v813; // [rsp+1B8h] [rbp+B0h] BYREF
  int v814; // [rsp+1BCh] [rbp+B4h]
  unsigned int v815; // [rsp+1C0h] [rbp+B8h]
  unsigned int v816; // [rsp+1C4h] [rbp+BCh]
  unsigned int v817; // [rsp+1C8h] [rbp+C0h]
  int v818; // [rsp+1D0h] [rbp+C8h] BYREF
  int v819; // [rsp+1D8h] [rbp+D0h] BYREF
  LPVOID v820; // [rsp+1E0h] [rbp+D8h]
  LPVOID v821; // [rsp+1E8h] [rbp+E0h]
  int v822; // [rsp+1F0h] [rbp+E8h]
  int v823; // [rsp+1F4h] [rbp+ECh]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F0h]
  int v825; // [rsp+200h] [rbp+F8h]
  int v826; // [rsp+204h] [rbp+FCh]
  int v827; // [rsp+208h] [rbp+100h]
  int v828; // [rsp+20Ch] [rbp+104h]
  unsigned int v829; // [rsp+210h] [rbp+108h]
  int v830; // [rsp+214h] [rbp+10Ch]
  int v831; // [rsp+218h] [rbp+110h]
  LPVOID v832; // [rsp+220h] [rbp+118h]
  unsigned int v833; // [rsp+228h] [rbp+120h]
  int *v834; // [rsp+230h] [rbp+128h] BYREF
  int v835; // [rsp+238h] [rbp+130h]
  int v836; // [rsp+23Ch] [rbp+134h]
  int v837; // [rsp+240h] [rbp+138h]
  unsigned int v838; // [rsp+244h] [rbp+13Ch]
  int v839; // [rsp+248h] [rbp+140h]
  unsigned int v840; // [rsp+24Ch] [rbp+144h]
  int v841; // [rsp+250h] [rbp+148h]
  int v842; // [rsp+254h] [rbp+14Ch]
  size_t Size; // [rsp+258h] [rbp+150h]
  unsigned __int64 v844; // [rsp+260h] [rbp+158h]
  unsigned __int64 v845; // [rsp+268h] [rbp+160h]
  unsigned __int64 v846; // [rsp+270h] [rbp+168h]
  void *v847; // [rsp+278h] [rbp+170h]
  size_t v848; // [rsp+280h] [rbp+178h]
  CDesktopBrowser *v849; // [rsp+288h] [rbp+180h]
  size_t v850; // [rsp+290h] [rbp+188h]
  unsigned __int64 v851; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v852; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned __int64 v853; // [rsp+2A8h] [rbp+1A0h]
  size_t v854; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v855; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v856; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v857; // [rsp+2C8h] [rbp+1C0h]
  unsigned int *v858; // [rsp+2D0h] [rbp+1C8h]
  void *v859; // [rsp+2D8h] [rbp+1D0h]
  __int64 *v860; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v861; // [rsp+2E8h] [rbp+1E0h]
  __int64 v862; // [rsp+2F0h] [rbp+1E8h]
  _OWORD *v863; // [rsp+2F8h] [rbp+1F0h]
  unsigned int *v864; // [rsp+300h] [rbp+1F8h]
  void *v865; // [rsp+308h] [rbp+200h]
  __int64 v866; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  unsigned int *v868; // [rsp+320h] [rbp+218h]
  _QWORD *v869; // [rsp+328h] [rbp+220h]
  void *v870; // [rsp+330h] [rbp+228h]
  void *v871; // [rsp+338h] [rbp+230h]
  HMODULE hModule; // [rsp+340h] [rbp+238h] BYREF
  _DWORD *v873; // [rsp+348h] [rbp+240h]
  int *v874; // [rsp+350h] [rbp+248h]
  void *v875; // [rsp+358h] [rbp+250h]
  void *v876; // [rsp+360h] [rbp+258h]
  void *Src; // [rsp+368h] [rbp+260h]
  _DWORD *v878; // [rsp+370h] [rbp+268h]
  __int64 v879; // [rsp+378h] [rbp+270h]
  unsigned int *v880; // [rsp+380h] [rbp+278h]
  int v881; // [rsp+388h] [rbp+280h]
  __int64 v882; // [rsp+390h] [rbp+288h]
  __int64 v883; // [rsp+398h] [rbp+290h]
  void *v884; // [rsp+3A0h] [rbp+298h]
  char *v885; // [rsp+3A8h] [rbp+2A0h]
  int v886; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v887[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v888; // [rsp+3C8h] [rbp+2C0h]
  unsigned int v889; // [rsp+3CCh] [rbp+2C4h]
  int v890; // [rsp+3D0h] [rbp+2C8h]
  _QWORD v891[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v892; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v893; // [rsp+3ECh] [rbp+2E4h]
  int v894; // [rsp+3F0h] [rbp+2E8h]
  int *v895; // [rsp+3F8h] [rbp+2F0h]
  __int64 v896; // [rsp+400h] [rbp+2F8h]
  _QWORD *v897; // [rsp+408h] [rbp+300h]
  struct ICalculateFileChecksum *ppv; // [rsp+410h] [rbp+308h] BYREF
  int v899[4]; // [rsp+418h] [rbp+310h] BYREF
  WCHAR pvParam[40]; // [rsp+428h] [rbp+320h] BYREF
  WCHAR String1[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR Dest[264]; // [rsp+688h] [rbp+580h] BYREF

  v2 = this;
  wcscpy(pvParam, L"%windir%\\web\\wallpaper\\windows\\img0.jpg");
  v849 = this;
  if ( *((_DWORD *)this + 243) )
    goto LABEL_457;
  v834 = 0LL;
  v787 = 0;
  v785 = 0;
  v780 = 0LL;
  v799 = 0;
  v816 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v780, v3);
  v847 = v780;
  if ( !v780 )
  {
    v9 = -2147024882;
    goto LABEL_1023;
  }
  v760 = 0uLL;
  v4 = 0LL;
  v783 = 0uLL;
  v5 = 0LL;
  Src = &unk_180708820;
  v814 = 0;
  v786 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v789 = -1;
  v8 = v7;
  v9 = -1073741801;
  if ( v7 )
  {
    memcpy_0(v7, Src, Size);
    v10 = (unsigned int)Size;
    v4 = v8;
    v755 = v8;
    v859 = &unk_180708960;
    v850 = 8LL;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( v12 )
    {
      memcpy_0(v12, v859, v850);
      v14 = v850;
      v5 = v13;
      k = v13;
      v846 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v15 = RtlUIntAdd(4LL, 4LL, &v754);
      v16 = v776;
      v9 = v15;
      if ( v15 >= 0 )
        v16 = (unsigned int)v754;
      v776 = v16;
      if ( v15 < 0 )
        goto LABEL_463;
      v17 = RtlUIntAdd(0LL, v16, &dwBytes);
      v9 = v17 | 0x10000000;
      if ( v17 < 0 )
        goto LABEL_463;
      v19 = RtlUIntAdd(v18, (unsigned int)v10, &v754);
      v9 = v19;
      if ( v19 >= 0 )
        v20 = (unsigned int)v754;
      v776 = v20;
      if ( v19 < 0 )
        goto LABEL_463;
      v21 = RtlUIntAdd((unsigned int)dwBytes, v20, &dwBytes);
      v9 = v23 | v21;
      if ( (v23 | v21) < 0 )
        goto LABEL_463;
      v24 = RtlUIntAdd(v22, v14, &v754);
      v9 = v24;
      if ( v24 >= 0 )
        v25 = (unsigned int)v754;
      v776 = v25;
      if ( v24 < 0 )
        goto LABEL_463;
      v26 = RtlUIntAdd((unsigned int)dwBytes, v25, &dwBytes);
      v9 = v28 | v26;
      if ( (v28 | v26) < 0 )
        goto LABEL_463;
      v29 = RtlUIntAdd(v27, 8LL, &v754);
      v9 = v29;
      if ( v29 >= 0 )
        v30 = (unsigned int)v754;
      v776 = v30;
      if ( v29 < 0 )
        goto LABEL_463;
      v31 = RtlUIntAdd((unsigned int)dwBytes, v30, &dwBytes);
      v9 = v33 | v31;
      if ( (v33 | v31) < 0 )
        goto LABEL_463;
      if ( StringCchLengthW(L"ChangeDesktopBackground-Enabled", v32, &pcchLength) < 0 )
      {
        v9 = -1073741762;
        goto LABEL_463;
      }
      v35 = RtlUIntAdd(v34, (unsigned int)(2 * (pcchLength + 1)), &v754);
      v9 = v35;
      if ( v35 >= 0 )
        v36 = (unsigned int)v754;
      v776 = v36;
      if ( v35 < 0 )
        goto LABEL_463;
      v37 = RtlUIntAdd((unsigned int)dwBytes, v36, &dwBytes);
      v9 = v37 | 0x10000000;
      if ( v37 < 0 )
        goto LABEL_463;
      v39 = RtlUIntAdd(v38, v38, &v754);
      v9 = v39;
      if ( v39 >= 0 )
        v40 = (unsigned int)v754;
      v776 = v40;
      if ( v39 < 0 )
        goto LABEL_463;
      v41 = RtlUIntAdd((unsigned int)dwBytes, v40, &dwBytes);
      v9 = v43 | v41;
      if ( (v43 | v41) < 0 )
        goto LABEL_463;
      v44 = RtlUIntAdd(v42, v42, &v754);
      v9 = v44;
      if ( v44 >= 0 )
        v45 = (unsigned int)v754;
      v776 = v45;
      if ( v44 < 0 )
        goto LABEL_463;
      v46 = RtlUIntAdd((unsigned int)dwBytes, v45, &dwBytes);
      v9 = v47 | v46;
      if ( (v47 | v46) < 0 )
        goto LABEL_463;
      DWORD1(v760) = dwBytes;
      v48 = dwBytes;
      v49 = GetProcessHeap();
      v50 = HeapAlloc(v49, 8u, v48);
      v52 = 0LL;
      if ( !v50 )
      {
        v9 = -1073741801;
        goto LABEL_463;
      }
      *((_QWORD *)&v760 + 1) = v50;
      LODWORD(v760) = 0;
      v819 = 0;
      if ( &v819 )
      {
        v9 = RtlULongLongAdd(v50, 4LL, &v771);
        if ( v9 >= 0 )
        {
          if ( v53 + 2 > (_DWORD *)((char *)v53 + DWORD1(v760)) )
            goto LABEL_462;
          v54 = v771;
          *v53 = v51;
          *v54 = v819;
          LODWORD(v760) = v760 + 1;
        }
      }
      else
      {
        v9 = -1073741811;
      }
      if ( v9 < 0 )
        goto LABEL_463;
      if ( (_DWORD)v10 )
      {
        if ( *((_QWORD *)&v760 + 1) )
        {
          v55 = (unsigned int *)*((_QWORD *)&v760 + 1);
          v759 = *((_QWORD *)&v760 + 1);
          if ( (_DWORD)v760 )
          {
            while ( 1 )
            {
              v56 = RtlUIntAdd(4LL, *v55, &v754);
              v9 = v56;
              if ( v56 >= 0 )
                v58 = (unsigned int)v754;
              v798 = v58;
              if ( v56 < 0 )
                break;
              v9 = RtlULongLongAdd(v57, v58, &v759);
              if ( v9 < 0 )
                break;
              v55 = (unsigned int *)v759;
              if ( v59 + 1 >= (unsigned int)v760 )
                goto LABEL_48;
            }
          }
          else
          {
LABEL_48:
            v9 = RtlULongLongAdd(v55, 4LL, &v771);
            if ( v9 >= 0 )
            {
              if ( (unsigned __int64)v60 + v10 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
                goto LABEL_462;
              v61 = v771;
              *v60 = v10;
              memcpy_0(v61, v8, v10);
              LODWORD(v760) = v760 + 1;
            }
          }
        }
        else
        {
          v368 = RtlUIntAdd(4LL, (unsigned int)v10, &v754);
          v51 = v798;
          v9 = v368;
          if ( v368 >= 0 )
            v51 = (unsigned int)v754;
          v798 = v51;
          if ( v368 >= 0 )
          {
            v9 = RtlUIntAdd(DWORD1(v760), v51, (char *)&v760 + 4);
            if ( v9 >= 0 )
            {
              LODWORD(v760) = v760 + 1;
              goto LABEL_52;
            }
          }
        }
      }
      else
      {
        v9 = -1073741811;
      }
      if ( v9 < 0 )
        goto LABEL_463;
LABEL_52:
      if ( v14 )
      {
        if ( !*((_QWORD *)&v760 + 1) )
        {
          v70 = 4LL;
          v369 = RtlUIntAdd(4LL, v14, &v754);
          v51 = v794;
          v9 = v369;
          if ( v369 >= 0 )
            v51 = (unsigned int)v754;
          v794 = v51;
          if ( v369 >= 0 )
          {
            v9 = RtlUIntAdd(DWORD1(v760), v51, (char *)&v760 + 4);
            if ( v9 >= 0 )
            {
              LODWORD(v760) = v760 + 1;
LABEL_65:
              v851 = v846;
              if ( !&v851 )
              {
                v9 = -1073741811;
                goto LABEL_76;
              }
              if ( !*((_QWORD *)&v760 + 1) )
              {
                v370 = RtlUIntAdd((unsigned int)v70, 8LL, &v754);
                v51 = v792;
                v9 = v370;
                if ( v370 >= 0 )
                  v51 = (unsigned int)v754;
                v792 = v51;
                if ( v370 >= 0 )
                {
                  v9 = RtlUIntAdd(DWORD1(v760), v51, (char *)&v760 + 4);
                  if ( v9 >= 0 )
                  {
                    LODWORD(v760) = v760 + 1;
LABEL_77:
                    if ( StringCchLengthW(L"ChangeDesktopBackground-Enabled", v51, &v759) < 0 )
                    {
                      v9 = -1073741762;
                      goto LABEL_438;
                    }
                    v9 = RtlULongLongAdd(v759, 1LL, &v759);
                    if ( v9 < 0 )
                    {
LABEL_91:
                      if ( v9 < 0 )
                        goto LABEL_438;
                      v818 = v799;
                      if ( &v818 )
                      {
                        if ( *((_QWORD *)&v760 + 1) )
                        {
                          v86 = (unsigned int *)*((_QWORD *)&v760 + 1);
                          v759 = *((_QWORD *)&v760 + 1);
                          if ( (_DWORD)v760 )
                          {
                            while ( 1 )
                            {
                              v87 = RtlUIntAdd((unsigned int)v70, *v86, &v754);
                              v9 = v87;
                              if ( v87 >= 0 )
                                v89 = (unsigned int)v754;
                              v797 = v89;
                              if ( v87 < 0 )
                                break;
                              v9 = RtlULongLongAdd(v88, v89, &v759);
                              if ( v9 < 0 )
                                break;
                              v86 = (unsigned int *)v759;
                              if ( v90 + 1 >= (unsigned int)v760 )
                                goto LABEL_100;
                            }
                          }
                          else
                          {
LABEL_100:
                            v9 = RtlULongLongAdd(v86, v70, &v771);
                            if ( v9 >= 0 )
                            {
                              if ( (unsigned __int64)(v91 + 2) > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
                                goto LABEL_501;
                              v92 = v771;
                              *v91 = v70;
                              *v92 = v818;
                              LODWORD(v760) = v760 + 1;
                            }
                          }
                        }
                        else
                        {
                          v373 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                          v374 = v797;
                          v9 = v373;
                          if ( v373 >= 0 )
                            v374 = (unsigned int)v754;
                          v797 = v374;
                          if ( v373 >= 0 )
                          {
                            v9 = RtlUIntAdd(DWORD1(v760), v374, (char *)&v760 + 4);
                            if ( v9 >= 0 )
                            {
                              LODWORD(v760) = v760 + 1;
LABEL_104:
                              v811 = v70;
                              if ( !&v811 )
                              {
                                v9 = -1073741811;
                                goto LABEL_115;
                              }
                              if ( !*((_QWORD *)&v760 + 1) )
                              {
                                v375 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                v376 = v790;
                                v9 = v375;
                                if ( v375 >= 0 )
                                  v376 = (unsigned int)v754;
                                v790 = v376;
                                if ( v375 >= 0 )
                                {
                                  v9 = RtlUIntAdd(DWORD1(v760), v376, (char *)&v760 + 4);
                                  if ( v9 >= 0 )
                                  {
                                    LODWORD(v760) = v760 + 1;
                                    goto LABEL_116;
                                  }
                                }
                                goto LABEL_115;
                              }
                              v93 = (unsigned int *)*((_QWORD *)&v760 + 1);
                              v759 = *((_QWORD *)&v760 + 1);
                              if ( (_DWORD)v760 )
                              {
                                while ( 1 )
                                {
                                  v94 = RtlUIntAdd((unsigned int)v70, *v93, &v754);
                                  v9 = v94;
                                  if ( v94 >= 0 )
                                    v96 = (unsigned int)v754;
                                  v790 = v96;
                                  if ( v94 < 0 )
                                    break;
                                  v9 = RtlULongLongAdd(v95, v96, &v759);
                                  if ( v9 < 0 )
                                    break;
                                  v93 = (unsigned int *)v759;
                                  if ( v97 + 1 >= (unsigned int)v760 )
                                    goto LABEL_112;
                                }
LABEL_115:
                                if ( v9 >= 0 )
                                {
LABEL_116:
                                  v100 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                  v102 = v777;
                                  v9 = v100;
                                  if ( v100 >= 0 )
                                    v102 = (unsigned int)v754;
                                  v777 = v102;
                                  if ( v100 < 0 )
                                    goto LABEL_509;
                                  LODWORD(dwBytes) = v102;
                                  v103 = RtlUIntAdd(v101, 8LL, &v754);
                                  v105 = v104;
                                  v9 = v103;
                                  if ( v103 >= 0 )
                                    v105 = (unsigned int)v754;
                                  v777 = v105;
                                  if ( v103 < 0 )
                                    goto LABEL_509;
                                  v9 = RtlUIntAdd(v104, v105, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_509;
                                  v106 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                  v9 = v106;
                                  if ( v106 >= 0 )
                                    v107 = (unsigned int)v754;
                                  v777 = v107;
                                  if ( v106 < 0 )
                                    goto LABEL_509;
                                  v9 = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_509;
                                  v108 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                  v9 = v108;
                                  if ( v108 >= 0 )
                                    v109 = (unsigned int)v754;
                                  v777 = v109;
                                  if ( v108 < 0 )
                                    goto LABEL_509;
                                  v9 = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_509;
                                  v110 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                  v9 = v110;
                                  if ( v110 >= 0 )
                                    v111 = (unsigned int)v754;
                                  v777 = v111;
                                  if ( v110 < 0 )
                                    goto LABEL_509;
                                  v9 = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_509;
                                  v112 = RtlUIntAdd((unsigned int)v70, (unsigned int)v70, &v754);
                                  v9 = v112;
                                  if ( v112 >= 0 )
                                    v113 = (unsigned int)v754;
                                  v777 = v113;
                                  if ( v112 < 0 )
                                  {
LABEL_509:
                                    v114 = v785;
                                  }
                                  else
                                  {
                                    v9 = RtlUIntAdd((unsigned int)dwBytes, v113, &dwBytes);
                                    v114 = v785;
                                    if ( v9 >= 0 )
                                      v114 = dwBytes;
                                  }
                                  LODWORD(v775) = v114;
                                  if ( v9 < 0 )
                                    goto LABEL_438;
                                  v115 = 0LL;
                                  pcchLength = 0LL;
                                  v116 = 0LL;
                                  v117 = 0;
                                  v820 = 0LL;
                                  v118 = 0LL;
                                  v802 = 0LL;
                                  LODWORD(v788) = 0;
                                  v782 = 0LL;
                                  v774 = 0;
                                  v804 = 0LL;
                                  v772 = 0LL;
                                  v784 = 0;
                                  v853 = __rdtsc();
                                  v778 = 8;
                                  v120 = RtlUIntAdd(8LL, DWORD1(v760), &v778);
                                  if ( v120 >= 0 )
                                  {
                                    v121 = (v778 + 7) & 0xFFFFFFF8;
                                    if ( v121 < v778 )
                                    {
                                      v120 = -1073741675;
                                    }
                                    else
                                    {
                                      v778 = (v778 + 7) & 0xFFFFFFF8;
                                      v122 = v121;
                                      v123 = GetProcessHeap();
                                      v124 = (char *)HeapAlloc(v123, 8u, v122);
                                      v125 = v124;
                                      if ( v124 )
                                      {
                                        v759 = (size_t)v124;
                                        *(_DWORD *)v124 = v760;
                                        v120 = RtlULongLongAdd(v124, 4LL, &v759);
                                        if ( v120 >= 0 )
                                        {
                                          v126 = v759;
                                          *(_DWORD *)v759 = DWORD1(v760);
                                          v120 = RtlULongLongAdd(v126, v119, &v759);
                                          if ( v120 >= 0 )
                                          {
                                            *(_QWORD *)&v125[v778 - 8] = v853;
                                            memcpy_0((void *)v759, *((const void **)&v760 + 1), DWORD1(v760));
                                            v116 = v778;
                                            v115 = (unsigned __int8 *)v125;
                                            pcchLength = (size_t)v125;
                                            v125 = 0LL;
                                          }
                                        }
                                        if ( v125 )
                                        {
                                          v377 = GetProcessHeap();
                                          HeapFree(v377, 0, v125);
                                        }
                                      }
                                      else
                                      {
                                        v120 = -1073741801;
                                      }
                                      v52 = 0LL;
                                    }
                                  }
                                  v9 = v120 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v861 = 0LL;
                                  v127 = 0LL;
                                  v879 = 0LL;
                                  v863 = 0LL;
                                  v883 = 0LL;
                                  lpMem = 0LL;
                                  v885 = 0LL;
                                  v759 = 0LL;
                                  if ( v115 )
                                  {
                                    v757 = (void *)v116;
                                    if ( v116
                                      && (v128 = DirectUI::HAlloc((DirectUI *)(v116 + 8), v119),
                                          v754 = v128,
                                          (v129 = v128) != 0LL) )
                                    {
                                      v130 = 0;
                                      for ( i = 0LL; i < v116; ++i )
                                        v130 ^= v115[i];
                                      v767 = 0;
                                      v132 = -1;
                                      LODWORD(dwBytes) = 0;
                                      v764 = -1;
                                      v133 = v115;
                                      v134 = v128;
                                      v135 = 0;
                                      v136 = v116 & 7;
                                      if ( (v116 & 7) != 0 )
                                      {
                                        LODWORD(dwBytes) = 0;
                                        v378 = 0;
                                        v379 = 0;
                                        v380 = 56;
                                        do
                                        {
                                          v381 = *v133;
                                          if ( v379 >= 4 )
                                            v135 |= v381 << v380;
                                          else
                                            v378 |= v381 << (v380 - 32);
                                          ++v133;
                                          ++v379;
                                          v380 -= 8;
                                        }
                                        while ( v379 < v136 );
                                        LODWORD(dwBytes) = v378;
                                        v382 = 0;
                                        LODWORD(v52) = v378 ^ 0xE0E72D5C;
                                        v383 = v135 ^ 0x90DDC3B0;
                                        v767 = (int)v52;
                                        v764 = v135 ^ 0x90DDC3B0;
                                        if ( (v116 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v382 >= 4 )
                                            {
                                              v383 = __ROL4__(v383, 8);
                                              *v134 = v383;
                                            }
                                            else
                                            {
                                              LODWORD(v52) = __ROL4__((_DWORD)v52, 8);
                                              *v134 = (_BYTE)v52;
                                            }
                                            ++v134;
                                            ++v382;
                                          }
                                          while ( v382 < v136 );
                                          LODWORD(v52) = v767;
                                          v383 = v764;
                                        }
                                        v384 = v136 - 4;
                                        if ( v136 - 4 <= 0 )
                                        {
                                          v764 = 0;
                                          v132 = 0;
                                          if ( v384 < 0 )
                                          {
                                            LODWORD(v52) = (unsigned int)v52 >> (-8 * v384) << (-8 * v384);
                                            v767 = (int)v52;
                                          }
                                        }
                                        else
                                        {
                                          v132 = v383 >> (8 * (4 - v384)) << (8 * (4 - v384));
                                          v764 = v132;
                                        }
                                      }
                                      v137 = v116 >> 3;
                                      if ( v116 >> 3 )
                                      {
                                        v138 = dwBytes;
                                        v139 = v134 + 7;
                                        v140 = v133 + 2;
                                        do
                                        {
                                          v141 = *(v140 - 1) | (*(v140 - 2) << 8);
                                          v142 = v140[2] << 8;
                                          v143 = *v140;
                                          v140 += 8;
                                          v144 = *(v140 - 7) | ((v143 | (v141 << 8)) << 8);
                                          v145 = *(v140 - 3) | ((*(v140 - 4) | ((*(v140 - 5) | v142) << 8)) << 8);
                                          v146 = v145 ^ v132;
                                          v147 = v144 ^ (__ROR4__(v146, 5) + 18333 * __ROL4__(-1972736996 - v146, 11)) ^ (unsigned int)v52;
                                          v148 = (47098 * (v147 ^ 0x479D)) ^ __ROR4__(v147, 1) ^ v146;
                                          v149 = __ROR4__(v148, 1) ^ (27676 * __ROL4__(v148 ^ 0x8A6A, 2)) ^ v147;
                                          v150 = (35434 * __ROL4__(v149 ^ 0xB7FA479D, 5) - (v149 >> 8)) ^ v148;
                                          v151 = (v150 >> 1) ^ (18333 * (v150 ^ 0x8A6A)) ^ v149;
                                          v152 = (v151 >> 2) ^ (47098 * __ROL4__(v151 - 18333, 5)) ^ v150;
                                          v153 = (__ROL4__(v152, 14) + 27676 * __ROL4__(v152 ^ 0xB7FA, 1)) ^ v151;
                                          v154 = v152 ^ (v153 - 35434) ^ 0xB7FA479D;
                                          v155 = (47098 * (__ROR4__(v154, 8) - 18333)) ^ v153;
                                          v156 = v155 ^ v154 ^ 0x3D902B81;
                                          v157 = __ROR4__(v156, 9) ^ (27676 * __ROR4__(-1208334435 - v156, 4)) ^ v155;
                                          v158 = ((v157 >> 13) + 35434 * __ROL4__(v157 ^ 0x479D, 6)) ^ v156;
                                          v159 = (v158 >> 15) ^ (18333 * __ROL4__(v158 - 27676, 3)) ^ (v158 + 1972718663) ^ v157;
                                          v160 = (47098 * (v159 - 27676) - (v159 >> 13)) ^ v158;
                                          v161 = __ROR4__(v160, 11) ^ (27676 * __ROR4__(-1208334435 - v160, 9)) ^ v159;
                                          v162 = (v161 + 1208299001) ^ v160;
                                          v163 = (18333 * (v162 ^ 0xB7FA) - __ROR4__(v162, 7)) ^ v161;
                                          v164 = (47098 * __ROL4__(v163 ^ 0x8A6A, 4) - __ROR4__(v163, 16)) ^ v162;
                                          v165 = (__ROR4__(v164, 4) + 27676 * __ROR4__(-1208334435 - v164, 10)) ^ v163;
                                          v166 = __ROR4__(v165, 9) ^ (35434 * __ROR4__(v165 + 1208334435, 4)) ^ v164;
                                          v167 = (18333 * __ROL4__(v166 ^ 0x8A6A6C1C, 8) - __ROL4__(v166, 2)) ^ v165;
                                          v168 = (47098 * __ROR4__(-1972736996 - v167, 11) - __ROR4__(v167, 12)) ^ v166;
                                          v169 = (v168 >> 8) ^ (27676 * (v168 ^ 0xB7FA)) ^ v167;
                                          v767 = v138 ^ v169;
                                          v138 = v144;
                                          v764 = v135 ^ v169 ^ v168 ^ 0x3D902B81;
                                          v135 = v145;
                                          *(v139 - 4) = v767;
                                          v767 = __ROR4__(v767, 8);
                                          *v139 = v764;
                                          v139 += 8;
                                          v764 = __ROR4__(v764, 8);
                                          *(v139 - 13) = v767;
                                          v767 = __ROR4__(v767, 8);
                                          *(v139 - 9) = v764;
                                          v764 = __ROR4__(v764, 8);
                                          *(v139 - 14) = v767;
                                          v767 = __ROR4__(v767, 8);
                                          *(v139 - 10) = v764;
                                          v764 = __ROR4__(v764, 8);
                                          *(v139 - 15) = v767;
                                          *(v139 - 11) = v764;
                                          LODWORD(v52) = __ROR4__(v767, 8);
                                          v132 = __ROR4__(v764, 8);
                                          v767 = (int)v52;
                                          v764 = v132;
                                          --v137;
                                        }
                                        while ( v137 );
                                        v127 = (_QWORD *)v759;
                                        v116 = (unsigned __int64)v757;
                                        v129 = (char *)v754;
                                      }
                                      v170 = v116 + 8;
                                      *(_QWORD *)&v129[v116] = v130;
                                      lpMem = v129;
                                      v885 = (char *)(v116 + 8);
                                      v861 = &qword_180708968;
                                      v879 = 8LL;
                                      v883 = 160LL;
                                      v863 = xmmword_1807088C0;
                                      v171 = GetProcessHeap();
                                      v172 = HeapAlloc(v171, 8u, 0x30uLL);
                                      v173 = v172;
                                      if ( v172 )
                                      {
                                        *v172 = v170;
                                        v174 = GetProcessHeap();
                                        v175 = HeapAlloc(v174, 8u, v170);
                                        if ( !v175 )
                                          goto LABEL_529;
                                        *((_QWORD *)v173 + 1) = v175;
                                        memcpy_0(v175, v129, v170);
                                        v173[4] = 160;
                                        v176 = GetProcessHeap();
                                        v177 = HeapAlloc(v176, 8u, 0xA0uLL);
                                        if ( !v177 )
                                          goto LABEL_529;
                                        *((_QWORD *)v173 + 3) = v177;
                                        *v177 = xmmword_1807088C0[0];
                                        v177[1] = xmmword_1807088C0[1];
                                        v177[2] = xmmword_1807088C0[2];
                                        v177[3] = xmmword_1807088C0[3];
                                        v177[4] = xmmword_1807088C0[4];
                                        v177[5] = xmmword_1807088C0[5];
                                        v177[6] = xmmword_1807088C0[6];
                                        v177[7] = xmmword_1807088C0[7];
                                        v177[8] = xmmword_1807088C0[8];
                                        v177[9] = xmmword_1807088C0[9];
                                        v173[8] = 8;
                                        v178 = GetProcessHeap();
                                        v179 = HeapAlloc(v178, 8u, 8uLL);
                                        if ( v179 )
                                        {
                                          *((_QWORD *)v173 + 5) = v179;
                                          v127 = v173;
                                          *v179 = qword_180708968;
                                          v180 = 0;
                                          v173 = 0LL;
                                        }
                                        else
                                        {
LABEL_529:
                                          v180 = -1073741801;
                                        }
                                        if ( v173 )
                                        {
                                          v385 = (void *)*((_QWORD *)v173 + 1);
                                          if ( v385 )
                                          {
                                            v386 = GetProcessHeap();
                                            HeapFree(v386, 0, v385);
                                            *((_QWORD *)v173 + 1) = 0LL;
                                          }
                                          v387 = (void *)*((_QWORD *)v173 + 3);
                                          if ( v387 )
                                          {
                                            v388 = GetProcessHeap();
                                            HeapFree(v388, 0, v387);
                                            *((_QWORD *)v173 + 3) = 0LL;
                                          }
                                          v389 = (void *)*((_QWORD *)v173 + 5);
                                          if ( v389 )
                                          {
                                            v390 = GetProcessHeap();
                                            HeapFree(v390, 0, v389);
                                            *((_QWORD *)v173 + 5) = 0LL;
                                          }
                                          v391 = GetProcessHeap();
                                          HeapFree(v391, 0, v173);
                                        }
                                      }
                                      else
                                      {
                                        v180 = -1073741801;
                                      }
                                      if ( v180 >= 0 )
                                      {
                                        v820 = v127;
                                        v127 = 0LL;
                                      }
                                      v117 = (int)v788;
                                    }
                                    else
                                    {
                                      v180 = -1073741823;
                                    }
                                    v52 = lpMem;
                                    if ( lpMem )
                                    {
                                      v181 = GetProcessHeap();
                                      HeapFree(v181, 0, v52);
                                      v52 = 0LL;
                                      lpMem = 0LL;
                                    }
                                    if ( v127 )
                                    {
                                      v392 = (void *)v127[1];
                                      if ( v392 )
                                      {
                                        v393 = GetProcessHeap();
                                        HeapFree(v393, 0, v392);
                                        v127[1] = 0LL;
                                      }
                                      v394 = (void *)v127[3];
                                      if ( v394 )
                                      {
                                        v395 = GetProcessHeap();
                                        HeapFree(v395, 0, v394);
                                        v127[3] = 0LL;
                                      }
                                      v52 = (void *)v127[5];
                                      if ( v52 )
                                      {
                                        v396 = GetProcessHeap();
                                        HeapFree(v396, 0, v52);
                                        v52 = 0LL;
                                        v127[5] = 0LL;
                                      }
                                      v397 = GetProcessHeap();
                                      HeapFree(v397, 0, v127);
                                    }
                                    v118 = (unsigned int *)v782;
                                  }
                                  else
                                  {
                                    v180 = -1073741811;
                                  }
                                  v9 = v180 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v182 = (const void **)v820;
                                  LODWORD(dwBytes) = 4;
                                  v183 = RtlUIntAdd(4LL, *(unsigned int *)v820, &dwBytes);
                                  if ( v183 < 0
                                    || (v183 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v183 < 0)
                                    || (v183 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v182 + 4), &dwBytes),
                                        v183 < 0)
                                    || (v183 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v183 < 0) )
                                  {
                                    v184 = v791;
                                  }
                                  else
                                  {
                                    v183 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v182 + 8), &dwBytes);
                                    v184 = v791;
                                    if ( v183 >= 0 )
                                      v184 = dwBytes;
                                    v791 = v184;
                                  }
                                  if ( v183 >= 0 )
                                  {
                                    v185 = v184;
                                    v186 = GetProcessHeap();
                                    v187 = HeapAlloc(v186, 8u, v185);
                                    v188 = v187;
                                    if ( v187 )
                                    {
                                      v754 = v187;
                                      *v187 = *(_DWORD *)v182;
                                      v183 = RtlULongLongAdd(v187, 4LL, &v754);
                                      if ( v183 >= 0 )
                                      {
                                        memcpy_0(v754, v182[1], *(unsigned int *)v182);
                                        v183 = RtlULongLongAdd(v754, *(unsigned int *)v182, &v754);
                                        if ( v183 >= 0 )
                                        {
                                          v189 = v754;
                                          *(_DWORD *)v754 = *((_DWORD *)v182 + 4);
                                          v183 = RtlULongLongAdd(v189, 4LL, &v754);
                                          if ( v183 >= 0 )
                                          {
                                            memcpy_0(v754, v182[3], *((unsigned int *)v182 + 4));
                                            v183 = RtlULongLongAdd(v754, *((unsigned int *)v182 + 4), &v754);
                                            if ( v183 >= 0 )
                                            {
                                              v190 = v754;
                                              *(_DWORD *)v754 = *((_DWORD *)v182 + 8);
                                              v183 = RtlULongLongAdd(v190, 4LL, &v754);
                                              if ( v183 >= 0 )
                                              {
                                                memcpy_0(v754, v182[5], *((unsigned int *)v182 + 8));
                                                v183 = RtlULongLongAdd(v754, *((unsigned int *)v182 + 8), &v754);
                                                if ( v183 >= 0 )
                                                {
                                                  v117 = v791;
                                                  v802 = v188;
                                                  v188 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v188 )
                                      {
                                        v398 = GetProcessHeap();
                                        HeapFree(v398, 0, v188);
                                      }
                                    }
                                    else
                                    {
                                      v183 = -1073741801;
                                    }
                                    v52 = 0LL;
                                  }
                                  v9 = v183 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v865 = v52;
                                  v842 = (int)v52;
                                  v875 = v52;
                                  v822 = (int)v52;
                                  v793 = 8;
                                  v191 = RtlUIntAdd(8LL, (unsigned int)v775, &v793);
                                  v9 = v191 | 0x10000000;
                                  if ( v191 < 0 )
                                  {
                                    LODWORD(v196) = 0;
                                  }
                                  else
                                  {
                                    v193 = (v793 + 7) & 0xFFFFFFF8;
                                    if ( v193 < v793 )
                                    {
                                      v9 = -1073741675;
                                      LODWORD(v196) = 0;
                                    }
                                    else
                                    {
                                      v813 = (v793 + 7) & 0xFFFFFFF8;
                                      v194 = RtlUIntAdd(v193, v192, &v813);
                                      v195 = v808;
                                      LODWORD(v196) = 0;
                                      v9 = v194;
                                      if ( v194 >= 0 )
                                        v195 = v813;
                                      v808 = v195;
                                    }
                                    if ( v9 < 0 )
                                      goto LABEL_332;
                                    if ( !*((_QWORD *)&v760 + 1) || (unsigned int)v760 <= 1 )
                                      goto LABEL_548;
                                    v197 = (unsigned int *)*((_QWORD *)&v760 + 1);
                                    v757 = (void *)*((_QWORD *)&v760 + 1);
                                    while ( 1 )
                                    {
                                      v198 = *v197;
                                      v9 = RtlULongLongAdd(v197, 4LL, &v757);
                                      if ( v9 < 0 )
                                        break;
                                      v9 = RtlULongLongAdd(v757, v198, &v757);
                                      if ( v9 < 0 )
                                        break;
                                      v197 = (unsigned int *)v757;
                                      if ( v199 != -1 )
                                      {
                                        v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                        if ( v9 >= 0 )
                                        {
                                          v201 = v757;
                                          v842 = v200;
                                          if ( !v200 )
                                            v201 = 0LL;
                                          v865 = v201;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v9 < 0 )
                                      goto LABEL_332;
                                    if ( (unsigned int)v760 > 2 )
                                    {
                                      v202 = (unsigned int *)*((_QWORD *)&v760 + 1);
                                      v757 = (void *)*((_QWORD *)&v760 + 1);
                                      while ( 1 )
                                      {
                                        v203 = *v202;
                                        v9 = RtlULongLongAdd(v202, 4LL, &v757);
                                        if ( v9 < 0 )
                                          break;
                                        v9 = RtlULongLongAdd(v757, v203, &v757);
                                        if ( v9 < 0 )
                                          break;
                                        v202 = (unsigned int *)v757;
                                        if ( (unsigned int)(v205 + 1) >= 2 )
                                        {
                                          v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                          if ( v9 >= 0 )
                                          {
                                            v207 = v757;
                                            LODWORD(v52) = v206;
                                            if ( !v206 )
                                              v207 = 0LL;
                                            v822 = v206;
                                            v875 = v207;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v9 < 0 )
                                        goto LABEL_332;
                                      LODWORD(dwBytes) = 4;
                                      v9 = RtlUIntAdd(4LL, v204, &dwBytes);
                                      if ( v9 < 0
                                        || (v9 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v9 < 0)
                                        || (v9 = RtlUIntAdd((unsigned int)dwBytes, v208, &dwBytes), v9 < 0)
                                        || (v9 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v9 < 0) )
                                      {
                                        v209 = v815;
                                      }
                                      else
                                      {
                                        v9 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v52, &dwBytes);
                                        v209 = v815;
                                        if ( v9 >= 0 )
                                          v209 = dwBytes;
                                        v815 = v209;
                                      }
                                      if ( v9 < 0 )
                                        goto LABEL_332;
                                      if ( v209 > 0x400000 )
                                      {
                                        v9 = -2147418113;
                                        goto LABEL_332;
                                      }
                                      v774 = v209;
                                    }
                                    else
                                    {
LABEL_548:
                                      v9 = -1073741811;
                                    }
                                  }
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v210 = v774;
                                  v211 = 0;
                                  v212 = GetProcessHeap();
                                  v213 = (unsigned int *)HeapAlloc(v212, 8u, v210);
                                  if ( v213 )
                                  {
                                    v118 = v213;
                                    v782 = v213;
                                  }
                                  else
                                  {
                                    v211 = -1073741801;
                                  }
                                  v9 = v211 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  if ( !v802 || !v118 )
                                  {
                                    v9 = -2147024809;
                                    goto LABEL_332;
                                  }
                                  v891[0] = v802;
                                  v893 = v774;
                                  v892 = v117;
                                  v891[1] = v118;
                                  v894 = 0;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v215 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v891);
                                    v216 = v774;
                                    v9 = v215 | 0x10000000;
                                    if ( v215 >= 0 )
                                      v216 = v893;
                                    v774 = v216;
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v9 = LastError;
                                    if ( LastError > 0 )
                                      v9 = (unsigned __int16)LastError | 0x80070000;
                                    if ( v9 >= 0 )
                                      v9 = -2147467259;
                                    v216 = v774;
                                  }
                                  if ( v9 == -805306333 )
                                  {
                                    v9 = -2147024774;
                                    goto LABEL_332;
                                  }
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v217 = 0LL;
                                  if ( (unsigned int)v216 < 4 )
                                  {
                                    v229 = -1073741762;
                                    goto LABEL_278;
                                  }
                                  v218 = *v118;
                                  v196 = (char *)(v118 + 1);
                                  if ( v118 + 1 < v118 )
                                    goto LABEL_582;
                                  if ( (int)v216 - 4 >= (unsigned int)v218 )
                                  {
                                    v219 = (unsigned int *)&v196[v218];
                                    if ( &v196[v218] < v196 || (unsigned int)(v218 + 4) < 4 )
                                      goto LABEL_582;
                                    if ( (unsigned int)(v216 - (v218 + 4)) >= 4 )
                                    {
                                      v220 = *v219;
                                      v221 = v219 + 1;
                                      v757 = v219 + 1;
                                      if ( v219 + 1 < v219 )
                                        goto LABEL_582;
                                      v222 = v218 + 8;
                                      if ( (int)v218 + 8 < (unsigned int)(v218 + 4) )
                                        goto LABEL_582;
                                      if ( (unsigned int)v216 - v222 >= (unsigned int)v220 )
                                      {
                                        v223 = (unsigned int *)((char *)v221 + v220);
                                        if ( (unsigned int *)((char *)v221 + v220) < v221 )
                                          goto LABEL_582;
                                        v224 = v220 + v222;
                                        if ( (unsigned int)v220 + v222 < v222 )
                                          goto LABEL_582;
                                        if ( (unsigned int)v216 - v224 >= 4 )
                                        {
                                          v225 = *v223;
                                          v775 = v223 + 1;
                                          if ( v223 + 1 < v223 )
                                            goto LABEL_582;
                                          v226 = v224 + 4;
                                          if ( v224 + 4 < v224 )
                                            goto LABEL_582;
                                          if ( (unsigned int)v216 - v226 >= (unsigned int)v225 )
                                          {
                                            if ( (unsigned int)v225 + v226 >= v226 )
                                            {
                                              if ( (_DWORD)v216 == (_DWORD)v225 + v226
                                                && (unsigned int)(v218 + v225 + v220) + 12LL == (unsigned int)v216 )
                                              {
                                                v227 = GetProcessHeap();
                                                v228 = HeapAlloc(v227, 8u, 0x30uLL);
                                                if ( !v228 )
                                                {
                                                  v229 = -1073741801;
                                                  LODWORD(v196) = 0;
LABEL_275:
                                                  if ( v229 >= 0 )
                                                  {
                                                    v804 = v217;
                                                    v217 = 0LL;
                                                  }
                                                  if ( v217 )
                                                  {
                                                    v407 = (void *)v217[1];
                                                    if ( v407 )
                                                    {
                                                      v408 = GetProcessHeap();
                                                      HeapFree(v408, 0, v407);
                                                      v217[1] = 0LL;
                                                    }
                                                    v409 = (void *)v217[3];
                                                    if ( v409 )
                                                    {
                                                      v410 = GetProcessHeap();
                                                      HeapFree(v410, 0, v409);
                                                      v217[3] = 0LL;
                                                    }
                                                    v411 = (void *)v217[5];
                                                    if ( v411 )
                                                    {
                                                      v412 = GetProcessHeap();
                                                      HeapFree(v412, 0, v411);
                                                      v217[5] = 0LL;
                                                    }
                                                    v413 = GetProcessHeap();
                                                    HeapFree(v413, 0, v217);
                                                  }
LABEL_278:
                                                  v9 = v229 | 0x10000000;
                                                  if ( v9 < 0 )
                                                    goto LABEL_332;
                                                  v805 = 0LL;
                                                  v238 = 0;
                                                  v855 = 0LL;
                                                  if ( !v804
                                                    || (v239 = (unsigned int *)*((_QWORD *)v804 + 1),
                                                        (v775 = v239) == 0LL)
                                                    || !*(_DWORD *)v804 )
                                                  {
                                                    v238 = -1073741811;
                                                    goto LABEL_300;
                                                  }
                                                  v240 = *(unsigned int *)v804 - 8LL;
                                                  v759 = v240;
                                                  v241 = DirectUI::HAlloc((DirectUI *)v240, v216);
                                                  v757 = v241;
                                                  v243 = (DirectUI *)v241;
                                                  if ( !v241 )
                                                  {
                                                    v283 = v805;
                                                    goto LABEL_602;
                                                  }
                                                  LOBYTE(v242) = 0;
                                                  v244 = v239;
                                                  v245 = v241;
                                                  v246 = v240 & 7;
                                                  if ( (v240 & 7) != 0 )
                                                  {
                                                    v761 = -1;
                                                    v765 = 0;
                                                    v414 = 0;
                                                    LODWORD(dwBytes) = 0;
                                                    v415 = 0;
                                                    v416 = 56;
                                                    do
                                                    {
                                                      v417 = *(unsigned __int8 *)v244;
                                                      if ( v415 >= 4 )
                                                        LODWORD(v196) = (v417 << v416) | (unsigned int)v196;
                                                      else
                                                        v414 |= v417 << (v416 - 32);
                                                      v244 = (unsigned int *)((char *)v244 + 1);
                                                      ++v415;
                                                      v416 -= 8;
                                                    }
                                                    while ( v415 < v246 );
                                                    LODWORD(dwBytes) = v414;
                                                    v248 = v414 ^ 0x9612A092;
                                                    v418 = (unsigned int)v196 ^ 0xEDC2E29B;
                                                    v765 = v248;
                                                    v761 = (unsigned int)v196 ^ 0xEDC2E29B;
                                                    v419 = 0;
                                                    if ( (v240 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v419 >= 4 )
                                                        {
                                                          v418 = __ROL4__(v418, 8);
                                                          *v245 = v418;
                                                        }
                                                        else
                                                        {
                                                          v248 = __ROL4__(v248, 8);
                                                          *v245 = v248;
                                                        }
                                                        ++v245;
                                                        ++v419;
                                                      }
                                                      while ( v419 < v246 );
                                                      v248 = v765;
                                                      v418 = v761;
                                                    }
                                                    v420 = v246 - 4;
                                                    if ( v246 - 4 <= 0 )
                                                    {
                                                      v247 = 0;
                                                      v761 = 0;
                                                      if ( v420 < 0 )
                                                      {
                                                        v248 = v248 >> (-8 * v420) << (-8 * v420);
                                                        v765 = v248;
                                                      }
LABEL_286:
                                                      v249 = v240 >> 3;
                                                      if ( v240 >> 3 )
                                                      {
                                                        LODWORD(v242) = dwBytes;
                                                        v250 = v245 + 7;
                                                        v251 = (unsigned __int8 *)v244 + 2;
                                                        do
                                                        {
                                                          v252 = *(v251 - 1) | (*(v251 - 2) << 8);
                                                          v253 = v251[2] << 8;
                                                          v254 = *v251;
                                                          v251 += 8;
                                                          v255 = *(v251 - 7) | ((v254 | (v252 << 8)) << 8);
                                                          v256 = v255 ^ v248;
                                                          v257 = *(v251 - 3) | ((*(v251 - 4) | ((*(v251 - 5) | v253) << 8)) << 8);
                                                          v258 = v256 ^ v257 ^ v247 ^ 0xA1FA10AF;
                                                          v259 = (__ROL4__(v258, 10)
                                                                + 3869 * __ROL4__(v258 + 1510006862, 5)) ^ v256;
                                                          v260 = (42495 * __ROR4__(v259 + 67440413, 9)
                                                                - __ROL4__(v259, 2)) ^ v258;
                                                          v261 = (8114 * (v260 - 3869) - (v260 >> 13)) ^ v259;
                                                          v262 = (1029 * __ROL4__(v261 ^ 0xA5FF, 6) - __ROL4__(v261, 2)) ^ v260;
                                                          v263 = (67440413 - (v262 ^ 0xA5FF1FB2)) ^ v261;
                                                          v264 = (42495 * (v263 ^ 0xF1D)) ^ __ROR4__(v263, 6) ^ v262;
                                                          v265 = (__ROL4__(v264, 2)
                                                                + 8114 * __ROR4__(v264 + 67440413, 15)) ^ v263;
                                                          v266 = (1029 * __ROR4__(v265 + 1510006862, 14)
                                                                - __ROL4__(v265, 8)) ^ v264;
                                                          v267 = __ROR4__(v266, 10) ^ (3869
                                                                                     * __ROR4__(v266 ^ 0xA5FF1FB2, 12)) ^ v265;
                                                          v268 = (v267 >> 10) ^ (42495 * (v267 ^ 0x405)) ^ v266;
                                                          v269 = (1029 * (__ROR4__(~v268, 5) + 8114)) ^ v267;
                                                          v270 = v269 ^ v268 ^ 0xA1FA10AF;
                                                          v271 = (__ROR4__(v270, 16)
                                                                + 3869 * __ROL4__(v270 - 1510006862, 13)) ^ v269;
                                                          v272 = (42495 * __ROR4__(v271 - 67440413, 6)
                                                                - __ROR4__(v271, 4)) ^ v270;
                                                          v273 = (8114 * __ROR4__(67440413 - v272, 8)
                                                                - __ROR4__(v272, 10)) ^ v271;
                                                          v274 = (1029 * (v273 ^ 0x1FB2) + __ROR4__(v273, 11)) ^ v272;
                                                          v275 = v273 ^ (v274 - 3869) ^ 0xA5FF1FB2;
                                                          v276 = (42495 * (v273 ^ (v274 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v275, 7) ^ v274;
                                                          v277 = ((v276 >> 5) + 8114 * (v276 ^ 0xA5FF)) ^ v275;
                                                          v278 = (1029 * (v277 ^ 0xF1D) - __ROR4__(v277, 11)) ^ v276;
                                                          v279 = (__ROL4__(v278, 2)
                                                                + 3869 * __ROR4__(v278 + 1510006862, 9)) ^ v277;
                                                          v280 = (v279 >> 14) ^ (42495 * (v279 ^ 0xF1D)) ^ v278;
                                                          v761 = (unsigned int)v196 ^ v280;
                                                          LODWORD(v196) = v257;
                                                          v281 = (unsigned int)v242 ^ (8114
                                                                                     * __ROL4__(v280 ^ 0x4050F1D, 5)
                                                                                     - (v280 >> 2));
                                                          v242 = (void *)v255;
                                                          v765 = v281 ^ v279;
                                                          *(v250 - 4) = v281 ^ v279;
                                                          v765 = __ROR4__(v765, 8);
                                                          *v250 = v761;
                                                          v250 += 8;
                                                          v761 = __ROR4__(v761, 8);
                                                          *(v250 - 13) = v765;
                                                          v765 = __ROR4__(v765, 8);
                                                          *(v250 - 9) = v761;
                                                          v761 = __ROR4__(v761, 8);
                                                          *(v250 - 14) = v765;
                                                          v765 = __ROR4__(v765, 8);
                                                          *(v250 - 10) = v761;
                                                          v761 = __ROR4__(v761, 8);
                                                          *(v250 - 15) = v765;
                                                          *(v250 - 11) = v761;
                                                          v248 = __ROR4__(v765, 8);
                                                          v247 = __ROR4__(v761, 8);
                                                          v765 = v248;
                                                          v761 = v247;
                                                          --v249;
                                                        }
                                                        while ( v249 );
                                                        v240 = v759;
                                                        LOBYTE(v242) = 0;
                                                        v243 = (DirectUI *)v757;
                                                      }
                                                      for ( j = 0LL; j < v240; ++j )
                                                        LOBYTE(v242) = *((_BYTE *)v243 + j) ^ (unsigned __int8)v242;
                                                      if ( (unsigned __int8)v242 == *(_QWORD *)((char *)v775 + v240) )
                                                      {
                                                        v283 = v243;
                                                        v855 = v240;
                                                        v805 = v243;
                                                        v243 = 0LL;
                                                        v284 = 0;
                                                      }
                                                      else
                                                      {
                                                        v283 = v805;
                                                        v284 = -1073425151;
                                                      }
                                                      if ( v243 )
                                                      {
                                                        DirectUI::HFree(v243, v242);
                                                        v283 = v805;
                                                      }
                                                      if ( v284 >= 0 )
                                                      {
                                                        v772 = v283;
                                                        v283 = 0LL;
                                                        v805 = 0LL;
                                                        v784 = v855;
                                                        goto LABEL_298;
                                                      }
LABEL_602:
                                                      v238 = -1073741823;
LABEL_298:
                                                      if ( v283 )
                                                      {
                                                        v421 = GetProcessHeap();
                                                        HeapFree(v421, 0, v283);
                                                        v805 = 0LL;
                                                      }
LABEL_300:
                                                      v9 = v238 | 0x10000000;
                                                      if ( v9 >= 0 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v759 = (size_t)v772;
                                                        if ( v784 >= 4 )
                                                        {
                                                          v285 = *(_DWORD *)v772;
                                                          v287 = RtlULongLongAdd(v772, 4LL, &v759);
                                                          if ( v287 < 0 )
                                                            goto LABEL_331;
                                                          v287 = RtlUIntAdd(0LL, v286, &dwBytes);
                                                          if ( v287 < 0 )
                                                            goto LABEL_331;
                                                          if ( v784 - (unsigned int)dwBytes >= v289 )
                                                          {
                                                            v290 = *(unsigned int *)v759;
                                                            v287 = RtlULongLongAdd(v759, v288, &v759);
                                                            if ( v287 < 0 )
                                                              goto LABEL_331;
                                                            v287 = RtlUIntAdd((unsigned int)dwBytes, v291, &dwBytes);
                                                            if ( v287 < 0 )
                                                              goto LABEL_331;
                                                            if ( v784 - (unsigned int)dwBytes >= (unsigned int)v290 )
                                                            {
                                                              v287 = RtlUIntAdd(
                                                                       (unsigned int)dwBytes,
                                                                       (unsigned int)v290,
                                                                       &dwBytes);
                                                              if ( v287 < 0 )
                                                                goto LABEL_331;
                                                              v294 = (const void *)v759;
                                                              if ( v292 + (unsigned __int64)v784 >= v759 + v290
                                                                && v784 + v292 - v759 - v290 < 8 )
                                                              {
                                                                v295 = v293;
                                                                v287 = v293;
                                                                v296 = v293;
                                                                if ( !v759 )
                                                                  goto LABEL_323;
                                                                v287 = RtlULongLongAdd(v759, (unsigned int)v290, &v759);
                                                                if ( v287 < 0 )
                                                                  goto LABEL_329;
                                                                v298 = v759;
                                                                if ( (unsigned __int64)v294 < v759 )
                                                                {
                                                                  do
                                                                  {
                                                                    v287 = RtlULongLongAdd(v297, 4LL, &v759);
                                                                    if ( v287 < 0 )
                                                                      goto LABEL_331;
                                                                    if ( v759 > v300 )
                                                                      goto LABEL_603;
                                                                    v301 = RtlUIntAdd(4LL, *v299, &v754);
                                                                    v287 = v301;
                                                                    if ( v301 >= 0 )
                                                                      v303 = (unsigned int)v754;
                                                                    v833 = v303;
                                                                    if ( v301 < 0 )
                                                                      goto LABEL_331;
                                                                    v287 = RtlULongLongAdd(v302, v303, &v757);
                                                                    if ( v287 < 0 )
                                                                      goto LABEL_331;
                                                                    v297 = v757;
                                                                    if ( (unsigned __int64)v757 > v298 )
                                                                      goto LABEL_603;
                                                                    ++v296;
                                                                  }
                                                                  while ( (unsigned __int64)v757 < v298 );
                                                                }
                                                                if ( v297 == (void *)v298 )
                                                                {
LABEL_323:
                                                                  if ( (_DWORD)v290 )
                                                                  {
                                                                    v304 = GetProcessHeap();
                                                                    v295 = (unsigned __int64)HeapAlloc(v304, 8u, v290);
                                                                    if ( !v295 )
                                                                    {
                                                                      v287 = -1073741801;
                                                                      goto LABEL_329;
                                                                    }
                                                                    v287 = 0;
                                                                  }
                                                                  if ( v294 )
                                                                    memcpy_0((void *)v295, v294, v290);
                                                                  *((_QWORD *)&v783 + 1) = v295;
                                                                  *(_QWORD *)&v783 = __PAIR64__(v290, v296);
LABEL_329:
                                                                  if ( v287 < 0 || v285 == (_DWORD)v783 )
                                                                    goto LABEL_331;
                                                                  goto LABEL_605;
                                                                }
LABEL_603:
                                                                v287 = -1073741811;
LABEL_331:
                                                                v9 = v287 | 0x10000000;
                                                                goto LABEL_332;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_605:
                                                        v287 = -1073741762;
                                                        goto LABEL_331;
                                                      }
LABEL_332:
                                                      v305 = (void *)pcchLength;
                                                      if ( pcchLength )
                                                      {
                                                        v306 = GetProcessHeap();
                                                        HeapFree(v306, 0, v305);
                                                      }
                                                      v307 = v820;
                                                      if ( v820 )
                                                      {
                                                        v308 = (void *)*((_QWORD *)v820 + 1);
                                                        if ( v308 )
                                                        {
                                                          v309 = GetProcessHeap();
                                                          HeapFree(v309, 0, v308);
                                                          v307[1] = 0LL;
                                                        }
                                                        v310 = (void *)v307[3];
                                                        if ( v310 )
                                                        {
                                                          v311 = GetProcessHeap();
                                                          HeapFree(v311, 0, v310);
                                                          v307[3] = 0LL;
                                                        }
                                                        v312 = (void *)v307[5];
                                                        if ( v312 )
                                                        {
                                                          v313 = GetProcessHeap();
                                                          HeapFree(v313, 0, v312);
                                                          v307[5] = 0LL;
                                                        }
                                                        v314 = GetProcessHeap();
                                                        HeapFree(v314, 0, v307);
                                                        v820 = 0LL;
                                                      }
                                                      v315 = v802;
                                                      if ( v802 )
                                                      {
                                                        v316 = GetProcessHeap();
                                                        HeapFree(v316, 0, v315);
                                                      }
                                                      v317 = v782;
                                                      if ( v782 )
                                                      {
                                                        v318 = GetProcessHeap();
                                                        HeapFree(v318, 0, v317);
                                                      }
                                                      v319 = v804;
                                                      if ( v804 )
                                                      {
                                                        v320 = (void *)*((_QWORD *)v804 + 1);
                                                        if ( v320 )
                                                        {
                                                          v321 = GetProcessHeap();
                                                          HeapFree(v321, 0, v320);
                                                          v319[1] = 0LL;
                                                        }
                                                        v322 = (void *)v319[3];
                                                        if ( v322 )
                                                        {
                                                          v323 = GetProcessHeap();
                                                          HeapFree(v323, 0, v322);
                                                          v319[3] = 0LL;
                                                        }
                                                        v324 = (void *)v319[5];
                                                        if ( v324 )
                                                        {
                                                          v325 = GetProcessHeap();
                                                          HeapFree(v325, 0, v324);
                                                          v319[5] = 0LL;
                                                        }
                                                        v326 = GetProcessHeap();
                                                        HeapFree(v326, 0, v319);
                                                      }
                                                      v327 = v772;
                                                      if ( v772 )
                                                      {
                                                        v328 = GetProcessHeap();
                                                        HeapFree(v328, 0, v327);
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      if ( !(_DWORD)v783 )
                                                        goto LABEL_606;
                                                      if ( *((_QWORD *)&v783 + 1) )
                                                      {
                                                        pcchLength = *((_QWORD *)&v783 + 1);
                                                        v9 = RtlULongLongAdd(*((_QWORD *)&v783 + 1), 4LL, &pcchLength);
                                                        if ( v9 < 0 )
                                                        {
                                                          v329 = v836;
                                                          v330 = v874;
                                                        }
                                                        else
                                                        {
                                                          v330 = (int *)pcchLength;
                                                          v836 = v329;
                                                          if ( !v329 )
                                                            v330 = 0LL;
                                                          v874 = v330;
                                                        }
                                                        if ( v9 < 0 )
                                                          goto LABEL_437;
                                                        if ( v329 != 4 )
                                                          goto LABEL_609;
                                                        v786 = *v330;
                                                      }
                                                      else
                                                      {
                                                        v9 = -1073741811;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      v9 = v786;
                                                      if ( v786 == -805306333 )
                                                        v9 = -2147024774;
                                                      v786 = v9;
                                                      if ( v9 != -2147024774 && v9 < 0 )
                                                        goto LABEL_437;
                                                      if ( (_DWORD)v783 != 6 )
                                                      {
LABEL_606:
                                                        v9 = -1073425151;
                                                        goto LABEL_437;
                                                      }
                                                      if ( *((_QWORD *)&v783 + 1) )
                                                      {
                                                        v331 = (void *)*((_QWORD *)&v783 + 1);
                                                        v757 = (void *)*((_QWORD *)&v783 + 1);
                                                        do
                                                        {
                                                          v9 = RtlULongLongAdd(v331, 4LL, &v757);
                                                          if ( v9 < 0 )
                                                            goto LABEL_611;
                                                          v9 = RtlULongLongAdd(v757, v332, &v757);
                                                          if ( v9 < 0 )
                                                            goto LABEL_611;
                                                          v331 = v757;
                                                        }
                                                        while ( v333 == -1 );
                                                        v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                                        if ( v9 < 0 )
                                                        {
LABEL_611:
                                                          v334 = v825;
                                                          v335 = v869;
                                                          goto LABEL_381;
                                                        }
                                                        v335 = v757;
                                                        v825 = v334;
                                                        if ( !v334 )
                                                          v335 = 0LL;
                                                        v869 = v335;
LABEL_381:
                                                        if ( v9 < 0 )
                                                          goto LABEL_437;
                                                        if ( v334 != 8 )
                                                          goto LABEL_609;
                                                        v882 = *v335;
                                                      }
                                                      else
                                                      {
                                                        v9 = -1073741811;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      if ( *((_QWORD *)&v783 + 1) )
                                                      {
                                                        v336 = (void *)*((_QWORD *)&v783 + 1);
                                                        v757 = (void *)*((_QWORD *)&v783 + 1);
                                                        do
                                                        {
                                                          v9 = RtlULongLongAdd(v336, 4LL, &v757);
                                                          if ( v9 < 0 )
                                                            goto LABEL_613;
                                                          v9 = RtlULongLongAdd(v757, v337, &v757);
                                                          if ( v9 < 0 )
                                                            goto LABEL_613;
                                                          v336 = v757;
                                                        }
                                                        while ( (unsigned int)(v338 + 1) < 2 );
                                                        v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                                        if ( v9 < 0 )
                                                        {
LABEL_613:
                                                          v339 = v841;
                                                          v340 = v878;
                                                          goto LABEL_394;
                                                        }
                                                        v340 = v757;
                                                        v841 = v339;
                                                        if ( !v339 )
                                                          v340 = 0LL;
                                                        v878 = v340;
LABEL_394:
                                                        if ( v9 < 0 )
                                                          goto LABEL_437;
                                                        if ( v339 != 4 )
                                                          goto LABEL_609;
                                                        v831 = *v340;
                                                      }
                                                      else
                                                      {
                                                        v9 = -1073741811;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      if ( !*((_QWORD *)&v783 + 1) )
                                                      {
                                                        v9 = -1073741811;
                                                        goto LABEL_437;
                                                      }
                                                      v341 = (void *)*((_QWORD *)&v783 + 1);
                                                      v757 = (void *)*((_QWORD *)&v783 + 1);
                                                      while ( 1 )
                                                      {
                                                        v9 = RtlULongLongAdd(v341, 4LL, &v757);
                                                        if ( v9 < 0 )
                                                          break;
                                                        v9 = RtlULongLongAdd(v757, v342, &v757);
                                                        if ( v9 < 0 )
                                                          break;
                                                        v341 = v757;
                                                        if ( (unsigned int)(v343 + 1) >= 3 )
                                                        {
                                                          v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                                          if ( v9 >= 0 )
                                                          {
                                                            v345 = v757;
                                                            v827 = v344;
                                                            if ( !v344 )
                                                              v345 = 0LL;
                                                            v871 = v345;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      v346 = (unsigned int *)*((_QWORD *)&v783 + 1);
                                                      v757 = (void *)*((_QWORD *)&v783 + 1);
                                                      do
                                                      {
                                                        v347 = *v346;
                                                        v9 = RtlULongLongAdd(v346, 4LL, &v757);
                                                        if ( v9 < 0 )
                                                          goto LABEL_616;
                                                        v9 = RtlULongLongAdd(v757, v347, &v757);
                                                        if ( v9 < 0 )
                                                          goto LABEL_616;
                                                        v346 = (unsigned int *)v757;
                                                      }
                                                      while ( (unsigned int)(v348 + 1) < 4 );
                                                      v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                                      if ( v9 < 0 )
                                                      {
LABEL_616:
                                                        v349 = v835;
                                                        v350 = v880;
                                                        goto LABEL_416;
                                                      }
                                                      v350 = (unsigned int *)v757;
                                                      v835 = v349;
                                                      if ( !v349 )
                                                        v350 = 0LL;
                                                      v880 = v350;
LABEL_416:
                                                      if ( v9 < 0 )
                                                      {
                                                        v351 = v829;
                                                      }
                                                      else
                                                      {
                                                        if ( v349 != 4 )
                                                          goto LABEL_609;
                                                        v351 = *v350;
                                                        v829 = *v350;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      v352 = (unsigned int *)*((_QWORD *)&v783 + 1);
                                                      v757 = (void *)*((_QWORD *)&v783 + 1);
                                                      do
                                                      {
                                                        v353 = *v352;
                                                        v9 = RtlULongLongAdd(v352, 4LL, &v757);
                                                        if ( v9 < 0 )
                                                          goto LABEL_618;
                                                        v9 = RtlULongLongAdd(v757, v353, &v757);
                                                        if ( v9 < 0 )
                                                          goto LABEL_618;
                                                        v352 = (unsigned int *)v757;
                                                      }
                                                      while ( (unsigned int)(v356 + 1) < 5 );
                                                      v9 = RtlULongLongAdd(v757, 4LL, &v757);
                                                      if ( v9 < 0 )
                                                      {
LABEL_618:
                                                        v357 = v839;
                                                        v358 = v873;
                                                        goto LABEL_428;
                                                      }
                                                      v358 = v757;
                                                      v839 = v357;
                                                      if ( !v357 )
                                                        v358 = 0LL;
                                                      v873 = v358;
LABEL_428:
                                                      if ( v9 < 0 )
                                                      {
                                                        v359 = v814;
LABEL_431:
                                                        if ( v9 >= 0 )
                                                        {
                                                          if ( v846 == v882 )
                                                          {
                                                            v785 = v831;
                                                            v816 = v351;
                                                            v799 = v359;
                                                            if ( v351 > 4 || v354 > 4 )
                                                            {
                                                              v9 = -2147024774;
                                                            }
                                                            else
                                                            {
                                                              memcpy_0(v847, v355, v354);
                                                              if ( v786 )
                                                                v9 = v786;
                                                            }
                                                            goto LABEL_437;
                                                          }
                                                          goto LABEL_606;
                                                        }
LABEL_437:
                                                        v5 = k;
                                                        goto LABEL_438;
                                                      }
                                                      if ( v357 == 4 )
                                                      {
                                                        v359 = *v358;
                                                        v814 = *v358;
                                                        goto LABEL_431;
                                                      }
LABEL_609:
                                                      v9 = -1073741789;
                                                      goto LABEL_437;
                                                    }
                                                    v247 = v418 >> (8 * (4 - v420)) << (8 * (4 - v420));
                                                  }
                                                  else
                                                  {
                                                    LODWORD(dwBytes) = 0;
                                                    LODWORD(v196) = -1;
                                                    v247 = 0;
                                                    v765 = 0;
                                                    v248 = 0;
                                                  }
                                                  v761 = v247;
                                                  goto LABEL_286;
                                                }
                                                v229 = 0;
                                                if ( v196 )
                                                {
                                                  *(_DWORD *)v228 = v218;
                                                  v230 = GetProcessHeap();
                                                  v231 = HeapAlloc(v230, 8u, (unsigned int)v218);
                                                  if ( !v231 )
                                                  {
                                                    v229 = -1073741801;
                                                    LODWORD(v196) = 0;
                                                    goto LABEL_274;
                                                  }
                                                  v228[1] = v231;
                                                  memcpy_0(v231, v196, (unsigned int)v218);
                                                  LODWORD(v196) = 0;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v228 = 0;
                                                  v228[1] = 0LL;
                                                }
                                                v232 = v757;
                                                if ( v757 )
                                                {
                                                  *((_DWORD *)v228 + 4) = v220;
                                                  v233 = GetProcessHeap();
                                                  v234 = HeapAlloc(v233, 8u, v220);
                                                  if ( !v234 )
                                                  {
LABEL_565:
                                                    v229 = -1073741801;
LABEL_274:
                                                    if ( v228 )
                                                    {
                                                      v400 = (void *)v228[1];
                                                      if ( v400 )
                                                      {
                                                        v401 = GetProcessHeap();
                                                        HeapFree(v401, 0, v400);
                                                        v228[1] = 0LL;
                                                      }
                                                      v402 = (void *)v228[3];
                                                      if ( v402 )
                                                      {
                                                        v403 = GetProcessHeap();
                                                        HeapFree(v403, 0, v402);
                                                        v228[3] = 0LL;
                                                      }
                                                      v404 = (void *)v228[5];
                                                      if ( v404 )
                                                      {
                                                        v405 = GetProcessHeap();
                                                        HeapFree(v405, 0, v404);
                                                        v228[5] = 0LL;
                                                      }
                                                      v406 = GetProcessHeap();
                                                      HeapFree(v406, 0, v228);
                                                    }
                                                    goto LABEL_275;
                                                  }
                                                  v228[3] = v234;
                                                  v229 = 0;
                                                  memcpy_0(v234, v232, v220);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v228 + 4) = 0;
                                                  v228[3] = 0LL;
                                                }
                                                v235 = v775;
                                                if ( !v775 )
                                                {
                                                  *((_DWORD *)v228 + 8) = 0;
                                                  v228[5] = 0LL;
                                                  goto LABEL_273;
                                                }
                                                *((_DWORD *)v228 + 8) = v225;
                                                v236 = GetProcessHeap();
                                                v237 = HeapAlloc(v236, 8u, v225);
                                                if ( v237 )
                                                {
                                                  v228[5] = v237;
                                                  v229 = 0;
                                                  memcpy_0(v237, v235, v225);
LABEL_273:
                                                  v217 = v228;
                                                  v228 = 0LL;
                                                  goto LABEL_274;
                                                }
                                                goto LABEL_565;
                                              }
                                              goto LABEL_561;
                                            }
LABEL_582:
                                            v229 = -1073741675;
                                            goto LABEL_583;
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_561:
                                  v229 = -1073741762;
LABEL_583:
                                  LODWORD(v196) = 0;
                                  goto LABEL_278;
                                }
LABEL_438:
                                v4 = v755;
                                goto LABEL_439;
                              }
LABEL_112:
                              v9 = RtlULongLongAdd(v93, v70, &v771);
                              if ( v9 < 0 )
                                goto LABEL_115;
                              if ( (unsigned __int64)(v98 + 2) <= *((_QWORD *)&v760 + 1)
                                                                + (unsigned __int64)DWORD1(v760) )
                              {
                                v99 = v771;
                                *v98 = v70;
                                *v99 = v811;
                                LODWORD(v760) = v760 + 1;
                                goto LABEL_115;
                              }
LABEL_501:
                              v9 = -1073741789;
                              goto LABEL_438;
                            }
                          }
                        }
                      }
                      else
                      {
                        v9 = -1073741811;
                      }
                      if ( v9 < 0 )
                        goto LABEL_438;
                      goto LABEL_104;
                    }
                    v78 = 2 * v759;
                    if ( L"ChangeDesktopBackground-Enabled" )
                    {
                      if ( v78 )
                        goto LABEL_81;
                    }
                    else if ( !v78 )
                    {
LABEL_81:
                      if ( *((_QWORD *)&v760 + 1) )
                      {
                        v79 = (unsigned int *)*((_QWORD *)&v760 + 1);
                        v759 = *((_QWORD *)&v760 + 1);
                        if ( (_DWORD)v760 )
                        {
                          while ( 1 )
                          {
                            v80 = RtlUIntAdd((unsigned int)v70, *v79, &v754);
                            v9 = v80;
                            if ( v80 >= 0 )
                              v82 = (unsigned int)v754;
                            v803 = v82;
                            if ( v80 < 0 )
                              break;
                            v9 = RtlULongLongAdd(v81, v82, &v759);
                            if ( v9 < 0 )
                              break;
                            v79 = (unsigned int *)v759;
                            LODWORD(v52) = (_DWORD)v52 + 1;
                            if ( (unsigned int)v52 >= (unsigned int)v760 )
                              goto LABEL_88;
                          }
                          v52 = 0LL;
                        }
                        else
                        {
LABEL_88:
                          v52 = 0LL;
                          v9 = RtlULongLongAdd(v79, v70, &v771);
                          if ( v9 >= 0 )
                          {
                            if ( (unsigned __int64)v83 + v84 + 4 > *((_QWORD *)&v760 + 1)
                                                                 + (unsigned __int64)DWORD1(v760) )
                            {
                              v9 = -1073741789;
                            }
                            else
                            {
                              v85 = v771;
                              *v83 = v84;
                              memcpy_0(v85, L"ChangeDesktopBackground-Enabled", (unsigned int)v84);
                              LODWORD(v760) = v760 + 1;
                            }
                          }
                        }
                      }
                      else
                      {
                        v371 = RtlUIntAdd((unsigned int)v70, v78, &v754);
                        v372 = v803;
                        v9 = v371;
                        if ( v371 >= 0 )
                          v372 = (unsigned int)v754;
                        v803 = v372;
                        if ( v371 >= 0 )
                        {
                          v9 = RtlUIntAdd(DWORD1(v760), v372, (char *)&v760 + 4);
                          if ( v9 >= 0 )
                          {
                            LODWORD(v760) = v760 + 1;
                            v9 = 0;
                          }
                        }
                      }
                      goto LABEL_91;
                    }
                    v9 = -1073741811;
                    goto LABEL_91;
                  }
                }
                goto LABEL_76;
              }
              v71 = (unsigned int *)*((_QWORD *)&v760 + 1);
              v759 = *((_QWORD *)&v760 + 1);
              if ( (_DWORD)v760 )
              {
                while ( 1 )
                {
                  v72 = RtlUIntAdd((unsigned int)v70, *v71, &v754);
                  v9 = v72;
                  if ( v72 >= 0 )
                    v74 = (unsigned int)v754;
                  v792 = v74;
                  if ( v72 < 0 )
                    break;
                  v9 = RtlULongLongAdd(v73, v74, &v759);
                  if ( v9 < 0 )
                    break;
                  v71 = (unsigned int *)v759;
                  if ( v75 + 1 >= (unsigned int)v760 )
                    goto LABEL_73;
                }
LABEL_76:
                if ( v9 >= 0 )
                  goto LABEL_77;
LABEL_463:
                v4 = v8;
                goto LABEL_439;
              }
LABEL_73:
              v9 = RtlULongLongAdd(v71, v70, &v771);
              if ( v9 < 0 )
                goto LABEL_76;
              if ( (unsigned __int64)(v76 + 3) <= *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
              {
                v77 = v771;
                *v76 = 8;
                *v77 = v851;
                LODWORD(v760) = v760 + 1;
                goto LABEL_76;
              }
LABEL_462:
              v9 = -1073741789;
              goto LABEL_463;
            }
          }
LABEL_64:
          if ( v9 < 0 )
            goto LABEL_463;
          goto LABEL_65;
        }
        v62 = (unsigned int *)*((_QWORD *)&v760 + 1);
        v759 = *((_QWORD *)&v760 + 1);
        if ( (_DWORD)v760 )
        {
          while ( 1 )
          {
            v63 = RtlUIntAdd(4LL, *v62, &v754);
            v9 = v63;
            if ( v63 >= 0 )
              v66 = (unsigned int)v754;
            v794 = v66;
            if ( v63 < 0 )
              break;
            v9 = RtlULongLongAdd(v65, v66, &v759);
            if ( v9 < 0 )
              goto LABEL_63;
            v62 = (unsigned int *)v759;
            if ( v67 + 1 >= (unsigned int)v760 )
              goto LABEL_60;
          }
          v70 = v64;
          goto LABEL_64;
        }
LABEL_60:
        v9 = RtlULongLongAdd(v62, 4LL, &v771);
        if ( v9 < 0 )
        {
          v70 = v51;
          goto LABEL_64;
        }
        if ( (unsigned __int64)v68 + v14 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
          goto LABEL_462;
        v69 = v771;
        *v68 = v14;
        memcpy_0(v69, v13, v14);
        LODWORD(v760) = v760 + 1;
      }
      else
      {
        v9 = -1073741811;
      }
LABEL_63:
      v70 = 4LL;
      goto LABEL_64;
    }
  }
LABEL_439:
  v360 = (void *)*((_QWORD *)&v760 + 1);
  v361 = 0LL;
  *(_QWORD *)&v760 = 0LL;
  if ( *((_QWORD *)&v760 + 1) )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v360);
    v361 = 0LL;
    *((_QWORD *)&v760 + 1) = 0LL;
  }
  v363 = (void *)*((_QWORD *)&v783 + 1);
  *(_QWORD *)&v783 = 0LL;
  if ( *((_QWORD *)&v783 + 1) )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v363);
    v361 = 0LL;
    *((_QWORD *)&v783 + 1) = 0LL;
  }
  if ( v4 )
  {
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v4);
    v361 = 0LL;
  }
  if ( v5 )
  {
    v366 = GetProcessHeap();
    HeapFree(v366, 0, v5);
    v361 = 0LL;
  }
  if ( v9 >= 0 )
  {
    if ( !v799 )
    {
LABEL_449:
      v367 = v785;
      v2 = v849;
      v856 = v816;
      v834 = (int *)v847;
      v780 = (char *)v361;
      goto LABEL_450;
    }
    v769 = 0uLL;
    v422 = 0LL;
    v423 = 0LL;
    v807 = 0uLL;
    v801 = 0;
    v884 = &unk_180708820;
    v854 = 160LL;
    v424 = GetProcessHeap();
    v425 = HeapAlloc(v424, 8u, 0xA0uLL);
    v361 = 0LL;
    v426 = v425;
    if ( !v425 )
      goto LABEL_1014;
    memcpy_0(v425, v884, v854);
    v427 = (unsigned int)v854;
    v422 = v426;
    v755 = v426;
    v876 = &unk_180708960;
    v848 = 8LL;
    v428 = GetProcessHeap();
    v429 = HeapAlloc(v428, 8u, 8uLL);
    v361 = 0LL;
    v430 = v429;
    if ( !v429 )
    {
LABEL_1014:
      v746 = (void *)*((_QWORD *)&v769 + 1);
      *(_QWORD *)&v769 = 0LL;
      if ( *((_QWORD *)&v769 + 1) )
      {
        v747 = GetProcessHeap();
        HeapFree(v747, 0, v746);
        v361 = 0LL;
        *((_QWORD *)&v769 + 1) = 0LL;
      }
      v748 = (void *)*((_QWORD *)&v807 + 1);
      *(_QWORD *)&v807 = 0LL;
      if ( *((_QWORD *)&v807 + 1) )
      {
        v749 = GetProcessHeap();
        HeapFree(v749, 0, v748);
        v361 = 0LL;
        *((_QWORD *)&v807 + 1) = 0LL;
      }
      if ( v422 )
      {
        v750 = GetProcessHeap();
        HeapFree(v750, 0, v422);
        v361 = 0LL;
      }
      if ( v423 )
      {
        v751 = GetProcessHeap();
        HeapFree(v751, 0, v423);
        v361 = 0LL;
      }
      goto LABEL_449;
    }
    memcpy_0(v429, v876, v848);
    v431 = v848;
    v423 = v430;
    v757 = v430;
    v857 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v754) < 0 )
      goto LABEL_1013;
    v796 = (int)v754;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v754, &dwBytes) < 0 )
      goto LABEL_1013;
    if ( (int)RtlUIntAdd(v432, (unsigned int)v427, &v754) < 0 )
      goto LABEL_1013;
    v796 = (int)v754;
    v433 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v754, &dwBytes);
    if ( (v435 | v433) < 0 )
      goto LABEL_1013;
    if ( (int)RtlUIntAdd(v434, v431, &v754) < 0 )
      goto LABEL_1013;
    v796 = (int)v754;
    v436 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v754, &dwBytes);
    if ( (v438 | v436) < 0 )
      goto LABEL_1013;
    if ( (int)RtlUIntAdd(v437, (unsigned int)((_DWORD)v361 + 8), &v754) < 0 )
      goto LABEL_1013;
    v796 = (int)v754;
    v439 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v754, &dwBytes);
    if ( (v440 | v439) < 0 )
      goto LABEL_1013;
    DWORD1(v769) = dwBytes;
    v441 = dwBytes;
    v442 = GetProcessHeap();
    v443 = HeapAlloc(v442, 8u, v441);
    v361 = 0LL;
    if ( !v443 )
      goto LABEL_1013;
    *((_QWORD *)&v769 + 1) = v443;
    LODWORD(v769) = 0;
    v812 = 4;
    if ( &v812 )
    {
      v444 = RtlULongLongAdd(v443, 4LL, &v771);
      if ( v444 < 0 || v445 + 2 > (_DWORD *)((char *)v445 + DWORD1(v769)) )
        goto LABEL_1013;
      v446 = v771;
      *v445 = 4;
      *v446 = v812;
      LODWORD(v769) = v769 + 1;
    }
    else
    {
      v444 = -1073741811;
    }
    if ( v444 < 0 )
      goto LABEL_1013;
    if ( (_DWORD)v427 )
    {
      if ( *((unsigned int **)&v769 + 1) == v361 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v427, &v754) < 0 )
          goto LABEL_1013;
        v837 = (int)v754;
        if ( (int)RtlUIntAdd(DWORD1(v769), (unsigned int)v754, (char *)&v769 + 4) < 0 )
          goto LABEL_1013;
        LODWORD(v769) = v769 + 1;
        goto LABEL_652;
      }
      v447 = (unsigned int *)*((_QWORD *)&v769 + 1);
      v772 = (LPVOID)*((_QWORD *)&v769 + 1);
      if ( (unsigned int)v769 > (unsigned int)v361 )
      {
        while ( (int)RtlUIntAdd(4LL, *v447, &v754) >= 0 )
        {
          v837 = (int)v754;
          if ( (int)RtlULongLongAdd(v448, (unsigned int)v754, &v772) < 0 )
            break;
          v447 = (unsigned int *)v772;
          if ( v449 + 1 >= (unsigned int)v769 )
            goto LABEL_647;
        }
        goto LABEL_1013;
      }
LABEL_647:
      v450 = RtlULongLongAdd(v447, 4LL, &v771);
      if ( v450 < 0 || (unsigned __int64)v451 + v427 + 4 > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
        goto LABEL_1013;
      v452 = v771;
      *v451 = v427;
      memcpy_0(v452, v426, v427);
      LODWORD(v769) = v769 + 1;
      v361 = 0LL;
    }
    else
    {
      v450 = -1073741811;
    }
    if ( v450 < 0 )
      goto LABEL_1013;
LABEL_652:
    if ( v431 )
    {
      if ( *((unsigned int **)&v769 + 1) == v361 )
      {
        if ( (int)RtlUIntAdd(4LL, v431, &v754) < 0 )
          goto LABEL_1013;
        v823 = (int)v754;
        if ( (int)RtlUIntAdd(DWORD1(v769), (unsigned int)v754, (char *)&v769 + 4) < 0 )
          goto LABEL_1013;
        LODWORD(v769) = v769 + 1;
LABEL_666:
        v852 = v857;
        if ( !&v852 )
        {
          v462 = -1073741811;
LABEL_679:
          if ( v462 >= 0 )
            goto LABEL_680;
          goto LABEL_1013;
        }
        if ( *((unsigned int **)&v769 + 1) == v361 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &v754) >= 0 )
          {
            v826 = (int)v754;
            if ( (int)RtlUIntAdd(DWORD1(v769), (unsigned int)v754, (char *)&v769 + 4) >= 0 )
            {
              LODWORD(v769) = v769 + 1;
LABEL_680:
              if ( (int)RtlUIntAdd(4LL, 4LL, &v754) >= 0 )
              {
                v828 = (int)v754;
                if ( (int)RtlUIntAdd(v465, 8LL, &v775) >= 0 )
                {
                  v828 = (int)v775;
                  if ( (int)RtlUIntAdd(v466, (unsigned int)v775, &v754) >= 0 )
                  {
                    v467 = (size_t)v361;
                    v468 = (unsigned int)v361;
                    v759 = (size_t)v361;
                    v469 = (int)v361;
                    v821 = v361;
                    v470 = v361;
                    v772 = v361;
                    LODWORD(v775) = (_DWORD)v361;
                    v782 = v361;
                    v773 = (unsigned int)v361;
                    v804 = v361;
                    v802 = v361;
                    v781 = (unsigned int)v361;
                    v844 = __rdtsc();
                    v779 = 8;
                    v472 = RtlUIntAdd(8LL, DWORD1(v769), &v779);
                    if ( v472 >= 0 )
                    {
                      v473 = (v779 + 7) & 0xFFFFFFF8;
                      if ( v473 >= v779 )
                      {
                        v779 = (v779 + 7) & 0xFFFFFFF8;
                        v474 = v473;
                        v475 = GetProcessHeap();
                        v476 = (char *)HeapAlloc(v475, 8u, v474);
                        v361 = 0LL;
                        v477 = v476;
                        if ( v476 )
                        {
                          k = v476;
                          *(_DWORD *)v476 = v769;
                          v472 = RtlULongLongAdd(v476, 4LL, &k);
                          if ( v472 >= 0 )
                          {
                            v478 = k;
                            *(_DWORD *)k = DWORD1(v769);
                            v472 = RtlULongLongAdd(v478, v471, &k);
                            if ( v472 >= 0 )
                            {
                              *(_QWORD *)&v477[v779 - 8] = v844;
                              memcpy_0(k, *((const void **)&v769 + 1), DWORD1(v769));
                              v468 = v779;
                              v361 = 0LL;
                              v759 = (size_t)v477;
                              v477 = 0LL;
                            }
                          }
                          if ( v477 )
                          {
                            v479 = GetProcessHeap();
                            HeapFree(v479, 0, v477);
                            v361 = 0LL;
                          }
                          v467 = v759;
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
                      goto LABEL_969;
                    v860 = (__int64 *)v361;
                    v481 = v361;
                    v862 = (__int64)v361;
                    v864 = v361;
                    v866 = (__int64)v361;
                    v832 = v361;
                    v858 = v361;
                    pcchLength = (size_t)v361;
                    if ( v467 )
                    {
                      v780 = (char *)v468;
                      if ( v468
                        && (v483 = DirectUI::HAlloc((DirectUI *)(v468 + 8), v471),
                            v361 = 0LL,
                            k = v483,
                            (v484 = v483) != 0LL) )
                      {
                        v485 = 0;
                        v486 = 0LL;
                        LOBYTE(v758) = 0;
                        do
                        {
                          v485 ^= *(_BYTE *)(v486 + v467);
                          ++v486;
                        }
                        while ( v486 < v468 );
                        LOBYTE(v758) = v485;
                        v487 = -1;
                        LODWORD(dwBytes) = 0;
                        v488 = (unsigned __int8 *)v467;
                        v763 = -1;
                        LODWORD(v788) = 0;
                        v489 = 0;
                        v490 = v483;
                        v768 = 0;
                        v491 = v468 & 7;
                        if ( (v468 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v492 = 0;
                          LODWORD(v788) = 0;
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
                          LODWORD(v788) = v493;
                          LODWORD(dwBytes) = v492;
                          v496 = v492 ^ 0x90DDC3B0;
                          v489 = v493 ^ 0xE0E72D5C;
                          v763 = v496;
                          v768 = v493 ^ 0xE0E72D5C;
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
                            v489 = v768;
                            v496 = v763;
                          }
                          v498 = v491 - 4;
                          if ( v491 - 4 <= 0 )
                          {
                            v763 = 0;
                            v487 = 0;
                            if ( v498 < 0 )
                            {
                              v489 = (unsigned int)v489 >> (-8 * v498) << (-8 * v498);
                              v768 = v489;
                            }
                          }
                          else
                          {
                            v487 = v496 >> (8 * (4 - v498)) << (8 * (4 - v498));
                            v763 = v487;
                          }
                        }
                        v499 = v468 >> 3;
                        if ( v468 >> 3 )
                        {
                          v500 = dwBytes;
                          v501 = v490 + 7;
                          v502 = (int)v788;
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
                            v768 = v502 ^ v531;
                            v502 = v504;
                            v763 = v500 ^ v531 ^ v530 ^ 0x3D902B81;
                            v500 = v507;
                            *(v501 - 4) = v768;
                            v768 = __ROR4__(v768, 8);
                            *v501 = v763;
                            v501 += 8;
                            v763 = __ROR4__(v763, 8);
                            *(v501 - 13) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v501 - 9) = v763;
                            v763 = __ROR4__(v763, 8);
                            *(v501 - 14) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v501 - 10) = v763;
                            v763 = __ROR4__(v763, 8);
                            *(v501 - 15) = v768;
                            *(v501 - 11) = v763;
                            v489 = __ROR4__(v768, 8);
                            v487 = __ROR4__(v763, 8);
                            v768 = v489;
                            v763 = v487;
                            --v499;
                          }
                          while ( v499 );
                          v485 = v758;
                          v481 = (_QWORD *)pcchLength;
                          v468 = (unsigned __int64)v780;
                          v484 = (char *)k;
                        }
                        v532 = v468 + 8;
                        *(_QWORD *)&v484[v468] = v485;
                        v832 = v484;
                        v858 = (unsigned int *)(v468 + 8);
                        v860 = &qword_180708968;
                        v862 = 8LL;
                        v866 = 160LL;
                        v864 = (unsigned int *)xmmword_1807088C0;
                        v533 = GetProcessHeap();
                        v534 = HeapAlloc(v533, 8u, 0x30uLL);
                        v361 = 0LL;
                        v535 = v534;
                        if ( v534 )
                        {
                          *v534 = v532;
                          v536 = GetProcessHeap();
                          v537 = HeapAlloc(v536, 8u, v532);
                          v361 = 0LL;
                          if ( !v537 )
                            goto LABEL_727;
                          *((_QWORD *)v535 + 1) = v537;
                          memcpy_0(v537, v484, v532);
                          v535[4] = 160;
                          v538 = GetProcessHeap();
                          v539 = HeapAlloc(v538, 8u, 0xA0uLL);
                          v361 = 0LL;
                          if ( !v539 )
                            goto LABEL_727;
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
                          v361 = 0LL;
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
LABEL_727:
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
                            v361 = 0LL;
                          }
                        }
                        else
                        {
                          v482 = -1073741801;
                        }
                        v469 = (int)v775;
                        if ( v482 >= 0 )
                        {
                          v821 = v481;
                          v481 = 0LL;
                        }
                      }
                      else
                      {
                        v482 = -1073741823;
                      }
                      v549 = v832;
                      if ( v832 )
                      {
                        v550 = GetProcessHeap();
                        HeapFree(v550, 0, v549);
                        v361 = 0LL;
                        v832 = 0LL;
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
                        v361 = 0LL;
                      }
                      v470 = (unsigned int *)v782;
                    }
                    else
                    {
                      v482 = -1073741811;
                    }
                    v480 = v482 | 0x10000000;
                    if ( v480 < 0 )
                      goto LABEL_969;
                    v558 = (const void **)v821;
                    LODWORD(dwBytes) = 4;
                    v560 = RtlUIntAdd(4LL, *(unsigned int *)v821, &dwBytes);
                    if ( v560 < 0
                      || (v560 = RtlUIntAdd((unsigned int)dwBytes, v559, &dwBytes), v560 < 0)
                      || (v560 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v558 + 4), &dwBytes), v560 < 0)
                      || (v560 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v560 < 0) )
                    {
                      v561 = v800;
                    }
                    else
                    {
                      v560 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v558 + 8), &dwBytes);
                      v561 = v800;
                      if ( v560 >= 0 )
                        v561 = dwBytes;
                      v800 = v561;
                    }
                    if ( v560 >= 0 )
                    {
                      v562 = v561;
                      v563 = GetProcessHeap();
                      v564 = HeapAlloc(v563, 8u, v562);
                      v361 = 0LL;
                      v565 = v564;
                      if ( v564 )
                      {
                        k = v564;
                        *v564 = *(_DWORD *)v558;
                        v560 = RtlULongLongAdd(v564, 4LL, &k);
                        if ( v560 >= 0 )
                        {
                          memcpy_0(k, v558[1], *(unsigned int *)v558);
                          v566 = RtlULongLongAdd(k, *(unsigned int *)v558, &k);
                          v361 = 0LL;
                          v560 = v566;
                          if ( v566 >= 0 )
                          {
                            v567 = k;
                            *(_DWORD *)k = *((_DWORD *)v558 + 4);
                            v560 = RtlULongLongAdd(v567, 4LL, &k);
                            if ( v560 >= 0 )
                            {
                              memcpy_0(k, v558[3], *((unsigned int *)v558 + 4));
                              v568 = RtlULongLongAdd(k, *((unsigned int *)v558 + 4), &k);
                              v361 = 0LL;
                              v560 = v568;
                              if ( v568 >= 0 )
                              {
                                v569 = k;
                                *(_DWORD *)k = *((_DWORD *)v558 + 8);
                                v560 = RtlULongLongAdd(v569, 4LL, &k);
                                if ( v560 >= 0 )
                                {
                                  memcpy_0(k, v558[5], *((unsigned int *)v558 + 8));
                                  v570 = RtlULongLongAdd(k, *((unsigned int *)v558 + 8), &k);
                                  v361 = 0LL;
                                  v560 = v570;
                                  if ( v570 >= 0 )
                                  {
                                    v469 = v800;
                                    v772 = v565;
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
                          v361 = 0LL;
                        }
                      }
                      else
                      {
                        v560 = -1073741801;
                      }
                    }
                    v480 = v560 | 0x10000000;
                    if ( v480 < 0 )
                      goto LABEL_969;
                    v868 = v361;
                    v572 = 0;
                    v830 = (int)v361;
                    v838 = 0;
                    v870 = 0LL;
                    v795 = 8;
                    v573 = RtlUIntAdd(8LL, (unsigned int)v754, &v795);
                    v480 = v573 | 0x10000000;
                    if ( v573 < 0 )
                      goto LABEL_808;
                    v575 = (v795 + 7) & 0xFFFFFFF8;
                    if ( v575 >= v795 )
                    {
                      v809 = (v795 + 7) & 0xFFFFFFF8;
                      v576 = RtlUIntAdd(v575, v574, &v809);
                      v577 = v817;
                      v480 = v576;
                      if ( v576 >= 0 )
                        v577 = v809;
                      v817 = v577;
                    }
                    else
                    {
                      v480 = -1073741675;
                    }
                    if ( v480 < 0 )
                      goto LABEL_808;
                    if ( !*((_QWORD *)&v769 + 1) || (unsigned int)v769 <= 1 )
                      goto LABEL_807;
                    v578 = (unsigned int *)*((_QWORD *)&v769 + 1);
                    k = (void *)*((_QWORD *)&v769 + 1);
                    while ( 1 )
                    {
                      v579 = *v578;
                      v480 = RtlULongLongAdd(v578, 4LL, &k);
                      if ( v480 < 0 )
                        break;
                      v480 = RtlULongLongAdd(k, v579, &k);
                      if ( v480 < 0 )
                        break;
                      v578 = (unsigned int *)k;
                      if ( v580 != -1 )
                      {
                        v480 = RtlULongLongAdd(k, 4LL, &k);
                        if ( v480 >= 0 )
                        {
                          v582 = (unsigned int *)k;
                          v830 = v581;
                          if ( !v581 )
                            v582 = 0LL;
                          v868 = v582;
                        }
                        break;
                      }
                    }
                    if ( v480 < 0 )
                      goto LABEL_808;
                    if ( (unsigned int)v769 > 2 )
                    {
                      v583 = (unsigned int *)*((_QWORD *)&v769 + 1);
                      k = (void *)*((_QWORD *)&v769 + 1);
                      while ( 1 )
                      {
                        v584 = *v583;
                        v480 = RtlULongLongAdd(v583, 4LL, &k);
                        if ( v480 < 0 )
                          break;
                        v480 = RtlULongLongAdd(k, v584, &k);
                        if ( v480 < 0 )
                          break;
                        v583 = (unsigned int *)k;
                        if ( (unsigned int)(v586 + 1) >= 2 )
                        {
                          v480 = RtlULongLongAdd(k, 4LL, &k);
                          if ( v480 >= 0 )
                          {
                            v588 = k;
                            v572 = v587;
                            if ( !v587 )
                              v588 = 0LL;
                            v838 = v587;
                            v870 = v588;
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
                          v361 = 0LL;
                        }
                        else
                        {
                          v591 = RtlUIntAdd((unsigned int)dwBytes, v590, &dwBytes);
                          v361 = 0LL;
                          v480 = v591;
                          if ( v591 >= 0 )
                          {
                            v480 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                            if ( v480 >= 0 )
                            {
                              v480 = RtlUIntAdd((unsigned int)dwBytes, v572, &dwBytes);
                              v592 = v810;
                              if ( v480 >= 0 )
                                v592 = dwBytes;
                              v810 = v592;
                              goto LABEL_814;
                            }
                          }
                        }
                        v592 = v810;
LABEL_814:
                        if ( v480 < 0 )
                        {
LABEL_969:
                          v714 = (void *)v759;
                          if ( v759 )
                          {
                            v715 = GetProcessHeap();
                            HeapFree(v715, 0, v714);
                            v361 = 0LL;
                          }
                          v716 = v821;
                          if ( v821 )
                          {
                            v717 = (void *)*((_QWORD *)v821 + 1);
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
                            v361 = 0LL;
                            v821 = 0LL;
                          }
                          v724 = v772;
                          if ( v772 )
                          {
                            v725 = GetProcessHeap();
                            HeapFree(v725, 0, v724);
                            v361 = 0LL;
                          }
                          v726 = v782;
                          if ( v782 )
                          {
                            v727 = GetProcessHeap();
                            HeapFree(v727, 0, v726);
                            v361 = 0LL;
                          }
                          v728 = v804;
                          if ( v804 )
                          {
                            v729 = (void *)*((_QWORD *)v804 + 1);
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
                            v361 = 0LL;
                          }
                          v736 = v802;
                          if ( v802 )
                          {
                            v737 = GetProcessHeap();
                            HeapFree(v737, 0, v736);
                            v361 = 0LL;
                          }
                          if ( v480 >= 0 )
                          {
                            if ( (_DWORD)v807 )
                            {
                              v738 = (unsigned int *)*((_QWORD *)&v807 + 1);
                              if ( *((_QWORD *)&v807 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v807 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v807 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v742 = (int *)pcchLength;
                                  v886 = v741;
                                  if ( !v741 )
                                    v742 = (int *)v361;
                                  v895 = v742;
                                  if ( v741 == v739 )
                                  {
                                    v801 = *v742;
                                    if ( v801 >= 0 && v740 > 1 )
                                    {
                                      for ( k = v738;
                                            (int)RtlULongLongAdd(v738, 4LL, &k) >= 0
                                         && (int)RtlULongLongAdd(k, *v738, &k) >= 0;
                                            v738 = (unsigned int *)k )
                                      {
                                        if ( v743 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(k, 4LL, &k) >= 0 )
                                          {
                                            v745 = k;
                                            v881 = v744;
                                            if ( !v744 )
                                              v745 = v361;
                                            v897 = v745;
                                            if ( v744 == 8 )
                                              v896 = *v745;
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
                          v423 = v757;
                          goto LABEL_1014;
                        }
                        if ( v592 > 0x400000 )
                        {
                          v480 = -2147418113;
                          goto LABEL_969;
                        }
                        v773 = v592;
LABEL_809:
                        if ( v480 < 0 )
                          goto LABEL_969;
                        v593 = v773;
                        v594 = (int)v361;
                        v595 = GetProcessHeap();
                        v596 = (unsigned int *)HeapAlloc(v595, 8u, v593);
                        v361 = 0LL;
                        if ( v596 )
                        {
                          v470 = v596;
                          v782 = v596;
                        }
                        else
                        {
                          v594 = -1073741801;
                        }
                        v480 = v594 | 0x10000000;
                        if ( v480 < 0 )
                          goto LABEL_969;
                        if ( !v772 || !v470 )
                        {
                          v480 = -2147024809;
                          goto LABEL_969;
                        }
                        v887[0] = v772;
                        v889 = v773;
                        v888 = v469;
                        v887[1] = v470;
                        v890 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v597 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v598 = ((__int64 (__fastcall *)(__int64, _QWORD *))v597)(134LL, v887);
                          v599 = v773;
                          v361 = 0LL;
                          v480 = v598 | 0x10000000;
                          if ( v598 >= 0 )
                            v599 = v889;
                          v773 = v599;
                        }
                        else
                        {
                          v600 = GetLastError();
                          v361 = 0LL;
                          v480 = v600;
                          if ( v600 > 0 )
                            v480 = (unsigned __int16)v600 | 0x80070000;
                          if ( v480 >= 0 )
                            v480 = -2147467259;
                          v599 = v773;
                        }
                        if ( v480 == -805306333 )
                        {
                          v480 = -2147024774;
                          goto LABEL_969;
                        }
                        if ( v480 < 0 )
                          goto LABEL_969;
                        v601 = 0LL;
                        if ( (unsigned int)v599 < 4 )
                          goto LABEL_856;
                        v602 = *v470;
                        v603 = v470 + 1;
                        if ( v470 + 1 >= v470 )
                        {
                          if ( (int)v599 - 4 < (unsigned int)v602 )
                            goto LABEL_856;
                          v604 = (unsigned int *)((char *)v603 + v602);
                          v780 = (char *)v603 + v602;
                          if ( (unsigned int *)((char *)v603 + v602) >= v603 && (unsigned int)v602 < 0xFFFFFFFC )
                          {
                            if ( (unsigned int)(v599 - (v602 + 4)) < 4 )
                              goto LABEL_856;
                            v605 = *v604;
                            v606 = v604 + 1;
                            if ( v604 + 1 >= v604 )
                            {
                              v607 = v602 + 8;
                              if ( (int)v602 + 8 >= (unsigned int)(v602 + 4) )
                              {
                                if ( (unsigned int)v599 - v607 < (unsigned int)v605 )
                                  goto LABEL_856;
                                v608 = (unsigned int *)((char *)v606 + v605);
                                if ( (unsigned int *)((char *)v606 + v605) >= v606 )
                                {
                                  v609 = v605 + v607;
                                  if ( (unsigned int)v605 + v607 >= v607 )
                                  {
                                    if ( (unsigned int)v599 - v609 < 4 )
                                      goto LABEL_856;
                                    v610 = *v608;
                                    v754 = v608 + 1;
                                    if ( v608 + 1 >= v608 )
                                    {
                                      v611 = v609 + 4;
                                      if ( v609 + 4 >= v609 )
                                      {
                                        if ( (unsigned int)v599 - v611 < (unsigned int)v610 )
                                          goto LABEL_856;
                                        if ( (unsigned int)v610 + v611 >= v611 )
                                        {
                                          if ( (_DWORD)v599 == (_DWORD)v610 + v611
                                            && (unsigned int)(v602 + v610 + v605) + 12LL == (unsigned int)v599 )
                                          {
                                            v612 = GetProcessHeap();
                                            v613 = HeapAlloc(v612, 8u, 0x30uLL);
                                            v361 = 0LL;
                                            v614 = v613;
                                            if ( !v613 )
                                            {
                                              v615 = -1073741801;
LABEL_879:
                                              if ( v615 >= 0 )
                                              {
                                                v804 = v601;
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
                                                v361 = 0LL;
                                              }
LABEL_890:
                                              v480 = v615 | 0x10000000;
                                              if ( v480 < 0 )
                                                goto LABEL_969;
                                              v638 = 0LL;
                                              v806 = 0LL;
                                              v639 = 0;
                                              v845 = 0LL;
                                              LODWORD(v754) = 0;
                                              if ( !v804
                                                || (v640 = (unsigned __int8 *)*((_QWORD *)v804 + 1), (v788 = v640) == 0LL)
                                                || !*(_DWORD *)v804 )
                                              {
                                                v639 = -1073741811;
                                                goto LABEL_932;
                                              }
                                              v641 = *(unsigned int *)v804;
                                              LODWORD(v775) = 0;
                                              if ( !v641 )
                                                goto LABEL_929;
                                              v642 = v641 - 8;
                                              v780 = (char *)v642;
                                              v643 = DirectUI::HAlloc((DirectUI *)v642, v599);
                                              v361 = 0LL;
                                              k = v643;
                                              v645 = (DirectUI *)v643;
                                              if ( !v643 )
                                              {
                                                v638 = v806;
                                                goto LABEL_929;
                                              }
                                              v766 = 0;
                                              LOBYTE(v644) = 0;
                                              v646 = v640;
                                              LOBYTE(v758) = 0;
                                              v647 = v643;
                                              v648 = 0;
                                              v649 = v642 & 7;
                                              if ( (v642 & 7) != 0 )
                                              {
                                                v762 = -1;
                                                v650 = 0;
                                                v789 = 0;
                                                v651 = 56;
                                                do
                                                {
                                                  v652 = *v646;
                                                  if ( (int)v361 >= 4 )
                                                    v650 |= v652 << v651;
                                                  else
                                                    v648 |= v652 << (v651 - 32);
                                                  ++v646;
                                                  LODWORD(v361) = (_DWORD)v361 + 1;
                                                  v651 -= 8;
                                                }
                                                while ( (int)v361 < v649 );
                                                v789 = v650;
                                                v653 = v650 ^ 0xEDC2E29B;
                                                v361 = 0LL;
                                                v762 = v653;
                                                v654 = v648 ^ 0x9612A092;
                                                v655 = 0;
                                                v766 = v648 ^ 0x9612A092;
                                                if ( (v642 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v655 >= 4 )
                                                    {
                                                      v653 = __ROL4__(v653, 8);
                                                      *v647 = v653;
                                                    }
                                                    else
                                                    {
                                                      v654 = __ROL4__(v654, 8);
                                                      *v647 = v654;
                                                    }
                                                    ++v647;
                                                    ++v655;
                                                  }
                                                  while ( v655 < v649 );
                                                  v654 = v766;
                                                  v653 = v762;
                                                }
                                                v656 = v649 - 4;
                                                if ( v649 - 4 <= 0 )
                                                {
                                                  v657 = 0;
                                                  v762 = 0;
                                                  if ( v656 < 0 )
                                                  {
                                                    v654 = v654 >> (-8 * v656) << (-8 * v656);
                                                    v766 = v654;
                                                  }
LABEL_915:
                                                  v658 = v642 >> 3;
                                                  if ( v642 >> 3 )
                                                  {
                                                    v659 = v789;
                                                    v660 = v647 + 7;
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
                                                      v762 = v659 ^ v691;
                                                      v659 = v668;
                                                      v692 = v648 ^ (8114 * __ROL4__(v691 ^ 0x4050F1D, 5) - (v691 >> 2));
                                                      v648 = v666;
                                                      v766 = v692 ^ v690;
                                                      *(v660 - 4) = v692 ^ v690;
                                                      v766 = __ROR4__(v766, 8);
                                                      *v660 = v762;
                                                      v660 += 8;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v660 - 13) = v766;
                                                      v766 = __ROR4__(v766, 8);
                                                      *(v660 - 9) = v762;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v660 - 14) = v766;
                                                      v766 = __ROR4__(v766, 8);
                                                      *(v660 - 10) = v762;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v660 - 15) = v766;
                                                      *(v660 - 11) = v762;
                                                      v654 = __ROR4__(v766, 8);
                                                      v657 = __ROR4__(v762, 8);
                                                      v766 = v654;
                                                      v762 = v657;
                                                      --v662;
                                                    }
                                                    while ( v662 );
                                                    v644 = (unsigned __int8)v758;
                                                    v361 = 0LL;
                                                    v639 = (int)v754;
                                                    v642 = (unsigned __int64)v780;
                                                    v645 = (DirectUI *)k;
                                                  }
                                                  for ( m = 0LL; m < v642; ++m )
                                                    LOBYTE(v644) = *((_BYTE *)v645 + m) ^ v644;
                                                  if ( (unsigned __int8)v644 == *(_QWORD *)&v788[v642] )
                                                  {
                                                    v694 = (int)v775;
                                                    v638 = v645;
                                                    v806 = v645;
                                                    v645 = 0LL;
                                                    v845 = v642;
                                                  }
                                                  else
                                                  {
                                                    v638 = v806;
                                                    v694 = -1073425151;
                                                  }
                                                  if ( v645 )
                                                  {
                                                    DirectUI::HFree(v645, (void *)v644);
                                                    v638 = v806;
                                                    v361 = 0LL;
                                                  }
                                                  if ( v694 >= 0 )
                                                  {
                                                    v802 = v638;
                                                    v638 = 0LL;
                                                    v806 = 0LL;
                                                    v781 = v845;
                                                    goto LABEL_930;
                                                  }
LABEL_929:
                                                  v639 = -1073741823;
LABEL_930:
                                                  if ( v638 )
                                                  {
                                                    v695 = GetProcessHeap();
                                                    HeapFree(v695, 0, v638);
                                                    v361 = 0LL;
                                                    v806 = 0LL;
                                                  }
LABEL_932:
                                                  v480 = v639 | 0x10000000;
                                                  if ( v480 < 0 )
                                                    goto LABEL_969;
                                                  k = v802;
                                                  LODWORD(dwBytes) = 0;
                                                  if ( v781 >= 4 )
                                                  {
                                                    LODWORD(v775) = *(_DWORD *)v802;
                                                    v697 = RtlULongLongAdd(v802, 4LL, &k);
                                                    if ( v697 < 0 )
                                                      goto LABEL_968;
                                                    v697 = RtlUIntAdd(0LL, v696, &dwBytes);
                                                    if ( v697 < 0 )
                                                      goto LABEL_968;
                                                    if ( v781 - (unsigned int)dwBytes >= (unsigned int)v698 )
                                                    {
                                                      v699 = *(unsigned int *)k;
                                                      v697 = RtlULongLongAdd(k, v698, &k);
                                                      if ( v697 < 0 )
                                                        goto LABEL_968;
                                                      v697 = RtlUIntAdd((unsigned int)dwBytes, v700, &dwBytes);
                                                      if ( v697 < 0 )
                                                        goto LABEL_968;
                                                      if ( v781 - (unsigned int)dwBytes >= (unsigned int)v699 )
                                                      {
                                                        v697 = RtlUIntAdd(
                                                                 (unsigned int)dwBytes,
                                                                 (unsigned int)v699,
                                                                 &dwBytes);
                                                        if ( v697 < 0 )
                                                          goto LABEL_968;
                                                        v702 = k;
                                                        if ( v701 + (unsigned __int64)v781 >= (unsigned __int64)k + v699
                                                          && v781 + v701 - v699 - (unsigned __int64)k < 8 )
                                                        {
                                                          v703 = v361;
                                                          v697 = (int)v361;
                                                          v704 = (unsigned int)v361;
                                                          if ( !k )
                                                          {
LABEL_956:
                                                            if ( (_DWORD)v699 )
                                                            {
                                                              v712 = GetProcessHeap();
                                                              v713 = (unsigned int *)HeapAlloc(v712, 8u, v699);
                                                              v361 = 0LL;
                                                              v703 = v713;
                                                              if ( !v713 )
                                                              {
                                                                v697 = -1073741801;
                                                                goto LABEL_965;
                                                              }
                                                              v697 = 0;
                                                            }
                                                            if ( v702 )
                                                            {
                                                              memcpy_0(v703, v702, v699);
                                                              v361 = 0LL;
                                                            }
                                                            *((_QWORD *)&v807 + 1) = v703;
                                                            *(_QWORD *)&v807 = __PAIR64__(v699, v704);
LABEL_965:
                                                            if ( v697 < 0 || (_DWORD)v775 == (_DWORD)v807 )
                                                              goto LABEL_968;
                                                            goto LABEL_967;
                                                          }
                                                          v697 = RtlULongLongAdd(k, (unsigned int)v699, &pcchLength);
                                                          if ( v697 < 0 )
                                                            goto LABEL_965;
                                                          v706 = pcchLength;
                                                          if ( (unsigned __int64)v702 < pcchLength )
                                                          {
                                                            while ( 1 )
                                                            {
                                                              v697 = RtlULongLongAdd(v705, 4LL, &pcchLength);
                                                              if ( v697 < 0 )
                                                                break;
                                                              if ( pcchLength > v708 )
                                                                goto LABEL_959;
                                                              v709 = RtlUIntAdd(4LL, *v707, &v754);
                                                              v697 = v709;
                                                              if ( v709 >= 0 )
                                                                v711 = (unsigned int)v754;
                                                              v840 = v711;
                                                              if ( v709 < 0 )
                                                                break;
                                                              v697 = RtlULongLongAdd(v710, v711, &v780);
                                                              if ( v697 < 0 )
                                                                break;
                                                              v705 = v780;
                                                              if ( (unsigned __int64)v780 > v706 )
                                                                goto LABEL_959;
                                                              ++v704;
                                                              if ( (unsigned __int64)v780 >= v706 )
                                                                goto LABEL_954;
                                                            }
                                                            v361 = 0LL;
                                                            goto LABEL_965;
                                                          }
LABEL_954:
                                                          if ( v705 == (char *)v706 )
                                                          {
                                                            v361 = 0LL;
                                                            goto LABEL_956;
                                                          }
LABEL_959:
                                                          v697 = -1073741811;
                                                          v361 = 0LL;
LABEL_968:
                                                          v480 = v697 | 0x10000000;
                                                          goto LABEL_969;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_967:
                                                  v697 = -1073741762;
                                                  goto LABEL_968;
                                                }
                                                v657 = v653 >> (8 * (4 - v656)) << (8 * (4 - v656));
                                              }
                                              else
                                              {
                                                v657 = 0;
                                                v654 = 0;
                                              }
                                              v762 = v657;
                                              goto LABEL_915;
                                            }
                                            v615 = 0;
                                            if ( v782 == (LPVOID)-4LL )
                                            {
                                              *(_DWORD *)v613 = 0;
                                              v613[1] = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v613 = v602;
                                              v616 = GetProcessHeap();
                                              v617 = HeapAlloc(v616, 8u, v602);
                                              v361 = 0LL;
                                              if ( !v617 )
                                                goto LABEL_860;
                                              v614[1] = v617;
                                              memcpy_0(v617, (char *)v782 + 4, v602);
                                              v361 = 0LL;
                                            }
                                            v618 = v780 + 4;
                                            if ( v780 == (char *)-4LL )
                                            {
                                              *((_DWORD *)v614 + 4) = 0;
                                              v614[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v614 + 4) = v605;
                                              v619 = GetProcessHeap();
                                              v620 = HeapAlloc(v619, 8u, v605);
                                              v361 = 0LL;
                                              if ( !v620 )
                                                goto LABEL_860;
                                              v614[3] = v620;
                                              v615 = 0;
                                              memcpy_0(v620, v618, v605);
                                              v361 = 0LL;
                                            }
                                            v621 = v754;
                                            if ( !v754 )
                                            {
                                              *((_DWORD *)v614 + 8) = 0;
                                              v614[5] = 0LL;
                                              goto LABEL_870;
                                            }
                                            *((_DWORD *)v614 + 8) = v610;
                                            v622 = GetProcessHeap();
                                            v623 = HeapAlloc(v622, 8u, v610);
                                            v361 = 0LL;
                                            if ( v623 )
                                            {
                                              v614[5] = v623;
                                              v615 = 0;
                                              memcpy_0(v623, v621, v610);
                                              v361 = 0LL;
LABEL_870:
                                              v601 = v614;
                                              v614 = 0LL;
LABEL_871:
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
                                                v361 = 0LL;
                                              }
                                              goto LABEL_879;
                                            }
LABEL_860:
                                            v615 = -1073741801;
                                            goto LABEL_871;
                                          }
LABEL_856:
                                          v615 = -1073741762;
                                          goto LABEL_890;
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
                        goto LABEL_890;
                      }
                    }
                    else
                    {
LABEL_807:
                      v480 = -1073741811;
                    }
LABEL_808:
                    v361 = 0LL;
                    goto LABEL_809;
                  }
                }
              }
              goto LABEL_1013;
            }
          }
          goto LABEL_1013;
        }
        v459 = (unsigned int *)*((_QWORD *)&v769 + 1);
        v772 = (LPVOID)*((_QWORD *)&v769 + 1);
        if ( (unsigned int)v769 > (unsigned int)v361 )
        {
          while ( (int)RtlUIntAdd(4LL, *v459, &v754) >= 0 )
          {
            v826 = (int)v754;
            if ( (int)RtlULongLongAdd(v460, (unsigned int)v754, &v772) < 0 )
              break;
            v459 = (unsigned int *)v772;
            if ( v461 + 1 >= (unsigned int)v769 )
              goto LABEL_675;
          }
          goto LABEL_1013;
        }
LABEL_675:
        v462 = RtlULongLongAdd(v459, 4LL, &v771);
        if ( v462 >= 0 && (unsigned __int64)(v463 + 3) <= *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
        {
          v464 = v771;
          *v463 = 8;
          *v464 = v852;
          LODWORD(v769) = v769 + 1;
          goto LABEL_679;
        }
LABEL_1013:
        v422 = v426;
        goto LABEL_1014;
      }
      v453 = (unsigned int *)*((_QWORD *)&v769 + 1);
      v772 = (LPVOID)*((_QWORD *)&v769 + 1);
      if ( (unsigned int)v769 > (unsigned int)v361 )
      {
        while ( (int)RtlUIntAdd(4LL, *v453, &v754) >= 0 )
        {
          v823 = (int)v754;
          if ( (int)RtlULongLongAdd(v454, (unsigned int)v754, &v772) < 0 )
            break;
          v453 = (unsigned int *)v772;
          if ( v455 + 1 >= (unsigned int)v769 )
            goto LABEL_661;
        }
        goto LABEL_1013;
      }
LABEL_661:
      v456 = RtlULongLongAdd(v453, 4LL, &v771);
      if ( v456 < 0 || (unsigned __int64)v457 + v431 + 4 > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
        goto LABEL_1013;
      v458 = v771;
      *v457 = v431;
      memcpy_0(v458, v430, v431);
      LODWORD(v769) = v769 + 1;
      v361 = 0LL;
    }
    else
    {
      v456 = -1073741811;
    }
    if ( v456 < 0 )
      goto LABEL_1013;
    goto LABEL_666;
  }
  v2 = v849;
LABEL_1023:
  v367 = v801;
LABEL_450:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v780);
  if ( v9 < 0 )
  {
    switch ( v9 )
    {
      case -805306316:
        v9 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v9 = -1073418201;
        break;
      case -805306306:
        v9 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_1033;
    }
    v787 = v9;
    goto LABEL_453;
  }
  if ( v367 != 4 )
  {
LABEL_1033:
    v787 = -1073418210;
    goto LABEL_453;
  }
  v899[0] = *v834;
LABEL_453:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v834);
  if ( v787 >= 0
    && v899[0]
    && ((int)SHRegGetDWORDW(-2147483647LL, L"Control Panel\\Personalization", L"AllowWallpaper", v899) < 0 || v899[0]) )
  {
    *((_DWORD *)v2 + 243) = 1;
  }
  else
  {
    *((_DWORD *)v2 + 243) = 2;
  }
LABEL_457:
  if ( *((_DWORD *)v2 + 243) != 2 )
    return;
  v752 = 1;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(String1, a2) < 0 )
    goto LABEL_1047;
  if ( !String1[0] )
    return;
  if ( !ExpandEnvironmentStringsForUserW(0LL, pvParam, Dest, 0x104u)
    || CompareStringOrdinal(String1, -1, Dest, -1, 1) != 2 )
  {
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(pvParam, 1u) >= 0 )
    {
      v752 = 0;
      goto LABEL_1046;
    }
LABEL_1047:
    CWallpaperRenderer::s_SetWallpaperHelper((PVOID)&::pvParam, 1u);
    return;
  }
  if ( (int)CCalculateFileChecksum_CreateInstance(&ppv) < 0 )
    goto LABEL_1047;
  if ( (*(int (__fastcall **)(struct ICalculateFileChecksum *, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, String1) >= 0 )
    v752 = (*(int (__fastcall **)(struct ICalculateFileChecksum *, void *, __int64))(*(_QWORD *)ppv + 40LL))(
             ppv,
             &unk_18069E220,
             32LL) < 0;
  (*(void (__fastcall **)(struct ICalculateFileChecksum *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_1046:
  if ( v752 )
    goto LABEL_1047;
}
