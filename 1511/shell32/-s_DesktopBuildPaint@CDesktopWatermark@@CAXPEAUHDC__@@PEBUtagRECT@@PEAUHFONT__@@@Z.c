/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005B22C
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180058350 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180058408 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800585FC (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x18005B110 (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x18005B1C4 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     SHExtTextOutW @ 0x180139D14 (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3)
{
  DWORD SysColor; // eax
  COLORREF v6; // edx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  LSTATUS ValueW; // eax
  signed int v13; // ecx
  int v14; // eax
  __int64 v15; // r8
  tagSIZE cx; // rdi
  HLOCAL v17; // rax
  int *v18; // rsi
  void *v19; // rbx
  __int64 *v20; // r12
  HANDLE ProcessHeap; // rax
  __int64 *v22; // rax
  __int64 *v23; // r13
  int v24; // r15d
  size_t v25; // r12
  HANDLE v26; // rax
  void *v27; // rax
  SIZE_T v28; // r14
  int v29; // eax
  unsigned int v30; // r10d
  int v31; // eax
  int v32; // eax
  unsigned int v33; // r10d
  int v34; // eax
  unsigned int v35; // r9d
  int v36; // eax
  unsigned int v37; // r10d
  int v38; // eax
  int v39; // r11d
  int v40; // eax
  unsigned int v41; // r10d
  int v42; // eax
  size_t v43; // rdx
  int v44; // r9d
  int v45; // eax
  unsigned int v46; // r10d
  int v47; // eax
  int v48; // eax
  unsigned int v49; // r10d
  int v50; // eax
  int v51; // r9d
  int v52; // eax
  unsigned int v53; // r10d
  int v54; // eax
  int v55; // r9d
  unsigned int v56; // r14d
  HANDLE v57; // rax
  LPVOID v58; // rax
  size_t v59; // rdx
  _DWORD *v60; // r9
  _DWORD *v61; // rcx
  int v62; // eax
  _QWORD *v63; // r13
  unsigned int *v64; // r9
  int v65; // eax
  __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  _DWORD *v69; // r9
  void *v70; // rcx
  int v71; // eax
  unsigned int *v72; // r9
  int v73; // eax
  __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  unsigned int *v77; // r9
  unsigned int v78; // r10d
  void *v79; // rdx
  void *v80; // rcx
  int v81; // eax
  unsigned int *v82; // r9
  int v83; // eax
  __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  _DWORD *v87; // r9
  _QWORD *v88; // rax
  __int64 v89; // r10
  unsigned int v90; // r11d
  int v91; // eax
  __int64 v92; // rdx
  int v93; // eax
  __int64 v94; // rdx
  int v95; // r14d
  unsigned int *v96; // r9
  int v97; // eax
  __int64 v98; // r9
  unsigned int v99; // r10d
  _DWORD *v100; // r9
  const void *v101; // r10
  __int64 v102; // r11
  void *v103; // rcx
  unsigned int *v104; // r9
  int v105; // eax
  __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _DWORD *v110; // rcx
  int v111; // eax
  __int64 v112; // rdx
  unsigned int *v113; // r9
  int v114; // eax
  __int64 v115; // r9
  unsigned int v116; // r10d
  int v117; // r11d
  _DWORD *v118; // r9
  _DWORD *v119; // rcx
  int v120; // eax
  __int64 v121; // rcx
  unsigned int v122; // r10d
  int v123; // eax
  unsigned int v124; // r10d
  unsigned int v125; // r9d
  int v126; // eax
  unsigned int v127; // r9d
  int v128; // eax
  unsigned int v129; // r9d
  int v130; // eax
  unsigned int v131; // r9d
  int v132; // eax
  unsigned int v133; // r9d
  unsigned int v134; // eax
  unsigned __int8 *v135; // r14
  DirectUI *v136; // r12
  unsigned __int64 v137; // rdx
  __int64 *v138; // r11
  int v139; // r15d
  unsigned int v140; // eax
  unsigned int v141; // r14d
  HANDLE v142; // rax
  char *v143; // rax
  char *v144; // r14
  SIZE_T v145; // rcx
  HANDLE v146; // rax
  _QWORD *v147; // r13
  int v148; // r15d
  _BYTE *v149; // rax
  unsigned __int8 v150; // dl
  unsigned __int64 i; // rcx
  int v152; // r15d
  unsigned __int8 *v153; // r9
  _BYTE *v154; // r10
  signed int v155; // r14d
  signed int v156; // r8d
  int v157; // r15d
  char v158; // r11
  int v159; // eax
  int v160; // ecx
  unsigned int v161; // r15d
  int v162; // eax
  int v163; // eax
  unsigned __int64 v164; // rax
  int v165; // edi
  _BYTE *v166; // r13
  int v167; // ebx
  unsigned __int8 *v168; // r12
  unsigned __int64 v169; // rsi
  int v170; // r11d
  int v171; // r10d
  int v172; // eax
  int v173; // r11d
  int v174; // r10d
  int v175; // r15d
  int v176; // r14d
  int v177; // r15d
  unsigned int v178; // r14d
  unsigned int v179; // r15d
  unsigned int v180; // r14d
  int v181; // r15d
  int v182; // r14d
  unsigned int v183; // r9d
  int v184; // r14d
  int v185; // r9d
  unsigned int v186; // r14d
  unsigned int v187; // r9d
  unsigned int v188; // r14d
  int v189; // r9d
  int v190; // r14d
  int v191; // r9d
  int v192; // r14d
  int v193; // r9d
  int v194; // r14d
  int v195; // r9d
  int v196; // r14d
  unsigned int v197; // r9d
  int v198; // r14d
  void *v199; // r15
  unsigned int v200; // r12d
  HANDLE v201; // rax
  _DWORD *v202; // rax
  _DWORD *v203; // r14
  HANDLE v204; // rax
  void *v205; // rax
  HANDLE v206; // rax
  _OWORD *v207; // rax
  HANDLE v208; // rax
  _QWORD *v209; // rax
  void *v210; // r12
  HANDLE v211; // rax
  void *v212; // r12
  HANDLE v213; // rax
  void *v214; // r12
  HANDLE v215; // rax
  HANDLE v216; // rax
  void *v217; // r14
  HANDLE v218; // rax
  void *v219; // r14
  HANDLE v220; // rax
  void *v221; // r14
  HANDLE v222; // rax
  void *v223; // r14
  HANDLE v224; // rax
  HANDLE v225; // rax
  const void **v226; // r12
  unsigned int *v227; // r13
  unsigned int v228; // r9d
  int v229; // r15d
  unsigned int v230; // r9d
  unsigned int v231; // eax
  unsigned int v232; // r14d
  HANDLE v233; // rax
  _DWORD *v234; // rax
  void *v235; // r14
  SIZE_T v236; // rcx
  SIZE_T v237; // rcx
  HANDLE v238; // rax
  unsigned int v239; // r14d
  int v240; // eax
  unsigned int v241; // ecx
  int v242; // r9d
  unsigned int v243; // eax
  int v244; // eax
  unsigned int v245; // r9d
  unsigned int *v246; // rcx
  unsigned int v247; // r12d
  int v248; // r10d
  int v249; // r10d
  SIZE_T v250; // rax
  unsigned int *v251; // rcx
  unsigned int v252; // r12d
  unsigned int v253; // r9d
  int v254; // r10d
  unsigned int v255; // r10d
  SIZE_T v256; // rax
  unsigned int v257; // ecx
  unsigned int v258; // r11d
  unsigned int v259; // eax
  unsigned int v260; // r14d
  int v261; // r15d
  HANDLE v262; // rax
  _DWORD *v263; // rax
  _DWORD *v264; // r12
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned __int64 v267; // rdx
  int v268; // eax
  int v269; // r15d
  SIZE_T v270; // r9
  _DWORD *v271; // rcx
  unsigned int *v272; // r8
  SIZE_T v273; // r11
  unsigned int *v274; // r10
  unsigned int v275; // r8d
  unsigned int *v276; // rcx
  unsigned int v277; // r10d
  SIZE_T v278; // r12
  unsigned int v279; // ecx
  HANDLE v280; // rax
  _QWORD *v281; // r14
  HANDLE v282; // rax
  void *v283; // rax
  HANDLE v284; // rax
  void *v285; // rax
  HANDLE v286; // rax
  void *v287; // rax
  void *v288; // r12
  HANDLE v289; // rax
  void *v290; // r12
  HANDLE v291; // rax
  void *v292; // r12
  HANDLE v293; // rax
  HANDLE v294; // rax
  void *v295; // r14
  HANDLE v296; // rax
  void *v297; // r14
  HANDLE v298; // rax
  void *v299; // r14
  HANDLE v300; // rax
  HANDLE v301; // rax
  int v302; // r15d
  SIZE_T v303; // r13
  unsigned __int64 v304; // r12
  DirectUI *v305; // rax
  _BYTE *v306; // rdx
  DirectUI *v307; // r11
  unsigned __int8 *v308; // r9
  DirectUI *v309; // r10
  int v310; // r8d
  int v311; // r13d
  char v312; // r14
  int v313; // edi
  int v314; // eax
  int v315; // ecx
  unsigned int v316; // r13d
  unsigned int v317; // r14d
  int v318; // eax
  int v319; // eax
  int v320; // r14d
  unsigned __int64 v321; // rax
  int v322; // esi
  int v323; // ebx
  unsigned __int8 *v324; // r12
  unsigned __int64 v325; // rdi
  int v326; // r11d
  int v327; // r10d
  int v328; // eax
  int v329; // r11d
  int v330; // r13d
  int v331; // r10d
  unsigned int v332; // r14d
  int v333; // r13d
  unsigned int v334; // r14d
  int v335; // r13d
  int v336; // r14d
  unsigned int v337; // r13d
  int v338; // r14d
  int v339; // r13d
  int v340; // r14d
  unsigned int v341; // r13d
  int v342; // r14d
  int v343; // r13d
  unsigned int v344; // r14d
  int v345; // r13d
  int v346; // r14d
  int v347; // r13d
  int v348; // r14d
  unsigned int v349; // r9d
  unsigned int v350; // r14d
  int v351; // r9d
  int v352; // r14d
  unsigned int v353; // r9d
  unsigned int v354; // r14d
  int v355; // ecx
  unsigned __int64 j; // rax
  DirectUI *v357; // r14
  int v358; // r12d
  HANDLE v359; // rax
  __int64 v360; // rdx
  int v361; // r15d
  __int64 v362; // rdx
  unsigned int v363; // r11d
  SIZE_T v364; // r13
  __int64 v365; // rdx
  __int64 v366; // r9
  SIZE_T v367; // r10
  __int64 *v368; // r14
  void *v369; // rax
  void *v370; // r9
  unsigned __int64 v371; // r11
  unsigned int *v372; // r9
  unsigned __int64 v373; // r11
  int v374; // eax
  __int64 v375; // r9
  unsigned int v376; // r10d
  HANDLE v377; // rax
  void *v378; // r12
  HANDLE v379; // rax
  _QWORD *v380; // r12
  void *v381; // r14
  HANDLE v382; // rax
  void *v383; // r14
  HANDLE v384; // rax
  void *v385; // r14
  HANDLE v386; // rax
  HANDLE v387; // rax
  void *v388; // r14
  HANDLE v389; // rax
  void *v390; // r14
  HANDLE v391; // rax
  void *v392; // r14
  HANDLE v393; // rax
  void *v394; // r14
  HANDLE v395; // rax
  void *v396; // r14
  HANDLE v397; // rax
  HANDLE v398; // rax
  void *v399; // r14
  HANDLE v400; // rax
  int v401; // edx
  int v402; // r9d
  int *v403; // rax
  SIZE_T v404; // rcx
  unsigned int v405; // r10d
  int v406; // r9d
  int v407; // r9d
  _QWORD *v408; // rax
  SIZE_T v409; // rcx
  unsigned int v410; // r10d
  int v411; // r9d
  int v412; // r9d
  _DWORD *v413; // rax
  SIZE_T v414; // rcx
  unsigned int v415; // r10d
  int v416; // r9d
  int v417; // r11d
  const void *v418; // r14
  SIZE_T v419; // rcx
  unsigned int v420; // r10d
  int v421; // r9d
  int v422; // r9d
  _DWORD *v423; // rax
  unsigned int *v424; // rcx
  unsigned int v425; // r12d
  unsigned int v426; // r10d
  unsigned int v427; // r11d
  int v428; // r9d
  int v429; // r9d
  _DWORD *v430; // rax
  int v431; // ecx
  void *v432; // r14
  HANDLE v433; // rax
  void *v434; // r14
  HANDLE v435; // rax
  HANDLE v436; // rax
  void *v437; // r14
  HANDLE v438; // rax
  void *v439; // r12
  __int64 *v440; // r14
  HANDLE v441; // rax
  unsigned int *v442; // rax
  unsigned int *v443; // r13
  size_t v444; // r14
  HANDLE v445; // rax
  __int64 *v446; // rax
  __int64 *v447; // rbx
  unsigned int v448; // r12d
  unsigned int v449; // r11d
  int v450; // eax
  unsigned int v451; // r11d
  int v452; // r10d
  int v453; // eax
  int v454; // r9d
  unsigned int v455; // r11d
  int v456; // r10d
  int v457; // eax
  int v458; // r10d
  unsigned int v459; // ebx
  HANDLE v460; // rax
  LPVOID v461; // rax
  __int64 v462; // r11
  int v463; // eax
  _DWORD *v464; // r9
  _DWORD *v465; // rdx
  void *v466; // rbx
  HANDLE v467; // rax
  void *v468; // rbx
  HANDLE v469; // rax
  HANDLE v470; // rax
  HANDLE v471; // rax
  int v472; // r14d
  unsigned int *v473; // r9
  __int64 v474; // r9
  int v475; // r10d
  int v476; // ebx
  _DWORD *v477; // r9
  void *v478; // rcx
  unsigned int *v479; // r9
  __int64 v480; // r9
  int v481; // r10d
  int v482; // ebx
  unsigned int *v483; // r9
  __int64 *v484; // rdx
  void *v485; // rcx
  unsigned int *v486; // r9
  __int64 v487; // r9
  int v488; // r10d
  int v489; // eax
  _DWORD *v490; // r9
  _QWORD *v491; // rcx
  __int64 v492; // rcx
  unsigned int v493; // r9d
  _QWORD *v494; // r11
  size_t v495; // rbx
  DirectUI *v496; // r12
  _QWORD *v497; // r13
  unsigned __int64 v498; // rdx
  __int64 *v499; // r11
  int v500; // r14d
  unsigned int v501; // eax
  unsigned int v502; // ebx
  HANDLE v503; // rax
  char *v504; // rax
  char *v505; // rbx
  void *v506; // rcx
  HANDLE v507; // rax
  int v508; // r14d
  _QWORD *v509; // r13
  int v510; // r14d
  _BYTE *v511; // rax
  unsigned __int8 v512; // dl
  unsigned __int64 v513; // rcx
  int v514; // r14d
  unsigned __int8 *v515; // r10
  signed int v516; // ebx
  _BYTE *v517; // r9
  signed int v518; // r8d
  int v519; // r14d
  char v520; // r11
  int v521; // eax
  unsigned int v522; // ecx
  unsigned int v523; // r14d
  int v524; // eax
  int v525; // eax
  unsigned __int64 v526; // rax
  int v527; // esi
  _BYTE *v528; // r12
  int v529; // r13d
  unsigned __int8 *v530; // rdx
  unsigned __int64 v531; // rdi
  int v532; // r11d
  int v533; // eax
  int v534; // r10d
  int v535; // r10d
  int v536; // r14d
  int v537; // ebx
  int v538; // r14d
  unsigned int v539; // ebx
  unsigned int v540; // r14d
  unsigned int v541; // ebx
  int v542; // r14d
  int v543; // ebx
  unsigned int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  unsigned int v547; // ebx
  unsigned int v548; // r9d
  unsigned int v549; // ebx
  int v550; // r9d
  int v551; // ebx
  int v552; // r9d
  int v553; // ebx
  int v554; // r9d
  int v555; // ebx
  int v556; // r9d
  int v557; // ebx
  unsigned int v558; // r9d
  int v559; // ebx
  void *v560; // r14
  unsigned int v561; // r12d
  HANDLE v562; // rax
  _DWORD *v563; // rax
  _DWORD *v564; // rbx
  HANDLE v565; // rax
  void *v566; // rax
  HANDLE v567; // rax
  _OWORD *v568; // rax
  HANDLE v569; // rax
  _QWORD *v570; // rax
  void *v571; // r12
  HANDLE v572; // rax
  void *v573; // r12
  HANDLE v574; // rax
  void *v575; // r12
  HANDLE v576; // rax
  HANDLE v577; // rax
  void *v578; // rbx
  HANDLE v579; // rax
  void *v580; // rbx
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  HANDLE v586; // rax
  const void **v587; // r12
  unsigned int *v588; // r11
  int v589; // r14d
  unsigned int v590; // eax
  unsigned int v591; // ebx
  HANDLE v592; // rax
  _DWORD *v593; // rax
  void *v594; // rbx
  int v595; // eax
  void *v596; // rcx
  int v597; // eax
  void *v598; // rcx
  int v599; // eax
  HANDLE v600; // rax
  _QWORD *v601; // r13
  unsigned int v602; // ebx
  int v603; // eax
  unsigned int v604; // ecx
  unsigned int v605; // eax
  int v606; // eax
  unsigned int v607; // r9d
  unsigned int *v608; // rcx
  unsigned int v609; // r12d
  int v610; // r10d
  int v611; // r10d
  unsigned int *v612; // rax
  unsigned int *v613; // rcx
  unsigned int v614; // r12d
  unsigned int v615; // r9d
  int v616; // r10d
  unsigned int v617; // r10d
  unsigned int *v618; // rax
  unsigned int v619; // ecx
  unsigned int v620; // r11d
  unsigned int v621; // eax
  unsigned int v622; // ebx
  int v623; // r14d
  HANDLE v624; // rax
  _DWORD *v625; // rax
  _DWORD *v626; // r12
  FARPROC v627; // rax
  signed int v628; // eax
  unsigned __int64 v629; // rdx
  int v630; // eax
  int v631; // r14d
  SIZE_T v632; // rcx
  _DWORD *v633; // r8
  unsigned int *v634; // r11
  SIZE_T v635; // r8
  unsigned int *v636; // r9
  unsigned int v637; // r11d
  unsigned int *v638; // rbx
  unsigned int v639; // r10d
  SIZE_T v640; // r12
  unsigned int v641; // r9d
  HANDLE v642; // rax
  _QWORD *v643; // rbx
  HANDLE v644; // rax
  void *v645; // rax
  HANDLE v646; // rax
  void *v647; // rax
  HANDLE v648; // rax
  void *v649; // rax
  void *v650; // r12
  HANDLE v651; // rax
  void *v652; // r12
  HANDLE v653; // rax
  void *v654; // r12
  HANDLE v655; // rax
  HANDLE v656; // rax
  void *v657; // rbx
  HANDLE v658; // rax
  void *v659; // rbx
  HANDLE v660; // rax
  void *v661; // rbx
  HANDLE v662; // rax
  HANDLE v663; // rax
  DirectUI *v664; // rbx
  int v665; // r14d
  SIZE_T v666; // r13
  __int64 v667; // r12
  unsigned __int64 v668; // r12
  DirectUI *v669; // rax
  void *v670; // rdx
  DirectUI *v671; // r9
  unsigned __int8 *v672; // r11
  DirectUI *v673; // r10
  int v674; // r8d
  int v675; // r13d
  int v676; // ebx
  char v677; // di
  int v678; // eax
  unsigned int v679; // ecx
  int v680; // eax
  unsigned int v681; // r13d
  unsigned int v682; // ebx
  int v683; // eax
  int v684; // ebx
  unsigned __int64 v685; // rax
  int v686; // esi
  _BYTE *v687; // r12
  unsigned __int8 *v688; // r14
  unsigned __int64 v689; // rdi
  int v690; // r11d
  int v691; // r10d
  int v692; // eax
  unsigned int v693; // r11d
  int v694; // r13d
  int v695; // r10d
  unsigned int v696; // ebx
  int v697; // r13d
  unsigned int v698; // ebx
  int v699; // r13d
  int v700; // ebx
  unsigned int v701; // r13d
  int v702; // ebx
  int v703; // r13d
  int v704; // ebx
  unsigned int v705; // r13d
  int v706; // ebx
  int v707; // r13d
  unsigned int v708; // ebx
  int v709; // r13d
  int v710; // ebx
  int v711; // r13d
  int v712; // ebx
  unsigned int v713; // r9d
  unsigned int v714; // ebx
  int v715; // r9d
  int v716; // ebx
  unsigned int v717; // r9d
  unsigned int v718; // ebx
  unsigned int v719; // ecx
  unsigned __int64 m; // rax
  int v721; // r12d
  HANDLE v722; // rax
  __int64 v723; // rdx
  int v724; // r14d
  __int64 v725; // rdx
  unsigned int v726; // r11d
  SIZE_T v727; // r13
  __int64 v728; // rdx
  __int64 v729; // r9
  size_t v730; // r10
  __int64 *v731; // rbx
  void *v732; // rax
  void *v733; // r9
  unsigned __int64 v734; // r11
  unsigned int *v735; // r9
  unsigned __int64 v736; // r11
  int v737; // eax
  __int64 v738; // r9
  unsigned int v739; // r10d
  HANDLE v740; // rax
  void *v741; // r12
  HANDLE v742; // rax
  _QWORD *v743; // r12
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  HANDLE v761; // rax
  void *v762; // rbx
  HANDLE v763; // rax
  unsigned int *v764; // rbx
  unsigned int v765; // r9d
  int v766; // r10d
  __int64 v767; // r11
  int *v768; // rax
  int v769; // r9d
  int v770; // r9d
  _QWORD *v771; // rax
  int v772; // ebx
  int v773; // r14d
  LONG cy; // ecx
  int v775; // r14d
  LSTATUS v776; // eax
  signed int v777; // ecx
  int v778; // eax
  LONG v779; // ebx
  HDC v780; // r14
  LONG v781; // esi
  char Layout; // al
  __int64 v783; // r15
  __int64 v784; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD v787; // eax
  LONG v788; // esi
  __int64 v789; // rbx
  LONG v790; // edi
  DWORD v791; // eax
  LONG v792; // esi
  __int64 v793; // rbx
  LONG v794; // edi
  DWORD v795; // eax
  LONG v796; // esi
  __int64 v797; // rbx
  LONG v798; // edi
  DWORD v799; // eax
  LONG v800; // esi
  __int64 v801; // rbx
  LONG v802; // edi
  DWORD v803; // eax
  LSTATUS v804; // eax
  signed int v805; // ecx
  int v806; // eax
  LONG v807; // r8d
  SIZE_T k; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T dwBytes; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v810; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v811; // [rsp+58h] [rbp-A8h]
  unsigned int *v812; // [rsp+60h] [rbp-A0h]
  void *v813; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 v814; // [rsp+70h] [rbp-90h]
  __int128 v815; // [rsp+78h] [rbp-88h] BYREF
  size_t v816; // [rsp+88h] [rbp-78h] BYREF
  int v817; // [rsp+90h] [rbp-70h]
  int v818; // [rsp+94h] [rbp-6Ch]
  unsigned int v819; // [rsp+98h] [rbp-68h] BYREF
  int v820; // [rsp+9Ch] [rbp-64h]
  int v821; // [rsp+A0h] [rbp-60h]
  int v822; // [rsp+A4h] [rbp-5Ch]
  unsigned int v823; // [rsp+A8h] [rbp-58h]
  unsigned int v824; // [rsp+ACh] [rbp-54h]
  unsigned int v825; // [rsp+B0h] [rbp-50h]
  __int128 v826; // [rsp+B8h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v828; // [rsp+D0h] [rbp-30h]
  unsigned int v829; // [rsp+D4h] [rbp-2Ch]
  __int64 *v830; // [rsp+D8h] [rbp-28h] BYREF
  void *v831; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v832; // [rsp+E8h] [rbp-18h]
  unsigned int v833; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int v834; // [rsp+F0h] [rbp-10h] BYREF
  SIZE_T v835; // [rsp+F8h] [rbp-8h]
  unsigned int v836; // [rsp+100h] [rbp+0h]
  SIZE_T v837; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v838; // [rsp+110h] [rbp+10h]
  __int128 v839; // [rsp+118h] [rbp+18h]
  unsigned int v840; // [rsp+128h] [rbp+28h]
  LPVOID v841; // [rsp+130h] [rbp+30h]
  SIZE_T v842; // [rsp+138h] [rbp+38h] BYREF
  void *v843; // [rsp+140h] [rbp+40h]
  int v844; // [rsp+148h] [rbp+48h]
  void *v845; // [rsp+150h] [rbp+50h] BYREF
  void *v846; // [rsp+158h] [rbp+58h] BYREF
  void *v847; // [rsp+160h] [rbp+60h] BYREF
  int v848; // [rsp+168h] [rbp+68h]
  unsigned int v849; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v850; // [rsp+170h] [rbp+70h]
  unsigned int v851; // [rsp+174h] [rbp+74h] BYREF
  DWORD pcbData; // [rsp+178h] [rbp+78h] BYREF
  int v853; // [rsp+17Ch] [rbp+7Ch]
  DirectUI *v854; // [rsp+180h] [rbp+80h]
  unsigned int v855; // [rsp+188h] [rbp+88h] BYREF
  int v856; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v857; // [rsp+190h] [rbp+90h]
  unsigned int v858; // [rsp+194h] [rbp+94h]
  unsigned int v859; // [rsp+198h] [rbp+98h]
  unsigned int v860; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v861; // [rsp+1A0h] [rbp+A0h]
  unsigned int v862; // [rsp+1A4h] [rbp+A4h]
  tagSIZE v863; // [rsp+1A8h] [rbp+A8h]
  DirectUI *v864; // [rsp+1B0h] [rbp+B0h]
  DirectUI *v865; // [rsp+1B8h] [rbp+B8h]
  __int128 v866; // [rsp+1C0h] [rbp+C0h]
  int *v867; // [rsp+1D0h] [rbp+D0h]
  int v868; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v869; // [rsp+1E0h] [rbp+E0h]
  unsigned int v870; // [rsp+1E4h] [rbp+E4h]
  COLORREF color; // [rsp+1E8h] [rbp+E8h]
  unsigned int v872; // [rsp+1ECh] [rbp+ECh] BYREF
  int v873; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned int v874; // [rsp+1F8h] [rbp+F8h]
  int v875; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v876; // [rsp+208h] [rbp+108h]
  unsigned int v877; // [rsp+20Ch] [rbp+10Ch] BYREF
  unsigned int v878; // [rsp+210h] [rbp+110h]
  int v879; // [rsp+218h] [rbp+118h] BYREF
  int v880; // [rsp+220h] [rbp+120h]
  int v881; // [rsp+224h] [rbp+124h]
  int v882; // [rsp+228h] [rbp+128h]
  LPVOID v883; // [rsp+230h] [rbp+130h]
  LPVOID v884; // [rsp+238h] [rbp+138h]
  int mode; // [rsp+240h] [rbp+140h]
  int v886; // [rsp+244h] [rbp+144h]
  int v887; // [rsp+248h] [rbp+148h]
  UINT align; // [rsp+24Ch] [rbp+14Ch]
  LPVOID lpMem; // [rsp+250h] [rbp+150h]
  int v890; // [rsp+258h] [rbp+158h]
  unsigned int v891; // [rsp+25Ch] [rbp+15Ch]
  int v892; // [rsp+260h] [rbp+160h]
  int v893; // [rsp+264h] [rbp+164h]
  int v894; // [rsp+268h] [rbp+168h]
  LPVOID v895; // [rsp+270h] [rbp+170h]
  int v896; // [rsp+278h] [rbp+178h]
  unsigned int v897; // [rsp+27Ch] [rbp+17Ch]
  unsigned int v898; // [rsp+280h] [rbp+180h]
  unsigned int v899; // [rsp+284h] [rbp+184h]
  int v900; // [rsp+288h] [rbp+188h]
  int v901; // [rsp+28Ch] [rbp+18Ch]
  int v902; // [rsp+290h] [rbp+190h]
  unsigned int v903; // [rsp+294h] [rbp+194h]
  int v904; // [rsp+298h] [rbp+198h]
  int v905; // [rsp+29Ch] [rbp+19Ch]
  int v906; // [rsp+2A0h] [rbp+1A0h]
  DWORD v907; // [rsp+2A4h] [rbp+1A4h] BYREF
  int v908; // [rsp+2A8h] [rbp+1A8h]
  DWORD v909; // [rsp+2ACh] [rbp+1ACh] BYREF
  unsigned __int64 v910; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v911; // [rsp+2B8h] [rbp+1B8h]
  HGDIOBJ h; // [rsp+2C0h] [rbp+1C0h]
  size_t v913; // [rsp+2C8h] [rbp+1C8h]
  size_t v914; // [rsp+2D0h] [rbp+1D0h]
  size_t v915; // [rsp+2D8h] [rbp+1D8h]
  unsigned __int64 v916; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v917; // [rsp+2E8h] [rbp+1E8h] BYREF
  unsigned __int64 v918; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned __int64 v919; // [rsp+2F8h] [rbp+1F8h]
  size_t Size; // [rsp+300h] [rbp+200h]
  unsigned __int64 v921; // [rsp+308h] [rbp+208h]
  _DWORD *v922; // [rsp+310h] [rbp+210h]
  void *v923; // [rsp+318h] [rbp+218h]
  void *v924; // [rsp+320h] [rbp+220h]
  _DWORD *v925; // [rsp+328h] [rbp+228h]
  _DWORD *v926; // [rsp+330h] [rbp+230h]
  void *v927; // [rsp+338h] [rbp+238h]
  __int64 v928; // [rsp+340h] [rbp+240h]
  __int64 *v929; // [rsp+348h] [rbp+248h]
  void *Src; // [rsp+350h] [rbp+250h]
  __int64 *v931; // [rsp+358h] [rbp+258h]
  unsigned __int64 v932; // [rsp+360h] [rbp+260h]
  SIZE_T v933; // [rsp+368h] [rbp+268h]
  SIZE_T v934; // [rsp+370h] [rbp+270h]
  HMODULE phModule; // [rsp+378h] [rbp+278h] BYREF
  __int64 *v936; // [rsp+380h] [rbp+280h]
  _QWORD *v937; // [rsp+388h] [rbp+288h]
  __int64 v938; // [rsp+390h] [rbp+290h]
  const void *v939; // [rsp+398h] [rbp+298h]
  __int64 *v940; // [rsp+3A0h] [rbp+2A0h]
  __int64 *v941; // [rsp+3A8h] [rbp+2A8h]
  __int64 v942; // [rsp+3B0h] [rbp+2B0h]
  __int64 v943; // [rsp+3B8h] [rbp+2B8h]
  unsigned int *v944; // [rsp+3C0h] [rbp+2C0h]
  int *v945; // [rsp+3C8h] [rbp+2C8h]
  unsigned int *v946; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v947; // [rsp+3D8h] [rbp+2D8h]
  HMODULE hModule; // [rsp+3E0h] [rbp+2E0h] BYREF
  SIZE_T v949; // [rsp+3E8h] [rbp+2E8h]
  const struct tagRECT *v950; // [rsp+3F0h] [rbp+2F0h]
  __int64 v951; // [rsp+3F8h] [rbp+2F8h]
  HDC hdca; // [rsp+400h] [rbp+300h]
  int v953; // [rsp+408h] [rbp+308h]
  int v954; // [rsp+40Ch] [rbp+30Ch]
  _QWORD v955[2]; // [rsp+410h] [rbp+310h] BYREF
  unsigned int v956; // [rsp+420h] [rbp+320h]
  unsigned __int64 v957; // [rsp+424h] [rbp+324h]
  _QWORD v958[2]; // [rsp+430h] [rbp+330h] BYREF
  int v959; // [rsp+440h] [rbp+340h]
  unsigned __int64 v960; // [rsp+444h] [rbp+344h]
  int *v961; // [rsp+450h] [rbp+350h]
  __int64 v962; // [rsp+458h] [rbp+358h]
  _QWORD *v963; // [rsp+460h] [rbp+360h]
  RECT rect; // [rsp+468h] [rbp+368h] BYREF
  tagSIZE v965; // [rsp+478h] [rbp+378h] BYREF
  tagSIZE v966; // [rsp+480h] [rbp+380h] BYREF
  int pvData; // [rsp+488h] [rbp+388h] BYREF
  int v968; // [rsp+48Ch] [rbp+38Ch] BYREF
  int v969; // [rsp+490h] [rbp+390h] BYREF
  int v970; // [rsp+494h] [rbp+394h]
  tagSIZE psizl; // [rsp+498h] [rbp+398h] BYREF
  tagSIZE v972; // [rsp+4A0h] [rbp+3A0h] BYREF
  tagSIZE v973; // [rsp+4A8h] [rbp+3A8h] BYREF
  tagSIZE v974; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR Buffer[64]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR v976[128]; // [rsp+540h] [rbp+440h] BYREF
  WCHAR String[128]; // [rsp+640h] [rbp+540h] BYREF
  WCHAR v978[128]; // [rsp+740h] [rbp+640h] BYREF
  WCHAR v979[400]; // [rsp+840h] [rbp+740h] BYREF

  v950 = a2;
  hdca = hdc;
  align = GetTextAlign(hdc);
  mode = SetBkMode(hdc, 1);
  Buffer[0] = 0;
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
    LoadStringW(g_hinst, 0x8140u, Buffer, 64);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, String) )
    String[0] = 0;
  CDesktopWatermark::s_GetProductBuildString(v979);
  CDesktopWatermark::s_GetEvaluationString(v978);
  v976[0] = 0;
  if ( !CDesktopWatermark::s_IsRetailReady() )
    LoadStringW(g_hinst, 0x815Du, v976, 128);
  SysColor = GetSysColor(1);
  v6 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
    v6 = 0;
  h = 0LL;
  color = SetTextColor(hdc, v6);
  if ( a3 )
    h = SelectObject(hdc, a3);
  v7 = -1LL;
  do
    ++v7;
  while ( Buffer[v7] );
  GetTextExtentPoint32W(hdc, Buffer, v7, &psizl);
  v8 = -1LL;
  do
    ++v8;
  while ( String[v8] );
  GetTextExtentPoint32W(hdc, String, v8, &v974);
  v9 = -1LL;
  do
    ++v9;
  while ( v979[v9] );
  GetTextExtentPoint32W(hdc, v979, v9, &v966);
  v10 = -1LL;
  do
    ++v10;
  while ( v978[v10] );
  GetTextExtentPoint32W(hdc, v978, v10, &v973);
  v11 = -1LL;
  do
    ++v11;
  while ( v976[v11] );
  GetTextExtentPoint32W(hdc, v976, v11, &v972);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v13 = ValueW;
  if ( ValueW > 0 )
    v13 = (unsigned __int16)ValueW | 0x80070000;
  v14 = pvData;
  if ( v13 < 0 )
    v14 = 0;
  pvData = v14;
  if ( v14 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)(2 * v15 + 0x7FFE0030) );
    GetTextExtentPoint32W(hdc, (LPCWSTR)0x7FFE0030, v15, &v965);
  }
  else
  {
    v965 = 0LL;
  }
  cx = v974;
  if ( psizl.cx >= v974.cx )
    cx = (tagSIZE)(unsigned int)psizl.cx;
  v970 = 0;
  if ( cx.cx < v966.cx )
    cx = (tagSIZE)(unsigned int)v966.cx;
  v867 = 0LL;
  if ( cx.cx < v973.cx )
    cx = (tagSIZE)(unsigned int)v973.cx;
  v905 = 0;
  if ( cx.cx < v972.cx )
    cx = (tagSIZE)(unsigned int)v972.cx;
  v882 = v973.cy + psizl.cy + v972.cy;
  v863 = cx;
  v880 = 0;
  v848 = 0;
  v878 = 0;
  v17 = LocalAlloc(0x40u, 4uLL);
  v845 = v17;
  v18 = (int *)v17;
  if ( !v17 )
  {
    v18 = v867;
    v24 = -2147024882;
LABEL_1056:
    if ( v24 != -2147024774 )
      goto LABEL_1049;
    goto LABEL_1057;
  }
  v19 = v17;
  v842 = (SIZE_T)v17;
  v837 = 0LL;
  v815 = 0uLL;
  v20 = 0LL;
  v839 = 0uLL;
  Src = &unk_180708820;
  v881 = 0;
  v844 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v22 = (__int64 *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v23 = v22;
  if ( !v22 )
  {
    v24 = -1073741801;
    goto LABEL_629;
  }
  memcpy_0(v22, Src, Size);
  v25 = (unsigned int)Size;
  v811 = v23;
  v914 = 8LL;
  v927 = &unk_180708960;
  v26 = GetProcessHeap();
  v27 = HeapAlloc(v26, 8u, 8uLL);
  v843 = v27;
  v28 = (SIZE_T)v27;
  if ( !v27 )
    goto LABEL_73;
  memcpy_0(v27, v927, v914);
  v835 = v914;
  v837 = v28;
  v911 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v29 = RtlUIntAdd(4LL, 4LL, &v810);
  v30 = v832;
  v24 = v29;
  if ( v29 >= 0 )
    v30 = (unsigned int)v810;
  v832 = v30;
  if ( v29 < 0 )
    goto LABEL_96;
  v31 = RtlUIntAdd(0LL, v30, &dwBytes);
  v24 = v31 | 0x10000000;
  if ( v31 < 0 )
    goto LABEL_96;
  v32 = RtlUIntAdd(4LL, (unsigned int)v25, &v810);
  v24 = v32;
  if ( v32 >= 0 )
    v33 = (unsigned int)v810;
  v832 = v33;
  if ( v32 < 0 )
    goto LABEL_96;
  v34 = RtlUIntAdd((unsigned int)dwBytes, v33, &dwBytes);
  v24 = v34 | 0x10000000;
  if ( v34 < 0 )
    goto LABEL_96;
  v36 = RtlUIntAdd(4LL, v35, &v810);
  v24 = v36;
  if ( v36 >= 0 )
    v37 = (unsigned int)v810;
  v832 = v37;
  if ( v36 < 0 )
    goto LABEL_96;
  v38 = RtlUIntAdd((unsigned int)dwBytes, v37, &dwBytes);
  v24 = v38 | 0x10000000;
  if ( v38 < 0 )
    goto LABEL_96;
  v40 = RtlUIntAdd(4LL, (unsigned int)(v39 + 8), &v810);
  v24 = v40;
  if ( v40 >= 0 )
    v41 = (unsigned int)v810;
  v832 = v41;
  if ( v40 < 0 )
    goto LABEL_96;
  v42 = RtlUIntAdd((unsigned int)dwBytes, v41, &dwBytes);
  v24 = v44 | v42;
  if ( (v44 | v42) < 0 )
    goto LABEL_96;
  if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v43, &pcchLength) < 0 )
  {
    v24 = -1073741762;
LABEL_96:
    v20 = v23;
    goto LABEL_629;
  }
  v45 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v810);
  v24 = v45;
  if ( v45 >= 0 )
    v46 = (unsigned int)v810;
  v832 = v46;
  if ( v45 < 0 )
    goto LABEL_96;
  v47 = RtlUIntAdd((unsigned int)dwBytes, v46, &dwBytes);
  v24 = v47 | 0x10000000;
  if ( v47 < 0 )
    goto LABEL_96;
  v48 = RtlUIntAdd(4LL, 4LL, &v810);
  v24 = v48;
  if ( v48 >= 0 )
    v49 = (unsigned int)v810;
  v832 = v49;
  if ( v48 < 0 )
    goto LABEL_96;
  v50 = RtlUIntAdd((unsigned int)dwBytes, v49, &dwBytes);
  v24 = v51 | v50;
  if ( (v51 | v50) < 0 )
    goto LABEL_96;
  v52 = RtlUIntAdd(4LL, 4LL, &v810);
  v24 = v52;
  if ( v52 >= 0 )
    v53 = (unsigned int)v810;
  v832 = v53;
  if ( v52 < 0 )
    goto LABEL_96;
  v54 = RtlUIntAdd((unsigned int)dwBytes, v53, &dwBytes);
  v24 = v55 | v54;
  if ( (v55 | v54) < 0 )
    goto LABEL_96;
  DWORD1(v815) = dwBytes;
  v56 = dwBytes;
  v57 = GetProcessHeap();
  v58 = HeapAlloc(v57, 8u, v56);
  if ( !v58 )
  {
LABEL_73:
    v24 = -1073741801;
    goto LABEL_96;
  }
  *((_QWORD *)&v815 + 1) = v58;
  LODWORD(v815) = 0;
  v873 = 0;
  if ( &v873 )
  {
    v24 = RtlULongLongAdd(v58, 4LL, &v831);
    if ( v24 >= 0 )
    {
      if ( v60 + 2 > (_DWORD *)((char *)v60 + DWORD1(v815)) )
      {
LABEL_95:
        v24 = -1073741789;
        goto LABEL_96;
      }
      v61 = v831;
      *v60 = v59;
      *v61 = v873;
      LODWORD(v815) = v815 + 1;
    }
  }
  else
  {
    v24 = -1073741811;
  }
  if ( v24 < 0 )
    goto LABEL_96;
  if ( !(_DWORD)v25 )
  {
    v24 = -1073741811;
    goto LABEL_99;
  }
  if ( *((_QWORD *)&v815 + 1) )
  {
    v64 = (unsigned int *)*((_QWORD *)&v815 + 1);
    v816 = *((_QWORD *)&v815 + 1);
    if ( (_DWORD)v815 )
    {
      do
      {
        v65 = RtlUIntAdd(4LL, *v64, &v810);
        v24 = v65;
        if ( v65 >= 0 )
          v67 = (unsigned int)v810;
        v857 = v67;
        if ( v65 < 0 )
          goto LABEL_99;
        v24 = RtlULongLongAdd(v66, v67, &v816);
        if ( v24 < 0 )
          goto LABEL_99;
        v64 = (unsigned int *)v816;
      }
      while ( v68 + 1 < (unsigned int)v815 );
    }
    v24 = RtlULongLongAdd(v64, 4LL, &v831);
    if ( v24 >= 0 )
    {
      if ( (unsigned __int64)v69 + v25 + 4 > *((_QWORD *)&v815 + 1) + (unsigned __int64)DWORD1(v815) )
        goto LABEL_95;
      v70 = v831;
      *v69 = v25;
      memcpy_0(v70, v23, v25);
      LODWORD(v815) = v815 + 1;
    }
LABEL_99:
    v63 = 0LL;
    goto LABEL_100;
  }
  v62 = RtlUIntAdd(4LL, (unsigned int)v25, &v810);
  v59 = v857;
  v63 = 0LL;
  v24 = v62;
  if ( v62 >= 0 )
    v59 = (unsigned int)v810;
  v857 = v59;
  if ( v62 >= 0 )
  {
    v24 = RtlUIntAdd(DWORD1(v815), v59, (char *)&v815 + 4);
    if ( v24 >= 0 )
    {
      LODWORD(v815) = v815 + 1;
      goto LABEL_101;
    }
  }
LABEL_100:
  if ( v24 >= 0 )
  {
LABEL_101:
    if ( (_DWORD)v835 )
    {
      if ( *((_QWORD *)&v815 + 1) )
      {
        v72 = (unsigned int *)*((_QWORD *)&v815 + 1);
        v816 = *((_QWORD *)&v815 + 1);
        if ( (_DWORD)v815 )
        {
          while ( 1 )
          {
            v73 = RtlUIntAdd(4LL, *v72, &v810);
            v24 = v73;
            if ( v73 >= 0 )
              v75 = (unsigned int)v810;
            v849 = v75;
            if ( v73 < 0 )
              break;
            v24 = RtlULongLongAdd(v74, v75, &v816);
            if ( v24 < 0 )
              break;
            v72 = (unsigned int *)v816;
            if ( v76 + 1 >= (unsigned int)v815 )
              goto LABEL_114;
          }
        }
        else
        {
LABEL_114:
          v24 = RtlULongLongAdd(v72, 4LL, &v831);
          if ( v24 >= 0 )
          {
            if ( (unsigned __int64)v77 + v78 + 4 > *((_QWORD *)&v815 + 1) + (unsigned __int64)DWORD1(v815) )
              goto LABEL_116;
            v79 = v843;
            v80 = v831;
            *v77 = v78;
            memcpy_0(v80, v79, v78);
            LODWORD(v815) = v815 + 1;
          }
        }
      }
      else
      {
        v71 = RtlUIntAdd(4LL, (unsigned int)v835, &v810);
        v59 = v849;
        v24 = v71;
        if ( v71 >= 0 )
          v59 = (unsigned int)v810;
        v849 = v59;
        if ( v71 >= 0 )
        {
          v24 = RtlUIntAdd(DWORD1(v815), v59, (char *)&v815 + 4);
          if ( v24 >= 0 )
          {
            LODWORD(v815) = v815 + 1;
            goto LABEL_120;
          }
        }
      }
    }
    else
    {
      v24 = -1073741811;
    }
    if ( v24 < 0 )
      goto LABEL_628;
LABEL_120:
    v918 = v911;
    if ( &v918 )
    {
      if ( *((_QWORD *)&v815 + 1) )
      {
        v82 = (unsigned int *)*((_QWORD *)&v815 + 1);
        v816 = *((_QWORD *)&v815 + 1);
        if ( (_DWORD)v815 )
        {
          while ( 1 )
          {
            v83 = RtlUIntAdd(4LL, *v82, &v810);
            v24 = v83;
            if ( v83 >= 0 )
              v85 = (unsigned int)v810;
            v850 = v85;
            if ( v83 < 0 )
              break;
            v24 = RtlULongLongAdd(v84, v85, &v816);
            if ( v24 < 0 )
              break;
            v82 = (unsigned int *)v816;
            if ( v86 + 1 >= (unsigned int)v815 )
              goto LABEL_133;
          }
        }
        else
        {
LABEL_133:
          v24 = RtlULongLongAdd(v82, 4LL, &v831);
          if ( v24 >= 0 )
          {
            if ( (unsigned __int64)(v87 + 3) > *((_QWORD *)&v815 + 1) + (unsigned __int64)DWORD1(v815) )
              goto LABEL_116;
            v88 = v831;
            *v87 = 8;
            *v88 = v918;
            LODWORD(v815) = v815 + 1;
          }
        }
      }
      else
      {
        v81 = RtlUIntAdd(4LL, 8LL, &v810);
        v59 = v850;
        v24 = v81;
        if ( v81 >= 0 )
          v59 = (unsigned int)v810;
        v850 = v59;
        if ( v81 >= 0 )
        {
          v24 = RtlUIntAdd(DWORD1(v815), v59, (char *)&v815 + 4);
          if ( v24 >= 0 )
          {
            LODWORD(v815) = v815 + 1;
            goto LABEL_138;
          }
        }
      }
    }
    else
    {
      v24 = -1073741811;
    }
    if ( v24 < 0 )
      goto LABEL_628;
LABEL_138:
    if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v59, &v816) < 0 )
    {
      v24 = -1073741762;
      goto LABEL_628;
    }
    v24 = RtlULongLongAdd(v816, 1LL, &v816);
    if ( v24 >= 0 )
    {
      v90 = 2 * v816;
      if ( v89 )
      {
        if ( !v90 )
          goto LABEL_143;
      }
      else if ( v90 )
      {
LABEL_143:
        v24 = -1073741811;
        goto LABEL_144;
      }
      if ( *((_QWORD *)&v815 + 1) )
      {
        v95 = 0;
        v96 = (unsigned int *)*((_QWORD *)&v815 + 1);
        v816 = *((_QWORD *)&v815 + 1);
        if ( (_DWORD)v815 )
        {
          while ( 1 )
          {
            v97 = RtlUIntAdd(4LL, *v96, &v810);
            v24 = v97;
            if ( v97 >= 0 )
              v99 = (unsigned int)v810;
            v858 = v99;
            if ( v97 < 0 )
              break;
            v24 = RtlULongLongAdd(v98, v99, &v816);
            if ( v24 < 0 )
              break;
            v96 = (unsigned int *)v816;
            if ( ++v95 >= (unsigned int)v815 )
              goto LABEL_165;
          }
        }
        else
        {
LABEL_165:
          v24 = RtlULongLongAdd(v96, 4LL, &v831);
          if ( v24 >= 0 )
          {
            if ( (unsigned __int64)v100 + v102 + 4 <= *((_QWORD *)&v815 + 1) + (unsigned __int64)DWORD1(v815) )
            {
              v103 = v831;
              *v100 = v102;
              memcpy_0(v103, v101, (unsigned int)v102);
              LODWORD(v815) = v815 + 1;
            }
            else
            {
              v24 = -1073741789;
            }
          }
        }
      }
      else
      {
        v93 = RtlUIntAdd(4LL, v90, &v810);
        v94 = v858;
        v24 = v93;
        if ( v93 >= 0 )
          v94 = (unsigned int)v810;
        v858 = v94;
        if ( v93 >= 0 )
        {
          v24 = RtlUIntAdd(DWORD1(v815), v94, (char *)&v815 + 4);
          if ( v24 >= 0 )
          {
            LODWORD(v815) = v815 + 1;
            v24 = 0;
          }
        }
      }
    }
LABEL_144:
    if ( v24 < 0 )
      goto LABEL_628;
    v875 = v848;
    if ( &v875 )
    {
      if ( *((_QWORD *)&v815 + 1) )
      {
        v104 = (unsigned int *)*((_QWORD *)&v815 + 1);
        v816 = *((_QWORD *)&v815 + 1);
        if ( (_DWORD)v815 )
        {
          while ( 1 )
          {
            v105 = RtlUIntAdd(4LL, *v104, &v810);
            v24 = v105;
            if ( v105 >= 0 )
              v107 = (unsigned int)v810;
            v860 = v107;
            if ( v105 < 0 )
              break;
            v24 = RtlULongLongAdd(v106, v107, &v816);
            if ( v24 < 0 )
              break;
            v104 = (unsigned int *)v816;
            if ( v108 + 1 >= (unsigned int)v815 )
              goto LABEL_175;
          }
        }
        else
        {
LABEL_175:
          v24 = RtlULongLongAdd(v104, 4LL, &v831);
          if ( v24 >= 0 )
          {
            if ( (unsigned __int64)(v109 + 2) > *((_QWORD *)&v815 + 1) + (unsigned __int64)DWORD1(v815) )
              goto LABEL_177;
            v110 = v831;
            *v109 = 4;
            *v110 = v875;
            LODWORD(v815) = v815 + 1;
          }
        }
      }
      else
      {
        v91 = RtlUIntAdd(4LL, 4LL, &v810);
        v92 = v860;
        v24 = v91;
        if ( v91 >= 0 )
          v92 = (unsigned int)v810;
        v860 = v92;
        if ( v91 >= 0 )
        {
          v24 = RtlUIntAdd(DWORD1(v815), v92, (char *)&v815 + 4);
          if ( v24 >= 0 )
          {
            LODWORD(v815) = v815 + 1;
LABEL_181:
            v879 = 4;
            if ( !&v879 )
            {
              v24 = -1073741811;
              goto LABEL_198;
            }
            if ( !*((_QWORD *)&v815 + 1) )
            {
              v111 = RtlUIntAdd(4LL, 4LL, &v810);
              v112 = v862;
              v24 = v111;
              if ( v111 >= 0 )
                v112 = (unsigned int)v810;
              v862 = v112;
              if ( v111 >= 0 )
              {
                v24 = RtlUIntAdd(DWORD1(v815), v112, (char *)&v815 + 4);
                if ( v24 >= 0 )
                {
                  LODWORD(v815) = v815 + 1;
                  goto LABEL_199;
                }
              }
LABEL_198:
              if ( v24 < 0 )
                goto LABEL_628;
LABEL_199:
              v120 = RtlUIntAdd(4LL, 4LL, &v810);
              v122 = v836;
              v24 = v120;
              if ( v120 >= 0 )
                v122 = (unsigned int)v810;
              v836 = v122;
              if ( v120 < 0 )
                goto LABEL_224;
              LODWORD(dwBytes) = v122;
              v123 = RtlUIntAdd(v121, 8LL, &v810);
              v125 = v124;
              v24 = v123;
              if ( v123 >= 0 )
                v125 = (unsigned int)v810;
              v836 = v125;
              if ( v123 < 0 )
                goto LABEL_224;
              v24 = RtlUIntAdd(v124, v125, &dwBytes);
              if ( v24 < 0 )
                goto LABEL_224;
              v126 = RtlUIntAdd(4LL, 4LL, &v810);
              v24 = v126;
              if ( v126 >= 0 )
                v127 = (unsigned int)v810;
              v836 = v127;
              if ( v126 < 0 )
                goto LABEL_224;
              v24 = RtlUIntAdd((unsigned int)dwBytes, v127, &dwBytes);
              if ( v24 < 0 )
                goto LABEL_224;
              v128 = RtlUIntAdd(4LL, 4LL, &v810);
              v24 = v128;
              if ( v128 >= 0 )
                v129 = (unsigned int)v810;
              v836 = v129;
              if ( v128 < 0 )
                goto LABEL_224;
              v24 = RtlUIntAdd((unsigned int)dwBytes, v129, &dwBytes);
              if ( v24 < 0 )
                goto LABEL_224;
              v130 = RtlUIntAdd(4LL, 4LL, &v810);
              v24 = v130;
              if ( v130 >= 0 )
                v131 = (unsigned int)v810;
              v836 = v131;
              if ( v130 < 0 )
                goto LABEL_224;
              v24 = RtlUIntAdd((unsigned int)dwBytes, v131, &dwBytes);
              if ( v24 < 0 )
                goto LABEL_224;
              v132 = RtlUIntAdd(4LL, 4LL, &v810);
              v24 = v132;
              if ( v132 >= 0 )
                v133 = (unsigned int)v810;
              v836 = v133;
              if ( v132 < 0 )
              {
LABEL_224:
                v134 = pcbData;
              }
              else
              {
                v24 = RtlUIntAdd((unsigned int)dwBytes, v133, &dwBytes);
                v134 = pcbData;
                if ( v24 >= 0 )
                  v134 = dwBytes;
              }
              v819 = v134;
              if ( v24 < 0 )
                goto LABEL_628;
              v841 = 0LL;
              pcchLength = 0LL;
              v135 = 0LL;
              v840 = 0;
              v136 = 0LL;
              v884 = 0LL;
              v843 = 0LL;
              LODWORD(v810) = 0;
              v816 = 0LL;
              v829 = 0;
              v812 = 0LL;
              v916 = __rdtsc();
              v834 = 8;
              v139 = RtlUIntAdd(8LL, DWORD1(v815), &v834);
              if ( v139 >= 0 )
              {
                v140 = (v834 + 7) & 0xFFFFFFF8;
                if ( v140 >= v834 )
                {
                  v834 = (v834 + 7) & 0xFFFFFFF8;
                  v141 = v140;
                  v142 = GetProcessHeap();
                  v143 = (char *)HeapAlloc(v142, 8u, v141);
                  v138 = 0LL;
                  v144 = v143;
                  if ( v143 )
                  {
                    k = (SIZE_T)v143;
                    *(_DWORD *)v143 = v815;
                    v139 = RtlULongLongAdd(v143, 4LL, &k);
                    if ( v139 >= 0 )
                    {
                      v145 = k;
                      *(_DWORD *)k = DWORD1(v815);
                      v139 = RtlULongLongAdd(v145, v137, &k);
                      if ( v139 >= 0 )
                      {
                        *(_QWORD *)&v144[v834 - 8] = v916;
                        memcpy_0((void *)k, *((const void **)&v815 + 1), DWORD1(v815));
                        v136 = (DirectUI *)v834;
                        v138 = 0LL;
                        v841 = v144;
                        v144 = 0LL;
                      }
                    }
                    if ( v144 )
                    {
                      v146 = GetProcessHeap();
                      HeapFree(v146, 0, v144);
                      v138 = 0LL;
                    }
                    v135 = (unsigned __int8 *)v841;
                  }
                  else
                  {
                    v139 = -1073741801;
                    v135 = 0LL;
                  }
                }
                else
                {
                  v139 = -1073741675;
                }
              }
              v24 = v139 | 0x10000000;
              if ( v24 < 0 )
                goto LABEL_510;
              v929 = v138;
              v147 = v138;
              v951 = (__int64)v138;
              v931 = v138;
              v943 = (__int64)v138;
              lpMem = v138;
              v941 = v138;
              k = (SIZE_T)v138;
              if ( v135 )
              {
                v854 = v136;
                if ( v136
                  && (v830 = (__int64 *)((char *)v136 + 8),
                      v149 = DirectUI::HAlloc((DirectUI *)((char *)v136 + 8), v137),
                      (v846 = v149) != 0LL) )
                {
                  v150 = 0;
                  for ( i = 0LL; i < (unsigned __int64)v136; ++i )
                    v150 ^= v135[i];
                  v152 = -1;
                  v824 = 0;
                  v821 = -1;
                  LODWORD(v813) = 0;
                  v153 = v135;
                  LODWORD(dwBytes) = 0;
                  v154 = v149;
                  v155 = 0;
                  v156 = (unsigned __int8)v136 & 7;
                  if ( ((unsigned __int8)v136 & 7) != 0 )
                  {
                    LODWORD(v813) = 0;
                    LODWORD(dwBytes) = 0;
                    v157 = 0;
                    v158 = 56;
                    do
                    {
                      v159 = *v153;
                      if ( v155 >= 4 )
                      {
                        v160 = dwBytes;
                        v157 |= v159 << v158;
                      }
                      else
                      {
                        v160 = (v159 << (v158 - 32)) | dwBytes;
                        LODWORD(dwBytes) = v160;
                      }
                      ++v153;
                      ++v155;
                      v158 -= 8;
                    }
                    while ( v155 < v156 );
                    LODWORD(v813) = v157;
                    v161 = v157 ^ 0x90DDC3B0;
                    v155 = v160 ^ 0xE0E72D5C;
                    v821 = v161;
                    v824 = v160 ^ 0xE0E72D5C;
                    v162 = 0;
                    if ( ((unsigned __int8)v136 & 7) != 0 )
                    {
                      do
                      {
                        if ( v162 >= 4 )
                        {
                          v161 = __ROL4__(v161, 8);
                          *v154 = v161;
                        }
                        else
                        {
                          v155 = __ROL4__(v155, 8);
                          *v154 = v155;
                        }
                        ++v154;
                        ++v162;
                      }
                      while ( v162 < v156 );
                      v155 = v824;
                      v161 = v821;
                    }
                    v163 = v156 - 4;
                    if ( v156 - 4 <= 0 )
                    {
                      v821 = 0;
                      v152 = 0;
                      if ( v163 < 0 )
                      {
                        v155 = (unsigned int)v155 >> (-8 * v163) << (-8 * v163);
                        v824 = v155;
                      }
                    }
                    else
                    {
                      v152 = v161 >> (8 * (4 - v163)) << (8 * (4 - v163));
                      v821 = v152;
                    }
                  }
                  v164 = (unsigned __int64)v136 >> 3;
                  if ( (unsigned __int64)v136 >> 3 )
                  {
                    v165 = (int)v813;
                    v166 = v154 + 7;
                    v167 = dwBytes;
                    v168 = v153 + 2;
                    v169 = v164;
                    do
                    {
                      v170 = *(v168 - 1) | (*(v168 - 2) << 8);
                      v171 = v168[2] << 8;
                      v172 = *v168;
                      v168 += 8;
                      v173 = *(v168 - 7) | ((v172 | (v170 << 8)) << 8);
                      v174 = *(v168 - 3) | ((*(v168 - 4) | ((*(v168 - 5) | v171) << 8)) << 8);
                      v175 = v174 ^ v152;
                      v176 = v173 ^ (__ROR4__(v175, 5) + 18333 * __ROL4__(-1972736996 - v175, 11)) ^ v155;
                      v177 = (47098 * (v176 ^ 0x479D)) ^ __ROR4__(v176, 1) ^ v175;
                      v178 = __ROR4__(v177, 1) ^ (27676 * __ROL4__(v177 ^ 0x8A6A, 2)) ^ v176;
                      v179 = (35434 * __ROL4__(v178 ^ 0xB7FA479D, 5) - (v178 >> 8)) ^ v177;
                      v180 = (v179 >> 1) ^ (18333 * (v179 ^ 0x8A6A)) ^ v178;
                      v181 = (v180 >> 2) ^ (47098 * __ROL4__(v180 - 18333, 5)) ^ v179;
                      v182 = (__ROL4__(v181, 14) + 27676 * __ROL4__(v181 ^ 0xB7FA, 1)) ^ v180;
                      v183 = v181 ^ (v182 - 35434) ^ 0xB7FA479D;
                      v184 = (47098 * (__ROR4__(v183, 8) - 18333)) ^ v182;
                      v185 = v184 ^ v183 ^ 0x3D902B81;
                      v186 = __ROR4__(v185, 9) ^ (27676 * __ROR4__(-1208334435 - v185, 4)) ^ v184;
                      v187 = ((v186 >> 13) + 35434 * __ROL4__(v186 ^ 0x479D, 6)) ^ v185;
                      v188 = (v187 >> 15) ^ (18333 * __ROL4__(v187 - 27676, 3)) ^ (v187 + 1972718663) ^ v186;
                      v189 = (47098 * (v188 - 27676) - (v188 >> 13)) ^ v187;
                      v190 = __ROR4__(v189, 11) ^ (27676 * __ROR4__(-1208334435 - v189, 9)) ^ v188;
                      v191 = (v190 + 1208299001) ^ v189;
                      v192 = (18333 * (v191 ^ 0xB7FA) - __ROR4__(v191, 7)) ^ v190;
                      v193 = (47098 * __ROL4__(v192 ^ 0x8A6A, 4) - __ROR4__(v192, 16)) ^ v191;
                      v194 = (__ROR4__(v193, 4) + 27676 * __ROR4__(-1208334435 - v193, 10)) ^ v192;
                      v195 = __ROR4__(v194, 9) ^ (35434 * __ROR4__(v194 + 1208334435, 4)) ^ v193;
                      v196 = (18333 * __ROL4__(v195 ^ 0x8A6A6C1C, 8) - __ROL4__(v195, 2)) ^ v194;
                      v197 = (47098 * __ROR4__(-1972736996 - v196, 11) - __ROR4__(v196, 12)) ^ v195;
                      v198 = (v197 >> 8) ^ (27676 * (v197 ^ 0xB7FA)) ^ v196;
                      v824 = v167 ^ v198;
                      v167 = v173;
                      v821 = v165 ^ v198 ^ v197 ^ 0x3D902B81;
                      v165 = v174;
                      *(v166 - 4) = v824;
                      v824 = __ROR4__(v824, 8);
                      *v166 = v821;
                      v166 += 8;
                      v821 = __ROR4__(v821, 8);
                      *(v166 - 13) = v824;
                      v824 = __ROR4__(v824, 8);
                      *(v166 - 9) = v821;
                      v821 = __ROR4__(v821, 8);
                      *(v166 - 14) = v824;
                      v824 = __ROR4__(v824, 8);
                      *(v166 - 10) = v821;
                      v821 = __ROR4__(v821, 8);
                      *(v166 - 15) = v824;
                      *(v166 - 11) = v821;
                      v155 = __ROR4__(v824, 8);
                      v152 = __ROR4__(v821, 8);
                      v824 = v155;
                      v821 = v152;
                      --v169;
                    }
                    while ( v169 );
                    v19 = (void *)v842;
                    cx.cx = v863.cx;
                    v18 = (int *)v845;
                    v147 = (_QWORD *)k;
                    v136 = v854;
                  }
                  v199 = v846;
                  *(_QWORD *)((char *)v136 + (_QWORD)v846) = v150;
                  v200 = (unsigned int)v830;
                  v941 = v830;
                  lpMem = v199;
                  v929 = &qword_180708968;
                  v951 = 8LL;
                  v943 = 160LL;
                  v931 = (__int64 *)xmmword_1807088C0;
                  v201 = GetProcessHeap();
                  v202 = HeapAlloc(v201, 8u, 0x30uLL);
                  v203 = v202;
                  if ( v202 )
                  {
                    *v202 = v200;
                    v204 = GetProcessHeap();
                    v205 = HeapAlloc(v204, 8u, v200);
                    if ( !v205 )
                      goto LABEL_267;
                    *((_QWORD *)v203 + 1) = v205;
                    memcpy_0(v205, v199, v200);
                    v203[4] = 160;
                    v206 = GetProcessHeap();
                    v207 = HeapAlloc(v206, 8u, 0xA0uLL);
                    if ( !v207 )
                      goto LABEL_267;
                    *((_QWORD *)v203 + 3) = v207;
                    *v207 = xmmword_1807088C0[0];
                    v207[1] = xmmword_1807088C0[1];
                    v207[2] = xmmword_1807088C0[2];
                    v207[3] = xmmword_1807088C0[3];
                    v207[4] = xmmword_1807088C0[4];
                    v207[5] = xmmword_1807088C0[5];
                    v207[6] = xmmword_1807088C0[6];
                    v207[7] = xmmword_1807088C0[7];
                    v207[8] = xmmword_1807088C0[8];
                    v207[9] = xmmword_1807088C0[9];
                    v203[8] = 8;
                    v208 = GetProcessHeap();
                    v209 = HeapAlloc(v208, 8u, 8uLL);
                    if ( v209 )
                    {
                      *((_QWORD *)v203 + 5) = v209;
                      v147 = v203;
                      *v209 = qword_180708968;
                      v148 = 0;
                      v203 = 0LL;
                    }
                    else
                    {
LABEL_267:
                      v148 = -1073741801;
                    }
                    if ( v203 )
                    {
                      v210 = (void *)*((_QWORD *)v203 + 1);
                      if ( v210 )
                      {
                        v211 = GetProcessHeap();
                        HeapFree(v211, 0, v210);
                        *((_QWORD *)v203 + 1) = 0LL;
                      }
                      v212 = (void *)*((_QWORD *)v203 + 3);
                      if ( v212 )
                      {
                        v213 = GetProcessHeap();
                        HeapFree(v213, 0, v212);
                        *((_QWORD *)v203 + 3) = 0LL;
                      }
                      v214 = (void *)*((_QWORD *)v203 + 5);
                      if ( v214 )
                      {
                        v215 = GetProcessHeap();
                        HeapFree(v215, 0, v214);
                        *((_QWORD *)v203 + 5) = 0LL;
                      }
                      v216 = GetProcessHeap();
                      HeapFree(v216, 0, v203);
                    }
                  }
                  else
                  {
                    v148 = -1073741801;
                  }
                  if ( v148 >= 0 )
                  {
                    v884 = v147;
                    v147 = 0LL;
                  }
                }
                else
                {
                  v148 = -1073741823;
                }
                v217 = lpMem;
                if ( lpMem )
                {
                  v218 = GetProcessHeap();
                  HeapFree(v218, 0, v217);
                  lpMem = 0LL;
                }
                if ( v147 )
                {
                  v219 = (void *)v147[1];
                  if ( v219 )
                  {
                    v220 = GetProcessHeap();
                    HeapFree(v220, 0, v219);
                    v147[1] = 0LL;
                  }
                  v221 = (void *)v147[3];
                  if ( v221 )
                  {
                    v222 = GetProcessHeap();
                    HeapFree(v222, 0, v221);
                    v147[3] = 0LL;
                  }
                  v223 = (void *)v147[5];
                  if ( v223 )
                  {
                    v224 = GetProcessHeap();
                    HeapFree(v224, 0, v223);
                    v147[5] = 0LL;
                  }
                  v225 = GetProcessHeap();
                  HeapFree(v225, 0, v147);
                }
              }
              else
              {
                v148 = -1073741811;
              }
              v24 = v148 | 0x10000000;
              if ( v24 < 0 )
                goto LABEL_509;
              v226 = (const void **)v884;
              LODWORD(dwBytes) = 4;
              v227 = 0LL;
              v229 = RtlUIntAdd(4LL, *(unsigned int *)v884, &dwBytes);
              if ( v229 < 0
                || (v229 = RtlUIntAdd((unsigned int)dwBytes, v228, &dwBytes), v229 < 0)
                || (v229 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v226 + 4), &dwBytes), v229 < 0)
                || (v229 = RtlUIntAdd((unsigned int)dwBytes, v230, &dwBytes), v229 < 0) )
              {
                v231 = v859;
              }
              else
              {
                v229 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v226 + 8), &dwBytes);
                v231 = v859;
                if ( v229 >= 0 )
                  v231 = dwBytes;
                v859 = v231;
              }
              if ( v229 >= 0 )
              {
                v232 = v231;
                v233 = GetProcessHeap();
                v234 = HeapAlloc(v233, 8u, v232);
                v235 = v234;
                if ( v234 )
                {
                  k = (SIZE_T)v234;
                  *v234 = *(_DWORD *)v226;
                  v229 = RtlULongLongAdd(v234, 4LL, &k);
                  if ( v229 >= 0 )
                  {
                    memcpy_0((void *)k, v226[1], *(unsigned int *)v226);
                    v229 = RtlULongLongAdd(k, *(unsigned int *)v226, &k);
                    if ( v229 >= 0 )
                    {
                      v236 = k;
                      *(_DWORD *)k = *((_DWORD *)v226 + 4);
                      v229 = RtlULongLongAdd(v236, 4LL, &k);
                      if ( v229 >= 0 )
                      {
                        memcpy_0((void *)k, v226[3], *((unsigned int *)v226 + 4));
                        v229 = RtlULongLongAdd(k, *((unsigned int *)v226 + 4), &k);
                        if ( v229 >= 0 )
                        {
                          v237 = k;
                          *(_DWORD *)k = *((_DWORD *)v226 + 8);
                          v229 = RtlULongLongAdd(v237, 4LL, &k);
                          if ( v229 >= 0 )
                          {
                            memcpy_0((void *)k, v226[5], *((unsigned int *)v226 + 8));
                            v229 = RtlULongLongAdd(k, *((unsigned int *)v226 + 8), &k);
                            if ( v229 >= 0 )
                            {
                              v843 = v235;
                              v235 = 0LL;
                              LODWORD(v810) = v859;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v235 )
                  {
                    v238 = GetProcessHeap();
                    HeapFree(v238, 0, v235);
                  }
                }
                else
                {
                  v229 = -1073741801;
                }
              }
              v24 = v229 | 0x10000000;
              if ( v24 < 0 )
                goto LABEL_509;
              v933 = 0LL;
              v901 = 0;
              v239 = 0;
              v949 = 0LL;
              v903 = 0;
              v851 = 8;
              v240 = RtlUIntAdd(8LL, v819, &v851);
              v24 = v242 | v240;
              if ( (v242 | v240) >= 0 )
              {
                v243 = (v851 + 7) & 0xFFFFFFF8;
                if ( v243 >= v851 )
                {
                  v877 = (v851 + 7) & 0xFFFFFFF8;
                  v244 = RtlUIntAdd(v243, v241, &v877);
                  v245 = v869;
                  v24 = v244;
                  if ( v244 >= 0 )
                    v245 = v877;
                  v869 = v245;
                }
                else
                {
                  v24 = -1073741675;
                }
                if ( v24 < 0 )
                  goto LABEL_509;
                if ( !*((_QWORD *)&v815 + 1) || (unsigned int)v815 <= 1 )
                  goto LABEL_322;
                v246 = (unsigned int *)*((_QWORD *)&v815 + 1);
                k = *((_QWORD *)&v815 + 1);
                while ( 1 )
                {
                  v247 = *v246;
                  v24 = RtlULongLongAdd(v246, 4LL, &k);
                  if ( v24 < 0 )
                    break;
                  v24 = RtlULongLongAdd(k, v247, &k);
                  if ( v24 < 0 )
                    break;
                  v246 = (unsigned int *)k;
                  if ( v248 != -1 )
                  {
                    v24 = RtlULongLongAdd(k, 4LL, &k);
                    if ( v24 >= 0 )
                    {
                      v250 = k;
                      v901 = v249;
                      if ( !v249 )
                        v250 = 0LL;
                      v933 = v250;
                    }
                    break;
                  }
                }
                if ( v24 < 0 )
                  goto LABEL_509;
                if ( (unsigned int)v815 > 2 )
                {
                  v251 = (unsigned int *)*((_QWORD *)&v815 + 1);
                  k = *((_QWORD *)&v815 + 1);
                  while ( 1 )
                  {
                    v252 = *v251;
                    v24 = RtlULongLongAdd(v251, 4LL, &k);
                    if ( v24 < 0 )
                      break;
                    v24 = RtlULongLongAdd(k, v252, &k);
                    if ( v24 < 0 )
                      break;
                    v251 = (unsigned int *)k;
                    if ( (unsigned int)(v254 + 1) >= 2 )
                    {
                      v24 = RtlULongLongAdd(k, 4LL, &k);
                      if ( v24 >= 0 )
                      {
                        v256 = k;
                        v239 = v255;
                        v903 = v255;
                        if ( !v255 )
                          v256 = 0LL;
                        v949 = v256;
                      }
                      break;
                    }
                  }
                  if ( v24 < 0 )
                    goto LABEL_509;
                  LODWORD(dwBytes) = 4;
                  v24 = RtlUIntAdd(4LL, v253, &dwBytes);
                  if ( v24 < 0
                    || (v24 = RtlUIntAdd((unsigned int)dwBytes, v257, &dwBytes), v24 < 0)
                    || (v24 = RtlUIntAdd((unsigned int)dwBytes, v258, &dwBytes), v24 < 0)
                    || (v24 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v24 < 0) )
                  {
                    v259 = v870;
                  }
                  else
                  {
                    v24 = RtlUIntAdd((unsigned int)dwBytes, v239, &dwBytes);
                    v259 = v870;
                    if ( v24 >= 0 )
                      v259 = dwBytes;
                    v870 = v259;
                  }
                  if ( v24 < 0 )
                    goto LABEL_509;
                  if ( v259 > 0x400000 )
                  {
                    v24 = -2147418113;
LABEL_509:
                    v63 = v812;
                    goto LABEL_510;
                  }
                  v829 = v259;
                }
                else
                {
LABEL_322:
                  v24 = -1073741811;
                }
              }
              if ( v24 < 0 )
                goto LABEL_509;
              v260 = v829;
              v261 = 0;
              v262 = GetProcessHeap();
              v263 = HeapAlloc(v262, 8u, v260);
              if ( v263 )
              {
                v264 = v263;
                v816 = (size_t)v263;
              }
              else
              {
                v264 = (_DWORD *)v816;
                v261 = -1073741801;
              }
              v24 = v261 | 0x10000000;
              if ( v24 < 0 )
                goto LABEL_509;
              if ( !v843 || !v264 )
              {
                v24 = -2147024809;
                goto LABEL_509;
              }
              v958[0] = v843;
              v959 = (int)v810;
              v960 = v829;
              v958[1] = v264;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
              {
                v268 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v958);
                v267 = v829;
                v24 = v268 | 0x10000000;
                if ( v268 >= 0 )
                  v267 = (unsigned int)v960;
                v829 = v267;
              }
              else
              {
                LastError = GetLastError();
                v24 = LastError;
                if ( LastError > 0 )
                  v24 = (unsigned __int16)LastError | 0x80070000;
                if ( v24 >= 0 )
                  v24 = -2147467259;
                v267 = v829;
              }
              if ( v24 == -805306333 )
              {
                v24 = -2147024774;
                goto LABEL_509;
              }
              if ( v24 < 0 )
                goto LABEL_509;
              if ( (unsigned int)v267 < 4 )
                goto LABEL_377;
              v270 = (unsigned int)*v264;
              v271 = v264 + 1;
              LODWORD(v810) = *v264;
              if ( v264 + 1 >= v264 )
              {
                if ( (int)v267 - 4 < (unsigned int)v270 )
                  goto LABEL_377;
                v272 = (_DWORD *)((char *)v271 + v270);
                v835 = v270;
                if ( (_DWORD *)((char *)v271 + v270) >= v271 && (unsigned int)v270 < 0xFFFFFFFC )
                {
                  if ( (unsigned int)(v267 - (v270 + 4)) < 4 )
                    goto LABEL_377;
                  v273 = *v272;
                  v274 = v272 + 1;
                  v819 = *v272;
                  v813 = v272 + 1;
                  if ( v272 + 1 >= v272 )
                  {
                    v275 = v270 + 8;
                    if ( (int)v270 + 8 >= (unsigned int)(v270 + 4) )
                    {
                      if ( (unsigned int)v267 - v275 < (unsigned int)v273 )
                        goto LABEL_377;
                      v276 = (unsigned int *)((char *)v274 + v273);
                      k = v273;
                      if ( (unsigned int *)((char *)v274 + v273) >= v274 )
                      {
                        v277 = v273 + v275;
                        if ( (unsigned int)v273 + v275 >= v275 )
                        {
                          if ( (unsigned int)v267 - v277 < 4 )
                            goto LABEL_377;
                          v278 = *v276;
                          dwBytes = (SIZE_T)(v276 + 1);
                          if ( v276 + 1 >= v276 )
                          {
                            v279 = v277 + 4;
                            if ( v277 + 4 >= v277 )
                            {
                              if ( (unsigned int)v267 - v279 < (unsigned int)v278 )
                                goto LABEL_377;
                              if ( (unsigned int)v278 + v279 >= v279 )
                              {
                                if ( (_DWORD)v267 == (_DWORD)v278 + v279
                                  && (unsigned int)(v270 + v278 + v273) + 12LL == (unsigned int)v267 )
                                {
                                  v280 = GetProcessHeap();
                                  v281 = HeapAlloc(v280, 8u, 0x30uLL);
                                  if ( !v281 )
                                  {
                                    v269 = -1073741801;
LABEL_419:
                                    if ( v269 >= 0 )
                                    {
                                      v812 = v227;
                                      v227 = 0LL;
                                    }
                                    if ( v227 )
                                    {
                                      v295 = (void *)*((_QWORD *)v227 + 1);
                                      if ( v295 )
                                      {
                                        v296 = GetProcessHeap();
                                        HeapFree(v296, 0, v295);
                                        *((_QWORD *)v227 + 1) = 0LL;
                                      }
                                      v297 = (void *)*((_QWORD *)v227 + 3);
                                      if ( v297 )
                                      {
                                        v298 = GetProcessHeap();
                                        HeapFree(v298, 0, v297);
                                        *((_QWORD *)v227 + 3) = 0LL;
                                      }
                                      v299 = (void *)*((_QWORD *)v227 + 5);
                                      if ( v299 )
                                      {
                                        v300 = GetProcessHeap();
                                        HeapFree(v300, 0, v299);
                                        *((_QWORD *)v227 + 5) = 0LL;
                                      }
                                      v301 = GetProcessHeap();
                                      HeapFree(v301, 0, v227);
                                    }
LABEL_430:
                                    v24 = v269 | 0x10000000;
                                    if ( v24 < 0 )
                                      goto LABEL_509;
                                    v63 = v812;
                                    v864 = 0LL;
                                    v302 = 0;
                                    v910 = 0LL;
                                    if ( !v812 )
                                    {
                                      v302 = -1073741811;
                                      goto LABEL_473;
                                    }
                                    v303 = *((_QWORD *)v812 + 1);
                                    v835 = v303;
                                    if ( !v303 )
                                    {
                                      v302 = -1073741811;
LABEL_472:
                                      v63 = v812;
LABEL_473:
                                      v24 = v302 | 0x10000000;
                                      if ( v24 < 0 )
                                      {
LABEL_510:
                                        v378 = v841;
                                        if ( v841 )
                                        {
                                          v379 = GetProcessHeap();
                                          HeapFree(v379, 0, v378);
                                        }
                                        v380 = v884;
                                        if ( v884 )
                                        {
                                          v381 = (void *)*((_QWORD *)v884 + 1);
                                          if ( v381 )
                                          {
                                            v382 = GetProcessHeap();
                                            HeapFree(v382, 0, v381);
                                            v380[1] = 0LL;
                                          }
                                          v383 = (void *)v380[3];
                                          if ( v383 )
                                          {
                                            v384 = GetProcessHeap();
                                            HeapFree(v384, 0, v383);
                                            v380[3] = 0LL;
                                          }
                                          v385 = (void *)v380[5];
                                          if ( v385 )
                                          {
                                            v386 = GetProcessHeap();
                                            HeapFree(v386, 0, v385);
                                            v380[5] = 0LL;
                                          }
                                          v387 = GetProcessHeap();
                                          HeapFree(v387, 0, v380);
                                          v380 = 0LL;
                                          v884 = 0LL;
                                        }
                                        v388 = v843;
                                        if ( v843 )
                                        {
                                          v389 = GetProcessHeap();
                                          HeapFree(v389, 0, v388);
                                        }
                                        v390 = (void *)v816;
                                        if ( v816 )
                                        {
                                          v391 = GetProcessHeap();
                                          HeapFree(v391, 0, v390);
                                        }
                                        if ( v63 )
                                        {
                                          v392 = (void *)v63[1];
                                          if ( v392 )
                                          {
                                            v393 = GetProcessHeap();
                                            HeapFree(v393, 0, v392);
                                            v63[1] = v380;
                                          }
                                          v394 = (void *)v63[3];
                                          if ( v394 )
                                          {
                                            v395 = GetProcessHeap();
                                            HeapFree(v395, 0, v394);
                                            v63[3] = v380;
                                          }
                                          v396 = (void *)v63[5];
                                          if ( v396 )
                                          {
                                            v397 = GetProcessHeap();
                                            HeapFree(v397, 0, v396);
                                            v63[5] = v380;
                                          }
                                          v398 = GetProcessHeap();
                                          HeapFree(v398, 0, v63);
                                        }
                                        v399 = (void *)pcchLength;
                                        if ( pcchLength )
                                        {
                                          v400 = GetProcessHeap();
                                          HeapFree(v400, 0, v399);
                                        }
                                        if ( v24 < 0 )
                                          goto LABEL_628;
                                        if ( !(_DWORD)v839 )
                                        {
LABEL_536:
                                          v24 = -1073425151;
                                          goto LABEL_628;
                                        }
                                        if ( *((_QWORD *)&v839 + 1) )
                                        {
                                          v842 = *((_QWORD *)&v839 + 1);
                                          v24 = RtlULongLongAdd(*((_QWORD *)&v839 + 1), 4LL, &v842);
                                          if ( v24 < 0 )
                                          {
                                            v402 = v904;
                                            v403 = v945;
                                          }
                                          else
                                          {
                                            v403 = (int *)v842;
                                            v904 = v402;
                                            if ( !v402 )
                                              v403 = 0LL;
                                            v945 = v403;
                                          }
                                          if ( v24 < 0 )
                                            goto LABEL_628;
                                          if ( v402 != v401 )
                                            goto LABEL_116;
                                          v844 = *v403;
                                        }
                                        else
                                        {
                                          v24 = -1073741811;
                                        }
                                        if ( v24 < 0 )
                                          goto LABEL_628;
                                        v24 = v844;
                                        if ( v844 == -805306333 )
                                          v24 = -2147024774;
                                        v844 = v24;
                                        if ( v24 != -2147024774 && v24 < 0 )
                                          goto LABEL_628;
                                        if ( (_DWORD)v839 != 6 )
                                          goto LABEL_536;
                                        if ( *((_QWORD *)&v839 + 1) )
                                        {
                                          v404 = *((_QWORD *)&v839 + 1);
                                          k = *((_QWORD *)&v839 + 1);
                                          do
                                          {
                                            v24 = RtlULongLongAdd(v404, 4LL, &k);
                                            if ( v24 < 0 )
                                              goto LABEL_563;
                                            v24 = RtlULongLongAdd(k, v405, &k);
                                            if ( v24 < 0 )
                                              goto LABEL_563;
                                            v404 = k;
                                          }
                                          while ( v406 == -1 );
                                          v24 = RtlULongLongAdd(k, 4LL, &k);
                                          if ( v24 < 0 )
                                          {
LABEL_563:
                                            v407 = v890;
                                            v408 = v937;
                                            goto LABEL_564;
                                          }
                                          v408 = (_QWORD *)k;
                                          v890 = v407;
                                          if ( !v407 )
                                            v408 = 0LL;
                                          v937 = v408;
LABEL_564:
                                          if ( v24 < 0 )
                                            goto LABEL_628;
                                          if ( v407 != 8 )
                                            goto LABEL_116;
                                          v928 = *v408;
                                        }
                                        else
                                        {
                                          v24 = -1073741811;
                                        }
                                        if ( v24 < 0 )
                                          goto LABEL_628;
                                        if ( *((_QWORD *)&v839 + 1) )
                                        {
                                          v409 = *((_QWORD *)&v839 + 1);
                                          k = *((_QWORD *)&v839 + 1);
                                          do
                                          {
                                            v24 = RtlULongLongAdd(v409, 4LL, &k);
                                            if ( v24 < 0 )
                                              goto LABEL_578;
                                            v24 = RtlULongLongAdd(k, v410, &k);
                                            if ( v24 < 0 )
                                              goto LABEL_578;
                                            v409 = k;
                                          }
                                          while ( (unsigned int)(v411 + 1) < 2 );
                                          v24 = RtlULongLongAdd(k, 4LL, &k);
                                          if ( v24 < 0 )
                                          {
LABEL_578:
                                            v412 = v900;
                                            v413 = v922;
                                            goto LABEL_579;
                                          }
                                          v413 = (_DWORD *)k;
                                          v900 = v412;
                                          if ( !v412 )
                                            v413 = 0LL;
                                          v922 = v413;
LABEL_579:
                                          if ( v24 < 0 )
                                            goto LABEL_628;
                                          if ( v412 != 4 )
                                            goto LABEL_116;
                                          v896 = *v413;
                                        }
                                        else
                                        {
                                          v24 = -1073741811;
                                        }
                                        if ( v24 < 0 )
                                          goto LABEL_628;
                                        if ( !*((_QWORD *)&v839 + 1) )
                                        {
                                          v24 = -1073741811;
                                          goto LABEL_628;
                                        }
                                        v414 = *((_QWORD *)&v839 + 1);
                                        k = *((_QWORD *)&v839 + 1);
                                        do
                                        {
                                          v24 = RtlULongLongAdd(v414, 4LL, &k);
                                          if ( v24 < 0 )
                                            goto LABEL_593;
                                          v24 = RtlULongLongAdd(k, v415, &k);
                                          if ( v24 < 0 )
                                            goto LABEL_593;
                                          v414 = k;
                                        }
                                        while ( (unsigned int)(v416 + 1) < 3 );
                                        v24 = RtlULongLongAdd(k, 4LL, &k);
                                        if ( v24 < 0 )
                                        {
LABEL_593:
                                          v418 = v939;
                                          goto LABEL_594;
                                        }
                                        v418 = (const void *)k;
                                        v892 = v417;
                                        if ( !v417 )
                                          v418 = 0LL;
                                        v939 = v418;
LABEL_594:
                                        if ( v24 < 0 )
                                          goto LABEL_628;
                                        v419 = *((_QWORD *)&v839 + 1);
                                        k = *((_QWORD *)&v839 + 1);
                                        do
                                        {
                                          v24 = RtlULongLongAdd(v419, 4LL, &k);
                                          if ( v24 < 0 )
                                            goto LABEL_603;
                                          v24 = RtlULongLongAdd(k, v420, &k);
                                          if ( v24 < 0 )
                                            goto LABEL_603;
                                          v419 = k;
                                        }
                                        while ( (unsigned int)(v421 + 1) < 4 );
                                        v24 = RtlULongLongAdd(k, 4LL, &k);
                                        if ( v24 < 0 )
                                        {
LABEL_603:
                                          v422 = v908;
                                          v423 = v925;
                                          goto LABEL_604;
                                        }
                                        v423 = (_DWORD *)k;
                                        v908 = v422;
                                        if ( !v422 )
                                          v423 = 0LL;
                                        v925 = v423;
LABEL_604:
                                        if ( v24 < 0 )
                                          goto LABEL_607;
                                        if ( v422 == 4 )
                                        {
                                          v894 = *v423;
LABEL_607:
                                          if ( v24 < 0 )
                                            goto LABEL_628;
                                          v424 = (unsigned int *)*((_QWORD *)&v839 + 1);
                                          k = *((_QWORD *)&v839 + 1);
                                          do
                                          {
                                            v425 = *v424;
                                            v24 = RtlULongLongAdd(v424, 4LL, &k);
                                            if ( v24 < 0 )
                                              goto LABEL_616;
                                            v24 = RtlULongLongAdd(k, v425, &k);
                                            if ( v24 < 0 )
                                              goto LABEL_616;
                                            v424 = (unsigned int *)k;
                                          }
                                          while ( (unsigned int)(v428 + 1) < 5 );
                                          v24 = RtlULongLongAdd(k, 4LL, &k);
                                          if ( v24 < 0 )
                                          {
LABEL_616:
                                            v429 = v902;
                                            v430 = v926;
                                            goto LABEL_617;
                                          }
                                          v430 = (_DWORD *)k;
                                          v902 = v429;
                                          if ( !v429 )
                                            v430 = 0LL;
                                          v926 = v430;
LABEL_617:
                                          if ( v24 < 0 )
                                          {
                                            v431 = v881;
                                            goto LABEL_621;
                                          }
                                          if ( v429 == 4 )
                                          {
                                            v431 = *v430;
                                            v881 = *v430;
LABEL_621:
                                            if ( v24 < 0 )
                                              goto LABEL_628;
                                            if ( v911 == v928 )
                                            {
                                              v880 = v896;
                                              v878 = v426;
                                              v848 = v431;
                                              if ( v426 > 4 || v427 > 4 )
                                              {
                                                v24 = -2147024774;
                                              }
                                              else
                                              {
                                                memcpy_0(v18, v418, v427);
                                                if ( v844 )
                                                  v24 = v844;
                                              }
                                              goto LABEL_628;
                                            }
                                            goto LABEL_536;
                                          }
                                        }
LABEL_116:
                                        v24 = -1073741789;
                                        goto LABEL_628;
                                      }
                                      LODWORD(dwBytes) = 0;
                                      k = pcchLength;
                                      if ( v840 >= 4 )
                                      {
                                        v819 = *(_DWORD *)pcchLength;
                                        v361 = RtlULongLongAdd(pcchLength, 4LL, &k);
                                        if ( v361 < 0 )
                                          goto LABEL_508;
                                        v361 = RtlUIntAdd(0LL, v360, &dwBytes);
                                        if ( v361 < 0 )
                                          goto LABEL_508;
                                        if ( v840 - (unsigned int)dwBytes >= v363 )
                                        {
                                          v364 = *(unsigned int *)k;
                                          v361 = RtlULongLongAdd(k, v362, &k);
                                          if ( v361 < 0 )
                                            goto LABEL_508;
                                          v361 = RtlUIntAdd((unsigned int)dwBytes, v365, &dwBytes);
                                          if ( v361 < 0 )
                                            goto LABEL_508;
                                          if ( v840 - (unsigned int)dwBytes >= (unsigned int)v364 )
                                          {
                                            v361 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v364, &dwBytes);
                                            if ( v361 < 0 )
                                              goto LABEL_508;
                                            v368 = (__int64 *)k;
                                            if ( (unsigned __int64)v840 + v366 >= k + v364 && v366 + v840 - k - v364 < 8 )
                                            {
                                              LODWORD(v813) = v367;
                                              v369 = (void *)v367;
                                              k = v367;
                                              v361 = v367;
                                              if ( !v368 )
                                              {
LABEL_497:
                                                if ( (_DWORD)v364 )
                                                {
                                                  v377 = GetProcessHeap();
                                                  v369 = HeapAlloc(v377, 8u, v364);
                                                  k = (SIZE_T)v369;
                                                  if ( !v369 )
                                                  {
                                                    v361 = -1073741801;
                                                    goto LABEL_505;
                                                  }
                                                  v361 = 0;
                                                }
                                                if ( v368 )
                                                {
                                                  memcpy_0(v369, v368, v364);
                                                  v369 = (void *)k;
                                                }
                                                *((_QWORD *)&v839 + 1) = v369;
                                                *(_QWORD *)&v839 = __PAIR64__(v364, (unsigned int)v813);
LABEL_505:
                                                if ( v361 < 0 || v819 == (_DWORD)v839 )
                                                  goto LABEL_508;
                                                goto LABEL_507;
                                              }
                                              v361 = RtlULongLongAdd(v368, (unsigned int)v364, &v830);
                                              if ( v361 < 0 )
                                                goto LABEL_505;
                                              v371 = (unsigned __int64)v830;
                                              if ( v368 < v830 )
                                              {
                                                do
                                                {
                                                  v361 = RtlULongLongAdd(v370, 4LL, &v830);
                                                  if ( v361 < 0 )
                                                    goto LABEL_505;
                                                  if ( (unsigned __int64)v830 > v373 )
                                                    goto LABEL_500;
                                                  v374 = RtlUIntAdd(4LL, *v372, &v810);
                                                  v361 = v374;
                                                  if ( v374 >= 0 )
                                                    v376 = (unsigned int)v810;
                                                  v898 = v376;
                                                  if ( v374 < 0 )
                                                    goto LABEL_508;
                                                  v361 = RtlULongLongAdd(v375, v376, &v846);
                                                  if ( v361 < 0 )
                                                    goto LABEL_508;
                                                  v370 = v846;
                                                  if ( (unsigned __int64)v846 > v371 )
                                                    goto LABEL_500;
                                                  LODWORD(v813) = (_DWORD)v813 + 1;
                                                }
                                                while ( (unsigned __int64)v846 < v371 );
                                              }
                                              if ( v370 == (void *)v371 )
                                              {
                                                v369 = (void *)k;
                                                goto LABEL_497;
                                              }
LABEL_500:
                                              v361 = -1073741811;
LABEL_508:
                                              v24 = v361 | 0x10000000;
                                              goto LABEL_509;
                                            }
                                          }
                                        }
                                      }
LABEL_507:
                                      v361 = -1073741762;
                                      goto LABEL_508;
                                    }
                                    if ( !*v812 )
                                    {
                                      v302 = -1073741811;
                                      v63 = v812;
                                      goto LABEL_473;
                                    }
                                    v304 = *v812 - 8LL;
                                    v846 = (void *)v304;
                                    v305 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v304, v267);
                                    v854 = v305;
                                    v307 = v305;
                                    if ( v305 )
                                    {
                                      LOBYTE(v306) = 0;
                                      v814 = 0;
                                      v308 = (unsigned __int8 *)v303;
                                      v309 = v305;
                                      v310 = v304 & 7;
                                      if ( (v304 & 7) != 0 )
                                      {
                                        v818 = -1;
                                        v823 = 0;
                                        LODWORD(dwBytes) = 0;
                                        LODWORD(v813) = 0;
                                        v311 = 0;
                                        v312 = 56;
                                        v313 = 0;
                                        do
                                        {
                                          v314 = *v308;
                                          if ( v311 >= 4 )
                                          {
                                            v315 = (v314 << v312) | dwBytes;
                                            LODWORD(dwBytes) = v315;
                                          }
                                          else
                                          {
                                            v315 = dwBytes;
                                            v313 |= v314 << (v312 - 32);
                                          }
                                          ++v308;
                                          ++v311;
                                          v312 -= 8;
                                        }
                                        while ( v311 < v310 );
                                        LODWORD(v813) = v313;
                                        cx.cx = v863.cx;
                                        v316 = (unsigned int)v813 ^ 0x9612A092;
                                        v317 = v315 ^ 0xEDC2E29B;
                                        v823 = (unsigned int)v813 ^ 0x9612A092;
                                        v818 = v315 ^ 0xEDC2E29B;
                                        v318 = 0;
                                        if ( (v304 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v318 >= 4 )
                                            {
                                              v317 = __ROL4__(v317, 8);
                                              *(_BYTE *)v309 = v317;
                                            }
                                            else
                                            {
                                              v316 = __ROL4__(v316, 8);
                                              *(_BYTE *)v309 = v316;
                                            }
                                            v309 = (DirectUI *)((char *)v309 + 1);
                                            ++v318;
                                          }
                                          while ( v318 < v310 );
                                          v316 = v823;
                                          v317 = v818;
                                        }
                                        v319 = v310 - 4;
                                        if ( v310 - 4 <= 0 )
                                        {
                                          v818 = 0;
                                          v320 = 0;
                                          if ( v319 < 0 )
                                          {
                                            v316 = v316 >> (-8 * v319) << (-8 * v319);
                                            v823 = v316;
                                          }
                                        }
                                        else
                                        {
                                          v320 = v317 >> (8 * (4 - v319)) << (8 * (4 - v319));
                                          v818 = v320;
                                        }
                                      }
                                      else
                                      {
                                        LODWORD(dwBytes) = -1;
                                        v320 = 0;
                                        LODWORD(v813) = 0;
                                        v316 = 0;
                                        v818 = 0;
                                        v823 = 0;
                                      }
                                      v321 = v304 >> 3;
                                      if ( v304 >> 3 )
                                      {
                                        v322 = dwBytes;
                                        v306 = (char *)v309 + 7;
                                        v323 = (int)v813;
                                        v324 = v308 + 2;
                                        v325 = v321;
                                        do
                                        {
                                          v326 = *(v324 - 1) | (*(v324 - 2) << 8);
                                          v327 = v324[2] << 8;
                                          v328 = *v324;
                                          v324 += 8;
                                          v329 = *(v324 - 7) | ((v328 | (v326 << 8)) << 8);
                                          v330 = v329 ^ v316;
                                          v331 = *(v324 - 3) | ((*(v324 - 4) | ((*(v324 - 5) | v327) << 8)) << 8);
                                          v332 = v330 ^ v331 ^ v320 ^ 0xA1FA10AF;
                                          v333 = (__ROL4__(v332, 10) + 3869 * __ROL4__(v332 + 1510006862, 5)) ^ v330;
                                          v334 = (42495 * __ROR4__(v333 + 67440413, 9) - __ROL4__(v333, 2)) ^ v332;
                                          v335 = (8114 * (v334 - 3869) - (v334 >> 13)) ^ v333;
                                          v336 = (1029 * __ROL4__(v335 ^ 0xA5FF, 6) - __ROL4__(v335, 2)) ^ v334;
                                          v337 = (67440413 - (v336 ^ 0xA5FF1FB2)) ^ v335;
                                          v338 = (42495 * (v337 ^ 0xF1D)) ^ __ROR4__(v337, 6) ^ v336;
                                          v339 = (__ROL4__(v338, 2) + 8114 * __ROR4__(v338 + 67440413, 15)) ^ v337;
                                          v340 = (1029 * __ROR4__(v339 + 1510006862, 14) - __ROL4__(v339, 8)) ^ v338;
                                          v341 = __ROR4__(v340, 10) ^ (3869 * __ROR4__(v340 ^ 0xA5FF1FB2, 12)) ^ v339;
                                          v342 = (v341 >> 10) ^ (42495 * (v341 ^ 0x405)) ^ v340;
                                          v343 = (1029 * (__ROR4__(~v342, 5) + 8114)) ^ v341;
                                          v344 = v343 ^ v342 ^ 0xA1FA10AF;
                                          v345 = (__ROR4__(v344, 16) + 3869 * __ROL4__(v344 - 1510006862, 13)) ^ v343;
                                          v346 = (42495 * __ROR4__(v345 - 67440413, 6) - __ROR4__(v345, 4)) ^ v344;
                                          v347 = (8114 * __ROR4__(67440413 - v346, 8) - __ROR4__(v346, 10)) ^ v345;
                                          v348 = (1029 * (v347 ^ 0x1FB2) + __ROR4__(v347, 11)) ^ v346;
                                          v349 = v347 ^ (v348 - 3869) ^ 0xA5FF1FB2;
                                          v350 = (42495 * (v347 ^ (v348 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v349, 7) ^ v348;
                                          v351 = ((v350 >> 5) + 8114 * (v350 ^ 0xA5FF)) ^ v349;
                                          v352 = (1029 * (v351 ^ 0xF1D) - __ROR4__(v351, 11)) ^ v350;
                                          v353 = (__ROL4__(v352, 2) + 3869 * __ROR4__(v352 + 1510006862, 9)) ^ v351;
                                          v354 = (v353 >> 14) ^ (42495 * (v353 ^ 0xF1D)) ^ v352;
                                          v818 = v322 ^ v354;
                                          v322 = v331;
                                          v355 = v323 ^ (8114 * __ROL4__(v354 ^ 0x4050F1D, 5) - (v354 >> 2));
                                          v323 = v329;
                                          v823 = v355 ^ v353;
                                          *(v306 - 4) = v355 ^ v353;
                                          v823 = __ROR4__(v823, 8);
                                          *v306 = v818;
                                          v818 = __ROR4__(v818, 8);
                                          *(v306 - 5) = v823;
                                          v823 = __ROR4__(v823, 8);
                                          *(v306 - 1) = v818;
                                          v818 = __ROR4__(v818, 8);
                                          *(v306 - 6) = v823;
                                          v823 = __ROR4__(v823, 8);
                                          *(v306 - 2) = v818;
                                          v818 = __ROR4__(v818, 8);
                                          *(v306 - 7) = v823;
                                          *(v306 - 3) = v818;
                                          v306 += 8;
                                          v316 = __ROR4__(v823, 8);
                                          v320 = __ROR4__(v818, 8);
                                          v823 = v316;
                                          v818 = v320;
                                          --v325;
                                        }
                                        while ( v325 );
                                        LOBYTE(v306) = v814;
                                        v19 = (void *)v842;
                                        cx.cx = v863.cx;
                                        v18 = (int *)v845;
                                        v304 = (unsigned __int64)v846;
                                        v307 = v854;
                                      }
                                      for ( j = 0LL; j < v304; ++j )
                                        LOBYTE(v306) = *((_BYTE *)v307 + j) ^ (unsigned __int8)v306;
                                      if ( (unsigned __int8)v306 == *(_QWORD *)(v304 + v835) )
                                      {
                                        v357 = v307;
                                        v864 = v307;
                                        v910 = v304;
                                        v307 = 0LL;
                                        v358 = 0;
                                      }
                                      else
                                      {
                                        v357 = v864;
                                        v358 = -1073425151;
                                      }
                                      if ( v307 )
                                      {
                                        DirectUI::HFree(v307, v306);
                                        v357 = v864;
                                      }
                                      if ( v358 >= 0 )
                                      {
                                        pcchLength = (size_t)v357;
                                        v357 = 0LL;
                                        v840 = v910;
                                        v864 = 0LL;
                                        goto LABEL_470;
                                      }
                                    }
                                    else
                                    {
                                      v357 = v864;
                                    }
                                    v302 = -1073741823;
LABEL_470:
                                    if ( v357 )
                                    {
                                      v359 = GetProcessHeap();
                                      HeapFree(v359, 0, v357);
                                      v864 = 0LL;
                                    }
                                    goto LABEL_472;
                                  }
                                  v269 = 0;
                                  if ( v816 == -4LL )
                                  {
                                    *(_DWORD *)v281 = 0;
                                    v281[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v281 = (_DWORD)v810;
                                    v282 = GetProcessHeap();
                                    v283 = HeapAlloc(v282, 8u, v835);
                                    if ( !v283 )
                                    {
LABEL_399:
                                      v269 = -1073741801;
                                      goto LABEL_411;
                                    }
                                    v281[1] = v283;
                                    memcpy_0(v283, (const void *)(v816 + 4), v835);
                                  }
                                  if ( v813 )
                                  {
                                    *((_DWORD *)v281 + 4) = v819;
                                    v284 = GetProcessHeap();
                                    v285 = HeapAlloc(v284, 8u, k);
                                    if ( !v285 )
                                      goto LABEL_399;
                                    v281[3] = v285;
                                    v269 = 0;
                                    memcpy_0(v285, v813, k);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v281 + 4) = 0;
                                    v281[3] = 0LL;
                                  }
                                  if ( dwBytes )
                                  {
                                    *((_DWORD *)v281 + 8) = v278;
                                    v286 = GetProcessHeap();
                                    v287 = HeapAlloc(v286, 8u, v278);
                                    if ( !v287 )
                                      goto LABEL_399;
                                    v281[5] = v287;
                                    v269 = 0;
                                    memcpy_0(v287, (const void *)dwBytes, v278);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v281 + 8) = 0;
                                    v281[5] = 0LL;
                                  }
                                  v227 = (unsigned int *)v281;
                                  v281 = 0LL;
LABEL_411:
                                  if ( v281 )
                                  {
                                    v288 = (void *)v281[1];
                                    if ( v288 )
                                    {
                                      v289 = GetProcessHeap();
                                      HeapFree(v289, 0, v288);
                                      v281[1] = 0LL;
                                    }
                                    v290 = (void *)v281[3];
                                    if ( v290 )
                                    {
                                      v291 = GetProcessHeap();
                                      HeapFree(v291, 0, v290);
                                      v281[3] = 0LL;
                                    }
                                    v292 = (void *)v281[5];
                                    if ( v292 )
                                    {
                                      v293 = GetProcessHeap();
                                      HeapFree(v293, 0, v292);
                                      v281[5] = 0LL;
                                    }
                                    v294 = GetProcessHeap();
                                    HeapFree(v294, 0, v281);
                                  }
                                  goto LABEL_419;
                                }
LABEL_377:
                                v269 = -1073741762;
                                goto LABEL_430;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              v269 = -1073741675;
              goto LABEL_430;
            }
            v113 = (unsigned int *)*((_QWORD *)&v815 + 1);
            v816 = *((_QWORD *)&v815 + 1);
            if ( (_DWORD)v815 )
            {
              do
              {
                v114 = RtlUIntAdd(4LL, *v113, &v810);
                v24 = v114;
                if ( v114 >= 0 )
                  v116 = (unsigned int)v810;
                v862 = v116;
                if ( v114 < 0 )
                  goto LABEL_198;
                v24 = RtlULongLongAdd(v115, v116, &v816);
                if ( v24 < 0 )
                  goto LABEL_198;
                v113 = (unsigned int *)v816;
              }
              while ( v117 + 1 < (unsigned int)v815 );
            }
            v24 = RtlULongLongAdd(v113, 4LL, &v831);
            if ( v24 < 0 )
              goto LABEL_198;
            if ( (unsigned __int64)(v118 + 2) <= *((_QWORD *)&v815 + 1) + (unsigned __int64)DWORD1(v815) )
            {
              v119 = v831;
              *v118 = 4;
              *v119 = v879;
              LODWORD(v815) = v815 + 1;
              goto LABEL_198;
            }
LABEL_177:
            v24 = -1073741789;
            goto LABEL_628;
          }
        }
      }
    }
    else
    {
      v24 = -1073741811;
    }
    if ( v24 < 0 )
      goto LABEL_628;
    goto LABEL_181;
  }
LABEL_628:
  v20 = v811;
LABEL_629:
  v432 = (void *)*((_QWORD *)&v815 + 1);
  *(_QWORD *)&v815 = 0LL;
  if ( *((_QWORD *)&v815 + 1) )
  {
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v432);
    *((_QWORD *)&v815 + 1) = 0LL;
  }
  v434 = (void *)*((_QWORD *)&v839 + 1);
  *(_QWORD *)&v839 = 0LL;
  if ( *((_QWORD *)&v839 + 1) )
  {
    v435 = GetProcessHeap();
    HeapFree(v435, 0, v434);
    *((_QWORD *)&v839 + 1) = 0LL;
  }
  if ( v20 )
  {
    v436 = GetProcessHeap();
    HeapFree(v436, 0, v20);
  }
  v437 = (void *)v837;
  if ( v837 )
  {
    v438 = GetProcessHeap();
    HeapFree(v438, 0, v437);
  }
  if ( v24 >= 0 )
  {
    if ( !v848 )
    {
LABEL_664:
      v19 = 0LL;
      v472 = v880;
      v947 = v878;
      v867 = v18;
      goto LABEL_1044;
    }
    v811 = 0LL;
    v826 = 0uLL;
    v439 = 0LL;
    v866 = 0uLL;
    v440 = 0LL;
    v924 = &unk_180708820;
    v856 = 0;
    v913 = 160LL;
    v441 = GetProcessHeap();
    v442 = (unsigned int *)HeapAlloc(v441, 8u, 0xA0uLL);
    v443 = v442;
    if ( !v442 )
    {
LABEL_656:
      v466 = (void *)*((_QWORD *)&v826 + 1);
      *(_QWORD *)&v826 = 0LL;
      if ( *((_QWORD *)&v826 + 1) )
      {
        v467 = GetProcessHeap();
        HeapFree(v467, 0, v466);
        *((_QWORD *)&v826 + 1) = 0LL;
      }
      v468 = (void *)*((_QWORD *)&v866 + 1);
      *(_QWORD *)&v866 = 0LL;
      if ( *((_QWORD *)&v866 + 1) )
      {
        v469 = GetProcessHeap();
        HeapFree(v469, 0, v468);
        *((_QWORD *)&v866 + 1) = 0LL;
      }
      if ( v439 )
      {
        v470 = GetProcessHeap();
        HeapFree(v470, 0, v439);
      }
      if ( v440 )
      {
        v471 = GetProcessHeap();
        HeapFree(v471, 0, v440);
      }
      goto LABEL_664;
    }
    memcpy_0(v442, v924, v913);
    v444 = (unsigned int)v913;
    v439 = v443;
    v812 = v443;
    v915 = 8LL;
    v923 = &unk_180708960;
    v445 = GetProcessHeap();
    v446 = (__int64 *)HeapAlloc(v445, 8u, 8uLL);
    v830 = v446;
    v447 = v446;
    if ( !v446 )
    {
LABEL_655:
      v440 = v811;
      goto LABEL_656;
    }
    memcpy_0(v446, v923, v915);
    v448 = v915;
    v811 = v447;
    v932 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v810) < 0
      || (v853 = (int)v810, (int)RtlUIntAdd(0LL, (unsigned int)v810, &dwBytes) < 0)
      || (int)RtlUIntAdd(v449, (unsigned int)v444, &v810) < 0
      || (v853 = (int)v810, v450 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v810, &dwBytes), (v452 | v450) < 0)
      || (int)RtlUIntAdd(v451, v448, &v810) < 0
      || (v853 = (int)v810, v453 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v810, &dwBytes), (v456 | v453) < 0)
      || (int)RtlUIntAdd(v455, (unsigned int)(v454 + 8), &v810) < 0
      || (v853 = (int)v810, v457 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v810, &dwBytes), (v458 | v457) < 0) )
    {
      v439 = v443;
      v440 = v447;
      goto LABEL_656;
    }
    DWORD1(v826) = dwBytes;
    v459 = dwBytes;
    v460 = GetProcessHeap();
    v461 = HeapAlloc(v460, 8u, v459);
    v462 = 0LL;
    if ( !v461 )
      goto LABEL_654;
    *((_QWORD *)&v826 + 1) = v461;
    LODWORD(v826) = 0;
    v868 = 4;
    if ( &v868 )
    {
      v463 = RtlULongLongAdd(v461, 4LL, &v847);
      if ( v463 < 0 || v464 + 2 > (_DWORD *)((char *)v464 + DWORD1(v826)) )
        goto LABEL_654;
      v465 = v847;
      *v464 = 4;
      *v465 = v868;
      LODWORD(v826) = v826 + 1;
    }
    else
    {
      v463 = -1073741811;
    }
    if ( v463 < 0 )
      goto LABEL_654;
    if ( (_DWORD)v444 )
    {
      if ( *((_QWORD *)&v826 + 1) == v462 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v444, &v810) < 0 )
          goto LABEL_654;
        v906 = (int)v810;
        if ( (int)RtlUIntAdd(DWORD1(v826), (unsigned int)v810, (char *)&v826 + 4) < 0 )
          goto LABEL_654;
        LODWORD(v826) = v826 + 1;
        goto LABEL_681;
      }
      v473 = (unsigned int *)*((_QWORD *)&v826 + 1);
      pcchLength = *((_QWORD *)&v826 + 1);
      if ( (unsigned int)v826 > (unsigned int)v462 )
      {
        while ( (int)RtlUIntAdd(4LL, *v473, &v810) >= 0 )
        {
          v906 = (int)v810;
          if ( (int)RtlULongLongAdd(v474, (unsigned int)v810, &pcchLength) < 0 )
            break;
          v473 = (unsigned int *)pcchLength;
          if ( v475 + 1 >= (unsigned int)v826 )
            goto LABEL_676;
        }
        goto LABEL_654;
      }
LABEL_676:
      v476 = RtlULongLongAdd(v473, 4LL, &v847);
      if ( v476 < 0 || (unsigned __int64)v477 + v444 + 4 > *((_QWORD *)&v826 + 1) + (unsigned __int64)DWORD1(v826) )
        goto LABEL_654;
      v478 = v847;
      *v477 = v444;
      memcpy_0(v478, v443, v444);
      LODWORD(v826) = v826 + 1;
      v462 = 0LL;
    }
    else
    {
      v476 = -1073741811;
    }
    if ( v476 < 0 )
      goto LABEL_654;
LABEL_681:
    if ( v448 )
    {
      if ( *((_QWORD *)&v826 + 1) == v462 )
      {
        if ( (int)RtlUIntAdd(4LL, v448, &v810) < 0 )
          goto LABEL_654;
        v886 = (int)v810;
        if ( (int)RtlUIntAdd(DWORD1(v826), (unsigned int)v810, (char *)&v826 + 4) < 0 )
          goto LABEL_654;
        LODWORD(v826) = v826 + 1;
LABEL_695:
        v917 = v932;
        if ( !&v917 )
        {
          v489 = -1073741811;
LABEL_708:
          if ( v489 >= 0 )
            goto LABEL_709;
          goto LABEL_654;
        }
        if ( *((_QWORD *)&v826 + 1) == v462 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &v810) >= 0 )
          {
            v887 = (int)v810;
            if ( (int)RtlUIntAdd(DWORD1(v826), (unsigned int)v810, (char *)&v826 + 4) >= 0 )
            {
              LODWORD(v826) = v826 + 1;
LABEL_709:
              if ( (int)RtlUIntAdd(4LL, 4LL, &v810) >= 0 )
              {
                v891 = (unsigned int)v810;
                if ( (int)RtlUIntAdd(v492, 8LL, &v819) >= 0 )
                {
                  v891 = v819;
                  if ( (int)RtlUIntAdd(v493, v819, &v810) >= 0 )
                  {
                    v495 = (size_t)v494;
                    v496 = (DirectUI *)(unsigned int)v494;
                    v816 = (size_t)v494;
                    v497 = v494;
                    v883 = v494;
                    v843 = v494;
                    v819 = (unsigned int)v494;
                    v841 = v494;
                    v828 = (unsigned int)v494;
                    k = (SIZE_T)v494;
                    v835 = (SIZE_T)v494;
                    v838 = (unsigned int)v494;
                    v919 = __rdtsc();
                    v833 = 8;
                    v500 = RtlUIntAdd(8LL, DWORD1(v826), &v833);
                    if ( v500 >= 0 )
                    {
                      v501 = (v833 + 7) & 0xFFFFFFF8;
                      if ( v501 >= v833 )
                      {
                        v833 = (v833 + 7) & 0xFFFFFFF8;
                        v502 = v501;
                        v503 = GetProcessHeap();
                        v504 = (char *)HeapAlloc(v503, 8u, v502);
                        v499 = 0LL;
                        v505 = v504;
                        if ( v504 )
                        {
                          v813 = v504;
                          *(_DWORD *)v504 = v826;
                          v500 = RtlULongLongAdd(v504, 4LL, &v813);
                          if ( v500 >= 0 )
                          {
                            v506 = v813;
                            *(_DWORD *)v813 = DWORD1(v826);
                            v500 = RtlULongLongAdd(v506, v498, &v813);
                            if ( v500 >= 0 )
                            {
                              *(_QWORD *)&v505[v833 - 8] = v919;
                              memcpy_0(v813, *((const void **)&v826 + 1), DWORD1(v826));
                              v496 = (DirectUI *)v833;
                              v499 = 0LL;
                              v816 = (size_t)v505;
                              v505 = 0LL;
                            }
                          }
                          if ( v505 )
                          {
                            v507 = GetProcessHeap();
                            HeapFree(v507, 0, v505);
                            v499 = 0LL;
                          }
                          v495 = v816;
                        }
                        else
                        {
                          v500 = -1073741801;
                          v495 = (size_t)v497;
                        }
                      }
                      else
                      {
                        v500 = -1073741675;
                      }
                    }
                    v508 = v500 | 0x10000000;
                    if ( v508 < 0 )
                      goto LABEL_998;
                    v936 = v499;
                    v509 = v499;
                    v938 = (__int64)v499;
                    v940 = v499;
                    v942 = (__int64)v499;
                    v895 = v499;
                    v934 = (SIZE_T)v499;
                    v846 = v499;
                    if ( v495 )
                    {
                      v854 = v496;
                      if ( v496
                        && (v842 = (SIZE_T)v496 + 8,
                            v511 = DirectUI::HAlloc((DirectUI *)((char *)v496 + 8), v498),
                            (v837 = (SIZE_T)v511) != 0) )
                      {
                        v512 = 0;
                        v513 = 0LL;
                        v814 = 0;
                        do
                        {
                          v512 ^= *(_BYTE *)(v513 + v495);
                          ++v513;
                        }
                        while ( v513 < (unsigned __int64)v496 );
                        v814 = v512;
                        v514 = -1;
                        LODWORD(dwBytes) = 0;
                        v515 = (unsigned __int8 *)v495;
                        v820 = -1;
                        LODWORD(v813) = 0;
                        v516 = 0;
                        v517 = v511;
                        v825 = 0;
                        v518 = (unsigned __int8)v496 & 7;
                        if ( ((unsigned __int8)v496 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          LODWORD(v813) = 0;
                          v519 = 0;
                          v520 = 56;
                          do
                          {
                            v521 = *v515;
                            if ( v516 >= 4 )
                            {
                              v522 = (unsigned int)v813;
                              v519 |= v521 << v520;
                            }
                            else
                            {
                              v522 = (v521 << (v520 - 32)) | (unsigned int)v813;
                              LODWORD(v813) = v522;
                            }
                            ++v515;
                            ++v516;
                            v520 -= 8;
                          }
                          while ( v516 < v518 );
                          LODWORD(dwBytes) = v519;
                          v523 = v519 ^ 0x90DDC3B0;
                          v516 = v522 ^ 0xE0E72D5C;
                          v820 = v523;
                          v825 = v522 ^ 0xE0E72D5C;
                          v524 = 0;
                          if ( ((unsigned __int8)v496 & 7) != 0 )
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
                              ++v517;
                              ++v524;
                            }
                            while ( v524 < v518 );
                            v516 = v825;
                            v523 = v820;
                          }
                          v525 = v518 - 4;
                          if ( v518 - 4 <= 0 )
                          {
                            v820 = 0;
                            v514 = 0;
                            if ( v525 < 0 )
                            {
                              v516 = (unsigned int)v516 >> (-8 * v525) << (-8 * v525);
                              v825 = v516;
                            }
                          }
                          else
                          {
                            v514 = v523 >> (8 * (4 - v525)) << (8 * (4 - v525));
                            v820 = v514;
                          }
                        }
                        v526 = (unsigned __int64)v496 >> 3;
                        if ( (unsigned __int64)v496 >> 3 )
                        {
                          v527 = dwBytes;
                          v528 = v517 + 7;
                          v529 = (int)v813;
                          v530 = v515 + 2;
                          v531 = v526;
                          do
                          {
                            v532 = v530[1] | ((*v530 | ((*(v530 - 1) | (*(v530 - 2) << 8)) << 8)) << 8);
                            v533 = v530[5];
                            v534 = (v530[4] | ((v530[3] | (v530[2] << 8)) << 8)) << 8;
                            v530 += 8;
                            v535 = v533 | v534;
                            v536 = v535 ^ v514;
                            v537 = v532 ^ (__ROR4__(v536, 5) + 18333 * __ROL4__(-1972736996 - v536, 11)) ^ v516;
                            v538 = (47098 * (v537 ^ 0x479D)) ^ __ROR4__(v537, 1) ^ v536;
                            v539 = __ROR4__(v538, 1) ^ (27676 * __ROL4__(v538 ^ 0x8A6A, 2)) ^ v537;
                            v540 = (35434 * __ROL4__(v539 ^ 0xB7FA479D, 5) - (v539 >> 8)) ^ v538;
                            v541 = (v540 >> 1) ^ (18333 * (v540 ^ 0x8A6A)) ^ v539;
                            v542 = (v541 >> 2) ^ (47098 * __ROL4__(v541 - 18333, 5)) ^ v540;
                            v543 = (__ROL4__(v542, 14) + 27676 * __ROL4__(v542 ^ 0xB7FA, 1)) ^ v541;
                            v544 = v542 ^ (v543 - 35434) ^ 0xB7FA479D;
                            v545 = (47098 * (__ROR4__(v544, 8) - 18333)) ^ v543;
                            v546 = v545 ^ v544 ^ 0x3D902B81;
                            v547 = __ROR4__(v546, 9) ^ (27676 * __ROR4__(-1208334435 - v546, 4)) ^ v545;
                            v548 = ((v547 >> 13) + 35434 * __ROL4__(v547 ^ 0x479D, 6)) ^ v546;
                            v549 = (v548 >> 15) ^ (18333 * __ROL4__(v548 - 27676, 3)) ^ (v548 + 1972718663) ^ v547;
                            v550 = (47098 * (v549 - 27676) - (v549 >> 13)) ^ v548;
                            v551 = __ROR4__(v550, 11) ^ (27676 * __ROR4__(-1208334435 - v550, 9)) ^ v549;
                            v552 = (v551 + 1208299001) ^ v550;
                            v553 = (18333 * (v552 ^ 0xB7FA) - __ROR4__(v552, 7)) ^ v551;
                            v554 = (47098 * __ROL4__(v553 ^ 0x8A6A, 4) - __ROR4__(v553, 16)) ^ v552;
                            v555 = (__ROR4__(v554, 4) + 27676 * __ROR4__(-1208334435 - v554, 10)) ^ v553;
                            v556 = __ROR4__(v555, 9) ^ (35434 * __ROR4__(v555 + 1208334435, 4)) ^ v554;
                            v557 = (18333 * __ROL4__(v556 ^ 0x8A6A6C1C, 8) - __ROL4__(v556, 2)) ^ v555;
                            v558 = (47098 * __ROR4__(-1972736996 - v557, 11) - __ROR4__(v557, 12)) ^ v556;
                            v559 = (v558 >> 8) ^ (27676 * (v558 ^ 0xB7FA)) ^ v557;
                            v825 = v529 ^ v559;
                            v529 = v532;
                            v820 = v527 ^ v559 ^ v558 ^ 0x3D902B81;
                            v527 = v535;
                            *(v528 - 4) = v825;
                            v825 = __ROR4__(v825, 8);
                            *v528 = v820;
                            v528 += 8;
                            v820 = __ROR4__(v820, 8);
                            *(v528 - 13) = v825;
                            v825 = __ROR4__(v825, 8);
                            *(v528 - 9) = v820;
                            v820 = __ROR4__(v820, 8);
                            *(v528 - 14) = v825;
                            v825 = __ROR4__(v825, 8);
                            *(v528 - 10) = v820;
                            v820 = __ROR4__(v820, 8);
                            *(v528 - 15) = v825;
                            *(v528 - 11) = v820;
                            v516 = __ROR4__(v825, 8);
                            v514 = __ROR4__(v820, 8);
                            v825 = v516;
                            v820 = v514;
                            --v531;
                          }
                          while ( v531 );
                          v512 = v814;
                          cx.cx = v863.cx;
                          v18 = (int *)v845;
                          v509 = v846;
                          v496 = v854;
                        }
                        v560 = (void *)v837;
                        *(_QWORD *)((char *)v496 + v837) = v512;
                        v561 = v842;
                        v934 = v842;
                        v895 = v560;
                        v936 = &qword_180708968;
                        v938 = 8LL;
                        v942 = 160LL;
                        v940 = (__int64 *)xmmword_1807088C0;
                        v562 = GetProcessHeap();
                        v563 = HeapAlloc(v562, 8u, 0x30uLL);
                        v564 = v563;
                        if ( v563 )
                        {
                          *v563 = v561;
                          v565 = GetProcessHeap();
                          v566 = HeapAlloc(v565, 8u, v561);
                          if ( !v566 )
                            goto LABEL_753;
                          *((_QWORD *)v564 + 1) = v566;
                          memcpy_0(v566, v560, v561);
                          v564[4] = 160;
                          v567 = GetProcessHeap();
                          v568 = HeapAlloc(v567, 8u, 0xA0uLL);
                          if ( !v568 )
                            goto LABEL_753;
                          *((_QWORD *)v564 + 3) = v568;
                          *v568 = xmmword_1807088C0[0];
                          v568[1] = xmmword_1807088C0[1];
                          v568[2] = xmmword_1807088C0[2];
                          v568[3] = xmmword_1807088C0[3];
                          v568[4] = xmmword_1807088C0[4];
                          v568[5] = xmmword_1807088C0[5];
                          v568[6] = xmmword_1807088C0[6];
                          v568[7] = xmmword_1807088C0[7];
                          v568[8] = xmmword_1807088C0[8];
                          v568[9] = xmmword_1807088C0[9];
                          v564[8] = 8;
                          v569 = GetProcessHeap();
                          v570 = HeapAlloc(v569, 8u, 8uLL);
                          if ( v570 )
                          {
                            *((_QWORD *)v564 + 5) = v570;
                            v509 = v564;
                            *v570 = qword_180708968;
                            v510 = 0;
                            v564 = 0LL;
                          }
                          else
                          {
LABEL_753:
                            v510 = -1073741801;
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
                          }
                        }
                        else
                        {
                          v510 = -1073741801;
                        }
                        if ( v510 >= 0 )
                        {
                          v883 = v509;
                          v509 = 0LL;
                        }
                      }
                      else
                      {
                        v510 = -1073741823;
                      }
                      v578 = v895;
                      if ( v895 )
                      {
                        v579 = GetProcessHeap();
                        HeapFree(v579, 0, v578);
                        v895 = 0LL;
                      }
                      if ( v509 )
                      {
                        v580 = (void *)v509[1];
                        if ( v580 )
                        {
                          v581 = GetProcessHeap();
                          HeapFree(v581, 0, v580);
                          v509[1] = 0LL;
                        }
                        v582 = (void *)v509[3];
                        if ( v582 )
                        {
                          v583 = GetProcessHeap();
                          HeapFree(v583, 0, v582);
                          v509[3] = 0LL;
                        }
                        v584 = (void *)v509[5];
                        if ( v584 )
                        {
                          v585 = GetProcessHeap();
                          HeapFree(v585, 0, v584);
                          v509[5] = 0LL;
                        }
                        v586 = GetProcessHeap();
                        HeapFree(v586, 0, v509);
                      }
                    }
                    else
                    {
                      v510 = -1073741811;
                    }
                    v508 = v510 | 0x10000000;
                    if ( v508 < 0 )
                      goto LABEL_997;
                    v587 = (const void **)v883;
                    LODWORD(dwBytes) = 4;
                    v589 = RtlUIntAdd(4LL, *(unsigned int *)v883, &dwBytes);
                    if ( v589 < 0
                      || (v589 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v589 < 0)
                      || (v589 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v587 + 4), &dwBytes), v589 < 0)
                      || (v589 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v589 < 0) )
                    {
                      v590 = v861;
                    }
                    else
                    {
                      v589 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v587 + 8), &dwBytes);
                      v590 = v861;
                      if ( v589 >= 0 )
                        v590 = dwBytes;
                      v861 = v590;
                    }
                    if ( v589 >= 0 )
                    {
                      v591 = v590;
                      v592 = GetProcessHeap();
                      v593 = HeapAlloc(v592, 8u, v591);
                      v588 = 0LL;
                      v594 = v593;
                      if ( v593 )
                      {
                        v813 = v593;
                        *v593 = *(_DWORD *)v587;
                        v589 = RtlULongLongAdd(v593, 4LL, &v813);
                        if ( v589 >= 0 )
                        {
                          memcpy_0(v813, v587[1], *(unsigned int *)v587);
                          v595 = RtlULongLongAdd(v813, *(unsigned int *)v587, &v813);
                          v588 = 0LL;
                          v589 = v595;
                          if ( v595 >= 0 )
                          {
                            v596 = v813;
                            *(_DWORD *)v813 = *((_DWORD *)v587 + 4);
                            v589 = RtlULongLongAdd(v596, 4LL, &v813);
                            if ( v589 >= 0 )
                            {
                              memcpy_0(v813, v587[3], *((unsigned int *)v587 + 4));
                              v597 = RtlULongLongAdd(v813, *((unsigned int *)v587 + 4), &v813);
                              v588 = 0LL;
                              v589 = v597;
                              if ( v597 >= 0 )
                              {
                                v598 = v813;
                                *(_DWORD *)v813 = *((_DWORD *)v587 + 8);
                                v589 = RtlULongLongAdd(v598, 4LL, &v813);
                                if ( v589 >= 0 )
                                {
                                  memcpy_0(v813, v587[5], *((unsigned int *)v587 + 8));
                                  v599 = RtlULongLongAdd(v813, *((unsigned int *)v587 + 8), &v813);
                                  v588 = 0LL;
                                  v589 = v599;
                                  if ( v599 >= 0 )
                                  {
                                    v843 = v594;
                                    v594 = 0LL;
                                    v819 = v861;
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
                          v588 = 0LL;
                        }
                      }
                      else
                      {
                        v589 = -1073741801;
                      }
                    }
                    v508 = v589 | 0x10000000;
                    if ( v508 < 0 )
                      goto LABEL_997;
                    v601 = 0LL;
                    v944 = v588;
                    v602 = 0;
                    v893 = (int)v588;
                    v897 = 0;
                    v946 = 0LL;
                    v855 = 8;
                    v603 = RtlUIntAdd(8LL, (unsigned int)v810, &v855);
                    v508 = v603 | 0x10000000;
                    if ( v603 >= 0 )
                    {
                      v605 = (v855 + 7) & 0xFFFFFFF8;
                      if ( v605 >= v855 )
                      {
                        v872 = (v855 + 7) & 0xFFFFFFF8;
                        v606 = RtlUIntAdd(v605, v604, &v872);
                        v607 = v874;
                        v508 = v606;
                        if ( v606 >= 0 )
                          v607 = v872;
                        v874 = v607;
                      }
                      else
                      {
                        v508 = -1073741675;
                      }
                      if ( v508 < 0 )
                        goto LABEL_997;
                      if ( !*((_QWORD *)&v826 + 1) || (unsigned int)v826 <= 1 )
                        goto LABEL_808;
                      v608 = (unsigned int *)*((_QWORD *)&v826 + 1);
                      v810 = (unsigned int *)*((_QWORD *)&v826 + 1);
                      while ( 1 )
                      {
                        v609 = *v608;
                        v508 = RtlULongLongAdd(v608, 4LL, &v810);
                        if ( v508 < 0 )
                          break;
                        v508 = RtlULongLongAdd(v810, v609, &v810);
                        if ( v508 < 0 )
                          break;
                        v608 = v810;
                        if ( v610 != -1 )
                        {
                          v508 = RtlULongLongAdd(v810, 4LL, &v810);
                          if ( v508 >= 0 )
                          {
                            v612 = v810;
                            v893 = v611;
                            if ( !v611 )
                              v612 = 0LL;
                            v944 = v612;
                          }
                          break;
                        }
                      }
                      if ( v508 < 0 )
                        goto LABEL_997;
                      if ( (unsigned int)v826 > 2 )
                      {
                        v613 = (unsigned int *)*((_QWORD *)&v826 + 1);
                        v810 = (unsigned int *)*((_QWORD *)&v826 + 1);
                        while ( 1 )
                        {
                          v614 = *v613;
                          v508 = RtlULongLongAdd(v613, 4LL, &v810);
                          if ( v508 < 0 )
                            break;
                          v508 = RtlULongLongAdd(v810, v614, &v810);
                          if ( v508 < 0 )
                            break;
                          v613 = v810;
                          if ( (unsigned int)(v616 + 1) >= 2 )
                          {
                            v508 = RtlULongLongAdd(v810, 4LL, &v810);
                            if ( v508 >= 0 )
                            {
                              v618 = v810;
                              v602 = v617;
                              if ( !v617 )
                                v618 = 0LL;
                              v897 = v617;
                              v946 = v618;
                            }
                            break;
                          }
                        }
                        if ( v508 < 0 )
                          goto LABEL_997;
                        LODWORD(dwBytes) = 4;
                        v508 = RtlUIntAdd(4LL, v615, &dwBytes);
                        if ( v508 < 0
                          || (v508 = RtlUIntAdd((unsigned int)dwBytes, v619, &dwBytes), v508 < 0)
                          || (v508 = RtlUIntAdd((unsigned int)dwBytes, v620, &dwBytes), v508 < 0)
                          || (v508 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v508 < 0) )
                        {
                          v621 = v876;
                        }
                        else
                        {
                          v508 = RtlUIntAdd((unsigned int)dwBytes, v602, &dwBytes);
                          v621 = v876;
                          if ( v508 >= 0 )
                            v621 = dwBytes;
                          v876 = v621;
                        }
                        if ( v508 < 0 )
                          goto LABEL_997;
                        if ( v621 > 0x400000 )
                        {
                          v508 = -2147418113;
LABEL_997:
                          v497 = (_QWORD *)k;
                          goto LABEL_998;
                        }
                        v828 = v621;
                      }
                      else
                      {
LABEL_808:
                        v508 = -1073741811;
                      }
                    }
                    if ( v508 < 0 )
                      goto LABEL_997;
                    v622 = v828;
                    v623 = 0;
                    v624 = GetProcessHeap();
                    v625 = HeapAlloc(v624, 8u, v622);
                    if ( v625 )
                    {
                      v626 = v625;
                      v841 = v625;
                    }
                    else
                    {
                      v626 = v841;
                      v623 = -1073741801;
                    }
                    v508 = v623 | 0x10000000;
                    if ( v508 < 0 )
                      goto LABEL_997;
                    if ( !v843 || !v626 )
                    {
                      v508 = -2147024809;
                      goto LABEL_997;
                    }
                    v955[0] = v843;
                    v956 = v819;
                    v957 = v828;
                    v955[1] = v626;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v627 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v630 = ((__int64 (__fastcall *)(__int64, _QWORD *))v627)(134LL, v955);
                      v629 = v828;
                      v508 = v630 | 0x10000000;
                      if ( v630 >= 0 )
                        v629 = (unsigned int)v957;
                      v828 = v629;
                    }
                    else
                    {
                      v628 = GetLastError();
                      v508 = v628;
                      if ( v628 > 0 )
                        v508 = (unsigned __int16)v628 | 0x80070000;
                      if ( v508 >= 0 )
                        v508 = -2147467259;
                      v629 = v828;
                    }
                    if ( v508 == -805306333 )
                    {
                      v508 = -2147024774;
                      goto LABEL_997;
                    }
                    if ( v508 < 0 )
                      goto LABEL_997;
                    if ( (unsigned int)v629 < 4 )
                      goto LABEL_863;
                    v632 = (unsigned int)*v626;
                    v633 = v626 + 1;
                    LODWORD(v810) = *v626;
                    if ( v626 + 1 >= v626 )
                    {
                      if ( (int)v629 - 4 < (unsigned int)v632 )
                        goto LABEL_863;
                      v634 = (_DWORD *)((char *)v633 + v632);
                      v837 = v632;
                      pcchLength = (size_t)v633 + v632;
                      if ( (_DWORD *)((char *)v633 + v632) >= v633 && (unsigned int)v632 < 0xFFFFFFFC )
                      {
                        if ( (unsigned int)(v629 - (v632 + 4)) < 4 )
                          goto LABEL_863;
                        v635 = *v634;
                        v636 = v634 + 1;
                        v819 = *v634;
                        if ( v634 + 1 >= v634 )
                        {
                          v637 = v632 + 8;
                          if ( (int)v632 + 8 >= (unsigned int)(v632 + 4) )
                          {
                            if ( (unsigned int)v629 - v637 < (unsigned int)v635 )
                              goto LABEL_863;
                            v638 = (unsigned int *)((char *)v636 + v635);
                            v842 = v635;
                            if ( (unsigned int *)((char *)v636 + v635) >= v636 )
                            {
                              v639 = v635 + v637;
                              if ( (unsigned int)v635 + v637 >= v637 )
                              {
                                if ( (unsigned int)v629 - v639 < 4 )
                                  goto LABEL_863;
                                v640 = *v638;
                                v813 = v638 + 1;
                                if ( v638 + 1 >= v638 )
                                {
                                  v641 = v639 + 4;
                                  if ( v639 + 4 >= v639 )
                                  {
                                    if ( (unsigned int)v629 - v641 < (unsigned int)v640 )
                                      goto LABEL_863;
                                    if ( (unsigned int)v640 + v641 >= v641 )
                                    {
                                      if ( (_DWORD)v629 == (_DWORD)v640 + v641
                                        && (unsigned int)(v640 + v635 + v632) + 12LL == (unsigned int)v629 )
                                      {
                                        v642 = GetProcessHeap();
                                        v643 = HeapAlloc(v642, 8u, 0x30uLL);
                                        if ( !v643 )
                                        {
                                          v631 = -1073741801;
LABEL_905:
                                          if ( v631 >= 0 )
                                          {
                                            k = (SIZE_T)v601;
                                            v601 = 0LL;
                                          }
                                          if ( v601 )
                                          {
                                            v657 = (void *)v601[1];
                                            if ( v657 )
                                            {
                                              v658 = GetProcessHeap();
                                              HeapFree(v658, 0, v657);
                                              v601[1] = 0LL;
                                            }
                                            v659 = (void *)v601[3];
                                            if ( v659 )
                                            {
                                              v660 = GetProcessHeap();
                                              HeapFree(v660, 0, v659);
                                              v601[3] = 0LL;
                                            }
                                            v661 = (void *)v601[5];
                                            if ( v661 )
                                            {
                                              v662 = GetProcessHeap();
                                              HeapFree(v662, 0, v661);
                                              v601[5] = 0LL;
                                            }
                                            v663 = GetProcessHeap();
                                            HeapFree(v663, 0, v601);
                                          }
LABEL_916:
                                          v508 = v631 | 0x10000000;
                                          if ( v508 < 0 )
                                            goto LABEL_997;
                                          v497 = (_QWORD *)k;
                                          v664 = 0LL;
                                          v865 = 0LL;
                                          v665 = 0;
                                          v921 = 0LL;
                                          LODWORD(v810) = 0;
                                          if ( !k )
                                          {
                                            v665 = -1073741811;
                                            goto LABEL_961;
                                          }
                                          v666 = *(_QWORD *)(k + 8);
                                          v837 = v666;
                                          if ( !v666 )
                                          {
                                            v665 = -1073741811;
LABEL_960:
                                            v497 = (_QWORD *)k;
LABEL_961:
                                            v508 = v665 | 0x10000000;
                                            if ( v508 < 0 )
                                            {
LABEL_998:
                                              v741 = (void *)v816;
                                              if ( v816 )
                                              {
                                                v742 = GetProcessHeap();
                                                HeapFree(v742, 0, v741);
                                              }
                                              v743 = v883;
                                              if ( v883 )
                                              {
                                                v744 = (void *)*((_QWORD *)v883 + 1);
                                                if ( v744 )
                                                {
                                                  v745 = GetProcessHeap();
                                                  HeapFree(v745, 0, v744);
                                                  v743[1] = 0LL;
                                                }
                                                v746 = (void *)v743[3];
                                                if ( v746 )
                                                {
                                                  v747 = GetProcessHeap();
                                                  HeapFree(v747, 0, v746);
                                                  v743[3] = 0LL;
                                                }
                                                v748 = (void *)v743[5];
                                                if ( v748 )
                                                {
                                                  v749 = GetProcessHeap();
                                                  HeapFree(v749, 0, v748);
                                                  v743[5] = 0LL;
                                                }
                                                v750 = GetProcessHeap();
                                                HeapFree(v750, 0, v743);
                                                v743 = 0LL;
                                                v883 = 0LL;
                                              }
                                              v751 = v843;
                                              if ( v843 )
                                              {
                                                v752 = GetProcessHeap();
                                                HeapFree(v752, 0, v751);
                                              }
                                              v753 = v841;
                                              if ( v841 )
                                              {
                                                v754 = GetProcessHeap();
                                                HeapFree(v754, 0, v753);
                                              }
                                              if ( v497 )
                                              {
                                                v755 = (void *)v497[1];
                                                if ( v755 )
                                                {
                                                  v756 = GetProcessHeap();
                                                  HeapFree(v756, 0, v755);
                                                  v497[1] = v743;
                                                }
                                                v757 = (void *)v497[3];
                                                if ( v757 )
                                                {
                                                  v758 = GetProcessHeap();
                                                  HeapFree(v758, 0, v757);
                                                  v497[3] = v743;
                                                }
                                                v759 = (void *)v497[5];
                                                if ( v759 )
                                                {
                                                  v760 = GetProcessHeap();
                                                  HeapFree(v760, 0, v759);
                                                  v497[5] = v743;
                                                }
                                                v761 = GetProcessHeap();
                                                HeapFree(v761, 0, v497);
                                              }
                                              v762 = (void *)v835;
                                              if ( v835 )
                                              {
                                                v763 = GetProcessHeap();
                                                HeapFree(v763, 0, v762);
                                              }
                                              if ( v508 >= 0 )
                                              {
                                                if ( (_DWORD)v866 )
                                                {
                                                  v764 = (unsigned int *)*((_QWORD *)&v866 + 1);
                                                  if ( *((_QWORD *)&v866 + 1) )
                                                  {
                                                    v837 = *((_QWORD *)&v866 + 1);
                                                    if ( (int)RtlULongLongAdd(*((_QWORD *)&v866 + 1), 4LL, &v837) >= 0 )
                                                    {
                                                      v768 = (int *)v837;
                                                      v953 = v766;
                                                      if ( !v766 )
                                                        v768 = 0LL;
                                                      v961 = v768;
                                                      if ( v766 == (_DWORD)v767 )
                                                      {
                                                        v856 = *v768;
                                                        if ( v856 >= 0 && v765 > 1 )
                                                        {
                                                          for ( k = (SIZE_T)v764;
                                                                (int)RtlULongLongAdd(v764, v767, &k) >= 0
                                                             && (int)RtlULongLongAdd(k, *v764, &k) >= 0;
                                                                v764 = (unsigned int *)k )
                                                          {
                                                            if ( v769 != -1 )
                                                            {
                                                              if ( (int)RtlULongLongAdd(k, v767, &k) >= 0 )
                                                              {
                                                                v771 = (_QWORD *)k;
                                                                v954 = v770;
                                                                if ( !v770 )
                                                                  v771 = 0LL;
                                                                v963 = v771;
                                                                if ( v770 == 8 )
                                                                  v962 = *v771;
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
                                              v439 = v812;
                                              v440 = v811;
                                              goto LABEL_656;
                                            }
                                            LODWORD(dwBytes) = 0;
                                            v845 = (void *)v835;
                                            if ( v838 >= 4 )
                                            {
                                              v819 = *(_DWORD *)v835;
                                              v724 = RtlULongLongAdd(v835, 4LL, &v845);
                                              if ( v724 < 0 )
                                                goto LABEL_996;
                                              v724 = RtlUIntAdd(0LL, v723, &dwBytes);
                                              if ( v724 < 0 )
                                                goto LABEL_996;
                                              if ( v838 - (unsigned int)dwBytes >= v726 )
                                              {
                                                v727 = *(unsigned int *)v845;
                                                v724 = RtlULongLongAdd(v845, v725, &v845);
                                                if ( v724 < 0 )
                                                  goto LABEL_996;
                                                v724 = RtlUIntAdd((unsigned int)dwBytes, v728, &dwBytes);
                                                if ( v724 < 0 )
                                                  goto LABEL_996;
                                                if ( v838 - (unsigned int)dwBytes >= (unsigned int)v727 )
                                                {
                                                  v724 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v727, &dwBytes);
                                                  if ( v724 < 0 )
                                                    goto LABEL_996;
                                                  v731 = (__int64 *)v845;
                                                  if ( (unsigned __int64)v838 + v729 >= (unsigned __int64)v845 + v727
                                                    && v729 + v838 - (_QWORD)v845 - v727 < 8 )
                                                  {
                                                    LODWORD(v813) = v730;
                                                    v732 = (void *)v730;
                                                    pcchLength = v730;
                                                    v724 = v730;
                                                    if ( !v845 )
                                                    {
LABEL_985:
                                                      if ( (_DWORD)v727 )
                                                      {
                                                        v740 = GetProcessHeap();
                                                        v732 = HeapAlloc(v740, 8u, v727);
                                                        pcchLength = (size_t)v732;
                                                        if ( !v732 )
                                                        {
                                                          v724 = -1073741801;
                                                          goto LABEL_993;
                                                        }
                                                        v724 = 0;
                                                      }
                                                      if ( v731 )
                                                      {
                                                        memcpy_0(v732, v731, v727);
                                                        v732 = (void *)pcchLength;
                                                      }
                                                      *((_QWORD *)&v866 + 1) = v732;
                                                      *(_QWORD *)&v866 = __PAIR64__(v727, (unsigned int)v813);
LABEL_993:
                                                      if ( v724 < 0 || v819 == (_DWORD)v866 )
                                                        goto LABEL_996;
                                                      goto LABEL_995;
                                                    }
                                                    v724 = RtlULongLongAdd(v845, (unsigned int)v727, &v830);
                                                    if ( v724 < 0 )
                                                      goto LABEL_993;
                                                    v734 = (unsigned __int64)v830;
                                                    if ( v731 < v830 )
                                                    {
                                                      do
                                                      {
                                                        v724 = RtlULongLongAdd(v733, 4LL, &v830);
                                                        if ( v724 < 0 )
                                                          goto LABEL_996;
                                                        if ( (unsigned __int64)v830 > v736 )
                                                          goto LABEL_988;
                                                        v737 = RtlUIntAdd(4LL, *v735, &v810);
                                                        v724 = v737;
                                                        if ( v737 >= 0 )
                                                          v739 = (unsigned int)v810;
                                                        v899 = v739;
                                                        if ( v737 < 0 )
                                                          goto LABEL_996;
                                                        v724 = RtlULongLongAdd(v738, v739, &v846);
                                                        if ( v724 < 0 )
                                                          goto LABEL_996;
                                                        v733 = v846;
                                                        if ( (unsigned __int64)v846 > v734 )
                                                          goto LABEL_988;
                                                        LODWORD(v813) = (_DWORD)v813 + 1;
                                                      }
                                                      while ( (unsigned __int64)v846 < v734 );
                                                    }
                                                    if ( v733 == (void *)v734 )
                                                    {
                                                      v732 = (void *)pcchLength;
                                                      goto LABEL_985;
                                                    }
LABEL_988:
                                                    v724 = -1073741811;
LABEL_996:
                                                    v508 = v724 | 0x10000000;
                                                    goto LABEL_997;
                                                  }
                                                }
                                              }
                                            }
LABEL_995:
                                            v724 = -1073741762;
                                            goto LABEL_996;
                                          }
                                          if ( !*(_DWORD *)k )
                                          {
                                            v665 = -1073741811;
                                            v497 = (_QWORD *)k;
                                            goto LABEL_961;
                                          }
                                          v667 = *(unsigned int *)k;
                                          v819 = 0;
                                          if ( !v667 )
                                            goto LABEL_957;
                                          v668 = v667 - 8;
                                          v846 = (void *)v668;
                                          v669 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v668, v629);
                                          v854 = v669;
                                          v671 = v669;
                                          if ( !v669 )
                                          {
                                            v664 = v865;
                                            goto LABEL_957;
                                          }
                                          LOBYTE(v670) = 0;
                                          v814 = 0;
                                          v672 = (unsigned __int8 *)v666;
                                          v673 = v669;
                                          v674 = v668 & 7;
                                          if ( (v668 & 7) != 0 )
                                          {
                                            v817 = -1;
                                            v822 = 0;
                                            LODWORD(v813) = 0;
                                            v675 = 0;
                                            LODWORD(dwBytes) = 0;
                                            v676 = 0;
                                            v677 = 56;
                                            do
                                            {
                                              v678 = *v672;
                                              if ( v676 >= 4 )
                                              {
                                                v679 = (v678 << v677) | (unsigned int)v813;
                                                LODWORD(v813) = v679;
                                              }
                                              else
                                              {
                                                v679 = (unsigned int)v813;
                                                v675 |= v678 << (v677 - 32);
                                              }
                                              ++v672;
                                              ++v676;
                                              v677 -= 8;
                                            }
                                            while ( v676 < v674 );
                                            cx.cx = v863.cx;
                                            v680 = 0;
                                            LODWORD(dwBytes) = v675;
                                            v681 = v675 ^ 0x9612A092;
                                            v682 = v679 ^ 0xEDC2E29B;
                                            v822 = v681;
                                            v817 = v679 ^ 0xEDC2E29B;
                                            if ( (v668 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v680 >= 4 )
                                                {
                                                  v682 = __ROL4__(v682, 8);
                                                  *(_BYTE *)v673 = v682;
                                                }
                                                else
                                                {
                                                  v681 = __ROL4__(v681, 8);
                                                  *(_BYTE *)v673 = v681;
                                                }
                                                v673 = (DirectUI *)((char *)v673 + 1);
                                                ++v680;
                                              }
                                              while ( v680 < v674 );
                                              v681 = v822;
                                              v682 = v817;
                                            }
                                            v683 = v674 - 4;
                                            if ( v674 - 4 <= 0 )
                                            {
                                              v684 = 0;
                                              v817 = 0;
                                              if ( v683 < 0 )
                                              {
                                                v681 = v681 >> (-8 * v683) << (-8 * v683);
                                                v822 = v681;
                                              }
LABEL_943:
                                              v685 = v668 >> 3;
                                              if ( v668 >> 3 )
                                              {
                                                v686 = (int)v813;
                                                v687 = (char *)v673 + 7;
                                                LODWORD(v670) = dwBytes;
                                                v688 = v672 + 2;
                                                v689 = v685;
                                                do
                                                {
                                                  v690 = *(v688 - 1) | (*(v688 - 2) << 8);
                                                  v691 = v688[2] << 8;
                                                  v692 = *v688;
                                                  v688 += 8;
                                                  v693 = *(v688 - 7) | ((v692 | (v690 << 8)) << 8);
                                                  v694 = v693 ^ v681;
                                                  v695 = *(v688 - 3) | ((*(v688 - 4) | ((*(v688 - 5) | v691) << 8)) << 8);
                                                  v696 = v694 ^ v695 ^ v684 ^ 0xA1FA10AF;
                                                  v697 = (__ROL4__(v696, 10) + 3869 * __ROL4__(v696 + 1510006862, 5)) ^ v694;
                                                  v698 = (42495 * __ROR4__(v697 + 67440413, 9) - __ROL4__(v697, 2)) ^ v696;
                                                  v699 = (8114 * (v698 - 3869) - (v698 >> 13)) ^ v697;
                                                  v700 = (1029 * __ROL4__(v699 ^ 0xA5FF, 6) - __ROL4__(v699, 2)) ^ v698;
                                                  v701 = (67440413 - (v700 ^ 0xA5FF1FB2)) ^ v699;
                                                  v702 = (42495 * (v701 ^ 0xF1D)) ^ __ROR4__(v701, 6) ^ v700;
                                                  v703 = (__ROL4__(v702, 2) + 8114 * __ROR4__(v702 + 67440413, 15)) ^ v701;
                                                  v704 = (1029 * __ROR4__(v703 + 1510006862, 14) - __ROL4__(v703, 8)) ^ v702;
                                                  v705 = __ROR4__(v704, 10) ^ (3869 * __ROR4__(v704 ^ 0xA5FF1FB2, 12)) ^ v703;
                                                  v706 = (v705 >> 10) ^ (42495 * (v705 ^ 0x405)) ^ v704;
                                                  v707 = (1029 * (__ROR4__(~v706, 5) + 8114)) ^ v705;
                                                  v708 = v707 ^ v706 ^ 0xA1FA10AF;
                                                  v709 = (__ROR4__(v708, 16) + 3869 * __ROL4__(v708 - 1510006862, 13)) ^ v707;
                                                  v710 = (42495 * __ROR4__(v709 - 67440413, 6) - __ROR4__(v709, 4)) ^ v708;
                                                  v711 = (8114 * __ROR4__(67440413 - v710, 8) - __ROR4__(v710, 10)) ^ v709;
                                                  v712 = (1029 * (v711 ^ 0x1FB2) + __ROR4__(v711, 11)) ^ v710;
                                                  v713 = v711 ^ (v712 - 3869) ^ 0xA5FF1FB2;
                                                  v714 = (42495 * (v711 ^ (v712 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v713, 7) ^ v712;
                                                  v715 = ((v714 >> 5) + 8114 * (v714 ^ 0xA5FF)) ^ v713;
                                                  v716 = (1029 * (v715 ^ 0xF1D) - __ROR4__(v715, 11)) ^ v714;
                                                  v717 = (__ROL4__(v716, 2) + 3869 * __ROR4__(v716 + 1510006862, 9)) ^ v715;
                                                  v718 = (v717 >> 14) ^ (42495 * (v717 ^ 0xF1D)) ^ v716;
                                                  v817 = v686 ^ v718;
                                                  v686 = v695;
                                                  v719 = (unsigned int)v670 ^ (8114 * __ROL4__(v718 ^ 0x4050F1D, 5)
                                                                             - (v718 >> 2));
                                                  v670 = (void *)v693;
                                                  v822 = v719 ^ v717;
                                                  *(v687 - 4) = v719 ^ v717;
                                                  v822 = __ROR4__(v822, 8);
                                                  *v687 = v817;
                                                  v687 += 8;
                                                  v817 = __ROR4__(v817, 8);
                                                  *(v687 - 13) = v822;
                                                  v822 = __ROR4__(v822, 8);
                                                  *(v687 - 9) = v817;
                                                  v817 = __ROR4__(v817, 8);
                                                  *(v687 - 14) = v822;
                                                  v822 = __ROR4__(v822, 8);
                                                  *(v687 - 10) = v817;
                                                  v817 = __ROR4__(v817, 8);
                                                  *(v687 - 15) = v822;
                                                  *(v687 - 11) = v817;
                                                  v681 = __ROR4__(v822, 8);
                                                  v684 = __ROR4__(v817, 8);
                                                  v822 = v681;
                                                  v817 = v684;
                                                  --v689;
                                                }
                                                while ( v689 );
                                                LOBYTE(v670) = v814;
                                                cx.cx = v863.cx;
                                                v18 = (int *)v845;
                                                v665 = (int)v810;
                                                v668 = (unsigned __int64)v846;
                                                v671 = v854;
                                              }
                                              for ( m = 0LL; m < v668; ++m )
                                                LOBYTE(v670) = *((_BYTE *)v671 + m) ^ (unsigned __int8)v670;
                                              if ( (unsigned __int8)v670 == *(_QWORD *)(v668 + v837) )
                                              {
                                                v664 = v671;
                                                v921 = v668;
                                                v721 = v819;
                                                v671 = 0LL;
                                                v865 = v664;
                                              }
                                              else
                                              {
                                                v664 = v865;
                                                v721 = -1073425151;
                                              }
                                              if ( v671 )
                                              {
                                                DirectUI::HFree(v671, v670);
                                                v664 = v865;
                                              }
                                              if ( v721 >= 0 )
                                              {
                                                v835 = (SIZE_T)v664;
                                                v664 = 0LL;
                                                v865 = 0LL;
                                                v838 = v921;
                                                goto LABEL_958;
                                              }
LABEL_957:
                                              v665 = -1073741823;
LABEL_958:
                                              if ( v664 )
                                              {
                                                v722 = GetProcessHeap();
                                                HeapFree(v722, 0, v664);
                                                v865 = 0LL;
                                              }
                                              goto LABEL_960;
                                            }
                                            v684 = v682 >> (8 * (4 - v683)) << (8 * (4 - v683));
                                          }
                                          else
                                          {
                                            LODWORD(v813) = -1;
                                            v684 = 0;
                                            LODWORD(dwBytes) = 0;
                                            v681 = 0;
                                            v822 = 0;
                                          }
                                          v817 = v684;
                                          goto LABEL_943;
                                        }
                                        v631 = 0;
                                        if ( v841 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v643 = 0;
                                          v643[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v643 = (_DWORD)v810;
                                          v644 = GetProcessHeap();
                                          v645 = HeapAlloc(v644, 8u, v837);
                                          if ( !v645 )
                                          {
LABEL_885:
                                            v631 = -1073741801;
                                            goto LABEL_897;
                                          }
                                          v643[1] = v645;
                                          memcpy_0(v645, (char *)v841 + 4, v837);
                                        }
                                        if ( pcchLength == -4LL )
                                        {
                                          *((_DWORD *)v643 + 4) = 0;
                                          v643[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v643 + 4) = v819;
                                          v646 = GetProcessHeap();
                                          v647 = HeapAlloc(v646, 8u, v842);
                                          if ( !v647 )
                                            goto LABEL_885;
                                          v643[3] = v647;
                                          v631 = 0;
                                          memcpy_0(v647, (const void *)(pcchLength + 4), v842);
                                        }
                                        if ( v813 )
                                        {
                                          *((_DWORD *)v643 + 8) = v640;
                                          v648 = GetProcessHeap();
                                          v649 = HeapAlloc(v648, 8u, v640);
                                          if ( !v649 )
                                            goto LABEL_885;
                                          v643[5] = v649;
                                          v631 = 0;
                                          memcpy_0(v649, v813, v640);
                                        }
                                        else
                                        {
                                          *((_DWORD *)v643 + 8) = 0;
                                          v643[5] = 0LL;
                                        }
                                        v601 = v643;
                                        v643 = 0LL;
LABEL_897:
                                        if ( v643 )
                                        {
                                          v650 = (void *)v643[1];
                                          if ( v650 )
                                          {
                                            v651 = GetProcessHeap();
                                            HeapFree(v651, 0, v650);
                                            v643[1] = 0LL;
                                          }
                                          v652 = (void *)v643[3];
                                          if ( v652 )
                                          {
                                            v653 = GetProcessHeap();
                                            HeapFree(v653, 0, v652);
                                            v643[3] = 0LL;
                                          }
                                          v654 = (void *)v643[5];
                                          if ( v654 )
                                          {
                                            v655 = GetProcessHeap();
                                            HeapFree(v655, 0, v654);
                                            v643[5] = 0LL;
                                          }
                                          v656 = GetProcessHeap();
                                          HeapFree(v656, 0, v643);
                                        }
                                        goto LABEL_905;
                                      }
LABEL_863:
                                      v631 = -1073741762;
                                      goto LABEL_916;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v631 = -1073741675;
                    goto LABEL_916;
                  }
                }
              }
              goto LABEL_654;
            }
          }
          goto LABEL_654;
        }
        v486 = (unsigned int *)*((_QWORD *)&v826 + 1);
        pcchLength = *((_QWORD *)&v826 + 1);
        if ( (unsigned int)v826 > (unsigned int)v462 )
        {
          while ( (int)RtlUIntAdd(4LL, *v486, &v810) >= 0 )
          {
            v887 = (int)v810;
            if ( (int)RtlULongLongAdd(v487, (unsigned int)v810, &pcchLength) < 0 )
              break;
            v486 = (unsigned int *)pcchLength;
            if ( v488 + 1 >= (unsigned int)v826 )
              goto LABEL_704;
          }
          goto LABEL_654;
        }
LABEL_704:
        v489 = RtlULongLongAdd(v486, 4LL, &v831);
        if ( v489 >= 0 && (unsigned __int64)(v490 + 3) <= *((_QWORD *)&v826 + 1) + (unsigned __int64)DWORD1(v826) )
        {
          v491 = v831;
          *v490 = 8;
          *v491 = v917;
          LODWORD(v826) = v826 + 1;
          goto LABEL_708;
        }
LABEL_654:
        v439 = v443;
        goto LABEL_655;
      }
      v479 = (unsigned int *)*((_QWORD *)&v826 + 1);
      pcchLength = *((_QWORD *)&v826 + 1);
      if ( (unsigned int)v826 > (unsigned int)v462 )
      {
        while ( (int)RtlUIntAdd(4LL, *v479, &v810) >= 0 )
        {
          v886 = (int)v810;
          if ( (int)RtlULongLongAdd(v480, (unsigned int)v810, &pcchLength) < 0 )
            break;
          v479 = (unsigned int *)pcchLength;
          if ( v481 + 1 >= (unsigned int)v826 )
            goto LABEL_690;
        }
        goto LABEL_654;
      }
LABEL_690:
      v482 = RtlULongLongAdd(v479, 4LL, &v847);
      if ( v482 < 0 || (unsigned __int64)v483 + v448 + 4 > *((_QWORD *)&v826 + 1) + (unsigned __int64)DWORD1(v826) )
        goto LABEL_654;
      v484 = v830;
      v485 = v847;
      *v483 = v448;
      memcpy_0(v485, v484, v448);
      LODWORD(v826) = v826 + 1;
      v462 = 0LL;
    }
    else
    {
      v482 = -1073741811;
    }
    if ( v482 < 0 )
      goto LABEL_654;
    goto LABEL_695;
  }
  v18 = v867;
  v472 = v856;
LABEL_1044:
  if ( v19 )
  {
    LocalFree(v19);
    v18 = v867;
  }
  if ( v24 < 0 )
  {
    switch ( v24 )
    {
      case -805306316:
        v24 = -1073418222;
LABEL_1049:
        v772 = v24;
        goto LABEL_1060;
      case -805306139:
      case -1073425151:
        v24 = -1073418201;
        break;
      case -805306306:
        v24 = -1073418200;
        goto LABEL_1049;
    }
    goto LABEL_1056;
  }
  if ( v472 != 4 )
  {
LABEL_1057:
    v772 = -1073418210;
    goto LABEL_1060;
  }
  v772 = v905;
  v970 = *v18;
LABEL_1060:
  if ( v18 )
  {
    LocalFree(v18);
    v867 = 0LL;
  }
  if ( v772 < 0 || v970 )
  {
    v773 = v882;
    if ( !v882 && !CDesktopWatermark::s_fBuildStringRequired )
    {
      cy = 0;
      v966.cx = 0;
      v966.cy = 0;
      v979[0] = 0;
      goto LABEL_1069;
    }
  }
  else
  {
    v773 = v882;
  }
  cy = v966.cy;
LABEL_1069:
  v907 = 4;
  v775 = v974.cy + cy + v773;
  v776 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           0LL,
           &v968,
           &v907);
  v777 = v776;
  if ( v776 > 0 )
    v777 = (unsigned __int16)v776 | 0x80070000;
  v778 = v968;
  if ( v777 < 0 )
    v778 = 0;
  v968 = v778;
  if ( v778 )
  {
    if ( cx.cx < v965.cx )
      cx.cx = v965.cx;
    v775 += v965.cy;
  }
  v779 = v950->bottom - v775;
  v780 = hdca;
  v781 = v950->right - cx.cx - 5;
  v779 -= 5;
  Layout = GetLayout(hdca);
  rect.right = v781 + cx.cx;
  rect.bottom = v779 + psizl.cy;
  rect.left = v781;
  rect.top = v779;
  SetTextAlign(v780, ((Layout & 1) == 0 ? 2 : 0) | 8);
  v783 = -1LL;
  v784 = -1LL;
  do
    ++v784;
  while ( Buffer[v784] );
  bottom = rect.bottom;
  right = rect.right;
  if ( (_DWORD)v784 )
  {
    v787 = GetLayout(v780);
    if ( v787 != -1 && (v787 & 1) != 0 )
      --right;
  }
  ExtTextOutW(v780, right, bottom, 0, &rect, Buffer, v784, 0LL);
  v788 = rect.bottom + 1 + v974.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v788;
  v789 = -1LL;
  do
    ++v789;
  while ( String[v789] );
  v790 = rect.right;
  if ( (_DWORD)v789 )
  {
    v791 = GetLayout(v780);
    if ( v791 != -1 && (v791 & 1) != 0 )
      --v790;
  }
  ExtTextOutW(v780, v790, v788, 0, &rect, String, v789, 0LL);
  v792 = rect.bottom + 1 + v972.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v792;
  v793 = -1LL;
  do
    ++v793;
  while ( v976[v793] );
  v794 = rect.right;
  if ( (_DWORD)v793 )
  {
    v795 = GetLayout(v780);
    if ( v795 != -1 && (v795 & 1) != 0 )
      --v794;
  }
  ExtTextOutW(v780, v794, v792, 0, &rect, v976, v793, 0LL);
  v796 = rect.bottom + 1 + v973.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v796;
  v797 = -1LL;
  do
    ++v797;
  while ( v978[v797] );
  v798 = rect.right;
  if ( (_DWORD)v797 )
  {
    v799 = GetLayout(v780);
    if ( v799 != -1 && (v799 & 1) != 0 )
      --v798;
  }
  ExtTextOutW(v780, v798, v796, 0, &rect, v978, v797, 0LL);
  v800 = rect.bottom + 1 + v966.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v800;
  v801 = -1LL;
  do
    ++v801;
  while ( v979[v801] );
  v802 = rect.right;
  if ( (_DWORD)v801 )
  {
    v803 = GetLayout(v780);
    if ( v803 != -1 && (v803 & 1) != 0 )
      --v802;
  }
  ExtTextOutW(v780, v802, v800, 0, &rect, v979, v801, 0LL);
  v909 = 4;
  rect.top = rect.bottom + 1;
  v804 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
           L"DisplayVersion",
           0x10u,
           0LL,
           &v969,
           &v909);
  v805 = v804;
  if ( v804 > 0 )
    v805 = (unsigned __int16)v804 | 0x80070000;
  v806 = v969;
  if ( v805 < 0 )
    v806 = 0;
  v969 = v806;
  if ( v806 )
  {
    v807 = rect.bottom + 1 + v965.cy;
    rect.top = rect.bottom + 1;
    rect.bottom = v807;
    do
      ++v783;
    while ( *(_WORD *)(2 * v783 + 0x7FFE0030) );
    SHExtTextOutW(v780, rect.right, v807, 0, &rect, (LPCWSTR)0x7FFE0030, v783);
  }
  if ( h )
    SelectObject(v780, h);
  SetBkMode(v780, mode);
  SetTextColor(v780, color);
  SetTextAlign(v780, align);
}
