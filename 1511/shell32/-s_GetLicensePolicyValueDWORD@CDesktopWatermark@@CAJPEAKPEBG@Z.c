/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180058108
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800585FC (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1804A98F0 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804A99A4 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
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
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v3; // rdi
  int v4; // ebx
  HLOCAL v6; // rax
  int v7; // edi
  unsigned int *v8; // r14
  void *v9; // rsi
  HANDLE ProcessHeap; // rax
  unsigned int *v11; // rax
  unsigned int *v12; // r11
  unsigned int *v13; // r15
  size_t v14; // rsi
  HANDLE v15; // rax
  void *v16; // rax
  void *v17; // r12
  unsigned int v18; // r14d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  int v22; // eax
  unsigned int v23; // r10d
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  unsigned int v27; // r10d
  int v28; // eax
  int v29; // r9d
  int v30; // eax
  unsigned int v31; // r10d
  int v32; // eax
  size_t v33; // rdx
  int v34; // r9d
  int v35; // eax
  unsigned int v36; // r10d
  int v37; // eax
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // eax
  int v41; // r9d
  int v42; // eax
  unsigned int v43; // r10d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // ebx
  HANDLE v47; // rax
  LPVOID v48; // rax
  size_t v49; // rdx
  _DWORD *v50; // r9
  _DWORD *v51; // rcx
  int v52; // eax
  unsigned int *v53; // r9
  int v54; // eax
  __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  int v58; // eax
  _DWORD *v59; // r9
  void *v60; // rcx
  __int64 v61; // r12
  int v62; // eax
  unsigned int *v63; // r9
  int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  int v69; // eax
  unsigned int *v70; // r9
  void *v71; // rcx
  int v72; // eax
  unsigned int *v73; // r9
  int v74; // eax
  __int64 v75; // r9
  unsigned int v76; // r10d
  int v77; // r11d
  int v78; // eax
  _DWORD *v79; // r9
  void *v80; // rbx
  HANDLE v81; // rax
  void *v82; // rbx
  HANDLE v83; // rax
  HANDLE v84; // rax
  HANDLE v85; // rax
  unsigned int *v86; // r14
  void *v87; // r13
  HANDLE v88; // rax
  unsigned int *v89; // rax
  unsigned int *v90; // r15
  size_t v91; // rsi
  HANDLE v92; // rax
  void *v93; // rax
  void *v94; // r12
  unsigned int v95; // r14d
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
  _QWORD *v111; // rax
  int v112; // eax
  __int64 v113; // rdx
  int v114; // ebx
  unsigned int *v115; // r9
  int v116; // eax
  __int64 v117; // r9
  unsigned int v118; // r10d
  _DWORD *v119; // r9
  __int64 v120; // r11
  void *v121; // rcx
  int v122; // eax
  __int64 v123; // rdx
  unsigned int *v124; // r9
  int v125; // eax
  __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  int v129; // eax
  _DWORD *v130; // r9
  _DWORD *v131; // rcx
  int v132; // eax
  __int64 v133; // rdx
  unsigned int *v134; // r9
  int v135; // eax
  __int64 v136; // r9
  unsigned int v137; // r10d
  int v138; // r11d
  int v139; // eax
  _DWORD *v140; // r9
  _DWORD *v141; // rcx
  int v142; // eax
  __int64 v143; // rcx
  unsigned int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  unsigned int v147; // r9d
  int v148; // eax
  unsigned int v149; // r9d
  int v150; // eax
  unsigned int v151; // r9d
  int v152; // eax
  unsigned int v153; // r9d
  int v154; // eax
  unsigned int v155; // r9d
  int v156; // eax
  unsigned __int8 *v157; // r13
  unsigned __int64 v158; // r14
  int v159; // r15d
  unsigned int *v160; // r12
  unsigned __int64 v161; // rdx
  int v162; // edi
  unsigned int v163; // eax
  unsigned int v164; // ebx
  HANDLE v165; // rax
  char *v166; // rax
  char *v167; // rbx
  size_t v168; // rcx
  HANDLE v169; // rax
  _QWORD *v170; // rsi
  int v171; // edi
  void *v172; // rax
  _BYTE *v173; // r12
  unsigned __int8 v174; // al
  unsigned __int64 k; // rcx
  int v176; // edi
  signed int v177; // ebx
  unsigned __int8 *v178; // r9
  _BYTE *v179; // r10
  int v180; // r13d
  signed int v181; // r8d
  int v182; // edi
  char v183; // r11
  int v184; // edx
  int v185; // ecx
  unsigned int v186; // edi
  int v187; // edx
  unsigned __int64 v188; // r15
  int v189; // esi
  _BYTE *v190; // r12
  unsigned __int8 *v191; // r14
  int v192; // r11d
  int v193; // r10d
  int v194; // ecx
  int v195; // r11d
  int v196; // r10d
  int v197; // edi
  int v198; // ebx
  int v199; // edi
  unsigned int v200; // ebx
  unsigned int v201; // edi
  unsigned int v202; // ebx
  int v203; // edi
  int v204; // ebx
  unsigned int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  unsigned int v208; // ebx
  unsigned int v209; // r9d
  unsigned int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  unsigned int v219; // r9d
  int v220; // ebx
  unsigned int v221; // edi
  HANDLE v222; // rax
  _DWORD *v223; // rax
  _DWORD *v224; // rbx
  HANDLE v225; // rax
  void *v226; // rax
  HANDLE v227; // rax
  _OWORD *v228; // rax
  HANDLE v229; // rax
  _QWORD *v230; // rax
  void *v231; // r14
  HANDLE v232; // rax
  void *v233; // r14
  HANDLE v234; // rax
  void *v235; // r14
  HANDLE v236; // rax
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  HANDLE v246; // rax
  const void **v247; // rsi
  int v248; // edi
  unsigned int v249; // eax
  unsigned int v250; // ebx
  HANDLE v251; // rax
  _DWORD *v252; // rax
  void *v253; // rbx
  int v254; // eax
  void *v255; // rcx
  int v256; // eax
  void *v257; // rcx
  int v258; // eax
  HANDLE v259; // rax
  unsigned int v260; // ebx
  int v261; // eax
  unsigned int v262; // ecx
  unsigned int v263; // eax
  int v264; // eax
  unsigned int v265; // r9d
  unsigned int *v266; // rcx
  unsigned int v267; // esi
  int v268; // r10d
  int v269; // r10d
  unsigned int *v270; // rax
  unsigned int *v271; // rcx
  unsigned int v272; // esi
  unsigned int v273; // r9d
  int v274; // r10d
  unsigned int v275; // r10d
  void *v276; // rax
  unsigned int v277; // r11d
  int v278; // eax
  unsigned int v279; // eax
  unsigned int v280; // ebx
  int v281; // edi
  HANDLE v282; // rax
  unsigned int *v283; // rax
  FARPROC v284; // rax
  int v285; // eax
  unsigned __int64 v286; // rdx
  signed int v287; // eax
  _QWORD *v288; // rsi
  SIZE_T v289; // r15
  char *v290; // r13
  unsigned int *v291; // r8
  SIZE_T v292; // r12
  unsigned int *v293; // r9
  unsigned int v294; // r8d
  unsigned int *v295; // rcx
  unsigned int v296; // r9d
  SIZE_T v297; // r14
  unsigned int v298; // ecx
  HANDLE v299; // rax
  _QWORD *v300; // rax
  _QWORD *v301; // rbx
  int v302; // edi
  HANDLE v303; // rax
  void *v304; // rax
  void *v305; // r15
  HANDLE v306; // rax
  void *v307; // rax
  void *v308; // r15
  HANDLE v309; // rax
  void *v310; // rax
  void *v311; // r14
  HANDLE v312; // rax
  void *v313; // r14
  HANDLE v314; // rax
  void *v315; // r14
  HANDLE v316; // rax
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  HANDLE v324; // rax
  int v325; // edi
  unsigned __int8 *v326; // rsi
  unsigned __int64 v327; // r14
  void *v328; // rax
  unsigned __int64 v329; // rdx
  DirectUI *v330; // r15
  unsigned __int8 v331; // al
  unsigned __int8 *v332; // r9
  DirectUI *v333; // r10
  unsigned int v334; // esi
  int v335; // ebx
  int v336; // r8d
  int v337; // r13d
  char v338; // r11
  int v339; // edx
  unsigned int v340; // ebx
  int v341; // ecx
  unsigned __int64 v342; // r12
  int v343; // eax
  _BYTE *v344; // r15
  unsigned __int8 *v345; // r14
  int v346; // r11d
  int v347; // r10d
  int v348; // ecx
  int v349; // r11d
  int v350; // esi
  int v351; // r10d
  unsigned int v352; // ebx
  int v353; // esi
  unsigned int v354; // ebx
  int v355; // esi
  int v356; // ebx
  unsigned int v357; // esi
  int v358; // ebx
  int v359; // esi
  int v360; // ebx
  unsigned int v361; // esi
  int v362; // ebx
  int v363; // esi
  unsigned int v364; // ebx
  int v365; // esi
  int v366; // ebx
  int v367; // esi
  int v368; // ebx
  unsigned int v369; // r9d
  unsigned int v370; // ebx
  int v371; // r9d
  int v372; // ebx
  unsigned int v373; // r9d
  unsigned int v374; // ebx
  unsigned __int64 m; // rcx
  DirectUI *v376; // rbx
  int v377; // esi
  HANDLE v378; // rax
  int v379; // r13d
  __int64 v380; // rdx
  int v381; // edi
  __int64 v382; // rdx
  unsigned int v383; // r10d
  SIZE_T v384; // r14
  __int64 v385; // rdx
  __int64 v386; // r9
  const void *v387; // rbx
  unsigned int *v388; // r15
  unsigned int v389; // r12d
  void *v390; // r9
  size_t v391; // r11
  unsigned int *v392; // r9
  size_t v393; // r11
  int v394; // eax
  __int64 v395; // r9
  unsigned int v396; // r10d
  HANDLE v397; // rax
  unsigned int *v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  _QWORD *v401; // rsi
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  _QWORD *v413; // rsi
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  int v423; // r9d
  int *v424; // rax
  void *v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r9d
  _QWORD *v429; // rax
  void *v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r9d
  _DWORD *v434; // rax
  void *v435; // rcx
  unsigned int v436; // r10d
  int v437; // r9d
  int v438; // r10d
  void *v439; // r11
  unsigned int *v440; // rcx
  unsigned int v441; // ebx
  int v442; // r9d
  int v443; // r9d
  unsigned int *v444; // rax
  unsigned int v445; // ebx
  unsigned int *v446; // rcx
  unsigned int v447; // esi
  unsigned int v448; // r10d
  const void *v449; // r11
  int v450; // r9d
  int v451; // r9d
  _DWORD *v452; // rax
  int v453; // ecx
  unsigned int *v454; // r9
  __int64 v455; // r9
  int v456; // r10d
  int v457; // ebx
  _DWORD *v458; // r9
  void *v459; // rcx
  unsigned int *v460; // r9
  __int64 v461; // r9
  int v462; // r10d
  int v463; // ebx
  unsigned int *v464; // r9
  void *v465; // rcx
  unsigned int *v466; // r9
  __int64 v467; // r9
  int v468; // r10d
  int v469; // eax
  _DWORD *v470; // r9
  _QWORD *v471; // rcx
  __int64 v472; // rcx
  unsigned int v473; // r9d
  size_t v474; // rbx
  unsigned __int64 v475; // r15
  int v476; // r13d
  unsigned int *v477; // r12
  unsigned __int64 v478; // rdx
  int v479; // esi
  unsigned int v480; // eax
  unsigned int v481; // ebx
  HANDLE v482; // rax
  char *v483; // rax
  char *v484; // rbx
  void *v485; // rcx
  HANDLE v486; // rax
  int v487; // esi
  _QWORD *v488; // r14
  int v489; // esi
  void *v490; // rax
  _BYTE *v491; // r12
  unsigned __int8 v492; // al
  unsigned __int64 v493; // rcx
  int v494; // esi
  unsigned __int8 *v495; // r10
  signed int v496; // ebx
  _BYTE *v497; // r9
  signed int v498; // r8d
  int v499; // esi
  int v500; // r13d
  char v501; // r11
  int v502; // edx
  unsigned int v503; // esi
  int v504; // ecx
  int v505; // edx
  unsigned __int64 v506; // r13
  int v507; // r14d
  _BYTE *v508; // r15
  int v509; // r12d
  unsigned __int8 *v510; // rax
  int v511; // r11d
  int v512; // ecx
  int v513; // r10d
  int v514; // r10d
  int v515; // esi
  int v516; // ebx
  int v517; // esi
  unsigned int v518; // ebx
  unsigned int v519; // esi
  unsigned int v520; // ebx
  int v521; // esi
  int v522; // ebx
  unsigned int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  unsigned int v526; // ebx
  unsigned int v527; // r9d
  unsigned int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  int v534; // ebx
  int v535; // r9d
  int v536; // ebx
  unsigned int v537; // r9d
  int v538; // ebx
  unsigned int v539; // esi
  HANDLE v540; // rax
  _DWORD *v541; // rax
  _DWORD *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rax
  HANDLE v545; // rax
  _OWORD *v546; // rax
  HANDLE v547; // rax
  _QWORD *v548; // rax
  void *v549; // r15
  HANDLE v550; // rax
  void *v551; // r15
  HANDLE v552; // rax
  void *v553; // r15
  HANDLE v554; // rax
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  HANDLE v564; // rax
  const void **v565; // r14
  unsigned int v566; // ecx
  int v567; // esi
  unsigned int v568; // eax
  unsigned int v569; // ebx
  HANDLE v570; // rax
  _DWORD *v571; // rax
  void *v572; // rbx
  int v573; // eax
  void *v574; // rcx
  int v575; // eax
  void *v576; // rcx
  int v577; // eax
  HANDLE v578; // rax
  unsigned int v579; // ebx
  int v580; // eax
  unsigned int v581; // ecx
  unsigned int v582; // eax
  int v583; // eax
  unsigned int v584; // r9d
  unsigned int *v585; // rcx
  unsigned int v586; // r14d
  int v587; // r10d
  int v588; // r10d
  unsigned int *v589; // rax
  unsigned int *v590; // rcx
  unsigned int v591; // r14d
  unsigned int v592; // r9d
  int v593; // r10d
  unsigned int v594; // r10d
  void *v595; // rax
  unsigned int v596; // ecx
  unsigned int v597; // r11d
  int v598; // eax
  unsigned int v599; // eax
  unsigned int v600; // ebx
  int v601; // esi
  HANDLE v602; // rax
  unsigned int *v603; // rax
  FARPROC ProcAddress; // rax
  int v605; // eax
  unsigned __int64 v606; // rdx
  signed int LastError; // eax
  _QWORD *v608; // r14
  SIZE_T v609; // r13
  unsigned int *v610; // rcx
  unsigned int *v611; // r9
  SIZE_T v612; // r12
  unsigned int *v613; // rcx
  unsigned int v614; // r9d
  unsigned int *v615; // r10
  unsigned int v616; // r8d
  SIZE_T v617; // r15
  unsigned int v618; // ecx
  HANDLE v619; // rax
  _QWORD *v620; // rax
  _QWORD *v621; // rbx
  int v622; // esi
  HANDLE v623; // rax
  void *v624; // rax
  const void *v625; // r13
  HANDLE v626; // rax
  void *v627; // rax
  void *v628; // r12
  HANDLE v629; // rax
  void *v630; // rax
  void *v631; // r15
  HANDLE v632; // rax
  void *v633; // r15
  HANDLE v634; // rax
  void *v635; // r15
  HANDLE v636; // rax
  HANDLE v637; // rax
  void *v638; // rbx
  HANDLE v639; // rax
  void *v640; // rbx
  HANDLE v641; // rax
  void *v642; // rbx
  HANDLE v643; // rax
  HANDLE v644; // rax
  DirectUI *v645; // rbx
  int v646; // esi
  unsigned __int8 *v647; // r14
  __int64 v648; // r12
  unsigned __int64 v649; // r12
  DirectUI *v650; // rax
  unsigned __int64 v651; // rdx
  DirectUI *v652; // r15
  unsigned __int8 v653; // al
  unsigned __int8 *v654; // r10
  DirectUI *v655; // r9
  int v656; // r13d
  int v657; // r8d
  int v658; // ebx
  char v659; // r14
  int v660; // edx
  unsigned int v661; // ebx
  unsigned int v662; // r14d
  int v663; // ecx
  int v664; // ebx
  unsigned __int64 v665; // rcx
  int v666; // esi
  _BYTE *v667; // r15
  unsigned __int8 *v668; // r12
  unsigned __int64 v669; // rax
  int v670; // r11d
  int v671; // r10d
  int v672; // ecx
  int v673; // r11d
  int v674; // r14d
  int v675; // r10d
  unsigned int v676; // ebx
  int v677; // r14d
  unsigned int v678; // ebx
  int v679; // r14d
  int v680; // ebx
  unsigned int v681; // r14d
  int v682; // ebx
  int v683; // r14d
  int v684; // ebx
  unsigned int v685; // r14d
  int v686; // ebx
  int v687; // r14d
  unsigned int v688; // ebx
  int v689; // r14d
  int v690; // ebx
  int v691; // r14d
  int v692; // ebx
  unsigned int v693; // r9d
  unsigned int v694; // ebx
  int v695; // r9d
  int v696; // ebx
  unsigned int v697; // r9d
  unsigned int v698; // ebx
  unsigned __int64 j; // rcx
  int v700; // r14d
  HANDLE v701; // rax
  __int64 v702; // rdx
  int v703; // esi
  __int64 v704; // rdx
  SIZE_T v705; // r15
  __int64 v706; // rdx
  __int64 v707; // r9
  void *v708; // rbx
  unsigned int *v709; // r12
  unsigned int v710; // r13d
  char *v711; // r9
  size_t v712; // r11
  unsigned int *v713; // r9
  size_t v714; // r11
  int v715; // eax
  __int64 v716; // r9
  unsigned int v717; // r10d
  HANDLE v718; // rax
  unsigned int *v719; // rax
  void *v720; // r14
  HANDLE v721; // rax
  _QWORD *v722; // r14
  void *v723; // rbx
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  _QWORD *v734; // r14
  void *v735; // rbx
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  HANDLE v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  unsigned int *v744; // rbx
  int v745; // edx
  unsigned int v746; // r9d
  int v747; // r10d
  int *v748; // rax
  int v749; // r9d
  int v750; // r9d
  _QWORD *v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  HANDLE v756; // rax
  HANDLE v757; // rax
  int v758; // ebx
  SIZE_T dwBytes; // [rsp+20h] [rbp-E0h] BYREF
  void *i; // [rsp+28h] [rbp-D8h] BYREF
  void *v761; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int *v762; // [rsp+38h] [rbp-C8h]
  void *v763; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v764; // [rsp+48h] [rbp-B8h]
  size_t v765; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v766; // [rsp+58h] [rbp-A8h] BYREF
  int v767; // [rsp+68h] [rbp-98h]
  int v768; // [rsp+6Ch] [rbp-94h]
  int v769; // [rsp+70h] [rbp-90h]
  int v770; // [rsp+74h] [rbp-8Ch]
  unsigned int v771; // [rsp+78h] [rbp-88h]
  unsigned int v772; // [rsp+7Ch] [rbp-84h]
  unsigned int v773; // [rsp+80h] [rbp-80h]
  int v774; // [rsp+84h] [rbp-7Ch]
  __int128 v775; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+98h] [rbp-68h] BYREF
  void *v777; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v778; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v779; // [rsp+B0h] [rbp-50h]
  unsigned int v780; // [rsp+B4h] [rbp-4Ch]
  unsigned int v781; // [rsp+B8h] [rbp-48h]
  void *v782; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v783; // [rsp+C8h] [rbp-38h]
  unsigned int v784; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v785; // [rsp+D0h] [rbp-30h] BYREF
  char *v786; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v787; // [rsp+E0h] [rbp-20h]
  __int128 v788; // [rsp+E8h] [rbp-18h]
  LPVOID v789; // [rsp+F8h] [rbp-8h]
  unsigned int v790; // [rsp+100h] [rbp+0h]
  int v791; // [rsp+104h] [rbp+4h]
  unsigned __int8 *v792; // [rsp+108h] [rbp+8h]
  int v793; // [rsp+110h] [rbp+10h]
  unsigned int v794; // [rsp+114h] [rbp+14h]
  unsigned int v795; // [rsp+118h] [rbp+18h]
  int v796; // [rsp+11Ch] [rbp+1Ch]
  int v797; // [rsp+120h] [rbp+20h]
  unsigned int v798; // [rsp+124h] [rbp+24h]
  unsigned int v799; // [rsp+128h] [rbp+28h]
  int v800; // [rsp+12Ch] [rbp+2Ch]
  int v801; // [rsp+130h] [rbp+30h]
  LPVOID v802; // [rsp+138h] [rbp+38h]
  unsigned int v803; // [rsp+140h] [rbp+40h]
  LPVOID v804; // [rsp+148h] [rbp+48h]
  unsigned int v805; // [rsp+150h] [rbp+50h]
  unsigned int v806; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v807; // [rsp+158h] [rbp+58h] BYREF
  int v808; // [rsp+15Ch] [rbp+5Ch]
  DirectUI *v809; // [rsp+160h] [rbp+60h]
  DirectUI *v810; // [rsp+168h] [rbp+68h]
  __int128 v811; // [rsp+170h] [rbp+70h]
  int v812; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v813; // [rsp+188h] [rbp+88h]
  int v814; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v815; // [rsp+198h] [rbp+98h] BYREF
  int v816; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v817; // [rsp+1A0h] [rbp+A0h]
  int v818; // [rsp+1A8h] [rbp+A8h] BYREF
  int v819; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v820; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v821; // [rsp+1BCh] [rbp+BCh]
  unsigned int v822; // [rsp+1C0h] [rbp+C0h]
  int v823; // [rsp+1C4h] [rbp+C4h]
  unsigned int v824; // [rsp+1C8h] [rbp+C8h]
  unsigned int *v825; // [rsp+1D0h] [rbp+D0h]
  LPVOID v826; // [rsp+1D8h] [rbp+D8h]
  LPVOID v827; // [rsp+1E0h] [rbp+E0h]
  unsigned int v828; // [rsp+1E8h] [rbp+E8h]
  unsigned int *v829; // [rsp+1F0h] [rbp+F0h] BYREF
  int v830; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v832; // [rsp+208h] [rbp+108h]
  int v833; // [rsp+20Ch] [rbp+10Ch]
  int v834; // [rsp+210h] [rbp+110h]
  int v835; // [rsp+214h] [rbp+114h]
  int v836; // [rsp+218h] [rbp+118h]
  unsigned int v837; // [rsp+21Ch] [rbp+11Ch]
  int v838; // [rsp+220h] [rbp+120h]
  LPVOID v839; // [rsp+228h] [rbp+128h]
  int v840; // [rsp+230h] [rbp+130h]
  int v841; // [rsp+234h] [rbp+134h]
  unsigned int v842; // [rsp+238h] [rbp+138h]
  int v843; // [rsp+23Ch] [rbp+13Ch]
  int v844; // [rsp+240h] [rbp+140h]
  unsigned int v845; // [rsp+244h] [rbp+144h]
  int v846; // [rsp+248h] [rbp+148h]
  unsigned int v847; // [rsp+24Ch] [rbp+14Ch]
  int v848; // [rsp+250h] [rbp+150h]
  int v849; // [rsp+254h] [rbp+154h]
  size_t Size; // [rsp+258h] [rbp+158h]
  unsigned __int64 v851; // [rsp+260h] [rbp+160h]
  size_t v852; // [rsp+268h] [rbp+168h]
  unsigned __int64 v853; // [rsp+270h] [rbp+170h]
  size_t v854; // [rsp+278h] [rbp+178h]
  void *v855; // [rsp+280h] [rbp+180h]
  unsigned __int64 v856; // [rsp+288h] [rbp+188h] BYREF
  unsigned __int64 v857; // [rsp+290h] [rbp+190h] BYREF
  size_t v858; // [rsp+298h] [rbp+198h]
  unsigned __int64 v859; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v860; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v861; // [rsp+2B0h] [rbp+1B0h]
  int v862; // [rsp+2B8h] [rbp+1B8h]
  void *v863; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v864; // [rsp+2C8h] [rbp+1C8h]
  char *v865; // [rsp+2D0h] [rbp+1D0h]
  unsigned int *v866; // [rsp+2D8h] [rbp+1D8h]
  __int64 v867; // [rsp+2E0h] [rbp+1E0h]
  __int64 *v868; // [rsp+2E8h] [rbp+1E8h]
  __int64 v869; // [rsp+2F0h] [rbp+1F0h]
  __int64 v870; // [rsp+2F8h] [rbp+1F8h]
  void *v871; // [rsp+300h] [rbp+200h]
  unsigned int *v872; // [rsp+308h] [rbp+208h]
  int *v873; // [rsp+310h] [rbp+210h]
  __int64 v874; // [rsp+318h] [rbp+218h]
  _DWORD *v875; // [rsp+320h] [rbp+220h]
  unsigned int *v876; // [rsp+328h] [rbp+228h]
  unsigned int *v877; // [rsp+330h] [rbp+230h]
  void *v878; // [rsp+338h] [rbp+238h]
  __int64 v879; // [rsp+340h] [rbp+240h]
  HMODULE hModule; // [rsp+348h] [rbp+248h] BYREF
  void *v881; // [rsp+350h] [rbp+250h]
  void *v882; // [rsp+358h] [rbp+258h]
  _DWORD *v883; // [rsp+360h] [rbp+260h]
  unsigned int *v884; // [rsp+368h] [rbp+268h]
  HMODULE phModule; // [rsp+370h] [rbp+270h] BYREF
  __int64 *v886; // [rsp+378h] [rbp+278h]
  void *v887; // [rsp+380h] [rbp+280h]
  unsigned int *v888; // [rsp+388h] [rbp+288h]
  _QWORD *v889; // [rsp+390h] [rbp+290h]
  int v890; // [rsp+398h] [rbp+298h]
  void *Src; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v892; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v893[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v894; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v895; // [rsp+3C4h] [rbp+2C4h]
  int v896; // [rsp+3C8h] [rbp+2C8h]
  _QWORD v897[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v898; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v899; // [rsp+3E4h] [rbp+2E4h]
  int v900; // [rsp+3E8h] [rbp+2E8h]
  int *v901; // [rsp+3F0h] [rbp+2F0h]
  _QWORD *v902; // [rsp+3F8h] [rbp+2F8h]
  __int64 v903; // [rsp+400h] [rbp+300h]
  unsigned int v904; // [rsp+408h] [rbp+308h]

  v825 = a1;
  v904 = 0;
  v829 = 0LL;
  v3 = a1;
  v849 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    goto LABEL_3;
  }
  v816 = 0;
  v786 = 0LL;
  v801 = 0;
  v813 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v786, v6);
  v855 = v786;
  if ( v786 )
  {
    v766 = 0uLL;
    v8 = 0LL;
    v788 = 0uLL;
    v9 = 0LL;
    Src = &unk_180708820;
    v823 = 0;
    v791 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v11 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v808 = -1;
    v12 = 0LL;
    v13 = v11;
    if ( !v11 )
    {
      v7 = -1073741801;
LABEL_111:
      v80 = (void *)*((_QWORD *)&v766 + 1);
      *(_QWORD *)&v766 = 0LL;
      if ( *((_QWORD *)&v766 + 1) )
      {
        v81 = GetProcessHeap();
        HeapFree(v81, 0, v80);
        v12 = 0LL;
        *((_QWORD *)&v766 + 1) = 0LL;
      }
      v82 = (void *)*((_QWORD *)&v788 + 1);
      *(_QWORD *)&v788 = 0LL;
      if ( *((_QWORD *)&v788 + 1) )
      {
        v83 = GetProcessHeap();
        HeapFree(v83, 0, v82);
        v12 = 0LL;
        *((_QWORD *)&v788 + 1) = 0LL;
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
        goto LABEL_1025;
      if ( v801 == (_DWORD)v12 )
      {
LABEL_1024:
        v758 = v816;
        v892 = v813;
        v829 = (unsigned int *)v855;
        v786 = (char *)v12;
        goto LABEL_1026;
      }
      LODWORD(v775) = (_DWORD)v12;
      *(_QWORD *)((char *)&v775 + 4) = 0LL;
      v86 = v12;
      HIDWORD(v775) = 0;
      v87 = v12;
      *(_QWORD *)((char *)&v811 + 4) = 0LL;
      HIDWORD(v811) = 0;
      LODWORD(v811) = (_DWORD)v12;
      v797 = (int)v12;
      v882 = &unk_180708820;
      v854 = 160LL;
      v88 = GetProcessHeap();
      v89 = (unsigned int *)HeapAlloc(v88, 8u, 0xA0uLL);
      v12 = 0LL;
      v90 = v89;
      if ( !v89 )
        goto LABEL_1016;
      memcpy_0(v89, v882, v854);
      v91 = (unsigned int)v854;
      v86 = v90;
      v762 = v90;
      v858 = 8LL;
      v863 = &unk_180708960;
      v92 = GetProcessHeap();
      v93 = HeapAlloc(v92, 8u, 8uLL);
      v12 = 0LL;
      v94 = v93;
      if ( !v93 )
      {
LABEL_1016:
        v752 = (void *)*((_QWORD *)&v775 + 1);
        *(_QWORD *)&v775 = 0LL;
        if ( *((_QWORD *)&v775 + 1) )
        {
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v752);
          v12 = 0LL;
          *((_QWORD *)&v775 + 1) = 0LL;
        }
        v754 = (void *)*((_QWORD *)&v811 + 1);
        *(_QWORD *)&v811 = 0LL;
        if ( *((_QWORD *)&v811 + 1) )
        {
          v755 = GetProcessHeap();
          HeapFree(v755, 0, v754);
          v12 = 0LL;
          *((_QWORD *)&v811 + 1) = 0LL;
        }
        if ( v86 )
        {
          v756 = GetProcessHeap();
          HeapFree(v756, 0, v86);
          v12 = 0LL;
        }
        if ( v87 )
        {
          v757 = GetProcessHeap();
          HeapFree(v757, 0, v87);
          v12 = 0LL;
        }
        goto LABEL_1024;
      }
      memcpy_0(v93, v863, v858);
      v95 = v858;
      v87 = v94;
      v763 = v94;
      v864 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v761) < 0 )
        goto LABEL_1015;
      v796 = (int)v761;
      if ( (int)RtlUIntAdd(0LL, (unsigned int)v761, &dwBytes) < 0 )
        goto LABEL_1015;
      if ( (int)RtlUIntAdd(v96, (unsigned int)v91, &v761) < 0 )
        goto LABEL_1015;
      v796 = (int)v761;
      v97 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v761, &dwBytes);
      if ( (v99 | v97) < 0 )
        goto LABEL_1015;
      if ( (int)RtlUIntAdd(v98, v95, &v761) < 0 )
        goto LABEL_1015;
      v796 = (int)v761;
      v100 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v761, &dwBytes);
      if ( (v102 | v100) < 0 )
        goto LABEL_1015;
      if ( (int)RtlUIntAdd(v101, (unsigned int)((_DWORD)v12 + 8), &v761) < 0 )
        goto LABEL_1015;
      v796 = (int)v761;
      v103 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v761, &dwBytes);
      if ( (v104 | v103) < 0 )
        goto LABEL_1015;
      DWORD1(v775) = dwBytes;
      v105 = dwBytes;
      v106 = GetProcessHeap();
      v107 = HeapAlloc(v106, 8u, v105);
      v12 = 0LL;
      if ( !v107 )
        goto LABEL_1015;
      *((_QWORD *)&v775 + 1) = v107;
      LODWORD(v775) = 0;
      v814 = 4;
      if ( &v814 )
      {
        v108 = RtlULongLongAdd(v107, 4LL, &v777);
        if ( v108 < 0 || v109 + 2 > (_DWORD *)((char *)v109 + DWORD1(v775)) )
          goto LABEL_1015;
        v110 = v777;
        *v109 = 4;
        *v110 = v814;
        LODWORD(v775) = v775 + 1;
      }
      else
      {
        v108 = -1073741811;
      }
      if ( v108 < 0 )
        goto LABEL_1015;
      if ( (_DWORD)v91 )
      {
        if ( *((unsigned int **)&v775 + 1) == v12 )
        {
          if ( (int)RtlUIntAdd(4LL, (unsigned int)v91, &v761) < 0 )
            goto LABEL_1015;
          v838 = (int)v761;
          if ( (int)RtlUIntAdd(DWORD1(v775), (unsigned int)v761, (char *)&v775 + 4) < 0 )
            goto LABEL_1015;
          LODWORD(v775) = v775 + 1;
          goto LABEL_654;
        }
        v454 = (unsigned int *)*((_QWORD *)&v775 + 1);
        v778 = (LPVOID)*((_QWORD *)&v775 + 1);
        if ( (unsigned int)v775 > (unsigned int)v12 )
        {
          while ( (int)RtlUIntAdd(4LL, *v454, &v761) >= 0 )
          {
            v838 = (int)v761;
            if ( (int)RtlULongLongAdd(v455, (unsigned int)v761, &v778) < 0 )
              break;
            v454 = (unsigned int *)v778;
            if ( v456 + 1 >= (unsigned int)v775 )
              goto LABEL_649;
          }
          goto LABEL_1015;
        }
LABEL_649:
        v457 = RtlULongLongAdd(v454, 4LL, &v777);
        if ( v457 < 0 || (unsigned __int64)v458 + v91 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          goto LABEL_1015;
        v459 = v777;
        *v458 = v91;
        memcpy_0(v459, v90, v91);
        LODWORD(v775) = v775 + 1;
        v12 = 0LL;
      }
      else
      {
        v457 = -1073741811;
      }
      if ( v457 < 0 )
        goto LABEL_1015;
LABEL_654:
      if ( v95 )
      {
        if ( *((unsigned int **)&v775 + 1) == v12 )
        {
          if ( (int)RtlUIntAdd(4LL, v95, &v761) < 0 )
            goto LABEL_1015;
          v844 = (int)v761;
          if ( (int)RtlUIntAdd(DWORD1(v775), (unsigned int)v761, (char *)&v775 + 4) < 0 )
            goto LABEL_1015;
          LODWORD(v775) = v775 + 1;
LABEL_668:
          v856 = v864;
          if ( !&v856 )
          {
            v469 = -1073741811;
LABEL_681:
            if ( v469 >= 0 )
              goto LABEL_682;
            goto LABEL_1015;
          }
          if ( *((unsigned int **)&v775 + 1) == v12 )
          {
            if ( (int)RtlUIntAdd(4LL, 8LL, &v761) >= 0 )
            {
              v840 = (int)v761;
              if ( (int)RtlUIntAdd(DWORD1(v775), (unsigned int)v761, (char *)&v775 + 4) >= 0 )
              {
                LODWORD(v775) = v775 + 1;
LABEL_682:
                if ( (int)RtlUIntAdd(4LL, 4LL, &v761) >= 0 )
                {
                  v833 = (int)v761;
                  if ( (int)RtlUIntAdd(v472, 8LL, &v782) >= 0 )
                  {
                    v833 = (int)v782;
                    if ( (int)RtlUIntAdd(v473, (unsigned int)v782, &v761) >= 0 )
                    {
                      v474 = (size_t)v12;
                      v475 = (unsigned int)v12;
                      v765 = (size_t)v12;
                      v476 = (int)v12;
                      v827 = v12;
                      v477 = v12;
                      v778 = v12;
                      LODWORD(v782) = (_DWORD)v12;
                      v789 = v12;
                      v779 = (unsigned int)v12;
                      v804 = v12;
                      v802 = v12;
                      v790 = (unsigned int)v12;
                      v851 = __rdtsc();
                      v784 = 8;
                      v479 = RtlUIntAdd(8LL, DWORD1(v775), &v784);
                      if ( v479 >= 0 )
                      {
                        v480 = (v784 + 7) & 0xFFFFFFF8;
                        if ( v480 >= v784 )
                        {
                          v784 = (v784 + 7) & 0xFFFFFFF8;
                          v481 = v480;
                          v482 = GetProcessHeap();
                          v483 = (char *)HeapAlloc(v482, 8u, v481);
                          v12 = 0LL;
                          v484 = v483;
                          if ( v483 )
                          {
                            i = v483;
                            *(_DWORD *)v483 = v775;
                            v479 = RtlULongLongAdd(v483, 4LL, &i);
                            if ( v479 >= 0 )
                            {
                              v485 = i;
                              *(_DWORD *)i = DWORD1(v775);
                              v479 = RtlULongLongAdd(v485, v478, &i);
                              if ( v479 >= 0 )
                              {
                                *(_QWORD *)&v484[v784 - 8] = v851;
                                memcpy_0(i, *((const void **)&v775 + 1), DWORD1(v775));
                                v475 = v784;
                                v12 = 0LL;
                                v765 = (size_t)v484;
                                v484 = 0LL;
                              }
                            }
                            if ( v484 )
                            {
                              v486 = GetProcessHeap();
                              HeapFree(v486, 0, v484);
                              v12 = 0LL;
                            }
                            v474 = v765;
                          }
                          else
                          {
                            v479 = -1073741801;
                            v474 = (size_t)v477;
                          }
                        }
                        else
                        {
                          v479 = -1073741675;
                        }
                      }
                      v487 = v479 | 0x10000000;
                      if ( v487 < 0 )
                        goto LABEL_971;
                      v868 = (__int64 *)v12;
                      v488 = v12;
                      v870 = (__int64)v12;
                      v872 = v12;
                      v874 = (__int64)v12;
                      v839 = v12;
                      v866 = v12;
                      pcchLength = (size_t)v12;
                      if ( v474 )
                      {
                        v786 = (char *)v475;
                        if ( v475
                          && (v490 = DirectUI::HAlloc((DirectUI *)(v475 + 8), v478),
                              v12 = 0LL,
                              i = v490,
                              (v491 = v490) != 0LL) )
                        {
                          v492 = 0;
                          v493 = 0LL;
                          v764 = 0;
                          do
                          {
                            v492 ^= *(_BYTE *)(v493 + v474);
                            ++v493;
                          }
                          while ( v493 < v475 );
                          v764 = v492;
                          v494 = -1;
                          LODWORD(dwBytes) = 0;
                          v495 = (unsigned __int8 *)v474;
                          v769 = -1;
                          LODWORD(v792) = 0;
                          v496 = 0;
                          v497 = v491;
                          v773 = 0;
                          v498 = v475 & 7;
                          if ( (v475 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v499 = 0;
                            LODWORD(v792) = 0;
                            v500 = 0;
                            v501 = 56;
                            do
                            {
                              v502 = *v495;
                              if ( v496 >= 4 )
                                v499 |= v502 << v501;
                              else
                                v500 |= v502 << (v501 - 32);
                              ++v495;
                              ++v496;
                              v501 -= 8;
                            }
                            while ( v496 < v498 );
                            LODWORD(v792) = v500;
                            LODWORD(dwBytes) = v499;
                            v503 = v499 ^ 0x90DDC3B0;
                            v496 = v500 ^ 0xE0E72D5C;
                            v769 = v503;
                            v773 = v500 ^ 0xE0E72D5C;
                            v504 = 0;
                            if ( (v475 & 7) != 0 )
                            {
                              do
                              {
                                if ( v504 >= 4 )
                                {
                                  v503 = __ROL4__(v503, 8);
                                  *v497 = v503;
                                }
                                else
                                {
                                  v496 = __ROL4__(v496, 8);
                                  *v497 = v496;
                                }
                                ++v497;
                                ++v504;
                              }
                              while ( v504 < v498 );
                              v496 = v773;
                              v503 = v769;
                            }
                            v505 = v498 - 4;
                            if ( v498 - 4 <= 0 )
                            {
                              v769 = 0;
                              v494 = 0;
                              if ( v505 < 0 )
                              {
                                v496 = (unsigned int)v496 >> (-8 * v505) << (-8 * v505);
                                v773 = v496;
                              }
                            }
                            else
                            {
                              v494 = v503 >> (8 * (4 - v505)) << (8 * (4 - v505));
                              v769 = v494;
                            }
                          }
                          v506 = v475 >> 3;
                          if ( v475 >> 3 )
                          {
                            v507 = dwBytes;
                            v508 = v497 + 7;
                            v509 = (int)v792;
                            v510 = v495 + 2;
                            do
                            {
                              v511 = v510[1] | ((*v510 | ((*(v510 - 1) | (*(v510 - 2) << 8)) << 8)) << 8);
                              v512 = v510[5];
                              v513 = (v510[4] | ((v510[3] | (v510[2] << 8)) << 8)) << 8;
                              v510 += 8;
                              v514 = v512 | v513;
                              v515 = v514 ^ v494;
                              v516 = v511 ^ (__ROR4__(v515, 5) + 18333 * __ROL4__(-1972736996 - v515, 11)) ^ v496;
                              v517 = (47098 * (v516 ^ 0x479D)) ^ __ROR4__(v516, 1) ^ v515;
                              v518 = __ROR4__(v517, 1) ^ (27676 * __ROL4__(v517 ^ 0x8A6A, 2)) ^ v516;
                              v519 = (35434 * __ROL4__(v518 ^ 0xB7FA479D, 5) - (v518 >> 8)) ^ v517;
                              v520 = (v519 >> 1) ^ (18333 * (v519 ^ 0x8A6A)) ^ v518;
                              v521 = (v520 >> 2) ^ (47098 * __ROL4__(v520 - 18333, 5)) ^ v519;
                              v522 = (__ROL4__(v521, 14) + 27676 * __ROL4__(v521 ^ 0xB7FA, 1)) ^ v520;
                              v523 = v521 ^ (v522 - 35434) ^ 0xB7FA479D;
                              v524 = (47098 * (__ROR4__(v523, 8) - 18333)) ^ v522;
                              v525 = v524 ^ v523 ^ 0x3D902B81;
                              v526 = __ROR4__(v525, 9) ^ (27676 * __ROR4__(-1208334435 - v525, 4)) ^ v524;
                              v527 = ((v526 >> 13) + 35434 * __ROL4__(v526 ^ 0x479D, 6)) ^ v525;
                              v528 = (v527 >> 15) ^ (18333 * __ROL4__(v527 - 27676, 3)) ^ (v527 + 1972718663) ^ v526;
                              v529 = (47098 * (v528 - 27676) - (v528 >> 13)) ^ v527;
                              v530 = __ROR4__(v529, 11) ^ (27676 * __ROR4__(-1208334435 - v529, 9)) ^ v528;
                              v531 = (v530 + 1208299001) ^ v529;
                              v532 = (18333 * (v531 ^ 0xB7FA) - __ROR4__(v531, 7)) ^ v530;
                              v533 = (47098 * __ROL4__(v532 ^ 0x8A6A, 4) - __ROR4__(v532, 16)) ^ v531;
                              v534 = (__ROR4__(v533, 4) + 27676 * __ROR4__(-1208334435 - v533, 10)) ^ v532;
                              v535 = __ROR4__(v534, 9) ^ (35434 * __ROR4__(v534 + 1208334435, 4)) ^ v533;
                              v536 = (18333 * __ROL4__(v535 ^ 0x8A6A6C1C, 8) - __ROL4__(v535, 2)) ^ v534;
                              v537 = (47098 * __ROR4__(-1972736996 - v536, 11) - __ROR4__(v536, 12)) ^ v535;
                              v538 = (v537 >> 8) ^ (27676 * (v537 ^ 0xB7FA)) ^ v536;
                              v773 = v509 ^ v538;
                              v509 = v511;
                              v769 = v507 ^ v538 ^ v537 ^ 0x3D902B81;
                              v507 = v514;
                              *(v508 - 4) = v773;
                              v773 = __ROR4__(v773, 8);
                              *v508 = v769;
                              v508 += 8;
                              v769 = __ROR4__(v769, 8);
                              *(v508 - 13) = v773;
                              v773 = __ROR4__(v773, 8);
                              *(v508 - 9) = v769;
                              v769 = __ROR4__(v769, 8);
                              *(v508 - 14) = v773;
                              v773 = __ROR4__(v773, 8);
                              *(v508 - 10) = v769;
                              v769 = __ROR4__(v769, 8);
                              *(v508 - 15) = v773;
                              *(v508 - 11) = v769;
                              v496 = __ROR4__(v773, 8);
                              v494 = __ROR4__(v769, 8);
                              v773 = v496;
                              v769 = v494;
                              --v506;
                            }
                            while ( v506 );
                            v492 = v764;
                            v488 = (_QWORD *)pcchLength;
                            v475 = (unsigned __int64)v786;
                            v491 = i;
                          }
                          v539 = v475 + 8;
                          *(_QWORD *)&v491[v475] = v492;
                          v839 = v491;
                          v866 = (unsigned int *)(v475 + 8);
                          v868 = &qword_180708968;
                          v870 = 8LL;
                          v874 = 160LL;
                          v872 = (unsigned int *)xmmword_1807088C0;
                          v540 = GetProcessHeap();
                          v541 = HeapAlloc(v540, 8u, 0x30uLL);
                          v12 = 0LL;
                          v542 = v541;
                          if ( v541 )
                          {
                            *v541 = v539;
                            v543 = GetProcessHeap();
                            v544 = HeapAlloc(v543, 8u, v539);
                            v12 = 0LL;
                            if ( !v544 )
                              goto LABEL_729;
                            *((_QWORD *)v542 + 1) = v544;
                            memcpy_0(v544, v491, v539);
                            v542[4] = 160;
                            v545 = GetProcessHeap();
                            v546 = HeapAlloc(v545, 8u, 0xA0uLL);
                            v12 = 0LL;
                            if ( !v546 )
                              goto LABEL_729;
                            *((_QWORD *)v542 + 3) = v546;
                            *v546 = xmmword_1807088C0[0];
                            v546[1] = xmmword_1807088C0[1];
                            v546[2] = xmmword_1807088C0[2];
                            v546[3] = xmmword_1807088C0[3];
                            v546[4] = xmmword_1807088C0[4];
                            v546[5] = xmmword_1807088C0[5];
                            v546[6] = xmmword_1807088C0[6];
                            v546[7] = xmmword_1807088C0[7];
                            v546[8] = xmmword_1807088C0[8];
                            v546[9] = xmmword_1807088C0[9];
                            v542[8] = 8;
                            v547 = GetProcessHeap();
                            v548 = HeapAlloc(v547, 8u, 8uLL);
                            v12 = 0LL;
                            if ( v548 )
                            {
                              *((_QWORD *)v542 + 5) = v548;
                              v488 = v542;
                              *v548 = qword_180708968;
                              v489 = 0;
                              v542 = 0LL;
                            }
                            else
                            {
LABEL_729:
                              v489 = -1073741801;
                            }
                            if ( v542 )
                            {
                              v549 = (void *)*((_QWORD *)v542 + 1);
                              if ( v549 )
                              {
                                v550 = GetProcessHeap();
                                HeapFree(v550, 0, v549);
                                *((_QWORD *)v542 + 1) = 0LL;
                              }
                              v551 = (void *)*((_QWORD *)v542 + 3);
                              if ( v551 )
                              {
                                v552 = GetProcessHeap();
                                HeapFree(v552, 0, v551);
                                *((_QWORD *)v542 + 3) = 0LL;
                              }
                              v553 = (void *)*((_QWORD *)v542 + 5);
                              if ( v553 )
                              {
                                v554 = GetProcessHeap();
                                HeapFree(v554, 0, v553);
                                *((_QWORD *)v542 + 5) = 0LL;
                              }
                              v555 = GetProcessHeap();
                              HeapFree(v555, 0, v542);
                              v12 = 0LL;
                            }
                          }
                          else
                          {
                            v489 = -1073741801;
                          }
                          v476 = (int)v782;
                          if ( v489 >= 0 )
                          {
                            v827 = v488;
                            v488 = 0LL;
                          }
                        }
                        else
                        {
                          v489 = -1073741823;
                        }
                        v556 = v839;
                        if ( v839 )
                        {
                          v557 = GetProcessHeap();
                          HeapFree(v557, 0, v556);
                          v12 = 0LL;
                          v839 = 0LL;
                        }
                        if ( v488 )
                        {
                          v558 = (void *)v488[1];
                          if ( v558 )
                          {
                            v559 = GetProcessHeap();
                            HeapFree(v559, 0, v558);
                            v488[1] = 0LL;
                          }
                          v560 = (void *)v488[3];
                          if ( v560 )
                          {
                            v561 = GetProcessHeap();
                            HeapFree(v561, 0, v560);
                            v488[3] = 0LL;
                          }
                          v562 = (void *)v488[5];
                          if ( v562 )
                          {
                            v563 = GetProcessHeap();
                            HeapFree(v563, 0, v562);
                            v488[5] = 0LL;
                          }
                          v564 = GetProcessHeap();
                          HeapFree(v564, 0, v488);
                          v12 = 0LL;
                        }
                        v477 = (unsigned int *)v789;
                      }
                      else
                      {
                        v489 = -1073741811;
                      }
                      v487 = v489 | 0x10000000;
                      if ( v487 < 0 )
                        goto LABEL_971;
                      v565 = (const void **)v827;
                      LODWORD(dwBytes) = 4;
                      v567 = RtlUIntAdd(4LL, *(unsigned int *)v827, &dwBytes);
                      if ( v567 < 0
                        || (v567 = RtlUIntAdd((unsigned int)dwBytes, v566, &dwBytes), v567 < 0)
                        || (v567 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v565 + 4), &dwBytes), v567 < 0)
                        || (v567 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v567 < 0) )
                      {
                        v568 = v800;
                      }
                      else
                      {
                        v567 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v565 + 8), &dwBytes);
                        v568 = v800;
                        if ( v567 >= 0 )
                          v568 = dwBytes;
                        v800 = v568;
                      }
                      if ( v567 >= 0 )
                      {
                        v569 = v568;
                        v570 = GetProcessHeap();
                        v571 = HeapAlloc(v570, 8u, v569);
                        v12 = 0LL;
                        v572 = v571;
                        if ( v571 )
                        {
                          i = v571;
                          *v571 = *(_DWORD *)v565;
                          v567 = RtlULongLongAdd(v571, 4LL, &i);
                          if ( v567 >= 0 )
                          {
                            memcpy_0(i, v565[1], *(unsigned int *)v565);
                            v573 = RtlULongLongAdd(i, *(unsigned int *)v565, &i);
                            v12 = 0LL;
                            v567 = v573;
                            if ( v573 >= 0 )
                            {
                              v574 = i;
                              *(_DWORD *)i = *((_DWORD *)v565 + 4);
                              v567 = RtlULongLongAdd(v574, 4LL, &i);
                              if ( v567 >= 0 )
                              {
                                memcpy_0(i, v565[3], *((unsigned int *)v565 + 4));
                                v575 = RtlULongLongAdd(i, *((unsigned int *)v565 + 4), &i);
                                v12 = 0LL;
                                v567 = v575;
                                if ( v575 >= 0 )
                                {
                                  v576 = i;
                                  *(_DWORD *)i = *((_DWORD *)v565 + 8);
                                  v567 = RtlULongLongAdd(v576, 4LL, &i);
                                  if ( v567 >= 0 )
                                  {
                                    memcpy_0(i, v565[5], *((unsigned int *)v565 + 8));
                                    v577 = RtlULongLongAdd(i, *((unsigned int *)v565 + 8), &i);
                                    v12 = 0LL;
                                    v567 = v577;
                                    if ( v577 >= 0 )
                                    {
                                      v476 = v800;
                                      v778 = v572;
                                      v572 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v572 )
                          {
                            v578 = GetProcessHeap();
                            HeapFree(v578, 0, v572);
                            v12 = 0LL;
                          }
                        }
                        else
                        {
                          v567 = -1073741801;
                        }
                      }
                      v487 = v567 | 0x10000000;
                      if ( v487 < 0 )
                        goto LABEL_971;
                      v876 = v12;
                      v579 = 0;
                      v835 = (int)v12;
                      v837 = 0;
                      v878 = 0LL;
                      v806 = 8;
                      v580 = RtlUIntAdd(8LL, (unsigned int)v761, &v806);
                      v487 = v580 | 0x10000000;
                      if ( v580 < 0 )
                        goto LABEL_810;
                      v582 = (v806 + 7) & 0xFFFFFFF8;
                      if ( v582 >= v806 )
                      {
                        v815 = (v806 + 7) & 0xFFFFFFF8;
                        v583 = RtlUIntAdd(v582, v581, &v815);
                        v584 = v817;
                        v487 = v583;
                        if ( v583 >= 0 )
                          v584 = v815;
                        v817 = v584;
                      }
                      else
                      {
                        v487 = -1073741675;
                      }
                      if ( v487 < 0 )
                        goto LABEL_810;
                      if ( !*((_QWORD *)&v775 + 1) || (unsigned int)v775 <= 1 )
                        goto LABEL_809;
                      v585 = (unsigned int *)*((_QWORD *)&v775 + 1);
                      i = (void *)*((_QWORD *)&v775 + 1);
                      while ( 1 )
                      {
                        v586 = *v585;
                        v487 = RtlULongLongAdd(v585, 4LL, &i);
                        if ( v487 < 0 )
                          break;
                        v487 = RtlULongLongAdd(i, v586, &i);
                        if ( v487 < 0 )
                          break;
                        v585 = (unsigned int *)i;
                        if ( v587 != -1 )
                        {
                          v487 = RtlULongLongAdd(i, 4LL, &i);
                          if ( v487 >= 0 )
                          {
                            v589 = (unsigned int *)i;
                            v835 = v588;
                            if ( !v588 )
                              v589 = 0LL;
                            v876 = v589;
                          }
                          break;
                        }
                      }
                      if ( v487 < 0 )
                        goto LABEL_810;
                      if ( (unsigned int)v775 > 2 )
                      {
                        v590 = (unsigned int *)*((_QWORD *)&v775 + 1);
                        i = (void *)*((_QWORD *)&v775 + 1);
                        while ( 1 )
                        {
                          v591 = *v590;
                          v487 = RtlULongLongAdd(v590, 4LL, &i);
                          if ( v487 < 0 )
                            break;
                          v487 = RtlULongLongAdd(i, v591, &i);
                          if ( v487 < 0 )
                            break;
                          v590 = (unsigned int *)i;
                          if ( (unsigned int)(v593 + 1) >= 2 )
                          {
                            v487 = RtlULongLongAdd(i, 4LL, &i);
                            if ( v487 >= 0 )
                            {
                              v595 = i;
                              v579 = v594;
                              if ( !v594 )
                                v595 = 0LL;
                              v837 = v594;
                              v878 = v595;
                            }
                            break;
                          }
                        }
                        if ( v487 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v487 = RtlUIntAdd(4LL, v592, &dwBytes);
                          if ( v487 < 0 || (v487 = RtlUIntAdd((unsigned int)dwBytes, v596, &dwBytes), v487 < 0) )
                          {
                            v12 = 0LL;
                          }
                          else
                          {
                            v598 = RtlUIntAdd((unsigned int)dwBytes, v597, &dwBytes);
                            v12 = 0LL;
                            v487 = v598;
                            if ( v598 >= 0 )
                            {
                              v487 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                              if ( v487 >= 0 )
                              {
                                v487 = RtlUIntAdd((unsigned int)dwBytes, v579, &dwBytes);
                                v599 = v821;
                                if ( v487 >= 0 )
                                  v599 = dwBytes;
                                v821 = v599;
                                goto LABEL_816;
                              }
                            }
                          }
                          v599 = v821;
LABEL_816:
                          if ( v487 < 0 )
                          {
LABEL_971:
                            v720 = (void *)v765;
                            if ( v765 )
                            {
                              v721 = GetProcessHeap();
                              HeapFree(v721, 0, v720);
                              v12 = 0LL;
                            }
                            v722 = v827;
                            if ( v827 )
                            {
                              v723 = (void *)*((_QWORD *)v827 + 1);
                              if ( v723 )
                              {
                                v724 = GetProcessHeap();
                                HeapFree(v724, 0, v723);
                                v722[1] = 0LL;
                              }
                              v725 = (void *)v722[3];
                              if ( v725 )
                              {
                                v726 = GetProcessHeap();
                                HeapFree(v726, 0, v725);
                                v722[3] = 0LL;
                              }
                              v727 = (void *)v722[5];
                              if ( v727 )
                              {
                                v728 = GetProcessHeap();
                                HeapFree(v728, 0, v727);
                                v722[5] = 0LL;
                              }
                              v729 = GetProcessHeap();
                              HeapFree(v729, 0, v722);
                              v12 = 0LL;
                              v827 = 0LL;
                            }
                            v730 = v778;
                            if ( v778 )
                            {
                              v731 = GetProcessHeap();
                              HeapFree(v731, 0, v730);
                              v12 = 0LL;
                            }
                            v732 = v789;
                            if ( v789 )
                            {
                              v733 = GetProcessHeap();
                              HeapFree(v733, 0, v732);
                              v12 = 0LL;
                            }
                            v734 = v804;
                            if ( v804 )
                            {
                              v735 = (void *)*((_QWORD *)v804 + 1);
                              if ( v735 )
                              {
                                v736 = GetProcessHeap();
                                HeapFree(v736, 0, v735);
                                v734[1] = 0LL;
                              }
                              v737 = (void *)v734[3];
                              if ( v737 )
                              {
                                v738 = GetProcessHeap();
                                HeapFree(v738, 0, v737);
                                v734[3] = 0LL;
                              }
                              v739 = (void *)v734[5];
                              if ( v739 )
                              {
                                v740 = GetProcessHeap();
                                HeapFree(v740, 0, v739);
                                v734[5] = 0LL;
                              }
                              v741 = GetProcessHeap();
                              HeapFree(v741, 0, v734);
                              v12 = 0LL;
                            }
                            v742 = v802;
                            if ( v802 )
                            {
                              v743 = GetProcessHeap();
                              HeapFree(v743, 0, v742);
                              v12 = 0LL;
                            }
                            if ( v487 >= 0 )
                            {
                              if ( (_DWORD)v811 )
                              {
                                v744 = (unsigned int *)*((_QWORD *)&v811 + 1);
                                if ( *((_QWORD *)&v811 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v811 + 1);
                                  if ( (int)RtlULongLongAdd(*((_QWORD *)&v811 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v748 = (int *)pcchLength;
                                    v862 = v747;
                                    if ( !v747 )
                                      v748 = (int *)v12;
                                    v901 = v748;
                                    if ( v747 == v745 )
                                    {
                                      v797 = *v748;
                                      if ( v797 >= 0 && v746 > 1 )
                                      {
                                        for ( i = v744;
                                              (int)RtlULongLongAdd(v744, 4LL, &i) >= 0
                                           && (int)RtlULongLongAdd(i, *v744, &i) >= 0;
                                              v744 = (unsigned int *)i )
                                        {
                                          if ( v749 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(i, 4LL, &i) >= 0 )
                                            {
                                              v751 = i;
                                              v890 = v750;
                                              if ( !v750 )
                                                v751 = v12;
                                              v902 = v751;
                                              if ( v750 == 8 )
                                                v903 = *v751;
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
                            v86 = v762;
                            v87 = v763;
                            goto LABEL_1016;
                          }
                          if ( v599 > 0x400000 )
                          {
                            v487 = -2147418113;
                            goto LABEL_971;
                          }
                          v779 = v599;
LABEL_811:
                          if ( v487 < 0 )
                            goto LABEL_971;
                          v600 = v779;
                          v601 = (int)v12;
                          v602 = GetProcessHeap();
                          v603 = (unsigned int *)HeapAlloc(v602, 8u, v600);
                          v12 = 0LL;
                          if ( v603 )
                          {
                            v477 = v603;
                            v789 = v603;
                          }
                          else
                          {
                            v601 = -1073741801;
                          }
                          v487 = v601 | 0x10000000;
                          if ( v487 < 0 )
                            goto LABEL_971;
                          if ( !v778 || !v477 )
                          {
                            v487 = -2147024809;
                            goto LABEL_971;
                          }
                          v893[0] = v778;
                          v895 = v779;
                          v894 = v476;
                          v893[1] = v477;
                          v896 = 0;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v605 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v893);
                            v606 = v779;
                            v12 = 0LL;
                            v487 = v605 | 0x10000000;
                            if ( v605 >= 0 )
                              v606 = v895;
                            v779 = v606;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v12 = 0LL;
                            v487 = LastError;
                            if ( LastError > 0 )
                              v487 = (unsigned __int16)LastError | 0x80070000;
                            if ( v487 >= 0 )
                              v487 = -2147467259;
                            v606 = v779;
                          }
                          if ( v487 == -805306333 )
                          {
                            v487 = -2147024774;
                            goto LABEL_971;
                          }
                          if ( v487 < 0 )
                            goto LABEL_971;
                          v608 = 0LL;
                          if ( (unsigned int)v606 < 4 )
                            goto LABEL_858;
                          v609 = *v477;
                          v610 = v477 + 1;
                          if ( v477 + 1 >= v477 )
                          {
                            if ( (int)v606 - 4 < (unsigned int)v609 )
                              goto LABEL_858;
                            v611 = (unsigned int *)((char *)v610 + v609);
                            v786 = (char *)v610 + v609;
                            if ( (unsigned int *)((char *)v610 + v609) >= v610 && (unsigned int)v609 < 0xFFFFFFFC )
                            {
                              if ( (unsigned int)(v606 - (v609 + 4)) < 4 )
                                goto LABEL_858;
                              v612 = *v611;
                              v613 = v611 + 1;
                              if ( v611 + 1 >= v611 )
                              {
                                v614 = v609 + 8;
                                if ( (int)v609 + 8 >= (unsigned int)(v609 + 4) )
                                {
                                  if ( (unsigned int)v606 - v614 < (unsigned int)v612 )
                                    goto LABEL_858;
                                  v615 = (unsigned int *)((char *)v613 + v612);
                                  if ( (unsigned int *)((char *)v613 + v612) >= v613 )
                                  {
                                    v616 = v612 + v614;
                                    if ( (unsigned int)v612 + v614 >= v614 )
                                    {
                                      if ( (unsigned int)v606 - v616 < 4 )
                                        goto LABEL_858;
                                      v617 = *v615;
                                      v761 = v615 + 1;
                                      if ( v615 + 1 >= v615 )
                                      {
                                        v618 = v616 + 4;
                                        if ( v616 + 4 >= v616 )
                                        {
                                          if ( (unsigned int)v606 - v618 < (unsigned int)v617 )
                                            goto LABEL_858;
                                          if ( (unsigned int)v617 + v618 >= v618 )
                                          {
                                            if ( (_DWORD)v606 == (_DWORD)v617 + v618
                                              && (unsigned int)(v609 + v617 + v612) + 12LL == (unsigned int)v606 )
                                            {
                                              v619 = GetProcessHeap();
                                              v620 = HeapAlloc(v619, 8u, 0x30uLL);
                                              v12 = 0LL;
                                              v621 = v620;
                                              if ( !v620 )
                                              {
                                                v622 = -1073741801;
LABEL_881:
                                                if ( v622 >= 0 )
                                                {
                                                  v804 = v608;
                                                  v608 = 0LL;
                                                }
                                                if ( v608 )
                                                {
                                                  v638 = (void *)v608[1];
                                                  if ( v638 )
                                                  {
                                                    v639 = GetProcessHeap();
                                                    HeapFree(v639, 0, v638);
                                                    v608[1] = 0LL;
                                                  }
                                                  v640 = (void *)v608[3];
                                                  if ( v640 )
                                                  {
                                                    v641 = GetProcessHeap();
                                                    HeapFree(v641, 0, v640);
                                                    v608[3] = 0LL;
                                                  }
                                                  v642 = (void *)v608[5];
                                                  if ( v642 )
                                                  {
                                                    v643 = GetProcessHeap();
                                                    HeapFree(v643, 0, v642);
                                                    v608[5] = 0LL;
                                                  }
                                                  v644 = GetProcessHeap();
                                                  HeapFree(v644, 0, v608);
                                                  v12 = 0LL;
                                                }
LABEL_892:
                                                v487 = v622 | 0x10000000;
                                                if ( v487 < 0 )
                                                  goto LABEL_971;
                                                v645 = 0LL;
                                                v810 = 0LL;
                                                v646 = 0;
                                                v853 = 0LL;
                                                LODWORD(v761) = 0;
                                                if ( !v804
                                                  || (v647 = (unsigned __int8 *)*((_QWORD *)v804 + 1),
                                                      (v792 = v647) == 0LL)
                                                  || !*(_DWORD *)v804 )
                                                {
                                                  v646 = -1073741811;
                                                  goto LABEL_934;
                                                }
                                                v648 = *(unsigned int *)v804;
                                                LODWORD(v782) = 0;
                                                if ( !v648 )
                                                  goto LABEL_931;
                                                v649 = v648 - 8;
                                                i = (void *)v649;
                                                v650 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v649, v606);
                                                v12 = 0LL;
                                                v786 = (char *)v650;
                                                v652 = v650;
                                                if ( !v650 )
                                                {
                                                  v645 = v810;
                                                  goto LABEL_931;
                                                }
                                                v771 = 0;
                                                v653 = 0;
                                                v654 = v647;
                                                v764 = 0;
                                                v655 = v652;
                                                v656 = 0;
                                                v657 = v649 & 7;
                                                if ( (v649 & 7) != 0 )
                                                {
                                                  v768 = -1;
                                                  v658 = 0;
                                                  v808 = 0;
                                                  v659 = 56;
                                                  do
                                                  {
                                                    v660 = *v654;
                                                    if ( (int)v12 >= 4 )
                                                      v658 |= v660 << v659;
                                                    else
                                                      v656 |= v660 << (v659 - 32);
                                                    ++v654;
                                                    LODWORD(v12) = (_DWORD)v12 + 1;
                                                    v659 -= 8;
                                                  }
                                                  while ( (int)v12 < v657 );
                                                  v808 = v658;
                                                  v661 = v658 ^ 0xEDC2E29B;
                                                  v12 = 0LL;
                                                  v768 = v661;
                                                  v662 = v656 ^ 0x9612A092;
                                                  v663 = 0;
                                                  v771 = v656 ^ 0x9612A092;
                                                  if ( (v649 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v663 >= 4 )
                                                      {
                                                        v661 = __ROL4__(v661, 8);
                                                        *(_BYTE *)v655 = v661;
                                                      }
                                                      else
                                                      {
                                                        v662 = __ROL4__(v662, 8);
                                                        *(_BYTE *)v655 = v662;
                                                      }
                                                      v655 = (DirectUI *)((char *)v655 + 1);
                                                      ++v663;
                                                    }
                                                    while ( v663 < v657 );
                                                    v662 = v771;
                                                    v661 = v768;
                                                  }
                                                  v651 = (unsigned int)(v657 - 4);
                                                  if ( v657 - 4 <= 0 )
                                                  {
                                                    v664 = 0;
                                                    v768 = 0;
                                                    if ( (v651 & 0x80000000) != 0LL )
                                                    {
                                                      v651 = (unsigned int)(-8 * v651);
                                                      v662 = v662 >> v651 << v651;
                                                      v771 = v662;
                                                    }
LABEL_917:
                                                    v665 = v649 >> 3;
                                                    if ( v649 >> 3 )
                                                    {
                                                      v666 = v808;
                                                      v667 = (char *)v655 + 7;
                                                      v668 = v654 + 2;
                                                      v669 = v665;
                                                      do
                                                      {
                                                        v670 = *(v668 - 1) | (*(v668 - 2) << 8);
                                                        v671 = v668[2] << 8;
                                                        v672 = *v668;
                                                        v668 += 8;
                                                        v673 = *(v668 - 7) | ((v672 | (v670 << 8)) << 8);
                                                        v674 = v673 ^ v662;
                                                        v675 = *(v668 - 3) | ((*(v668 - 4) | ((*(v668 - 5) | v671) << 8)) << 8);
                                                        v676 = v674 ^ v675 ^ v664 ^ 0xA1FA10AF;
                                                        v677 = (__ROL4__(v676, 10)
                                                              + 3869 * __ROL4__(v676 + 1510006862, 5)) ^ v674;
                                                        v678 = (42495 * __ROR4__(v677 + 67440413, 9) - __ROL4__(v677, 2)) ^ v676;
                                                        v679 = (8114 * (v678 - 3869) - (v678 >> 13)) ^ v677;
                                                        v680 = (1029 * __ROL4__(v679 ^ 0xA5FF, 6) - __ROL4__(v679, 2)) ^ v678;
                                                        v681 = (67440413 - (v680 ^ 0xA5FF1FB2)) ^ v679;
                                                        v682 = (42495 * (v681 ^ 0xF1D)) ^ __ROR4__(v681, 6) ^ v680;
                                                        v683 = (__ROL4__(v682, 2) + 8114 * __ROR4__(v682 + 67440413, 15)) ^ v681;
                                                        v684 = (1029 * __ROR4__(v683 + 1510006862, 14)
                                                              - __ROL4__(v683, 8)) ^ v682;
                                                        v685 = __ROR4__(v684, 10) ^ (3869
                                                                                   * __ROR4__(v684 ^ 0xA5FF1FB2, 12)) ^ v683;
                                                        v686 = (v685 >> 10) ^ (42495 * (v685 ^ 0x405)) ^ v684;
                                                        v687 = (1029 * (__ROR4__(~v686, 5) + 8114)) ^ v685;
                                                        v688 = v687 ^ v686 ^ 0xA1FA10AF;
                                                        v689 = (__ROR4__(v688, 16)
                                                              + 3869 * __ROL4__(v688 - 1510006862, 13)) ^ v687;
                                                        v690 = (42495 * __ROR4__(v689 - 67440413, 6) - __ROR4__(v689, 4)) ^ v688;
                                                        v691 = (8114 * __ROR4__(67440413 - v690, 8) - __ROR4__(v690, 10)) ^ v689;
                                                        v692 = (1029 * (v691 ^ 0x1FB2) + __ROR4__(v691, 11)) ^ v690;
                                                        v693 = v691 ^ (v692 - 3869) ^ 0xA5FF1FB2;
                                                        v694 = (42495 * (v691 ^ (v692 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v693, 7) ^ v692;
                                                        v695 = ((v694 >> 5) + 8114 * (v694 ^ 0xA5FF)) ^ v693;
                                                        v696 = (1029 * (v695 ^ 0xF1D) - __ROR4__(v695, 11)) ^ v694;
                                                        v697 = (__ROL4__(v696, 2) + 3869
                                                                                  * __ROR4__(v696 + 1510006862, 9)) ^ v695;
                                                        v698 = (v697 >> 14) ^ (42495 * (v697 ^ 0xF1D)) ^ v696;
                                                        v768 = v666 ^ v698;
                                                        v666 = v675;
                                                        v651 = v656 ^ (8114 * __ROL4__(v698 ^ 0x4050F1D, 5) - (v698 >> 2));
                                                        v656 = v673;
                                                        v771 = v651 ^ v697;
                                                        *(v667 - 4) = v651 ^ v697;
                                                        v771 = __ROR4__(v771, 8);
                                                        *v667 = v768;
                                                        v667 += 8;
                                                        v768 = __ROR4__(v768, 8);
                                                        *(v667 - 13) = v771;
                                                        v771 = __ROR4__(v771, 8);
                                                        *(v667 - 9) = v768;
                                                        v768 = __ROR4__(v768, 8);
                                                        *(v667 - 14) = v771;
                                                        v771 = __ROR4__(v771, 8);
                                                        *(v667 - 10) = v768;
                                                        v768 = __ROR4__(v768, 8);
                                                        *(v667 - 15) = v771;
                                                        *(v667 - 11) = v768;
                                                        v662 = __ROR4__(v771, 8);
                                                        v664 = __ROR4__(v768, 8);
                                                        v771 = v662;
                                                        v768 = v664;
                                                        --v669;
                                                      }
                                                      while ( v669 );
                                                      v653 = v764;
                                                      v12 = 0LL;
                                                      v646 = (int)v761;
                                                      v652 = (DirectUI *)v786;
                                                      v649 = (unsigned __int64)i;
                                                    }
                                                    for ( j = 0LL; j < v649; ++j )
                                                      v653 ^= *((_BYTE *)v652 + j);
                                                    if ( v653 == *(_QWORD *)&v792[v649] )
                                                    {
                                                      v700 = (int)v782;
                                                      v645 = v652;
                                                      v810 = v652;
                                                      v652 = 0LL;
                                                      v853 = v649;
                                                    }
                                                    else
                                                    {
                                                      v645 = v810;
                                                      v700 = -1073425151;
                                                    }
                                                    if ( v652 )
                                                    {
                                                      DirectUI::HFree(v652, (void *)v651);
                                                      v645 = v810;
                                                      v12 = 0LL;
                                                    }
                                                    if ( v700 >= 0 )
                                                    {
                                                      v802 = v645;
                                                      v645 = 0LL;
                                                      v810 = 0LL;
                                                      v790 = v853;
                                                      goto LABEL_932;
                                                    }
LABEL_931:
                                                    v646 = -1073741823;
LABEL_932:
                                                    if ( v645 )
                                                    {
                                                      v701 = GetProcessHeap();
                                                      HeapFree(v701, 0, v645);
                                                      v12 = 0LL;
                                                      v810 = 0LL;
                                                    }
LABEL_934:
                                                    v487 = v646 | 0x10000000;
                                                    if ( v487 < 0 )
                                                      goto LABEL_971;
                                                    i = v802;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v790 >= 4 )
                                                    {
                                                      LODWORD(v782) = *(_DWORD *)v802;
                                                      v703 = RtlULongLongAdd(v802, 4LL, &i);
                                                      if ( v703 < 0 )
                                                        goto LABEL_970;
                                                      v703 = RtlUIntAdd(0LL, v702, &dwBytes);
                                                      if ( v703 < 0 )
                                                        goto LABEL_970;
                                                      if ( v790 - (unsigned int)dwBytes >= (unsigned int)v704 )
                                                      {
                                                        v705 = *(unsigned int *)i;
                                                        v703 = RtlULongLongAdd(i, v704, &i);
                                                        if ( v703 < 0 )
                                                          goto LABEL_970;
                                                        v703 = RtlUIntAdd((unsigned int)dwBytes, v706, &dwBytes);
                                                        if ( v703 < 0 )
                                                          goto LABEL_970;
                                                        if ( v790 - (unsigned int)dwBytes >= (unsigned int)v705 )
                                                        {
                                                          v703 = RtlUIntAdd(
                                                                   (unsigned int)dwBytes,
                                                                   (unsigned int)v705,
                                                                   &dwBytes);
                                                          if ( v703 < 0 )
                                                            goto LABEL_970;
                                                          v708 = i;
                                                          if ( v707 + (unsigned __int64)v790 >= (unsigned __int64)i
                                                                                              + v705
                                                            && v790 + v707 - v705 - (unsigned __int64)i < 8 )
                                                          {
                                                            v709 = v12;
                                                            v703 = (int)v12;
                                                            v710 = (unsigned int)v12;
                                                            if ( !i )
                                                            {
LABEL_958:
                                                              if ( (_DWORD)v705 )
                                                              {
                                                                v718 = GetProcessHeap();
                                                                v719 = (unsigned int *)HeapAlloc(v718, 8u, v705);
                                                                v12 = 0LL;
                                                                v709 = v719;
                                                                if ( !v719 )
                                                                {
                                                                  v703 = -1073741801;
                                                                  goto LABEL_967;
                                                                }
                                                                v703 = 0;
                                                              }
                                                              if ( v708 )
                                                              {
                                                                memcpy_0(v709, v708, v705);
                                                                v12 = 0LL;
                                                              }
                                                              *((_QWORD *)&v811 + 1) = v709;
                                                              *(_QWORD *)&v811 = __PAIR64__(v705, v710);
LABEL_967:
                                                              if ( v703 < 0 || (_DWORD)v782 == (_DWORD)v811 )
                                                                goto LABEL_970;
                                                              goto LABEL_969;
                                                            }
                                                            v703 = RtlULongLongAdd(i, (unsigned int)v705, &pcchLength);
                                                            if ( v703 < 0 )
                                                              goto LABEL_967;
                                                            v712 = pcchLength;
                                                            if ( (unsigned __int64)v708 < pcchLength )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v703 = RtlULongLongAdd(v711, 4LL, &pcchLength);
                                                                if ( v703 < 0 )
                                                                  break;
                                                                if ( pcchLength > v714 )
                                                                  goto LABEL_961;
                                                                v715 = RtlUIntAdd(4LL, *v713, &v761);
                                                                v703 = v715;
                                                                if ( v715 >= 0 )
                                                                  v717 = (unsigned int)v761;
                                                                v845 = v717;
                                                                if ( v715 < 0 )
                                                                  break;
                                                                v703 = RtlULongLongAdd(v716, v717, &v786);
                                                                if ( v703 < 0 )
                                                                  break;
                                                                v711 = v786;
                                                                if ( (unsigned __int64)v786 > v712 )
                                                                  goto LABEL_961;
                                                                ++v710;
                                                                if ( (unsigned __int64)v786 >= v712 )
                                                                  goto LABEL_956;
                                                              }
                                                              v12 = 0LL;
                                                              goto LABEL_967;
                                                            }
LABEL_956:
                                                            if ( v711 == (char *)v712 )
                                                            {
                                                              v12 = 0LL;
                                                              goto LABEL_958;
                                                            }
LABEL_961:
                                                            v703 = -1073741811;
                                                            v12 = 0LL;
LABEL_970:
                                                            v487 = v703 | 0x10000000;
                                                            goto LABEL_971;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_969:
                                                    v703 = -1073741762;
                                                    goto LABEL_970;
                                                  }
                                                  v664 = v661 >> (8 * (4 - (v657 - 4))) << (8 * (4 - (v657 - 4)));
                                                }
                                                else
                                                {
                                                  v664 = 0;
                                                  v662 = 0;
                                                }
                                                v768 = v664;
                                                goto LABEL_917;
                                              }
                                              v622 = 0;
                                              if ( v789 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v620 = 0;
                                                v620[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v620 = v609;
                                                v623 = GetProcessHeap();
                                                v624 = HeapAlloc(v623, 8u, v609);
                                                v12 = 0LL;
                                                if ( !v624 )
                                                  goto LABEL_862;
                                                v621[1] = v624;
                                                memcpy_0(v624, (char *)v789 + 4, v609);
                                                v12 = 0LL;
                                              }
                                              v625 = v786 + 4;
                                              if ( v786 == (char *)-4LL )
                                              {
                                                *((_DWORD *)v621 + 4) = 0;
                                                v621[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v621 + 4) = v612;
                                                v626 = GetProcessHeap();
                                                v627 = HeapAlloc(v626, 8u, v612);
                                                v12 = 0LL;
                                                if ( !v627 )
                                                  goto LABEL_862;
                                                v621[3] = v627;
                                                v622 = 0;
                                                memcpy_0(v627, v625, v612);
                                                v12 = 0LL;
                                              }
                                              v628 = v761;
                                              if ( !v761 )
                                              {
                                                *((_DWORD *)v621 + 8) = 0;
                                                v621[5] = 0LL;
                                                goto LABEL_872;
                                              }
                                              *((_DWORD *)v621 + 8) = v617;
                                              v629 = GetProcessHeap();
                                              v630 = HeapAlloc(v629, 8u, v617);
                                              v12 = 0LL;
                                              if ( v630 )
                                              {
                                                v621[5] = v630;
                                                v622 = 0;
                                                memcpy_0(v630, v628, v617);
                                                v12 = 0LL;
LABEL_872:
                                                v608 = v621;
                                                v621 = 0LL;
LABEL_873:
                                                if ( v621 )
                                                {
                                                  v631 = (void *)v621[1];
                                                  if ( v631 )
                                                  {
                                                    v632 = GetProcessHeap();
                                                    HeapFree(v632, 0, v631);
                                                    v621[1] = 0LL;
                                                  }
                                                  v633 = (void *)v621[3];
                                                  if ( v633 )
                                                  {
                                                    v634 = GetProcessHeap();
                                                    HeapFree(v634, 0, v633);
                                                    v621[3] = 0LL;
                                                  }
                                                  v635 = (void *)v621[5];
                                                  if ( v635 )
                                                  {
                                                    v636 = GetProcessHeap();
                                                    HeapFree(v636, 0, v635);
                                                    v621[5] = 0LL;
                                                  }
                                                  v637 = GetProcessHeap();
                                                  HeapFree(v637, 0, v621);
                                                  v12 = 0LL;
                                                }
                                                goto LABEL_881;
                                              }
LABEL_862:
                                              v622 = -1073741801;
                                              goto LABEL_873;
                                            }
LABEL_858:
                                            v622 = -1073741762;
                                            goto LABEL_892;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v622 = -1073741675;
                          goto LABEL_892;
                        }
                      }
                      else
                      {
LABEL_809:
                        v487 = -1073741811;
                      }
LABEL_810:
                      v12 = 0LL;
                      goto LABEL_811;
                    }
                  }
                }
                goto LABEL_1015;
              }
            }
            goto LABEL_1015;
          }
          v466 = (unsigned int *)*((_QWORD *)&v775 + 1);
          v778 = (LPVOID)*((_QWORD *)&v775 + 1);
          if ( (unsigned int)v775 > (unsigned int)v12 )
          {
            while ( (int)RtlUIntAdd(4LL, *v466, &v761) >= 0 )
            {
              v840 = (int)v761;
              if ( (int)RtlULongLongAdd(v467, (unsigned int)v761, &v778) < 0 )
                break;
              v466 = (unsigned int *)v778;
              if ( v468 + 1 >= (unsigned int)v775 )
                goto LABEL_677;
            }
            goto LABEL_1015;
          }
LABEL_677:
          v469 = RtlULongLongAdd(v466, 4LL, &v777);
          if ( v469 >= 0 && (unsigned __int64)(v470 + 3) <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          {
            v471 = v777;
            *v470 = 8;
            *v471 = v856;
            LODWORD(v775) = v775 + 1;
            goto LABEL_681;
          }
LABEL_1015:
          v86 = v90;
          goto LABEL_1016;
        }
        v460 = (unsigned int *)*((_QWORD *)&v775 + 1);
        v778 = (LPVOID)*((_QWORD *)&v775 + 1);
        if ( (unsigned int)v775 > (unsigned int)v12 )
        {
          while ( (int)RtlUIntAdd(4LL, *v460, &v761) >= 0 )
          {
            v844 = (int)v761;
            if ( (int)RtlULongLongAdd(v461, (unsigned int)v761, &v778) < 0 )
              break;
            v460 = (unsigned int *)v778;
            if ( v462 + 1 >= (unsigned int)v775 )
              goto LABEL_663;
          }
          goto LABEL_1015;
        }
LABEL_663:
        v463 = RtlULongLongAdd(v460, 4LL, &v777);
        if ( v463 < 0 || (unsigned __int64)v464 + v95 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          goto LABEL_1015;
        v465 = v777;
        *v464 = v95;
        memcpy_0(v465, v94, v95);
        LODWORD(v775) = v775 + 1;
        v12 = 0LL;
      }
      else
      {
        v463 = -1073741811;
      }
      if ( v463 < 0 )
        goto LABEL_1015;
      goto LABEL_668;
    }
    memcpy_0(v11, Src, Size);
    v14 = (unsigned int)Size;
    v8 = v13;
    v762 = v13;
    v881 = &unk_180708960;
    v852 = 8LL;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, 8uLL);
    v12 = 0LL;
    v17 = v16;
    if ( !v16 )
    {
      v7 = -1073741801;
      v9 = 0LL;
      goto LABEL_111;
    }
    memcpy_0(v16, v881, v852);
    v18 = v852;
    i = v17;
    v860 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v19 = RtlUIntAdd(4LL, 4LL, &v761);
    v20 = v781;
    v7 = v19;
    if ( v19 >= 0 )
      v20 = (unsigned int)v761;
    v781 = v20;
    if ( v19 < 0 )
      goto LABEL_31;
    v21 = RtlUIntAdd(0LL, v20, &dwBytes);
    v7 = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_31;
    v22 = RtlUIntAdd(4LL, (unsigned int)v14, &v761);
    v7 = v22;
    if ( v22 >= 0 )
      v23 = (unsigned int)v761;
    v781 = v23;
    if ( v22 < 0 )
      goto LABEL_31;
    v24 = RtlUIntAdd((unsigned int)dwBytes, v23, &dwBytes);
    v7 = v25 | v24;
    if ( (v25 | v24) < 0 )
      goto LABEL_31;
    v26 = RtlUIntAdd(4LL, v18, &v761);
    v7 = v26;
    if ( v26 >= 0 )
      v27 = (unsigned int)v761;
    v781 = v27;
    if ( v26 < 0 )
      goto LABEL_31;
    v28 = RtlUIntAdd((unsigned int)dwBytes, v27, &dwBytes);
    v7 = v29 | v28;
    if ( (v29 | v28) < 0 )
      goto LABEL_31;
    v30 = RtlUIntAdd(4LL, 8LL, &v761);
    v7 = v30;
    if ( v30 >= 0 )
      v31 = (unsigned int)v761;
    v781 = v31;
    if ( v30 < 0 )
      goto LABEL_31;
    v32 = RtlUIntAdd((unsigned int)dwBytes, v31, &dwBytes);
    v7 = v34 | v32;
    if ( (v34 | v32) < 0 )
      goto LABEL_31;
    if ( StringCchLengthW(a2, v33, &pcchLength) < 0 )
    {
      v7 = -1073741762;
LABEL_31:
      v9 = v17;
LABEL_110:
      v8 = v13;
      goto LABEL_111;
    }
    v35 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v761);
    v7 = v35;
    if ( v35 >= 0 )
      v36 = (unsigned int)v761;
    v781 = v36;
    if ( v35 < 0 )
      goto LABEL_31;
    v37 = RtlUIntAdd((unsigned int)dwBytes, v36, &dwBytes);
    v7 = v37 | 0x10000000;
    if ( v37 < 0 )
      goto LABEL_31;
    v38 = RtlUIntAdd(4LL, 4LL, &v761);
    v7 = v38;
    if ( v38 >= 0 )
      v39 = (unsigned int)v761;
    v781 = v39;
    if ( v38 < 0 )
      goto LABEL_31;
    v40 = RtlUIntAdd((unsigned int)dwBytes, v39, &dwBytes);
    v7 = v41 | v40;
    if ( (v41 | v40) < 0 )
      goto LABEL_31;
    v42 = RtlUIntAdd(4LL, 4LL, &v761);
    v7 = v42;
    if ( v42 >= 0 )
      v43 = (unsigned int)v761;
    v781 = v43;
    if ( v42 < 0 )
      goto LABEL_31;
    v44 = RtlUIntAdd((unsigned int)dwBytes, v43, &dwBytes);
    v7 = v45 | v44;
    if ( (v45 | v44) < 0 )
      goto LABEL_31;
    DWORD1(v766) = dwBytes;
    v46 = dwBytes;
    v47 = GetProcessHeap();
    v48 = HeapAlloc(v47, 8u, v46);
    v12 = 0LL;
    if ( !v48 )
    {
      v7 = -1073741801;
      goto LABEL_31;
    }
    *((_QWORD *)&v766 + 1) = v48;
    LODWORD(v766) = 0;
    v812 = 0;
    if ( &v812 )
    {
      v7 = RtlULongLongAdd(v48, 4LL, &v777);
      if ( v7 >= 0 )
      {
        if ( v50 + 2 > (_DWORD *)((char *)v50 + DWORD1(v766)) )
          goto LABEL_30;
        v51 = v777;
        *v50 = v49;
        *v51 = v812;
        LODWORD(v766) = v766 + 1;
      }
    }
    else
    {
      v7 = -1073741811;
    }
    if ( v7 < 0 )
      goto LABEL_31;
    if ( (_DWORD)v14 )
    {
      if ( *((unsigned int **)&v766 + 1) == v12 )
      {
        v52 = RtlUIntAdd(4LL, (unsigned int)v14, &v761);
        v49 = v799;
        v7 = v52;
        if ( v52 >= 0 )
          v49 = (unsigned int)v761;
        v799 = v49;
        if ( v52 >= 0 )
        {
          v7 = RtlUIntAdd(DWORD1(v766), v49, (char *)&v766 + 4);
          if ( v7 >= 0 )
          {
            LODWORD(v766) = v766 + 1;
LABEL_70:
            if ( !v18 )
            {
              v7 = -1073741811;
LABEL_89:
              v61 = 4LL;
              goto LABEL_92;
            }
            if ( *((unsigned int **)&v766 + 1) == v12 )
            {
              v61 = 4LL;
              v62 = RtlUIntAdd(4LL, v18, &v761);
              v49 = v798;
              v7 = v62;
              if ( v62 >= 0 )
                v49 = (unsigned int)v761;
              v798 = v49;
              if ( v62 >= 0 )
              {
                v7 = RtlUIntAdd(DWORD1(v766), v49, (char *)&v766 + 4);
                if ( v7 >= 0 )
                {
                  LODWORD(v766) = v766 + 1;
LABEL_93:
                  v857 = v860;
                  if ( &v857 )
                  {
                    if ( *((unsigned int **)&v766 + 1) == v12 )
                    {
                      v72 = RtlUIntAdd((unsigned int)v61, 8LL, &v761);
                      v49 = v795;
                      v7 = v72;
                      if ( v72 >= 0 )
                        v49 = (unsigned int)v761;
                      v795 = v49;
                      if ( v72 >= 0 )
                      {
                        v7 = RtlUIntAdd(DWORD1(v766), v49, (char *)&v766 + 4);
                        if ( v7 >= 0 )
                        {
                          LODWORD(v766) = v766 + 1;
                          goto LABEL_140;
                        }
                      }
                    }
                    else
                    {
                      v73 = (unsigned int *)*((_QWORD *)&v766 + 1);
                      v765 = *((_QWORD *)&v766 + 1);
                      if ( (_DWORD)v766 )
                      {
                        while ( 1 )
                        {
                          v74 = RtlUIntAdd((unsigned int)v61, *v73, &v761);
                          v7 = v74;
                          if ( v74 >= 0 )
                            v76 = (unsigned int)v761;
                          v795 = v76;
                          if ( v74 < 0 )
                            break;
                          v7 = RtlULongLongAdd(v75, v76, &v765);
                          if ( v7 < 0 )
                            break;
                          v73 = (unsigned int *)v765;
                          if ( v77 + 1 >= (unsigned int)v766 )
                            goto LABEL_106;
                        }
                        v12 = 0LL;
                      }
                      else
                      {
LABEL_106:
                        v78 = RtlULongLongAdd(v73, v61, &v777);
                        v12 = 0LL;
                        v7 = v78;
                        if ( v78 >= 0 )
                        {
                          if ( (unsigned __int64)(v79 + 3) > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
                          {
                            v7 = -1073741789;
                            goto LABEL_109;
                          }
                          v111 = v777;
                          *v79 = 8;
                          *v111 = v857;
                          LODWORD(v766) = v766 + 1;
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
LABEL_140:
                    if ( StringCchLengthW(a2, v49, &v765) < 0 )
                    {
                      v7 = -1073741762;
                      goto LABEL_109;
                    }
                    v7 = RtlULongLongAdd(v765, 1LL, &v765);
                    if ( v7 >= 0 )
                    {
                      if ( 2 * (_DWORD)v765 )
                      {
                        if ( !*((_QWORD *)&v766 + 1) )
                        {
                          v112 = RtlUIntAdd((unsigned int)v61, (unsigned int)(2 * v765), &v761);
                          v113 = v794;
                          v12 = 0LL;
                          v7 = v112;
                          if ( v112 >= 0 )
                            v113 = (unsigned int)v761;
                          v794 = v113;
                          if ( v112 >= 0 )
                          {
                            v7 = RtlUIntAdd(DWORD1(v766), v113, (char *)&v766 + 4);
                            if ( v7 >= 0 )
                            {
                              LODWORD(v766) = v766 + 1;
                              v7 = (int)v12;
                            }
                          }
                          goto LABEL_162;
                        }
                        v114 = 0;
                        v115 = (unsigned int *)*((_QWORD *)&v766 + 1);
                        v765 = *((_QWORD *)&v766 + 1);
                        if ( (_DWORD)v766 )
                        {
                          while ( 1 )
                          {
                            v116 = RtlUIntAdd((unsigned int)v61, *v115, &v761);
                            v7 = v116;
                            if ( v116 >= 0 )
                              v118 = (unsigned int)v761;
                            v794 = v118;
                            if ( v116 < 0 )
                              break;
                            v7 = RtlULongLongAdd(v117, v118, &v765);
                            if ( v7 < 0 )
                              break;
                            v115 = (unsigned int *)v765;
                            if ( ++v114 >= (unsigned int)v766 )
                              goto LABEL_156;
                          }
                        }
                        else
                        {
LABEL_156:
                          v7 = RtlULongLongAdd(v115, v61, &v777);
                          if ( v7 >= 0 )
                          {
                            if ( (unsigned __int64)v119 + v120 + 4 <= *((_QWORD *)&v766 + 1)
                                                                    + (unsigned __int64)DWORD1(v766) )
                            {
                              v121 = v777;
                              *v119 = v120;
                              memcpy_0(v121, a2, (unsigned int)v120);
                              LODWORD(v766) = v766 + 1;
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
                        v7 = -1073741811;
                      }
                      v12 = 0LL;
                    }
LABEL_162:
                    if ( v7 < 0 )
                      goto LABEL_109;
                    v818 = v801;
                    if ( &v818 )
                    {
                      if ( *((unsigned int **)&v766 + 1) == v12 )
                      {
                        v122 = RtlUIntAdd((unsigned int)v61, (unsigned int)v61, &v761);
                        v123 = v805;
                        v7 = v122;
                        if ( v122 >= 0 )
                          v123 = (unsigned int)v761;
                        v805 = v123;
                        if ( v122 >= 0 )
                        {
                          v7 = RtlUIntAdd(DWORD1(v766), v123, (char *)&v766 + 4);
                          if ( v7 >= 0 )
                          {
                            LODWORD(v766) = v766 + 1;
LABEL_183:
                            v819 = v61;
                            if ( !&v819 )
                            {
                              v7 = -1073741811;
                              goto LABEL_201;
                            }
                            if ( *((unsigned int **)&v766 + 1) == v12 )
                            {
                              v132 = RtlUIntAdd((unsigned int)v61, (unsigned int)v61, &v761);
                              v133 = v803;
                              v7 = v132;
                              if ( v132 >= 0 )
                                v133 = (unsigned int)v761;
                              v803 = v133;
                              if ( v132 >= 0 )
                              {
                                v7 = RtlUIntAdd(DWORD1(v766), v133, (char *)&v766 + 4);
                                if ( v7 >= 0 )
                                {
                                  LODWORD(v766) = v766 + 1;
LABEL_202:
                                  v142 = RtlUIntAdd((unsigned int)v61, (unsigned int)v61, &v761);
                                  v144 = v783;
                                  v7 = v142;
                                  if ( v142 >= 0 )
                                    v144 = (unsigned int)v761;
                                  v783 = v144;
                                  if ( v142 < 0 )
                                    goto LABEL_227;
                                  LODWORD(dwBytes) = v144;
                                  v145 = RtlUIntAdd(v143, 8LL, &v761);
                                  v147 = v146;
                                  v7 = v145;
                                  if ( v145 >= 0 )
                                    v147 = (unsigned int)v761;
                                  v783 = v147;
                                  if ( v145 < 0 )
                                    goto LABEL_227;
                                  v7 = RtlUIntAdd(v146, v147, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_227;
                                  v148 = RtlUIntAdd((unsigned int)v61, (unsigned int)v61, &v761);
                                  v7 = v148;
                                  if ( v148 >= 0 )
                                    v149 = (unsigned int)v761;
                                  v783 = v149;
                                  if ( v148 < 0 )
                                    goto LABEL_227;
                                  v7 = RtlUIntAdd((unsigned int)dwBytes, v149, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_227;
                                  v150 = RtlUIntAdd((unsigned int)v61, (unsigned int)v61, &v761);
                                  v7 = v150;
                                  if ( v150 >= 0 )
                                    v151 = (unsigned int)v761;
                                  v783 = v151;
                                  if ( v150 < 0 )
                                    goto LABEL_227;
                                  v7 = RtlUIntAdd((unsigned int)dwBytes, v151, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_227;
                                  v152 = RtlUIntAdd((unsigned int)v61, (unsigned int)v61, &v761);
                                  v7 = v152;
                                  if ( v152 >= 0 )
                                    v153 = (unsigned int)v761;
                                  v783 = v153;
                                  if ( v152 < 0 )
                                    goto LABEL_227;
                                  v7 = RtlUIntAdd((unsigned int)dwBytes, v153, &dwBytes);
                                  if ( v7 < 0 )
                                    goto LABEL_227;
                                  v154 = RtlUIntAdd((unsigned int)v61, (unsigned int)v61, &v761);
                                  v7 = v154;
                                  if ( v154 >= 0 )
                                    v155 = (unsigned int)v761;
                                  v783 = v155;
                                  if ( v154 < 0 )
                                  {
LABEL_227:
                                    v156 = v904;
                                  }
                                  else
                                  {
                                    v7 = RtlUIntAdd((unsigned int)dwBytes, v155, &dwBytes);
                                    v156 = v904;
                                    if ( v7 >= 0 )
                                      v156 = dwBytes;
                                  }
                                  LODWORD(v782) = v156;
                                  if ( v7 < 0 )
                                    goto LABEL_109;
                                  v157 = (unsigned __int8 *)v12;
                                  pcchLength = (size_t)v12;
                                  v158 = (unsigned int)v12;
                                  v159 = (int)v12;
                                  v826 = v12;
                                  v160 = v12;
                                  v802 = v12;
                                  LODWORD(v792) = (_DWORD)v12;
                                  v789 = v12;
                                  v780 = (unsigned int)v12;
                                  v804 = v12;
                                  v778 = v12;
                                  v787 = (unsigned int)v12;
                                  v859 = __rdtsc();
                                  v785 = 8;
                                  v162 = RtlUIntAdd(8LL, DWORD1(v766), &v785);
                                  if ( v162 >= 0 )
                                  {
                                    v163 = (v785 + 7) & 0xFFFFFFF8;
                                    if ( v163 >= v785 )
                                    {
                                      v785 = (v785 + 7) & 0xFFFFFFF8;
                                      v164 = v163;
                                      v165 = GetProcessHeap();
                                      v166 = (char *)HeapAlloc(v165, 8u, v164);
                                      v12 = 0LL;
                                      v167 = v166;
                                      if ( v166 )
                                      {
                                        v765 = (size_t)v166;
                                        *(_DWORD *)v166 = v766;
                                        v162 = RtlULongLongAdd(v166, 4LL, &v765);
                                        if ( v162 >= 0 )
                                        {
                                          v168 = v765;
                                          *(_DWORD *)v765 = DWORD1(v766);
                                          v162 = RtlULongLongAdd(v168, v161, &v765);
                                          if ( v162 >= 0 )
                                          {
                                            *(_QWORD *)&v167[v785 - 8] = v859;
                                            memcpy_0((void *)v765, *((const void **)&v766 + 1), DWORD1(v766));
                                            v158 = v785;
                                            v12 = 0LL;
                                            v157 = (unsigned __int8 *)v167;
                                            pcchLength = (size_t)v167;
                                            v167 = 0LL;
                                          }
                                        }
                                        if ( v167 )
                                        {
                                          v169 = GetProcessHeap();
                                          HeapFree(v169, 0, v167);
                                          v12 = 0LL;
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
                                  v7 = v162 | 0x10000000;
                                  if ( v7 < 0 )
                                    goto LABEL_513;
                                  v886 = (__int64 *)v12;
                                  v170 = v12;
                                  v867 = (__int64)v12;
                                  v888 = v12;
                                  v869 = (__int64)v12;
                                  lpMem = v12;
                                  v865 = (char *)v12;
                                  v765 = (size_t)v12;
                                  if ( v157 )
                                  {
                                    v763 = (void *)v158;
                                    if ( v158
                                      && (v172 = DirectUI::HAlloc((DirectUI *)(v158 + 8), v161),
                                          v12 = 0LL,
                                          v761 = v172,
                                          (v173 = v172) != 0LL) )
                                    {
                                      v174 = 0;
                                      for ( k = 0LL; k < v158; ++k )
                                        v174 ^= v157[k];
                                      v176 = -1;
                                      LODWORD(dwBytes) = 0;
                                      v770 = -1;
                                      v177 = 0;
                                      v178 = v157;
                                      v774 = 0;
                                      v179 = v173;
                                      v180 = 0;
                                      v181 = v158 & 7;
                                      if ( (v158 & 7) != 0 )
                                      {
                                        LODWORD(dwBytes) = 0;
                                        v182 = 0;
                                        v183 = 56;
                                        do
                                        {
                                          v184 = *v178;
                                          if ( v177 >= 4 )
                                            v180 |= v184 << v183;
                                          else
                                            v182 |= v184 << (v183 - 32);
                                          ++v178;
                                          ++v177;
                                          v183 -= 8;
                                        }
                                        while ( v177 < v181 );
                                        LODWORD(dwBytes) = v182;
                                        v185 = 0;
                                        v177 = v182 ^ 0xE0E72D5C;
                                        v186 = v180 ^ 0x90DDC3B0;
                                        v774 = v177;
                                        v770 = v180 ^ 0x90DDC3B0;
                                        if ( (v158 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v185 >= 4 )
                                            {
                                              v186 = __ROL4__(v186, 8);
                                              *v179 = v186;
                                            }
                                            else
                                            {
                                              v177 = __ROL4__(v177, 8);
                                              *v179 = v177;
                                            }
                                            ++v179;
                                            ++v185;
                                          }
                                          while ( v185 < v181 );
                                          v177 = v774;
                                          v186 = v770;
                                        }
                                        v187 = v181 - 4;
                                        if ( v181 - 4 <= 0 )
                                        {
                                          v770 = 0;
                                          v176 = 0;
                                          if ( v187 < 0 )
                                          {
                                            v177 = (unsigned int)v177 >> (-8 * v187) << (-8 * v187);
                                            v774 = v177;
                                          }
                                        }
                                        else
                                        {
                                          v176 = v186 >> (8 * (4 - v187)) << (8 * (4 - v187));
                                          v770 = v176;
                                        }
                                      }
                                      v188 = v158 >> 3;
                                      if ( v158 >> 3 )
                                      {
                                        v189 = dwBytes;
                                        v190 = v179 + 7;
                                        v191 = v178 + 2;
                                        do
                                        {
                                          v192 = *(v191 - 1) | (*(v191 - 2) << 8);
                                          v193 = v191[2] << 8;
                                          v194 = *v191;
                                          v191 += 8;
                                          v195 = *(v191 - 7) | ((v194 | (v192 << 8)) << 8);
                                          v196 = *(v191 - 3) | ((*(v191 - 4) | ((*(v191 - 5) | v193) << 8)) << 8);
                                          v197 = v196 ^ v176;
                                          v198 = v195 ^ (__ROR4__(v197, 5) + 18333 * __ROL4__(-1972736996 - v197, 11)) ^ v177;
                                          v199 = (47098 * (v198 ^ 0x479D)) ^ __ROR4__(v198, 1) ^ v197;
                                          v200 = __ROR4__(v199, 1) ^ (27676 * __ROL4__(v199 ^ 0x8A6A, 2)) ^ v198;
                                          v201 = (35434 * __ROL4__(v200 ^ 0xB7FA479D, 5) - (v200 >> 8)) ^ v199;
                                          v202 = (v201 >> 1) ^ (18333 * (v201 ^ 0x8A6A)) ^ v200;
                                          v203 = (v202 >> 2) ^ (47098 * __ROL4__(v202 - 18333, 5)) ^ v201;
                                          v204 = (__ROL4__(v203, 14) + 27676 * __ROL4__(v203 ^ 0xB7FA, 1)) ^ v202;
                                          v205 = v203 ^ (v204 - 35434) ^ 0xB7FA479D;
                                          v206 = (47098 * (__ROR4__(v205, 8) - 18333)) ^ v204;
                                          v207 = v206 ^ v205 ^ 0x3D902B81;
                                          v208 = __ROR4__(v207, 9) ^ (27676 * __ROR4__(-1208334435 - v207, 4)) ^ v206;
                                          v209 = ((v208 >> 13) + 35434 * __ROL4__(v208 ^ 0x479D, 6)) ^ v207;
                                          v210 = (v209 >> 15) ^ (18333 * __ROL4__(v209 - 27676, 3)) ^ (v209 + 1972718663) ^ v208;
                                          v211 = (47098 * (v210 - 27676) - (v210 >> 13)) ^ v209;
                                          v212 = __ROR4__(v211, 11) ^ (27676 * __ROR4__(-1208334435 - v211, 9)) ^ v210;
                                          v213 = (v212 + 1208299001) ^ v211;
                                          v214 = (18333 * (v213 ^ 0xB7FA) - __ROR4__(v213, 7)) ^ v212;
                                          v215 = (47098 * __ROL4__(v214 ^ 0x8A6A, 4) - __ROR4__(v214, 16)) ^ v213;
                                          v216 = (__ROR4__(v215, 4) + 27676 * __ROR4__(-1208334435 - v215, 10)) ^ v214;
                                          v217 = __ROR4__(v216, 9) ^ (35434 * __ROR4__(v216 + 1208334435, 4)) ^ v215;
                                          v218 = (18333 * __ROL4__(v217 ^ 0x8A6A6C1C, 8) - __ROL4__(v217, 2)) ^ v216;
                                          v219 = (47098 * __ROR4__(-1972736996 - v218, 11) - __ROR4__(v218, 12)) ^ v217;
                                          v220 = (v219 >> 8) ^ (27676 * (v219 ^ 0xB7FA)) ^ v218;
                                          v774 = v189 ^ v220;
                                          v189 = v195;
                                          v770 = v180 ^ v220 ^ v219 ^ 0x3D902B81;
                                          v180 = v196;
                                          *(v190 - 4) = v774;
                                          v774 = __ROR4__(v774, 8);
                                          *v190 = v770;
                                          v190 += 8;
                                          v770 = __ROR4__(v770, 8);
                                          *(v190 - 13) = v774;
                                          v774 = __ROR4__(v774, 8);
                                          *(v190 - 9) = v770;
                                          v770 = __ROR4__(v770, 8);
                                          *(v190 - 14) = v774;
                                          v774 = __ROR4__(v774, 8);
                                          *(v190 - 10) = v770;
                                          v770 = __ROR4__(v770, 8);
                                          *(v190 - 15) = v774;
                                          *(v190 - 11) = v770;
                                          v177 = __ROR4__(v774, 8);
                                          v176 = __ROR4__(v770, 8);
                                          v774 = v177;
                                          v770 = v176;
                                          --v188;
                                        }
                                        while ( v188 );
                                        v170 = (_QWORD *)v765;
                                        v158 = (unsigned __int64)v763;
                                        v173 = v761;
                                      }
                                      v221 = v158 + 8;
                                      *(_QWORD *)&v173[v158] = v174;
                                      lpMem = v173;
                                      v865 = (char *)(v158 + 8);
                                      v886 = &qword_180708968;
                                      v867 = 8LL;
                                      v888 = (unsigned int *)xmmword_1807088C0;
                                      v869 = 160LL;
                                      v222 = GetProcessHeap();
                                      v223 = HeapAlloc(v222, 8u, 0x30uLL);
                                      v12 = 0LL;
                                      v224 = v223;
                                      if ( v223 )
                                      {
                                        *v223 = v221;
                                        v225 = GetProcessHeap();
                                        v226 = HeapAlloc(v225, 8u, v221);
                                        v12 = 0LL;
                                        if ( !v226 )
                                          goto LABEL_272;
                                        *((_QWORD *)v224 + 1) = v226;
                                        memcpy_0(v226, v173, v221);
                                        v224[4] = 160;
                                        v227 = GetProcessHeap();
                                        v228 = HeapAlloc(v227, 8u, 0xA0uLL);
                                        v12 = 0LL;
                                        if ( !v228 )
                                          goto LABEL_272;
                                        *((_QWORD *)v224 + 3) = v228;
                                        *v228 = xmmword_1807088C0[0];
                                        v228[1] = xmmword_1807088C0[1];
                                        v228[2] = xmmword_1807088C0[2];
                                        v228[3] = xmmword_1807088C0[3];
                                        v228[4] = xmmword_1807088C0[4];
                                        v228[5] = xmmword_1807088C0[5];
                                        v228[6] = xmmword_1807088C0[6];
                                        v228[7] = xmmword_1807088C0[7];
                                        v228[8] = xmmword_1807088C0[8];
                                        v228[9] = xmmword_1807088C0[9];
                                        v224[8] = 8;
                                        v229 = GetProcessHeap();
                                        v230 = HeapAlloc(v229, 8u, 8uLL);
                                        v12 = 0LL;
                                        if ( v230 )
                                        {
                                          *((_QWORD *)v224 + 5) = v230;
                                          v170 = v224;
                                          *v230 = qword_180708968;
                                          v171 = 0;
                                          v224 = 0LL;
                                        }
                                        else
                                        {
LABEL_272:
                                          v171 = -1073741801;
                                        }
                                        if ( v224 )
                                        {
                                          v231 = (void *)*((_QWORD *)v224 + 1);
                                          if ( v231 )
                                          {
                                            v232 = GetProcessHeap();
                                            HeapFree(v232, 0, v231);
                                            *((_QWORD *)v224 + 1) = 0LL;
                                          }
                                          v233 = (void *)*((_QWORD *)v224 + 3);
                                          if ( v233 )
                                          {
                                            v234 = GetProcessHeap();
                                            HeapFree(v234, 0, v233);
                                            *((_QWORD *)v224 + 3) = 0LL;
                                          }
                                          v235 = (void *)*((_QWORD *)v224 + 5);
                                          if ( v235 )
                                          {
                                            v236 = GetProcessHeap();
                                            HeapFree(v236, 0, v235);
                                            *((_QWORD *)v224 + 5) = 0LL;
                                          }
                                          v237 = GetProcessHeap();
                                          HeapFree(v237, 0, v224);
                                          v12 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v171 = -1073741801;
                                      }
                                      v159 = (int)v792;
                                      if ( v171 >= 0 )
                                      {
                                        v826 = v170;
                                        v170 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v171 = -1073741823;
                                    }
                                    v238 = lpMem;
                                    if ( lpMem )
                                    {
                                      v239 = GetProcessHeap();
                                      HeapFree(v239, 0, v238);
                                      v12 = 0LL;
                                      lpMem = 0LL;
                                    }
                                    if ( v170 )
                                    {
                                      v240 = (void *)v170[1];
                                      if ( v240 )
                                      {
                                        v241 = GetProcessHeap();
                                        HeapFree(v241, 0, v240);
                                        v170[1] = 0LL;
                                      }
                                      v242 = (void *)v170[3];
                                      if ( v242 )
                                      {
                                        v243 = GetProcessHeap();
                                        HeapFree(v243, 0, v242);
                                        v170[3] = 0LL;
                                      }
                                      v244 = (void *)v170[5];
                                      if ( v244 )
                                      {
                                        v245 = GetProcessHeap();
                                        HeapFree(v245, 0, v244);
                                        v170[5] = 0LL;
                                      }
                                      v246 = GetProcessHeap();
                                      HeapFree(v246, 0, v170);
                                      v12 = 0LL;
                                    }
                                    v160 = (unsigned int *)v789;
                                  }
                                  else
                                  {
                                    v171 = -1073741811;
                                  }
                                  v7 = v171 | 0x10000000;
                                  if ( v7 < 0 )
                                    goto LABEL_513;
                                  v247 = (const void **)v826;
                                  LODWORD(dwBytes) = 4;
                                  v248 = RtlUIntAdd(4LL, *(unsigned int *)v826, &dwBytes);
                                  if ( v248 < 0
                                    || (v248 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v248 < 0)
                                    || (v248 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v247 + 4), &dwBytes),
                                        v248 < 0)
                                    || (v248 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v248 < 0) )
                                  {
                                    v249 = v793;
                                  }
                                  else
                                  {
                                    v248 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v247 + 8), &dwBytes);
                                    v249 = v793;
                                    if ( v248 >= 0 )
                                      v249 = dwBytes;
                                    v793 = v249;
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
                                      v761 = v252;
                                      *v252 = *(_DWORD *)v247;
                                      v248 = RtlULongLongAdd(v252, 4LL, &v761);
                                      if ( v248 >= 0 )
                                      {
                                        memcpy_0(v761, v247[1], *(unsigned int *)v247);
                                        v254 = RtlULongLongAdd(v761, *(unsigned int *)v247, &v761);
                                        v12 = 0LL;
                                        v248 = v254;
                                        if ( v254 >= 0 )
                                        {
                                          v255 = v761;
                                          *(_DWORD *)v761 = *((_DWORD *)v247 + 4);
                                          v248 = RtlULongLongAdd(v255, 4LL, &v761);
                                          if ( v248 >= 0 )
                                          {
                                            memcpy_0(v761, v247[3], *((unsigned int *)v247 + 4));
                                            v256 = RtlULongLongAdd(v761, *((unsigned int *)v247 + 4), &v761);
                                            v12 = 0LL;
                                            v248 = v256;
                                            if ( v256 >= 0 )
                                            {
                                              v257 = v761;
                                              *(_DWORD *)v761 = *((_DWORD *)v247 + 8);
                                              v248 = RtlULongLongAdd(v257, 4LL, &v761);
                                              if ( v248 >= 0 )
                                              {
                                                memcpy_0(v761, v247[5], *((unsigned int *)v247 + 8));
                                                v258 = RtlULongLongAdd(v761, *((unsigned int *)v247 + 8), &v761);
                                                v12 = 0LL;
                                                v248 = v258;
                                                if ( v258 >= 0 )
                                                {
                                                  v159 = v793;
                                                  v802 = v253;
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
                                  if ( v7 < 0 )
                                    goto LABEL_513;
                                  v884 = v12;
                                  v260 = 0;
                                  v832 = (int)v12;
                                  v847 = 0;
                                  v871 = 0LL;
                                  v807 = 8;
                                  v261 = RtlUIntAdd(8LL, (unsigned int)v782, &v807);
                                  v7 = v261 | 0x10000000;
                                  if ( v261 < 0 )
                                    goto LABEL_353;
                                  v263 = (v807 + 7) & 0xFFFFFFF8;
                                  if ( v263 >= v807 )
                                  {
                                    v820 = (v807 + 7) & 0xFFFFFFF8;
                                    v264 = RtlUIntAdd(v263, v262, &v820);
                                    v265 = v822;
                                    v7 = v264;
                                    if ( v264 >= 0 )
                                      v265 = v820;
                                    v822 = v265;
                                  }
                                  else
                                  {
                                    v7 = -1073741675;
                                  }
                                  if ( v7 < 0 )
                                    goto LABEL_353;
                                  if ( !*((_QWORD *)&v766 + 1) || (unsigned int)v766 <= 1 )
                                    goto LABEL_352;
                                  v266 = (unsigned int *)*((_QWORD *)&v766 + 1);
                                  v763 = (void *)*((_QWORD *)&v766 + 1);
                                  while ( 1 )
                                  {
                                    v267 = *v266;
                                    v7 = RtlULongLongAdd(v266, 4LL, &v763);
                                    if ( v7 < 0 )
                                      break;
                                    v7 = RtlULongLongAdd(v763, v267, &v763);
                                    if ( v7 < 0 )
                                      break;
                                    v266 = (unsigned int *)v763;
                                    if ( v268 != -1 )
                                    {
                                      v7 = RtlULongLongAdd(v763, 4LL, &v763);
                                      if ( v7 >= 0 )
                                      {
                                        v270 = (unsigned int *)v763;
                                        v832 = v269;
                                        if ( !v269 )
                                          v270 = 0LL;
                                        v884 = v270;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v7 < 0 )
                                    goto LABEL_353;
                                  if ( (unsigned int)v766 > 2 )
                                  {
                                    v271 = (unsigned int *)*((_QWORD *)&v766 + 1);
                                    v763 = (void *)*((_QWORD *)&v766 + 1);
                                    while ( 1 )
                                    {
                                      v272 = *v271;
                                      v7 = RtlULongLongAdd(v271, 4LL, &v763);
                                      if ( v7 < 0 )
                                        break;
                                      v7 = RtlULongLongAdd(v763, v272, &v763);
                                      if ( v7 < 0 )
                                        break;
                                      v271 = (unsigned int *)v763;
                                      if ( (unsigned int)(v274 + 1) >= 2 )
                                      {
                                        v7 = RtlULongLongAdd(v763, 4LL, &v763);
                                        if ( v7 >= 0 )
                                        {
                                          v276 = v763;
                                          v260 = v275;
                                          if ( !v275 )
                                            v276 = 0LL;
                                          v847 = v275;
                                          v871 = v276;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v7 >= 0 )
                                    {
                                      LODWORD(dwBytes) = 4;
                                      v7 = RtlUIntAdd(4LL, v273, &dwBytes);
                                      if ( v7 < 0 || (v7 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v7 < 0) )
                                      {
                                        v12 = 0LL;
                                      }
                                      else
                                      {
                                        v278 = RtlUIntAdd((unsigned int)dwBytes, v277, &dwBytes);
                                        v12 = 0LL;
                                        v7 = v278;
                                        if ( v278 >= 0 )
                                        {
                                          v7 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                          if ( v7 >= 0 )
                                          {
                                            v7 = RtlUIntAdd((unsigned int)dwBytes, v260, &dwBytes);
                                            v279 = v824;
                                            if ( v7 >= 0 )
                                              v279 = dwBytes;
                                            v824 = v279;
                                            goto LABEL_359;
                                          }
                                        }
                                      }
                                      v279 = v824;
LABEL_359:
                                      if ( v7 < 0 )
                                      {
LABEL_513:
                                        v399 = (void *)pcchLength;
                                        if ( pcchLength )
                                        {
                                          v400 = GetProcessHeap();
                                          HeapFree(v400, 0, v399);
                                          v12 = 0LL;
                                        }
                                        v401 = v826;
                                        if ( v826 )
                                        {
                                          v402 = (void *)*((_QWORD *)v826 + 1);
                                          if ( v402 )
                                          {
                                            v403 = GetProcessHeap();
                                            HeapFree(v403, 0, v402);
                                            v401[1] = 0LL;
                                          }
                                          v404 = (void *)v401[3];
                                          if ( v404 )
                                          {
                                            v405 = GetProcessHeap();
                                            HeapFree(v405, 0, v404);
                                            v401[3] = 0LL;
                                          }
                                          v406 = (void *)v401[5];
                                          if ( v406 )
                                          {
                                            v407 = GetProcessHeap();
                                            HeapFree(v407, 0, v406);
                                            v401[5] = 0LL;
                                          }
                                          v408 = GetProcessHeap();
                                          HeapFree(v408, 0, v401);
                                          v12 = 0LL;
                                          v826 = 0LL;
                                        }
                                        v409 = v802;
                                        if ( v802 )
                                        {
                                          v410 = GetProcessHeap();
                                          HeapFree(v410, 0, v409);
                                          v12 = 0LL;
                                        }
                                        v411 = v789;
                                        if ( v789 )
                                        {
                                          v412 = GetProcessHeap();
                                          HeapFree(v412, 0, v411);
                                          v12 = 0LL;
                                        }
                                        v413 = v804;
                                        if ( v804 )
                                        {
                                          v414 = (void *)*((_QWORD *)v804 + 1);
                                          if ( v414 )
                                          {
                                            v415 = GetProcessHeap();
                                            HeapFree(v415, 0, v414);
                                            v413[1] = 0LL;
                                          }
                                          v416 = (void *)v413[3];
                                          if ( v416 )
                                          {
                                            v417 = GetProcessHeap();
                                            HeapFree(v417, 0, v416);
                                            v413[3] = 0LL;
                                          }
                                          v418 = (void *)v413[5];
                                          if ( v418 )
                                          {
                                            v419 = GetProcessHeap();
                                            HeapFree(v419, 0, v418);
                                            v413[5] = 0LL;
                                          }
                                          v420 = GetProcessHeap();
                                          HeapFree(v420, 0, v413);
                                          v12 = 0LL;
                                        }
                                        v421 = v778;
                                        if ( v778 )
                                        {
                                          v422 = GetProcessHeap();
                                          HeapFree(v422, 0, v421);
                                          v12 = 0LL;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_548;
                                        if ( !(_DWORD)v788 )
                                          goto LABEL_545;
                                        if ( *((unsigned int **)&v788 + 1) == v12
                                          || (unsigned int)v788 <= (unsigned int)v12 )
                                        {
                                          v7 = -1073741811;
                                        }
                                        else
                                        {
                                          pcchLength = *((_QWORD *)&v788 + 1);
                                          v7 = RtlULongLongAdd(*((_QWORD *)&v788 + 1), 4LL, &pcchLength);
                                          if ( v7 < 0 )
                                          {
                                            v423 = v830;
                                            v424 = v873;
                                          }
                                          else
                                          {
                                            v424 = (int *)pcchLength;
                                            v830 = v423;
                                            if ( !v423 )
                                              v424 = (int *)v12;
                                            v873 = v424;
                                          }
                                          if ( v7 < 0 )
                                            goto LABEL_548;
                                          if ( v423 != 4 )
                                            goto LABEL_562;
                                          v791 = *v424;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_548;
                                        v7 = v791;
                                        if ( v791 == -805306333 )
                                          v7 = -2147024774;
                                        v791 = v7;
                                        if ( v7 != -2147024774 && v7 < 0 )
                                          goto LABEL_548;
                                        if ( (_DWORD)v788 != 6 )
                                        {
LABEL_545:
                                          v7 = -1073425151;
                                          goto LABEL_548;
                                        }
                                        if ( *((unsigned int **)&v788 + 1) == v12 )
                                        {
                                          v7 = -1073741811;
                                        }
                                        else
                                        {
                                          v425 = (void *)*((_QWORD *)&v788 + 1);
                                          v763 = (void *)*((_QWORD *)&v788 + 1);
                                          do
                                          {
                                            v7 = RtlULongLongAdd(v425, 4LL, &v763);
                                            if ( v7 < 0 )
                                              goto LABEL_571;
                                            v7 = RtlULongLongAdd(v763, v426, &v763);
                                            if ( v7 < 0 )
                                              goto LABEL_571;
                                            v425 = v763;
                                          }
                                          while ( v427 == -1 );
                                          v7 = RtlULongLongAdd(v763, 4LL, &v763);
                                          if ( v7 < 0 )
                                          {
LABEL_571:
                                            v428 = v841;
                                            v429 = v889;
                                            goto LABEL_572;
                                          }
                                          v429 = v763;
                                          v841 = v428;
                                          if ( !v428 )
                                            v429 = v12;
                                          v889 = v429;
LABEL_572:
                                          if ( v7 < 0 )
                                            goto LABEL_548;
                                          if ( v428 != 8 )
                                            goto LABEL_562;
                                          v879 = *v429;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_548;
                                        if ( *((unsigned int **)&v788 + 1) == v12 )
                                        {
                                          v7 = -1073741811;
                                          goto LABEL_590;
                                        }
                                        v430 = (void *)*((_QWORD *)&v788 + 1);
                                        v763 = (void *)*((_QWORD *)&v788 + 1);
                                        do
                                        {
                                          v7 = RtlULongLongAdd(v430, 4LL, &v763);
                                          if ( v7 < 0 )
                                            goto LABEL_586;
                                          v7 = RtlULongLongAdd(v763, v431, &v763);
                                          if ( v7 < 0 )
                                            goto LABEL_586;
                                          v430 = v763;
                                        }
                                        while ( (unsigned int)(v432 + 1) < 2 );
                                        v7 = RtlULongLongAdd(v763, 4LL, &v763);
                                        if ( v7 < 0 )
                                        {
LABEL_586:
                                          v433 = v843;
                                          v434 = v875;
                                          goto LABEL_587;
                                        }
                                        v434 = v763;
                                        v843 = v433;
                                        if ( !v433 )
                                          v434 = v12;
                                        v875 = v434;
LABEL_587:
                                        if ( v7 < 0 )
                                          goto LABEL_548;
                                        if ( v433 == 4 )
                                        {
                                          v846 = *v434;
LABEL_590:
                                          if ( v7 >= 0 )
                                          {
                                            if ( *((unsigned int **)&v788 + 1) == v12 )
                                            {
                                              v7 = -1073741811;
                                              goto LABEL_548;
                                            }
                                            v435 = (void *)*((_QWORD *)&v788 + 1);
                                            v763 = (void *)*((_QWORD *)&v788 + 1);
                                            while ( 1 )
                                            {
                                              v7 = RtlULongLongAdd(v435, 4LL, &v763);
                                              if ( v7 < 0 )
                                                break;
                                              v7 = RtlULongLongAdd(v763, v436, &v763);
                                              if ( v7 < 0 )
                                                break;
                                              v435 = v763;
                                              if ( (unsigned int)(v437 + 1) >= 3 )
                                              {
                                                v7 = RtlULongLongAdd(v763, 4LL, &v763);
                                                if ( v7 >= 0 )
                                                {
                                                  v439 = v763;
                                                  v848 = v438;
                                                  if ( !v438 )
                                                    v439 = 0LL;
                                                  v887 = v439;
                                                }
                                                break;
                                              }
                                            }
                                            if ( v7 < 0 )
                                            {
LABEL_616:
                                              v8 = v762;
                                              v12 = 0LL;
                                              v9 = i;
                                              goto LABEL_111;
                                            }
                                            v440 = (unsigned int *)*((_QWORD *)&v788 + 1);
                                            v763 = (void *)*((_QWORD *)&v788 + 1);
                                            do
                                            {
                                              v441 = *v440;
                                              v7 = RtlULongLongAdd(v440, 4LL, &v763);
                                              if ( v7 < 0 )
                                                goto LABEL_610;
                                              v7 = RtlULongLongAdd(v763, v441, &v763);
                                              if ( v7 < 0 )
                                                goto LABEL_610;
                                              v440 = (unsigned int *)v763;
                                            }
                                            while ( (unsigned int)(v442 + 1) < 4 );
                                            v7 = RtlULongLongAdd(v763, 4LL, &v763);
                                            if ( v7 < 0 )
                                            {
LABEL_610:
                                              v443 = v834;
                                              v444 = v877;
                                              goto LABEL_611;
                                            }
                                            v444 = (unsigned int *)v763;
                                            v834 = v443;
                                            if ( !v443 )
                                              v444 = 0LL;
                                            v877 = v444;
LABEL_611:
                                            if ( v7 < 0 )
                                            {
                                              v445 = v842;
                                            }
                                            else
                                            {
                                              if ( v443 != 4 )
                                                goto LABEL_614;
                                              v445 = *v444;
                                              v842 = *v444;
                                            }
                                            if ( v7 < 0 )
                                              goto LABEL_616;
                                            v446 = (unsigned int *)*((_QWORD *)&v788 + 1);
                                            v763 = (void *)*((_QWORD *)&v788 + 1);
                                            do
                                            {
                                              v447 = *v446;
                                              v7 = RtlULongLongAdd(v446, 4LL, &v763);
                                              if ( v7 < 0 )
                                                goto LABEL_627;
                                              v7 = RtlULongLongAdd(v763, v447, &v763);
                                              if ( v7 < 0 )
                                                goto LABEL_627;
                                              v446 = (unsigned int *)v763;
                                            }
                                            while ( (unsigned int)(v450 + 1) < 5 );
                                            v7 = RtlULongLongAdd(v763, 4LL, &v763);
                                            if ( v7 < 0 )
                                            {
LABEL_627:
                                              v451 = v836;
                                              v452 = v883;
                                              goto LABEL_628;
                                            }
                                            v452 = v763;
                                            v836 = v451;
                                            if ( !v451 )
                                              v452 = 0LL;
                                            v883 = v452;
LABEL_628:
                                            if ( v7 < 0 )
                                            {
                                              v453 = v823;
LABEL_632:
                                              if ( v7 >= 0 )
                                              {
                                                if ( v860 == v879 )
                                                {
                                                  v816 = v846;
                                                  v813 = v445;
                                                  v801 = v453;
                                                  if ( v445 <= 4 && v448 <= 4 )
                                                  {
                                                    memcpy_0(v855, v449, v448);
                                                    v12 = 0LL;
                                                    if ( v791 )
                                                      v7 = v791;
                                                    goto LABEL_548;
                                                  }
                                                  v7 = -2147024774;
                                                }
                                                else
                                                {
                                                  v7 = -1073425151;
                                                }
                                              }
                                              goto LABEL_616;
                                            }
                                            if ( v451 == 4 )
                                            {
                                              v453 = *v452;
                                              v823 = *v452;
                                              goto LABEL_632;
                                            }
LABEL_614:
                                            v7 = -1073741789;
                                            goto LABEL_616;
                                          }
LABEL_548:
                                          v8 = v762;
                                          v9 = i;
                                          goto LABEL_111;
                                        }
LABEL_562:
                                        v7 = -1073741789;
                                        goto LABEL_548;
                                      }
                                      if ( v279 > 0x400000 )
                                      {
                                        v7 = -2147418113;
                                        goto LABEL_513;
                                      }
                                      v780 = v279;
LABEL_354:
                                      if ( v7 < 0 )
                                        goto LABEL_513;
                                      v280 = v780;
                                      v281 = (int)v12;
                                      v282 = GetProcessHeap();
                                      v283 = (unsigned int *)HeapAlloc(v282, 8u, v280);
                                      v12 = 0LL;
                                      if ( v283 )
                                      {
                                        v160 = v283;
                                        v789 = v283;
                                      }
                                      else
                                      {
                                        v281 = -1073741801;
                                      }
                                      v7 = v281 | 0x10000000;
                                      if ( v7 < 0 )
                                        goto LABEL_513;
                                      if ( !v802 || !v160 )
                                      {
                                        v7 = -2147024809;
                                        goto LABEL_513;
                                      }
                                      v897[0] = v802;
                                      v899 = v780;
                                      v898 = v159;
                                      v897[1] = v160;
                                      v900 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                        && (v284 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v285 = ((__int64 (__fastcall *)(__int64, _QWORD *))v284)(134LL, v897);
                                        v286 = v780;
                                        v12 = 0LL;
                                        v7 = v285 | 0x10000000;
                                        if ( v285 >= 0 )
                                          v286 = v899;
                                        v780 = v286;
                                      }
                                      else
                                      {
                                        v287 = GetLastError();
                                        v12 = 0LL;
                                        v7 = v287;
                                        if ( v287 > 0 )
                                          v7 = (unsigned __int16)v287 | 0x80070000;
                                        if ( v7 >= 0 )
                                          v7 = -2147467259;
                                        v286 = v780;
                                      }
                                      if ( v7 == -805306333 )
                                      {
                                        v7 = -2147024774;
                                        goto LABEL_513;
                                      }
                                      if ( v7 < 0 )
                                        goto LABEL_513;
                                      v288 = 0LL;
                                      if ( (unsigned int)v286 < 4 )
                                        goto LABEL_401;
                                      v289 = *v160;
                                      v290 = (char *)(v160 + 1);
                                      if ( v160 + 1 >= v160 )
                                      {
                                        if ( (int)v286 - 4 < (unsigned int)v289 )
                                          goto LABEL_401;
                                        v291 = (unsigned int *)&v290[v289];
                                        if ( &v290[v289] >= v290 && (unsigned int)v289 < 0xFFFFFFFC )
                                        {
                                          if ( (unsigned int)(v286 - (v289 + 4)) < 4 )
                                            goto LABEL_401;
                                          v292 = *v291;
                                          v293 = v291 + 1;
                                          v763 = v291 + 1;
                                          if ( v291 + 1 >= v291 )
                                          {
                                            v294 = v289 + 8;
                                            if ( (int)v289 + 8 >= (unsigned int)(v289 + 4) )
                                            {
                                              if ( (unsigned int)v286 - v294 < (unsigned int)v292 )
                                                goto LABEL_401;
                                              v295 = (unsigned int *)((char *)v293 + v292);
                                              if ( (unsigned int *)((char *)v293 + v292) >= v293 )
                                              {
                                                v296 = v292 + v294;
                                                if ( (unsigned int)v292 + v294 >= v294 )
                                                {
                                                  if ( (unsigned int)v286 - v296 < 4 )
                                                    goto LABEL_401;
                                                  v297 = *v295;
                                                  v782 = v295 + 1;
                                                  if ( v295 + 1 >= v295 )
                                                  {
                                                    v298 = v296 + 4;
                                                    if ( v296 + 4 >= v296 )
                                                    {
                                                      if ( (unsigned int)v286 - v298 < (unsigned int)v297 )
                                                        goto LABEL_401;
                                                      if ( (unsigned int)v297 + v298 >= v298 )
                                                      {
                                                        if ( (_DWORD)v286 == (_DWORD)v297 + v298
                                                          && (unsigned int)(v289 + v297 + v292) + 12LL == (unsigned int)v286 )
                                                        {
                                                          v299 = GetProcessHeap();
                                                          v300 = HeapAlloc(v299, 8u, 0x30uLL);
                                                          v12 = 0LL;
                                                          v301 = v300;
                                                          if ( !v300 )
                                                          {
                                                            v302 = -1073741801;
LABEL_424:
                                                            if ( v302 >= 0 )
                                                            {
                                                              v804 = v288;
                                                              v288 = 0LL;
                                                            }
                                                            if ( v288 )
                                                            {
                                                              v318 = (void *)v288[1];
                                                              if ( v318 )
                                                              {
                                                                v319 = GetProcessHeap();
                                                                HeapFree(v319, 0, v318);
                                                                v288[1] = 0LL;
                                                              }
                                                              v320 = (void *)v288[3];
                                                              if ( v320 )
                                                              {
                                                                v321 = GetProcessHeap();
                                                                HeapFree(v321, 0, v320);
                                                                v288[3] = 0LL;
                                                              }
                                                              v322 = (void *)v288[5];
                                                              if ( v322 )
                                                              {
                                                                v323 = GetProcessHeap();
                                                                HeapFree(v323, 0, v322);
                                                                v288[5] = 0LL;
                                                              }
                                                              v324 = GetProcessHeap();
                                                              HeapFree(v324, 0, v288);
                                                              v12 = 0LL;
                                                            }
LABEL_435:
                                                            v7 = v302 | 0x10000000;
                                                            if ( v7 < 0 )
                                                              goto LABEL_513;
                                                            v809 = 0LL;
                                                            v325 = 0;
                                                            v861 = 0LL;
                                                            if ( !v804
                                                              || (v326 = (unsigned __int8 *)*((_QWORD *)v804 + 1),
                                                                  (v782 = v326) == 0LL)
                                                              || !*(_DWORD *)v804 )
                                                            {
                                                              v325 = -1073741811;
                                                              goto LABEL_476;
                                                            }
                                                            v327 = *(unsigned int *)v804 - 8LL;
                                                            v765 = v327;
                                                            v328 = DirectUI::HAlloc((DirectUI *)v327, v286);
                                                            v12 = 0LL;
                                                            v763 = v328;
                                                            v330 = (DirectUI *)v328;
                                                            if ( !v328 )
                                                            {
                                                              v376 = v809;
                                                              goto LABEL_473;
                                                            }
                                                            v772 = 0;
                                                            LODWORD(dwBytes) = 0;
                                                            v331 = 0;
                                                            v764 = 0;
                                                            v332 = v326;
                                                            v333 = v330;
                                                            v334 = 0;
                                                            v335 = 0;
                                                            v336 = v327 & 7;
                                                            if ( (v327 & 7) != 0 )
                                                            {
                                                              v767 = -1;
                                                              v337 = 0;
                                                              v338 = 56;
                                                              do
                                                              {
                                                                v339 = *v332;
                                                                if ( v335 >= 4 )
                                                                  v337 |= v339 << v338;
                                                                else
                                                                  v334 |= v339 << (v338 - 32);
                                                                ++v332;
                                                                ++v335;
                                                                v338 -= 8;
                                                              }
                                                              while ( v335 < v336 );
                                                              LODWORD(dwBytes) = v334;
                                                              v12 = 0LL;
                                                              v334 ^= 0x9612A092;
                                                              v340 = v337 ^ 0xEDC2E29B;
                                                              v772 = v334;
                                                              v767 = v337 ^ 0xEDC2E29B;
                                                              v341 = 0;
                                                              if ( (v327 & 7) != 0 )
                                                              {
                                                                do
                                                                {
                                                                  if ( v341 >= 4 )
                                                                  {
                                                                    v340 = __ROL4__(v340, 8);
                                                                    *(_BYTE *)v333 = v340;
                                                                  }
                                                                  else
                                                                  {
                                                                    v334 = __ROL4__(v334, 8);
                                                                    *(_BYTE *)v333 = v334;
                                                                  }
                                                                  v333 = (DirectUI *)((char *)v333 + 1);
                                                                  ++v341;
                                                                }
                                                                while ( v341 < v336 );
                                                                v334 = v772;
                                                                v340 = v767;
                                                              }
                                                              v329 = (unsigned int)(v336 - 4);
                                                              if ( v336 - 4 <= 0 )
                                                              {
                                                                v335 = 0;
                                                                v767 = 0;
                                                                if ( (v329 & 0x80000000) != 0LL )
                                                                {
                                                                  v329 = (unsigned int)(-8 * v329);
                                                                  v334 = v334 >> v329 << v329;
                                                                  v772 = v334;
                                                                }
LABEL_459:
                                                                v342 = v327 >> 3;
                                                                if ( v327 >> 3 )
                                                                {
                                                                  v343 = dwBytes;
                                                                  v344 = (char *)v333 + 7;
                                                                  v345 = v332 + 2;
                                                                  do
                                                                  {
                                                                    v346 = *(v345 - 1) | (*(v345 - 2) << 8);
                                                                    v347 = v345[2] << 8;
                                                                    v348 = *v345;
                                                                    v345 += 8;
                                                                    v349 = *(v345 - 7) | ((v348 | (v346 << 8)) << 8);
                                                                    v350 = v349 ^ v334;
                                                                    v351 = *(v345 - 3) | ((*(v345 - 4) | ((*(v345 - 5) | v347) << 8)) << 8);
                                                                    v352 = v350 ^ v351 ^ v335 ^ 0xA1FA10AF;
                                                                    v353 = (__ROL4__(v352, 10)
                                                                          + 3869 * __ROL4__(v352 + 1510006862, 5)) ^ v350;
                                                                    v354 = (42495 * __ROR4__(v353 + 67440413, 9)
                                                                          - __ROL4__(v353, 2)) ^ v352;
                                                                    v355 = (8114 * (v354 - 3869) - (v354 >> 13)) ^ v353;
                                                                    v356 = (1029 * __ROL4__(v355 ^ 0xA5FF, 6)
                                                                          - __ROL4__(v355, 2)) ^ v354;
                                                                    v357 = (67440413 - (v356 ^ 0xA5FF1FB2)) ^ v355;
                                                                    v358 = (42495 * (v357 ^ 0xF1D)) ^ __ROR4__(v357, 6) ^ v356;
                                                                    v359 = (__ROL4__(v358, 2)
                                                                          + 8114 * __ROR4__(v358 + 67440413, 15)) ^ v357;
                                                                    v360 = (1029 * __ROR4__(v359 + 1510006862, 14)
                                                                          - __ROL4__(v359, 8)) ^ v358;
                                                                    v361 = __ROR4__(v360, 10) ^ (3869
                                                                                               * __ROR4__(
                                                                                                   v360 ^ 0xA5FF1FB2,
                                                                                                   12)) ^ v359;
                                                                    v362 = (v361 >> 10) ^ (42495 * (v361 ^ 0x405)) ^ v360;
                                                                    v363 = (1029 * (__ROR4__(~v362, 5) + 8114)) ^ v361;
                                                                    v364 = v363 ^ v362 ^ 0xA1FA10AF;
                                                                    v365 = (__ROR4__(v364, 16)
                                                                          + 3869 * __ROL4__(v364 - 1510006862, 13)) ^ v363;
                                                                    v366 = (42495 * __ROR4__(v365 - 67440413, 6)
                                                                          - __ROR4__(v365, 4)) ^ v364;
                                                                    v367 = (8114 * __ROR4__(67440413 - v366, 8)
                                                                          - __ROR4__(v366, 10)) ^ v365;
                                                                    v368 = (1029 * (v367 ^ 0x1FB2) + __ROR4__(v367, 11)) ^ v366;
                                                                    v369 = v367 ^ (v368 - 3869) ^ 0xA5FF1FB2;
                                                                    v370 = (42495 * (v367 ^ (v368 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v369, 7) ^ v368;
                                                                    v371 = ((v370 >> 5) + 8114 * (v370 ^ 0xA5FF)) ^ v369;
                                                                    v372 = (1029 * (v371 ^ 0xF1D) - __ROR4__(v371, 11)) ^ v370;
                                                                    v373 = (__ROL4__(v372, 2)
                                                                          + 3869 * __ROR4__(v372 + 1510006862, 9)) ^ v371;
                                                                    v374 = (v373 >> 14) ^ (42495 * (v373 ^ 0xF1D)) ^ v372;
                                                                    v767 = v337 ^ v374;
                                                                    v337 = v351;
                                                                    v329 = v343 ^ (8114 * __ROL4__(v374 ^ 0x4050F1D, 5)
                                                                                 - (v374 >> 2));
                                                                    v343 = v349;
                                                                    v772 = v329 ^ v373;
                                                                    *(v344 - 4) = v329 ^ v373;
                                                                    v772 = __ROR4__(v772, 8);
                                                                    *v344 = v767;
                                                                    v344 += 8;
                                                                    v767 = __ROR4__(v767, 8);
                                                                    *(v344 - 13) = v772;
                                                                    v772 = __ROR4__(v772, 8);
                                                                    *(v344 - 9) = v767;
                                                                    v767 = __ROR4__(v767, 8);
                                                                    *(v344 - 14) = v772;
                                                                    v772 = __ROR4__(v772, 8);
                                                                    *(v344 - 10) = v767;
                                                                    v767 = __ROR4__(v767, 8);
                                                                    *(v344 - 15) = v772;
                                                                    *(v344 - 11) = v767;
                                                                    v334 = __ROR4__(v772, 8);
                                                                    v335 = __ROR4__(v767, 8);
                                                                    v772 = v334;
                                                                    v767 = v335;
                                                                    --v342;
                                                                  }
                                                                  while ( v342 );
                                                                  v331 = v764;
                                                                  v12 = 0LL;
                                                                  v327 = v765;
                                                                  v330 = (DirectUI *)v763;
                                                                }
                                                                for ( m = 0LL; m < v327; ++m )
                                                                  v331 ^= *((_BYTE *)v330 + m);
                                                                if ( v331 == *(_QWORD *)((char *)v782 + v327) )
                                                                {
                                                                  v376 = v330;
                                                                  v861 = v327;
                                                                  v809 = v330;
                                                                  v330 = 0LL;
                                                                  v377 = 0;
                                                                }
                                                                else
                                                                {
                                                                  v376 = v809;
                                                                  v377 = -1073425151;
                                                                }
                                                                if ( v330 )
                                                                {
                                                                  DirectUI::HFree(v330, (void *)v329);
                                                                  v376 = v809;
                                                                  v12 = 0LL;
                                                                }
                                                                if ( v377 >= 0 )
                                                                {
                                                                  v778 = v376;
                                                                  v376 = 0LL;
                                                                  v809 = 0LL;
                                                                  v787 = v861;
                                                                  goto LABEL_474;
                                                                }
LABEL_473:
                                                                v325 = -1073741823;
LABEL_474:
                                                                if ( v376 )
                                                                {
                                                                  v378 = GetProcessHeap();
                                                                  HeapFree(v378, 0, v376);
                                                                  v12 = 0LL;
                                                                  v809 = 0LL;
                                                                }
LABEL_476:
                                                                v7 = v325 | 0x10000000;
                                                                if ( v7 < 0 )
                                                                  goto LABEL_513;
                                                                LODWORD(dwBytes) = 0;
                                                                v765 = (size_t)v778;
                                                                if ( v787 >= 4 )
                                                                {
                                                                  v379 = *(_DWORD *)v778;
                                                                  v381 = RtlULongLongAdd(v778, 4LL, &v765);
                                                                  if ( v381 < 0 )
                                                                    goto LABEL_512;
                                                                  v381 = RtlUIntAdd(0LL, v380, &dwBytes);
                                                                  if ( v381 < 0 )
                                                                    goto LABEL_512;
                                                                  if ( v787 - (unsigned int)dwBytes >= v383 )
                                                                  {
                                                                    v384 = *(unsigned int *)v765;
                                                                    v381 = RtlULongLongAdd(v765, v382, &v765);
                                                                    if ( v381 < 0 )
                                                                      goto LABEL_512;
                                                                    v381 = RtlUIntAdd(
                                                                             (unsigned int)dwBytes,
                                                                             v385,
                                                                             &dwBytes);
                                                                    if ( v381 < 0 )
                                                                      goto LABEL_512;
                                                                    if ( v787 - (unsigned int)dwBytes >= (unsigned int)v384 )
                                                                    {
                                                                      v381 = RtlUIntAdd(
                                                                               (unsigned int)dwBytes,
                                                                               (unsigned int)v384,
                                                                               &dwBytes);
                                                                      if ( v381 < 0 )
                                                                        goto LABEL_512;
                                                                      v387 = (const void *)v765;
                                                                      if ( v386 + (unsigned __int64)v787 >= v384 + v765
                                                                        && v787 + v386 - v384 - v765 < 8 )
                                                                      {
                                                                        v388 = v12;
                                                                        v381 = (int)v12;
                                                                        v389 = (unsigned int)v12;
                                                                        if ( !v765 )
                                                                        {
LABEL_500:
                                                                          if ( (_DWORD)v384 )
                                                                          {
                                                                            v397 = GetProcessHeap();
                                                                            v398 = (unsigned int *)HeapAlloc(
                                                                                                     v397,
                                                                                                     8u,
                                                                                                     v384);
                                                                            v12 = 0LL;
                                                                            v388 = v398;
                                                                            if ( !v398 )
                                                                            {
                                                                              v381 = -1073741801;
                                                                              goto LABEL_509;
                                                                            }
                                                                            v381 = 0;
                                                                          }
                                                                          if ( v387 )
                                                                          {
                                                                            memcpy_0(v388, v387, v384);
                                                                            v12 = 0LL;
                                                                          }
                                                                          *((_QWORD *)&v788 + 1) = v388;
                                                                          *(_QWORD *)&v788 = __PAIR64__(v384, v389);
LABEL_509:
                                                                          if ( v381 < 0 || v379 == (_DWORD)v788 )
                                                                            goto LABEL_512;
                                                                          goto LABEL_511;
                                                                        }
                                                                        v381 = RtlULongLongAdd(
                                                                                 v765,
                                                                                 (unsigned int)v384,
                                                                                 &v765);
                                                                        if ( v381 < 0 )
                                                                          goto LABEL_509;
                                                                        v391 = v765;
                                                                        if ( (unsigned __int64)v387 < v765 )
                                                                        {
                                                                          while ( 1 )
                                                                          {
                                                                            v381 = RtlULongLongAdd(v390, 4LL, &v765);
                                                                            if ( v381 < 0 )
                                                                              break;
                                                                            if ( v765 > v393 )
                                                                              goto LABEL_503;
                                                                            v394 = RtlUIntAdd(4LL, *v392, &v761);
                                                                            v381 = v394;
                                                                            if ( v394 >= 0 )
                                                                              v396 = (unsigned int)v761;
                                                                            v828 = v396;
                                                                            if ( v394 < 0 )
                                                                              break;
                                                                            v381 = RtlULongLongAdd(v395, v396, &v763);
                                                                            if ( v381 < 0 )
                                                                              break;
                                                                            v390 = v763;
                                                                            if ( (unsigned __int64)v763 > v391 )
                                                                              goto LABEL_503;
                                                                            ++v389;
                                                                            if ( (unsigned __int64)v763 >= v391 )
                                                                              goto LABEL_498;
                                                                          }
                                                                          v12 = 0LL;
                                                                          goto LABEL_509;
                                                                        }
LABEL_498:
                                                                        if ( v390 == (void *)v391 )
                                                                        {
                                                                          v12 = 0LL;
                                                                          goto LABEL_500;
                                                                        }
LABEL_503:
                                                                        v381 = -1073741811;
                                                                        v12 = 0LL;
LABEL_512:
                                                                        v7 = v381 | 0x10000000;
                                                                        goto LABEL_513;
                                                                      }
                                                                    }
                                                                  }
                                                                }
LABEL_511:
                                                                v381 = -1073741762;
                                                                goto LABEL_512;
                                                              }
                                                              v335 = v340 >> (8 * (4 - (v336 - 4))) << (8 * (4 - (v336 - 4)));
                                                            }
                                                            else
                                                            {
                                                              v337 = -1;
                                                            }
                                                            v767 = v335;
                                                            goto LABEL_459;
                                                          }
                                                          v302 = 0;
                                                          if ( v290 )
                                                          {
                                                            *(_DWORD *)v300 = v289;
                                                            v303 = GetProcessHeap();
                                                            v304 = HeapAlloc(v303, 8u, v289);
                                                            v12 = 0LL;
                                                            if ( !v304 )
                                                              goto LABEL_405;
                                                            v301[1] = v304;
                                                            memcpy_0(v304, v290, v289);
                                                            v12 = 0LL;
                                                          }
                                                          else
                                                          {
                                                            *(_DWORD *)v300 = 0;
                                                            v300[1] = 0LL;
                                                          }
                                                          v305 = v763;
                                                          if ( v763 )
                                                          {
                                                            *((_DWORD *)v301 + 4) = v292;
                                                            v306 = GetProcessHeap();
                                                            v307 = HeapAlloc(v306, 8u, v292);
                                                            v12 = 0LL;
                                                            if ( !v307 )
                                                              goto LABEL_405;
                                                            v301[3] = v307;
                                                            v302 = 0;
                                                            memcpy_0(v307, v305, v292);
                                                            v12 = 0LL;
                                                          }
                                                          else
                                                          {
                                                            *((_DWORD *)v301 + 4) = 0;
                                                            v301[3] = 0LL;
                                                          }
                                                          v308 = v782;
                                                          if ( !v782 )
                                                          {
                                                            *((_DWORD *)v301 + 8) = 0;
                                                            v301[5] = 0LL;
                                                            goto LABEL_415;
                                                          }
                                                          *((_DWORD *)v301 + 8) = v297;
                                                          v309 = GetProcessHeap();
                                                          v310 = HeapAlloc(v309, 8u, v297);
                                                          v12 = 0LL;
                                                          if ( v310 )
                                                          {
                                                            v301[5] = v310;
                                                            v302 = 0;
                                                            memcpy_0(v310, v308, v297);
                                                            v12 = 0LL;
LABEL_415:
                                                            v288 = v301;
                                                            v301 = 0LL;
LABEL_416:
                                                            if ( v301 )
                                                            {
                                                              v311 = (void *)v301[1];
                                                              if ( v311 )
                                                              {
                                                                v312 = GetProcessHeap();
                                                                HeapFree(v312, 0, v311);
                                                                v301[1] = 0LL;
                                                              }
                                                              v313 = (void *)v301[3];
                                                              if ( v313 )
                                                              {
                                                                v314 = GetProcessHeap();
                                                                HeapFree(v314, 0, v313);
                                                                v301[3] = 0LL;
                                                              }
                                                              v315 = (void *)v301[5];
                                                              if ( v315 )
                                                              {
                                                                v316 = GetProcessHeap();
                                                                HeapFree(v316, 0, v315);
                                                                v301[5] = 0LL;
                                                              }
                                                              v317 = GetProcessHeap();
                                                              HeapFree(v317, 0, v301);
                                                              v12 = 0LL;
                                                            }
                                                            goto LABEL_424;
                                                          }
LABEL_405:
                                                          v302 = -1073741801;
                                                          goto LABEL_416;
                                                        }
LABEL_401:
                                                        v302 = -1073741762;
                                                        goto LABEL_435;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      v302 = -1073741675;
                                      goto LABEL_435;
                                    }
                                  }
                                  else
                                  {
LABEL_352:
                                    v7 = -1073741811;
                                  }
LABEL_353:
                                  v12 = 0LL;
                                  goto LABEL_354;
                                }
                              }
LABEL_201:
                              if ( v7 < 0 )
                                goto LABEL_109;
                              goto LABEL_202;
                            }
                            v134 = (unsigned int *)*((_QWORD *)&v766 + 1);
                            v765 = *((_QWORD *)&v766 + 1);
                            if ( (_DWORD)v766 )
                            {
                              while ( 1 )
                              {
                                v135 = RtlUIntAdd((unsigned int)v61, *v134, &v761);
                                v7 = v135;
                                if ( v135 >= 0 )
                                  v137 = (unsigned int)v761;
                                v803 = v137;
                                if ( v135 < 0 )
                                  break;
                                v7 = RtlULongLongAdd(v136, v137, &v765);
                                if ( v7 < 0 )
                                  break;
                                v134 = (unsigned int *)v765;
                                if ( v138 + 1 >= (unsigned int)v766 )
                                  goto LABEL_196;
                              }
                              v12 = 0LL;
                              goto LABEL_201;
                            }
LABEL_196:
                            v139 = RtlULongLongAdd(v134, v61, &v777);
                            v12 = 0LL;
                            v7 = v139;
                            if ( v139 < 0 )
                              goto LABEL_201;
                            if ( (unsigned __int64)(v140 + 2) <= *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
                            {
                              v141 = v777;
                              *v140 = v61;
                              *v141 = v819;
                              LODWORD(v766) = v766 + 1;
                              goto LABEL_201;
                            }
LABEL_179:
                            v7 = -1073741789;
                            goto LABEL_109;
                          }
                        }
                      }
                      else
                      {
                        v124 = (unsigned int *)*((_QWORD *)&v766 + 1);
                        v765 = *((_QWORD *)&v766 + 1);
                        if ( (_DWORD)v766 )
                        {
                          while ( 1 )
                          {
                            v125 = RtlUIntAdd((unsigned int)v61, *v124, &v761);
                            v7 = v125;
                            if ( v125 >= 0 )
                              v127 = (unsigned int)v761;
                            v805 = v127;
                            if ( v125 < 0 )
                              break;
                            v7 = RtlULongLongAdd(v126, v127, &v765);
                            if ( v7 < 0 )
                              break;
                            v124 = (unsigned int *)v765;
                            if ( v128 + 1 >= (unsigned int)v766 )
                              goto LABEL_176;
                          }
                          v12 = 0LL;
                        }
                        else
                        {
LABEL_176:
                          v129 = RtlULongLongAdd(v124, v61, &v777);
                          v12 = 0LL;
                          v7 = v129;
                          if ( v129 >= 0 )
                          {
                            if ( (unsigned __int64)(v130 + 2) > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
                              goto LABEL_179;
                            v131 = v777;
                            *v130 = v61;
                            *v131 = v818;
                            LODWORD(v766) = v766 + 1;
                          }
                        }
                      }
                    }
                    else
                    {
                      v7 = -1073741811;
                    }
                    if ( v7 < 0 )
                      goto LABEL_109;
                    goto LABEL_183;
                  }
LABEL_109:
                  v9 = i;
                  goto LABEL_110;
                }
              }
LABEL_92:
              if ( v7 < 0 )
                goto LABEL_109;
              goto LABEL_93;
            }
            v63 = (unsigned int *)*((_QWORD *)&v766 + 1);
            v765 = *((_QWORD *)&v766 + 1);
            if ( (_DWORD)v766 )
            {
              while ( 1 )
              {
                v64 = RtlUIntAdd(4LL, *v63, &v761);
                v7 = v64;
                if ( v64 >= 0 )
                  v67 = (unsigned int)v761;
                v798 = v67;
                if ( v64 < 0 )
                  break;
                v7 = RtlULongLongAdd(v66, v67, &v765);
                if ( v7 < 0 )
                  goto LABEL_87;
                v63 = (unsigned int *)v765;
                if ( v68 + 1 >= (unsigned int)v766 )
                  goto LABEL_84;
              }
              v12 = 0LL;
              v61 = v65;
              goto LABEL_92;
            }
LABEL_84:
            v69 = RtlULongLongAdd(v63, 4LL, &v777);
            v12 = 0LL;
            v7 = v69;
            if ( v69 < 0 )
            {
              v61 = v49;
              goto LABEL_92;
            }
            if ( (unsigned __int64)v70 + v18 + 4 <= *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
            {
              v71 = v777;
              *v70 = v18;
              memcpy_0(v71, v17, v18);
              LODWORD(v766) = v766 + 1;
LABEL_87:
              v12 = 0LL;
              goto LABEL_89;
            }
LABEL_30:
            v7 = -1073741789;
            goto LABEL_31;
          }
        }
      }
      else
      {
        v53 = (unsigned int *)*((_QWORD *)&v766 + 1);
        v765 = *((_QWORD *)&v766 + 1);
        if ( (_DWORD)v766 )
        {
          while ( 1 )
          {
            v54 = RtlUIntAdd(4LL, *v53, &v761);
            v7 = v54;
            if ( v54 >= 0 )
              v56 = (unsigned int)v761;
            v799 = v56;
            if ( v54 < 0 )
              break;
            v7 = RtlULongLongAdd(v55, v56, &v765);
            if ( v7 < 0 )
              break;
            v53 = (unsigned int *)v765;
            if ( v57 + 1 >= (unsigned int)v766 )
              goto LABEL_65;
          }
        }
        else
        {
LABEL_65:
          v58 = RtlULongLongAdd(v53, 4LL, &v777);
          v12 = 0LL;
          v7 = v58;
          if ( v58 < 0 )
            goto LABEL_69;
          if ( (unsigned __int64)v59 + v14 + 4 > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
            goto LABEL_30;
          v60 = v777;
          *v59 = v14;
          memcpy_0(v60, v13, v14);
          LODWORD(v766) = v766 + 1;
        }
        v12 = 0LL;
      }
    }
    else
    {
      v7 = -1073741811;
    }
LABEL_69:
    if ( v7 < 0 )
      goto LABEL_31;
    goto LABEL_70;
  }
  v7 = -2147024882;
LABEL_1025:
  v758 = v797;
LABEL_1026:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v786);
  if ( v7 >= 0 )
  {
    if ( v758 == 4 )
    {
      v4 = v849;
      v904 = *v829;
      goto LABEL_1039;
    }
    goto LABEL_1036;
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
      goto LABEL_1029;
    }
    if ( v7 != -2147024774 )
      goto LABEL_1029;
LABEL_1036:
    v4 = -1073418210;
    goto LABEL_1039;
  }
  v7 = -1073418222;
LABEL_1029:
  v4 = v7;
LABEL_1039:
  v3 = v825;
LABEL_3:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v829);
  if ( v4 >= 0 )
    *v3 = v904;
  return (unsigned int)v4;
}
