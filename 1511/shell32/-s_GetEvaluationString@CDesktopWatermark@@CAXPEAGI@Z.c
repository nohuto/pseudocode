/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800585FC
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005B22C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180058108 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  unsigned int *v1; // rax
  unsigned int *v2; // r10
  char v3; // r15
  unsigned int *v4; // rdi
  unsigned int *v5; // rbx
  void *v6; // r13
  void *v7; // r12
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  void *v10; // rsi
  size_t v11; // r12
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rsi
  unsigned int v15; // r13d
  int v16; // eax
  unsigned int v17; // r10d
  int v18; // r14d
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r10d
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // eax
  int v27; // r9d
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  int v36; // eax
  unsigned int v37; // r10d
  int v38; // eax
  int v39; // r9d
  int v40; // eax
  unsigned int v41; // r10d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // esi
  HANDLE v45; // rax
  LPVOID v46; // rax
  int v47; // edx
  _DWORD *v48; // r9
  _DWORD *v49; // rcx
  unsigned int *v50; // r9
  int v51; // eax
  size_t v52; // rdx
  __int64 v53; // r9
  unsigned int v54; // r10d
  int v55; // r11d
  _DWORD *v56; // r9
  const void *v57; // rdx
  void *v58; // rcx
  unsigned int *v59; // r9
  int v60; // eax
  __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  unsigned int *v64; // r9
  void *v65; // rdx
  void *v66; // rcx
  unsigned int *v67; // r9
  int v68; // eax
  __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  _QWORD *v73; // rax
  unsigned int v74; // r11d
  int v75; // esi
  unsigned int *v76; // r9
  int v77; // eax
  __int64 v78; // r9
  unsigned int v79; // r10d
  _DWORD *v80; // r9
  __int64 v81; // r11
  void *v82; // rcx
  unsigned int *v83; // r9
  int v84; // eax
  __int64 v85; // r9
  unsigned int v86; // r10d
  int v87; // r11d
  _DWORD *v88; // r9
  _DWORD *v89; // rcx
  unsigned int *v90; // r9
  int v91; // eax
  __int64 v92; // r9
  unsigned int v93; // r10d
  int v94; // r11d
  _DWORD *v95; // r9
  _DWORD *v96; // rcx
  int v97; // eax
  __int64 v98; // rcx
  unsigned int v99; // r10d
  int v100; // eax
  unsigned int v101; // r10d
  unsigned int v102; // r9d
  int v103; // eax
  int v104; // eax
  unsigned int v105; // r9d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // eax
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  int v112; // eax
  unsigned __int8 *v113; // rsi
  DirectUI *v114; // r12
  unsigned int *v115; // r13
  unsigned __int64 v116; // rdx
  int v117; // r14d
  unsigned int v118; // eax
  unsigned int v119; // esi
  HANDLE v120; // rax
  char *v121; // rax
  char *v122; // rsi
  SIZE_T v123; // rcx
  unsigned int *v124; // r13
  _BYTE *v125; // rax
  unsigned __int8 v126; // dl
  unsigned __int64 v127; // rcx
  int v128; // r14d
  unsigned __int8 *v129; // r9
  _BYTE *v130; // r10
  signed int v131; // esi
  signed int v132; // r8d
  unsigned __int64 v133; // rax
  int v134; // ebx
  _BYTE *v135; // r12
  int v136; // r13d
  unsigned __int8 *v137; // rdx
  unsigned __int64 v138; // rdi
  int v139; // r11d
  int v140; // eax
  int v141; // r10d
  int v142; // r10d
  int v143; // r14d
  int v144; // esi
  int v145; // r14d
  unsigned int v146; // esi
  unsigned int v147; // r14d
  unsigned int v148; // esi
  int v149; // r14d
  int v150; // esi
  unsigned int v151; // r9d
  int v152; // esi
  int v153; // r9d
  unsigned int v154; // esi
  unsigned int v155; // r9d
  unsigned int v156; // esi
  int v157; // r9d
  int v158; // esi
  int v159; // r9d
  int v160; // esi
  int v161; // r9d
  int v162; // esi
  int v163; // r9d
  int v164; // esi
  unsigned int v165; // r9d
  int v166; // esi
  void *v167; // r14
  unsigned int v168; // r12d
  HANDLE v169; // rax
  _DWORD *v170; // rax
  _DWORD *v171; // rsi
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  int v178; // r14d
  void *v179; // rsi
  HANDLE v180; // rax
  const void **v181; // r12
  int v182; // r14d
  unsigned int v183; // eax
  unsigned int v184; // esi
  HANDLE v185; // rax
  _DWORD *v186; // rax
  void *v187; // rsi
  int v188; // eax
  SIZE_T v189; // rcx
  int v190; // eax
  SIZE_T v191; // rcx
  int v192; // eax
  unsigned int v193; // esi
  int v194; // eax
  unsigned int v195; // ecx
  unsigned int v196; // eax
  int v197; // eax
  unsigned int v198; // r9d
  unsigned int *v199; // rcx
  unsigned int v200; // r12d
  int v201; // r10d
  int v202; // r10d
  unsigned int *v203; // rax
  unsigned int *v204; // rcx
  unsigned int v205; // r12d
  unsigned int v206; // r9d
  int v207; // r10d
  unsigned int v208; // r10d
  unsigned int *v209; // rax
  unsigned int v210; // r11d
  unsigned int v211; // eax
  unsigned int v212; // esi
  int v213; // r14d
  HANDLE v214; // rax
  _DWORD *v215; // rax
  _DWORD *v216; // r12
  FARPROC ProcAddress; // rax
  int v218; // eax
  unsigned __int64 v219; // rdx
  unsigned int *v220; // r13
  SIZE_T v221; // rcx
  _DWORD *v222; // r8
  _DWORD *v223; // r10
  SIZE_T v224; // r8
  _DWORD *v225; // r11
  unsigned int v226; // r10d
  unsigned int *v227; // r9
  unsigned int v228; // r11d
  SIZE_T v229; // r12
  unsigned int v230; // r9d
  HANDLE v231; // rax
  _QWORD *v232; // rax
  _QWORD *v233; // rsi
  int v234; // r14d
  HANDLE v235; // rax
  void *v236; // rax
  HANDLE v237; // rax
  void *v238; // rax
  HANDLE v239; // rax
  void *v240; // rax
  DirectUI *v241; // rsi
  int v242; // r14d
  size_t v243; // r13
  __int64 v244; // r12
  unsigned __int64 v245; // r12
  DirectUI *v246; // rax
  void *v247; // rdx
  DirectUI *v248; // r11
  unsigned __int8 *v249; // r9
  DirectUI *v250; // r10
  int v251; // r8d
  int v252; // esi
  unsigned int v253; // r13d
  unsigned __int64 v254; // rax
  int v255; // ebx
  _BYTE *v256; // r14
  unsigned __int8 *v257; // r12
  unsigned __int64 v258; // rdi
  int v259; // r11d
  int v260; // r10d
  int v261; // eax
  unsigned int v262; // r11d
  int v263; // r13d
  int v264; // r10d
  unsigned int v265; // esi
  int v266; // r13d
  unsigned int v267; // esi
  int v268; // r13d
  int v269; // esi
  unsigned int v270; // r13d
  int v271; // esi
  int v272; // r13d
  int v273; // esi
  unsigned int v274; // r13d
  int v275; // esi
  int v276; // r13d
  unsigned int v277; // esi
  int v278; // r13d
  int v279; // esi
  int v280; // r13d
  int v281; // esi
  unsigned int v282; // r9d
  unsigned int v283; // esi
  int v284; // r9d
  int v285; // esi
  unsigned int v286; // r9d
  unsigned int v287; // esi
  unsigned int v288; // ecx
  unsigned __int64 i; // rax
  int v290; // r12d
  __int64 v291; // rdx
  int v292; // r14d
  __int64 v293; // rdx
  unsigned int v294; // r11d
  SIZE_T v295; // r13
  __int64 v296; // rdx
  __int64 v297; // r9
  void *v298; // r10
  void *v299; // rsi
  void *v300; // rax
  void *v301; // r9
  SIZE_T v302; // r11
  unsigned int *v303; // r9
  SIZE_T v304; // r11
  int v305; // eax
  __int64 v306; // r9
  unsigned int v307; // r10d
  HANDLE v308; // rax
  void *v309; // r12
  HANDLE v310; // rax
  _QWORD *v311; // r12
  void *v312; // rsi
  HANDLE v313; // rax
  void *v314; // rsi
  HANDLE v315; // rax
  void *v316; // rsi
  HANDLE v317; // rax
  HANDLE v318; // rax
  void *v319; // rsi
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  void *v323; // rsi
  HANDLE v324; // rax
  void *v325; // rsi
  HANDLE v326; // rax
  void *v327; // rsi
  HANDLE v328; // rax
  HANDLE v329; // rax
  void *v330; // rsi
  HANDLE v331; // rax
  int v332; // edx
  int v333; // r9d
  int *v334; // rax
  unsigned int *v335; // rcx
  unsigned int v336; // r10d
  int v337; // eax
  int v338; // r9d
  int v339; // r9d
  unsigned int *v340; // rax
  unsigned int *v341; // rcx
  unsigned int v342; // r10d
  int v343; // eax
  int v344; // r9d
  int v345; // r9d
  unsigned int *v346; // rax
  unsigned int *v347; // rcx
  unsigned int v348; // r10d
  int v349; // r9d
  int v350; // r10d
  unsigned int *v351; // r11
  unsigned int *v352; // rcx
  unsigned int v353; // esi
  int v354; // r9d
  int v355; // r9d
  unsigned int *v356; // rax
  unsigned int v357; // esi
  unsigned int *v358; // rcx
  unsigned int v359; // r12d
  unsigned int v360; // r10d
  const void *v361; // r11
  int v362; // r9d
  int v363; // r9d
  _DWORD *v364; // rax
  int v365; // ecx
  void *v366; // rsi
  HANDLE v367; // rax
  void *v368; // rsi
  HANDLE v369; // rax
  HANDLE v370; // rax
  HANDLE v371; // rax
  int v372; // esi
  unsigned int v373; // eax
  char v374; // di
  char v375; // bl
  unsigned int v376; // esi
  unsigned __int16 *v377; // r14
  int LicensePolicyValueDWORD; // eax
  int v379; // eax
  BOOL v380; // ecx
  UINT v381; // edi
  unsigned int v382; // ebx
  int v383; // eax
  int v384; // eax
  int v385; // eax
  int v386; // eax
  __int64 v387; // rdx
  int v388; // r10d
  int v389; // eax
  __int64 v390; // rdx
  int v391; // eax
  __int64 v392; // rdx
  HANDLE v393; // rax
  int v394; // r14d
  char v395; // r11
  int v396; // eax
  int v397; // ecx
  unsigned int v398; // r14d
  int v399; // eax
  int v400; // eax
  void *v401; // r12
  HANDLE v402; // rax
  void *v403; // r12
  HANDLE v404; // rax
  void *v405; // r12
  HANDLE v406; // rax
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  void *v410; // rsi
  HANDLE v411; // rax
  void *v412; // rsi
  HANDLE v413; // rax
  HANDLE v414; // rax
  HANDLE v415; // rax
  signed int LastError; // eax
  HANDLE v417; // rax
  HANDLE v418; // rax
  void *v419; // r12
  HANDLE v420; // rax
  void *v421; // r12
  HANDLE v422; // rax
  void *v423; // r12
  HANDLE v424; // rax
  HANDLE v425; // rax
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rsi
  int v431; // r13d
  char v432; // si
  int v433; // ebx
  int v434; // eax
  int v435; // ecx
  unsigned int v436; // esi
  int v437; // eax
  int v438; // eax
  HANDLE v439; // rax
  void *v440; // r12
  void *v441; // rsi
  HANDLE v442; // rax
  void *v443; // rax
  void *v444; // r13
  size_t v445; // rsi
  HANDLE v446; // rax
  void *v447; // rax
  void *v448; // rbx
  unsigned int v449; // r12d
  unsigned int v450; // r11d
  int v451; // eax
  unsigned int v452; // r11d
  int v453; // r9d
  int v454; // eax
  unsigned int v455; // r11d
  int v456; // r9d
  int v457; // eax
  int v458; // r9d
  unsigned int v459; // ebx
  HANDLE v460; // rax
  LPVOID v461; // rax
  unsigned int v462; // r11d
  int v463; // eax
  unsigned int *v464; // r9
  _DWORD *v465; // rdx
  unsigned int *v466; // r9
  __int64 v467; // r9
  int v468; // r10d
  int v469; // eax
  _DWORD *v470; // r9
  int v471; // ebx
  void *v472; // rcx
  void *v473; // rbx
  HANDLE v474; // rax
  void *v475; // rbx
  HANDLE v476; // rax
  HANDLE v477; // rax
  HANDLE v478; // rax
  unsigned int v479; // r11d
  unsigned int *v480; // r9
  __int64 v481; // r9
  int v482; // r10d
  int v483; // eax
  unsigned int *v484; // r9
  int v485; // ebx
  const void *v486; // rdx
  void *v487; // rcx
  unsigned int *v488; // r9
  __int64 v489; // r9
  int v490; // r10d
  int v491; // eax
  _DWORD *v492; // r9
  _QWORD *v493; // rcx
  __int64 v494; // rcx
  unsigned int v495; // r9d
  size_t v496; // rbx
  DirectUI *v497; // r12
  unsigned int *v498; // r13
  unsigned __int64 v499; // rdx
  int v500; // esi
  unsigned int v501; // eax
  unsigned int v502; // ebx
  HANDLE v503; // rax
  char *v504; // rax
  char *v505; // rbx
  SIZE_T v506; // rcx
  HANDLE v507; // rax
  int v508; // esi
  _QWORD *v509; // r13
  int v510; // esi
  _BYTE *v511; // rax
  unsigned __int8 v512; // dl
  unsigned __int64 v513; // rcx
  int v514; // esi
  unsigned __int8 *v515; // r10
  signed int v516; // ebx
  _BYTE *v517; // r9
  signed int v518; // r8d
  int v519; // esi
  char v520; // r11
  int v521; // eax
  int v522; // ecx
  unsigned int v523; // esi
  int v524; // eax
  int v525; // eax
  unsigned __int64 v526; // rax
  int v527; // r13d
  _BYTE *v528; // rdx
  int v529; // r12d
  unsigned __int8 *v530; // r14
  unsigned __int64 v531; // rdi
  int v532; // r11d
  int v533; // r10d
  int v534; // eax
  int v535; // r11d
  int v536; // r10d
  int v537; // esi
  int v538; // ebx
  int v539; // esi
  unsigned int v540; // ebx
  unsigned int v541; // esi
  unsigned int v542; // ebx
  int v543; // esi
  int v544; // ebx
  unsigned int v545; // r9d
  int v546; // ebx
  int v547; // r9d
  unsigned int v548; // ebx
  unsigned int v549; // r9d
  unsigned int v550; // ebx
  int v551; // r9d
  int v552; // ebx
  int v553; // r9d
  int v554; // ebx
  int v555; // r9d
  int v556; // ebx
  int v557; // r9d
  int v558; // ebx
  unsigned int v559; // r9d
  int v560; // ebx
  void *v561; // rsi
  unsigned int v562; // r12d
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
  const void **v588; // r12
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
  unsigned int v601; // ebx
  int v602; // eax
  unsigned int v603; // ecx
  unsigned int v604; // eax
  int v605; // eax
  unsigned int v606; // r9d
  unsigned int *v607; // rcx
  unsigned int v608; // r12d
  int v609; // r10d
  int v610; // r10d
  unsigned int *v611; // rax
  unsigned int *v612; // rcx
  unsigned int v613; // r12d
  unsigned int v614; // r9d
  int v615; // r10d
  unsigned int v616; // r10d
  unsigned int *v617; // rax
  bool v618; // zf
  unsigned int v619; // r11d
  unsigned int v620; // eax
  unsigned int v621; // ebx
  int v622; // esi
  HANDLE v623; // rax
  _DWORD *v624; // rax
  _DWORD *v625; // r12
  FARPROC v626; // rax
  int v627; // eax
  unsigned __int64 v628; // rdx
  signed int v629; // eax
  unsigned int *v630; // r13
  size_t v631; // rcx
  _DWORD *v632; // r8
  _DWORD *v633; // r11
  SIZE_T v634; // r8
  _DWORD *v635; // r9
  unsigned int v636; // r11d
  unsigned int *v637; // rbx
  unsigned int v638; // r10d
  SIZE_T v639; // r12
  unsigned int v640; // r9d
  HANDLE v641; // rax
  _QWORD *v642; // rax
  _QWORD *v643; // rbx
  int v644; // esi
  HANDLE v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  void *v648; // rax
  HANDLE v649; // rax
  void *v650; // rax
  HANDLE v651; // rax
  void *v652; // rax
  void *v653; // r12
  HANDLE v654; // rax
  void *v655; // r12
  HANDLE v656; // rax
  void *v657; // r12
  HANDLE v658; // rax
  HANDLE v659; // rax
  void *v660; // rbx
  HANDLE v661; // rax
  void *v662; // rbx
  HANDLE v663; // rax
  void *v664; // rbx
  DirectUI *v665; // rbx
  int v666; // esi
  size_t v667; // r13
  __int64 v668; // r12
  unsigned __int64 v669; // r12
  DirectUI *v670; // rax
  unsigned __int64 v671; // rdx
  DirectUI *v672; // r9
  unsigned __int8 *v673; // r11
  DirectUI *v674; // r10
  int v675; // r8d
  int v676; // r13d
  int v677; // ebx
  char v678; // di
  int v679; // eax
  int v680; // ecx
  int v681; // eax
  unsigned int v682; // r13d
  unsigned int v683; // ebx
  int v684; // eax
  int v685; // ebx
  unsigned __int64 v686; // rax
  int v687; // edi
  _BYTE *v688; // r12
  int v689; // r14d
  unsigned __int8 *v690; // rsi
  unsigned __int64 v691; // rdx
  int v692; // r11d
  int v693; // r10d
  int v694; // eax
  int v695; // r11d
  int v696; // r13d
  int v697; // r10d
  unsigned int v698; // ebx
  int v699; // r13d
  unsigned int v700; // ebx
  int v701; // r13d
  int v702; // ebx
  unsigned int v703; // r13d
  int v704; // ebx
  int v705; // r13d
  int v706; // ebx
  unsigned int v707; // r13d
  int v708; // ebx
  int v709; // r13d
  unsigned int v710; // ebx
  int v711; // r13d
  int v712; // ebx
  int v713; // r13d
  int v714; // ebx
  unsigned int v715; // r9d
  unsigned int v716; // ebx
  int v717; // r9d
  int v718; // ebx
  unsigned int v719; // r9d
  unsigned int v720; // ebx
  int v721; // ecx
  unsigned __int64 j; // rax
  int v723; // r12d
  HANDLE v724; // rax
  __int64 v725; // rdx
  int v726; // esi
  __int64 v727; // rdx
  unsigned int v728; // r11d
  SIZE_T v729; // r13
  __int64 v730; // rdx
  __int64 v731; // r9
  SIZE_T v732; // r10
  void *v733; // rbx
  void *v734; // rax
  void *v735; // r9
  SIZE_T v736; // r11
  unsigned int *v737; // r9
  SIZE_T v738; // r11
  int v739; // eax
  __int64 v740; // r9
  unsigned int v741; // r10d
  HANDLE v742; // rax
  void *v743; // r12
  HANDLE v744; // rax
  _QWORD *v745; // r12
  void *v746; // rbx
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  HANDLE v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  HANDLE v763; // rax
  void *v764; // rbx
  HANDLE v765; // rax
  unsigned int *v766; // rbx
  unsigned int v767; // r9d
  int v768; // r10d
  __int64 v769; // r11
  int *v770; // rax
  int v771; // r9d
  int v772; // r9d
  unsigned int *v773; // rax
  int v774; // [rsp+38h] [rbp-D0h]
  unsigned int *v775; // [rsp+38h] [rbp-D0h]
  void *v776; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  void *v778; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v779; // [rsp+50h] [rbp-B8h]
  LPVOID v780; // [rsp+58h] [rbp-B0h]
  unsigned int *k; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v782; // [rsp+68h] [rbp-A0h]
  SIZE_T v783; // [rsp+70h] [rbp-98h] BYREF
  __int128 v784; // [rsp+78h] [rbp-90h] BYREF
  size_t v785; // [rsp+88h] [rbp-80h] BYREF
  int v786; // [rsp+90h] [rbp-78h]
  int v787; // [rsp+94h] [rbp-74h]
  int v788; // [rsp+98h] [rbp-70h]
  int v789; // [rsp+9Ch] [rbp-6Ch]
  unsigned int *v790; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v791; // [rsp+A8h] [rbp-60h]
  int v792; // [rsp+ACh] [rbp-5Ch]
  unsigned int v793; // [rsp+B0h] [rbp-58h]
  unsigned int v794; // [rsp+B4h] [rbp-54h]
  __int128 v795; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v796; // [rsp+C8h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  int v798; // [rsp+D8h] [rbp-30h]
  unsigned int v799; // [rsp+DCh] [rbp-2Ch]
  unsigned int v800; // [rsp+E0h] [rbp-28h]
  SIZE_T v801; // [rsp+E8h] [rbp-20h] BYREF
  void *v802; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v803; // [rsp+F8h] [rbp-10h]
  unsigned int v804; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v805; // [rsp+100h] [rbp-8h]
  unsigned int v806; // [rsp+104h] [rbp-4h] BYREF
  LPVOID v807; // [rsp+108h] [rbp+0h]
  LPVOID v808; // [rsp+110h] [rbp+8h]
  __int128 v809; // [rsp+118h] [rbp+10h]
  unsigned int v810; // [rsp+128h] [rbp+20h]
  unsigned int v811; // [rsp+12Ch] [rbp+24h]
  void *v812; // [rsp+130h] [rbp+28h] BYREF
  void *v813; // [rsp+138h] [rbp+30h]
  int v814; // [rsp+140h] [rbp+38h]
  void *v815; // [rsp+148h] [rbp+40h] BYREF
  void *v816; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v817; // [rsp+158h] [rbp+50h]
  unsigned int v818; // [rsp+15Ch] [rbp+54h]
  unsigned int v819; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v820; // [rsp+164h] [rbp+5Ch]
  unsigned int v821; // [rsp+168h] [rbp+60h]
  unsigned int v822; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v823; // [rsp+170h] [rbp+68h]
  unsigned int v824; // [rsp+174h] [rbp+6Ch]
  int v825; // [rsp+178h] [rbp+70h]
  unsigned int v826; // [rsp+17Ch] [rbp+74h]
  int v827; // [rsp+180h] [rbp+78h]
  DirectUI *v828; // [rsp+188h] [rbp+80h]
  unsigned int v829; // [rsp+190h] [rbp+88h]
  int v830; // [rsp+194h] [rbp+8Ch]
  DirectUI *v831; // [rsp+198h] [rbp+90h]
  DirectUI *v832; // [rsp+1A0h] [rbp+98h]
  __int128 v833; // [rsp+1A8h] [rbp+A0h]
  int v834; // [rsp+1B8h] [rbp+B0h] BYREF
  int v835; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v836; // [rsp+1C8h] [rbp+C0h]
  unsigned int v837; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v838; // [rsp+1D0h] [rbp+C8h]
  unsigned int v839; // [rsp+1D4h] [rbp+CCh]
  unsigned int *v840; // [rsp+1D8h] [rbp+D0h]
  unsigned int v841; // [rsp+1E0h] [rbp+D8h]
  int v842; // [rsp+1E4h] [rbp+DCh]
  int v843; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v844; // [rsp+1F0h] [rbp+E8h] BYREF
  int v845; // [rsp+1F4h] [rbp+ECh]
  unsigned int v846; // [rsp+1F8h] [rbp+F0h]
  int v847; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID v848; // [rsp+208h] [rbp+100h]
  LPVOID v849; // [rsp+210h] [rbp+108h]
  unsigned int v850; // [rsp+218h] [rbp+110h]
  int v851; // [rsp+21Ch] [rbp+114h]
  int v852; // [rsp+220h] [rbp+118h]
  int v853; // [rsp+224h] [rbp+11Ch]
  unsigned int v854; // [rsp+228h] [rbp+120h]
  int v855; // [rsp+22Ch] [rbp+124h]
  LPVOID v856; // [rsp+230h] [rbp+128h]
  int v857; // [rsp+238h] [rbp+130h]
  int v858; // [rsp+23Ch] [rbp+134h]
  int v859; // [rsp+240h] [rbp+138h]
  unsigned int v860; // [rsp+244h] [rbp+13Ch]
  int v861; // [rsp+248h] [rbp+140h]
  unsigned int v862; // [rsp+24Ch] [rbp+144h]
  int v863; // [rsp+250h] [rbp+148h]
  int v864; // [rsp+254h] [rbp+14Ch]
  LPVOID lpMem; // [rsp+258h] [rbp+150h]
  int v866; // [rsp+260h] [rbp+158h]
  int v867; // [rsp+264h] [rbp+15Ch]
  int v868; // [rsp+268h] [rbp+160h]
  unsigned int v869; // [rsp+26Ch] [rbp+164h]
  int v870; // [rsp+270h] [rbp+168h]
  unsigned __int64 v871; // [rsp+278h] [rbp+170h] BYREF
  size_t Size; // [rsp+280h] [rbp+178h]
  unsigned __int64 v873; // [rsp+288h] [rbp+180h]
  unsigned __int64 v874; // [rsp+290h] [rbp+188h] BYREF
  size_t v875; // [rsp+298h] [rbp+190h]
  unsigned __int64 v876; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v877; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v878; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v879; // [rsp+2B8h] [rbp+1B0h]
  size_t v880; // [rsp+2C0h] [rbp+1B8h]
  size_t v881; // [rsp+2C8h] [rbp+1C0h]
  int v882; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v883; // [rsp+2D8h] [rbp+1D0h]
  SIZE_T v884; // [rsp+2E0h] [rbp+1D8h]
  void *v885; // [rsp+2E8h] [rbp+1E0h]
  int v886; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v887; // [rsp+2F8h] [rbp+1F0h]
  SIZE_T v888; // [rsp+300h] [rbp+1F8h]
  unsigned int *v889; // [rsp+308h] [rbp+200h]
  __int64 *v890; // [rsp+310h] [rbp+208h]
  unsigned int *v891; // [rsp+318h] [rbp+210h]
  __int64 v892; // [rsp+320h] [rbp+218h]
  HMODULE phModule; // [rsp+328h] [rbp+220h] BYREF
  unsigned int *v894; // [rsp+330h] [rbp+228h]
  unsigned int *v895; // [rsp+338h] [rbp+230h]
  __int64 v896; // [rsp+340h] [rbp+238h]
  unsigned int *v897; // [rsp+348h] [rbp+240h]
  unsigned int *v898; // [rsp+350h] [rbp+248h]
  _DWORD *v899; // [rsp+358h] [rbp+250h]
  unsigned int *v900; // [rsp+360h] [rbp+258h]
  void *v901; // [rsp+368h] [rbp+260h]
  HMODULE hModule; // [rsp+370h] [rbp+268h] BYREF
  __int64 v903; // [rsp+378h] [rbp+270h]
  LPWSTR lpBuffer; // [rsp+380h] [rbp+278h]
  unsigned int *v905; // [rsp+388h] [rbp+280h]
  __int64 v906; // [rsp+390h] [rbp+288h]
  int *v907; // [rsp+398h] [rbp+290h]
  unsigned int *v908; // [rsp+3A0h] [rbp+298h]
  unsigned int *v909; // [rsp+3A8h] [rbp+2A0h]
  __int64 v910; // [rsp+3B0h] [rbp+2A8h]
  unsigned int v911; // [rsp+3B8h] [rbp+2B0h]
  void *v912; // [rsp+3C0h] [rbp+2B8h]
  void *Src; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v914[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v915; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v916; // [rsp+3E4h] [rbp+2DCh]
  int v917; // [rsp+3E8h] [rbp+2E0h]
  _QWORD v918[2]; // [rsp+3F0h] [rbp+2E8h] BYREF
  int v919; // [rsp+400h] [rbp+2F8h]
  unsigned int v920; // [rsp+404h] [rbp+2FCh]
  int v921; // [rsp+408h] [rbp+300h]
  int *v922; // [rsp+410h] [rbp+308h]
  unsigned int *v923; // [rsp+418h] [rbp+310h]
  __int64 v924; // [rsp+420h] [rbp+318h]
  unsigned int v925; // [rsp+428h] [rbp+320h] BYREF
  unsigned int v926; // [rsp+42Ch] [rbp+324h]
  WCHAR v927[128]; // [rsp+438h] [rbp+330h] BYREF
  WCHAR Buffer[128]; // [rsp+538h] [rbp+430h] BYREF

  lpBuffer = a1;
  v926 = 0;
  v840 = 0LL;
  v864 = 0;
  v842 = 0;
  v827 = 0;
  v838 = 0;
  v1 = (unsigned int *)LocalAlloc(0x40u, 4uLL);
  v2 = 0LL;
  v812 = v1;
  v3 = 1;
  v4 = v1;
  if ( !v1 )
  {
    v4 = v840;
    v18 = -2147024882;
    v372 = v830;
LABEL_1070:
    if ( v18 >= (int)v2 )
      goto LABEL_457;
    if ( v18 == -2147024774 )
      goto LABEL_1072;
    goto LABEL_459;
  }
  v5 = v1;
  v808 = v1;
  v784 = 0uLL;
  v6 = 0LL;
  v809 = 0uLL;
  v7 = 0LL;
  Src = &unk_180708820;
  v845 = 0;
  v814 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v798 = -1;
  v2 = 0LL;
  v796 = (SIZE_T)v9;
  v10 = v9;
  if ( !v9 )
  {
    v18 = -1073741801;
    v774 = -1073741801;
    goto LABEL_443;
  }
  memcpy_0(v9, Src, Size);
  v11 = (unsigned int)Size;
  v6 = v10;
  v780 = v10;
  v875 = 8LL;
  v912 = &unk_180708960;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  v2 = 0LL;
  v813 = v13;
  v14 = v13;
  if ( !v13 )
  {
    v18 = -1073741801;
    v7 = 0LL;
    v774 = -1073741801;
    goto LABEL_443;
  }
  memcpy_0(v13, v912, v875);
  v15 = v875;
  v779 = v14;
  v879 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v16 = RtlUIntAdd(4LL, 4LL, &v778);
  v17 = v803;
  v18 = v16;
  v774 = v16;
  if ( v16 >= 0 )
    v17 = (unsigned int)v778;
  v803 = v17;
  if ( v16 < 0 )
    goto LABEL_482;
  v19 = RtlUIntAdd(0LL, v17, &dwBytes);
  v18 = v19 | 0x10000000;
  v774 = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_482;
  v20 = RtlUIntAdd(4LL, (unsigned int)v11, &v778);
  v774 = v20;
  v18 = v20;
  if ( v20 >= 0 )
    v21 = (unsigned int)v778;
  v803 = v21;
  if ( v20 < 0 )
    goto LABEL_482;
  v22 = RtlUIntAdd((unsigned int)dwBytes, v21, &dwBytes);
  v18 = v23 | v22;
  v774 = v23 | v22;
  if ( (v23 | v22) < 0 )
    goto LABEL_482;
  v24 = RtlUIntAdd(4LL, v15, &v778);
  v774 = v24;
  v18 = v24;
  if ( v24 >= 0 )
    v25 = (unsigned int)v778;
  v803 = v25;
  if ( v24 < 0 )
    goto LABEL_482;
  v26 = RtlUIntAdd((unsigned int)dwBytes, v25, &dwBytes);
  v18 = v27 | v26;
  v774 = v27 | v26;
  if ( (v27 | v26) < 0 )
    goto LABEL_482;
  v28 = RtlUIntAdd(4LL, 8LL, &v778);
  v774 = v28;
  v18 = v28;
  if ( v28 >= 0 )
    v29 = (unsigned int)v778;
  v803 = v29;
  if ( v28 < 0
    || (v30 = RtlUIntAdd((unsigned int)dwBytes, v29, &dwBytes), v18 = v32 | v30, v774 = v32 | v30, (v32 | v30) < 0) )
  {
LABEL_482:
    v7 = v14;
    v2 = 0LL;
    goto LABEL_442;
  }
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v31, &pcchLength) < 0 )
  {
    v18 = -1073741762;
    v774 = -1073741762;
    goto LABEL_482;
  }
  v33 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v778);
  v774 = v33;
  v18 = v33;
  if ( v33 >= 0 )
    v34 = (unsigned int)v778;
  v803 = v34;
  if ( v33 < 0 )
    goto LABEL_482;
  v35 = RtlUIntAdd((unsigned int)dwBytes, v34, &dwBytes);
  v18 = v35 | 0x10000000;
  v774 = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_482;
  v36 = RtlUIntAdd(4LL, 4LL, &v778);
  v774 = v36;
  v18 = v36;
  if ( v36 >= 0 )
    v37 = (unsigned int)v778;
  v803 = v37;
  if ( v36 < 0 )
    goto LABEL_482;
  v38 = RtlUIntAdd((unsigned int)dwBytes, v37, &dwBytes);
  v18 = v39 | v38;
  v774 = v39 | v38;
  if ( (v39 | v38) < 0 )
    goto LABEL_482;
  v40 = RtlUIntAdd(4LL, 4LL, &v778);
  v774 = v40;
  v18 = v40;
  if ( v40 >= 0 )
    v41 = (unsigned int)v778;
  v803 = v41;
  if ( v40 < 0 )
    goto LABEL_482;
  v42 = RtlUIntAdd((unsigned int)dwBytes, v41, &dwBytes);
  v18 = v43 | v42;
  v774 = v43 | v42;
  if ( (v43 | v42) < 0 )
    goto LABEL_482;
  DWORD1(v784) = dwBytes;
  v44 = dwBytes;
  v45 = GetProcessHeap();
  v46 = HeapAlloc(v45, 8u, v44);
  v2 = 0LL;
  if ( !v46 )
  {
    v18 = -1073741801;
    goto LABEL_440;
  }
  *((_QWORD *)&v784 + 1) = v46;
  LODWORD(v784) = 0;
  v835 = 0;
  if ( &v835 )
  {
    v774 = RtlULongLongAdd(v46, 4LL, &v802);
    v18 = v774;
    if ( v774 >= 0 )
    {
      if ( v48 + 2 > (_DWORD *)((char *)v48 + DWORD1(v784)) )
        goto LABEL_484;
      v49 = v802;
      *v48 = v47;
      *v49 = v835;
      LODWORD(v784) = v784 + 1;
    }
  }
  else
  {
    v18 = -1073741811;
    v774 = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  if ( *((unsigned int **)&v784 + 1) == v2 )
  {
    v383 = RtlUIntAdd(4LL, (unsigned int)v11, &v778);
    v52 = v829;
    v18 = v383;
    v774 = v383;
    if ( v383 >= 0 )
      v52 = (unsigned int)v778;
    v829 = v52;
    if ( v383 >= 0 )
    {
      v774 = RtlUIntAdd(DWORD1(v784), v52, (char *)&v784 + 4);
      v18 = v774;
      if ( v774 >= 0 )
      {
        LODWORD(v784) = v784 + 1;
        goto LABEL_51;
      }
    }
  }
  else
  {
    v50 = (unsigned int *)*((_QWORD *)&v784 + 1);
    v785 = *((_QWORD *)&v784 + 1);
    if ( (unsigned int)v784 <= (unsigned int)v2 )
    {
LABEL_46:
      v774 = RtlULongLongAdd(v50, 4LL, &v802);
      v18 = v774;
      if ( v774 < 0 )
        goto LABEL_50;
      if ( (unsigned __int64)v56 + v11 + 4 > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
        goto LABEL_484;
      v57 = (const void *)v796;
      v58 = v802;
      *v56 = v11;
      memcpy_0(v58, v57, v11);
      LODWORD(v784) = v784 + 1;
    }
    else
    {
      while ( 1 )
      {
        v51 = RtlUIntAdd(4LL, *v50, &v778);
        v774 = v51;
        v18 = v51;
        if ( v51 >= 0 )
          v54 = (unsigned int)v778;
        v829 = v54;
        if ( v51 < 0 )
          break;
        v774 = RtlULongLongAdd(v53, v54, &v785);
        v18 = v774;
        if ( v774 < 0 )
          break;
        v50 = (unsigned int *)v785;
        if ( v55 + 1 >= (unsigned int)v784 )
          goto LABEL_46;
      }
    }
    v2 = 0LL;
  }
LABEL_50:
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_51:
  if ( v15 )
  {
    if ( *((unsigned int **)&v784 + 1) == v2 )
    {
      v384 = RtlUIntAdd(4LL, v15, &v778);
      v52 = v821;
      v18 = v384;
      v774 = v384;
      if ( v384 >= 0 )
        v52 = (unsigned int)v778;
      v821 = v52;
      if ( v384 >= 0 )
      {
        v774 = RtlUIntAdd(DWORD1(v784), v52, (char *)&v784 + 4);
        v18 = v774;
        if ( v774 >= 0 )
        {
          LODWORD(v784) = v784 + 1;
          goto LABEL_64;
        }
      }
    }
    else
    {
      v59 = (unsigned int *)*((_QWORD *)&v784 + 1);
      v785 = *((_QWORD *)&v784 + 1);
      if ( (unsigned int)v784 <= (unsigned int)v2 )
      {
LABEL_59:
        v774 = RtlULongLongAdd(v59, 4LL, &v802);
        v18 = v774;
        if ( v774 < 0 )
          goto LABEL_63;
        if ( (unsigned __int64)v64 + v15 + 4 > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
          goto LABEL_484;
        v65 = v813;
        v66 = v802;
        *v64 = v15;
        memcpy_0(v66, v65, v15);
        LODWORD(v784) = v784 + 1;
      }
      else
      {
        while ( 1 )
        {
          v60 = RtlUIntAdd(4LL, *v59, &v778);
          v774 = v60;
          v18 = v60;
          if ( v60 >= 0 )
            v62 = (unsigned int)v778;
          v821 = v62;
          if ( v60 < 0 )
            break;
          v774 = RtlULongLongAdd(v61, v62, &v785);
          v18 = v774;
          if ( v774 < 0 )
            break;
          v59 = (unsigned int *)v785;
          if ( v63 + 1 >= (unsigned int)v784 )
            goto LABEL_59;
        }
      }
      v2 = 0LL;
    }
  }
  else
  {
    v18 = -1073741811;
    v774 = -1073741811;
  }
LABEL_63:
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_64:
  v871 = v879;
  if ( &v871 )
  {
    if ( *((unsigned int **)&v784 + 1) == v2 )
    {
      v385 = RtlUIntAdd(4LL, 8LL, &v778);
      v52 = v824;
      v18 = v385;
      v774 = v385;
      if ( v385 >= 0 )
        v52 = (unsigned int)v778;
      v824 = v52;
      if ( v385 >= 0 )
      {
        v774 = RtlUIntAdd(DWORD1(v784), v52, (char *)&v784 + 4);
        v18 = v774;
        if ( v774 >= 0 )
        {
          LODWORD(v784) = v784 + 1;
          goto LABEL_76;
        }
      }
    }
    else
    {
      v67 = (unsigned int *)*((_QWORD *)&v784 + 1);
      v785 = *((_QWORD *)&v784 + 1);
      if ( (unsigned int)v784 <= (unsigned int)v2 )
      {
LABEL_72:
        v774 = RtlULongLongAdd(v67, 4LL, &v802);
        v18 = v774;
        if ( v774 >= 0 )
        {
          if ( (unsigned __int64)(v72 + 3) > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
            goto LABEL_484;
          v73 = v802;
          *v72 = 8;
          *v73 = v871;
          LODWORD(v784) = v784 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4LL, *v67, &v778);
          v774 = v68;
          v18 = v68;
          if ( v68 >= 0 )
            v70 = (unsigned int)v778;
          v824 = v70;
          if ( v68 < 0 )
            break;
          v774 = RtlULongLongAdd(v69, v70, &v785);
          v18 = v774;
          if ( v774 < 0 )
            break;
          v67 = (unsigned int *)v785;
          if ( v71 + 1 >= (unsigned int)v784 )
            goto LABEL_72;
        }
        v2 = 0LL;
      }
    }
  }
  else
  {
    v18 = -1073741811;
    v774 = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_76:
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v52, &v785) < 0 )
  {
    v18 = -1073741762;
    goto LABEL_440;
  }
  v774 = RtlULongLongAdd(v785, 1LL, &v785);
  v18 = v774;
  if ( v774 >= 0 )
  {
    v74 = 2 * v785;
    if ( L"Security-SPP-Reserved-TBLProductKeyType" )
    {
      if ( v74 )
        goto LABEL_80;
    }
    else if ( !v74 )
    {
LABEL_80:
      if ( *((unsigned int **)&v784 + 1) == v2 )
      {
        v386 = RtlUIntAdd(4LL, v74, &v778);
        v387 = v826;
        v18 = v386;
        v774 = v386;
        if ( v386 >= 0 )
          v387 = (unsigned int)v778;
        v826 = v387;
        if ( v386 >= 0 )
        {
          v774 = RtlUIntAdd(DWORD1(v784), v387, (char *)&v784 + 4);
          v18 = v774;
          if ( v774 >= 0 )
          {
            LODWORD(v784) = v784 + 1;
            v18 = v388;
            v774 = v388;
          }
        }
      }
      else
      {
        v75 = (int)v2;
        v76 = (unsigned int *)*((_QWORD *)&v784 + 1);
        v785 = *((_QWORD *)&v784 + 1);
        if ( (unsigned int)v784 <= (unsigned int)v2 )
        {
LABEL_87:
          v774 = RtlULongLongAdd(v76, 4LL, &v802);
          v18 = v774;
          if ( v774 >= 0 )
          {
            if ( (unsigned __int64)v80 + v81 + 4 > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
            {
              v18 = -1073741789;
              v774 = -1073741789;
            }
            else
            {
              v82 = v802;
              *v80 = v81;
              memcpy_0(v82, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v81);
              LODWORD(v784) = v784 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v77 = RtlUIntAdd(4LL, *v76, &v778);
            v774 = v77;
            v18 = v77;
            if ( v77 >= 0 )
              v79 = (unsigned int)v778;
            v826 = v79;
            if ( v77 < 0 )
              break;
            v774 = RtlULongLongAdd(v78, v79, &v785);
            v18 = v774;
            if ( v774 < 0 )
              break;
            v76 = (unsigned int *)v785;
            if ( ++v75 >= (unsigned int)v784 )
              goto LABEL_87;
          }
        }
      }
      goto LABEL_90;
    }
    v18 = -1073741811;
    v774 = -1073741811;
LABEL_90:
    v2 = 0LL;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  v834 = v827;
  if ( &v834 )
  {
    if ( *((unsigned int **)&v784 + 1) == v2 )
    {
      v389 = RtlUIntAdd(4LL, 4LL, &v778);
      v390 = v823;
      v18 = v389;
      v774 = v389;
      if ( v389 >= 0 )
        v390 = (unsigned int)v778;
      v823 = v390;
      if ( v389 >= 0 )
      {
        v774 = RtlUIntAdd(DWORD1(v784), v390, (char *)&v784 + 4);
        v18 = v774;
        if ( v774 >= 0 )
        {
          LODWORD(v784) = v784 + 1;
          goto LABEL_104;
        }
      }
    }
    else
    {
      v83 = (unsigned int *)*((_QWORD *)&v784 + 1);
      v785 = *((_QWORD *)&v784 + 1);
      if ( (unsigned int)v784 <= (unsigned int)v2 )
      {
LABEL_100:
        v774 = RtlULongLongAdd(v83, 4LL, &v802);
        v18 = v774;
        if ( v774 >= 0 )
        {
          if ( (unsigned __int64)(v88 + 2) > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
            goto LABEL_518;
          v89 = v802;
          *v88 = 4;
          *v89 = v834;
          LODWORD(v784) = v784 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v84 = RtlUIntAdd(4LL, *v83, &v778);
          v774 = v84;
          v18 = v84;
          if ( v84 >= 0 )
            v86 = (unsigned int)v778;
          v823 = v86;
          if ( v84 < 0 )
            break;
          v774 = RtlULongLongAdd(v85, v86, &v785);
          v18 = v774;
          if ( v774 < 0 )
            break;
          v83 = (unsigned int *)v785;
          if ( v87 + 1 >= (unsigned int)v784 )
            goto LABEL_100;
        }
        v2 = 0LL;
      }
    }
  }
  else
  {
    v18 = -1073741811;
    v774 = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_104:
  v843 = 4;
  if ( &v843 )
  {
    if ( *((unsigned int **)&v784 + 1) == v2 )
    {
      v391 = RtlUIntAdd(4LL, 4LL, &v778);
      v392 = v817;
      v18 = v391;
      v774 = v391;
      if ( v391 >= 0 )
        v392 = (unsigned int)v778;
      v817 = v392;
      if ( v391 >= 0 )
      {
        v774 = RtlUIntAdd(DWORD1(v784), v392, (char *)&v784 + 4);
        v18 = v774;
        if ( v774 >= 0 )
        {
          LODWORD(v784) = v784 + 1;
          goto LABEL_116;
        }
      }
    }
    else
    {
      v90 = (unsigned int *)*((_QWORD *)&v784 + 1);
      v785 = *((_QWORD *)&v784 + 1);
      if ( (unsigned int)v784 > (unsigned int)v2 )
      {
        while ( 1 )
        {
          v91 = RtlUIntAdd(4LL, *v90, &v778);
          v774 = v91;
          v18 = v91;
          if ( v91 >= 0 )
            v93 = (unsigned int)v778;
          v817 = v93;
          if ( v91 < 0 )
            break;
          v774 = RtlULongLongAdd(v92, v93, &v785);
          v18 = v774;
          if ( v774 < 0 )
            break;
          v90 = (unsigned int *)v785;
          if ( v94 + 1 >= (unsigned int)v784 )
            goto LABEL_112;
        }
        v2 = 0LL;
        goto LABEL_115;
      }
LABEL_112:
      v774 = RtlULongLongAdd(v90, 4LL, &v802);
      v18 = v774;
      if ( v774 >= 0 )
      {
        if ( (unsigned __int64)(v95 + 2) <= *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
        {
          v96 = v802;
          *v95 = 4;
          *v96 = v843;
          LODWORD(v784) = v784 + 1;
          goto LABEL_115;
        }
LABEL_518:
        v18 = -1073741789;
        v774 = -1073741789;
        goto LABEL_441;
      }
    }
  }
  else
  {
    v18 = -1073741811;
    v774 = -1073741811;
  }
LABEL_115:
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_116:
  v97 = RtlUIntAdd(4LL, 4LL, &v778);
  v99 = v805;
  v18 = v97;
  v774 = v97;
  if ( v97 >= 0 )
    v99 = (unsigned int)v778;
  v805 = v99;
  if ( v97 < 0 )
    goto LABEL_528;
  LODWORD(dwBytes) = v99;
  v100 = RtlUIntAdd(v98, 8LL, &v778);
  v774 = v100;
  v102 = v101;
  v18 = v100;
  if ( v100 >= 0 )
    v102 = (unsigned int)v778;
  v805 = v102;
  if ( v100 < 0 )
  {
LABEL_528:
    v2 = 0LL;
LABEL_529:
    v112 = v926;
    goto LABEL_140;
  }
  v103 = RtlUIntAdd(v101, v102, &dwBytes);
  v2 = 0LL;
  v774 = v103;
  v18 = v103;
  if ( v103 < 0 )
    goto LABEL_529;
  v104 = RtlUIntAdd(4LL, 4LL, &v778);
  v774 = v104;
  v18 = v104;
  if ( v104 >= 0 )
    v105 = (unsigned int)v778;
  v805 = v105;
  if ( v104 < 0 )
    goto LABEL_529;
  v774 = RtlUIntAdd((unsigned int)dwBytes, v105, &dwBytes);
  v18 = v774;
  if ( v774 < 0 )
    goto LABEL_529;
  v106 = RtlUIntAdd(4LL, 4LL, &v778);
  v774 = v106;
  v18 = v106;
  if ( v106 >= 0 )
    v107 = (unsigned int)v778;
  v805 = v107;
  if ( v106 < 0 )
    goto LABEL_529;
  v774 = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
  v18 = v774;
  if ( v774 < 0 )
    goto LABEL_529;
  v108 = RtlUIntAdd(4LL, 4LL, &v778);
  v774 = v108;
  v18 = v108;
  if ( v108 >= 0 )
    v109 = (unsigned int)v778;
  v805 = v109;
  if ( v108 < 0 )
    goto LABEL_529;
  v774 = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
  v18 = v774;
  if ( v774 < 0 )
    goto LABEL_529;
  v110 = RtlUIntAdd(4LL, 4LL, &v778);
  v774 = v110;
  v18 = v110;
  if ( v110 >= 0 )
    v111 = (unsigned int)v778;
  v805 = v111;
  if ( v110 < 0 )
    goto LABEL_529;
  v18 = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
  v774 = v18;
  v112 = v926;
  if ( v18 >= 0 )
    v112 = dwBytes;
LABEL_140:
  LODWORD(v790) = v112;
  if ( v18 < 0 )
    goto LABEL_441;
  v113 = (unsigned __int8 *)v2;
  v807 = v2;
  v114 = (DirectUI *)(unsigned int)v2;
  v115 = v2;
  v848 = v2;
  v813 = v2;
  LODWORD(v778) = (_DWORD)v2;
  v785 = (size_t)v2;
  v800 = (unsigned int)v2;
  k = v2;
  v796 = (SIZE_T)v2;
  v811 = (unsigned int)v2;
  v873 = __rdtsc();
  v806 = 8;
  v117 = RtlUIntAdd(8LL, DWORD1(v784), &v806);
  if ( v117 >= 0 )
  {
    v118 = (v806 + 7) & 0xFFFFFFF8;
    if ( v118 < v806 )
    {
      v117 = -1073741675;
    }
    else
    {
      v806 = (v806 + 7) & 0xFFFFFFF8;
      v119 = v118;
      v120 = GetProcessHeap();
      v121 = (char *)HeapAlloc(v120, 8u, v119);
      v2 = 0LL;
      v122 = v121;
      if ( v121 )
      {
        v783 = (SIZE_T)v121;
        *(_DWORD *)v121 = v784;
        v117 = RtlULongLongAdd(v121, 4LL, &v783);
        if ( v117 >= 0 )
        {
          v123 = v783;
          *(_DWORD *)v783 = DWORD1(v784);
          v117 = RtlULongLongAdd(v123, v116, &v783);
          if ( v117 >= 0 )
          {
            *(_QWORD *)&v122[v806 - 8] = v873;
            memcpy_0((void *)v783, *((const void **)&v784 + 1), DWORD1(v784));
            v114 = (DirectUI *)v806;
            v2 = 0LL;
            v807 = v122;
            v122 = 0LL;
          }
        }
        if ( v122 )
        {
          v393 = GetProcessHeap();
          HeapFree(v393, 0, v122);
          v2 = 0LL;
        }
        v113 = (unsigned __int8 *)v807;
      }
      else
      {
        v117 = -1073741801;
        v113 = (unsigned __int8 *)v115;
      }
    }
  }
  v18 = v117 | 0x10000000;
  v774 = v18;
  if ( v18 < 0 )
    goto LABEL_334;
  v887 = (__int64 *)v2;
  v124 = v2;
  v903 = (__int64)v2;
  v889 = v2;
  v906 = (__int64)v2;
  lpMem = v2;
  v888 = (SIZE_T)v2;
  v775 = v2;
  if ( v113 )
  {
    v828 = v114;
    if ( v114
      && (v801 = (SIZE_T)v114 + 8,
          v125 = DirectUI::HAlloc((DirectUI *)((char *)v114 + 8), v116),
          v2 = 0LL,
          (v815 = v125) != 0LL) )
    {
      v126 = 0;
      v127 = 0LL;
      LOBYTE(v782) = 0;
      do
        v126 ^= v113[v127++];
      while ( v127 < (unsigned __int64)v114 );
      LOBYTE(v782) = v126;
      v128 = -1;
      v794 = 0;
      v788 = -1;
      v129 = v113;
      LODWORD(v783) = 0;
      v130 = v125;
      LODWORD(dwBytes) = 0;
      v131 = 0;
      v132 = (unsigned __int8)v114 & 7;
      if ( ((unsigned __int8)v114 & 7) != 0 )
      {
        LODWORD(v783) = 0;
        LODWORD(dwBytes) = 0;
        v394 = 0;
        v395 = 56;
        do
        {
          v396 = *v129;
          if ( v131 >= 4 )
          {
            v397 = dwBytes;
            v394 |= v396 << v395;
          }
          else
          {
            v397 = (v396 << (v395 - 32)) | dwBytes;
            LODWORD(dwBytes) = v397;
          }
          ++v129;
          ++v131;
          v395 -= 8;
        }
        while ( v131 < v132 );
        LODWORD(v783) = v394;
        v398 = v394 ^ 0x90DDC3B0;
        v131 = v397 ^ 0xE0E72D5C;
        v788 = v398;
        v794 = v397 ^ 0xE0E72D5C;
        v399 = 0;
        if ( ((unsigned __int8)v114 & 7) != 0 )
        {
          do
          {
            if ( v399 >= 4 )
            {
              v398 = __ROL4__(v398, 8);
              *v130 = v398;
            }
            else
            {
              v131 = __ROL4__(v131, 8);
              *v130 = v131;
            }
            ++v130;
            ++v399;
          }
          while ( v399 < v132 );
          v131 = v794;
          v398 = v788;
        }
        v400 = v132 - 4;
        if ( v132 - 4 <= 0 )
        {
          v788 = 0;
          v128 = 0;
          if ( v400 < 0 )
          {
            v131 = (unsigned int)v131 >> (-8 * v400) << (-8 * v400);
            v794 = v131;
          }
        }
        else
        {
          v128 = v398 >> (8 * (4 - v400)) << (8 * (4 - v400));
          v788 = v128;
        }
      }
      v133 = (unsigned __int64)v114 >> 3;
      if ( (unsigned __int64)v114 >> 3 )
      {
        v134 = v783;
        v135 = v130 + 7;
        v136 = dwBytes;
        v137 = v129 + 2;
        v138 = v133;
        do
        {
          v139 = v137[1] | ((*v137 | ((*(v137 - 1) | (*(v137 - 2) << 8)) << 8)) << 8);
          v140 = v137[5];
          v141 = (v137[4] | ((v137[3] | (v137[2] << 8)) << 8)) << 8;
          v137 += 8;
          v142 = v140 | v141;
          v143 = v142 ^ v128;
          v144 = v139 ^ (__ROR4__(v143, 5) + 18333 * __ROL4__(-1972736996 - v143, 11)) ^ v131;
          v145 = (47098 * (v144 ^ 0x479D)) ^ __ROR4__(v144, 1) ^ v143;
          v146 = __ROR4__(v145, 1) ^ (27676 * __ROL4__(v145 ^ 0x8A6A, 2)) ^ v144;
          v147 = (35434 * __ROL4__(v146 ^ 0xB7FA479D, 5) - (v146 >> 8)) ^ v145;
          v148 = (v147 >> 1) ^ (18333 * (v147 ^ 0x8A6A)) ^ v146;
          v149 = (v148 >> 2) ^ (47098 * __ROL4__(v148 - 18333, 5)) ^ v147;
          v150 = (__ROL4__(v149, 14) + 27676 * __ROL4__(v149 ^ 0xB7FA, 1)) ^ v148;
          v151 = v149 ^ (v150 - 35434) ^ 0xB7FA479D;
          v152 = (47098 * (__ROR4__(v151, 8) - 18333)) ^ v150;
          v153 = v152 ^ v151 ^ 0x3D902B81;
          v154 = __ROR4__(v153, 9) ^ (27676 * __ROR4__(-1208334435 - v153, 4)) ^ v152;
          v155 = ((v154 >> 13) + 35434 * __ROL4__(v154 ^ 0x479D, 6)) ^ v153;
          v156 = (v155 >> 15) ^ (18333 * __ROL4__(v155 - 27676, 3)) ^ (v155 + 1972718663) ^ v154;
          v157 = (47098 * (v156 - 27676) - (v156 >> 13)) ^ v155;
          v158 = __ROR4__(v157, 11) ^ (27676 * __ROR4__(-1208334435 - v157, 9)) ^ v156;
          v159 = (v158 + 1208299001) ^ v157;
          v160 = (18333 * (v159 ^ 0xB7FA) - __ROR4__(v159, 7)) ^ v158;
          v161 = (47098 * __ROL4__(v160 ^ 0x8A6A, 4) - __ROR4__(v160, 16)) ^ v159;
          v162 = (__ROR4__(v161, 4) + 27676 * __ROR4__(-1208334435 - v161, 10)) ^ v160;
          v163 = __ROR4__(v162, 9) ^ (35434 * __ROR4__(v162 + 1208334435, 4)) ^ v161;
          v164 = (18333 * __ROL4__(v163 ^ 0x8A6A6C1C, 8) - __ROL4__(v163, 2)) ^ v162;
          v165 = (47098 * __ROR4__(-1972736996 - v164, 11) - __ROR4__(v164, 12)) ^ v163;
          v166 = (v165 >> 8) ^ (27676 * (v165 ^ 0xB7FA)) ^ v164;
          v794 = v136 ^ v166;
          v136 = v139;
          v788 = v134 ^ v166 ^ v165 ^ 0x3D902B81;
          v134 = v142;
          *(v135 - 4) = v794;
          v794 = __ROR4__(v794, 8);
          *v135 = v788;
          v135 += 8;
          v788 = __ROR4__(v788, 8);
          *(v135 - 13) = v794;
          v794 = __ROR4__(v794, 8);
          *(v135 - 9) = v788;
          v788 = __ROR4__(v788, 8);
          *(v135 - 14) = v794;
          v794 = __ROR4__(v794, 8);
          *(v135 - 10) = v788;
          v788 = __ROR4__(v788, 8);
          *(v135 - 15) = v794;
          *(v135 - 11) = v788;
          v131 = __ROR4__(v794, 8);
          v128 = __ROR4__(v788, 8);
          v794 = v131;
          v788 = v128;
          --v138;
        }
        while ( v138 );
        v126 = v782;
        v5 = (unsigned int *)v808;
        v4 = (unsigned int *)v812;
        v124 = v775;
        v114 = v828;
      }
      v167 = v815;
      *(_QWORD *)((char *)v114 + (_QWORD)v815) = v126;
      v168 = v801;
      v888 = v801;
      lpMem = v167;
      v887 = &qword_180708968;
      v903 = 8LL;
      v906 = 160LL;
      v889 = (unsigned int *)xmmword_1807088C0;
      v169 = GetProcessHeap();
      v170 = HeapAlloc(v169, 8u, 0x30uLL);
      v2 = 0LL;
      v171 = v170;
      if ( v170 )
      {
        *v170 = v168;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, v168);
        v2 = 0LL;
        if ( !v173 )
          goto LABEL_549;
        *((_QWORD *)v171 + 1) = v173;
        memcpy_0(v173, v167, v168);
        v171[4] = 160;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, 0xA0uLL);
        v2 = 0LL;
        if ( !v175 )
          goto LABEL_549;
        *((_QWORD *)v171 + 3) = v175;
        *v175 = xmmword_1807088C0[0];
        v175[1] = xmmword_1807088C0[1];
        v175[2] = xmmword_1807088C0[2];
        v175[3] = xmmword_1807088C0[3];
        v175[4] = xmmword_1807088C0[4];
        v175[5] = xmmword_1807088C0[5];
        v175[6] = xmmword_1807088C0[6];
        v175[7] = xmmword_1807088C0[7];
        v175[8] = xmmword_1807088C0[8];
        v175[9] = xmmword_1807088C0[9];
        v171[8] = 8;
        v176 = GetProcessHeap();
        v177 = HeapAlloc(v176, 8u, 8uLL);
        v2 = 0LL;
        if ( v177 )
        {
          *((_QWORD *)v171 + 5) = v177;
          v124 = v171;
          *v177 = qword_180708968;
          v178 = 0;
          v171 = 0LL;
        }
        else
        {
LABEL_549:
          v178 = -1073741801;
        }
        if ( v171 )
        {
          v401 = (void *)*((_QWORD *)v171 + 1);
          if ( v401 )
          {
            v402 = GetProcessHeap();
            HeapFree(v402, 0, v401);
            *((_QWORD *)v171 + 1) = 0LL;
          }
          v403 = (void *)*((_QWORD *)v171 + 3);
          if ( v403 )
          {
            v404 = GetProcessHeap();
            HeapFree(v404, 0, v403);
            *((_QWORD *)v171 + 3) = 0LL;
          }
          v405 = (void *)*((_QWORD *)v171 + 5);
          if ( v405 )
          {
            v406 = GetProcessHeap();
            HeapFree(v406, 0, v405);
            *((_QWORD *)v171 + 5) = 0LL;
          }
          v407 = GetProcessHeap();
          HeapFree(v407, 0, v171);
          v2 = 0LL;
        }
      }
      else
      {
        v178 = -1073741801;
      }
      if ( v178 >= 0 )
      {
        v848 = v124;
        v124 = 0LL;
      }
    }
    else
    {
      v178 = -1073741823;
    }
    v179 = lpMem;
    if ( lpMem )
    {
      v180 = GetProcessHeap();
      HeapFree(v180, 0, v179);
      v2 = 0LL;
      lpMem = 0LL;
    }
    if ( v124 )
    {
      v408 = (void *)*((_QWORD *)v124 + 1);
      if ( v408 )
      {
        v409 = GetProcessHeap();
        HeapFree(v409, 0, v408);
        *((_QWORD *)v124 + 1) = 0LL;
      }
      v410 = (void *)*((_QWORD *)v124 + 3);
      if ( v410 )
      {
        v411 = GetProcessHeap();
        HeapFree(v411, 0, v410);
        *((_QWORD *)v124 + 3) = 0LL;
      }
      v412 = (void *)*((_QWORD *)v124 + 5);
      if ( v412 )
      {
        v413 = GetProcessHeap();
        HeapFree(v413, 0, v412);
        *((_QWORD *)v124 + 5) = 0LL;
      }
      v414 = GetProcessHeap();
      HeapFree(v414, 0, v124);
      v2 = 0LL;
    }
  }
  else
  {
    v178 = -1073741811;
  }
  v18 = v178 | 0x10000000;
  v774 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  v181 = (const void **)v848;
  LODWORD(dwBytes) = 4;
  v182 = RtlUIntAdd(4LL, *(unsigned int *)v848, &dwBytes);
  if ( v182 < 0
    || (v182 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v181 + 4), &dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v182 < 0) )
  {
    v183 = v820;
  }
  else
  {
    v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v181 + 8), &dwBytes);
    v183 = v820;
    if ( v182 >= 0 )
      v183 = dwBytes;
    v820 = v183;
  }
  if ( v182 >= 0 )
  {
    v184 = v183;
    v185 = GetProcessHeap();
    v186 = HeapAlloc(v185, 8u, v184);
    v2 = 0LL;
    v187 = v186;
    if ( v186 )
    {
      v783 = (SIZE_T)v186;
      *v186 = *(_DWORD *)v181;
      v182 = RtlULongLongAdd(v186, 4LL, &v783);
      if ( v182 >= 0 )
      {
        memcpy_0((void *)v783, v181[1], *(unsigned int *)v181);
        v188 = RtlULongLongAdd(v783, *(unsigned int *)v181, &v783);
        v2 = 0LL;
        v182 = v188;
        if ( v188 >= 0 )
        {
          v189 = v783;
          *(_DWORD *)v783 = *((_DWORD *)v181 + 4);
          v182 = RtlULongLongAdd(v189, 4LL, &v783);
          if ( v182 >= 0 )
          {
            memcpy_0((void *)v783, v181[3], *((unsigned int *)v181 + 4));
            v190 = RtlULongLongAdd(v783, *((unsigned int *)v181 + 4), &v783);
            v2 = 0LL;
            v182 = v190;
            if ( v190 >= 0 )
            {
              v191 = v783;
              *(_DWORD *)v783 = *((_DWORD *)v181 + 8);
              v182 = RtlULongLongAdd(v191, 4LL, &v783);
              if ( v182 >= 0 )
              {
                memcpy_0((void *)v783, v181[5], *((unsigned int *)v181 + 8));
                v192 = RtlULongLongAdd(v783, *((unsigned int *)v181 + 8), &v783);
                v2 = 0LL;
                v182 = v192;
                if ( v192 >= 0 )
                {
                  v813 = v187;
                  v187 = 0LL;
                  LODWORD(v778) = v820;
                }
              }
            }
          }
        }
      }
      if ( v187 )
      {
        v415 = GetProcessHeap();
        HeapFree(v415, 0, v187);
        v2 = 0LL;
      }
    }
    else
    {
      v182 = -1073741801;
    }
  }
  v18 = v182 | 0x10000000;
  v774 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  v891 = v2;
  v866 = (int)v2;
  v193 = (unsigned int)v2;
  v905 = v2;
  v862 = (unsigned int)v2;
  v822 = 8;
  v194 = RtlUIntAdd(8LL, (unsigned int)v790, &v822);
  v18 = v194 | 0x10000000;
  v774 = v194 | 0x10000000;
  if ( v194 >= 0 )
  {
    v196 = (v822 + 7) & 0xFFFFFFF8;
    if ( v196 < v822 )
    {
      v18 = -1073741675;
      v774 = -1073741675;
    }
    else
    {
      v837 = (v822 + 7) & 0xFFFFFFF8;
      v197 = RtlUIntAdd(v196, v195, &v837);
      v198 = v839;
      v18 = v197;
      v774 = v197;
      if ( v197 >= 0 )
        v198 = v837;
      v839 = v198;
    }
    if ( v18 < 0 )
      goto LABEL_333;
    if ( *((unsigned int **)&v784 + 1) == v2 || (unsigned int)v784 <= 1 )
      goto LABEL_568;
    v199 = (unsigned int *)*((_QWORD *)&v784 + 1);
    v790 = (unsigned int *)*((_QWORD *)&v784 + 1);
    do
    {
      v200 = *v199;
      v774 = RtlULongLongAdd(v199, 4LL, &v790);
      v18 = v774;
      if ( v774 < 0 )
        goto LABEL_569;
      v774 = RtlULongLongAdd(v790, v200, &v790);
      v18 = v774;
      if ( v774 < 0 )
        goto LABEL_569;
      v199 = v790;
    }
    while ( v201 == -1 );
    v774 = RtlULongLongAdd(v790, 4LL, &v790);
    v18 = v774;
    if ( v774 < 0 )
    {
LABEL_569:
      v2 = 0LL;
      goto LABEL_208;
    }
    v203 = v790;
    v866 = v202;
    if ( !v202 )
      v203 = 0LL;
    v2 = 0LL;
    v891 = v203;
LABEL_208:
    if ( v18 < 0 )
      goto LABEL_333;
    if ( (unsigned int)v784 <= 2 )
    {
LABEL_568:
      v18 = -1073741811;
      v774 = -1073741811;
    }
    else
    {
      v204 = (unsigned int *)*((_QWORD *)&v784 + 1);
      v790 = (unsigned int *)*((_QWORD *)&v784 + 1);
      do
      {
        v205 = *v204;
        v774 = RtlULongLongAdd(v204, 4LL, &v790);
        v18 = v774;
        if ( v774 < 0 )
          goto LABEL_570;
        v774 = RtlULongLongAdd(v790, v205, &v790);
        v18 = v774;
        if ( v774 < 0 )
          goto LABEL_570;
        v204 = v790;
      }
      while ( (unsigned int)(v207 + 1) < 2 );
      v774 = RtlULongLongAdd(v790, 4LL, &v790);
      v18 = v774;
      if ( v774 < 0 )
      {
LABEL_570:
        v2 = 0LL;
        goto LABEL_218;
      }
      v209 = v790;
      v193 = v208;
      v862 = v208;
      if ( !v208 )
        v209 = 0LL;
      v2 = 0LL;
      v905 = v209;
LABEL_218:
      if ( v18 < 0 )
        goto LABEL_333;
      LODWORD(dwBytes) = 4;
      v774 = RtlUIntAdd(4LL, v206, &dwBytes);
      v18 = v774;
      if ( v774 < 0
        || (v774 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v18 = v774, v774 < 0)
        || (v774 = RtlUIntAdd((unsigned int)dwBytes, v210, &dwBytes), v18 = v774, v774 < 0)
        || (v774 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v18 = v774, v774 < 0) )
      {
        v211 = v841;
      }
      else
      {
        v18 = RtlUIntAdd((unsigned int)dwBytes, v193, &dwBytes);
        v774 = v18;
        v211 = v841;
        if ( v18 >= 0 )
          v211 = dwBytes;
        v841 = v211;
      }
      if ( v18 < 0 )
        goto LABEL_333;
      if ( v211 > 0x400000 )
      {
        v18 = -2147418113;
        goto LABEL_332;
      }
      v800 = v211;
    }
  }
  if ( v18 < 0 )
    goto LABEL_333;
  v212 = v800;
  v213 = (int)v2;
  v214 = GetProcessHeap();
  v215 = HeapAlloc(v214, 8u, v212);
  v2 = 0LL;
  if ( v215 )
  {
    v216 = v215;
    v785 = (size_t)v215;
  }
  else
  {
    v216 = (_DWORD *)v785;
    v213 = -1073741801;
  }
  v18 = v213 | 0x10000000;
  v774 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  if ( !v813 || !v216 )
  {
    v18 = -2147024809;
    goto LABEL_332;
  }
  v918[0] = v813;
  v919 = (int)v778;
  v920 = v800;
  v918[1] = v216;
  v921 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v218 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v918);
      v219 = v800;
      v2 = 0LL;
      v18 = v218 | 0x10000000;
      if ( v218 >= 0 )
        v219 = v920;
      v800 = v219;
      goto LABEL_240;
    }
  }
  LastError = GetLastError();
  v2 = 0LL;
  v774 = LastError;
  v18 = LastError;
  if ( LastError > 0 )
  {
    v18 = (unsigned __int16)LastError | 0x80070000;
    v774 = v18;
  }
  v219 = v800;
  if ( v18 >= 0 )
  {
    v18 = -2147467259;
LABEL_240:
    v774 = v18;
  }
  if ( v18 == -805306333 )
  {
    v18 = -2147024774;
    goto LABEL_332;
  }
  if ( v18 < 0 )
  {
LABEL_333:
    v115 = k;
    goto LABEL_334;
  }
  v220 = 0LL;
  if ( (unsigned int)v219 < 4 )
    goto LABEL_580;
  v221 = (unsigned int)*v216;
  v222 = v216 + 1;
  LODWORD(v778) = *v216;
  if ( v216 + 1 < v216 )
  {
LABEL_603:
    v234 = -1073741675;
    goto LABEL_276;
  }
  if ( (int)v219 - 4 < (unsigned int)v221 )
  {
LABEL_580:
    v234 = -1073741762;
    goto LABEL_276;
  }
  v223 = (_DWORD *)((char *)v222 + v221);
  v783 = v221;
  if ( (_DWORD *)((char *)v222 + v221) < v222 || (unsigned int)v221 >= 0xFFFFFFFC )
    goto LABEL_602;
  if ( (unsigned int)(v219 - (v221 + 4)) < 4 )
    goto LABEL_581;
  v224 = (unsigned int)*v223;
  v225 = v223 + 1;
  LODWORD(v790) = *v223;
  v776 = v223 + 1;
  if ( v223 + 1 < v223 )
    goto LABEL_602;
  v226 = v221 + 8;
  if ( (int)v221 + 8 < (unsigned int)(v221 + 4) )
    goto LABEL_602;
  if ( (unsigned int)v219 - v226 < (unsigned int)v224 )
    goto LABEL_581;
  v227 = (_DWORD *)((char *)v225 + v224);
  dwBytes = v224;
  if ( (_DWORD *)((char *)v225 + v224) < v225 )
    goto LABEL_602;
  v228 = v224 + v226;
  if ( (unsigned int)v224 + v226 < v226 )
    goto LABEL_602;
  if ( (unsigned int)v219 - v228 < 4 )
    goto LABEL_581;
  v229 = *v227;
  pcchLength = (size_t)(v227 + 1);
  if ( v227 + 1 < v227 )
    goto LABEL_602;
  v230 = v228 + 4;
  if ( v228 + 4 < v228 )
    goto LABEL_602;
  if ( (unsigned int)v219 - v230 < (unsigned int)v229 )
  {
LABEL_581:
    v234 = -1073741762;
LABEL_583:
    v2 = 0LL;
    goto LABEL_276;
  }
  if ( (unsigned int)v229 + v230 < v230 )
  {
LABEL_602:
    v2 = 0LL;
    goto LABEL_603;
  }
  if ( (_DWORD)v219 != (_DWORD)v229 + v230 || (unsigned int)(v229 + v224 + v221) + 12LL != (unsigned int)v219 )
    goto LABEL_581;
  v231 = GetProcessHeap();
  v232 = HeapAlloc(v231, 8u, 0x30uLL);
  v2 = 0LL;
  v233 = v232;
  if ( !v232 )
  {
    v234 = -1073741801;
    goto LABEL_273;
  }
  v234 = 0;
  if ( v785 == -4LL )
  {
    *(_DWORD *)v232 = 0;
    v232[1] = 0LL;
  }
  else
  {
    *(_DWORD *)v232 = (_DWORD)v778;
    v235 = GetProcessHeap();
    v236 = HeapAlloc(v235, 8u, v783);
    v2 = 0LL;
    if ( !v236 )
      goto LABEL_585;
    v233[1] = v236;
    memcpy_0(v236, (const void *)(v785 + 4), v783);
    v2 = 0LL;
  }
  if ( v776 )
  {
    *((_DWORD *)v233 + 4) = (_DWORD)v790;
    v237 = GetProcessHeap();
    v238 = HeapAlloc(v237, 8u, dwBytes);
    v2 = 0LL;
    if ( !v238 )
      goto LABEL_585;
    v233[3] = v238;
    v234 = 0;
    memcpy_0(v238, v776, dwBytes);
    v2 = 0LL;
  }
  else
  {
    *((_DWORD *)v233 + 4) = 0;
    v233[3] = 0LL;
  }
  if ( !pcchLength )
  {
    *((_DWORD *)v233 + 8) = 0;
    v233[5] = 0LL;
    goto LABEL_271;
  }
  *((_DWORD *)v233 + 8) = v229;
  v239 = GetProcessHeap();
  v240 = HeapAlloc(v239, 8u, v229);
  v2 = 0LL;
  if ( v240 )
  {
    v233[5] = v240;
    v234 = 0;
    memcpy_0(v240, (const void *)pcchLength, v229);
    v2 = 0LL;
LABEL_271:
    v220 = (unsigned int *)v233;
    v233 = 0LL;
    goto LABEL_272;
  }
LABEL_585:
  v234 = -1073741801;
LABEL_272:
  if ( v233 )
  {
    v419 = (void *)v233[1];
    if ( v419 )
    {
      v420 = GetProcessHeap();
      HeapFree(v420, 0, v419);
      v233[1] = 0LL;
    }
    v421 = (void *)v233[3];
    if ( v421 )
    {
      v422 = GetProcessHeap();
      HeapFree(v422, 0, v421);
      v233[3] = 0LL;
    }
    v423 = (void *)v233[5];
    if ( v423 )
    {
      v424 = GetProcessHeap();
      HeapFree(v424, 0, v423);
      v233[5] = 0LL;
    }
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v233);
    v2 = 0LL;
  }
LABEL_273:
  if ( v234 >= 0 )
  {
    k = v220;
    v220 = 0LL;
  }
  if ( v220 )
  {
    v426 = (void *)*((_QWORD *)v220 + 1);
    if ( v426 )
    {
      v427 = GetProcessHeap();
      HeapFree(v427, 0, v426);
      *((_QWORD *)v220 + 1) = 0LL;
    }
    v428 = (void *)*((_QWORD *)v220 + 3);
    if ( v428 )
    {
      v429 = GetProcessHeap();
      HeapFree(v429, 0, v428);
      *((_QWORD *)v220 + 3) = 0LL;
    }
    v430 = (void *)*((_QWORD *)v220 + 5);
    if ( v430 )
    {
      v417 = GetProcessHeap();
      HeapFree(v417, 0, v430);
      *((_QWORD *)v220 + 5) = 0LL;
    }
    v418 = GetProcessHeap();
    HeapFree(v418, 0, v220);
    goto LABEL_583;
  }
LABEL_276:
  v18 = v234 | 0x10000000;
  v774 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  v115 = k;
  v241 = 0LL;
  v831 = 0LL;
  v242 = 0;
  v877 = 0LL;
  if ( k )
  {
    v243 = *((_QWORD *)k + 1);
    pcchLength = v243;
    if ( !v243 )
    {
      v242 = -1073741811;
LABEL_298:
      v115 = k;
      goto LABEL_299;
    }
    if ( *k )
    {
      v244 = *k;
      LODWORD(v778) = 0;
      if ( v244 )
      {
        v245 = v244 - 8;
        v815 = (void *)v245;
        v246 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v245, v219);
        v2 = 0LL;
        v828 = v246;
        v248 = v246;
        if ( v246 )
        {
          LOBYTE(v247) = 0;
          LOBYTE(v782) = 0;
          v249 = (unsigned __int8 *)v243;
          v250 = v246;
          v251 = v245 & 7;
          if ( (v245 & 7) != 0 )
          {
            v787 = -1;
            v791 = 0;
            LODWORD(dwBytes) = 0;
            LODWORD(v783) = 0;
            v431 = 0;
            v432 = 56;
            v433 = 0;
            do
            {
              v434 = *v249;
              if ( v431 >= 4 )
              {
                v435 = (v434 << v432) | dwBytes;
                LODWORD(dwBytes) = v435;
              }
              else
              {
                v435 = dwBytes;
                v433 |= v434 << (v432 - 32);
              }
              ++v249;
              ++v431;
              v432 -= 8;
            }
            while ( v431 < v251 );
            LODWORD(v783) = v433;
            v5 = (unsigned int *)v808;
            v253 = v783 ^ 0x9612A092;
            v436 = v435 ^ 0xEDC2E29B;
            v791 = v783 ^ 0x9612A092;
            v787 = v435 ^ 0xEDC2E29B;
            v437 = 0;
            if ( (v245 & 7) != 0 )
            {
              do
              {
                if ( v437 >= 4 )
                {
                  v436 = __ROL4__(v436, 8);
                  *(_BYTE *)v250 = v436;
                }
                else
                {
                  v253 = __ROL4__(v253, 8);
                  *(_BYTE *)v250 = v253;
                }
                v250 = (DirectUI *)((char *)v250 + 1);
                ++v437;
              }
              while ( v437 < v251 );
              v253 = v791;
              v436 = v787;
            }
            v438 = v251 - 4;
            if ( v251 - 4 <= 0 )
            {
              v787 = 0;
              v252 = 0;
              if ( v438 < 0 )
              {
                v253 = v253 >> (-8 * v438) << (-8 * v438);
                v791 = v253;
              }
            }
            else
            {
              v252 = v436 >> (8 * (4 - v438)) << (8 * (4 - v438));
              v787 = v252;
            }
          }
          else
          {
            LODWORD(dwBytes) = -1;
            v252 = 0;
            LODWORD(v783) = 0;
            v253 = 0;
            v787 = 0;
            v791 = 0;
          }
          v254 = v245 >> 3;
          if ( v245 >> 3 )
          {
            v255 = dwBytes;
            v256 = (char *)v250 + 7;
            LODWORD(v247) = v783;
            v257 = v249 + 2;
            v258 = v254;
            do
            {
              v259 = *(v257 - 1) | (*(v257 - 2) << 8);
              v260 = v257[2] << 8;
              v261 = *v257;
              v257 += 8;
              v262 = *(v257 - 7) | ((v261 | (v259 << 8)) << 8);
              v263 = v262 ^ v253;
              v264 = *(v257 - 3) | ((*(v257 - 4) | ((*(v257 - 5) | v260) << 8)) << 8);
              v265 = v263 ^ v264 ^ v252 ^ 0xA1FA10AF;
              v266 = (__ROL4__(v265, 10) + 3869 * __ROL4__(v265 + 1510006862, 5)) ^ v263;
              v267 = (42495 * __ROR4__(v266 + 67440413, 9) - __ROL4__(v266, 2)) ^ v265;
              v268 = (8114 * (v267 - 3869) - (v267 >> 13)) ^ v266;
              v269 = (1029 * __ROL4__(v268 ^ 0xA5FF, 6) - __ROL4__(v268, 2)) ^ v267;
              v270 = (67440413 - (v269 ^ 0xA5FF1FB2)) ^ v268;
              v271 = (42495 * (v270 ^ 0xF1D)) ^ __ROR4__(v270, 6) ^ v269;
              v272 = (__ROL4__(v271, 2) + 8114 * __ROR4__(v271 + 67440413, 15)) ^ v270;
              v273 = (1029 * __ROR4__(v272 + 1510006862, 14) - __ROL4__(v272, 8)) ^ v271;
              v274 = __ROR4__(v273, 10) ^ (3869 * __ROR4__(v273 ^ 0xA5FF1FB2, 12)) ^ v272;
              v275 = (v274 >> 10) ^ (42495 * (v274 ^ 0x405)) ^ v273;
              v276 = (1029 * (__ROR4__(~v275, 5) + 8114)) ^ v274;
              v277 = v276 ^ v275 ^ 0xA1FA10AF;
              v278 = (__ROR4__(v277, 16) + 3869 * __ROL4__(v277 - 1510006862, 13)) ^ v276;
              v279 = (42495 * __ROR4__(v278 - 67440413, 6) - __ROR4__(v278, 4)) ^ v277;
              v280 = (8114 * __ROR4__(67440413 - v279, 8) - __ROR4__(v279, 10)) ^ v278;
              v281 = (1029 * (v280 ^ 0x1FB2) + __ROR4__(v280, 11)) ^ v279;
              v282 = v280 ^ (v281 - 3869) ^ 0xA5FF1FB2;
              v283 = (42495 * (v280 ^ (v281 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v282, 7) ^ v281;
              v284 = ((v283 >> 5) + 8114 * (v283 ^ 0xA5FF)) ^ v282;
              v285 = (1029 * (v284 ^ 0xF1D) - __ROR4__(v284, 11)) ^ v283;
              v286 = (__ROL4__(v285, 2) + 3869 * __ROR4__(v285 + 1510006862, 9)) ^ v284;
              v287 = (v286 >> 14) ^ (42495 * (v286 ^ 0xF1D)) ^ v285;
              v787 = v255 ^ v287;
              v255 = v264;
              v288 = (unsigned int)v247 ^ (8114 * __ROL4__(v287 ^ 0x4050F1D, 5) - (v287 >> 2));
              v247 = (void *)v262;
              v791 = v288 ^ v286;
              *(v256 - 4) = v288 ^ v286;
              v791 = __ROR4__(v791, 8);
              *v256 = v787;
              v256 += 8;
              v787 = __ROR4__(v787, 8);
              *(v256 - 13) = v791;
              v791 = __ROR4__(v791, 8);
              *(v256 - 9) = v787;
              v787 = __ROR4__(v787, 8);
              *(v256 - 14) = v791;
              v791 = __ROR4__(v791, 8);
              *(v256 - 10) = v787;
              v787 = __ROR4__(v787, 8);
              *(v256 - 15) = v791;
              *(v256 - 11) = v787;
              v253 = __ROR4__(v791, 8);
              v252 = __ROR4__(v787, 8);
              v791 = v253;
              v787 = v252;
              --v258;
            }
            while ( v258 );
            LOBYTE(v247) = v782;
            v5 = (unsigned int *)v808;
            v4 = (unsigned int *)v812;
            v242 = 0;
            v245 = (unsigned __int64)v815;
            v248 = v828;
          }
          v2 = 0LL;
          for ( i = 0LL; i < v245; ++i )
            LOBYTE(v247) = *((_BYTE *)v248 + i) ^ (unsigned __int8)v247;
          if ( (unsigned __int8)v247 == *(_QWORD *)(v245 + pcchLength) )
          {
            v241 = v248;
            v831 = v248;
            v877 = v245;
            v248 = 0LL;
            v290 = (int)v778;
          }
          else
          {
            v241 = v831;
            v290 = -1073425151;
          }
          if ( v248 )
          {
            DirectUI::HFree(v248, v247);
            v241 = v831;
            v2 = 0LL;
          }
          if ( v290 >= 0 )
          {
            v796 = (SIZE_T)v241;
            v241 = 0LL;
            v811 = v877;
            v831 = 0LL;
            goto LABEL_296;
          }
        }
        else
        {
          v241 = v831;
        }
      }
      v242 = -1073741823;
LABEL_296:
      if ( v241 )
      {
        v439 = GetProcessHeap();
        HeapFree(v439, 0, v241);
        v2 = 0LL;
        v831 = 0LL;
      }
      goto LABEL_298;
    }
    v242 = -1073741811;
    v115 = k;
  }
  else
  {
    v242 = -1073741811;
  }
LABEL_299:
  v18 = v242 | 0x10000000;
  v774 = v18;
  if ( v18 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v778 = (void *)v796;
    if ( v811 >= 4 )
    {
      LODWORD(v790) = *(_DWORD *)v796;
      v292 = RtlULongLongAdd(v796, 4LL, &v778);
      if ( v292 < 0 )
        goto LABEL_331;
      v292 = RtlUIntAdd(0LL, v291, &dwBytes);
      if ( v292 < 0 )
        goto LABEL_331;
      if ( v811 - (unsigned int)dwBytes >= v294 )
      {
        v295 = *(unsigned int *)v778;
        v292 = RtlULongLongAdd(v778, v293, &v778);
        if ( v292 < 0 )
          goto LABEL_331;
        v292 = RtlUIntAdd((unsigned int)dwBytes, v296, &dwBytes);
        if ( v292 < 0 )
          goto LABEL_331;
        if ( v811 - (unsigned int)dwBytes >= (unsigned int)v295 )
        {
          v292 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v295, &dwBytes);
          if ( v292 < 0 )
            goto LABEL_331;
          v299 = v778;
          if ( v297 + (unsigned __int64)v811 >= (unsigned __int64)v778 + v295 && v811 + v297 - (_QWORD)v778 - v295 < 8 )
          {
            LODWORD(v783) = (_DWORD)v298;
            v300 = v298;
            v808 = v298;
            v292 = (int)v298;
            if ( !v778 )
            {
LABEL_323:
              if ( (_DWORD)v295 )
              {
                v308 = GetProcessHeap();
                v300 = HeapAlloc(v308, 8u, v295);
                v808 = v300;
                if ( !v300 )
                {
                  v292 = -1073741801;
                  goto LABEL_329;
                }
                v292 = 0;
              }
              if ( v299 )
              {
                memcpy_0(v300, v299, v295);
                v300 = v808;
              }
              *((_QWORD *)&v809 + 1) = v300;
              *(_QWORD *)&v809 = __PAIR64__(v295, v783);
LABEL_329:
              if ( v292 < 0 || (_DWORD)v790 == (_DWORD)v809 )
                goto LABEL_331;
              goto LABEL_627;
            }
            v292 = RtlULongLongAdd(v778, (unsigned int)v295, &v801);
            if ( v292 < 0 )
              goto LABEL_329;
            v302 = v801;
            if ( (unsigned __int64)v299 < v801 )
            {
              do
              {
                v292 = RtlULongLongAdd(v301, 4LL, &v801);
                if ( v292 < 0 )
                  goto LABEL_329;
                if ( v801 > v304 )
                  goto LABEL_625;
                v305 = RtlUIntAdd(4LL, *v303, &v778);
                v292 = v305;
                if ( v305 >= 0 )
                  v307 = (unsigned int)v778;
                v850 = v307;
                if ( v305 < 0 )
                  goto LABEL_331;
                v292 = RtlULongLongAdd(v306, v307, &v815);
                if ( v292 < 0 )
                  goto LABEL_331;
                v301 = v815;
                if ( (unsigned __int64)v815 > v302 )
                  goto LABEL_625;
                LODWORD(v783) = v783 + 1;
              }
              while ( (unsigned __int64)v815 < v302 );
            }
            if ( v301 == (void *)v302 )
            {
              v300 = v808;
              goto LABEL_323;
            }
LABEL_625:
            v292 = -1073741811;
LABEL_331:
            v18 = v292 | 0x10000000;
            v2 = 0LL;
LABEL_332:
            v774 = v18;
            goto LABEL_333;
          }
        }
      }
    }
LABEL_627:
    v292 = -1073741762;
    goto LABEL_331;
  }
LABEL_334:
  v309 = v807;
  if ( v807 )
  {
    v310 = GetProcessHeap();
    HeapFree(v310, 0, v309);
    v2 = 0LL;
  }
  v311 = v848;
  if ( v848 )
  {
    v312 = (void *)*((_QWORD *)v848 + 1);
    if ( v312 )
    {
      v313 = GetProcessHeap();
      HeapFree(v313, 0, v312);
      v311[1] = 0LL;
    }
    v314 = (void *)v311[3];
    if ( v314 )
    {
      v315 = GetProcessHeap();
      HeapFree(v315, 0, v314);
      v311[3] = 0LL;
    }
    v316 = (void *)v311[5];
    if ( v316 )
    {
      v317 = GetProcessHeap();
      HeapFree(v317, 0, v316);
      v311[5] = 0LL;
    }
    v318 = GetProcessHeap();
    HeapFree(v318, 0, v311);
    v2 = 0LL;
    v848 = 0LL;
  }
  v319 = v813;
  if ( v813 )
  {
    v320 = GetProcessHeap();
    HeapFree(v320, 0, v319);
    v2 = 0LL;
  }
  v321 = (void *)v785;
  if ( v785 )
  {
    v322 = GetProcessHeap();
    HeapFree(v322, 0, v321);
    v2 = 0LL;
  }
  if ( v115 )
  {
    v323 = (void *)*((_QWORD *)v115 + 1);
    if ( v323 )
    {
      v324 = GetProcessHeap();
      HeapFree(v324, 0, v323);
      *((_QWORD *)v115 + 1) = 0LL;
    }
    v325 = (void *)*((_QWORD *)v115 + 3);
    if ( v325 )
    {
      v326 = GetProcessHeap();
      HeapFree(v326, 0, v325);
      *((_QWORD *)v115 + 3) = 0LL;
    }
    v327 = (void *)*((_QWORD *)v115 + 5);
    if ( v327 )
    {
      v328 = GetProcessHeap();
      HeapFree(v328, 0, v327);
      *((_QWORD *)v115 + 5) = 0LL;
    }
    v329 = GetProcessHeap();
    HeapFree(v329, 0, v115);
    v2 = 0LL;
  }
  v330 = (void *)v796;
  if ( v796 )
  {
    v331 = GetProcessHeap();
    HeapFree(v331, 0, v330);
    v2 = 0LL;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  if ( !(_DWORD)v809 )
    goto LABEL_628;
  if ( *((unsigned int **)&v809 + 1) == v2 || (unsigned int)v809 <= (unsigned int)v2 )
  {
    v18 = -1073741811;
    v774 = -1073741811;
  }
  else
  {
    pcchLength = *((_QWORD *)&v809 + 1);
    v774 = RtlULongLongAdd(*((_QWORD *)&v809 + 1), 4LL, &pcchLength);
    v18 = v774;
    if ( v774 < 0 )
    {
      v333 = v868;
      v334 = v907;
    }
    else
    {
      v334 = (int *)pcchLength;
      v868 = v333;
      if ( !v333 )
        v334 = (int *)v2;
      v907 = v334;
    }
    if ( v774 < 0 )
      goto LABEL_441;
    if ( v333 != v332 )
      goto LABEL_484;
    v814 = *v334;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  v18 = v814;
  if ( v814 == -805306333 )
    v18 = -2147024774;
  v774 = v18;
  v814 = v18;
  if ( v18 != -2147024774 && v18 < 0 )
    goto LABEL_441;
  if ( (_DWORD)v809 != 6 )
  {
LABEL_628:
    v18 = -1073425151;
    goto LABEL_440;
  }
  if ( *((unsigned int **)&v809 + 1) == v2 )
  {
    v18 = -1073741811;
    v774 = -1073741811;
    goto LABEL_387;
  }
  v335 = (unsigned int *)*((_QWORD *)&v809 + 1);
  k = (unsigned int *)*((_QWORD *)&v809 + 1);
  do
  {
    v774 = RtlULongLongAdd(v335, 4LL, &k);
    v18 = v774;
    if ( v774 < 0 )
    {
      v2 = 0LL;
      goto LABEL_633;
    }
    v337 = RtlULongLongAdd(k, v336, &k);
    v2 = 0LL;
    v774 = v337;
    v18 = v337;
    if ( v337 < 0 )
      goto LABEL_633;
    v335 = k;
  }
  while ( v338 == -1 );
  v774 = RtlULongLongAdd(k, 4LL, &k);
  v18 = v774;
  if ( v774 < 0 )
  {
LABEL_633:
    v339 = v870;
    v340 = v895;
    goto LABEL_384;
  }
  v340 = k;
  v870 = v339;
  if ( !v339 )
    v340 = v2;
  v895 = v340;
LABEL_384:
  if ( v18 < 0 )
    goto LABEL_441;
  if ( v339 != 8 )
    goto LABEL_484;
  v910 = *(_QWORD *)v340;
LABEL_387:
  if ( v18 < 0 )
    goto LABEL_441;
  if ( *((unsigned int **)&v809 + 1) == v2 )
  {
    v18 = -1073741811;
    v774 = -1073741811;
LABEL_400:
    if ( v18 < 0 )
      goto LABEL_441;
    if ( *((unsigned int **)&v809 + 1) == v2 )
    {
      v18 = -1073741811;
      goto LABEL_440;
    }
    v347 = (unsigned int *)*((_QWORD *)&v809 + 1);
    k = (unsigned int *)*((_QWORD *)&v809 + 1);
    while ( 1 )
    {
      v774 = RtlULongLongAdd(v347, 4LL, &k);
      v18 = v774;
      if ( v774 < 0 )
        break;
      v774 = RtlULongLongAdd(k, v348, &k);
      v18 = v774;
      if ( v774 < 0 )
        break;
      v347 = k;
      if ( (unsigned int)(v349 + 1) >= 3 )
      {
        v774 = RtlULongLongAdd(k, 4LL, &k);
        v18 = v774;
        if ( v774 >= 0 )
        {
          v351 = k;
          v858 = v350;
          if ( !v350 )
            v351 = 0LL;
          v897 = v351;
        }
        break;
      }
    }
    if ( v18 < 0 )
      goto LABEL_643;
    v352 = (unsigned int *)*((_QWORD *)&v809 + 1);
    k = (unsigned int *)*((_QWORD *)&v809 + 1);
    do
    {
      v353 = *v352;
      v774 = RtlULongLongAdd(v352, 4LL, &k);
      v18 = v774;
      if ( v774 < 0 )
        goto LABEL_639;
      v774 = RtlULongLongAdd(k, v353, &k);
      v18 = v774;
      if ( v774 < 0 )
        goto LABEL_639;
      v352 = k;
    }
    while ( (unsigned int)(v354 + 1) < 4 );
    v774 = RtlULongLongAdd(k, 4LL, &k);
    v18 = v774;
    if ( v774 < 0 )
    {
LABEL_639:
      v355 = v853;
      v356 = v908;
      goto LABEL_419;
    }
    v356 = k;
    v853 = v355;
    if ( !v355 )
      v356 = 0LL;
    v908 = v356;
LABEL_419:
    if ( v18 < 0 )
    {
      v357 = v869;
    }
    else
    {
      if ( v355 != 4 )
        goto LABEL_640;
      v357 = *v356;
      v869 = *v356;
    }
    if ( v18 < 0 )
      goto LABEL_643;
    v358 = (unsigned int *)*((_QWORD *)&v809 + 1);
    k = (unsigned int *)*((_QWORD *)&v809 + 1);
    do
    {
      v359 = *v358;
      v774 = RtlULongLongAdd(v358, 4LL, &k);
      v18 = v774;
      if ( v774 < 0 )
        goto LABEL_645;
      v774 = RtlULongLongAdd(k, v359, &k);
      v18 = v774;
      if ( v774 < 0 )
        goto LABEL_645;
      v358 = k;
    }
    while ( (unsigned int)(v362 + 1) < 5 );
    v774 = RtlULongLongAdd(k, 4LL, &k);
    v18 = v774;
    if ( v774 < 0 )
    {
LABEL_645:
      v363 = v855;
      v364 = v899;
      goto LABEL_431;
    }
    v364 = k;
    v855 = v363;
    if ( !v363 )
      v364 = 0LL;
    v899 = v364;
LABEL_431:
    if ( v18 < 0 )
    {
      v365 = v845;
LABEL_434:
      if ( v18 >= 0 )
      {
        if ( v879 == v910 )
        {
          v842 = v863;
          v838 = v357;
          v827 = v365;
          if ( v357 <= 4 && v360 <= 4 )
          {
            memcpy_0(v4, v361, v360);
            v2 = 0LL;
            if ( v814 )
              v18 = v814;
            goto LABEL_440;
          }
          v18 = -2147024774;
        }
        else
        {
          v18 = -1073425151;
        }
        goto LABEL_642;
      }
LABEL_643:
      v2 = 0LL;
      goto LABEL_441;
    }
    if ( v363 == 4 )
    {
      v365 = *v364;
      v845 = *v364;
      goto LABEL_434;
    }
LABEL_640:
    v18 = -1073741789;
LABEL_642:
    v774 = v18;
    goto LABEL_643;
  }
  v341 = (unsigned int *)*((_QWORD *)&v809 + 1);
  k = (unsigned int *)*((_QWORD *)&v809 + 1);
  do
  {
    v774 = RtlULongLongAdd(v341, 4LL, &k);
    v18 = v774;
    if ( v774 < 0 )
    {
      v2 = 0LL;
      goto LABEL_636;
    }
    v343 = RtlULongLongAdd(k, v342, &k);
    v2 = 0LL;
    v774 = v343;
    v18 = v343;
    if ( v343 < 0 )
      goto LABEL_636;
    v341 = k;
  }
  while ( (unsigned int)(v344 + 1) < 2 );
  v774 = RtlULongLongAdd(k, 4LL, &k);
  v18 = v774;
  if ( v774 < 0 )
  {
LABEL_636:
    v345 = v861;
    v346 = v909;
    goto LABEL_397;
  }
  v346 = k;
  v861 = v345;
  if ( !v345 )
    v346 = v2;
  v909 = v346;
LABEL_397:
  if ( v18 >= 0 )
  {
    if ( v345 == 4 )
    {
      v863 = *v346;
      goto LABEL_400;
    }
LABEL_484:
    v18 = -1073741789;
LABEL_440:
    v774 = v18;
  }
LABEL_441:
  v7 = v779;
LABEL_442:
  v6 = v780;
LABEL_443:
  v366 = (void *)*((_QWORD *)&v784 + 1);
  *(_QWORD *)&v784 = 0LL;
  if ( *((_QWORD *)&v784 + 1) )
  {
    v367 = GetProcessHeap();
    HeapFree(v367, 0, v366);
    v2 = 0LL;
    *((_QWORD *)&v784 + 1) = 0LL;
  }
  v368 = (void *)*((_QWORD *)&v809 + 1);
  *(_QWORD *)&v809 = 0LL;
  if ( *((_QWORD *)&v809 + 1) )
  {
    v369 = GetProcessHeap();
    HeapFree(v369, 0, v368);
    v2 = 0LL;
    *((_QWORD *)&v809 + 1) = 0LL;
  }
  if ( v6 )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v6);
    v2 = 0LL;
  }
  if ( v7 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v7);
    v2 = 0LL;
  }
  if ( v18 < 0 )
  {
    v4 = v840;
    v372 = v830;
    goto LABEL_454;
  }
  if ( v827 == (_DWORD)v2 )
    goto LABEL_453;
  v780 = v2;
  *(_QWORD *)((char *)&v795 + 4) = 0LL;
  HIDWORD(v795) = 0;
  v440 = v2;
  *(_QWORD *)((char *)&v833 + 4) = 0LL;
  v441 = v2;
  HIDWORD(v833) = 0;
  v901 = &unk_180708820;
  LODWORD(v795) = (_DWORD)v2;
  LODWORD(v833) = (_DWORD)v2;
  v830 = (int)v2;
  v881 = 160LL;
  v442 = GetProcessHeap();
  v443 = HeapAlloc(v442, 8u, 0xA0uLL);
  v2 = 0LL;
  v444 = v443;
  if ( !v443 )
    goto LABEL_680;
  memcpy_0(v443, v901, v881);
  v445 = (unsigned int)v881;
  v440 = v444;
  v779 = v444;
  v880 = 8LL;
  v885 = &unk_180708960;
  v446 = GetProcessHeap();
  v447 = HeapAlloc(v446, 8u, 8uLL);
  v2 = 0LL;
  v801 = (SIZE_T)v447;
  v448 = v447;
  if ( !v447 )
    goto LABEL_679;
  memcpy_0(v447, v885, v880);
  v449 = v880;
  v780 = v448;
  v883 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4LL, 4LL, &v778) < 0
    || (v825 = (int)v778, (int)RtlUIntAdd(0LL, (unsigned int)v778, &dwBytes) < 0)
    || (int)RtlUIntAdd(v450, (unsigned int)v445, &v778) < 0
    || (v825 = (int)v778, v451 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v778, &dwBytes), (v453 | v451) < 0)
    || (int)RtlUIntAdd(v452, v449, &v778) < 0
    || (v825 = (int)v778, v454 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v778, &dwBytes), (v456 | v454) < 0)
    || (int)RtlUIntAdd(v455, (unsigned int)((_DWORD)v2 + 8), &v778) < 0
    || (v825 = (int)v778, v457 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v778, &dwBytes), (v458 | v457) < 0) )
  {
    v440 = v444;
    v441 = v448;
    goto LABEL_680;
  }
  DWORD1(v795) = dwBytes;
  v459 = dwBytes;
  v460 = GetProcessHeap();
  v461 = HeapAlloc(v460, 8u, v459);
  v2 = 0LL;
  if ( !v461 )
    goto LABEL_678;
  *((_QWORD *)&v795 + 1) = v461;
  LODWORD(v795) = 0;
  v462 = 4;
  v847 = 4;
  if ( &v847 )
  {
    v463 = RtlULongLongAdd(v461, 4LL, &v816);
    if ( v463 >= 0 && v464 + 2 <= (unsigned int *)((char *)v464 + DWORD1(v795)) )
    {
      v465 = v816;
      *v464 = v462;
      *v465 = v847;
      LODWORD(v795) = v795 + 1;
      goto LABEL_664;
    }
    goto LABEL_678;
  }
  v463 = -1073741811;
LABEL_664:
  if ( v463 < 0 )
  {
LABEL_678:
    v440 = v444;
    goto LABEL_679;
  }
  if ( !(_DWORD)v445 )
  {
    v471 = -1073741811;
    goto LABEL_689;
  }
  if ( *((unsigned int **)&v795 + 1) != v2 )
  {
    v466 = (unsigned int *)*((_QWORD *)&v795 + 1);
    v796 = *((_QWORD *)&v795 + 1);
    if ( (_DWORD)v795 )
    {
      while ( (int)RtlUIntAdd(4LL, *v466, &v778) >= 0 )
      {
        v857 = (int)v778;
        if ( (int)RtlULongLongAdd(v467, (unsigned int)v778, &v796) < 0 )
        {
LABEL_677:
          v2 = 0LL;
          goto LABEL_678;
        }
        v466 = (unsigned int *)v796;
        if ( v468 + 1 >= (unsigned int)v795 )
          goto LABEL_674;
      }
      goto LABEL_1058;
    }
LABEL_674:
    v469 = RtlULongLongAdd(v466, 4LL, &v816);
    v2 = 0LL;
    v471 = v469;
    if ( v469 < 0 || (unsigned __int64)v470 + v445 + 4 > *((_QWORD *)&v795 + 1) + (unsigned __int64)DWORD1(v795) )
      goto LABEL_678;
    v472 = v816;
    *v470 = v445;
    memcpy_0(v472, v444, v445);
    LODWORD(v795) = v795 + 1;
    v2 = 0LL;
    v462 = 4;
LABEL_689:
    if ( v471 < 0 )
      goto LABEL_678;
    goto LABEL_690;
  }
  if ( (int)RtlUIntAdd(v462, (unsigned int)v445, &v778) < 0 )
    goto LABEL_678;
  v857 = (int)v778;
  if ( (int)RtlUIntAdd(DWORD1(v795), (unsigned int)v778, (char *)&v795 + 4) < 0 )
    goto LABEL_678;
  LODWORD(v795) = v795 + 1;
LABEL_690:
  if ( !v449 )
  {
    v485 = -1073741811;
    goto LABEL_703;
  }
  if ( *((unsigned int **)&v795 + 1) != v2 )
  {
    v480 = (unsigned int *)*((_QWORD *)&v795 + 1);
    v796 = *((_QWORD *)&v795 + 1);
    if ( (_DWORD)v795 )
    {
      while ( (int)RtlUIntAdd(4LL, *v480, &v778) >= 0 )
      {
        v867 = (int)v778;
        if ( (int)RtlULongLongAdd(v481, (unsigned int)v778, &v796) < 0 )
          goto LABEL_677;
        v480 = (unsigned int *)v796;
        if ( v482 + 1 >= (unsigned int)v795 )
          goto LABEL_699;
      }
      goto LABEL_1058;
    }
LABEL_699:
    v483 = RtlULongLongAdd(v480, 4LL, &v816);
    v2 = 0LL;
    v485 = v483;
    if ( v483 < 0 || (unsigned __int64)v484 + v449 + 4 > *((_QWORD *)&v795 + 1) + (unsigned __int64)DWORD1(v795) )
      goto LABEL_678;
    v486 = (const void *)v801;
    v487 = v816;
    *v484 = v449;
    memcpy_0(v487, v486, v449);
    LODWORD(v795) = v795 + 1;
    v2 = 0LL;
LABEL_703:
    if ( v485 < 0 )
      goto LABEL_678;
    v479 = 4;
    goto LABEL_705;
  }
  if ( (int)RtlUIntAdd(v462, v449, &v778) < 0 )
    goto LABEL_678;
  v867 = (int)v778;
  if ( (int)RtlUIntAdd(DWORD1(v795), (unsigned int)v778, (char *)&v795 + 4) < 0 )
    goto LABEL_678;
  LODWORD(v795) = v795 + 1;
LABEL_705:
  v874 = v883;
  if ( !&v874 )
  {
    v491 = -1073741811;
    goto LABEL_718;
  }
  if ( *((unsigned int **)&v795 + 1) != v2 )
  {
    v488 = (unsigned int *)*((_QWORD *)&v795 + 1);
    v796 = *((_QWORD *)&v795 + 1);
    if ( (_DWORD)v795 )
    {
      while ( (int)RtlUIntAdd(4LL, *v488, &v778) >= 0 )
      {
        v859 = (int)v778;
        if ( (int)RtlULongLongAdd(v489, (unsigned int)v778, &v796) < 0 )
          break;
        v488 = (unsigned int *)v796;
        if ( v490 + 1 >= (unsigned int)v795 )
          goto LABEL_714;
      }
LABEL_1058:
      v440 = v444;
      goto LABEL_1059;
    }
LABEL_714:
    v491 = RtlULongLongAdd(v488, 4LL, &v802);
    v2 = 0LL;
    if ( v491 < 0 || (unsigned __int64)(v492 + 3) > *((_QWORD *)&v795 + 1) + (unsigned __int64)DWORD1(v795) )
      goto LABEL_678;
    v493 = v802;
    *v492 = 8;
    *v493 = v874;
    LODWORD(v795) = v795 + 1;
LABEL_718:
    if ( v491 < 0 )
      goto LABEL_678;
    goto LABEL_719;
  }
  if ( (int)RtlUIntAdd(v479, 8LL, &v778) < 0 )
    goto LABEL_678;
  v859 = (int)v778;
  if ( (int)RtlUIntAdd(DWORD1(v795), (unsigned int)v778, (char *)&v795 + 4) < 0 )
    goto LABEL_678;
  LODWORD(v795) = v795 + 1;
LABEL_719:
  if ( (int)RtlUIntAdd(v479, v479, &v778) < 0 )
    goto LABEL_678;
  v851 = (int)v778;
  if ( (int)RtlUIntAdd(v494, 8LL, &v790) < 0 )
    goto LABEL_678;
  v851 = (int)v790;
  if ( (int)RtlUIntAdd(v495, (unsigned int)v790, &v778) < 0 )
    goto LABEL_678;
  v496 = (size_t)v2;
  v497 = (DirectUI *)(unsigned int)v2;
  v785 = (size_t)v2;
  v498 = v2;
  v849 = v2;
  v813 = v2;
  LODWORD(v790) = (_DWORD)v2;
  v807 = v2;
  v799 = (unsigned int)v2;
  k = v2;
  v808 = v2;
  v810 = (unsigned int)v2;
  v878 = __rdtsc();
  v804 = 8;
  v500 = RtlUIntAdd(8LL, DWORD1(v795), &v804);
  if ( v500 >= 0 )
  {
    v501 = (v804 + 7) & 0xFFFFFFF8;
    if ( v501 >= v804 )
    {
      v804 = (v804 + 7) & 0xFFFFFFF8;
      v502 = v501;
      v503 = GetProcessHeap();
      v504 = (char *)HeapAlloc(v503, 8u, v502);
      v2 = 0LL;
      v505 = v504;
      if ( v504 )
      {
        v783 = (SIZE_T)v504;
        *(_DWORD *)v504 = v795;
        v500 = RtlULongLongAdd(v504, 4LL, &v783);
        if ( v500 >= 0 )
        {
          v506 = v783;
          *(_DWORD *)v783 = DWORD1(v795);
          v500 = RtlULongLongAdd(v506, v499, &v783);
          if ( v500 >= 0 )
          {
            *(_QWORD *)&v505[v804 - 8] = v878;
            memcpy_0((void *)v783, *((const void **)&v795 + 1), DWORD1(v795));
            v497 = (DirectUI *)v804;
            v2 = 0LL;
            v785 = (size_t)v505;
            v505 = 0LL;
          }
        }
        if ( v505 )
        {
          v507 = GetProcessHeap();
          HeapFree(v507, 0, v505);
          v2 = 0LL;
        }
        v496 = v785;
      }
      else
      {
        v500 = -1073741801;
        v496 = (size_t)v498;
      }
    }
    else
    {
      v500 = -1073741675;
    }
  }
  v508 = v500 | 0x10000000;
  if ( v508 < 0 )
    goto LABEL_1013;
  v890 = (__int64 *)v2;
  v509 = v2;
  v892 = (__int64)v2;
  v894 = v2;
  v896 = (__int64)v2;
  v856 = v2;
  v884 = (SIZE_T)v2;
  v815 = v2;
  if ( v496 )
  {
    v828 = v497;
    if ( v497
      && (v796 = (SIZE_T)v497 + 8,
          v511 = DirectUI::HAlloc((DirectUI *)((char *)v497 + 8), v499),
          v2 = 0LL,
          (pcchLength = (size_t)v511) != 0) )
    {
      v512 = 0;
      v513 = 0LL;
      LOBYTE(v782) = 0;
      do
      {
        v512 ^= *(_BYTE *)(v513 + v496);
        ++v513;
      }
      while ( v513 < (unsigned __int64)v497 );
      LOBYTE(v782) = v512;
      v514 = -1;
      v515 = (unsigned __int8 *)v496;
      v789 = -1;
      LODWORD(dwBytes) = 0;
      LODWORD(v783) = 0;
      v516 = 0;
      v793 = 0;
      v517 = v511;
      v518 = (unsigned __int8)v497 & 7;
      if ( ((unsigned __int8)v497 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        LODWORD(v783) = 0;
        v519 = 0;
        v520 = 56;
        do
        {
          v521 = *v515;
          if ( v516 >= 4 )
          {
            v522 = v783;
            v519 |= v521 << v520;
          }
          else
          {
            v522 = (v521 << (v520 - 32)) | v783;
            LODWORD(v783) = v522;
          }
          ++v515;
          ++v516;
          v520 -= 8;
        }
        while ( v516 < v518 );
        LODWORD(dwBytes) = v519;
        v523 = v519 ^ 0x90DDC3B0;
        v516 = v522 ^ 0xE0E72D5C;
        v789 = v523;
        v793 = v522 ^ 0xE0E72D5C;
        v524 = 0;
        if ( ((unsigned __int8)v497 & 7) != 0 )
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
          v516 = v793;
          v523 = v789;
        }
        v525 = v518 - 4;
        if ( v518 - 4 <= 0 )
        {
          v789 = 0;
          v514 = 0;
          if ( v525 < 0 )
          {
            v516 = (unsigned int)v516 >> (-8 * v525) << (-8 * v525);
            v793 = v516;
          }
        }
        else
        {
          v514 = v523 >> (8 * (4 - v525)) << (8 * (4 - v525));
          v789 = v514;
        }
      }
      v526 = (unsigned __int64)v497 >> 3;
      if ( (unsigned __int64)v497 >> 3 )
      {
        v527 = dwBytes;
        v528 = v517 + 7;
        v529 = v783;
        v530 = v515 + 2;
        v531 = v526;
        do
        {
          v532 = *(v530 - 1) | (*(v530 - 2) << 8);
          v533 = v530[2] << 8;
          v534 = *v530;
          v530 += 8;
          v535 = *(v530 - 7) | ((v534 | (v532 << 8)) << 8);
          v536 = *(v530 - 3) | ((*(v530 - 4) | ((*(v530 - 5) | v533) << 8)) << 8);
          v537 = v536 ^ v514;
          v538 = v535 ^ (__ROR4__(v537, 5) + 18333 * __ROL4__(-1972736996 - v537, 11)) ^ v516;
          v539 = (47098 * (v538 ^ 0x479D)) ^ __ROR4__(v538, 1) ^ v537;
          v540 = __ROR4__(v539, 1) ^ (27676 * __ROL4__(v539 ^ 0x8A6A, 2)) ^ v538;
          v541 = (35434 * __ROL4__(v540 ^ 0xB7FA479D, 5) - (v540 >> 8)) ^ v539;
          v542 = (v541 >> 1) ^ (18333 * (v541 ^ 0x8A6A)) ^ v540;
          v543 = (v542 >> 2) ^ (47098 * __ROL4__(v542 - 18333, 5)) ^ v541;
          v544 = (__ROL4__(v543, 14) + 27676 * __ROL4__(v543 ^ 0xB7FA, 1)) ^ v542;
          v545 = v543 ^ (v544 - 35434) ^ 0xB7FA479D;
          v546 = (47098 * (__ROR4__(v545, 8) - 18333)) ^ v544;
          v547 = v546 ^ v545 ^ 0x3D902B81;
          v548 = __ROR4__(v547, 9) ^ (27676 * __ROR4__(-1208334435 - v547, 4)) ^ v546;
          v549 = ((v548 >> 13) + 35434 * __ROL4__(v548 ^ 0x479D, 6)) ^ v547;
          v550 = (v549 >> 15) ^ (18333 * __ROL4__(v549 - 27676, 3)) ^ (v549 + 1972718663) ^ v548;
          v551 = (47098 * (v550 - 27676) - (v550 >> 13)) ^ v549;
          v552 = __ROR4__(v551, 11) ^ (27676 * __ROR4__(-1208334435 - v551, 9)) ^ v550;
          v553 = (v552 + 1208299001) ^ v551;
          v554 = (18333 * (v553 ^ 0xB7FA) - __ROR4__(v553, 7)) ^ v552;
          v555 = (47098 * __ROL4__(v554 ^ 0x8A6A, 4) - __ROR4__(v554, 16)) ^ v553;
          v556 = (__ROR4__(v555, 4) + 27676 * __ROR4__(-1208334435 - v555, 10)) ^ v554;
          v557 = __ROR4__(v556, 9) ^ (35434 * __ROR4__(v556 + 1208334435, 4)) ^ v555;
          v558 = (18333 * __ROL4__(v557 ^ 0x8A6A6C1C, 8) - __ROL4__(v557, 2)) ^ v556;
          v559 = (47098 * __ROR4__(-1972736996 - v558, 11) - __ROR4__(v558, 12)) ^ v557;
          v560 = (v559 >> 8) ^ (27676 * (v559 ^ 0xB7FA)) ^ v558;
          v793 = v529 ^ v560;
          v529 = v535;
          v789 = v527 ^ v560 ^ v559 ^ 0x3D902B81;
          v527 = v536;
          *(v528 - 4) = v793;
          v793 = __ROR4__(v793, 8);
          *v528 = v789;
          v789 = __ROR4__(v789, 8);
          *(v528 - 5) = v793;
          v793 = __ROR4__(v793, 8);
          *(v528 - 1) = v789;
          v789 = __ROR4__(v789, 8);
          *(v528 - 6) = v793;
          v793 = __ROR4__(v793, 8);
          *(v528 - 2) = v789;
          v789 = __ROR4__(v789, 8);
          *(v528 - 7) = v793;
          *(v528 - 3) = v789;
          v528 += 8;
          v516 = __ROR4__(v793, 8);
          v514 = __ROR4__(v789, 8);
          v793 = v516;
          v789 = v514;
          --v531;
        }
        while ( v531 );
        v512 = v782;
        v4 = (unsigned int *)v812;
        v18 = v774;
        v509 = v815;
        v497 = v828;
      }
      v561 = (void *)pcchLength;
      *(_QWORD *)((char *)v497 + pcchLength) = v512;
      v562 = v796;
      v884 = v796;
      v856 = v561;
      v890 = &qword_180708968;
      v892 = 8LL;
      v896 = 160LL;
      v894 = (unsigned int *)xmmword_1807088C0;
      v563 = GetProcessHeap();
      v564 = HeapAlloc(v563, 8u, 0x30uLL);
      v2 = 0LL;
      v565 = v564;
      if ( v564 )
      {
        *v564 = v562;
        v566 = GetProcessHeap();
        v567 = HeapAlloc(v566, 8u, v562);
        v2 = 0LL;
        if ( !v567 )
          goto LABEL_766;
        *((_QWORD *)v565 + 1) = v567;
        memcpy_0(v567, v561, v562);
        v565[4] = 160;
        v568 = GetProcessHeap();
        v569 = HeapAlloc(v568, 8u, 0xA0uLL);
        v2 = 0LL;
        if ( !v569 )
          goto LABEL_766;
        *((_QWORD *)v565 + 3) = v569;
        *v569 = xmmword_1807088C0[0];
        v569[1] = xmmword_1807088C0[1];
        v569[2] = xmmword_1807088C0[2];
        v569[3] = xmmword_1807088C0[3];
        v569[4] = xmmword_1807088C0[4];
        v569[5] = xmmword_1807088C0[5];
        v569[6] = xmmword_1807088C0[6];
        v569[7] = xmmword_1807088C0[7];
        v569[8] = xmmword_1807088C0[8];
        v569[9] = xmmword_1807088C0[9];
        v565[8] = 8;
        v570 = GetProcessHeap();
        v571 = HeapAlloc(v570, 8u, 8uLL);
        v2 = 0LL;
        if ( v571 )
        {
          *((_QWORD *)v565 + 5) = v571;
          v509 = v565;
          *v571 = qword_180708968;
          v510 = 0;
          v565 = 0LL;
        }
        else
        {
LABEL_766:
          v510 = -1073741801;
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
          v2 = 0LL;
        }
      }
      else
      {
        v510 = -1073741801;
      }
      if ( v510 >= 0 )
      {
        v849 = v509;
        v509 = 0LL;
      }
    }
    else
    {
      v510 = -1073741823;
    }
    v579 = v856;
    if ( v856 )
    {
      v580 = GetProcessHeap();
      HeapFree(v580, 0, v579);
      v2 = 0LL;
      v856 = 0LL;
    }
    if ( v509 )
    {
      v581 = (void *)v509[1];
      if ( v581 )
      {
        v582 = GetProcessHeap();
        HeapFree(v582, 0, v581);
        v509[1] = 0LL;
      }
      v583 = (void *)v509[3];
      if ( v583 )
      {
        v584 = GetProcessHeap();
        HeapFree(v584, 0, v583);
        v509[3] = 0LL;
      }
      v585 = (void *)v509[5];
      if ( v585 )
      {
        v586 = GetProcessHeap();
        HeapFree(v586, 0, v585);
        v509[5] = 0LL;
      }
      v587 = GetProcessHeap();
      HeapFree(v587, 0, v509);
      v2 = 0LL;
    }
  }
  else
  {
    v510 = -1073741811;
  }
  v508 = v510 | 0x10000000;
  if ( v508 < 0 )
    goto LABEL_1012;
  v588 = (const void **)v849;
  LODWORD(dwBytes) = 4;
  v589 = RtlUIntAdd(4LL, *(unsigned int *)v849, &dwBytes);
  if ( v589 < 0
    || (v589 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v589 < 0)
    || (v589 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v588 + 4), &dwBytes), v589 < 0)
    || (v589 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v589 < 0) )
  {
    v590 = v818;
  }
  else
  {
    v589 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v588 + 8), &dwBytes);
    v590 = v818;
    if ( v589 >= 0 )
      v590 = dwBytes;
    v818 = v590;
  }
  if ( v589 >= 0 )
  {
    v591 = v590;
    v592 = GetProcessHeap();
    v593 = HeapAlloc(v592, 8u, v591);
    v2 = 0LL;
    v594 = v593;
    if ( v593 )
    {
      v783 = (SIZE_T)v593;
      *v593 = *(_DWORD *)v588;
      v589 = RtlULongLongAdd(v593, 4LL, &v783);
      if ( v589 >= 0 )
      {
        memcpy_0((void *)v783, v588[1], *(unsigned int *)v588);
        v595 = RtlULongLongAdd(v783, *(unsigned int *)v588, &v783);
        v2 = 0LL;
        v589 = v595;
        if ( v595 >= 0 )
        {
          v596 = v783;
          *(_DWORD *)v783 = *((_DWORD *)v588 + 4);
          v589 = RtlULongLongAdd(v596, 4LL, &v783);
          if ( v589 >= 0 )
          {
            memcpy_0((void *)v783, v588[3], *((unsigned int *)v588 + 4));
            v597 = RtlULongLongAdd(v783, *((unsigned int *)v588 + 4), &v783);
            v2 = 0LL;
            v589 = v597;
            if ( v597 >= 0 )
            {
              v598 = v783;
              *(_DWORD *)v783 = *((_DWORD *)v588 + 8);
              v589 = RtlULongLongAdd(v598, 4LL, &v783);
              if ( v589 >= 0 )
              {
                memcpy_0((void *)v783, v588[5], *((unsigned int *)v588 + 8));
                v599 = RtlULongLongAdd(v783, *((unsigned int *)v588 + 8), &v783);
                v2 = 0LL;
                v589 = v599;
                if ( v599 >= 0 )
                {
                  v813 = v594;
                  v594 = 0LL;
                  LODWORD(v790) = v818;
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
        v2 = 0LL;
      }
    }
    else
    {
      v589 = -1073741801;
    }
  }
  v508 = v589 | 0x10000000;
  if ( v508 < 0 )
    goto LABEL_1012;
  v601 = (unsigned int)v2;
  v898 = v2;
  v854 = (unsigned int)v2;
  v852 = (int)v2;
  v900 = v2;
  v819 = 8;
  v602 = RtlUIntAdd(8LL, (unsigned int)v778, &v819);
  v508 = v602 | 0x10000000;
  if ( v602 < 0 )
    goto LABEL_853;
  v604 = (v819 + 7) & 0xFFFFFFF8;
  if ( v604 >= v819 )
  {
    v844 = (v819 + 7) & 0xFFFFFFF8;
    v605 = RtlUIntAdd(v604, v603, &v844);
    v606 = v836;
    v508 = v605;
    if ( v605 >= 0 )
      v606 = v844;
    v836 = v606;
  }
  else
  {
    v508 = -1073741675;
  }
  if ( v508 < 0 )
    goto LABEL_1012;
  if ( *((unsigned int **)&v795 + 1) == v2 || (unsigned int)v795 <= 1 )
    goto LABEL_827;
  v607 = (unsigned int *)*((_QWORD *)&v795 + 1);
  v778 = (void *)*((_QWORD *)&v795 + 1);
  do
  {
    v608 = *v607;
    v508 = RtlULongLongAdd(v607, 4LL, &v778);
    if ( v508 < 0 )
      goto LABEL_828;
    v508 = RtlULongLongAdd(v778, v608, &v778);
    if ( v508 < 0 )
      goto LABEL_828;
    v607 = (unsigned int *)v778;
  }
  while ( v609 == -1 );
  v508 = RtlULongLongAdd(v778, 4LL, &v778);
  if ( v508 < 0 )
  {
LABEL_828:
    v2 = 0LL;
    goto LABEL_829;
  }
  v611 = (unsigned int *)v778;
  v852 = v610;
  if ( !v610 )
    v611 = 0LL;
  v2 = 0LL;
  v898 = v611;
LABEL_829:
  if ( v508 < 0 )
    goto LABEL_1012;
  if ( (unsigned int)v795 <= 2 )
  {
LABEL_827:
    v508 = -1073741811;
    goto LABEL_853;
  }
  v612 = (unsigned int *)*((_QWORD *)&v795 + 1);
  v778 = (void *)*((_QWORD *)&v795 + 1);
  do
  {
    v613 = *v612;
    v508 = RtlULongLongAdd(v612, 4LL, &v778);
    if ( v508 < 0 )
      goto LABEL_839;
    v508 = RtlULongLongAdd(v778, v613, &v778);
    if ( v508 < 0 )
      goto LABEL_839;
    v612 = (unsigned int *)v778;
  }
  while ( (unsigned int)(v615 + 1) < 2 );
  v508 = RtlULongLongAdd(v778, 4LL, &v778);
  if ( v508 < 0 )
  {
LABEL_839:
    v2 = 0LL;
    goto LABEL_840;
  }
  v617 = (unsigned int *)v778;
  v618 = v616 == 0;
  v601 = v616;
  v2 = 0LL;
  if ( v618 )
    v617 = 0LL;
  v854 = v601;
  v900 = v617;
LABEL_840:
  if ( v508 < 0 )
    goto LABEL_1012;
  LODWORD(dwBytes) = 4;
  v508 = RtlUIntAdd(4LL, v614, &dwBytes);
  if ( v508 < 0
    || (v508 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v508 < 0)
    || (v508 = RtlUIntAdd((unsigned int)dwBytes, v619, &dwBytes), v508 < 0)
    || (v508 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v508 < 0) )
  {
    v620 = v846;
  }
  else
  {
    v508 = RtlUIntAdd((unsigned int)dwBytes, v601, &dwBytes);
    v620 = v846;
    if ( v508 >= 0 )
      v620 = dwBytes;
    v846 = v620;
  }
  if ( v508 < 0 )
    goto LABEL_1012;
  if ( v620 > 0x400000 )
  {
    v508 = -2147418113;
    goto LABEL_1012;
  }
  v799 = v620;
LABEL_853:
  if ( v508 < 0 )
    goto LABEL_1012;
  v621 = v799;
  v622 = (int)v2;
  v623 = GetProcessHeap();
  v624 = HeapAlloc(v623, 8u, v621);
  v2 = 0LL;
  if ( v624 )
  {
    v625 = v624;
    v807 = v624;
  }
  else
  {
    v625 = v807;
    v622 = -1073741801;
  }
  v508 = v622 | 0x10000000;
  if ( v508 < 0 )
    goto LABEL_1012;
  if ( !v813 || !v625 )
  {
    v508 = -2147024809;
    goto LABEL_1012;
  }
  v914[0] = v813;
  v915 = (int)v790;
  v916 = v799;
  v914[1] = v625;
  v917 = 0;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v626 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v627 = ((__int64 (__fastcall *)(__int64, _QWORD *))v626)(134LL, v914);
    v628 = v799;
    v2 = 0LL;
    v508 = v627 | 0x10000000;
    if ( v627 >= 0 )
      v628 = v916;
    v799 = v628;
  }
  else
  {
    v629 = GetLastError();
    v2 = 0LL;
    v508 = v629;
    if ( v629 > 0 )
      v508 = (unsigned __int16)v629 | 0x80070000;
    if ( v508 >= 0 )
      v508 = -2147467259;
    v628 = v799;
  }
  if ( v508 == -805306333 )
  {
    v508 = -2147024774;
    goto LABEL_1012;
  }
  if ( v508 < 0 )
  {
LABEL_1012:
    v498 = k;
    goto LABEL_1013;
  }
  v630 = 0LL;
  if ( (unsigned int)v628 < 4 )
    goto LABEL_894;
  v631 = (unsigned int)*v625;
  v632 = v625 + 1;
  LODWORD(v778) = *v625;
  if ( v625 + 1 < v625 )
  {
LABEL_930:
    v644 = -1073741675;
    goto LABEL_931;
  }
  if ( (int)v628 - 4 < (unsigned int)v631 )
  {
LABEL_894:
    v644 = -1073741762;
    goto LABEL_931;
  }
  v633 = (_DWORD *)((char *)v632 + v631);
  pcchLength = v631;
  v783 = (SIZE_T)v632 + v631;
  if ( (_DWORD *)((char *)v632 + v631) < v632 )
    goto LABEL_930;
  if ( (unsigned int)v631 >= 0xFFFFFFFC )
    goto LABEL_929;
  if ( (unsigned int)(v628 - (v631 + 4)) < 4 )
    goto LABEL_895;
  v634 = (unsigned int)*v633;
  v635 = v633 + 1;
  LODWORD(v790) = *v633;
  if ( v633 + 1 < v633 )
    goto LABEL_929;
  v636 = v631 + 8;
  if ( (int)v631 + 8 < (unsigned int)(v631 + 4) )
    goto LABEL_929;
  if ( (unsigned int)v628 - v636 < (unsigned int)v634 )
    goto LABEL_895;
  v637 = (_DWORD *)((char *)v635 + v634);
  v796 = v634;
  if ( (_DWORD *)((char *)v635 + v634) < v635 )
    goto LABEL_929;
  v638 = v634 + v636;
  if ( (unsigned int)v634 + v636 < v636 )
    goto LABEL_929;
  if ( (unsigned int)v628 - v638 < 4 )
    goto LABEL_895;
  v639 = *v637;
  dwBytes = (SIZE_T)(v637 + 1);
  if ( v637 + 1 < v637 )
    goto LABEL_929;
  v640 = v638 + 4;
  if ( v638 + 4 < v638 )
    goto LABEL_929;
  if ( (unsigned int)v628 - v640 < (unsigned int)v639 )
  {
LABEL_895:
    v644 = -1073741762;
    goto LABEL_897;
  }
  if ( v640 + (unsigned int)v639 < v640 )
  {
LABEL_929:
    v2 = 0LL;
    goto LABEL_930;
  }
  if ( (_DWORD)v628 != v640 + (_DWORD)v639 || (unsigned int)(v639 + v634 + v631) + 12LL != (unsigned int)v628 )
    goto LABEL_895;
  v641 = GetProcessHeap();
  v642 = HeapAlloc(v641, 8u, 0x30uLL);
  v2 = 0LL;
  v643 = v642;
  if ( !v642 )
  {
    v644 = -1073741801;
    goto LABEL_920;
  }
  v644 = 0;
  if ( v807 == (LPVOID)-4LL )
  {
    *(_DWORD *)v642 = 0;
    v642[1] = 0LL;
LABEL_903:
    if ( v783 == -4LL )
    {
      *((_DWORD *)v643 + 4) = 0;
      v643[3] = 0LL;
    }
    else
    {
      *((_DWORD *)v643 + 4) = (_DWORD)v790;
      v649 = GetProcessHeap();
      v650 = HeapAlloc(v649, 8u, v796);
      v2 = 0LL;
      if ( !v650 )
        goto LABEL_901;
      v643[3] = v650;
      v644 = 0;
      memcpy_0(v650, (const void *)(v783 + 4), v796);
      v2 = 0LL;
    }
    if ( dwBytes )
    {
      *((_DWORD *)v643 + 8) = v639;
      v651 = GetProcessHeap();
      v652 = HeapAlloc(v651, 8u, v639);
      v2 = 0LL;
      if ( !v652 )
        goto LABEL_901;
      v643[5] = v652;
      v644 = 0;
      memcpy_0(v652, (const void *)dwBytes, v639);
      v2 = 0LL;
    }
    else
    {
      *((_DWORD *)v643 + 8) = 0;
      v643[5] = 0LL;
    }
    v630 = (unsigned int *)v643;
    v643 = 0LL;
  }
  else
  {
    *(_DWORD *)v642 = (_DWORD)v778;
    v647 = GetProcessHeap();
    v648 = HeapAlloc(v647, 8u, pcchLength);
    v2 = 0LL;
    if ( v648 )
    {
      v643[1] = v648;
      memcpy_0(v648, (char *)v807 + 4, pcchLength);
      v2 = 0LL;
      goto LABEL_903;
    }
LABEL_901:
    v644 = -1073741801;
  }
  if ( v643 )
  {
    v653 = (void *)v643[1];
    if ( v653 )
    {
      v654 = GetProcessHeap();
      HeapFree(v654, 0, v653);
      v643[1] = 0LL;
    }
    v655 = (void *)v643[3];
    if ( v655 )
    {
      v656 = GetProcessHeap();
      HeapFree(v656, 0, v655);
      v643[3] = 0LL;
    }
    v657 = (void *)v643[5];
    if ( v657 )
    {
      v658 = GetProcessHeap();
      HeapFree(v658, 0, v657);
      v643[5] = 0LL;
    }
    v659 = GetProcessHeap();
    HeapFree(v659, 0, v643);
    v2 = 0LL;
  }
LABEL_920:
  if ( v644 >= 0 )
  {
    k = v630;
    v630 = 0LL;
  }
  if ( v630 )
  {
    v660 = (void *)*((_QWORD *)v630 + 1);
    if ( v660 )
    {
      v661 = GetProcessHeap();
      HeapFree(v661, 0, v660);
      *((_QWORD *)v630 + 1) = 0LL;
    }
    v662 = (void *)*((_QWORD *)v630 + 3);
    if ( v662 )
    {
      v663 = GetProcessHeap();
      HeapFree(v663, 0, v662);
      *((_QWORD *)v630 + 3) = 0LL;
    }
    v664 = (void *)*((_QWORD *)v630 + 5);
    if ( v664 )
    {
      v645 = GetProcessHeap();
      HeapFree(v645, 0, v664);
      *((_QWORD *)v630 + 5) = 0LL;
    }
    v646 = GetProcessHeap();
    HeapFree(v646, 0, v630);
LABEL_897:
    v2 = 0LL;
  }
LABEL_931:
  v508 = v644 | 0x10000000;
  if ( v508 < 0 )
    goto LABEL_1012;
  v498 = k;
  v665 = 0LL;
  v832 = 0LL;
  v666 = 0;
  v876 = 0LL;
  LODWORD(v778) = 0;
  if ( !k )
  {
    v666 = -1073741811;
    goto LABEL_976;
  }
  v667 = *((_QWORD *)k + 1);
  pcchLength = v667;
  if ( !v667 )
  {
    v666 = -1073741811;
    goto LABEL_975;
  }
  if ( !*k )
  {
    v666 = -1073741811;
    v498 = k;
    goto LABEL_976;
  }
  v668 = *k;
  LODWORD(v790) = 0;
  if ( !v668 )
  {
LABEL_972:
    v666 = -1073741823;
    goto LABEL_973;
  }
  v669 = v668 - 8;
  v815 = (void *)v669;
  v670 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v669, v628);
  v2 = 0LL;
  v828 = v670;
  v672 = v670;
  if ( !v670 )
  {
    v665 = v832;
    goto LABEL_972;
  }
  LOBYTE(v671) = 0;
  LOBYTE(v782) = 0;
  v673 = (unsigned __int8 *)v667;
  v674 = v670;
  v675 = v669 & 7;
  if ( (v669 & 7) != 0 )
  {
    v786 = -1;
    v792 = 0;
    v676 = 0;
    v798 = 0;
    v677 = 0;
    LODWORD(v783) = 0;
    v678 = 56;
    do
    {
      v679 = *v673;
      if ( v677 >= 4 )
      {
        v680 = (v679 << v678) | v798;
        v798 = v680;
      }
      else
      {
        v680 = v798;
        v676 |= v679 << (v678 - 32);
      }
      ++v673;
      ++v677;
      v678 -= 8;
    }
    while ( v677 < v675 );
    v4 = (unsigned int *)v812;
    v681 = 0;
    LODWORD(v783) = v676;
    v682 = v676 ^ 0x9612A092;
    v683 = v680 ^ 0xEDC2E29B;
    v792 = v682;
    v786 = v680 ^ 0xEDC2E29B;
    if ( (v669 & 7) != 0 )
    {
      do
      {
        if ( v681 >= 4 )
        {
          v683 = __ROL4__(v683, 8);
          *(_BYTE *)v674 = v683;
        }
        else
        {
          v682 = __ROL4__(v682, 8);
          *(_BYTE *)v674 = v682;
        }
        v674 = (DirectUI *)((char *)v674 + 1);
        ++v681;
      }
      while ( v681 < v675 );
      v682 = v792;
      v683 = v786;
    }
    v684 = v675 - 4;
    if ( v675 - 4 > 0 )
    {
      v685 = v683 >> (8 * (4 - v684)) << (8 * (4 - v684));
      goto LABEL_957;
    }
    v685 = 0;
    v786 = 0;
    if ( v684 < 0 )
    {
      v682 = v682 >> (-8 * v684) << (-8 * v684);
      v792 = v682;
    }
  }
  else
  {
    LODWORD(v783) = 0;
    v685 = 0;
    v682 = 0;
    v792 = 0;
LABEL_957:
    v786 = v685;
  }
  v686 = v669 >> 3;
  if ( v669 >> 3 )
  {
    v687 = v783;
    v688 = (char *)v674 + 7;
    v689 = v798;
    v690 = v673 + 2;
    v691 = v686;
    do
    {
      v692 = *(v690 - 1) | (*(v690 - 2) << 8);
      v693 = v690[2] << 8;
      v694 = *v690;
      v690 += 8;
      v695 = *(v690 - 7) | ((v694 | (v692 << 8)) << 8);
      v696 = v695 ^ v682;
      v697 = *(v690 - 3) | ((*(v690 - 4) | ((*(v690 - 5) | v693) << 8)) << 8);
      v698 = v696 ^ v697 ^ v685 ^ 0xA1FA10AF;
      v699 = (__ROL4__(v698, 10) + 3869 * __ROL4__(v698 + 1510006862, 5)) ^ v696;
      v700 = (42495 * __ROR4__(v699 + 67440413, 9) - __ROL4__(v699, 2)) ^ v698;
      v701 = (8114 * (v700 - 3869) - (v700 >> 13)) ^ v699;
      v702 = (1029 * __ROL4__(v701 ^ 0xA5FF, 6) - __ROL4__(v701, 2)) ^ v700;
      v703 = (67440413 - (v702 ^ 0xA5FF1FB2)) ^ v701;
      v704 = (42495 * (v703 ^ 0xF1D)) ^ __ROR4__(v703, 6) ^ v702;
      v705 = (__ROL4__(v704, 2) + 8114 * __ROR4__(v704 + 67440413, 15)) ^ v703;
      v706 = (1029 * __ROR4__(v705 + 1510006862, 14) - __ROL4__(v705, 8)) ^ v704;
      v707 = __ROR4__(v706, 10) ^ (3869 * __ROR4__(v706 ^ 0xA5FF1FB2, 12)) ^ v705;
      v708 = (v707 >> 10) ^ (42495 * (v707 ^ 0x405)) ^ v706;
      v709 = (1029 * (__ROR4__(~v708, 5) + 8114)) ^ v707;
      v710 = v709 ^ v708 ^ 0xA1FA10AF;
      v711 = (__ROR4__(v710, 16) + 3869 * __ROL4__(v710 - 1510006862, 13)) ^ v709;
      v712 = (42495 * __ROR4__(v711 - 67440413, 6) - __ROR4__(v711, 4)) ^ v710;
      v713 = (8114 * __ROR4__(67440413 - v712, 8) - __ROR4__(v712, 10)) ^ v711;
      v714 = (1029 * (v713 ^ 0x1FB2) + __ROR4__(v713, 11)) ^ v712;
      v715 = v713 ^ (v714 - 3869) ^ 0xA5FF1FB2;
      v716 = (42495 * (v713 ^ (v714 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v715, 7) ^ v714;
      v717 = ((v716 >> 5) + 8114 * (v716 ^ 0xA5FF)) ^ v715;
      v718 = (1029 * (v717 ^ 0xF1D) - __ROR4__(v717, 11)) ^ v716;
      v719 = (__ROL4__(v718, 2) + 3869 * __ROR4__(v718 + 1510006862, 9)) ^ v717;
      v720 = (v719 >> 14) ^ (42495 * (v719 ^ 0xF1D)) ^ v718;
      v786 = v689 ^ v720;
      v689 = v697;
      v721 = v687 ^ (8114 * __ROL4__(v720 ^ 0x4050F1D, 5) - (v720 >> 2));
      v687 = v695;
      v792 = v721 ^ v719;
      *(v688 - 4) = v721 ^ v719;
      v792 = __ROR4__(v792, 8);
      *v688 = v786;
      v688 += 8;
      v786 = __ROR4__(v786, 8);
      *(v688 - 13) = v792;
      v792 = __ROR4__(v792, 8);
      *(v688 - 9) = v786;
      v786 = __ROR4__(v786, 8);
      *(v688 - 14) = v792;
      v792 = __ROR4__(v792, 8);
      *(v688 - 10) = v786;
      v786 = __ROR4__(v786, 8);
      *(v688 - 15) = v792;
      *(v688 - 11) = v786;
      v682 = __ROR4__(v792, 8);
      v685 = __ROR4__(v786, 8);
      v792 = v682;
      v786 = v685;
      --v691;
    }
    while ( v691 );
    v671 = (unsigned __int8)v782;
    v4 = (unsigned int *)v812;
    v18 = v774;
    v666 = (int)v778;
    v669 = (unsigned __int64)v815;
    v672 = v828;
  }
  v2 = 0LL;
  for ( j = 0LL; j < v669; ++j )
    LOBYTE(v671) = *((_BYTE *)v672 + j) ^ v671;
  if ( (unsigned __int8)v671 == *(_QWORD *)(v669 + pcchLength) )
  {
    v665 = v672;
    v876 = v669;
    v723 = (int)v790;
    v672 = 0LL;
    v832 = v665;
  }
  else
  {
    v665 = v832;
    v723 = -1073425151;
  }
  if ( v672 )
  {
    DirectUI::HFree(v672, (void *)v671);
    v665 = v832;
    v2 = 0LL;
  }
  if ( v723 < 0 )
    goto LABEL_972;
  v808 = v665;
  v665 = 0LL;
  v832 = 0LL;
  v810 = v876;
LABEL_973:
  if ( v665 )
  {
    v724 = GetProcessHeap();
    HeapFree(v724, 0, v665);
    v2 = 0LL;
    v832 = 0LL;
  }
LABEL_975:
  v498 = k;
LABEL_976:
  v508 = v666 | 0x10000000;
  if ( v508 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v812 = v808;
    if ( v810 >= 4 )
    {
      LODWORD(v790) = *(_DWORD *)v808;
      v726 = RtlULongLongAdd(v808, 4LL, &v812);
      if ( v726 < 0 )
        goto LABEL_1011;
      v726 = RtlUIntAdd(0LL, v725, &dwBytes);
      if ( v726 < 0 )
        goto LABEL_1011;
      if ( v810 - (unsigned int)dwBytes >= v728 )
      {
        v729 = *(unsigned int *)v812;
        v726 = RtlULongLongAdd(v812, v727, &v812);
        if ( v726 < 0 )
          goto LABEL_1011;
        v726 = RtlUIntAdd((unsigned int)dwBytes, v730, &dwBytes);
        if ( v726 < 0 )
          goto LABEL_1011;
        if ( v810 - (unsigned int)dwBytes >= (unsigned int)v729 )
        {
          v726 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v729, &dwBytes);
          if ( v726 < 0 )
            goto LABEL_1011;
          v733 = v812;
          if ( (unsigned __int64)v810 + v731 >= (unsigned __int64)v812 + v729
            && v731 + v810 - v729 - (unsigned __int64)v812 < 8 )
          {
            v798 = v732;
            v734 = (void *)v732;
            v796 = v732;
            v726 = v732;
            if ( !v812 )
              goto LABEL_1000;
            v726 = RtlULongLongAdd(v812, (unsigned int)v729, &v801);
            if ( v726 >= 0 )
            {
              v736 = v801;
              if ( (unsigned __int64)v733 < v801 )
              {
                while ( 1 )
                {
                  v726 = RtlULongLongAdd(v735, 4LL, &v801);
                  if ( v726 < 0 )
                    break;
                  if ( v801 > v738 )
                    goto LABEL_1003;
                  v739 = RtlUIntAdd(4LL, *v737, &v778);
                  v726 = v739;
                  if ( v739 >= 0 )
                    v741 = (unsigned int)v778;
                  v860 = v741;
                  if ( v739 < 0 )
                    break;
                  v726 = RtlULongLongAdd(v740, v741, &v815);
                  if ( v726 < 0 )
                    break;
                  v735 = v815;
                  if ( (unsigned __int64)v815 > v736 )
                    goto LABEL_1003;
                  ++v798;
                  if ( (unsigned __int64)v815 >= v736 )
                    goto LABEL_998;
                }
LABEL_1011:
                v508 = v726 | 0x10000000;
                v2 = 0LL;
                goto LABEL_1012;
              }
LABEL_998:
              if ( v735 != (void *)v736 )
              {
LABEL_1003:
                v726 = -1073741811;
                goto LABEL_1011;
              }
              v734 = (void *)v796;
LABEL_1000:
              if ( (_DWORD)v729 )
              {
                v742 = GetProcessHeap();
                v734 = HeapAlloc(v742, 8u, v729);
                v796 = (SIZE_T)v734;
                if ( !v734 )
                {
                  v726 = -1073741801;
                  goto LABEL_1008;
                }
                v726 = 0;
              }
              if ( v733 )
              {
                memcpy_0(v734, v733, v729);
                v734 = (void *)v796;
              }
              *((_QWORD *)&v833 + 1) = v734;
              *(_QWORD *)&v833 = __PAIR64__(v729, v798);
            }
LABEL_1008:
            if ( v726 < 0 || (_DWORD)v790 == (_DWORD)v833 )
              goto LABEL_1011;
          }
        }
      }
    }
    v726 = -1073741762;
    goto LABEL_1011;
  }
LABEL_1013:
  v743 = (void *)v785;
  if ( v785 )
  {
    v744 = GetProcessHeap();
    HeapFree(v744, 0, v743);
    v2 = 0LL;
  }
  v745 = v849;
  if ( v849 )
  {
    v746 = (void *)*((_QWORD *)v849 + 1);
    if ( v746 )
    {
      v747 = GetProcessHeap();
      HeapFree(v747, 0, v746);
      v745[1] = 0LL;
    }
    v748 = (void *)v745[3];
    if ( v748 )
    {
      v749 = GetProcessHeap();
      HeapFree(v749, 0, v748);
      v745[3] = 0LL;
    }
    v750 = (void *)v745[5];
    if ( v750 )
    {
      v751 = GetProcessHeap();
      HeapFree(v751, 0, v750);
      v745[5] = 0LL;
    }
    v752 = GetProcessHeap();
    HeapFree(v752, 0, v745);
    v2 = 0LL;
    v849 = 0LL;
  }
  v753 = v813;
  if ( v813 )
  {
    v754 = GetProcessHeap();
    HeapFree(v754, 0, v753);
    v2 = 0LL;
  }
  v755 = v807;
  if ( v807 )
  {
    v756 = GetProcessHeap();
    HeapFree(v756, 0, v755);
    v2 = 0LL;
  }
  if ( v498 )
  {
    v757 = (void *)*((_QWORD *)v498 + 1);
    if ( v757 )
    {
      v758 = GetProcessHeap();
      HeapFree(v758, 0, v757);
      *((_QWORD *)v498 + 1) = 0LL;
    }
    v759 = (void *)*((_QWORD *)v498 + 3);
    if ( v759 )
    {
      v760 = GetProcessHeap();
      HeapFree(v760, 0, v759);
      *((_QWORD *)v498 + 3) = 0LL;
    }
    v761 = (void *)*((_QWORD *)v498 + 5);
    if ( v761 )
    {
      v762 = GetProcessHeap();
      HeapFree(v762, 0, v761);
      *((_QWORD *)v498 + 5) = 0LL;
    }
    v763 = GetProcessHeap();
    HeapFree(v763, 0, v498);
    v2 = 0LL;
  }
  v764 = v808;
  if ( v808 )
  {
    v765 = GetProcessHeap();
    HeapFree(v765, 0, v764);
    v2 = 0LL;
  }
  if ( v508 >= 0 && (_DWORD)v833 && (v766 = (unsigned int *)*((_QWORD *)&v833 + 1)) != 0LL )
  {
    pcchLength = *((_QWORD *)&v833 + 1);
    if ( (int)RtlULongLongAdd(*((_QWORD *)&v833 + 1), 4LL, &pcchLength) >= 0 )
    {
      v770 = (int *)pcchLength;
      v886 = v768;
      if ( !v768 )
        v770 = 0LL;
      v922 = v770;
      if ( v768 == (_DWORD)v769 )
      {
        v830 = *v770;
        v2 = 0LL;
        if ( v830 >= 0 && v767 > 1 )
        {
          for ( k = v766; (int)RtlULongLongAdd(v766, v769, &k) >= 0 && (int)RtlULongLongAdd(k, *v766, &k) >= 0; v766 = k )
          {
            if ( v771 != -1 )
            {
              if ( (int)RtlULongLongAdd(k, v769, &k) >= 0 )
              {
                v773 = k;
                v882 = v772;
                if ( !v772 )
                  v773 = v2;
                v923 = v773;
                if ( v772 == 8 )
                  v924 = *(_QWORD *)v773;
              }
              goto LABEL_1056;
            }
          }
        }
        goto LABEL_1056;
      }
    }
    v440 = v779;
LABEL_1059:
    v2 = 0LL;
  }
  else
  {
LABEL_1056:
    v440 = v779;
  }
LABEL_679:
  v441 = v780;
LABEL_680:
  v473 = (void *)*((_QWORD *)&v795 + 1);
  *(_QWORD *)&v795 = 0LL;
  if ( *((_QWORD *)&v795 + 1) )
  {
    v474 = GetProcessHeap();
    HeapFree(v474, 0, v473);
    v2 = 0LL;
    *((_QWORD *)&v795 + 1) = 0LL;
  }
  v475 = (void *)*((_QWORD *)&v833 + 1);
  *(_QWORD *)&v833 = 0LL;
  if ( *((_QWORD *)&v833 + 1) )
  {
    v476 = GetProcessHeap();
    HeapFree(v476, 0, v475);
    v2 = 0LL;
    *((_QWORD *)&v833 + 1) = 0LL;
  }
  if ( v440 )
  {
    v477 = GetProcessHeap();
    HeapFree(v477, 0, v440);
    v2 = 0LL;
  }
  if ( v441 )
  {
    v478 = GetProcessHeap();
    HeapFree(v478, 0, v441);
    v2 = 0LL;
  }
LABEL_453:
  v5 = v2;
  v372 = v842;
  v911 = v838;
  v840 = v4;
LABEL_454:
  if ( v5 != v2 )
  {
    LocalFree(v5);
    v4 = v840;
    v2 = 0LL;
  }
  if ( v18 < (int)v2 )
  {
    switch ( v18 )
    {
      case -805306316:
        v18 = -1073418222;
        goto LABEL_459;
      case -805306139:
      case -1073425151:
        v18 = -1073418201;
        break;
      case -805306306:
        v18 = -1073418200;
        goto LABEL_459;
    }
    goto LABEL_1070;
  }
LABEL_457:
  if ( v372 == 4 )
  {
    v18 = v864;
    v926 = *v4;
    goto LABEL_459;
  }
LABEL_1072:
  v18 = -1073418210;
LABEL_459:
  if ( v4 != v2 )
  {
    LocalFree(v4);
    LODWORD(v2) = 0;
    v840 = 0LL;
  }
  v373 = v925;
  v374 = (char)v2;
  v375 = (char)v2;
  if ( v18 >= (int)v2 )
    v373 = v926;
  v376 = (unsigned int)v2;
  v925 = v373;
  if ( v18 >= (int)v2 && v373 - 1 <= 3 )
  {
    v374 = 1;
    LicensePolicyValueDWORD = CDesktopWatermark::s_GetLicensePolicyValueDWORD(
                                &v925,
                                L"Security-SPP-Reserved-TBLRemainingTime");
    LOWORD(v2) = 0;
    if ( LicensePolicyValueDWORD >= 0 )
    {
      if ( v925 )
      {
        v376 = v925;
        v379 = CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v925, L"Security-SPP-Reserved-TBLState");
        LOWORD(v2) = 0;
        if ( v379 >= 0 )
        {
          if ( v925 == 3 )
            v375 = 1;
          v374 = v925 != 1;
        }
        v3 = 0;
      }
    }
  }
  v377 = lpBuffer;
  *lpBuffer = (unsigned __int16)v2;
  if ( v374 != (_BYTE)v2 )
  {
    if ( v3 == (_BYTE)v2 )
    {
      v380 = v375 != 0;
      if ( v376 >= 0x5A0 )
      {
        v381 = 33113;
        v382 = (v376 + 720) / 0x5A0;
      }
      else
      {
        v381 = 33114;
        v382 = v376 / 0x3C;
      }
      Buffer[0] = (unsigned __int16)v2;
      LoadStringW(g_hinst, v380 + 33115, Buffer, 128);
      v927[0] = 0;
      LoadStringW(g_hinst, v381, v927, 128);
      StringCchPrintfW(v377, 0x80uLL, Buffer, v382, v927);
    }
    else
    {
      LoadStringW(g_hinst, 0x8158u, v377, 128);
    }
  }
}
