/*
 * XREFs of sub_1800C5548 @ 0x1800C5548
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804C0438 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800C5B30 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

char sub_1800C5548()
{
  char v0; // di
  HLOCAL v1; // rax
  int v2; // r9d
  int v4; // esi
  void *v5; // r15
  void *v6; // r14
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // r12
  size_t v10; // r14
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r13
  unsigned int v14; // r15d
  int v15; // eax
  unsigned int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  unsigned int v31; // r11d
  int v32; // eax
  unsigned int v33; // r10d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  unsigned int v37; // r10d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  unsigned int v41; // r10d
  int v42; // eax
  unsigned int v43; // ebx
  HANDLE v44; // rax
  LPVOID v45; // rax
  size_t v46; // rdx
  unsigned int v47; // r11d
  unsigned int *v48; // r9
  _DWORD *v49; // rcx
  int v50; // eax
  unsigned int *v51; // r9
  int v52; // eax
  __int64 v53; // r9
  unsigned int v54; // r10d
  int v55; // r11d
  _DWORD *v56; // r9
  void *v57; // rcx
  __int64 v58; // r13
  int v59; // eax
  unsigned int *v60; // r9
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  unsigned int *v66; // r9
  void *v67; // rcx
  int v68; // eax
  unsigned int *v69; // r9
  int v70; // eax
  __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  _DWORD *v74; // r9
  void *v75; // rbx
  HANDLE v76; // rax
  void *v77; // rbx
  HANDLE v78; // rax
  HANDLE v79; // rax
  HANDLE v80; // rax
  void *v81; // r15
  void *v82; // r14
  HANDLE v83; // rax
  void *v84; // rax
  void *v85; // r12
  size_t v86; // r14
  HANDLE v87; // rax
  void *v88; // rax
  void *v89; // r13
  unsigned int v90; // r15d
  unsigned int v91; // r11d
  int v92; // eax
  unsigned int v93; // r11d
  int v94; // r9d
  int v95; // eax
  unsigned int v96; // r11d
  int v97; // r9d
  int v98; // eax
  int v99; // r9d
  unsigned int v100; // ebx
  HANDLE v101; // rax
  LPVOID v102; // rax
  __int64 v103; // r11
  int v104; // eax
  _DWORD *v105; // r9
  _DWORD *v106; // rdx
  _QWORD *v107; // rax
  unsigned int v108; // r11d
  int v109; // eax
  __int64 v110; // rdx
  int v111; // eax
  __int64 v112; // rdx
  int v113; // ebx
  unsigned int *v114; // r9
  int v115; // eax
  __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  __int64 v119; // r11
  void *v120; // rcx
  unsigned int *v121; // r9
  int v122; // eax
  __int64 v123; // r9
  unsigned int v124; // r10d
  int v125; // r11d
  _DWORD *v126; // r9
  _DWORD *v127; // rcx
  int v128; // eax
  __int64 v129; // rdx
  unsigned int *v130; // r9
  int v131; // eax
  __int64 v132; // r9
  unsigned int v133; // r10d
  int v134; // r11d
  _DWORD *v135; // r9
  _DWORD *v136; // rcx
  int v137; // eax
  __int64 v138; // rcx
  unsigned int v139; // r10d
  int v140; // eax
  unsigned int v141; // r10d
  unsigned int v142; // r9d
  int v143; // eax
  unsigned int v144; // r9d
  int v145; // eax
  unsigned int v146; // r9d
  int v147; // eax
  unsigned int v148; // r9d
  int v149; // eax
  unsigned int v150; // r9d
  int v151; // eax
  unsigned __int8 *v152; // rbx
  unsigned __int64 v153; // r15
  void *v154; // r13
  int v155; // r12d
  unsigned __int64 v156; // rdx
  int v157; // esi
  unsigned int v158; // eax
  unsigned int v159; // ebx
  HANDLE v160; // rax
  char *v161; // rax
  char *v162; // rbx
  void *v163; // rcx
  HANDLE v164; // rax
  _QWORD *v165; // r14
  int v166; // esi
  _BYTE *v167; // rax
  DirectUI *v168; // r13
  unsigned __int8 v169; // dl
  unsigned __int64 i; // rcx
  int v171; // esi
  unsigned __int8 *v172; // r9
  signed int v173; // ebx
  _BYTE *v174; // r10
  signed int v175; // r8d
  int v176; // esi
  char v177; // r11
  int v178; // eax
  unsigned int v179; // esi
  int v180; // eax
  int v181; // eax
  unsigned __int64 v182; // r12
  int v183; // r14d
  _BYTE *v184; // r15
  int v185; // r13d
  unsigned __int8 *v186; // rdi
  int v187; // r11d
  int v188; // r10d
  int v189; // eax
  int v190; // r11d
  int v191; // r10d
  int v192; // esi
  int v193; // ebx
  int v194; // esi
  unsigned int v195; // ebx
  unsigned int v196; // esi
  unsigned int v197; // ebx
  int v198; // esi
  int v199; // ebx
  unsigned int v200; // r9d
  int v201; // ebx
  int v202; // r9d
  unsigned int v203; // ebx
  unsigned int v204; // r9d
  unsigned int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  unsigned int v214; // r9d
  int v215; // ebx
  unsigned int v216; // esi
  HANDLE v217; // rax
  _DWORD *v218; // rax
  _DWORD *v219; // rbx
  HANDLE v220; // rax
  void *v221; // rax
  HANDLE v222; // rax
  _OWORD *v223; // rax
  HANDLE v224; // rax
  _QWORD *v225; // rax
  void *v226; // r15
  HANDLE v227; // rax
  void *v228; // r15
  HANDLE v229; // rax
  void *v230; // r15
  HANDLE v231; // rax
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  HANDLE v241; // rax
  const void **v242; // r14
  int v243; // esi
  unsigned int v244; // eax
  unsigned int v245; // ebx
  HANDLE v246; // rax
  _DWORD *v247; // rax
  void *v248; // rbx
  void *v249; // rcx
  void *v250; // rcx
  HANDLE v251; // rax
  unsigned int v252; // ebx
  int v253; // eax
  unsigned int v254; // ecx
  unsigned int v255; // eax
  int v256; // eax
  unsigned int v257; // r9d
  unsigned int *v258; // rcx
  unsigned int v259; // r14d
  int v260; // r10d
  int v261; // r10d
  void *v262; // rax
  unsigned int *v263; // rcx
  unsigned int v264; // r14d
  unsigned int v265; // r9d
  int v266; // r10d
  unsigned int v267; // r10d
  void *v268; // rax
  unsigned int v269; // r11d
  unsigned int v270; // eax
  unsigned int v271; // ebx
  int v272; // esi
  HANDLE v273; // rax
  unsigned int *v274; // rax
  unsigned int *v275; // r15
  FARPROC ProcAddress; // rax
  int v277; // eax
  unsigned __int64 v278; // rdx
  signed int LastError; // eax
  _QWORD *v280; // r14
  SIZE_T v281; // r13
  unsigned int *v282; // rcx
  unsigned int *v283; // r8
  SIZE_T v284; // r12
  unsigned int *v285; // r9
  unsigned int v286; // r8d
  unsigned int *v287; // rcx
  unsigned int v288; // r9d
  SIZE_T v289; // r15
  unsigned int v290; // ecx
  HANDLE v291; // rax
  _QWORD *v292; // rbx
  int v293; // esi
  HANDLE v294; // rax
  void *v295; // rax
  void *v296; // r13
  HANDLE v297; // rax
  void *v298; // rax
  void *v299; // r12
  HANDLE v300; // rax
  void *v301; // rax
  void *v302; // r15
  HANDLE v303; // rax
  void *v304; // r15
  HANDLE v305; // rax
  void *v306; // r15
  HANDLE v307; // rax
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  HANDLE v315; // rax
  int v316; // ebx
  int v317; // esi
  unsigned __int8 *v318; // r14
  unsigned __int64 v319; // r15
  void *v320; // rax
  void *v321; // rdx
  DirectUI *v322; // r12
  unsigned __int8 *v323; // r9
  _BYTE *v324; // r10
  unsigned int v325; // r14d
  int v326; // r8d
  int v327; // r13d
  char v328; // r11
  int v329; // eax
  unsigned int v330; // ebx
  int v331; // eax
  int v332; // eax
  unsigned __int64 v333; // r13
  _BYTE *v334; // r15
  int v335; // r12d
  unsigned __int8 *v336; // rdi
  int v337; // r11d
  int v338; // r10d
  int v339; // eax
  int v340; // r11d
  int v341; // r14d
  unsigned int v342; // r10d
  unsigned int v343; // ebx
  int v344; // r14d
  unsigned int v345; // ebx
  int v346; // r14d
  int v347; // ebx
  unsigned int v348; // r14d
  int v349; // ebx
  int v350; // r14d
  int v351; // ebx
  unsigned int v352; // r14d
  int v353; // ebx
  int v354; // r14d
  unsigned int v355; // ebx
  int v356; // r14d
  int v357; // ebx
  int v358; // r14d
  int v359; // ebx
  unsigned int v360; // r9d
  unsigned int v361; // ebx
  int v362; // r9d
  int v363; // ebx
  unsigned int v364; // r9d
  unsigned int v365; // ebx
  int v366; // ecx
  unsigned __int64 j; // rax
  DirectUI *v368; // rbx
  int v369; // r14d
  HANDLE v370; // rax
  __int64 v371; // rdx
  int v372; // esi
  __int64 v373; // rdx
  SIZE_T v374; // r15
  __int64 v375; // rdx
  __int64 v376; // r9
  DirectUI *v377; // rbx
  void *v378; // r12
  unsigned int v379; // r13d
  void *v380; // r9
  unsigned __int64 v381; // r11
  unsigned int *v382; // r9
  unsigned __int64 v383; // r11
  int v384; // eax
  __int64 v385; // r9
  unsigned int v386; // r10d
  HANDLE v387; // rax
  void *v388; // r14
  HANDLE v389; // rax
  _QWORD *v390; // r14
  void *v391; // rbx
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  void *v395; // rbx
  HANDLE v396; // rax
  HANDLE v397; // rax
  void *v398; // rbx
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  _QWORD *v402; // r14
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  int v412; // r9d
  int *v413; // rax
  void *v414; // rcx
  unsigned int v415; // r10d
  int v416; // r9d
  int v417; // r9d
  _QWORD *v418; // rax
  void *v419; // rcx
  unsigned int v420; // r10d
  int v421; // r9d
  int v422; // r9d
  _DWORD *v423; // rax
  void *v424; // rcx
  unsigned int v425; // r10d
  int v426; // r9d
  int v427; // r10d
  void *v428; // r11
  unsigned int *v429; // rcx
  unsigned int v430; // ebx
  int v431; // r9d
  int v432; // r9d
  unsigned int *v433; // rax
  unsigned int v434; // ebx
  unsigned int *v435; // rcx
  unsigned int v436; // r14d
  unsigned int v437; // r10d
  const void *v438; // r11
  int v439; // r9d
  int v440; // r9d
  _DWORD *v441; // rax
  int v442; // ecx
  unsigned int *v443; // r9
  __int64 v444; // r9
  int v445; // r10d
  int v446; // ebx
  _DWORD *v447; // r9
  void *v448; // rcx
  __int64 v449; // r11
  unsigned int *v450; // r9
  __int64 v451; // r9
  int v452; // r10d
  int v453; // ebx
  unsigned int *v454; // r9
  void *v455; // rcx
  unsigned int *v456; // r9
  __int64 v457; // r9
  int v458; // r10d
  int v459; // eax
  _DWORD *v460; // r9
  _QWORD *v461; // rcx
  __int64 v462; // rcx
  unsigned int v463; // r9d
  unsigned __int8 *v464; // rbx
  unsigned int v465; // r12d
  int v466; // r13d
  unsigned __int64 v467; // rdx
  int v468; // r14d
  unsigned int v469; // eax
  unsigned int v470; // ebx
  HANDLE v471; // rax
  char *v472; // rax
  char *v473; // rbx
  size_t v474; // rcx
  HANDLE v475; // rax
  int v476; // r14d
  _QWORD *v477; // r15
  int v478; // r14d
  unsigned __int64 v479; // r13
  _BYTE *v480; // rax
  char *v481; // r12
  unsigned __int8 v482; // dl
  unsigned __int64 v483; // rcx
  int v484; // r14d
  unsigned __int8 *v485; // r10
  signed int v486; // ebx
  _BYTE *v487; // r9
  signed int v488; // r8d
  int v489; // r14d
  char v490; // r11
  int v491; // eax
  int v492; // ecx
  unsigned int v493; // r14d
  int v494; // eax
  int v495; // eax
  unsigned __int64 v496; // rax
  int v497; // r12d
  _BYTE *v498; // rdi
  int v499; // r13d
  unsigned __int8 *v500; // rdx
  unsigned __int64 v501; // r15
  int v502; // r11d
  int v503; // eax
  int v504; // r10d
  int v505; // r10d
  int v506; // r14d
  int v507; // ebx
  int v508; // r14d
  unsigned int v509; // ebx
  unsigned int v510; // r14d
  unsigned int v511; // ebx
  int v512; // r14d
  int v513; // ebx
  unsigned int v514; // r9d
  int v515; // ebx
  int v516; // r9d
  unsigned int v517; // ebx
  unsigned int v518; // r9d
  unsigned int v519; // ebx
  int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  int v527; // ebx
  unsigned int v528; // r9d
  int v529; // ebx
  unsigned int v530; // r14d
  HANDLE v531; // rax
  _DWORD *v532; // rax
  _DWORD *v533; // rbx
  HANDLE v534; // rax
  void *v535; // rax
  HANDLE v536; // rax
  _OWORD *v537; // rax
  HANDLE v538; // rax
  _QWORD *v539; // rax
  void *v540; // r12
  HANDLE v541; // rax
  void *v542; // r12
  HANDLE v543; // rax
  void *v544; // r12
  HANDLE v545; // rax
  HANDLE v546; // rax
  void *v547; // rbx
  HANDLE v548; // rax
  void *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  HANDLE v555; // rax
  const void **v556; // r15
  unsigned int v557; // ecx
  int v558; // r14d
  unsigned int v559; // eax
  unsigned int v560; // ebx
  HANDLE v561; // rax
  _DWORD *v562; // rax
  void *v563; // rbx
  void *v564; // rcx
  void *v565; // rcx
  HANDLE v566; // rax
  unsigned int v567; // ebx
  int v568; // eax
  unsigned int v569; // ecx
  unsigned int v570; // eax
  int v571; // eax
  unsigned int v572; // r9d
  unsigned int *v573; // rcx
  unsigned int v574; // r15d
  int v575; // r10d
  int v576; // r10d
  void *v577; // rax
  unsigned int *v578; // rcx
  unsigned int v579; // r15d
  unsigned int v580; // r9d
  int v581; // r10d
  unsigned int v582; // r10d
  void *v583; // rax
  unsigned int v584; // ecx
  unsigned int v585; // r11d
  unsigned int v586; // eax
  unsigned int v587; // ebx
  int v588; // r14d
  HANDLE v589; // rax
  unsigned int *v590; // rax
  unsigned int *v591; // r12
  FARPROC v592; // rax
  int v593; // eax
  unsigned __int64 v594; // rdx
  signed int v595; // eax
  _QWORD *v596; // r15
  SIZE_T v597; // r13
  unsigned int *v598; // rcx
  _DWORD *v599; // r10
  size_t v600; // rcx
  _DWORD *v601; // r8
  unsigned int v602; // r10d
  unsigned int *v603; // r11
  unsigned int v604; // r9d
  SIZE_T v605; // r12
  unsigned int v606; // r8d
  HANDLE v607; // rax
  _QWORD *v608; // rbx
  int v609; // r14d
  HANDLE v610; // rax
  void *v611; // rax
  char *v612; // r13
  HANDLE v613; // rax
  void *v614; // rax
  void *v615; // r13
  HANDLE v616; // rax
  void *v617; // rax
  void *v618; // r12
  HANDLE v619; // rax
  void *v620; // r12
  HANDLE v621; // rax
  void *v622; // r12
  HANDLE v623; // rax
  HANDLE v624; // rax
  void *v625; // rbx
  HANDLE v626; // rax
  void *v627; // rbx
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  HANDLE v631; // rax
  size_t v632; // rbx
  int v633; // r14d
  SIZE_T v634; // r15
  __int64 v635; // r13
  size_t v636; // r13
  void *v637; // rax
  unsigned __int64 v638; // rdx
  DirectUI *v639; // r12
  unsigned __int8 *v640; // r10
  _BYTE *v641; // r9
  int v642; // r8d
  int v643; // r15d
  int v644; // r11d
  int v645; // eax
  int v646; // eax
  unsigned int v647; // r15d
  unsigned int v648; // ebx
  int v649; // eax
  size_t v650; // rax
  _BYTE *v651; // r13
  int v652; // r14d
  unsigned __int8 *v653; // rdi
  size_t v654; // r12
  int v655; // r11d
  int v656; // r10d
  int v657; // eax
  unsigned int v658; // r11d
  int v659; // r15d
  int v660; // r10d
  int v661; // ebx
  int v662; // r15d
  unsigned int v663; // ebx
  int v664; // r15d
  int v665; // ebx
  unsigned int v666; // r15d
  int v667; // ebx
  int v668; // r15d
  int v669; // ebx
  unsigned int v670; // r15d
  int v671; // ebx
  int v672; // r15d
  unsigned int v673; // ebx
  int v674; // r15d
  int v675; // ebx
  int v676; // r15d
  int v677; // ebx
  unsigned int v678; // r9d
  unsigned int v679; // ebx
  int v680; // r9d
  int v681; // ebx
  unsigned int v682; // r9d
  unsigned int v683; // ebx
  unsigned int v684; // ecx
  size_t m; // rax
  int v686; // r15d
  HANDLE v687; // rax
  __int64 v688; // rdx
  int v689; // r14d
  __int64 v690; // rdx
  SIZE_T v691; // r12
  __int64 v692; // rdx
  __int64 v693; // r9
  DirectUI *v694; // rbx
  void *v695; // r13
  void *v696; // r9
  unsigned __int64 v697; // r11
  unsigned int *v698; // r9
  unsigned __int64 v699; // r11
  int v700; // eax
  __int64 v701; // r9
  unsigned int v702; // r10d
  HANDLE v703; // rax
  void *v704; // r15
  HANDLE v705; // rax
  _QWORD *v706; // r15
  void *v707; // rbx
  HANDLE v708; // rax
  void *v709; // rbx
  HANDLE v710; // rax
  void *v711; // rbx
  HANDLE v712; // rax
  HANDLE v713; // rax
  void *v714; // rbx
  HANDLE v715; // rax
  void *v716; // rbx
  HANDLE v717; // rax
  _QWORD *v718; // r15
  void *v719; // rbx
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  unsigned int *v728; // rbx
  int v729; // edx
  unsigned int v730; // r9d
  int v731; // r10d
  int *v732; // rax
  int v733; // r9d
  int v734; // r9d
  _QWORD *v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  HANDLE v740; // rax
  HANDLE v741; // rax
  int v742; // ebx
  void *k; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  void *v745; // [rsp+48h] [rbp-C0h]
  void *v746; // [rsp+50h] [rbp-B8h]
  __int64 v747; // [rsp+58h] [rbp-B0h]
  size_t v748; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v749; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v750; // [rsp+78h] [rbp-90h]
  int v751; // [rsp+7Ch] [rbp-8Ch]
  int v752; // [rsp+80h] [rbp-88h]
  int v753; // [rsp+84h] [rbp-84h]
  int v754; // [rsp+88h] [rbp-80h]
  int v755; // [rsp+8Ch] [rbp-7Ch]
  void *v756; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v757; // [rsp+98h] [rbp-70h]
  unsigned int v758; // [rsp+9Ch] [rbp-6Ch]
  __int128 v759; // [rsp+A0h] [rbp-68h] BYREF
  void *v760; // [rsp+B0h] [rbp-58h] BYREF
  DirectUI *v761; // [rsp+B8h] [rbp-50h] BYREF
  void *v762; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v763; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v764; // [rsp+D0h] [rbp-38h]
  unsigned int v765; // [rsp+D4h] [rbp-34h]
  void *v766; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v767; // [rsp+E0h] [rbp-28h]
  size_t pcchLength; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v769; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v770; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v771; // [rsp+F8h] [rbp-10h]
  unsigned int v772; // [rsp+FCh] [rbp-Ch]
  int v773; // [rsp+100h] [rbp-8h]
  unsigned int v774; // [rsp+104h] [rbp-4h]
  __int128 v775; // [rsp+108h] [rbp+0h]
  int v776; // [rsp+118h] [rbp+10h]
  LPVOID v777; // [rsp+120h] [rbp+18h]
  int v778; // [rsp+128h] [rbp+20h]
  int v779; // [rsp+12Ch] [rbp+24h]
  LPVOID v780; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v781; // [rsp+138h] [rbp+30h] BYREF
  int v782; // [rsp+13Ch] [rbp+34h]
  int v783; // [rsp+140h] [rbp+38h]
  int v784; // [rsp+144h] [rbp+3Ch]
  int v785; // [rsp+148h] [rbp+40h]
  int v786; // [rsp+14Ch] [rbp+44h]
  LPVOID v787; // [rsp+150h] [rbp+48h]
  unsigned int v788; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v789; // [rsp+15Ch] [rbp+54h]
  unsigned int v790; // [rsp+160h] [rbp+58h]
  unsigned int v791; // [rsp+164h] [rbp+5Ch]
  unsigned int v792; // [rsp+168h] [rbp+60h]
  unsigned int v793; // [rsp+16Ch] [rbp+64h]
  unsigned int v794; // [rsp+170h] [rbp+68h]
  DirectUI *v795; // [rsp+178h] [rbp+70h]
  DirectUI *v796; // [rsp+180h] [rbp+78h]
  __int128 v797; // [rsp+188h] [rbp+80h]
  int v798; // [rsp+198h] [rbp+90h] BYREF
  int v799; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v800; // [rsp+1A8h] [rbp+A0h] BYREF
  int v801; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v802; // [rsp+1B8h] [rbp+B0h]
  unsigned int v803; // [rsp+1BCh] [rbp+B4h] BYREF
  unsigned int v804; // [rsp+1C0h] [rbp+B8h]
  unsigned int v805; // [rsp+1C4h] [rbp+BCh]
  int v806; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v807; // [rsp+1D0h] [rbp+C8h]
  unsigned int v808; // [rsp+1D4h] [rbp+CCh]
  int v809; // [rsp+1D8h] [rbp+D0h]
  LPVOID v810; // [rsp+1E0h] [rbp+D8h]
  LPVOID v811; // [rsp+1E8h] [rbp+E0h]
  int v812; // [rsp+1F0h] [rbp+E8h]
  LPVOID v813; // [rsp+1F8h] [rbp+F0h]
  int v814; // [rsp+200h] [rbp+F8h]
  int v815; // [rsp+204h] [rbp+FCh]
  int v816; // [rsp+208h] [rbp+100h]
  int v817; // [rsp+20Ch] [rbp+104h]
  LPVOID v818; // [rsp+210h] [rbp+108h]
  unsigned int v819; // [rsp+218h] [rbp+110h]
  int v820; // [rsp+21Ch] [rbp+114h]
  int v821; // [rsp+220h] [rbp+118h]
  int *v822; // [rsp+228h] [rbp+120h] BYREF
  unsigned int v823; // [rsp+230h] [rbp+128h]
  int v824; // [rsp+234h] [rbp+12Ch]
  int v825; // [rsp+238h] [rbp+130h]
  int v826; // [rsp+23Ch] [rbp+134h]
  int v827; // [rsp+240h] [rbp+138h]
  unsigned int v828; // [rsp+244h] [rbp+13Ch]
  int v829; // [rsp+248h] [rbp+140h]
  unsigned int v830; // [rsp+24Ch] [rbp+144h]
  int v831; // [rsp+250h] [rbp+148h]
  unsigned int v832; // [rsp+254h] [rbp+14Ch]
  size_t Size; // [rsp+258h] [rbp+150h]
  void *v834; // [rsp+260h] [rbp+158h]
  size_t v835; // [rsp+268h] [rbp+160h]
  size_t v836; // [rsp+270h] [rbp+168h]
  unsigned __int64 v837; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int64 v838; // [rsp+280h] [rbp+178h] BYREF
  size_t v839; // [rsp+288h] [rbp+180h]
  unsigned __int64 v840; // [rsp+290h] [rbp+188h]
  unsigned __int64 v841; // [rsp+298h] [rbp+190h]
  unsigned __int64 v842; // [rsp+2A0h] [rbp+198h]
  size_t v843; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v844; // [rsp+2B0h] [rbp+1A8h]
  int v845; // [rsp+2B8h] [rbp+1B0h]
  void *v846; // [rsp+2C0h] [rbp+1B8h]
  __int64 v847; // [rsp+2C8h] [rbp+1C0h]
  int v848; // [rsp+2D0h] [rbp+1C8h]
  void *v849; // [rsp+2D8h] [rbp+1D0h]
  __int64 v850; // [rsp+2E0h] [rbp+1D8h]
  char *v851; // [rsp+2E8h] [rbp+1E0h]
  __int64 v852; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v853; // [rsp+2F8h] [rbp+1F0h]
  void *v854; // [rsp+300h] [rbp+1F8h]
  char *v855; // [rsp+308h] [rbp+200h]
  int *v856; // [rsp+310h] [rbp+208h]
  __int64 *v857; // [rsp+318h] [rbp+210h]
  _DWORD *v858; // [rsp+320h] [rbp+218h]
  __int64 v859; // [rsp+328h] [rbp+220h]
  unsigned int *v860; // [rsp+330h] [rbp+228h]
  _OWORD *v861; // [rsp+338h] [rbp+230h]
  __int64 *v862; // [rsp+340h] [rbp+238h]
  __int64 v863; // [rsp+348h] [rbp+240h]
  void *v864; // [rsp+350h] [rbp+248h]
  void *v865; // [rsp+358h] [rbp+250h]
  _QWORD *v866; // [rsp+360h] [rbp+258h]
  void *v867; // [rsp+368h] [rbp+260h]
  _DWORD *v868; // [rsp+370h] [rbp+268h]
  HMODULE hModule; // [rsp+378h] [rbp+270h] BYREF
  HMODULE phModule; // [rsp+380h] [rbp+278h] BYREF
  unsigned int v871; // [rsp+388h] [rbp+280h]
  _OWORD *v872; // [rsp+390h] [rbp+288h]
  void *Src; // [rsp+398h] [rbp+290h]
  void *v874; // [rsp+3A0h] [rbp+298h]
  void *v875; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v876[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v877; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v878; // [rsp+3C4h] [rbp+2BCh]
  int v879; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v880[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v881; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v882; // [rsp+3E4h] [rbp+2DCh]
  int v883; // [rsp+3E8h] [rbp+2E0h]
  __int64 v884; // [rsp+3F0h] [rbp+2E8h]
  int *v885; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v886; // [rsp+400h] [rbp+2F8h]
  int v887; // [rsp+408h] [rbp+300h]

  v0 = 0;
  v822 = 0LL;
  v776 = 0;
  v778 = 0;
  v780 = 0LL;
  v782 = 0;
  v804 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v780, v1);
  v834 = v780;
  if ( !v780 )
  {
    v4 = -2147024882;
    goto LABEL_1014;
  }
  v749 = 0uLL;
  v5 = 0LL;
  v775 = 0uLL;
  v6 = 0LL;
  Src = &unk_180708820;
  v809 = 0;
  v773 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v779 = -1;
  v4 = -1073741801;
  v9 = v8;
  if ( v8 )
  {
    memcpy_0(v8, Src, Size);
    v10 = (unsigned int)Size;
    v5 = v9;
    v746 = v9;
    v836 = 8LL;
    v875 = &unk_180708960;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
    {
      v6 = 0LL;
      goto LABEL_111;
    }
    memcpy_0(v12, v875, v836);
    v14 = v836;
    v745 = v13;
    v844 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = RtlUIntAdd(4LL, 4LL, &k);
    v16 = v767;
    v4 = v15;
    if ( v15 >= 0 )
      v16 = (unsigned int)k;
    v767 = v16;
    if ( v15 < 0 )
      goto LABEL_33;
    v17 = RtlUIntAdd(0LL, v16, &dwBytes);
    v4 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_33;
    v19 = RtlUIntAdd(v18, (unsigned int)v10, &k);
    v4 = v19;
    if ( v19 >= 0 )
      v20 = (unsigned int)k;
    v767 = v20;
    if ( v19 < 0 )
      goto LABEL_33;
    v21 = RtlUIntAdd((unsigned int)dwBytes, v20, &dwBytes);
    v4 = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_33;
    v23 = RtlUIntAdd(v22, v14, &k);
    v4 = v23;
    if ( v23 >= 0 )
      v24 = (unsigned int)k;
    v767 = v24;
    if ( v23 < 0 )
      goto LABEL_33;
    v25 = RtlUIntAdd((unsigned int)dwBytes, v24, &dwBytes);
    v4 = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_33;
    v27 = RtlUIntAdd(v26, v26 + 4, &k);
    v4 = v27;
    if ( v27 >= 0 )
      v28 = (unsigned int)k;
    v767 = v28;
    if ( v27 < 0 )
      goto LABEL_33;
    v29 = RtlUIntAdd((unsigned int)dwBytes, v28, &dwBytes);
    v4 = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_33;
    if ( StringCchLengthW(L"Personalization-Enabled", v30, &pcchLength) < 0 )
    {
      v4 = -1073741762;
LABEL_33:
      v6 = v13;
LABEL_110:
      v5 = v9;
      goto LABEL_111;
    }
    v32 = RtlUIntAdd(v31, (unsigned int)(2 * (pcchLength + 1)), &k);
    v4 = v32;
    if ( v32 >= 0 )
      v33 = (unsigned int)k;
    v767 = v33;
    if ( v32 < 0 )
      goto LABEL_33;
    v34 = RtlUIntAdd((unsigned int)dwBytes, v33, &dwBytes);
    v4 = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_33;
    v36 = RtlUIntAdd(v35, v35, &k);
    v4 = v36;
    if ( v36 >= 0 )
      v37 = (unsigned int)k;
    v767 = v37;
    if ( v36 < 0 )
      goto LABEL_33;
    v38 = RtlUIntAdd((unsigned int)dwBytes, v37, &dwBytes);
    v4 = v38 | 0x10000000;
    if ( v38 < 0 )
      goto LABEL_33;
    v40 = RtlUIntAdd(v39, v39, &k);
    v4 = v40;
    if ( v40 >= 0 )
      v41 = (unsigned int)k;
    v767 = v41;
    if ( v40 < 0 )
      goto LABEL_33;
    v42 = RtlUIntAdd((unsigned int)dwBytes, v41, &dwBytes);
    v4 = v42 | 0x10000000;
    if ( v42 < 0 )
      goto LABEL_33;
    DWORD1(v749) = dwBytes;
    v43 = dwBytes;
    v44 = GetProcessHeap();
    v45 = HeapAlloc(v44, 8u, v43);
    if ( !v45 )
    {
      v4 = -1073741801;
      goto LABEL_33;
    }
    *((_QWORD *)&v749 + 1) = v45;
    LODWORD(v749) = 0;
    v801 = 0;
    v47 = 4;
    if ( &v801 )
    {
      v4 = RtlULongLongAdd(v45, 4LL, &v762);
      if ( v4 >= 0 )
      {
        if ( v48 + 2 > (unsigned int *)((char *)v48 + DWORD1(v749)) )
          goto LABEL_32;
        v49 = v762;
        *v48 = v47;
        *v49 = v801;
        LODWORD(v749) = v749 + 1;
      }
    }
    else
    {
      v4 = -1073741811;
    }
    if ( v4 < 0 )
      goto LABEL_33;
    if ( (_DWORD)v10 )
    {
      if ( *((_QWORD *)&v749 + 1) )
      {
        v51 = (unsigned int *)*((_QWORD *)&v749 + 1);
        v748 = *((_QWORD *)&v749 + 1);
        if ( (_DWORD)v749 )
        {
          while ( 1 )
          {
            v52 = RtlUIntAdd(4LL, *v51, &k);
            v4 = v52;
            if ( v52 >= 0 )
              v54 = (unsigned int)k;
            v793 = v54;
            if ( v52 < 0 )
              break;
            v4 = RtlULongLongAdd(v53, v54, &v748);
            if ( v4 < 0 )
              break;
            v51 = (unsigned int *)v748;
            if ( v55 + 1 >= (unsigned int)v749 )
              goto LABEL_67;
          }
        }
        else
        {
LABEL_67:
          v4 = RtlULongLongAdd(v51, 4LL, &v762);
          if ( v4 >= 0 )
          {
            if ( (unsigned __int64)v56 + v10 + 4 > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
              goto LABEL_32;
            v57 = v762;
            *v56 = v10;
            memcpy_0(v57, v9, v10);
            LODWORD(v749) = v749 + 1;
          }
        }
      }
      else
      {
        v50 = RtlUIntAdd(v47, (unsigned int)v10, &k);
        v46 = v793;
        v4 = v50;
        if ( v50 >= 0 )
          v46 = (unsigned int)k;
        v793 = v46;
        if ( v50 >= 0 )
        {
          v4 = RtlUIntAdd(DWORD1(v749), v46, (char *)&v749 + 4);
          if ( v4 >= 0 )
          {
            LODWORD(v749) = v749 + 1;
LABEL_72:
            if ( !v14 )
            {
              v4 = -1073741811;
              goto LABEL_89;
            }
            if ( !*((_QWORD *)&v749 + 1) )
            {
              v58 = 4LL;
              v59 = RtlUIntAdd(4LL, v14, &k);
              v46 = v791;
              v4 = v59;
              if ( v59 >= 0 )
                v46 = (unsigned int)k;
              v791 = v46;
              if ( v59 >= 0 )
              {
                v4 = RtlUIntAdd(DWORD1(v749), v46, (char *)&v749 + 4);
                if ( v4 >= 0 )
                {
                  LODWORD(v749) = v749 + 1;
LABEL_93:
                  v838 = v844;
                  if ( &v838 )
                  {
                    if ( *((_QWORD *)&v749 + 1) )
                    {
                      v69 = (unsigned int *)*((_QWORD *)&v749 + 1);
                      v748 = *((_QWORD *)&v749 + 1);
                      if ( (_DWORD)v749 )
                      {
                        while ( 1 )
                        {
                          v70 = RtlUIntAdd((unsigned int)v58, *v69, &k);
                          v4 = v70;
                          if ( v70 >= 0 )
                            v72 = (unsigned int)k;
                          v790 = v72;
                          if ( v70 < 0 )
                            break;
                          v4 = RtlULongLongAdd(v71, v72, &v748);
                          if ( v4 < 0 )
                            break;
                          v69 = (unsigned int *)v748;
                          if ( v73 + 1 >= (unsigned int)v749 )
                            goto LABEL_106;
                        }
                      }
                      else
                      {
LABEL_106:
                        v4 = RtlULongLongAdd(v69, v58, &v762);
                        if ( v4 >= 0 )
                        {
                          if ( (unsigned __int64)(v74 + 3) > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                          {
                            v4 = -1073741789;
                            goto LABEL_109;
                          }
                          v107 = v762;
                          *v74 = 8;
                          *v107 = v838;
                          LODWORD(v749) = v749 + 1;
                        }
                      }
                    }
                    else
                    {
                      v68 = RtlUIntAdd((unsigned int)v58, 8LL, &k);
                      v46 = v790;
                      v4 = v68;
                      if ( v68 >= 0 )
                        v46 = (unsigned int)k;
                      v790 = v46;
                      if ( v68 >= 0 )
                      {
                        v4 = RtlUIntAdd(DWORD1(v749), v46, (char *)&v749 + 4);
                        if ( v4 >= 0 )
                        {
                          LODWORD(v749) = v749 + 1;
                          goto LABEL_139;
                        }
                      }
                    }
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  if ( v4 >= 0 )
                  {
LABEL_139:
                    if ( StringCchLengthW(L"Personalization-Enabled", v46, &v748) < 0 )
                    {
                      v4 = -1073741762;
                      goto LABEL_109;
                    }
                    v4 = RtlULongLongAdd(v748, 1LL, &v748);
                    if ( v4 >= 0 )
                    {
                      v108 = 2 * v748;
                      if ( L"Personalization-Enabled" )
                      {
                        if ( !v108 )
                          goto LABEL_144;
                      }
                      else if ( v108 )
                      {
LABEL_144:
                        v4 = -1073741811;
                        goto LABEL_145;
                      }
                      if ( *((_QWORD *)&v749 + 1) )
                      {
                        v113 = 0;
                        v114 = (unsigned int *)*((_QWORD *)&v749 + 1);
                        v748 = *((_QWORD *)&v749 + 1);
                        if ( (_DWORD)v749 )
                        {
                          while ( 1 )
                          {
                            v115 = RtlUIntAdd((unsigned int)v58, *v114, &k);
                            v4 = v115;
                            if ( v115 >= 0 )
                              v117 = (unsigned int)k;
                            v792 = v117;
                            if ( v115 < 0 )
                              break;
                            v4 = RtlULongLongAdd(v116, v117, &v748);
                            if ( v4 < 0 )
                              break;
                            v114 = (unsigned int *)v748;
                            if ( ++v113 >= (unsigned int)v749 )
                              goto LABEL_166;
                          }
                        }
                        else
                        {
LABEL_166:
                          v4 = RtlULongLongAdd(v114, v58, &v762);
                          if ( v4 >= 0 )
                          {
                            if ( (unsigned __int64)v118 + v119 + 4 <= *((_QWORD *)&v749 + 1)
                                                                    + (unsigned __int64)DWORD1(v749) )
                            {
                              v120 = v762;
                              *v118 = v119;
                              memcpy_0(v120, L"Personalization-Enabled", (unsigned int)v119);
                              LODWORD(v749) = v749 + 1;
                            }
                            else
                            {
                              v4 = -1073741789;
                            }
                          }
                        }
                      }
                      else
                      {
                        v111 = RtlUIntAdd((unsigned int)v58, v108, &k);
                        v112 = v792;
                        v4 = v111;
                        if ( v111 >= 0 )
                          v112 = (unsigned int)k;
                        v792 = v112;
                        if ( v111 >= 0 )
                        {
                          v4 = RtlUIntAdd(DWORD1(v749), v112, (char *)&v749 + 4);
                          if ( v4 >= 0 )
                          {
                            LODWORD(v749) = v749 + 1;
                            v4 = 0;
                          }
                        }
                      }
                    }
LABEL_145:
                    if ( v4 < 0 )
                      goto LABEL_109;
                    v799 = v782;
                    if ( &v799 )
                    {
                      if ( *((_QWORD *)&v749 + 1) )
                      {
                        v121 = (unsigned int *)*((_QWORD *)&v749 + 1);
                        v748 = *((_QWORD *)&v749 + 1);
                        if ( (_DWORD)v749 )
                        {
                          while ( 1 )
                          {
                            v122 = RtlUIntAdd((unsigned int)v58, *v121, &k);
                            v4 = v122;
                            if ( v122 >= 0 )
                              v124 = (unsigned int)k;
                            v794 = v124;
                            if ( v122 < 0 )
                              break;
                            v4 = RtlULongLongAdd(v123, v124, &v748);
                            if ( v4 < 0 )
                              break;
                            v121 = (unsigned int *)v748;
                            if ( v125 + 1 >= (unsigned int)v749 )
                              goto LABEL_176;
                          }
                        }
                        else
                        {
LABEL_176:
                          v4 = RtlULongLongAdd(v121, v58, &v762);
                          if ( v4 >= 0 )
                          {
                            if ( (unsigned __int64)(v126 + 2) > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                              goto LABEL_179;
                            v127 = v762;
                            *v126 = v58;
                            *v127 = v799;
                            LODWORD(v749) = v749 + 1;
                          }
                        }
                      }
                      else
                      {
                        v109 = RtlUIntAdd((unsigned int)v58, (unsigned int)v58, &k);
                        v110 = v794;
                        v4 = v109;
                        if ( v109 >= 0 )
                          v110 = (unsigned int)k;
                        v794 = v110;
                        if ( v109 >= 0 )
                        {
                          v4 = RtlUIntAdd(DWORD1(v749), v110, (char *)&v749 + 4);
                          if ( v4 >= 0 )
                          {
                            LODWORD(v749) = v749 + 1;
LABEL_182:
                            v798 = v58;
                            if ( !&v798 )
                            {
                              v4 = -1073741811;
                              goto LABEL_199;
                            }
                            if ( !*((_QWORD *)&v749 + 1) )
                            {
                              v128 = RtlUIntAdd((unsigned int)v58, (unsigned int)v58, &k);
                              v129 = v789;
                              v4 = v128;
                              if ( v128 >= 0 )
                                v129 = (unsigned int)k;
                              v789 = v129;
                              if ( v128 >= 0 )
                              {
                                v4 = RtlUIntAdd(DWORD1(v749), v129, (char *)&v749 + 4);
                                if ( v4 >= 0 )
                                {
                                  LODWORD(v749) = v749 + 1;
                                  goto LABEL_200;
                                }
                              }
LABEL_199:
                              if ( v4 < 0 )
                                goto LABEL_109;
LABEL_200:
                              v137 = RtlUIntAdd((unsigned int)v58, (unsigned int)v58, &k);
                              v139 = v771;
                              v4 = v137;
                              if ( v137 >= 0 )
                                v139 = (unsigned int)k;
                              v771 = v139;
                              if ( v137 < 0 )
                                goto LABEL_225;
                              LODWORD(dwBytes) = v139;
                              v140 = RtlUIntAdd(v138, 8LL, &k);
                              v142 = v141;
                              v4 = v140;
                              if ( v140 >= 0 )
                                v142 = (unsigned int)k;
                              v771 = v142;
                              if ( v140 < 0 )
                                goto LABEL_225;
                              v4 = RtlUIntAdd(v141, v142, &dwBytes);
                              if ( v4 < 0 )
                                goto LABEL_225;
                              v143 = RtlUIntAdd((unsigned int)v58, (unsigned int)v58, &k);
                              v4 = v143;
                              if ( v143 >= 0 )
                                v144 = (unsigned int)k;
                              v771 = v144;
                              if ( v143 < 0 )
                                goto LABEL_225;
                              v4 = RtlUIntAdd((unsigned int)dwBytes, v144, &dwBytes);
                              if ( v4 < 0 )
                                goto LABEL_225;
                              v145 = RtlUIntAdd((unsigned int)v58, (unsigned int)v58, &k);
                              v4 = v145;
                              if ( v145 >= 0 )
                                v146 = (unsigned int)k;
                              v771 = v146;
                              if ( v145 < 0 )
                                goto LABEL_225;
                              v4 = RtlUIntAdd((unsigned int)dwBytes, v146, &dwBytes);
                              if ( v4 < 0 )
                                goto LABEL_225;
                              v147 = RtlUIntAdd((unsigned int)v58, (unsigned int)v58, &k);
                              v4 = v147;
                              if ( v147 >= 0 )
                                v148 = (unsigned int)k;
                              v771 = v148;
                              if ( v147 < 0 )
                                goto LABEL_225;
                              v4 = RtlUIntAdd((unsigned int)dwBytes, v148, &dwBytes);
                              if ( v4 < 0 )
                                goto LABEL_225;
                              v149 = RtlUIntAdd((unsigned int)v58, (unsigned int)v58, &k);
                              v4 = v149;
                              if ( v149 >= 0 )
                                v150 = (unsigned int)k;
                              v771 = v150;
                              if ( v149 < 0 )
                              {
LABEL_225:
                                v151 = v778;
                              }
                              else
                              {
                                v4 = RtlUIntAdd((unsigned int)dwBytes, v150, &dwBytes);
                                v151 = v778;
                                if ( v4 >= 0 )
                                  v151 = dwBytes;
                              }
                              LODWORD(k) = v151;
                              if ( v4 < 0 )
                                goto LABEL_109;
                              v152 = 0LL;
                              v153 = 0LL;
                              v777 = 0LL;
                              v154 = 0LL;
                              v810 = 0LL;
                              v155 = 0;
                              pcchLength = 0LL;
                              LODWORD(v756) = 0;
                              v748 = 0LL;
                              v764 = 0;
                              v787 = 0LL;
                              v763 = 0LL;
                              v774 = 0;
                              v840 = __rdtsc();
                              v769 = 8;
                              v157 = RtlUIntAdd(8LL, DWORD1(v749), &v769);
                              if ( v157 >= 0 )
                              {
                                v158 = (v769 + 7) & 0xFFFFFFF8;
                                if ( v158 >= v769 )
                                {
                                  v769 = (v769 + 7) & 0xFFFFFFF8;
                                  v159 = v158;
                                  v160 = GetProcessHeap();
                                  v161 = (char *)HeapAlloc(v160, 8u, v159);
                                  v162 = v161;
                                  if ( v161 )
                                  {
                                    v760 = v161;
                                    *(_DWORD *)v161 = v749;
                                    v157 = RtlULongLongAdd(v161, 4LL, &v760);
                                    if ( v157 >= 0 )
                                    {
                                      v163 = v760;
                                      *(_DWORD *)v760 = DWORD1(v749);
                                      v157 = RtlULongLongAdd(v163, v156, &v760);
                                      if ( v157 >= 0 )
                                      {
                                        *(_QWORD *)&v162[v769 - 8] = v840;
                                        memcpy_0(v760, *((const void **)&v749 + 1), DWORD1(v749));
                                        v153 = v769;
                                        v777 = v162;
                                        v162 = 0LL;
                                      }
                                    }
                                    if ( v162 )
                                    {
                                      v164 = GetProcessHeap();
                                      HeapFree(v164, 0, v162);
                                    }
                                    v152 = (unsigned __int8 *)v777;
                                  }
                                  else
                                  {
                                    v157 = -1073741801;
                                    v152 = 0LL;
                                  }
                                }
                                else
                                {
                                  v157 = -1073741675;
                                }
                              }
                              v4 = v157 | 0x10000000;
                              if ( v4 < 0 )
                                goto LABEL_508;
                              v862 = 0LL;
                              v165 = 0LL;
                              v850 = 0LL;
                              v872 = 0LL;
                              v852 = 0LL;
                              v813 = 0LL;
                              v851 = 0LL;
                              if ( v152 )
                              {
                                v766 = (void *)v153;
                                if ( v153
                                  && (v167 = DirectUI::HAlloc((DirectUI *)(v153 + 8), v156),
                                      v761 = (DirectUI *)v167,
                                      (v168 = (DirectUI *)v167) != 0LL) )
                                {
                                  v169 = 0;
                                  for ( i = 0LL; i < v153; ++i )
                                    v169 ^= v152[i];
                                  v171 = -1;
                                  LODWORD(dwBytes) = 0;
                                  v172 = v152;
                                  v753 = -1;
                                  LODWORD(v760) = 0;
                                  v173 = 0;
                                  v174 = v167;
                                  v758 = 0;
                                  v175 = v153 & 7;
                                  if ( (v153 & 7) != 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    v176 = 0;
                                    LODWORD(v760) = 0;
                                    v177 = 56;
                                    do
                                    {
                                      v178 = *v172;
                                      if ( v173 >= 4 )
                                        v176 |= v178 << v177;
                                      else
                                        v155 |= v178 << (v177 - 32);
                                      ++v172;
                                      ++v173;
                                      v177 -= 8;
                                    }
                                    while ( v173 < v175 );
                                    LODWORD(v760) = v155;
                                    LODWORD(dwBytes) = v176;
                                    v179 = v176 ^ 0x90DDC3B0;
                                    v173 = v155 ^ 0xE0E72D5C;
                                    v753 = v179;
                                    v758 = v155 ^ 0xE0E72D5C;
                                    v180 = 0;
                                    if ( (v153 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v180 >= 4 )
                                        {
                                          v179 = __ROL4__(v179, 8);
                                          *v174 = v179;
                                        }
                                        else
                                        {
                                          v173 = __ROL4__(v173, 8);
                                          *v174 = v173;
                                        }
                                        ++v174;
                                        ++v180;
                                      }
                                      while ( v180 < v175 );
                                      v173 = v758;
                                      v179 = v753;
                                    }
                                    v181 = v175 - 4;
                                    if ( v175 - 4 <= 0 )
                                    {
                                      v753 = 0;
                                      v171 = 0;
                                      if ( v181 < 0 )
                                      {
                                        v173 = (unsigned int)v173 >> (-8 * v181) << (-8 * v181);
                                        v758 = v173;
                                      }
                                    }
                                    else
                                    {
                                      v171 = v179 >> (8 * (4 - v181)) << (8 * (4 - v181));
                                      v753 = v171;
                                    }
                                  }
                                  v182 = v153 >> 3;
                                  if ( v153 >> 3 )
                                  {
                                    v183 = dwBytes;
                                    v184 = v174 + 7;
                                    v185 = (int)v760;
                                    v186 = v172 + 2;
                                    do
                                    {
                                      v187 = *(v186 - 1) | (*(v186 - 2) << 8);
                                      v188 = v186[2] << 8;
                                      v189 = *v186;
                                      v186 += 8;
                                      v190 = *(v186 - 7) | ((v189 | (v187 << 8)) << 8);
                                      v191 = *(v186 - 3) | ((*(v186 - 4) | ((*(v186 - 5) | v188) << 8)) << 8);
                                      v192 = v191 ^ v171;
                                      v193 = v190 ^ (__ROR4__(v192, 5) + 18333 * __ROL4__(-1972736996 - v192, 11)) ^ v173;
                                      v194 = (47098 * (v193 ^ 0x479D)) ^ __ROR4__(v193, 1) ^ v192;
                                      v195 = __ROR4__(v194, 1) ^ (27676 * __ROL4__(v194 ^ 0x8A6A, 2)) ^ v193;
                                      v196 = (35434 * __ROL4__(v195 ^ 0xB7FA479D, 5) - (v195 >> 8)) ^ v194;
                                      v197 = (v196 >> 1) ^ (18333 * (v196 ^ 0x8A6A)) ^ v195;
                                      v198 = (v197 >> 2) ^ (47098 * __ROL4__(v197 - 18333, 5)) ^ v196;
                                      v199 = (__ROL4__(v198, 14) + 27676 * __ROL4__(v198 ^ 0xB7FA, 1)) ^ v197;
                                      v200 = v198 ^ (v199 - 35434) ^ 0xB7FA479D;
                                      v201 = (47098 * (__ROR4__(v200, 8) - 18333)) ^ v199;
                                      v202 = v201 ^ v200 ^ 0x3D902B81;
                                      v203 = __ROR4__(v202, 9) ^ (27676 * __ROR4__(-1208334435 - v202, 4)) ^ v201;
                                      v204 = ((v203 >> 13) + 35434 * __ROL4__(v203 ^ 0x479D, 6)) ^ v202;
                                      v205 = (v204 >> 15) ^ (18333 * __ROL4__(v204 - 27676, 3)) ^ (v204 + 1972718663) ^ v203;
                                      v206 = (47098 * (v205 - 27676) - (v205 >> 13)) ^ v204;
                                      v207 = __ROR4__(v206, 11) ^ (27676 * __ROR4__(-1208334435 - v206, 9)) ^ v205;
                                      v208 = (v207 + 1208299001) ^ v206;
                                      v209 = (18333 * (v208 ^ 0xB7FA) - __ROR4__(v208, 7)) ^ v207;
                                      v210 = (47098 * __ROL4__(v209 ^ 0x8A6A, 4) - __ROR4__(v209, 16)) ^ v208;
                                      v211 = (__ROR4__(v210, 4) + 27676 * __ROR4__(-1208334435 - v210, 10)) ^ v209;
                                      v212 = __ROR4__(v211, 9) ^ (35434 * __ROR4__(v211 + 1208334435, 4)) ^ v210;
                                      v213 = (18333 * __ROL4__(v212 ^ 0x8A6A6C1C, 8) - __ROL4__(v212, 2)) ^ v211;
                                      v214 = (47098 * __ROR4__(-1972736996 - v213, 11) - __ROR4__(v213, 12)) ^ v212;
                                      v215 = (v214 >> 8) ^ (27676 * (v214 ^ 0xB7FA)) ^ v213;
                                      v758 = v185 ^ v215;
                                      v185 = v190;
                                      v753 = v183 ^ v215 ^ v214 ^ 0x3D902B81;
                                      v183 = v191;
                                      *(v184 - 4) = v758;
                                      v758 = __ROR4__(v758, 8);
                                      *v184 = v753;
                                      v184 += 8;
                                      v753 = __ROR4__(v753, 8);
                                      *(v184 - 13) = v758;
                                      v758 = __ROR4__(v758, 8);
                                      *(v184 - 9) = v753;
                                      v753 = __ROR4__(v753, 8);
                                      *(v184 - 14) = v758;
                                      v758 = __ROR4__(v758, 8);
                                      *(v184 - 10) = v753;
                                      v753 = __ROR4__(v753, 8);
                                      *(v184 - 15) = v758;
                                      *(v184 - 11) = v753;
                                      v173 = __ROR4__(v758, 8);
                                      v171 = __ROR4__(v753, 8);
                                      v758 = v173;
                                      v753 = v171;
                                      --v182;
                                    }
                                    while ( v182 );
                                    v153 = (unsigned __int64)v766;
                                    v0 = 0;
                                    v168 = v761;
                                    v165 = 0LL;
                                  }
                                  v216 = v153 + 8;
                                  *(_QWORD *)((char *)v168 + v153) = v169;
                                  v813 = v168;
                                  v851 = (char *)(v153 + 8);
                                  v862 = &qword_180708968;
                                  v850 = 8LL;
                                  v852 = 160LL;
                                  v872 = xmmword_1807088C0;
                                  v217 = GetProcessHeap();
                                  v218 = HeapAlloc(v217, 8u, 0x30uLL);
                                  v219 = v218;
                                  if ( v218 )
                                  {
                                    *v218 = v216;
                                    v220 = GetProcessHeap();
                                    v221 = HeapAlloc(v220, 8u, v216);
                                    if ( !v221 )
                                      goto LABEL_271;
                                    *((_QWORD *)v219 + 1) = v221;
                                    memcpy_0(v221, v168, v216);
                                    v219[4] = 160;
                                    v222 = GetProcessHeap();
                                    v223 = HeapAlloc(v222, 8u, 0xA0uLL);
                                    if ( !v223 )
                                      goto LABEL_271;
                                    *((_QWORD *)v219 + 3) = v223;
                                    *v223 = xmmword_1807088C0[0];
                                    v223[1] = xmmword_1807088C0[1];
                                    v223[2] = xmmword_1807088C0[2];
                                    v223[3] = xmmword_1807088C0[3];
                                    v223[4] = xmmword_1807088C0[4];
                                    v223[5] = xmmword_1807088C0[5];
                                    v223[6] = xmmword_1807088C0[6];
                                    v223[7] = xmmword_1807088C0[7];
                                    v223[8] = xmmword_1807088C0[8];
                                    v223[9] = xmmword_1807088C0[9];
                                    v219[8] = 8;
                                    v224 = GetProcessHeap();
                                    v225 = HeapAlloc(v224, 8u, 8uLL);
                                    if ( v225 )
                                    {
                                      *((_QWORD *)v219 + 5) = v225;
                                      v165 = v219;
                                      *v225 = qword_180708968;
                                      v166 = 0;
                                      v219 = 0LL;
                                    }
                                    else
                                    {
LABEL_271:
                                      v166 = -1073741801;
                                    }
                                    if ( v219 )
                                    {
                                      v226 = (void *)*((_QWORD *)v219 + 1);
                                      if ( v226 )
                                      {
                                        v227 = GetProcessHeap();
                                        HeapFree(v227, 0, v226);
                                        *((_QWORD *)v219 + 1) = 0LL;
                                      }
                                      v228 = (void *)*((_QWORD *)v219 + 3);
                                      if ( v228 )
                                      {
                                        v229 = GetProcessHeap();
                                        HeapFree(v229, 0, v228);
                                        *((_QWORD *)v219 + 3) = 0LL;
                                      }
                                      v230 = (void *)*((_QWORD *)v219 + 5);
                                      if ( v230 )
                                      {
                                        v231 = GetProcessHeap();
                                        HeapFree(v231, 0, v230);
                                        *((_QWORD *)v219 + 5) = 0LL;
                                      }
                                      v232 = GetProcessHeap();
                                      HeapFree(v232, 0, v219);
                                    }
                                  }
                                  else
                                  {
                                    v166 = -1073741801;
                                  }
                                  v155 = (int)v756;
                                  if ( v166 >= 0 )
                                  {
                                    v810 = v165;
                                    v165 = 0LL;
                                  }
                                }
                                else
                                {
                                  v166 = -1073741823;
                                }
                                v233 = v813;
                                if ( v813 )
                                {
                                  v234 = GetProcessHeap();
                                  HeapFree(v234, 0, v233);
                                  v813 = 0LL;
                                }
                                if ( v165 )
                                {
                                  v235 = (void *)v165[1];
                                  if ( v235 )
                                  {
                                    v236 = GetProcessHeap();
                                    HeapFree(v236, 0, v235);
                                    v165[1] = 0LL;
                                  }
                                  v237 = (void *)v165[3];
                                  if ( v237 )
                                  {
                                    v238 = GetProcessHeap();
                                    HeapFree(v238, 0, v237);
                                    v165[3] = 0LL;
                                  }
                                  v239 = (void *)v165[5];
                                  if ( v239 )
                                  {
                                    v240 = GetProcessHeap();
                                    HeapFree(v240, 0, v239);
                                    v165[5] = 0LL;
                                  }
                                  v241 = GetProcessHeap();
                                  HeapFree(v241, 0, v165);
                                }
                                v154 = 0LL;
                              }
                              else
                              {
                                v166 = -1073741811;
                              }
                              v4 = v166 | 0x10000000;
                              if ( v4 < 0 )
                                goto LABEL_508;
                              v242 = (const void **)v810;
                              LODWORD(dwBytes) = 4;
                              v243 = RtlUIntAdd(4LL, *(unsigned int *)v810, &dwBytes);
                              if ( v243 < 0
                                || (v243 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v243 < 0)
                                || (v243 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v242 + 4), &dwBytes),
                                    v243 < 0)
                                || (v243 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v243 < 0) )
                              {
                                v244 = v786;
                              }
                              else
                              {
                                v243 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v242 + 8), &dwBytes);
                                v244 = v786;
                                if ( v243 >= 0 )
                                  v244 = dwBytes;
                                v786 = v244;
                              }
                              if ( v243 >= 0 )
                              {
                                v245 = v244;
                                v246 = GetProcessHeap();
                                v247 = HeapAlloc(v246, 8u, v245);
                                v248 = v247;
                                if ( v247 )
                                {
                                  v756 = v247;
                                  *v247 = *(_DWORD *)v242;
                                  v243 = RtlULongLongAdd(v247, 4LL, &v756);
                                  if ( v243 >= 0 )
                                  {
                                    memcpy_0(v756, v242[1], *(unsigned int *)v242);
                                    v243 = RtlULongLongAdd(v756, *(unsigned int *)v242, &v756);
                                    if ( v243 >= 0 )
                                    {
                                      v249 = v756;
                                      *(_DWORD *)v756 = *((_DWORD *)v242 + 4);
                                      v243 = RtlULongLongAdd(v249, 4LL, &v756);
                                      if ( v243 >= 0 )
                                      {
                                        memcpy_0(v756, v242[3], *((unsigned int *)v242 + 4));
                                        v243 = RtlULongLongAdd(v756, *((unsigned int *)v242 + 4), &v756);
                                        if ( v243 >= 0 )
                                        {
                                          v250 = v756;
                                          *(_DWORD *)v756 = *((_DWORD *)v242 + 8);
                                          v243 = RtlULongLongAdd(v250, 4LL, &v756);
                                          if ( v243 >= 0 )
                                          {
                                            memcpy_0(v756, v242[5], *((unsigned int *)v242 + 8));
                                            v243 = RtlULongLongAdd(v756, *((unsigned int *)v242 + 8), &v756);
                                            if ( v243 >= 0 )
                                            {
                                              v155 = v786;
                                              v154 = v248;
                                              pcchLength = (size_t)v248;
                                              v248 = 0LL;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  if ( v248 )
                                  {
                                    v251 = GetProcessHeap();
                                    HeapFree(v251, 0, v248);
                                  }
                                }
                                else
                                {
                                  v243 = -1073741801;
                                }
                              }
                              v4 = v243 | 0x10000000;
                              if ( v4 < 0 )
                                goto LABEL_508;
                              v252 = 0;
                              v864 = 0LL;
                              v832 = 0;
                              v824 = 0;
                              v854 = 0LL;
                              v781 = 8;
                              v253 = RtlUIntAdd(8LL, (unsigned int)k, &v781);
                              v4 = v253 | 0x10000000;
                              if ( v253 >= 0 )
                              {
                                v255 = (v781 + 7) & 0xFFFFFFF8;
                                if ( v255 >= v781 )
                                {
                                  v803 = (v781 + 7) & 0xFFFFFFF8;
                                  v256 = RtlUIntAdd(v255, v254, &v803);
                                  v257 = v805;
                                  v4 = v256;
                                  if ( v256 >= 0 )
                                    v257 = v803;
                                  v805 = v257;
                                }
                                else
                                {
                                  v4 = -1073741675;
                                }
                                if ( v4 < 0 )
                                  goto LABEL_508;
                                if ( !*((_QWORD *)&v749 + 1) || (unsigned int)v749 <= 1 )
                                  goto LABEL_351;
                                v258 = (unsigned int *)*((_QWORD *)&v749 + 1);
                                k = (void *)*((_QWORD *)&v749 + 1);
                                while ( 1 )
                                {
                                  v259 = *v258;
                                  v4 = RtlULongLongAdd(v258, 4LL, &k);
                                  if ( v4 < 0 )
                                    break;
                                  v4 = RtlULongLongAdd(k, v259, &k);
                                  if ( v4 < 0 )
                                    break;
                                  v258 = (unsigned int *)k;
                                  if ( v260 != -1 )
                                  {
                                    v4 = RtlULongLongAdd(k, 4LL, &k);
                                    if ( v4 >= 0 )
                                    {
                                      v262 = k;
                                      v824 = v261;
                                      if ( !v261 )
                                        v262 = 0LL;
                                      v864 = v262;
                                    }
                                    break;
                                  }
                                }
                                if ( v4 < 0 )
                                  goto LABEL_508;
                                if ( (unsigned int)v749 > 2 )
                                {
                                  v263 = (unsigned int *)*((_QWORD *)&v749 + 1);
                                  k = (void *)*((_QWORD *)&v749 + 1);
                                  while ( 1 )
                                  {
                                    v264 = *v263;
                                    v4 = RtlULongLongAdd(v263, 4LL, &k);
                                    if ( v4 < 0 )
                                      break;
                                    v4 = RtlULongLongAdd(k, v264, &k);
                                    if ( v4 < 0 )
                                      break;
                                    v263 = (unsigned int *)k;
                                    if ( (unsigned int)(v266 + 1) >= 2 )
                                    {
                                      v4 = RtlULongLongAdd(k, 4LL, &k);
                                      if ( v4 >= 0 )
                                      {
                                        v268 = k;
                                        v252 = v267;
                                        if ( !v267 )
                                          v268 = 0LL;
                                        v832 = v267;
                                        v854 = v268;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v4 < 0 )
                                    goto LABEL_508;
                                  LODWORD(dwBytes) = 4;
                                  v4 = RtlUIntAdd(4LL, v265, &dwBytes);
                                  if ( v4 < 0
                                    || (v4 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v4 < 0)
                                    || (v4 = RtlUIntAdd((unsigned int)dwBytes, v269, &dwBytes), v4 < 0)
                                    || (v4 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v4 < 0) )
                                  {
                                    v270 = v807;
                                  }
                                  else
                                  {
                                    v4 = RtlUIntAdd((unsigned int)dwBytes, v252, &dwBytes);
                                    v270 = v807;
                                    if ( v4 >= 0 )
                                      v270 = dwBytes;
                                    v807 = v270;
                                  }
                                  if ( v4 < 0 )
                                    goto LABEL_508;
                                  if ( v270 > 0x400000 )
                                  {
                                    v4 = -2147418113;
LABEL_508:
                                    v388 = v777;
                                    if ( v777 )
                                    {
                                      v389 = GetProcessHeap();
                                      HeapFree(v389, 0, v388);
                                    }
                                    v390 = v810;
                                    if ( v810 )
                                    {
                                      v391 = (void *)*((_QWORD *)v810 + 1);
                                      if ( v391 )
                                      {
                                        v392 = GetProcessHeap();
                                        HeapFree(v392, 0, v391);
                                        v390[1] = 0LL;
                                      }
                                      v393 = (void *)v390[3];
                                      if ( v393 )
                                      {
                                        v394 = GetProcessHeap();
                                        HeapFree(v394, 0, v393);
                                        v390[3] = 0LL;
                                      }
                                      v395 = (void *)v390[5];
                                      if ( v395 )
                                      {
                                        v396 = GetProcessHeap();
                                        HeapFree(v396, 0, v395);
                                        v390[5] = 0LL;
                                      }
                                      v397 = GetProcessHeap();
                                      HeapFree(v397, 0, v390);
                                      v810 = 0LL;
                                    }
                                    v398 = (void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      v399 = GetProcessHeap();
                                      HeapFree(v399, 0, v398);
                                    }
                                    v400 = (void *)v748;
                                    if ( v748 )
                                    {
                                      v401 = GetProcessHeap();
                                      HeapFree(v401, 0, v400);
                                    }
                                    v402 = v787;
                                    if ( v787 )
                                    {
                                      v403 = (void *)*((_QWORD *)v787 + 1);
                                      if ( v403 )
                                      {
                                        v404 = GetProcessHeap();
                                        HeapFree(v404, 0, v403);
                                        v402[1] = 0LL;
                                      }
                                      v405 = (void *)v402[3];
                                      if ( v405 )
                                      {
                                        v406 = GetProcessHeap();
                                        HeapFree(v406, 0, v405);
                                        v402[3] = 0LL;
                                      }
                                      v407 = (void *)v402[5];
                                      if ( v407 )
                                      {
                                        v408 = GetProcessHeap();
                                        HeapFree(v408, 0, v407);
                                        v402[5] = 0LL;
                                      }
                                      v409 = GetProcessHeap();
                                      HeapFree(v409, 0, v402);
                                    }
                                    v410 = v763;
                                    if ( v763 )
                                    {
                                      v411 = GetProcessHeap();
                                      HeapFree(v411, 0, v410);
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_542;
                                    if ( !(_DWORD)v775 )
                                      goto LABEL_539;
                                    if ( *((_QWORD *)&v775 + 1) )
                                    {
                                      pcchLength = *((_QWORD *)&v775 + 1);
                                      v4 = RtlULongLongAdd(*((_QWORD *)&v775 + 1), 4LL, &pcchLength);
                                      if ( v4 < 0 )
                                      {
                                        v412 = v812;
                                        v413 = v856;
                                      }
                                      else
                                      {
                                        v413 = (int *)pcchLength;
                                        v812 = v412;
                                        if ( !v412 )
                                          v413 = 0LL;
                                        v856 = v413;
                                      }
                                      if ( v4 < 0 )
                                        goto LABEL_542;
                                      if ( v412 != 4 )
                                        goto LABEL_556;
                                      v773 = *v413;
                                    }
                                    else
                                    {
                                      v4 = -1073741811;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_542;
                                    v4 = v773;
                                    if ( v773 == -805306333 )
                                      v4 = -2147024774;
                                    v773 = v4;
                                    if ( v4 != -2147024774 && v4 < 0 )
                                      goto LABEL_542;
                                    if ( (_DWORD)v775 != 6 )
                                    {
LABEL_539:
                                      v4 = -1073425151;
LABEL_542:
                                      v5 = v746;
                                      v6 = v745;
                                      goto LABEL_111;
                                    }
                                    if ( *((_QWORD *)&v775 + 1) )
                                    {
                                      v414 = (void *)*((_QWORD *)&v775 + 1);
                                      k = (void *)*((_QWORD *)&v775 + 1);
                                      do
                                      {
                                        v4 = RtlULongLongAdd(v414, 4LL, &k);
                                        if ( v4 < 0 )
                                          goto LABEL_565;
                                        v4 = RtlULongLongAdd(k, v415, &k);
                                        if ( v4 < 0 )
                                          goto LABEL_565;
                                        v414 = k;
                                      }
                                      while ( v416 == -1 );
                                      v4 = RtlULongLongAdd(k, 4LL, &k);
                                      if ( v4 < 0 )
                                      {
LABEL_565:
                                        v417 = v815;
                                        v418 = v866;
                                        goto LABEL_566;
                                      }
                                      v418 = k;
                                      v815 = v417;
                                      if ( !v417 )
                                        v418 = 0LL;
                                      v866 = v418;
LABEL_566:
                                      if ( v4 < 0 )
                                        goto LABEL_542;
                                      if ( v417 != 8 )
                                        goto LABEL_556;
                                      v847 = *v418;
                                    }
                                    else
                                    {
                                      v4 = -1073741811;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_542;
                                    if ( *((_QWORD *)&v775 + 1) )
                                    {
                                      v419 = (void *)*((_QWORD *)&v775 + 1);
                                      k = (void *)*((_QWORD *)&v775 + 1);
                                      do
                                      {
                                        v4 = RtlULongLongAdd(v419, 4LL, &k);
                                        if ( v4 < 0 )
                                          goto LABEL_580;
                                        v4 = RtlULongLongAdd(k, v420, &k);
                                        if ( v4 < 0 )
                                          goto LABEL_580;
                                        v419 = k;
                                      }
                                      while ( (unsigned int)(v421 + 1) < 2 );
                                      v4 = RtlULongLongAdd(k, 4LL, &k);
                                      if ( v4 < 0 )
                                      {
LABEL_580:
                                        v422 = v831;
                                        v423 = v858;
                                        goto LABEL_581;
                                      }
                                      v423 = k;
                                      v831 = v422;
                                      if ( !v422 )
                                        v423 = 0LL;
                                      v858 = v423;
LABEL_581:
                                      if ( v4 < 0 )
                                        goto LABEL_542;
                                      if ( v422 != 4 )
                                        goto LABEL_556;
                                      v821 = *v423;
                                    }
                                    else
                                    {
                                      v4 = -1073741811;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_542;
                                    if ( !*((_QWORD *)&v775 + 1) )
                                    {
                                      v4 = -1073741811;
                                      goto LABEL_542;
                                    }
                                    v424 = (void *)*((_QWORD *)&v775 + 1);
                                    k = (void *)*((_QWORD *)&v775 + 1);
                                    while ( 1 )
                                    {
                                      v4 = RtlULongLongAdd(v424, 4LL, &k);
                                      if ( v4 < 0 )
                                        break;
                                      v4 = RtlULongLongAdd(k, v425, &k);
                                      if ( v4 < 0 )
                                        break;
                                      v424 = k;
                                      if ( (unsigned int)(v426 + 1) >= 3 )
                                      {
                                        v4 = RtlULongLongAdd(k, 4LL, &k);
                                        if ( v4 >= 0 )
                                        {
                                          v428 = k;
                                          v817 = v427;
                                          if ( !v427 )
                                            v428 = 0LL;
                                          v874 = v428;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_542;
                                    v429 = (unsigned int *)*((_QWORD *)&v775 + 1);
                                    k = (void *)*((_QWORD *)&v775 + 1);
                                    do
                                    {
                                      v430 = *v429;
                                      v4 = RtlULongLongAdd(v429, 4LL, &k);
                                      if ( v4 < 0 )
                                        goto LABEL_604;
                                      v4 = RtlULongLongAdd(k, v430, &k);
                                      if ( v4 < 0 )
                                        goto LABEL_604;
                                      v429 = (unsigned int *)k;
                                    }
                                    while ( (unsigned int)(v431 + 1) < 4 );
                                    v4 = RtlULongLongAdd(k, 4LL, &k);
                                    if ( v4 < 0 )
                                    {
LABEL_604:
                                      v432 = v825;
                                      v433 = v860;
                                      goto LABEL_605;
                                    }
                                    v433 = (unsigned int *)k;
                                    v825 = v432;
                                    if ( !v432 )
                                      v433 = 0LL;
                                    v860 = v433;
LABEL_605:
                                    if ( v4 < 0 )
                                    {
                                      v434 = v819;
                                    }
                                    else
                                    {
                                      if ( v432 != 4 )
                                        goto LABEL_556;
                                      v434 = *v433;
                                      v819 = *v433;
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_542;
                                    v435 = (unsigned int *)*((_QWORD *)&v775 + 1);
                                    k = (void *)*((_QWORD *)&v775 + 1);
                                    do
                                    {
                                      v436 = *v435;
                                      v4 = RtlULongLongAdd(v435, 4LL, &k);
                                      if ( v4 < 0 )
                                        goto LABEL_618;
                                      v4 = RtlULongLongAdd(k, v436, &k);
                                      if ( v4 < 0 )
                                        goto LABEL_618;
                                      v435 = (unsigned int *)k;
                                    }
                                    while ( (unsigned int)(v439 + 1) < 5 );
                                    v4 = RtlULongLongAdd(k, 4LL, &k);
                                    if ( v4 < 0 )
                                    {
LABEL_618:
                                      v440 = v829;
                                      v441 = v868;
                                      goto LABEL_619;
                                    }
                                    v441 = k;
                                    v829 = v440;
                                    if ( !v440 )
                                      v441 = 0LL;
                                    v868 = v441;
LABEL_619:
                                    if ( v4 < 0 )
                                    {
                                      v442 = v809;
                                      goto LABEL_623;
                                    }
                                    if ( v440 == 4 )
                                    {
                                      v442 = *v441;
                                      v809 = *v441;
LABEL_623:
                                      if ( v4 < 0 )
                                        goto LABEL_542;
                                      if ( v844 == v847 )
                                      {
                                        v778 = v821;
                                        v804 = v434;
                                        v782 = v442;
                                        if ( v434 <= 4 && v437 <= 4 )
                                        {
                                          memcpy_0(v834, v438, v437);
                                          if ( v773 )
                                            v4 = v773;
                                        }
                                        else
                                        {
                                          v4 = -2147024774;
                                        }
                                        goto LABEL_542;
                                      }
                                      goto LABEL_539;
                                    }
LABEL_556:
                                    v4 = -1073741789;
                                    goto LABEL_542;
                                  }
                                  v764 = v270;
                                }
                                else
                                {
LABEL_351:
                                  v4 = -1073741811;
                                }
                              }
                              if ( v4 < 0 )
                                goto LABEL_508;
                              v271 = v764;
                              v272 = 0;
                              v273 = GetProcessHeap();
                              v274 = (unsigned int *)HeapAlloc(v273, 8u, v271);
                              if ( v274 )
                              {
                                v275 = v274;
                                v748 = (size_t)v274;
                              }
                              else
                              {
                                v272 = -1073741801;
                                v275 = 0LL;
                              }
                              v4 = v272 | 0x10000000;
                              if ( v4 < 0 )
                                goto LABEL_508;
                              if ( !v154 || !v275 )
                              {
                                v4 = -2147024809;
                                goto LABEL_508;
                              }
                              v882 = v764;
                              v880[0] = v154;
                              v881 = v155;
                              v880[1] = v275;
                              v883 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v277 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v880);
                                v278 = v764;
                                v4 = v277 | 0x10000000;
                                if ( v277 >= 0 )
                                  v278 = v882;
                                v764 = v278;
                              }
                              else
                              {
                                LastError = GetLastError();
                                v4 = LastError;
                                if ( LastError > 0 )
                                  v4 = (unsigned __int16)LastError | 0x80070000;
                                if ( v4 >= 0 )
                                  v4 = -2147467259;
                                v278 = v764;
                              }
                              if ( v4 == -805306333 )
                              {
                                v4 = -2147024774;
                                goto LABEL_508;
                              }
                              if ( v4 < 0 )
                                goto LABEL_508;
                              v280 = 0LL;
                              if ( (unsigned int)v278 < 4 )
                                goto LABEL_398;
                              v281 = *v275;
                              v282 = v275 + 1;
                              if ( v275 + 1 >= v275 )
                              {
                                if ( (int)v278 - 4 < (unsigned int)v281 )
                                  goto LABEL_398;
                                v283 = (unsigned int *)((char *)v282 + v281);
                                if ( (unsigned int *)((char *)v282 + v281) >= v282 && (unsigned int)v281 < 0xFFFFFFFC )
                                {
                                  if ( (unsigned int)(v278 - (v281 + 4)) < 4 )
                                    goto LABEL_398;
                                  v284 = *v283;
                                  v285 = v283 + 1;
                                  v766 = v283 + 1;
                                  if ( v283 + 1 >= v283 )
                                  {
                                    v286 = v281 + 8;
                                    if ( (int)v281 + 8 >= (unsigned int)(v281 + 4) )
                                    {
                                      if ( (unsigned int)v278 - v286 < (unsigned int)v284 )
                                        goto LABEL_398;
                                      v287 = (unsigned int *)((char *)v285 + v284);
                                      if ( (unsigned int *)((char *)v285 + v284) >= v285 )
                                      {
                                        v288 = v284 + v286;
                                        if ( (unsigned int)v284 + v286 >= v286 )
                                        {
                                          if ( (unsigned int)v278 - v288 < 4 )
                                            goto LABEL_398;
                                          v289 = *v287;
                                          v756 = v287 + 1;
                                          if ( v287 + 1 >= v287 )
                                          {
                                            v290 = v288 + 4;
                                            if ( v288 + 4 >= v288 )
                                            {
                                              if ( (unsigned int)v278 - v290 < (unsigned int)v289 )
                                                goto LABEL_398;
                                              if ( (unsigned int)v289 + v290 >= v290 )
                                              {
                                                if ( (_DWORD)v278 == (_DWORD)v289 + v290
                                                  && (unsigned int)(v281 + v289 + v284) + 12LL == (unsigned int)v278 )
                                                {
                                                  v291 = GetProcessHeap();
                                                  v292 = HeapAlloc(v291, 8u, 0x30uLL);
                                                  if ( !v292 )
                                                  {
                                                    v293 = -1073741801;
LABEL_421:
                                                    if ( v293 >= 0 )
                                                    {
                                                      v787 = v280;
                                                      v280 = 0LL;
                                                    }
                                                    if ( v280 )
                                                    {
                                                      v309 = (void *)v280[1];
                                                      if ( v309 )
                                                      {
                                                        v310 = GetProcessHeap();
                                                        HeapFree(v310, 0, v309);
                                                        v280[1] = 0LL;
                                                      }
                                                      v311 = (void *)v280[3];
                                                      if ( v311 )
                                                      {
                                                        v312 = GetProcessHeap();
                                                        HeapFree(v312, 0, v311);
                                                        v280[3] = 0LL;
                                                      }
                                                      v313 = (void *)v280[5];
                                                      if ( v313 )
                                                      {
                                                        v314 = GetProcessHeap();
                                                        HeapFree(v314, 0, v313);
                                                        v280[5] = 0LL;
                                                      }
                                                      v315 = GetProcessHeap();
                                                      HeapFree(v315, 0, v280);
                                                    }
LABEL_432:
                                                    v4 = v293 | 0x10000000;
                                                    if ( v4 < 0 )
                                                      goto LABEL_508;
                                                    v316 = 0;
                                                    v795 = 0LL;
                                                    v317 = 0;
                                                    v842 = 0LL;
                                                    if ( !v787
                                                      || (v318 = (unsigned __int8 *)*((_QWORD *)v787 + 1),
                                                          (v756 = v318) == 0LL)
                                                      || !*(_DWORD *)v787 )
                                                    {
                                                      v317 = -1073741811;
                                                      goto LABEL_473;
                                                    }
                                                    v319 = *(unsigned int *)v787 - 8LL;
                                                    v761 = (DirectUI *)v319;
                                                    v320 = DirectUI::HAlloc((DirectUI *)v319, v278);
                                                    v766 = v320;
                                                    v322 = (DirectUI *)v320;
                                                    if ( !v320 )
                                                    {
                                                      v368 = v795;
                                                      goto LABEL_470;
                                                    }
                                                    v755 = 0;
                                                    v323 = v318;
                                                    LOBYTE(v321) = 0;
                                                    v324 = v320;
                                                    v325 = 0;
                                                    v326 = v319 & 7;
                                                    if ( (v319 & 7) != 0 )
                                                    {
                                                      v750 = -1;
                                                      v327 = 0;
                                                      LODWORD(v760) = 0;
                                                      LODWORD(dwBytes) = 0;
                                                      v328 = 56;
                                                      do
                                                      {
                                                        v329 = *v323;
                                                        if ( v316 >= 4 )
                                                          v327 |= v329 << v328;
                                                        else
                                                          v325 |= v329 << (v328 - 32);
                                                        ++v323;
                                                        ++v316;
                                                        v328 -= 8;
                                                      }
                                                      while ( v316 < v326 );
                                                      LODWORD(dwBytes) = v325;
                                                      LODWORD(v760) = v327;
                                                      v325 ^= 0x9612A092;
                                                      v330 = v327 ^ 0xEDC2E29B;
                                                      v755 = v325;
                                                      v750 = v327 ^ 0xEDC2E29B;
                                                      v331 = 0;
                                                      if ( (v319 & 7) != 0 )
                                                      {
                                                        do
                                                        {
                                                          if ( v331 >= 4 )
                                                          {
                                                            v330 = __ROL4__(v330, 8);
                                                            *v324 = v330;
                                                          }
                                                          else
                                                          {
                                                            v325 = __ROL4__(v325, 8);
                                                            *v324 = v325;
                                                          }
                                                          ++v324;
                                                          ++v331;
                                                        }
                                                        while ( v331 < v326 );
                                                        v325 = v755;
                                                        v330 = v750;
                                                      }
                                                      v332 = v326 - 4;
                                                      if ( v326 - 4 <= 0 )
                                                      {
                                                        v316 = 0;
                                                        v750 = 0;
                                                        if ( v332 < 0 )
                                                        {
                                                          v325 = v325 >> (-8 * v332) << (-8 * v332);
                                                          v755 = v325;
                                                        }
LABEL_456:
                                                        v333 = v319 >> 3;
                                                        if ( v319 >> 3 )
                                                        {
                                                          LODWORD(v321) = (_DWORD)v760;
                                                          v334 = v324 + 7;
                                                          v335 = dwBytes;
                                                          v336 = v323 + 2;
                                                          do
                                                          {
                                                            v337 = *(v336 - 1) | (*(v336 - 2) << 8);
                                                            v338 = v336[2] << 8;
                                                            v339 = *v336;
                                                            v336 += 8;
                                                            v340 = *(v336 - 7) | ((v339 | (v337 << 8)) << 8);
                                                            v341 = v340 ^ v325;
                                                            v342 = *(v336 - 3) | ((*(v336 - 4) | ((*(v336 - 5) | v338) << 8)) << 8);
                                                            v343 = v341 ^ v342 ^ v316 ^ 0xA1FA10AF;
                                                            v344 = (__ROL4__(v343, 10)
                                                                  + 3869 * __ROL4__(v343 + 1510006862, 5)) ^ v341;
                                                            v345 = (42495 * __ROR4__(v344 + 67440413, 9)
                                                                  - __ROL4__(v344, 2)) ^ v343;
                                                            v346 = (8114 * (v345 - 3869) - (v345 >> 13)) ^ v344;
                                                            v347 = (1029 * __ROL4__(v346 ^ 0xA5FF, 6) - __ROL4__(v346, 2)) ^ v345;
                                                            v348 = (67440413 - (v347 ^ 0xA5FF1FB2)) ^ v346;
                                                            v349 = (42495 * (v348 ^ 0xF1D)) ^ __ROR4__(v348, 6) ^ v347;
                                                            v350 = (__ROL4__(v349, 2)
                                                                  + 8114 * __ROR4__(v349 + 67440413, 15)) ^ v348;
                                                            v351 = (1029 * __ROR4__(v350 + 1510006862, 14)
                                                                  - __ROL4__(v350, 8)) ^ v349;
                                                            v352 = __ROR4__(v351, 10) ^ (3869
                                                                                       * __ROR4__(v351 ^ 0xA5FF1FB2, 12)) ^ v350;
                                                            v353 = (v352 >> 10) ^ (42495 * (v352 ^ 0x405)) ^ v351;
                                                            v354 = (1029 * (__ROR4__(~v353, 5) + 8114)) ^ v352;
                                                            v355 = v354 ^ v353 ^ 0xA1FA10AF;
                                                            v356 = (__ROR4__(v355, 16)
                                                                  + 3869 * __ROL4__(v355 - 1510006862, 13)) ^ v354;
                                                            v357 = (42495 * __ROR4__(v356 - 67440413, 6)
                                                                  - __ROR4__(v356, 4)) ^ v355;
                                                            v358 = (8114 * __ROR4__(67440413 - v357, 8)
                                                                  - __ROR4__(v357, 10)) ^ v356;
                                                            v359 = (1029 * (v358 ^ 0x1FB2) + __ROR4__(v358, 11)) ^ v357;
                                                            v360 = v358 ^ (v359 - 3869) ^ 0xA5FF1FB2;
                                                            v361 = (42495 * (v358 ^ (v359 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v360, 7) ^ v359;
                                                            v362 = ((v361 >> 5) + 8114 * (v361 ^ 0xA5FF)) ^ v360;
                                                            v363 = (1029 * (v362 ^ 0xF1D) - __ROR4__(v362, 11)) ^ v361;
                                                            v364 = (__ROL4__(v363, 2)
                                                                  + 3869 * __ROR4__(v363 + 1510006862, 9)) ^ v362;
                                                            v365 = (v364 >> 14) ^ (42495 * (v364 ^ 0xF1D)) ^ v363;
                                                            v750 = (unsigned int)v321 ^ v365;
                                                            v321 = (void *)v342;
                                                            v366 = v335 ^ (8114 * __ROL4__(v365 ^ 0x4050F1D, 5)
                                                                         - (v365 >> 2));
                                                            v335 = v340;
                                                            v755 = v366 ^ v364;
                                                            *(v334 - 4) = v366 ^ v364;
                                                            v755 = __ROR4__(v755, 8);
                                                            *v334 = v750;
                                                            v334 += 8;
                                                            v750 = __ROR4__(v750, 8);
                                                            *(v334 - 13) = v755;
                                                            v755 = __ROR4__(v755, 8);
                                                            *(v334 - 9) = v750;
                                                            v750 = __ROR4__(v750, 8);
                                                            *(v334 - 14) = v755;
                                                            v755 = __ROR4__(v755, 8);
                                                            *(v334 - 10) = v750;
                                                            v750 = __ROR4__(v750, 8);
                                                            *(v334 - 15) = v755;
                                                            *(v334 - 11) = v750;
                                                            v325 = __ROR4__(v755, 8);
                                                            v316 = __ROR4__(v750, 8);
                                                            v755 = v325;
                                                            v750 = v316;
                                                            --v333;
                                                          }
                                                          while ( v333 );
                                                          v319 = (unsigned __int64)v761;
                                                          LOBYTE(v321) = 0;
                                                          v322 = (DirectUI *)v766;
                                                          v0 = 0;
                                                        }
                                                        for ( j = 0LL; j < v319; ++j )
                                                          LOBYTE(v321) = *((_BYTE *)v322 + j) ^ (unsigned __int8)v321;
                                                        if ( (unsigned __int8)v321 == *(_QWORD *)((char *)v756 + v319) )
                                                        {
                                                          v368 = v322;
                                                          v842 = v319;
                                                          v795 = v322;
                                                          v322 = 0LL;
                                                          v369 = 0;
                                                        }
                                                        else
                                                        {
                                                          v368 = v795;
                                                          v369 = -1073425151;
                                                        }
                                                        if ( v322 )
                                                        {
                                                          DirectUI::HFree(v322, v321);
                                                          v368 = v795;
                                                        }
                                                        if ( v369 >= 0 )
                                                        {
                                                          v763 = v368;
                                                          v368 = 0LL;
                                                          v795 = 0LL;
                                                          v774 = v842;
                                                          goto LABEL_471;
                                                        }
LABEL_470:
                                                        v317 = -1073741823;
LABEL_471:
                                                        if ( v368 )
                                                        {
                                                          v370 = GetProcessHeap();
                                                          HeapFree(v370, 0, v368);
                                                          v795 = 0LL;
                                                        }
LABEL_473:
                                                        v4 = v317 | 0x10000000;
                                                        if ( v4 < 0 )
                                                          goto LABEL_508;
                                                        LODWORD(dwBytes) = 0;
                                                        k = v763;
                                                        if ( v774 >= 4 )
                                                        {
                                                          LODWORD(v756) = *(_DWORD *)v763;
                                                          v372 = RtlULongLongAdd(v763, 4LL, &k);
                                                          if ( v372 < 0 )
                                                            goto LABEL_507;
                                                          v372 = RtlUIntAdd(0LL, v371, &dwBytes);
                                                          if ( v372 < 0 )
                                                            goto LABEL_507;
                                                          if ( v774 - (unsigned int)dwBytes >= 4 )
                                                          {
                                                            v374 = *(unsigned int *)k;
                                                            v372 = RtlULongLongAdd(k, v373, &k);
                                                            if ( v372 < 0 )
                                                              goto LABEL_507;
                                                            v372 = RtlUIntAdd((unsigned int)dwBytes, v375, &dwBytes);
                                                            if ( v372 < 0 )
                                                              goto LABEL_507;
                                                            if ( v774 - (unsigned int)dwBytes >= (unsigned int)v374 )
                                                            {
                                                              v372 = RtlUIntAdd(
                                                                       (unsigned int)dwBytes,
                                                                       (unsigned int)v374,
                                                                       &dwBytes);
                                                              if ( v372 < 0 )
                                                                goto LABEL_507;
                                                              v377 = (DirectUI *)k;
                                                              if ( v376 + (unsigned __int64)v774 >= (unsigned __int64)k + v374
                                                                && v774 + v376 - v374 - (unsigned __int64)k < 8 )
                                                              {
                                                                v378 = 0LL;
                                                                v372 = 0;
                                                                v379 = 0;
                                                                if ( !k )
                                                                  goto LABEL_496;
                                                                v372 = RtlULongLongAdd(k, (unsigned int)v374, &v761);
                                                                if ( v372 < 0 )
                                                                  goto LABEL_504;
                                                                v381 = (unsigned __int64)v761;
                                                                if ( v377 < v761 )
                                                                {
                                                                  do
                                                                  {
                                                                    v372 = RtlULongLongAdd(v380, 4LL, &v761);
                                                                    if ( v372 < 0 )
                                                                      goto LABEL_504;
                                                                    if ( (unsigned __int64)v761 > v383 )
                                                                      goto LABEL_499;
                                                                    v384 = RtlUIntAdd(4LL, *v382, &k);
                                                                    v372 = v384;
                                                                    if ( v384 >= 0 )
                                                                      v386 = (unsigned int)k;
                                                                    v823 = v386;
                                                                    if ( v384 < 0 )
                                                                      goto LABEL_504;
                                                                    v372 = RtlULongLongAdd(v385, v386, &v766);
                                                                    if ( v372 < 0 )
                                                                      goto LABEL_504;
                                                                    v380 = v766;
                                                                    if ( (unsigned __int64)v766 > v381 )
                                                                      goto LABEL_499;
                                                                    ++v379;
                                                                  }
                                                                  while ( (unsigned __int64)v766 < v381 );
                                                                }
                                                                if ( v380 == (void *)v381 )
                                                                {
LABEL_496:
                                                                  if ( (_DWORD)v374 )
                                                                  {
                                                                    v387 = GetProcessHeap();
                                                                    v378 = HeapAlloc(v387, 8u, v374);
                                                                    if ( !v378 )
                                                                    {
                                                                      v372 = -1073741801;
                                                                      goto LABEL_504;
                                                                    }
                                                                    v372 = 0;
                                                                  }
                                                                  if ( v377 )
                                                                    memcpy_0(v378, v377, v374);
                                                                  *((_QWORD *)&v775 + 1) = v378;
                                                                  *(_QWORD *)&v775 = __PAIR64__(v374, v379);
LABEL_504:
                                                                  if ( v372 < 0 || (_DWORD)v756 == (_DWORD)v775 )
                                                                    goto LABEL_507;
                                                                  goto LABEL_506;
                                                                }
LABEL_499:
                                                                v372 = -1073741811;
LABEL_507:
                                                                v4 = v372 | 0x10000000;
                                                                goto LABEL_508;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_506:
                                                        v372 = -1073741762;
                                                        goto LABEL_507;
                                                      }
                                                      v316 = v330 >> (8 * (4 - v332)) << (8 * (4 - v332));
                                                    }
                                                    else
                                                    {
                                                      LODWORD(v760) = -1;
                                                      LODWORD(dwBytes) = 0;
                                                    }
                                                    v750 = v316;
                                                    goto LABEL_456;
                                                  }
                                                  v293 = 0;
                                                  if ( v748 == -4LL )
                                                  {
                                                    *(_DWORD *)v292 = 0;
                                                    v292[1] = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v292 = v281;
                                                    v294 = GetProcessHeap();
                                                    v295 = HeapAlloc(v294, 8u, v281);
                                                    if ( !v295 )
                                                      goto LABEL_402;
                                                    v292[1] = v295;
                                                    memcpy_0(v295, (const void *)(v748 + 4), v281);
                                                  }
                                                  v296 = v766;
                                                  if ( v766 )
                                                  {
                                                    *((_DWORD *)v292 + 4) = v284;
                                                    v297 = GetProcessHeap();
                                                    v298 = HeapAlloc(v297, 8u, v284);
                                                    if ( !v298 )
                                                      goto LABEL_402;
                                                    v292[3] = v298;
                                                    v293 = 0;
                                                    memcpy_0(v298, v296, v284);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v292 + 4) = 0;
                                                    v292[3] = 0LL;
                                                  }
                                                  v299 = v756;
                                                  if ( !v756 )
                                                  {
                                                    *((_DWORD *)v292 + 8) = 0;
                                                    v292[5] = 0LL;
                                                    goto LABEL_412;
                                                  }
                                                  *((_DWORD *)v292 + 8) = v289;
                                                  v300 = GetProcessHeap();
                                                  v301 = HeapAlloc(v300, 8u, v289);
                                                  if ( v301 )
                                                  {
                                                    v292[5] = v301;
                                                    v293 = 0;
                                                    memcpy_0(v301, v299, v289);
LABEL_412:
                                                    v280 = v292;
                                                    v292 = 0LL;
LABEL_413:
                                                    if ( v292 )
                                                    {
                                                      v302 = (void *)v292[1];
                                                      if ( v302 )
                                                      {
                                                        v303 = GetProcessHeap();
                                                        HeapFree(v303, 0, v302);
                                                        v292[1] = 0LL;
                                                      }
                                                      v304 = (void *)v292[3];
                                                      if ( v304 )
                                                      {
                                                        v305 = GetProcessHeap();
                                                        HeapFree(v305, 0, v304);
                                                        v292[3] = 0LL;
                                                      }
                                                      v306 = (void *)v292[5];
                                                      if ( v306 )
                                                      {
                                                        v307 = GetProcessHeap();
                                                        HeapFree(v307, 0, v306);
                                                        v292[5] = 0LL;
                                                      }
                                                      v308 = GetProcessHeap();
                                                      HeapFree(v308, 0, v292);
                                                    }
                                                    goto LABEL_421;
                                                  }
LABEL_402:
                                                  v293 = -1073741801;
                                                  goto LABEL_413;
                                                }
LABEL_398:
                                                v293 = -1073741762;
                                                goto LABEL_432;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v293 = -1073741675;
                              goto LABEL_432;
                            }
                            v130 = (unsigned int *)*((_QWORD *)&v749 + 1);
                            v748 = *((_QWORD *)&v749 + 1);
                            if ( (_DWORD)v749 )
                            {
                              do
                              {
                                v131 = RtlUIntAdd((unsigned int)v58, *v130, &k);
                                v4 = v131;
                                if ( v131 >= 0 )
                                  v133 = (unsigned int)k;
                                v789 = v133;
                                if ( v131 < 0 )
                                  goto LABEL_199;
                                v4 = RtlULongLongAdd(v132, v133, &v748);
                                if ( v4 < 0 )
                                  goto LABEL_199;
                                v130 = (unsigned int *)v748;
                              }
                              while ( v134 + 1 < (unsigned int)v749 );
                            }
                            v4 = RtlULongLongAdd(v130, v58, &v762);
                            if ( v4 < 0 )
                              goto LABEL_199;
                            if ( (unsigned __int64)(v135 + 2) <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                            {
                              v136 = v762;
                              *v135 = v58;
                              *v136 = v798;
                              LODWORD(v749) = v749 + 1;
                              goto LABEL_199;
                            }
LABEL_179:
                            v4 = -1073741789;
                            goto LABEL_109;
                          }
                        }
                      }
                    }
                    else
                    {
                      v4 = -1073741811;
                    }
                    if ( v4 < 0 )
                      goto LABEL_109;
                    goto LABEL_182;
                  }
LABEL_109:
                  v6 = v745;
                  goto LABEL_110;
                }
              }
LABEL_92:
              if ( v4 < 0 )
                goto LABEL_109;
              goto LABEL_93;
            }
            v60 = (unsigned int *)*((_QWORD *)&v749 + 1);
            v748 = *((_QWORD *)&v749 + 1);
            if ( (_DWORD)v749 )
            {
              while ( 1 )
              {
                v61 = RtlUIntAdd(4LL, *v60, &k);
                v4 = v61;
                if ( v61 >= 0 )
                  v64 = (unsigned int)k;
                v791 = v64;
                if ( v61 < 0 )
                  break;
                v4 = RtlULongLongAdd(v63, v64, &v748);
                if ( v4 < 0 )
                  goto LABEL_89;
                v60 = (unsigned int *)v748;
                if ( v65 + 1 >= (unsigned int)v749 )
                  goto LABEL_85;
              }
              v58 = v62;
              goto LABEL_92;
            }
LABEL_85:
            v4 = RtlULongLongAdd(v60, 4LL, &v762);
            if ( v4 < 0 )
            {
              v58 = v46;
              goto LABEL_92;
            }
            if ( (unsigned __int64)v66 + v14 + 4 <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
            {
              v67 = v762;
              *v66 = v14;
              memcpy_0(v67, v13, v14);
              LODWORD(v749) = v749 + 1;
LABEL_89:
              v58 = 4LL;
              goto LABEL_92;
            }
LABEL_32:
            v4 = -1073741789;
            goto LABEL_33;
          }
        }
      }
    }
    else
    {
      v4 = -1073741811;
    }
    if ( v4 < 0 )
      goto LABEL_33;
    goto LABEL_72;
  }
LABEL_111:
  v75 = (void *)*((_QWORD *)&v749 + 1);
  *(_QWORD *)&v749 = 0LL;
  if ( *((_QWORD *)&v749 + 1) )
  {
    v76 = GetProcessHeap();
    HeapFree(v76, 0, v75);
    *((_QWORD *)&v749 + 1) = 0LL;
  }
  v77 = (void *)*((_QWORD *)&v775 + 1);
  *(_QWORD *)&v775 = 0LL;
  if ( *((_QWORD *)&v775 + 1) )
  {
    v78 = GetProcessHeap();
    HeapFree(v78, 0, v77);
    *((_QWORD *)&v775 + 1) = 0LL;
  }
  if ( v5 )
  {
    v79 = GetProcessHeap();
    HeapFree(v79, 0, v5);
  }
  if ( v6 )
  {
    v80 = GetProcessHeap();
    HeapFree(v80, 0, v6);
  }
  if ( v4 >= 0 )
  {
    if ( !v782 )
    {
LABEL_1013:
      v742 = v778;
      v871 = v804;
      v822 = (int *)v834;
      v780 = 0LL;
      goto LABEL_1015;
    }
    v759 = 0uLL;
    v81 = 0LL;
    v82 = 0LL;
    v797 = 0uLL;
    v784 = 0;
    v849 = &unk_180708820;
    v835 = 160LL;
    v83 = GetProcessHeap();
    v84 = HeapAlloc(v83, 8u, 0xA0uLL);
    v85 = v84;
    if ( !v84 )
    {
LABEL_1005:
      v736 = (void *)*((_QWORD *)&v759 + 1);
      *(_QWORD *)&v759 = 0LL;
      if ( *((_QWORD *)&v759 + 1) )
      {
        v737 = GetProcessHeap();
        HeapFree(v737, 0, v736);
        *((_QWORD *)&v759 + 1) = 0LL;
      }
      v738 = (void *)*((_QWORD *)&v797 + 1);
      *(_QWORD *)&v797 = 0LL;
      if ( *((_QWORD *)&v797 + 1) )
      {
        v739 = GetProcessHeap();
        HeapFree(v739, 0, v738);
        *((_QWORD *)&v797 + 1) = 0LL;
      }
      if ( v81 )
      {
        v740 = GetProcessHeap();
        HeapFree(v740, 0, v81);
      }
      if ( v82 )
      {
        v741 = GetProcessHeap();
        HeapFree(v741, 0, v82);
      }
      goto LABEL_1013;
    }
    memcpy_0(v84, v849, v835);
    v86 = (unsigned int)v835;
    v81 = v85;
    v745 = v85;
    v843 = 8LL;
    v846 = &unk_180708960;
    v87 = GetProcessHeap();
    v88 = HeapAlloc(v87, 8u, 8uLL);
    v89 = v88;
    if ( !v88 )
    {
      v82 = 0LL;
      goto LABEL_1005;
    }
    memcpy_0(v88, v846, v843);
    v90 = v843;
    v746 = v89;
    v853 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &k) < 0 )
      goto LABEL_664;
    v783 = (int)k;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)k, &dwBytes) < 0 )
      goto LABEL_664;
    if ( (int)RtlUIntAdd(v91, (unsigned int)v86, &k) < 0 )
      goto LABEL_664;
    v783 = (int)k;
    v92 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)k, &dwBytes);
    if ( (v94 | v92) < 0 )
      goto LABEL_664;
    if ( (int)RtlUIntAdd(v93, v90, &k) < 0 )
      goto LABEL_664;
    v783 = (int)k;
    v95 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)k, &dwBytes);
    if ( (v97 | v95) < 0 )
      goto LABEL_664;
    if ( (int)RtlUIntAdd(v96, v96 + 4, &k) < 0 )
      goto LABEL_664;
    v783 = (int)k;
    v98 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)k, &dwBytes);
    if ( (v99 | v98) < 0 )
      goto LABEL_664;
    DWORD1(v759) = dwBytes;
    v100 = dwBytes;
    v101 = GetProcessHeap();
    v102 = HeapAlloc(v101, 8u, v100);
    if ( !v102 )
      goto LABEL_664;
    *((_QWORD *)&v759 + 1) = v102;
    LODWORD(v759) = 0;
    v103 = 4LL;
    v806 = 4;
    if ( &v806 )
    {
      v104 = RtlULongLongAdd(v102, 4LL, &v762);
      if ( v104 < 0 || v105 + 2 > (_DWORD *)((char *)v105 + DWORD1(v759)) )
        goto LABEL_664;
      v106 = v762;
      *v105 = v103;
      *v106 = v806;
      LODWORD(v759) = v759 + 1;
    }
    else
    {
      v104 = -1073741811;
    }
    if ( v104 < 0 )
      goto LABEL_664;
    if ( (_DWORD)v86 )
    {
      if ( !*((_QWORD *)&v759 + 1) )
      {
        if ( (int)RtlUIntAdd((unsigned int)v103, (unsigned int)v86, &k) < 0 )
          goto LABEL_664;
        v827 = (int)k;
        if ( (int)RtlUIntAdd(DWORD1(v759), (unsigned int)k, (char *)&v759 + 4) < 0 )
          goto LABEL_664;
        LODWORD(v759) = v759 + 1;
        goto LABEL_644;
      }
      v443 = (unsigned int *)*((_QWORD *)&v759 + 1);
      v763 = (LPVOID)*((_QWORD *)&v759 + 1);
      if ( (_DWORD)v759 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v103, *v443, &k) >= 0 )
        {
          v827 = (int)k;
          if ( (int)RtlULongLongAdd(v444, (unsigned int)k, &v763) < 0 )
            break;
          v443 = (unsigned int *)v763;
          if ( v445 + 1 >= (unsigned int)v759 )
            goto LABEL_639;
        }
        goto LABEL_664;
      }
LABEL_639:
      v446 = RtlULongLongAdd(v443, v103, &v762);
      if ( v446 < 0 || (unsigned __int64)v447 + v86 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
        goto LABEL_664;
      v448 = v762;
      *v447 = v86;
      memcpy_0(v448, v85, v86);
      LODWORD(v759) = v759 + 1;
      v103 = 4LL;
    }
    else
    {
      v446 = -1073741811;
    }
    if ( v446 < 0 )
      goto LABEL_664;
LABEL_644:
    if ( v90 )
    {
      if ( !*((_QWORD *)&v759 + 1) )
      {
        if ( (int)RtlUIntAdd((unsigned int)v103, v90, &k) < 0 )
          goto LABEL_664;
        v814 = (int)k;
        if ( (int)RtlUIntAdd(DWORD1(v759), (unsigned int)k, (char *)&v759 + 4) < 0 )
          goto LABEL_664;
        LODWORD(v759) = v759 + 1;
LABEL_659:
        v837 = v853;
        if ( !&v837 )
        {
          v459 = -1073741811;
LABEL_673:
          if ( v459 >= 0 )
            goto LABEL_674;
          goto LABEL_664;
        }
        if ( !*((_QWORD *)&v759 + 1) )
        {
          if ( (int)RtlUIntAdd((unsigned int)v449, 8LL, &k) >= 0 )
          {
            v816 = (int)k;
            if ( (int)RtlUIntAdd(DWORD1(v759), (unsigned int)k, (char *)&v759 + 4) >= 0 )
            {
              LODWORD(v759) = v759 + 1;
LABEL_674:
              if ( (int)RtlUIntAdd((unsigned int)v449, (unsigned int)v449, &k) >= 0 )
              {
                v820 = (int)k;
                LODWORD(v756) = (_DWORD)k;
                if ( (int)RtlUIntAdd(v462, 8LL, &k) >= 0 )
                {
                  v820 = (int)k;
                  if ( (int)RtlUIntAdd(v463, (unsigned int)k, &v756) >= 0 )
                  {
                    v464 = 0LL;
                    v811 = 0LL;
                    v777 = 0LL;
                    v465 = 0;
                    v763 = 0LL;
                    v466 = 0;
                    LODWORD(k) = 0;
                    v780 = 0LL;
                    v765 = 0;
                    v787 = 0LL;
                    pcchLength = 0LL;
                    v772 = 0;
                    v841 = __rdtsc();
                    v770 = 8;
                    v468 = RtlUIntAdd(8LL, DWORD1(v759), &v770);
                    if ( v468 >= 0 )
                    {
                      v469 = (v770 + 7) & 0xFFFFFFF8;
                      if ( v469 >= v770 )
                      {
                        v770 = (v770 + 7) & 0xFFFFFFF8;
                        v470 = v469;
                        v471 = GetProcessHeap();
                        v472 = (char *)HeapAlloc(v471, 8u, v470);
                        v473 = v472;
                        if ( v472 )
                        {
                          v748 = (size_t)v472;
                          *(_DWORD *)v472 = v759;
                          v468 = RtlULongLongAdd(v472, 4LL, &v748);
                          if ( v468 >= 0 )
                          {
                            v474 = v748;
                            *(_DWORD *)v748 = DWORD1(v759);
                            v468 = RtlULongLongAdd(v474, v467, &v748);
                            if ( v468 >= 0 )
                            {
                              *(_QWORD *)&v473[v770 - 8] = v841;
                              memcpy_0((void *)v748, *((const void **)&v759 + 1), DWORD1(v759));
                              v465 = v770;
                              v777 = v473;
                              v473 = 0LL;
                            }
                          }
                          if ( v473 )
                          {
                            v475 = GetProcessHeap();
                            HeapFree(v475, 0, v473);
                          }
                          v464 = (unsigned __int8 *)v777;
                        }
                        else
                        {
                          v468 = -1073741801;
                          v464 = 0LL;
                        }
                      }
                      else
                      {
                        v468 = -1073741675;
                      }
                    }
                    v476 = v468 | 0x10000000;
                    if ( v476 < 0 )
                      goto LABEL_960;
                    v857 = 0LL;
                    v477 = 0LL;
                    v859 = 0LL;
                    v861 = 0LL;
                    v863 = 0LL;
                    v818 = 0LL;
                    v855 = 0LL;
                    if ( v464 )
                    {
                      v479 = v465;
                      v766 = (void *)v465;
                      if ( v465
                        && (v480 = DirectUI::HAlloc((DirectUI *)(v465 + 8LL), v467),
                            v748 = (size_t)v480,
                            (v481 = v480) != 0LL) )
                      {
                        v482 = 0;
                        v483 = 0LL;
                        LOBYTE(v747) = 0;
                        if ( v479 )
                        {
                          do
                            v482 ^= v464[v483++];
                          while ( v483 < v479 );
                          LOBYTE(v747) = v482;
                        }
                        v484 = -1;
                        LODWORD(v760) = 0;
                        v485 = v464;
                        v752 = -1;
                        LODWORD(dwBytes) = 0;
                        v486 = 0;
                        v487 = v480;
                        v757 = 0;
                        v488 = v479 & 7;
                        if ( (v479 & 7) != 0 )
                        {
                          LODWORD(v760) = 0;
                          LODWORD(dwBytes) = 0;
                          v489 = 0;
                          v490 = 56;
                          do
                          {
                            v491 = *v485;
                            if ( v486 >= 4 )
                            {
                              v492 = dwBytes;
                              v489 |= v491 << v490;
                            }
                            else
                            {
                              v492 = (v491 << (v490 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v492;
                            }
                            ++v485;
                            ++v486;
                            v490 -= 8;
                          }
                          while ( v486 < v488 );
                          LODWORD(v760) = v489;
                          v493 = v489 ^ 0x90DDC3B0;
                          v486 = v492 ^ 0xE0E72D5C;
                          v752 = v493;
                          v757 = v492 ^ 0xE0E72D5C;
                          v494 = 0;
                          if ( (v479 & 7) != 0 )
                          {
                            do
                            {
                              if ( v494 >= 4 )
                              {
                                v493 = __ROL4__(v493, 8);
                                *v487 = v493;
                              }
                              else
                              {
                                v486 = __ROL4__(v486, 8);
                                *v487 = v486;
                              }
                              ++v487;
                              ++v494;
                            }
                            while ( v494 < v488 );
                            v486 = v757;
                            v493 = v752;
                          }
                          v495 = v488 - 4;
                          if ( v488 - 4 <= 0 )
                          {
                            v752 = 0;
                            v484 = 0;
                            if ( v495 < 0 )
                            {
                              v486 = (unsigned int)v486 >> (-8 * v495) << (-8 * v495);
                              v757 = v486;
                            }
                          }
                          else
                          {
                            v484 = v493 >> (8 * (4 - v495)) << (8 * (4 - v495));
                            v752 = v484;
                          }
                        }
                        v496 = v479 >> 3;
                        if ( v479 >> 3 )
                        {
                          v497 = (int)v760;
                          v498 = v487 + 7;
                          v499 = dwBytes;
                          v500 = v485 + 2;
                          v501 = v496;
                          do
                          {
                            v502 = v500[1] | ((*v500 | ((*(v500 - 1) | (*(v500 - 2) << 8)) << 8)) << 8);
                            v503 = v500[5];
                            v504 = (v500[4] | ((v500[3] | (v500[2] << 8)) << 8)) << 8;
                            v500 += 8;
                            v505 = v503 | v504;
                            v506 = v505 ^ v484;
                            v507 = v502 ^ (__ROR4__(v506, 5) + 18333 * __ROL4__(-1972736996 - v506, 11)) ^ v486;
                            v508 = (47098 * (v507 ^ 0x479D)) ^ __ROR4__(v507, 1) ^ v506;
                            v509 = __ROR4__(v508, 1) ^ (27676 * __ROL4__(v508 ^ 0x8A6A, 2)) ^ v507;
                            v510 = (35434 * __ROL4__(v509 ^ 0xB7FA479D, 5) - (v509 >> 8)) ^ v508;
                            v511 = (v510 >> 1) ^ (18333 * (v510 ^ 0x8A6A)) ^ v509;
                            v512 = (v511 >> 2) ^ (47098 * __ROL4__(v511 - 18333, 5)) ^ v510;
                            v513 = (__ROL4__(v512, 14) + 27676 * __ROL4__(v512 ^ 0xB7FA, 1)) ^ v511;
                            v514 = v512 ^ (v513 - 35434) ^ 0xB7FA479D;
                            v515 = (47098 * (__ROR4__(v514, 8) - 18333)) ^ v513;
                            v516 = v515 ^ v514 ^ 0x3D902B81;
                            v517 = __ROR4__(v516, 9) ^ (27676 * __ROR4__(-1208334435 - v516, 4)) ^ v515;
                            v518 = ((v517 >> 13) + 35434 * __ROL4__(v517 ^ 0x479D, 6)) ^ v516;
                            v519 = (v518 >> 15) ^ (18333 * __ROL4__(v518 - 27676, 3)) ^ (v518 + 1972718663) ^ v517;
                            v520 = (47098 * (v519 - 27676) - (v519 >> 13)) ^ v518;
                            v521 = __ROR4__(v520, 11) ^ (27676 * __ROR4__(-1208334435 - v520, 9)) ^ v519;
                            v522 = (v521 + 1208299001) ^ v520;
                            v523 = (18333 * (v522 ^ 0xB7FA) - __ROR4__(v522, 7)) ^ v521;
                            v524 = (47098 * __ROL4__(v523 ^ 0x8A6A, 4) - __ROR4__(v523, 16)) ^ v522;
                            v525 = (__ROR4__(v524, 4) + 27676 * __ROR4__(-1208334435 - v524, 10)) ^ v523;
                            v526 = __ROR4__(v525, 9) ^ (35434 * __ROR4__(v525 + 1208334435, 4)) ^ v524;
                            v527 = (18333 * __ROL4__(v526 ^ 0x8A6A6C1C, 8) - __ROL4__(v526, 2)) ^ v525;
                            v528 = (47098 * __ROR4__(-1972736996 - v527, 11) - __ROR4__(v527, 12)) ^ v526;
                            v529 = (v528 >> 8) ^ (27676 * (v528 ^ 0xB7FA)) ^ v527;
                            v757 = v499 ^ v529;
                            v499 = v502;
                            v752 = v497 ^ v529 ^ v528 ^ 0x3D902B81;
                            v497 = v505;
                            *(v498 - 4) = v757;
                            v757 = __ROR4__(v757, 8);
                            *v498 = v752;
                            v498 += 8;
                            v752 = __ROR4__(v752, 8);
                            *(v498 - 13) = v757;
                            v757 = __ROR4__(v757, 8);
                            *(v498 - 9) = v752;
                            v752 = __ROR4__(v752, 8);
                            *(v498 - 14) = v757;
                            v757 = __ROR4__(v757, 8);
                            *(v498 - 10) = v752;
                            v752 = __ROR4__(v752, 8);
                            *(v498 - 15) = v757;
                            *(v498 - 11) = v752;
                            v486 = __ROR4__(v757, 8);
                            v484 = __ROR4__(v752, 8);
                            v757 = v486;
                            v752 = v484;
                            --v501;
                          }
                          while ( v501 );
                          v482 = v747;
                          v0 = 0;
                          v479 = (unsigned __int64)v766;
                          v477 = 0LL;
                          v481 = (char *)v748;
                        }
                        v530 = v479 + 8;
                        *(_QWORD *)&v481[v479] = v482;
                        v818 = v481;
                        v855 = (char *)(v479 + 8);
                        v857 = &qword_180708968;
                        v859 = 8LL;
                        v863 = 160LL;
                        v861 = xmmword_1807088C0;
                        v531 = GetProcessHeap();
                        v532 = HeapAlloc(v531, 8u, 0x30uLL);
                        v533 = v532;
                        if ( v532 )
                        {
                          *v532 = v530;
                          v534 = GetProcessHeap();
                          v535 = HeapAlloc(v534, 8u, v530);
                          if ( !v535 )
                            goto LABEL_722;
                          *((_QWORD *)v533 + 1) = v535;
                          memcpy_0(v535, v481, v530);
                          v533[4] = 160;
                          v536 = GetProcessHeap();
                          v537 = HeapAlloc(v536, 8u, 0xA0uLL);
                          if ( !v537 )
                            goto LABEL_722;
                          *((_QWORD *)v533 + 3) = v537;
                          *v537 = xmmword_1807088C0[0];
                          v537[1] = xmmword_1807088C0[1];
                          v537[2] = xmmword_1807088C0[2];
                          v537[3] = xmmword_1807088C0[3];
                          v537[4] = xmmword_1807088C0[4];
                          v537[5] = xmmword_1807088C0[5];
                          v537[6] = xmmword_1807088C0[6];
                          v537[7] = xmmword_1807088C0[7];
                          v537[8] = xmmword_1807088C0[8];
                          v537[9] = xmmword_1807088C0[9];
                          v533[8] = 8;
                          v538 = GetProcessHeap();
                          v539 = HeapAlloc(v538, 8u, 8uLL);
                          if ( v539 )
                          {
                            *((_QWORD *)v533 + 5) = v539;
                            v477 = v533;
                            *v539 = qword_180708968;
                            v478 = 0;
                            v533 = 0LL;
                          }
                          else
                          {
LABEL_722:
                            v478 = -1073741801;
                          }
                          if ( v533 )
                          {
                            v540 = (void *)*((_QWORD *)v533 + 1);
                            if ( v540 )
                            {
                              v541 = GetProcessHeap();
                              HeapFree(v541, 0, v540);
                              *((_QWORD *)v533 + 1) = 0LL;
                            }
                            v542 = (void *)*((_QWORD *)v533 + 3);
                            if ( v542 )
                            {
                              v543 = GetProcessHeap();
                              HeapFree(v543, 0, v542);
                              *((_QWORD *)v533 + 3) = 0LL;
                            }
                            v544 = (void *)*((_QWORD *)v533 + 5);
                            if ( v544 )
                            {
                              v545 = GetProcessHeap();
                              HeapFree(v545, 0, v544);
                              *((_QWORD *)v533 + 5) = 0LL;
                            }
                            v546 = GetProcessHeap();
                            HeapFree(v546, 0, v533);
                          }
                        }
                        else
                        {
                          v478 = -1073741801;
                        }
                        if ( v478 >= 0 )
                        {
                          v811 = v477;
                          v477 = 0LL;
                        }
                      }
                      else
                      {
                        v478 = -1073741823;
                      }
                      v547 = v818;
                      if ( v818 )
                      {
                        v548 = GetProcessHeap();
                        HeapFree(v548, 0, v547);
                        v818 = 0LL;
                      }
                      if ( v477 )
                      {
                        v549 = (void *)v477[1];
                        if ( v549 )
                        {
                          v550 = GetProcessHeap();
                          HeapFree(v550, 0, v549);
                          v477[1] = 0LL;
                        }
                        v551 = (void *)v477[3];
                        if ( v551 )
                        {
                          v552 = GetProcessHeap();
                          HeapFree(v552, 0, v551);
                          v477[3] = 0LL;
                        }
                        v553 = (void *)v477[5];
                        if ( v553 )
                        {
                          v554 = GetProcessHeap();
                          HeapFree(v554, 0, v553);
                          v477[5] = 0LL;
                        }
                        v555 = GetProcessHeap();
                        HeapFree(v555, 0, v477);
                      }
                      v466 = (int)k;
                    }
                    else
                    {
                      v478 = -1073741811;
                    }
                    v476 = v478 | 0x10000000;
                    if ( v476 < 0 )
                      goto LABEL_960;
                    v556 = (const void **)v811;
                    LODWORD(dwBytes) = 4;
                    v558 = RtlUIntAdd(4LL, *(unsigned int *)v811, &dwBytes);
                    if ( v558 < 0
                      || (v558 = RtlUIntAdd((unsigned int)dwBytes, v557, &dwBytes), v558 < 0)
                      || (v558 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v556 + 4), &dwBytes), v558 < 0)
                      || (v558 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v558 < 0) )
                    {
                      v559 = v785;
                    }
                    else
                    {
                      v558 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v556 + 8), &dwBytes);
                      v559 = v785;
                      if ( v558 >= 0 )
                        v559 = dwBytes;
                      v785 = v559;
                    }
                    if ( v558 >= 0 )
                    {
                      v560 = v559;
                      v561 = GetProcessHeap();
                      v562 = HeapAlloc(v561, 8u, v560);
                      v563 = v562;
                      if ( v562 )
                      {
                        k = v562;
                        *v562 = *(_DWORD *)v556;
                        v558 = RtlULongLongAdd(v562, 4LL, &k);
                        if ( v558 >= 0 )
                        {
                          memcpy_0(k, v556[1], *(unsigned int *)v556);
                          v558 = RtlULongLongAdd(k, *(unsigned int *)v556, &k);
                          if ( v558 >= 0 )
                          {
                            v564 = k;
                            *(_DWORD *)k = *((_DWORD *)v556 + 4);
                            v558 = RtlULongLongAdd(v564, 4LL, &k);
                            if ( v558 >= 0 )
                            {
                              memcpy_0(k, v556[3], *((unsigned int *)v556 + 4));
                              v558 = RtlULongLongAdd(k, *((unsigned int *)v556 + 4), &k);
                              if ( v558 >= 0 )
                              {
                                v565 = k;
                                *(_DWORD *)k = *((_DWORD *)v556 + 8);
                                v558 = RtlULongLongAdd(v565, 4LL, &k);
                                if ( v558 >= 0 )
                                {
                                  memcpy_0(k, v556[5], *((unsigned int *)v556 + 8));
                                  v558 = RtlULongLongAdd(k, *((unsigned int *)v556 + 8), &k);
                                  if ( v558 >= 0 )
                                  {
                                    v466 = v785;
                                    v763 = v563;
                                    v563 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v563 )
                        {
                          v566 = GetProcessHeap();
                          HeapFree(v566, 0, v563);
                        }
                      }
                      else
                      {
                        v558 = -1073741801;
                      }
                    }
                    v476 = v558 | 0x10000000;
                    if ( v476 < 0 )
                      goto LABEL_960;
                    v567 = 0;
                    v865 = 0LL;
                    v828 = 0;
                    v826 = 0;
                    v867 = 0LL;
                    v788 = 8;
                    v568 = RtlUIntAdd(8LL, (unsigned int)v756, &v788);
                    v476 = v568 | 0x10000000;
                    if ( v568 >= 0 )
                    {
                      v570 = (v788 + 7) & 0xFFFFFFF8;
                      if ( v570 >= v788 )
                      {
                        v800 = (v788 + 7) & 0xFFFFFFF8;
                        v571 = RtlUIntAdd(v570, v569, &v800);
                        v572 = v808;
                        v476 = v571;
                        if ( v571 >= 0 )
                          v572 = v800;
                        v808 = v572;
                      }
                      else
                      {
                        v476 = -1073741675;
                      }
                      if ( v476 < 0 )
                        goto LABEL_960;
                      if ( !*((_QWORD *)&v759 + 1) || (unsigned int)v759 <= 1 )
                        goto LABEL_802;
                      v573 = (unsigned int *)*((_QWORD *)&v759 + 1);
                      k = (void *)*((_QWORD *)&v759 + 1);
                      while ( 1 )
                      {
                        v574 = *v573;
                        v476 = RtlULongLongAdd(v573, 4LL, &k);
                        if ( v476 < 0 )
                          break;
                        v476 = RtlULongLongAdd(k, v574, &k);
                        if ( v476 < 0 )
                          break;
                        v573 = (unsigned int *)k;
                        if ( v575 != -1 )
                        {
                          v476 = RtlULongLongAdd(k, 4LL, &k);
                          if ( v476 >= 0 )
                          {
                            v577 = k;
                            v826 = v576;
                            if ( !v576 )
                              v577 = 0LL;
                            v865 = v577;
                          }
                          break;
                        }
                      }
                      if ( v476 < 0 )
                        goto LABEL_960;
                      if ( (unsigned int)v759 > 2 )
                      {
                        v578 = (unsigned int *)*((_QWORD *)&v759 + 1);
                        k = (void *)*((_QWORD *)&v759 + 1);
                        while ( 1 )
                        {
                          v579 = *v578;
                          v476 = RtlULongLongAdd(v578, 4LL, &k);
                          if ( v476 < 0 )
                            break;
                          v476 = RtlULongLongAdd(k, v579, &k);
                          if ( v476 < 0 )
                            break;
                          v578 = (unsigned int *)k;
                          if ( (unsigned int)(v581 + 1) >= 2 )
                          {
                            v476 = RtlULongLongAdd(k, 4LL, &k);
                            if ( v476 >= 0 )
                            {
                              v583 = k;
                              v567 = v582;
                              if ( !v582 )
                                v583 = 0LL;
                              v828 = v582;
                              v867 = v583;
                            }
                            break;
                          }
                        }
                        if ( v476 < 0 )
                          goto LABEL_960;
                        LODWORD(dwBytes) = 4;
                        v476 = RtlUIntAdd(4LL, v580, &dwBytes);
                        if ( v476 < 0
                          || (v476 = RtlUIntAdd((unsigned int)dwBytes, v584, &dwBytes), v476 < 0)
                          || (v476 = RtlUIntAdd((unsigned int)dwBytes, v585, &dwBytes), v476 < 0)
                          || (v476 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v476 < 0) )
                        {
                          v586 = v802;
                        }
                        else
                        {
                          v476 = RtlUIntAdd((unsigned int)dwBytes, v567, &dwBytes);
                          v586 = v802;
                          if ( v476 >= 0 )
                            v586 = dwBytes;
                          v802 = v586;
                        }
                        if ( v476 < 0 )
                          goto LABEL_960;
                        if ( v586 > 0x400000 )
                        {
                          v476 = -2147418113;
LABEL_960:
                          v704 = v777;
                          if ( v777 )
                          {
                            v705 = GetProcessHeap();
                            HeapFree(v705, 0, v704);
                          }
                          v706 = v811;
                          if ( v811 )
                          {
                            v707 = (void *)*((_QWORD *)v811 + 1);
                            if ( v707 )
                            {
                              v708 = GetProcessHeap();
                              HeapFree(v708, 0, v707);
                              v706[1] = 0LL;
                            }
                            v709 = (void *)v706[3];
                            if ( v709 )
                            {
                              v710 = GetProcessHeap();
                              HeapFree(v710, 0, v709);
                              v706[3] = 0LL;
                            }
                            v711 = (void *)v706[5];
                            if ( v711 )
                            {
                              v712 = GetProcessHeap();
                              HeapFree(v712, 0, v711);
                              v706[5] = 0LL;
                            }
                            v713 = GetProcessHeap();
                            HeapFree(v713, 0, v706);
                            v811 = 0LL;
                          }
                          v714 = v763;
                          if ( v763 )
                          {
                            v715 = GetProcessHeap();
                            HeapFree(v715, 0, v714);
                          }
                          v716 = v780;
                          if ( v780 )
                          {
                            v717 = GetProcessHeap();
                            HeapFree(v717, 0, v716);
                          }
                          v718 = v787;
                          if ( v787 )
                          {
                            v719 = (void *)*((_QWORD *)v787 + 1);
                            if ( v719 )
                            {
                              v720 = GetProcessHeap();
                              HeapFree(v720, 0, v719);
                              v718[1] = 0LL;
                            }
                            v721 = (void *)v718[3];
                            if ( v721 )
                            {
                              v722 = GetProcessHeap();
                              HeapFree(v722, 0, v721);
                              v718[3] = 0LL;
                            }
                            v723 = (void *)v718[5];
                            if ( v723 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                              v718[5] = 0LL;
                            }
                            v725 = GetProcessHeap();
                            HeapFree(v725, 0, v718);
                          }
                          v726 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v727 = GetProcessHeap();
                            HeapFree(v727, 0, v726);
                          }
                          if ( v476 >= 0 )
                          {
                            if ( (_DWORD)v797 )
                            {
                              v728 = (unsigned int *)*((_QWORD *)&v797 + 1);
                              if ( *((_QWORD *)&v797 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v797 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v797 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v732 = (int *)pcchLength;
                                  v848 = v731;
                                  if ( !v731 )
                                    v732 = 0LL;
                                  v885 = v732;
                                  if ( v731 == v729 )
                                  {
                                    v784 = *v732;
                                    if ( v784 >= 0 && v730 > 1 )
                                    {
                                      for ( k = v728;
                                            (int)RtlULongLongAdd(v728, 4LL, &k) >= 0
                                         && (int)RtlULongLongAdd(k, *v728, &k) >= 0;
                                            v728 = (unsigned int *)k )
                                      {
                                        if ( v733 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(k, 4LL, &k) >= 0 )
                                          {
                                            v735 = k;
                                            v845 = v734;
                                            if ( !v734 )
                                              v735 = 0LL;
                                            v886 = v735;
                                            if ( v734 == 8 )
                                              v884 = *v735;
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
                          v81 = v745;
                          v82 = v746;
                          goto LABEL_1005;
                        }
                        v765 = v586;
                      }
                      else
                      {
LABEL_802:
                        v476 = -1073741811;
                      }
                    }
                    if ( v476 < 0 )
                      goto LABEL_960;
                    v587 = v765;
                    v588 = 0;
                    v589 = GetProcessHeap();
                    v590 = (unsigned int *)HeapAlloc(v589, 8u, v587);
                    if ( v590 )
                    {
                      v591 = v590;
                      v780 = v590;
                    }
                    else
                    {
                      v588 = -1073741801;
                      v591 = 0LL;
                    }
                    v476 = v588 | 0x10000000;
                    if ( v476 < 0 )
                      goto LABEL_960;
                    if ( !v763 || !v591 )
                    {
                      v476 = -2147024809;
                      goto LABEL_960;
                    }
                    v876[0] = v763;
                    v878 = v765;
                    v877 = v466;
                    v876[1] = v591;
                    v879 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v592 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v593 = ((__int64 (__fastcall *)(__int64, _QWORD *))v592)(134LL, v876);
                      v594 = v765;
                      v476 = v593 | 0x10000000;
                      if ( v593 >= 0 )
                        v594 = v878;
                      v765 = v594;
                    }
                    else
                    {
                      v595 = GetLastError();
                      v476 = v595;
                      if ( v595 > 0 )
                        v476 = (unsigned __int16)v595 | 0x80070000;
                      if ( v476 >= 0 )
                        v476 = -2147467259;
                      v594 = v765;
                    }
                    if ( v476 == -805306333 )
                    {
                      v476 = -2147024774;
                      goto LABEL_960;
                    }
                    if ( v476 < 0 )
                      goto LABEL_960;
                    v596 = 0LL;
                    if ( (unsigned int)v594 < 4 )
                      goto LABEL_849;
                    v597 = *v591;
                    v598 = v591 + 1;
                    if ( v591 + 1 >= v591 )
                    {
                      if ( (int)v594 - 4 < (unsigned int)v597 )
                        goto LABEL_849;
                      v599 = (unsigned int *)((char *)v598 + v597);
                      v766 = (char *)v598 + v597;
                      if ( (unsigned int *)((char *)v598 + v597) >= v598 && (unsigned int)v597 < 0xFFFFFFFC )
                      {
                        if ( (unsigned int)(v594 - (v597 + 4)) < 4 )
                          goto LABEL_849;
                        v600 = (unsigned int)*v599;
                        v601 = v599 + 1;
                        LODWORD(k) = *v599;
                        if ( v599 + 1 >= v599 )
                        {
                          v602 = v597 + 8;
                          if ( (int)v597 + 8 >= (unsigned int)(v597 + 4) )
                          {
                            if ( (unsigned int)v594 - v602 < (unsigned int)v600 )
                              goto LABEL_849;
                            v603 = (_DWORD *)((char *)v601 + v600);
                            v748 = v600;
                            if ( (_DWORD *)((char *)v601 + v600) >= v601 )
                            {
                              v604 = v600 + v602;
                              if ( (unsigned int)v600 + v602 >= v602 )
                              {
                                if ( (unsigned int)v594 - v604 < 4 )
                                  goto LABEL_849;
                                v605 = *v603;
                                v756 = v603 + 1;
                                if ( v603 + 1 >= v603 )
                                {
                                  v606 = v604 + 4;
                                  if ( v604 + 4 >= v604 )
                                  {
                                    if ( (unsigned int)v594 - v606 < (unsigned int)v605 )
                                      goto LABEL_849;
                                    if ( (unsigned int)v605 + v606 >= v606 )
                                    {
                                      if ( (_DWORD)v594 == (_DWORD)v605 + v606
                                        && (unsigned int)(v597 + v605 + v600) + 12LL == (unsigned int)v594 )
                                      {
                                        v607 = GetProcessHeap();
                                        v608 = HeapAlloc(v607, 8u, 0x30uLL);
                                        if ( !v608 )
                                        {
                                          v609 = -1073741801;
LABEL_872:
                                          if ( v609 >= 0 )
                                          {
                                            v787 = v596;
                                            v596 = 0LL;
                                          }
                                          if ( v596 )
                                          {
                                            v625 = (void *)v596[1];
                                            if ( v625 )
                                            {
                                              v626 = GetProcessHeap();
                                              HeapFree(v626, 0, v625);
                                              v596[1] = 0LL;
                                            }
                                            v627 = (void *)v596[3];
                                            if ( v627 )
                                            {
                                              v628 = GetProcessHeap();
                                              HeapFree(v628, 0, v627);
                                              v596[3] = 0LL;
                                            }
                                            v629 = (void *)v596[5];
                                            if ( v629 )
                                            {
                                              v630 = GetProcessHeap();
                                              HeapFree(v630, 0, v629);
                                              v596[5] = 0LL;
                                            }
                                            v631 = GetProcessHeap();
                                            HeapFree(v631, 0, v596);
                                          }
LABEL_883:
                                          v476 = v609 | 0x10000000;
                                          if ( v476 < 0 )
                                            goto LABEL_960;
                                          v632 = 0LL;
                                          v796 = 0LL;
                                          v633 = 0;
                                          v839 = 0LL;
                                          LODWORD(k) = 0;
                                          if ( !v787
                                            || (v634 = *((_QWORD *)v787 + 1), (dwBytes = v634) == 0)
                                            || !*(_DWORD *)v787 )
                                          {
                                            v633 = -1073741811;
                                            goto LABEL_925;
                                          }
                                          v635 = *(unsigned int *)v787;
                                          LODWORD(v756) = 0;
                                          if ( !v635 )
                                            goto LABEL_922;
                                          v636 = v635 - 8;
                                          v748 = v636;
                                          v637 = DirectUI::HAlloc((DirectUI *)v636, v594);
                                          v766 = v637;
                                          v639 = (DirectUI *)v637;
                                          if ( !v637 )
                                          {
                                            v632 = (size_t)v796;
                                            goto LABEL_922;
                                          }
                                          v754 = 0;
                                          LOBYTE(v638) = 0;
                                          v640 = (unsigned __int8 *)v634;
                                          LOBYTE(v747) = 0;
                                          v641 = v637;
                                          v642 = v636 & 7;
                                          if ( (v636 & 7) != 0 )
                                          {
                                            v779 = 0;
                                            v751 = -1;
                                            v643 = 0;
                                            LODWORD(v760) = 0;
                                            v644 = 0;
                                            LODWORD(v638) = 56;
                                            do
                                            {
                                              v645 = *v640;
                                              if ( v644 >= 4 )
                                                v643 |= v645 << v638;
                                              else
                                                LODWORD(v632) = (v645 << (v638 - 32)) | v632;
                                              ++v640;
                                              ++v644;
                                              v638 = (unsigned int)(v638 - 8);
                                            }
                                            while ( v644 < v642 );
                                            v779 = v643;
                                            LOBYTE(v638) = 0;
                                            LODWORD(v760) = v632;
                                            v646 = 0;
                                            v647 = v632 ^ 0x9612A092;
                                            v648 = v779 ^ 0xEDC2E29B;
                                            v754 = v647;
                                            v751 = v779 ^ 0xEDC2E29B;
                                            if ( (v636 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v646 >= 4 )
                                                {
                                                  v648 = __ROL4__(v648, 8);
                                                  *v641 = v648;
                                                }
                                                else
                                                {
                                                  v647 = __ROL4__(v647, 8);
                                                  *v641 = v647;
                                                }
                                                ++v641;
                                                ++v646;
                                              }
                                              while ( v646 < v642 );
                                              v647 = v754;
                                              v648 = v751;
                                            }
                                            v649 = v642 - 4;
                                            if ( v642 - 4 <= 0 )
                                            {
                                              LODWORD(v632) = 0;
                                              v751 = 0;
                                              if ( v649 < 0 )
                                              {
                                                v647 = v647 >> (-8 * v649) << (-8 * v649);
                                                v754 = v647;
                                              }
LABEL_908:
                                              v650 = v636 >> 3;
                                              if ( v636 >> 3 )
                                              {
                                                LODWORD(v638) = (_DWORD)v760;
                                                v651 = v641 + 7;
                                                v652 = v779;
                                                v653 = v640 + 2;
                                                v654 = v650;
                                                do
                                                {
                                                  v655 = *(v653 - 1) | (*(v653 - 2) << 8);
                                                  v656 = v653[2] << 8;
                                                  v657 = *v653;
                                                  v653 += 8;
                                                  v658 = *(v653 - 7) | ((v657 | (v655 << 8)) << 8);
                                                  v659 = v658 ^ v647;
                                                  v660 = *(v653 - 3) | ((*(v653 - 4) | ((*(v653 - 5) | v656) << 8)) << 8);
                                                  v661 = v659 ^ v660 ^ v632 ^ 0xA1FA10AF;
                                                  v662 = (__ROL4__(v661, 10) + 3869 * __ROL4__(v661 + 1510006862, 5)) ^ v659;
                                                  v663 = (42495 * __ROR4__(v662 + 67440413, 9) - __ROL4__(v662, 2)) ^ v661;
                                                  v664 = (8114 * (v663 - 3869) - (v663 >> 13)) ^ v662;
                                                  v665 = (1029 * __ROL4__(v664 ^ 0xA5FF, 6) - __ROL4__(v664, 2)) ^ v663;
                                                  v666 = (67440413 - (v665 ^ 0xA5FF1FB2)) ^ v664;
                                                  v667 = (42495 * (v666 ^ 0xF1D)) ^ __ROR4__(v666, 6) ^ v665;
                                                  v668 = (__ROL4__(v667, 2) + 8114 * __ROR4__(v667 + 67440413, 15)) ^ v666;
                                                  v669 = (1029 * __ROR4__(v668 + 1510006862, 14) - __ROL4__(v668, 8)) ^ v667;
                                                  v670 = __ROR4__(v669, 10) ^ (3869 * __ROR4__(v669 ^ 0xA5FF1FB2, 12)) ^ v668;
                                                  v671 = (v670 >> 10) ^ (42495 * (v670 ^ 0x405)) ^ v669;
                                                  v672 = (1029 * (__ROR4__(~v671, 5) + 8114)) ^ v670;
                                                  v673 = v672 ^ v671 ^ 0xA1FA10AF;
                                                  v674 = (__ROR4__(v673, 16) + 3869 * __ROL4__(v673 - 1510006862, 13)) ^ v672;
                                                  v675 = (42495 * __ROR4__(v674 - 67440413, 6) - __ROR4__(v674, 4)) ^ v673;
                                                  v676 = (8114 * __ROR4__(67440413 - v675, 8) - __ROR4__(v675, 10)) ^ v674;
                                                  v677 = (1029 * (v676 ^ 0x1FB2) + __ROR4__(v676, 11)) ^ v675;
                                                  v678 = v676 ^ (v677 - 3869) ^ 0xA5FF1FB2;
                                                  v679 = (42495 * (v676 ^ (v677 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v678, 7) ^ v677;
                                                  v680 = ((v679 >> 5) + 8114 * (v679 ^ 0xA5FF)) ^ v678;
                                                  v681 = (1029 * (v680 ^ 0xF1D) - __ROR4__(v680, 11)) ^ v679;
                                                  v682 = (__ROL4__(v681, 2) + 3869 * __ROR4__(v681 + 1510006862, 9)) ^ v680;
                                                  v683 = (v682 >> 14) ^ (42495 * (v682 ^ 0xF1D)) ^ v681;
                                                  v751 = v652 ^ v683;
                                                  v652 = v660;
                                                  v684 = v638 ^ (8114 * __ROL4__(v683 ^ 0x4050F1D, 5) - (v683 >> 2));
                                                  v638 = v658;
                                                  v754 = v684 ^ v682;
                                                  *(v651 - 4) = v684 ^ v682;
                                                  v754 = __ROR4__(v754, 8);
                                                  *v651 = v751;
                                                  v651 += 8;
                                                  v751 = __ROR4__(v751, 8);
                                                  *(v651 - 13) = v754;
                                                  v754 = __ROR4__(v754, 8);
                                                  *(v651 - 9) = v751;
                                                  v751 = __ROR4__(v751, 8);
                                                  *(v651 - 14) = v754;
                                                  v754 = __ROR4__(v754, 8);
                                                  *(v651 - 10) = v751;
                                                  v751 = __ROR4__(v751, 8);
                                                  *(v651 - 15) = v754;
                                                  *(v651 - 11) = v751;
                                                  v647 = __ROR4__(v754, 8);
                                                  LODWORD(v632) = __ROR4__(v751, 8);
                                                  v754 = v647;
                                                  v751 = v632;
                                                  --v654;
                                                }
                                                while ( v654 );
                                                LOBYTE(v638) = v747;
                                                v0 = 0;
                                                v633 = (int)k;
                                                v639 = (DirectUI *)v766;
                                                v636 = v748;
                                              }
                                              for ( m = 0LL; m < v636; ++m )
                                                LOBYTE(v638) = *((_BYTE *)v639 + m) ^ v638;
                                              if ( (unsigned __int8)v638 == *(_QWORD *)(v636 + dwBytes) )
                                              {
                                                v686 = (int)v756;
                                                v632 = (size_t)v639;
                                                v796 = v639;
                                                v639 = 0LL;
                                                v839 = v636;
                                              }
                                              else
                                              {
                                                v632 = (size_t)v796;
                                                v686 = -1073425151;
                                              }
                                              if ( v639 )
                                              {
                                                DirectUI::HFree(v639, (void *)v638);
                                                v632 = (size_t)v796;
                                              }
                                              if ( v686 >= 0 )
                                              {
                                                pcchLength = v632;
                                                v632 = 0LL;
                                                v796 = 0LL;
                                                v772 = v839;
                                                goto LABEL_923;
                                              }
LABEL_922:
                                              v633 = -1073741823;
LABEL_923:
                                              if ( v632 )
                                              {
                                                v687 = GetProcessHeap();
                                                HeapFree(v687, 0, (LPVOID)v632);
                                                v796 = 0LL;
                                              }
LABEL_925:
                                              v476 = v633 | 0x10000000;
                                              if ( v476 < 0 )
                                                goto LABEL_960;
                                              v748 = pcchLength;
                                              LODWORD(dwBytes) = 0;
                                              if ( v772 >= 4 )
                                              {
                                                LODWORD(v756) = *(_DWORD *)pcchLength;
                                                v689 = RtlULongLongAdd(pcchLength, 4LL, &v748);
                                                if ( v689 < 0 )
                                                  goto LABEL_959;
                                                v689 = RtlUIntAdd(0LL, v688, &dwBytes);
                                                if ( v689 < 0 )
                                                  goto LABEL_959;
                                                if ( v772 - (unsigned int)dwBytes >= (unsigned int)v690 )
                                                {
                                                  v691 = *(unsigned int *)v748;
                                                  v689 = RtlULongLongAdd(v748, v690, &v748);
                                                  if ( v689 < 0 )
                                                    goto LABEL_959;
                                                  v689 = RtlUIntAdd((unsigned int)dwBytes, v692, &dwBytes);
                                                  if ( v689 < 0 )
                                                    goto LABEL_959;
                                                  if ( v772 - (unsigned int)dwBytes >= (unsigned int)v691 )
                                                  {
                                                    v689 = RtlUIntAdd(
                                                             (unsigned int)dwBytes,
                                                             (unsigned int)v691,
                                                             &dwBytes);
                                                    if ( v689 < 0 )
                                                      goto LABEL_959;
                                                    v694 = (DirectUI *)v748;
                                                    if ( v693 + (unsigned __int64)v772 >= v691 + v748
                                                      && v772 + v693 - v691 - v748 < 8 )
                                                    {
                                                      LODWORD(v760) = 0;
                                                      v695 = 0LL;
                                                      v689 = 0;
                                                      if ( !v748 )
                                                        goto LABEL_948;
                                                      v689 = RtlULongLongAdd(v748, (unsigned int)v691, &v761);
                                                      if ( v689 < 0 )
                                                        goto LABEL_956;
                                                      v697 = (unsigned __int64)v761;
                                                      if ( v694 < v761 )
                                                      {
                                                        do
                                                        {
                                                          v689 = RtlULongLongAdd(v696, 4LL, &v761);
                                                          if ( v689 < 0 )
                                                            goto LABEL_956;
                                                          if ( (unsigned __int64)v761 > v699 )
                                                            goto LABEL_951;
                                                          v700 = RtlUIntAdd(4LL, *v698, &k);
                                                          v689 = v700;
                                                          if ( v700 >= 0 )
                                                            v702 = (unsigned int)k;
                                                          v830 = v702;
                                                          if ( v700 < 0 )
                                                            goto LABEL_956;
                                                          v689 = RtlULongLongAdd(v701, v702, &v766);
                                                          if ( v689 < 0 )
                                                            goto LABEL_956;
                                                          v696 = v766;
                                                          if ( (unsigned __int64)v766 > v697 )
                                                            goto LABEL_951;
                                                          LODWORD(v760) = (_DWORD)v760 + 1;
                                                        }
                                                        while ( (unsigned __int64)v766 < v697 );
                                                      }
                                                      if ( v696 == (void *)v697 )
                                                      {
LABEL_948:
                                                        if ( (_DWORD)v691 )
                                                        {
                                                          v703 = GetProcessHeap();
                                                          v695 = HeapAlloc(v703, 8u, v691);
                                                          if ( !v695 )
                                                          {
                                                            v689 = -1073741801;
                                                            goto LABEL_956;
                                                          }
                                                          v689 = 0;
                                                        }
                                                        if ( v694 )
                                                          memcpy_0(v695, v694, v691);
                                                        *(_QWORD *)&v797 = __PAIR64__(v691, (unsigned int)v760);
                                                        *((_QWORD *)&v797 + 1) = v695;
LABEL_956:
                                                        if ( v689 < 0 || (_DWORD)v756 == (_DWORD)v797 )
                                                          goto LABEL_959;
                                                        goto LABEL_958;
                                                      }
LABEL_951:
                                                      v689 = -1073741811;
LABEL_959:
                                                      v476 = v689 | 0x10000000;
                                                      goto LABEL_960;
                                                    }
                                                  }
                                                }
                                              }
LABEL_958:
                                              v689 = -1073741762;
                                              goto LABEL_959;
                                            }
                                            LODWORD(v632) = v648 >> (8 * (4 - v649)) << (8 * (4 - v649));
                                          }
                                          else
                                          {
                                            LODWORD(v760) = 0;
                                            v647 = 0;
                                          }
                                          v751 = v632;
                                          goto LABEL_908;
                                        }
                                        v609 = 0;
                                        if ( v780 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v608 = 0;
                                          v608[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v608 = v597;
                                          v610 = GetProcessHeap();
                                          v611 = HeapAlloc(v610, 8u, v597);
                                          if ( !v611 )
                                            goto LABEL_853;
                                          v608[1] = v611;
                                          memcpy_0(v611, (char *)v780 + 4, v597);
                                        }
                                        v612 = (char *)v766 + 4;
                                        if ( v766 == (void *)-4LL )
                                        {
                                          *((_DWORD *)v608 + 4) = 0;
                                          v608[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v608 + 4) = (_DWORD)k;
                                          v613 = GetProcessHeap();
                                          v614 = HeapAlloc(v613, 8u, v748);
                                          if ( !v614 )
                                            goto LABEL_853;
                                          v608[3] = v614;
                                          v609 = 0;
                                          memcpy_0(v614, v612, v748);
                                        }
                                        v615 = v756;
                                        if ( !v756 )
                                        {
                                          *((_DWORD *)v608 + 8) = 0;
                                          v608[5] = 0LL;
                                          goto LABEL_863;
                                        }
                                        *((_DWORD *)v608 + 8) = v605;
                                        v616 = GetProcessHeap();
                                        v617 = HeapAlloc(v616, 8u, v605);
                                        if ( v617 )
                                        {
                                          v608[5] = v617;
                                          v609 = 0;
                                          memcpy_0(v617, v615, v605);
LABEL_863:
                                          v596 = v608;
                                          v608 = 0LL;
LABEL_864:
                                          if ( v608 )
                                          {
                                            v618 = (void *)v608[1];
                                            if ( v618 )
                                            {
                                              v619 = GetProcessHeap();
                                              HeapFree(v619, 0, v618);
                                              v608[1] = 0LL;
                                            }
                                            v620 = (void *)v608[3];
                                            if ( v620 )
                                            {
                                              v621 = GetProcessHeap();
                                              HeapFree(v621, 0, v620);
                                              v608[3] = 0LL;
                                            }
                                            v622 = (void *)v608[5];
                                            if ( v622 )
                                            {
                                              v623 = GetProcessHeap();
                                              HeapFree(v623, 0, v622);
                                              v608[5] = 0LL;
                                            }
                                            v624 = GetProcessHeap();
                                            HeapFree(v624, 0, v608);
                                          }
                                          goto LABEL_872;
                                        }
LABEL_853:
                                        v609 = -1073741801;
                                        goto LABEL_864;
                                      }
LABEL_849:
                                      v609 = -1073741762;
                                      goto LABEL_883;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v609 = -1073741675;
                    goto LABEL_883;
                  }
                }
              }
              goto LABEL_664;
            }
          }
          goto LABEL_664;
        }
        v456 = (unsigned int *)*((_QWORD *)&v759 + 1);
        v763 = (LPVOID)*((_QWORD *)&v759 + 1);
        if ( (_DWORD)v759 )
        {
          while ( (int)RtlUIntAdd((unsigned int)v449, *v456, &k) >= 0 )
          {
            v816 = (int)k;
            if ( (int)RtlULongLongAdd(v457, (unsigned int)k, &v763) < 0 )
              break;
            v456 = (unsigned int *)v763;
            if ( v458 + 1 >= (unsigned int)v759 )
              goto LABEL_669;
          }
          goto LABEL_664;
        }
LABEL_669:
        v459 = RtlULongLongAdd(v456, v449, &v762);
        if ( v459 >= 0 && (unsigned __int64)(v460 + 3) <= *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
        {
          v461 = v762;
          *v460 = 8;
          *v461 = v837;
          LODWORD(v759) = v759 + 1;
          goto LABEL_673;
        }
LABEL_664:
        v81 = v85;
        v82 = v89;
        goto LABEL_1005;
      }
      v450 = (unsigned int *)*((_QWORD *)&v759 + 1);
      v763 = (LPVOID)*((_QWORD *)&v759 + 1);
      if ( (_DWORD)v759 )
      {
        while ( (int)RtlUIntAdd((unsigned int)v103, *v450, &k) >= 0 )
        {
          v814 = (int)k;
          if ( (int)RtlULongLongAdd(v451, (unsigned int)k, &v763) < 0 )
            break;
          v450 = (unsigned int *)v763;
          if ( v452 + 1 >= (unsigned int)v759 )
            goto LABEL_653;
        }
        goto LABEL_664;
      }
LABEL_653:
      v453 = RtlULongLongAdd(v450, v103, &v762);
      if ( v453 < 0 || (unsigned __int64)v454 + v90 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
        goto LABEL_664;
      v455 = v762;
      *v454 = v90;
      memcpy_0(v455, v89, v90);
      LODWORD(v759) = v759 + 1;
    }
    else
    {
      v453 = -1073741811;
    }
    if ( v453 < 0 )
      goto LABEL_664;
    v449 = 4LL;
    goto LABEL_659;
  }
LABEL_1014:
  v742 = v784;
LABEL_1015:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v780);
  if ( v4 >= 0 )
  {
    if ( v742 == 4 )
    {
      v887 = *v822;
      goto LABEL_3;
    }
    goto LABEL_1025;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v4 = -1073418201;
    }
    else if ( v4 == -805306306 )
    {
      v4 = -1073418200;
      goto LABEL_1018;
    }
    if ( v4 != -2147024774 )
      goto LABEL_1018;
LABEL_1025:
    v776 = -1073418210;
    goto LABEL_3;
  }
  v4 = -1073418222;
LABEL_1018:
  v776 = v4;
LABEL_3:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v822);
  if ( v887
    && v776 >= 0
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               -2147483646,
               (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               (unsigned int)L"AllowPersonalization",
               v2,
               (__int64)&k) >= 0
     && (_DWORD)k) )
  {
    return 1;
  }
  return v0;
}
