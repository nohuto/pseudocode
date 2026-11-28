/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18032DC40
 * Callers:
 *     <none>
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18000FE30 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180069B0C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180069B38 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180069B64 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?IsLaptop@@YAHXZ @ 0x180092D94 (-IsLaptop@@YAHXZ.c)
 *     RtlULongLongAdd @ 0x1800DA870 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800DA890 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800DAA90 (StringCchLengthW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  int v3; // r14d
  unsigned int v4; // ebx
  HLOCAL v5; // rax
  int v6; // edi
  void *v7; // r14
  void *v8; // r13
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  void *v11; // r15
  size_t v12; // rsi
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // r12
  unsigned int v16; // r14d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r9d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  size_t v34; // rdx
  int v35; // r9d
  unsigned int v36; // r11d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // r9d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  int v49; // r9d
  unsigned int v50; // ebx
  HANDLE v51; // rax
  LPVOID v52; // rax
  size_t v53; // rdx
  void *v54; // rbx
  _DWORD *v55; // r9
  _DWORD *v56; // rcx
  int v57; // eax
  int *v58; // r9
  int v59; // eax
  unsigned __int64 v60; // r9
  unsigned int v61; // r10d
  int v62; // r11d
  _DWORD *v63; // r9
  void *v64; // rcx
  __int64 v65; // r12
  int v66; // eax
  int *v67; // r9
  int v68; // eax
  __int64 v69; // rcx
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  unsigned int *v73; // r9
  void *v74; // rcx
  int v75; // eax
  int *v76; // r9
  int v77; // eax
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  int v80; // r11d
  _DWORD *v81; // r9
  _QWORD *v82; // rax
  unsigned int *v83; // r11
  void *v84; // rbx
  HANDLE v85; // rax
  void *v86; // rbx
  HANDLE v87; // rax
  HANDLE v88; // rax
  HANDLE v89; // rax
  void *v90; // r14
  void *v91; // r13
  HANDLE v92; // rax
  void *v93; // rax
  void *v94; // r15
  size_t v95; // rsi
  HANDLE v96; // rax
  void *v97; // rax
  void *v98; // r12
  unsigned int v99; // r14d
  unsigned int v100; // r9d
  int v101; // eax
  unsigned int v102; // r9d
  int v103; // r10d
  int v104; // eax
  unsigned int v105; // r9d
  int v106; // r10d
  int v107; // eax
  int v108; // r10d
  unsigned int v109; // ebx
  HANDLE v110; // rax
  LPVOID v111; // rax
  int v112; // eax
  _DWORD *v113; // r9
  _DWORD *v114; // rdx
  int v115; // r11d
  int v116; // eax
  int v117; // edx
  int v118; // eax
  int v119; // edx
  int *v120; // r9
  int v121; // eax
  unsigned __int64 v122; // r9
  unsigned int v123; // r10d
  _DWORD *v124; // r9
  __int64 v125; // r11
  void *v126; // rcx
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
  int v145; // r10d
  int v146; // eax
  unsigned int v147; // r10d
  int v148; // r9d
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
  size_t v169; // rcx
  HANDLE v170; // rax
  _QWORD *v171; // rsi
  int v172; // edi
  unsigned __int64 v173; // rdi
  _BYTE *v174; // rax
  char *v175; // r15
  unsigned __int8 v176; // dl
  unsigned __int64 m; // rcx
  unsigned int v178; // r8d
  int v179; // ebx
  unsigned __int8 *v180; // r10
  _BYTE *v181; // r11
  int v182; // r12d
  int v183; // r13d
  int v184; // r9d
  int v185; // ebx
  char v186; // r8
  int v187; // eax
  unsigned int v188; // ebx
  int v189; // eax
  int v190; // eax
  unsigned __int64 v191; // r14
  _BYTE *v192; // rsi
  unsigned __int8 *v193; // r15
  int v194; // r11d
  int v195; // r10d
  int v196; // eax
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
  int v222; // r9d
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
  HANDLE v240; // rax
  void *v241; // rbx
  HANDLE v242; // rax
  void *v243; // rbx
  HANDLE v244; // rax
  HANDLE v245; // rax
  HANDLE v246; // rax
  const void **v247; // rsi
  int v248; // edi
  unsigned int v249; // eax
  unsigned int v250; // ebx
  HANDLE v251; // rax
  _DWORD *v252; // rax
  void *v253; // rbx
  SIZE_T v254; // rcx
  SIZE_T v255; // rcx
  HANDLE v256; // rax
  int v257; // eax
  int v258; // ecx
  unsigned int v259; // eax
  char *v260; // r13
  int v261; // eax
  unsigned int v262; // r9d
  unsigned int *v263; // rcx
  unsigned int v264; // esi
  int v265; // r10d
  int v266; // r10d
  void *v267; // rax
  unsigned int *v268; // rcx
  unsigned int v269; // esi
  int v270; // r9d
  int v271; // r10d
  int v272; // r10d
  void *v273; // rax
  int v274; // r11d
  unsigned int v275; // eax
  unsigned int v276; // ebx
  int v277; // edi
  HANDLE v278; // rax
  unsigned int *v279; // rax
  signed int v280; // eax
  unsigned int v281; // edx
  FARPROC v282; // rax
  int v283; // eax
  _QWORD *v284; // rsi
  int v285; // edi
  SIZE_T v286; // r15
  unsigned int *v287; // r8
  SIZE_T v288; // r12
  unsigned int *v289; // r9
  unsigned int v290; // r8d
  unsigned int *v291; // rcx
  unsigned int v292; // r9d
  SIZE_T v293; // r14
  unsigned int v294; // ecx
  HANDLE v295; // rax
  _QWORD *v296; // rbx
  HANDLE v297; // rax
  void *v298; // rax
  void *v299; // r15
  HANDLE v300; // rax
  void *v301; // rax
  void *v302; // r15
  HANDLE v303; // rax
  void *v304; // rax
  void *v305; // r14
  HANDLE v306; // rax
  void *v307; // r14
  HANDLE v308; // rax
  void *v309; // r14
  HANDLE v310; // rax
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  void *v316; // rbx
  HANDLE v317; // rax
  HANDLE v318; // rax
  int v319; // edi
  unsigned __int8 *v320; // rsi
  unsigned __int64 v321; // r14
  void *v322; // rax
  void *v323; // rdx
  DirectUI *v324; // r15
  unsigned __int8 *v325; // r9
  _BYTE *v326; // r10
  int v327; // r8d
  int v328; // esi
  int v329; // ebx
  char v330; // r11
  int v331; // eax
  int v332; // eax
  unsigned int v333; // ebx
  unsigned int v334; // esi
  int v335; // eax
  int v336; // esi
  unsigned __int64 v337; // r12
  _BYTE *v338; // r15
  unsigned __int8 *v339; // r14
  int v340; // r11d
  int v341; // r10d
  int v342; // eax
  unsigned int v343; // r11d
  int v344; // ebx
  int v345; // r10d
  unsigned int v346; // esi
  int v347; // ebx
  unsigned int v348; // esi
  int v349; // ebx
  int v350; // esi
  unsigned int v351; // ebx
  int v352; // esi
  int v353; // ebx
  int v354; // esi
  unsigned int v355; // ebx
  int v356; // esi
  int v357; // ebx
  unsigned int v358; // r9d
  int v359; // ebx
  int v360; // r9d
  int v361; // ebx
  int v362; // r9d
  unsigned int v363; // r8d
  int v364; // r9d
  int v365; // r8d
  int v366; // r9d
  unsigned int v367; // r8d
  int v368; // r9d
  unsigned int v369; // ecx
  unsigned __int64 n; // rax
  DirectUI *v371; // rbx
  int v372; // esi
  HANDLE v373; // rax
  int v374; // r13d
  int v375; // edx
  int v376; // edi
  __int64 v377; // rdx
  unsigned int v378; // r11d
  SIZE_T v379; // r14
  int v380; // edx
  __int64 v381; // r9
  unsigned int v382; // r10d
  const void *v383; // rbx
  unsigned __int64 v384; // r15
  unsigned int v385; // r12d
  void *v386; // r9
  size_t v387; // r11
  int *v388; // r9
  size_t v389; // r11
  int v390; // eax
  unsigned __int64 v391; // r9
  unsigned int v392; // r10d
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  _QWORD *v396; // rsi
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  _QWORD *v408; // rsi
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  int v418; // r9d
  int *v419; // rax
  void *v420; // rcx
  unsigned int v421; // r10d
  int v422; // r9d
  int v423; // r9d
  _QWORD *v424; // rax
  void *v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r9d
  _DWORD *v429; // rax
  void *v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r10d
  void *v434; // r11
  unsigned int *v435; // rcx
  unsigned int v436; // ebx
  int v437; // r9d
  int v438; // r9d
  unsigned int *v439; // rax
  unsigned int v440; // ebx
  unsigned int *v441; // rcx
  unsigned int v442; // esi
  unsigned int v443; // r10d
  const void *v444; // r11
  int v445; // r9d
  int v446; // r9d
  _DWORD *v447; // rax
  int v448; // ecx
  int *v449; // r9
  unsigned __int64 v450; // r9
  int v451; // r10d
  int v452; // ebx
  _DWORD *v453; // r9
  void *v454; // rcx
  int *v455; // r9
  unsigned __int64 v456; // r9
  int v457; // r10d
  int v458; // ebx
  unsigned int *v459; // r9
  void *v460; // rcx
  int *v461; // r9
  unsigned __int64 v462; // r9
  int v463; // r10d
  int v464; // eax
  _DWORD *v465; // r9
  _QWORD *v466; // rcx
  unsigned int v467; // ecx
  unsigned int v468; // r9d
  size_t v469; // rbx
  unsigned int v470; // r15d
  int v471; // r13d
  unsigned int *v472; // r12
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
  _QWORD *v483; // r14
  int v484; // esi
  unsigned __int64 v485; // rsi
  _BYTE *v486; // rax
  char *v487; // r12
  unsigned __int8 v488; // dl
  unsigned __int64 i; // rcx
  unsigned __int8 *v490; // r11
  int v491; // ebx
  _BYTE *v492; // r10
  unsigned int v493; // r8d
  int v494; // r13d
  int v495; // r9d
  int v496; // r15d
  int v497; // ebx
  char v498; // r8
  int v499; // eax
  unsigned int v500; // ebx
  int v501; // eax
  int v502; // eax
  unsigned __int64 v503; // r15
  int v504; // r14d
  _BYTE *v505; // r12
  unsigned __int8 *v506; // rsi
  int v507; // r11d
  int v508; // r10d
  int v509; // eax
  int v510; // r11d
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
  void *v546; // r15
  HANDLE v547; // rax
  void *v548; // r15
  HANDLE v549; // rax
  void *v550; // r15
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
  const void **v562; // r14
  int v563; // ecx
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
  int v576; // ebx
  int v577; // eax
  int v578; // ecx
  unsigned int v579; // eax
  int v580; // eax
  unsigned int v581; // r9d
  unsigned int v582; // ebx
  int v583; // esi
  HANDLE v584; // rax
  unsigned int *v585; // rax
  unsigned int *v586; // rcx
  unsigned int v587; // r14d
  int v588; // r10d
  int v589; // r10d
  unsigned int *v590; // rax
  unsigned int *v591; // rcx
  unsigned int v592; // r14d
  int v593; // r9d
  int v594; // r10d
  int v595; // r10d
  void *v596; // rax
  int v597; // ecx
  int v598; // r11d
  int v599; // eax
  unsigned int v600; // eax
  signed int LastError; // eax
  unsigned int v602; // edx
  FARPROC ProcAddress; // rax
  int v604; // eax
  _QWORD *v605; // r14
  int v606; // esi
  SIZE_T v607; // r13
  unsigned int *v608; // rcx
  unsigned int *v609; // r9
  SIZE_T v610; // r12
  unsigned int *v611; // rcx
  unsigned int v612; // r9d
  unsigned int *v613; // r10
  unsigned int v614; // r8d
  SIZE_T v615; // r15
  unsigned int v616; // ecx
  HANDLE v617; // rax
  _QWORD *v618; // rax
  _QWORD *v619; // rbx
  HANDLE v620; // rax
  void *v621; // rax
  const void *v622; // r13
  HANDLE v623; // rax
  void *v624; // rax
  void *v625; // r12
  HANDLE v626; // rax
  void *v627; // rax
  void *v628; // r15
  HANDLE v629; // rax
  void *v630; // r15
  HANDLE v631; // rax
  void *v632; // r15
  HANDLE v633; // rax
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  void *v639; // rbx
  HANDLE v640; // rax
  HANDLE v641; // rax
  DirectUI *v642; // rbx
  int v643; // esi
  unsigned __int8 *v644; // r14
  __int64 v645; // r15
  size_t v646; // r15
  DirectUI *v647; // rax
  unsigned __int64 v648; // rdx
  DirectUI *v649; // r12
  unsigned __int8 *v650; // r10
  DirectUI *v651; // r9
  int v652; // r13d
  int v653; // r8d
  int v654; // r14d
  char v655; // bl
  int v656; // eax
  unsigned int v657; // r14d
  unsigned int v658; // ebx
  int v659; // eax
  int v660; // eax
  int v661; // r14d
  size_t v662; // rax
  int v663; // esi
  _BYTE *v664; // r12
  unsigned __int8 *v665; // r15
  size_t v666; // rdx
  int v667; // r11d
  int v668; // r10d
  int v669; // eax
  int v670; // r11d
  int v671; // ebx
  int v672; // r10d
  unsigned int v673; // r14d
  int v674; // ebx
  unsigned int v675; // r14d
  int v676; // ebx
  int v677; // r14d
  unsigned int v678; // ebx
  int v679; // r14d
  int v680; // ebx
  int v681; // r14d
  unsigned int v682; // ebx
  int v683; // r14d
  int v684; // ebx
  unsigned int v685; // r9d
  int v686; // ebx
  int v687; // r9d
  int v688; // ebx
  int v689; // r9d
  unsigned int v690; // r8d
  int v691; // r9d
  int v692; // r8d
  int v693; // r9d
  unsigned int v694; // r8d
  int v695; // r9d
  int v696; // ecx
  size_t k; // rax
  int v698; // r14d
  HANDLE v699; // rax
  int v700; // edx
  int v701; // esi
  __int64 v702; // rdx
  SIZE_T v703; // r15
  int v704; // edx
  __int64 v705; // r9
  void *v706; // rbx
  unsigned int *v707; // r12
  unsigned int v708; // r13d
  size_t v709; // r9
  SIZE_T v710; // r11
  int *v711; // r9
  SIZE_T v712; // r11
  int v713; // eax
  unsigned __int64 v714; // r9
  unsigned int v715; // r10d
  HANDLE v716; // rax
  unsigned int *v717; // rax
  void *v718; // r14
  HANDLE v719; // rax
  _QWORD *v720; // r14
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  _QWORD *v732; // r14
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  unsigned int *v742; // rbx
  int v743; // edx
  unsigned int v744; // r9d
  int v745; // r10d
  int *v746; // rax
  int v747; // r9d
  int v748; // r9d
  _QWORD *v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  HANDLE v754; // rax
  HANDLE v755; // rax
  int v756; // ebx
  int *v757; // rcx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v760; // [rsp+40h] [rbp-C8h] BYREF
  void *v761; // [rsp+48h] [rbp-C0h]
  void *j; // [rsp+50h] [rbp-B8h] BYREF
  void *v763; // [rsp+58h] [rbp-B0h] BYREF
  size_t v764; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v765; // [rsp+68h] [rbp-A0h] BYREF
  int v766; // [rsp+78h] [rbp-90h]
  int v767; // [rsp+7Ch] [rbp-8Ch]
  int v768; // [rsp+80h] [rbp-88h]
  int v769; // [rsp+84h] [rbp-84h]
  int v770; // [rsp+88h] [rbp-80h]
  int v771; // [rsp+8Ch] [rbp-7Ch]
  unsigned __int8 v772; // [rsp+90h] [rbp-78h]
  unsigned int v773; // [rsp+94h] [rbp-74h]
  unsigned int v774; // [rsp+98h] [rbp-70h]
  __int128 v775; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v776; // [rsp+B0h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v778; // [rsp+C0h] [rbp-48h]
  unsigned int v779; // [rsp+C4h] [rbp-44h]
  int v780; // [rsp+C8h] [rbp-40h]
  void *v781; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v782; // [rsp+D8h] [rbp-30h] BYREF
  void *v783; // [rsp+E0h] [rbp-28h] BYREF
  int v784; // [rsp+E8h] [rbp-20h]
  unsigned int v785; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v786; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v787; // [rsp+F4h] [rbp-14h]
  unsigned int v788; // [rsp+F8h] [rbp-10h]
  LPVOID v789; // [rsp+100h] [rbp-8h]
  __int128 v790; // [rsp+108h] [rbp+0h]
  unsigned __int64 v791; // [rsp+118h] [rbp+10h] BYREF
  int v792; // [rsp+120h] [rbp+18h]
  int v793; // [rsp+124h] [rbp+1Ch]
  int v794; // [rsp+128h] [rbp+20h]
  unsigned int v795; // [rsp+12Ch] [rbp+24h]
  int v796; // [rsp+130h] [rbp+28h]
  unsigned int v797; // [rsp+134h] [rbp+2Ch]
  unsigned int v798; // [rsp+138h] [rbp+30h]
  int v799; // [rsp+13Ch] [rbp+34h]
  int v800; // [rsp+140h] [rbp+38h]
  int v801; // [rsp+144h] [rbp+3Ch]
  LPVOID v802; // [rsp+148h] [rbp+40h]
  LPVOID v803; // [rsp+150h] [rbp+48h]
  unsigned int v804; // [rsp+158h] [rbp+50h] BYREF
  int v805; // [rsp+15Ch] [rbp+54h]
  int v806; // [rsp+160h] [rbp+58h]
  int v807; // [rsp+164h] [rbp+5Ch]
  unsigned int v808; // [rsp+168h] [rbp+60h] BYREF
  int v809; // [rsp+16Ch] [rbp+64h]
  DirectUI *v810; // [rsp+170h] [rbp+68h]
  DirectUI *v811; // [rsp+178h] [rbp+70h]
  __int128 v812; // [rsp+180h] [rbp+78h]
  int v813; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v814; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v815; // [rsp+19Ch] [rbp+94h]
  unsigned int v816; // [rsp+1A0h] [rbp+98h]
  int v817; // [rsp+1A4h] [rbp+9Ch]
  int v818; // [rsp+1A8h] [rbp+A0h] BYREF
  int v819; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v820; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v821; // [rsp+1BCh] [rbp+B4h]
  unsigned int v822; // [rsp+1C0h] [rbp+B8h]
  unsigned int v823; // [rsp+1C4h] [rbp+BCh]
  int v824; // [rsp+1C8h] [rbp+C0h]
  int v825; // [rsp+1CCh] [rbp+C4h]
  int v826; // [rsp+1D0h] [rbp+C8h] BYREF
  LPVOID v827; // [rsp+1D8h] [rbp+D0h]
  LPVOID v828; // [rsp+1E0h] [rbp+D8h]
  unsigned int v829; // [rsp+1E8h] [rbp+E0h]
  void *v830; // [rsp+1F0h] [rbp+E8h] BYREF
  int v831; // [rsp+1F8h] [rbp+F0h]
  int v832; // [rsp+1FCh] [rbp+F4h]
  unsigned int v833; // [rsp+200h] [rbp+F8h]
  int v834; // [rsp+204h] [rbp+FCh]
  int v835; // [rsp+208h] [rbp+100h]
  int v836; // [rsp+20Ch] [rbp+104h]
  int v837; // [rsp+210h] [rbp+108h]
  int v838; // [rsp+214h] [rbp+10Ch]
  LPVOID v839; // [rsp+218h] [rbp+110h]
  unsigned int v840; // [rsp+220h] [rbp+118h]
  int v841; // [rsp+224h] [rbp+11Ch]
  int v842; // [rsp+228h] [rbp+120h]
  LPVOID v843; // [rsp+230h] [rbp+128h]
  int v844; // [rsp+238h] [rbp+130h]
  int v845; // [rsp+23Ch] [rbp+134h]
  int v846; // [rsp+240h] [rbp+138h]
  int v847; // [rsp+244h] [rbp+13Ch]
  int v848; // [rsp+248h] [rbp+140h]
  int v849; // [rsp+24Ch] [rbp+144h]
  unsigned __int64 v850; // [rsp+250h] [rbp+148h] BYREF
  unsigned __int64 v851; // [rsp+258h] [rbp+150h]
  unsigned __int64 v852; // [rsp+260h] [rbp+158h]
  size_t Size; // [rsp+268h] [rbp+160h]
  unsigned __int64 v854; // [rsp+270h] [rbp+168h]
  size_t v855; // [rsp+278h] [rbp+170h]
  size_t v856; // [rsp+280h] [rbp+178h]
  unsigned __int64 v857; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int64 v858; // [rsp+290h] [rbp+188h]
  size_t v859; // [rsp+298h] [rbp+190h]
  void *v860; // [rsp+2A0h] [rbp+198h]
  int *v861; // [rsp+2A8h] [rbp+1A0h]
  size_t v862; // [rsp+2B0h] [rbp+1A8h]
  void *Src; // [rsp+2B8h] [rbp+1B0h]
  void *v864; // [rsp+2C0h] [rbp+1B8h]
  SIZE_T v865; // [rsp+2C8h] [rbp+1C0h]
  __int64 v866; // [rsp+2D0h] [rbp+1C8h]
  _OWORD *v867; // [rsp+2D8h] [rbp+1D0h]
  __int64 v868; // [rsp+2E0h] [rbp+1D8h]
  void *v869; // [rsp+2E8h] [rbp+1E0h]
  void *v870; // [rsp+2F0h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F8h] [rbp+1F0h] BYREF
  int *v872; // [rsp+300h] [rbp+1F8h]
  _QWORD *v873; // [rsp+308h] [rbp+200h]
  _DWORD *v874; // [rsp+310h] [rbp+208h]
  void *v875; // [rsp+318h] [rbp+210h]
  unsigned int *v876; // [rsp+320h] [rbp+218h]
  _DWORD *v877; // [rsp+328h] [rbp+220h]
  __int64 v878; // [rsp+330h] [rbp+228h]
  void *v879; // [rsp+338h] [rbp+230h]
  void *v880; // [rsp+340h] [rbp+238h]
  unsigned __int64 v881; // [rsp+348h] [rbp+240h]
  __int64 *v882; // [rsp+350h] [rbp+248h]
  SIZE_T v883; // [rsp+358h] [rbp+250h]
  __int64 *v884; // [rsp+360h] [rbp+258h]
  __int64 v885; // [rsp+368h] [rbp+260h]
  unsigned int *v886; // [rsp+370h] [rbp+268h]
  __int64 v887; // [rsp+378h] [rbp+270h]
  unsigned int *v888; // [rsp+380h] [rbp+278h]
  void *v889; // [rsp+388h] [rbp+280h]
  HMODULE hModule; // [rsp+390h] [rbp+288h] BYREF
  unsigned int v891; // [rsp+398h] [rbp+290h]
  int v892; // [rsp+39Ch] [rbp+294h]
  int v893; // [rsp+3A0h] [rbp+298h]
  _QWORD v894[2]; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v895; // [rsp+3B8h] [rbp+2B0h]
  unsigned __int64 v896; // [rsp+3BCh] [rbp+2B4h]
  _QWORD v897[2]; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v898; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v899; // [rsp+3DCh] [rbp+2D4h]
  int *v900; // [rsp+3E8h] [rbp+2E0h]
  _QWORD *v901; // [rsp+3F0h] [rbp+2E8h]
  __int64 v902; // [rsp+3F8h] [rbp+2F0h]
  int v903; // [rsp+400h] [rbp+2F8h]

  v2 = a2;
  v861 = a2;
  v3 = IsLaptop();
  v825 = v3;
  v4 = 0;
  if ( !v3 )
    goto LABEL_1033;
  v903 = 0;
  v830 = 0LL;
  v792 = 0;
  v824 = 0;
  v791 = 0LL;
  v805 = 0;
  v823 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v791, (__int64)v5);
  v860 = (void *)v791;
  if ( v791 )
  {
    v765 = 0uLL;
    v7 = 0LL;
    v790 = 0uLL;
    v8 = 0LL;
    Src = &unk_1806BB0A0;
    v817 = 0;
    v793 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v809 = -1;
    v11 = v10;
    v6 = -1073741801;
    if ( !v10 )
      goto LABEL_106;
    memcpy_0(v10, Src, Size);
    v12 = (unsigned int)Size;
    v7 = v11;
    v761 = v11;
    v864 = &unk_1806BB090;
    v862 = 8LL;
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
      goto LABEL_106;
    memcpy_0(v14, v864, v862);
    v16 = v862;
    v8 = v15;
    j = v15;
    v854 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v17 = RtlUIntAdd(4u, 4, &v760);
    v18 = v780;
    v6 = v17;
    if ( v17 >= 0 )
      v18 = v760;
    v780 = v18;
    if ( v17 < 0 )
      goto LABEL_24;
    v19 = RtlUIntAdd(0, v18, &dwBytes);
    v6 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_24;
    v21 = RtlUIntAdd(v20, v12, &v760);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = v760;
    v780 = v22;
    if ( v21 < 0 )
      goto LABEL_24;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v6 = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_24;
    v26 = RtlUIntAdd(v24, v16, &v760);
    v6 = v26;
    if ( v26 >= 0 )
      v27 = v760;
    v780 = v27;
    if ( v26 < 0 )
      goto LABEL_24;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v6 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_24;
    v31 = RtlUIntAdd(v29, v29 + 4, &v760);
    v6 = v31;
    if ( v31 >= 0 )
      v32 = v760;
    v780 = v32;
    if ( v31 < 0 )
      goto LABEL_24;
    v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
    v6 = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_24;
    if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v34, &pcchLength) < 0 )
    {
      v6 = -1073741762;
LABEL_24:
      v7 = v11;
LABEL_106:
      *(_QWORD *)&v765 = 0LL;
      v83 = 0LL;
      v84 = (void *)*((_QWORD *)&v765 + 1);
      if ( *((_QWORD *)&v765 + 1) )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v84);
        v83 = 0LL;
        *((_QWORD *)&v765 + 1) = 0LL;
      }
      *(_QWORD *)&v790 = 0LL;
      v86 = (void *)*((_QWORD *)&v790 + 1);
      if ( *((_QWORD *)&v790 + 1) )
      {
        v87 = GetProcessHeap();
        HeapFree(v87, 0, v86);
        v83 = 0LL;
        *((_QWORD *)&v790 + 1) = 0LL;
      }
      if ( v7 )
      {
        v88 = GetProcessHeap();
        HeapFree(v88, 0, v7);
        v83 = 0LL;
      }
      if ( v8 )
      {
        v89 = GetProcessHeap();
        HeapFree(v89, 0, v8);
        v83 = 0LL;
      }
      if ( v6 < 0 )
      {
        v3 = v825;
        v2 = v861;
        goto LABEL_1014;
      }
      if ( !v805 )
      {
LABEL_1012:
        v756 = v824;
        v3 = v825;
        v2 = v861;
        v891 = v823;
        v830 = v860;
        v791 = (unsigned __int64)v83;
        goto LABEL_1015;
      }
      v775 = 0uLL;
      v90 = 0LL;
      v91 = 0LL;
      v812 = 0uLL;
      v796 = 0;
      v879 = &unk_1806BB0A0;
      v855 = 160LL;
      v92 = GetProcessHeap();
      v93 = HeapAlloc(v92, 8u, 0xA0uLL);
      v83 = 0LL;
      v94 = v93;
      if ( !v93 )
        goto LABEL_1004;
      memcpy_0(v93, v879, v855);
      v95 = (unsigned int)v855;
      v90 = v94;
      v761 = v94;
      v880 = &unk_1806BB090;
      v856 = 8LL;
      v96 = GetProcessHeap();
      v97 = HeapAlloc(v96, 8u, 8uLL);
      v83 = 0LL;
      v98 = v97;
      if ( !v97 )
      {
LABEL_1004:
        *(_QWORD *)&v775 = 0LL;
        v750 = (void *)*((_QWORD *)&v775 + 1);
        if ( *((_QWORD *)&v775 + 1) )
        {
          v751 = GetProcessHeap();
          HeapFree(v751, 0, v750);
          v83 = 0LL;
          *((_QWORD *)&v775 + 1) = 0LL;
        }
        *(_QWORD *)&v812 = 0LL;
        v752 = (void *)*((_QWORD *)&v812 + 1);
        if ( *((_QWORD *)&v812 + 1) )
        {
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v752);
          v83 = 0LL;
          *((_QWORD *)&v812 + 1) = 0LL;
        }
        if ( v90 )
        {
          v754 = GetProcessHeap();
          HeapFree(v754, 0, v90);
          v83 = 0LL;
        }
        if ( v91 )
        {
          v755 = GetProcessHeap();
          HeapFree(v755, 0, v91);
          v83 = 0LL;
        }
        goto LABEL_1012;
      }
      memcpy_0(v97, v880, v856);
      v99 = v856;
      v91 = v98;
      v763 = v98;
      v881 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v760) < 0 )
        goto LABEL_1003;
      v806 = v760;
      if ( (int)RtlUIntAdd(0, v760, &dwBytes) < 0 )
        goto LABEL_1003;
      if ( (int)RtlUIntAdd(v100, v95, &v760) < 0 )
        goto LABEL_1003;
      v806 = v760;
      v101 = RtlUIntAdd(dwBytes, v760, &dwBytes);
      if ( (v103 | v101) < 0 )
        goto LABEL_1003;
      if ( (int)RtlUIntAdd(v102, v99, &v760) < 0 )
        goto LABEL_1003;
      v806 = v760;
      v104 = RtlUIntAdd(dwBytes, v760, &dwBytes);
      if ( (v106 | v104) < 0 )
        goto LABEL_1003;
      if ( (int)RtlUIntAdd(v105, (int)v83 + 8, &v760) < 0 )
        goto LABEL_1003;
      v806 = v760;
      v107 = RtlUIntAdd(dwBytes, v760, &dwBytes);
      if ( (v108 | v107) < 0 )
        goto LABEL_1003;
      DWORD1(v775) = dwBytes;
      v109 = dwBytes;
      v110 = GetProcessHeap();
      v111 = HeapAlloc(v110, 8u, v109);
      v83 = 0LL;
      if ( !v111 )
        goto LABEL_1003;
      *((_QWORD *)&v775 + 1) = v111;
      LODWORD(v775) = 0;
      v818 = 4;
      if ( &v818 )
      {
        v112 = RtlULongLongAdd((unsigned __int64)v111, 4LL, &v783);
        if ( v112 < 0 || v113 + 2 > (_DWORD *)((char *)v113 + DWORD1(v775)) )
          goto LABEL_1003;
        v114 = v783;
        *v113 = 4;
        *v114 = v818;
        LODWORD(v775) = v775 + 1;
      }
      else
      {
        v112 = -1073741811;
      }
      if ( v112 < 0 )
        goto LABEL_1003;
      if ( (_DWORD)v95 )
      {
        if ( *((unsigned int **)&v775 + 1) == v83 )
        {
          if ( (int)RtlUIntAdd(4u, v95, &v760) < 0 )
            goto LABEL_1003;
          v844 = v760;
          if ( (int)RtlUIntAdd(DWORD1(v775), v760, (_DWORD *)&v775 + 1) < 0 )
            goto LABEL_1003;
          LODWORD(v775) = v775 + 1;
          goto LABEL_642;
        }
        v449 = (int *)*((_QWORD *)&v775 + 1);
        v776 = (LPVOID)*((_QWORD *)&v775 + 1);
        if ( (unsigned int)v775 > (unsigned int)v83 )
        {
          while ( (int)RtlUIntAdd(4u, *v449, &v760) >= 0 )
          {
            v844 = v760;
            if ( (int)RtlULongLongAdd(v450, (unsigned int)v760, &v776) < 0 )
              break;
            v449 = (int *)v776;
            if ( v451 + 1 >= (unsigned int)v775 )
              goto LABEL_637;
          }
          goto LABEL_1003;
        }
LABEL_637:
        v452 = RtlULongLongAdd((unsigned __int64)v449, 4LL, &v783);
        if ( v452 < 0 || (unsigned __int64)v453 + v95 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          goto LABEL_1003;
        v454 = v783;
        *v453 = v95;
        memcpy_0(v454, v94, v95);
        LODWORD(v775) = v775 + 1;
        v83 = 0LL;
      }
      else
      {
        v452 = -1073741811;
      }
      if ( v452 < 0 )
        goto LABEL_1003;
LABEL_642:
      if ( v99 )
      {
        if ( *((unsigned int **)&v775 + 1) == v83 )
        {
          if ( (int)RtlUIntAdd(4u, v99, &v760) < 0 )
            goto LABEL_1003;
          v845 = v760;
          if ( (int)RtlUIntAdd(DWORD1(v775), v760, (_DWORD *)&v775 + 1) < 0 )
            goto LABEL_1003;
          LODWORD(v775) = v775 + 1;
LABEL_656:
          v857 = v881;
          if ( !&v857 )
          {
            v464 = -1073741811;
LABEL_669:
            if ( v464 >= 0 )
              goto LABEL_670;
            goto LABEL_1003;
          }
          if ( *((unsigned int **)&v775 + 1) == v83 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v760) >= 0 )
            {
              v846 = v760;
              if ( (int)RtlUIntAdd(DWORD1(v775), v760, (_DWORD *)&v775 + 1) >= 0 )
              {
                LODWORD(v775) = v775 + 1;
LABEL_670:
                if ( (int)RtlUIntAdd(4u, 4, &v760) >= 0 )
                {
                  v847 = v760;
                  if ( (int)RtlUIntAdd(v467, 8, &v781) >= 0 )
                  {
                    v847 = (int)v781;
                    if ( (int)RtlUIntAdd(v468, (int)v781, &v760) >= 0 )
                    {
                      v469 = (size_t)v83;
                      v828 = v83;
                      v764 = (size_t)v83;
                      v470 = (unsigned int)v83;
                      v776 = v83;
                      v471 = (int)v83;
                      LODWORD(v781) = (_DWORD)v83;
                      v472 = v83;
                      v789 = v83;
                      v779 = (unsigned int)v83;
                      v803 = v83;
                      v802 = v83;
                      v787 = (unsigned int)v83;
                      v858 = __rdtsc();
                      v786 = 8;
                      v473 = RtlUIntAdd(8u, SDWORD1(v775), &v786);
                      if ( v473 >= 0 )
                      {
                        v474 = (v786 + 7) & 0xFFFFFFF8;
                        if ( v474 >= v786 )
                        {
                          v786 = (v786 + 7) & 0xFFFFFFF8;
                          v475 = v474;
                          v476 = GetProcessHeap();
                          v477 = (char *)HeapAlloc(v476, 8u, v475);
                          v83 = 0LL;
                          v478 = v477;
                          if ( v477 )
                          {
                            j = v477;
                            *(_DWORD *)v477 = v775;
                            v473 = RtlULongLongAdd((unsigned __int64)v477, 4LL, &j);
                            if ( v473 >= 0 )
                            {
                              v480 = j;
                              *(_DWORD *)j = DWORD1(v775);
                              v473 = RtlULongLongAdd((unsigned __int64)v480, v479, &j);
                              if ( v473 >= 0 )
                              {
                                *(_QWORD *)&v478[v786 - 8] = v858;
                                memcpy_0(j, *((const void **)&v775 + 1), DWORD1(v775));
                                v470 = v786;
                                v83 = 0LL;
                                v764 = (size_t)v478;
                                v478 = 0LL;
                              }
                            }
                            if ( v478 )
                            {
                              v481 = GetProcessHeap();
                              HeapFree(v481, 0, v478);
                              v83 = 0LL;
                            }
                            v469 = v764;
                          }
                          else
                          {
                            v473 = -1073741801;
                            v469 = (size_t)v472;
                          }
                        }
                        else
                        {
                          v473 = -1073741675;
                        }
                      }
                      v482 = v473 | 0x10000000;
                      if ( v482 < 0 )
                        goto LABEL_959;
                      v884 = (__int64 *)v83;
                      v483 = v83;
                      v885 = (__int64)v83;
                      v886 = v83;
                      v887 = (__int64)v83;
                      v843 = v83;
                      v883 = (SIZE_T)v83;
                      pcchLength = (size_t)v83;
                      if ( v469 )
                      {
                        v485 = v470;
                        v791 = v470;
                        if ( v470
                          && (v782 = v470 + 8LL,
                              v486 = DirectUI::HAlloc((DirectUI *)v782),
                              v83 = 0LL,
                              j = v486,
                              (v487 = v486) != 0LL) )
                        {
                          v488 = 0;
                          for ( i = 0LL; i < v470; ++i )
                            v488 ^= *(_BYTE *)(i + v469);
                          v490 = (unsigned __int8 *)v469;
                          v491 = -1;
                          v774 = 0;
                          v769 = -1;
                          LODWORD(dwBytes) = 0;
                          v492 = v486;
                          v493 = 0;
                          v494 = 0;
                          v495 = v470 & 7;
                          if ( (v470 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v496 = 0;
                            v497 = 0;
                            v498 = 56;
                            do
                            {
                              v499 = *v490;
                              if ( v497 >= 4 )
                                v494 |= v499 << v498;
                              else
                                v496 |= v499 << (v498 - 32);
                              ++v490;
                              ++v497;
                              v498 -= 8;
                            }
                            while ( v497 < v495 );
                            LODWORD(dwBytes) = v496;
                            v493 = v496 ^ 0xB17A307A;
                            v500 = v494 ^ 0x42F6B18D;
                            v774 = v496 ^ 0xB17A307A;
                            v501 = 0;
                            v769 = v494 ^ 0x42F6B18D;
                            if ( (v485 & 7) != 0 )
                            {
                              do
                              {
                                if ( v501 >= 4 )
                                {
                                  v500 = __ROL4__(v500, 8);
                                  *v492 = v500;
                                }
                                else
                                {
                                  v493 = __ROL4__(v493, 8);
                                  *v492 = v493;
                                }
                                ++v492;
                                ++v501;
                              }
                              while ( v501 < v495 );
                              v493 = v774;
                              v500 = v769;
                            }
                            v502 = v495 - 4;
                            if ( v495 - 4 <= 0 )
                            {
                              v769 = 0;
                              v491 = 0;
                              if ( v502 < 0 )
                              {
                                v493 = v493 >> (-8 * v502) << (-8 * v502);
                                v774 = v493;
                              }
                            }
                            else
                            {
                              v491 = v500 >> (8 * (4 - v502)) << (8 * (4 - v502));
                              v769 = v491;
                            }
                          }
                          v503 = v485 >> 3;
                          if ( v485 >> 3 )
                          {
                            v504 = dwBytes;
                            v505 = v492 + 7;
                            v506 = v490 + 2;
                            do
                            {
                              v507 = *(v506 - 1) | (*(v506 - 2) << 8);
                              v508 = v506[2] << 8;
                              v509 = *v506;
                              v506 += 8;
                              v510 = *(v506 - 7) | ((v509 | (v507 << 8)) << 8);
                              v511 = *(v506 - 3) | ((*(v506 - 4) | ((*(v506 - 5) | v508) << 8)) << 8);
                              v512 = v511 ^ v491;
                              v513 = v493 ^ v510 ^ (v512 - 19032) ^ 0xC81ECB17;
                              v514 = (__ROR4__(v513, 7) + 45493 * __ROR4__(v493 ^ v510 ^ (v512 - 19032), 15)) ^ v512;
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
                              v774 = v504 ^ v535;
                              v504 = v510;
                              v769 = v494 ^ v535 ^ v534 ^ 0x79AB814F;
                              v494 = v511;
                              *(v505 - 4) = v774;
                              v774 = __ROR4__(v774, 8);
                              *v505 = v769;
                              v505 += 8;
                              v769 = __ROR4__(v769, 8);
                              *(v505 - 13) = v774;
                              v774 = __ROR4__(v774, 8);
                              *(v505 - 9) = v769;
                              v769 = __ROR4__(v769, 8);
                              *(v505 - 14) = v774;
                              v774 = __ROR4__(v774, 8);
                              *(v505 - 10) = v769;
                              v769 = __ROR4__(v769, 8);
                              *(v505 - 15) = v774;
                              *(v505 - 11) = v769;
                              v493 = __ROR4__(v774, 8);
                              v491 = __ROR4__(v769, 8);
                              v774 = v493;
                              v769 = v491;
                              --v503;
                            }
                            while ( v503 );
                            v483 = (_QWORD *)pcchLength;
                            v485 = v791;
                            v487 = (char *)j;
                          }
                          *(_QWORD *)&v487[v485] = v488;
                          v536 = v782;
                          v883 = v782;
                          v843 = v487;
                          v884 = &qword_1806BB098;
                          v885 = 8LL;
                          v887 = 160LL;
                          v886 = (unsigned int *)xmmword_1806BAFF0;
                          v537 = GetProcessHeap();
                          v538 = HeapAlloc(v537, 8u, 0x30uLL);
                          v83 = 0LL;
                          v539 = v538;
                          if ( v538 )
                          {
                            *v538 = v536;
                            v540 = GetProcessHeap();
                            v541 = HeapAlloc(v540, 8u, v536);
                            v83 = 0LL;
                            if ( !v541 )
                              goto LABEL_714;
                            *((_QWORD *)v539 + 1) = v541;
                            memcpy_0(v541, v487, v536);
                            v539[4] = 160;
                            v542 = GetProcessHeap();
                            v543 = HeapAlloc(v542, 8u, 0xA0uLL);
                            v83 = 0LL;
                            if ( !v543 )
                              goto LABEL_714;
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
                            v83 = 0LL;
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
LABEL_714:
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
                              v83 = 0LL;
                            }
                          }
                          else
                          {
                            v484 = -1073741801;
                          }
                          v471 = (int)v781;
                          if ( v484 >= 0 )
                          {
                            v828 = v483;
                            v483 = 0LL;
                          }
                        }
                        else
                        {
                          v484 = -1073741823;
                        }
                        v553 = v843;
                        if ( v843 )
                        {
                          v554 = GetProcessHeap();
                          HeapFree(v554, 0, v553);
                          v83 = 0LL;
                          v843 = 0LL;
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
                          v83 = 0LL;
                        }
                        v472 = (unsigned int *)v789;
                      }
                      else
                      {
                        v484 = -1073741811;
                      }
                      v482 = v484 | 0x10000000;
                      if ( v482 < 0 )
                        goto LABEL_959;
                      v562 = (const void **)v828;
                      LODWORD(dwBytes) = 4;
                      v564 = RtlUIntAdd(4u, *(_DWORD *)v828, &dwBytes);
                      if ( v564 < 0
                        || (v564 = RtlUIntAdd(dwBytes, v563, &dwBytes), v564 < 0)
                        || (v564 = RtlUIntAdd(dwBytes, *((_DWORD *)v562 + 4), &dwBytes), v564 < 0)
                        || (v564 = RtlUIntAdd(dwBytes, 4, &dwBytes), v564 < 0) )
                      {
                        v565 = v807;
                      }
                      else
                      {
                        v564 = RtlUIntAdd(dwBytes, *((_DWORD *)v562 + 8), &dwBytes);
                        v565 = v807;
                        if ( v564 >= 0 )
                          v565 = dwBytes;
                        v807 = v565;
                      }
                      if ( v564 >= 0 )
                      {
                        v566 = v565;
                        v567 = GetProcessHeap();
                        v568 = HeapAlloc(v567, 8u, v566);
                        v83 = 0LL;
                        v569 = v568;
                        if ( v568 )
                        {
                          j = v568;
                          *v568 = *(_DWORD *)v562;
                          v564 = RtlULongLongAdd((unsigned __int64)v568, 4LL, &j);
                          if ( v564 >= 0 )
                          {
                            memcpy_0(j, v562[1], *(unsigned int *)v562);
                            v570 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v562, &j);
                            v83 = 0LL;
                            v564 = v570;
                            if ( v570 >= 0 )
                            {
                              v571 = j;
                              *(_DWORD *)j = *((_DWORD *)v562 + 4);
                              v564 = RtlULongLongAdd((unsigned __int64)v571, 4LL, &j);
                              if ( v564 >= 0 )
                              {
                                memcpy_0(j, v562[3], *((unsigned int *)v562 + 4));
                                v572 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v562 + 4), &j);
                                v83 = 0LL;
                                v564 = v572;
                                if ( v572 >= 0 )
                                {
                                  v573 = j;
                                  *(_DWORD *)j = *((_DWORD *)v562 + 8);
                                  v564 = RtlULongLongAdd((unsigned __int64)v573, 4LL, &j);
                                  if ( v564 >= 0 )
                                  {
                                    memcpy_0(j, v562[5], *((unsigned int *)v562 + 8));
                                    v574 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v562 + 8), &j);
                                    v83 = 0LL;
                                    v564 = v574;
                                    if ( v574 >= 0 )
                                    {
                                      v471 = v807;
                                      v776 = v569;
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
                            v83 = 0LL;
                          }
                        }
                        else
                        {
                          v564 = -1073741801;
                        }
                      }
                      v482 = v564 | 0x10000000;
                      if ( v482 < 0 )
                        goto LABEL_959;
                      v888 = v83;
                      v576 = 0;
                      v848 = (int)v83;
                      v849 = 0;
                      v889 = 0LL;
                      v808 = 8;
                      v577 = RtlUIntAdd(8u, v760, &v808);
                      v482 = v577 | 0x10000000;
                      if ( v577 < 0 )
                        goto LABEL_771;
                      v579 = (v808 + 7) & 0xFFFFFFF8;
                      if ( v579 >= v808 )
                      {
                        v820 = (v808 + 7) & 0xFFFFFFF8;
                        v580 = RtlUIntAdd(v579, v578, &v820);
                        v581 = v821;
                        v482 = v580;
                        if ( v580 >= 0 )
                          v581 = v820;
                        v821 = v581;
                      }
                      else
                      {
                        v482 = -1073741675;
                      }
                      if ( v482 < 0 )
                        goto LABEL_771;
                      if ( !*((_QWORD *)&v775 + 1) || (unsigned int)v775 <= 1 )
                        goto LABEL_770;
                      v586 = (unsigned int *)*((_QWORD *)&v775 + 1);
                      j = (void *)*((_QWORD *)&v775 + 1);
                      while ( 1 )
                      {
                        v587 = *v586;
                        v482 = RtlULongLongAdd((unsigned __int64)v586, 4LL, &j);
                        if ( v482 < 0 )
                          break;
                        v482 = RtlULongLongAdd((unsigned __int64)j, v587, &j);
                        if ( v482 < 0 )
                          break;
                        v586 = (unsigned int *)j;
                        if ( v588 != -1 )
                        {
                          v482 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          if ( v482 >= 0 )
                          {
                            v590 = (unsigned int *)j;
                            v848 = v589;
                            if ( !v589 )
                              v590 = 0LL;
                            v888 = v590;
                          }
                          break;
                        }
                      }
                      if ( v482 < 0 )
                        goto LABEL_771;
                      if ( (unsigned int)v775 > 2 )
                      {
                        v591 = (unsigned int *)*((_QWORD *)&v775 + 1);
                        j = (void *)*((_QWORD *)&v775 + 1);
                        while ( 1 )
                        {
                          v592 = *v591;
                          v482 = RtlULongLongAdd((unsigned __int64)v591, 4LL, &j);
                          if ( v482 < 0 )
                            break;
                          v482 = RtlULongLongAdd((unsigned __int64)j, v592, &j);
                          if ( v482 < 0 )
                            break;
                          v591 = (unsigned int *)j;
                          if ( (unsigned int)(v594 + 1) >= 2 )
                          {
                            v482 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            if ( v482 >= 0 )
                            {
                              v596 = j;
                              v576 = v595;
                              if ( !v595 )
                                v596 = 0LL;
                              v849 = v595;
                              v889 = v596;
                            }
                            break;
                          }
                        }
                        if ( v482 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v482 = RtlUIntAdd(4u, v593, &dwBytes);
                          if ( v482 < 0 || (v482 = RtlUIntAdd(dwBytes, v597, &dwBytes), v482 < 0) )
                          {
                            v83 = 0LL;
                          }
                          else
                          {
                            v599 = RtlUIntAdd(dwBytes, v598, &dwBytes);
                            v83 = 0LL;
                            v482 = v599;
                            if ( v599 >= 0 )
                            {
                              v482 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v482 >= 0 )
                              {
                                v482 = RtlUIntAdd(dwBytes, v576, &dwBytes);
                                v600 = v822;
                                if ( v482 >= 0 )
                                  v600 = dwBytes;
                                v822 = v600;
                                goto LABEL_804;
                              }
                            }
                          }
                          v600 = v822;
LABEL_804:
                          if ( v482 < 0 )
                          {
LABEL_959:
                            v718 = (void *)v764;
                            if ( v764 )
                            {
                              v719 = GetProcessHeap();
                              HeapFree(v719, 0, v718);
                              v83 = 0LL;
                            }
                            v720 = v828;
                            if ( v828 )
                            {
                              v721 = (void *)*((_QWORD *)v828 + 1);
                              if ( v721 )
                              {
                                v722 = GetProcessHeap();
                                HeapFree(v722, 0, v721);
                                v720[1] = 0LL;
                              }
                              v723 = (void *)v720[3];
                              if ( v723 )
                              {
                                v724 = GetProcessHeap();
                                HeapFree(v724, 0, v723);
                                v720[3] = 0LL;
                              }
                              v725 = (void *)v720[5];
                              if ( v725 )
                              {
                                v726 = GetProcessHeap();
                                HeapFree(v726, 0, v725);
                                v720[5] = 0LL;
                              }
                              v727 = GetProcessHeap();
                              HeapFree(v727, 0, v720);
                              v83 = 0LL;
                              v828 = 0LL;
                            }
                            v728 = v776;
                            if ( v776 )
                            {
                              v729 = GetProcessHeap();
                              HeapFree(v729, 0, v728);
                              v83 = 0LL;
                            }
                            v730 = v789;
                            if ( v789 )
                            {
                              v731 = GetProcessHeap();
                              HeapFree(v731, 0, v730);
                              v83 = 0LL;
                            }
                            v732 = v803;
                            if ( v803 )
                            {
                              v733 = (void *)*((_QWORD *)v803 + 1);
                              if ( v733 )
                              {
                                v734 = GetProcessHeap();
                                HeapFree(v734, 0, v733);
                                v732[1] = 0LL;
                              }
                              v735 = (void *)v732[3];
                              if ( v735 )
                              {
                                v736 = GetProcessHeap();
                                HeapFree(v736, 0, v735);
                                v732[3] = 0LL;
                              }
                              v737 = (void *)v732[5];
                              if ( v737 )
                              {
                                v738 = GetProcessHeap();
                                HeapFree(v738, 0, v737);
                                v732[5] = 0LL;
                              }
                              v739 = GetProcessHeap();
                              HeapFree(v739, 0, v732);
                              v83 = 0LL;
                            }
                            v740 = v802;
                            if ( v802 )
                            {
                              v741 = GetProcessHeap();
                              HeapFree(v741, 0, v740);
                              v83 = 0LL;
                            }
                            if ( v482 >= 0 )
                            {
                              if ( (_DWORD)v812 )
                              {
                                v742 = (unsigned int *)*((_QWORD *)&v812 + 1);
                                if ( *((_QWORD *)&v812 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v812 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v812 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v746 = (int *)pcchLength;
                                    v893 = v745;
                                    if ( !v745 )
                                      v746 = (int *)v83;
                                    v900 = v746;
                                    if ( v745 == v743 )
                                    {
                                      v796 = *v746;
                                      if ( v796 >= 0 && v744 > 1 )
                                      {
                                        for ( j = v742;
                                              (int)RtlULongLongAdd((unsigned __int64)v742, 4LL, &j) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)j, *v742, &j) >= 0;
                                              v742 = (unsigned int *)j )
                                        {
                                          if ( v747 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)j, 4LL, &j) >= 0 )
                                            {
                                              v749 = j;
                                              v892 = v748;
                                              if ( !v748 )
                                                v749 = v83;
                                              v901 = v749;
                                              if ( v748 == 8 )
                                                v902 = *v749;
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
                            v90 = v761;
                            v91 = v763;
                            goto LABEL_1004;
                          }
                          if ( v600 > 0x400000 )
                          {
                            v482 = -2147418113;
                            goto LABEL_959;
                          }
                          v779 = v600;
LABEL_772:
                          if ( v482 < 0 )
                            goto LABEL_959;
                          v582 = v779;
                          v583 = (int)v83;
                          v584 = GetProcessHeap();
                          v585 = (unsigned int *)HeapAlloc(v584, 8u, v582);
                          v83 = 0LL;
                          if ( v585 )
                          {
                            v472 = v585;
                            v789 = v585;
                          }
                          else
                          {
                            v583 = -1073741801;
                          }
                          v482 = v583 | 0x10000000;
                          if ( v482 < 0 )
                            goto LABEL_959;
                          if ( !v776 || !v472 )
                          {
                            v482 = -2147024809;
                            goto LABEL_959;
                          }
                          v894[0] = v776;
                          v896 = v779;
                          v895 = v471;
                          v894[1] = v472;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v604 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v894);
                            v602 = v779;
                            v482 = v604 | 0x10000000;
                            if ( v604 >= 0 )
                              v602 = v896;
                            v779 = v602;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v482 = LastError;
                            if ( LastError > 0 )
                              v482 = (unsigned __int16)LastError | 0x80070000;
                            if ( v482 >= 0 )
                              v482 = -2147467259;
                            v602 = v779;
                          }
                          v83 = 0LL;
                          if ( v482 == -805306333 )
                          {
                            v482 = -2147024774;
                            goto LABEL_959;
                          }
                          if ( v482 < 0 )
                            goto LABEL_959;
                          v605 = 0LL;
                          if ( v602 < 4 )
                            goto LABEL_827;
                          v607 = *v472;
                          v608 = v472 + 1;
                          if ( v472 + 1 >= v472 )
                          {
                            if ( v602 - 4 < (unsigned int)v607 )
                              goto LABEL_827;
                            v609 = (unsigned int *)((char *)v608 + v607);
                            pcchLength = (size_t)v608 + v607;
                            if ( (unsigned int *)((char *)v608 + v607) >= v608 && (unsigned int)v607 < 0xFFFFFFFC )
                            {
                              if ( v602 - ((_DWORD)v607 + 4) < 4 )
                                goto LABEL_827;
                              v610 = *v609;
                              v611 = v609 + 1;
                              if ( v609 + 1 >= v609 )
                              {
                                v612 = v607 + 8;
                                if ( (int)v607 + 8 >= (unsigned int)(v607 + 4) )
                                {
                                  if ( v602 - v612 < (unsigned int)v610 )
                                    goto LABEL_827;
                                  v613 = (unsigned int *)((char *)v611 + v610);
                                  if ( (unsigned int *)((char *)v611 + v610) >= v611 )
                                  {
                                    v614 = v610 + v612;
                                    if ( (unsigned int)v610 + v612 >= v612 )
                                    {
                                      if ( v602 - v614 < 4 )
                                        goto LABEL_827;
                                      v615 = *v613;
                                      j = v613 + 1;
                                      if ( v613 + 1 >= v613 )
                                      {
                                        v616 = v614 + 4;
                                        if ( v614 + 4 >= v614 )
                                        {
                                          if ( v602 - v616 < (unsigned int)v615 )
                                            goto LABEL_827;
                                          if ( (unsigned int)v615 + v616 >= v616 )
                                          {
                                            if ( v602 == (_DWORD)v615 + v616
                                              && (unsigned int)(v607 + v615 + v610) + 12LL == v602 )
                                            {
                                              v617 = GetProcessHeap();
                                              v618 = HeapAlloc(v617, 8u, 0x30uLL);
                                              v83 = 0LL;
                                              v619 = v618;
                                              if ( !v618 )
                                              {
                                                v606 = -1073741801;
LABEL_869:
                                                if ( v606 >= 0 )
                                                {
                                                  v803 = v605;
                                                  v605 = 0LL;
                                                }
                                                if ( v605 )
                                                {
                                                  v635 = (void *)v605[1];
                                                  if ( v635 )
                                                  {
                                                    v636 = GetProcessHeap();
                                                    HeapFree(v636, 0, v635);
                                                    v605[1] = 0LL;
                                                  }
                                                  v637 = (void *)v605[3];
                                                  if ( v637 )
                                                  {
                                                    v638 = GetProcessHeap();
                                                    HeapFree(v638, 0, v637);
                                                    v605[3] = 0LL;
                                                  }
                                                  v639 = (void *)v605[5];
                                                  if ( v639 )
                                                  {
                                                    v640 = GetProcessHeap();
                                                    HeapFree(v640, 0, v639);
                                                    v605[5] = 0LL;
                                                  }
                                                  v641 = GetProcessHeap();
                                                  HeapFree(v641, 0, v605);
                                                  v83 = 0LL;
                                                }
LABEL_880:
                                                v482 = v606 | 0x10000000;
                                                if ( v482 < 0 )
                                                  goto LABEL_959;
                                                v642 = 0LL;
                                                v811 = 0LL;
                                                v643 = 0;
                                                v859 = 0LL;
                                                LODWORD(v760) = 0;
                                                if ( !v803
                                                  || (v644 = (unsigned __int8 *)*((_QWORD *)v803 + 1), (j = v644) == 0LL)
                                                  || !*(_DWORD *)v803 )
                                                {
                                                  v643 = -1073741811;
                                                  goto LABEL_922;
                                                }
                                                v645 = *(unsigned int *)v803;
                                                LODWORD(v781) = 0;
                                                if ( !v645 )
                                                  goto LABEL_919;
                                                v646 = v645 - 8;
                                                pcchLength = v646;
                                                v647 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v646);
                                                v83 = 0LL;
                                                v791 = (unsigned __int64)v647;
                                                v649 = v647;
                                                if ( !v647 )
                                                {
                                                  v642 = v811;
                                                  goto LABEL_919;
                                                }
                                                LOBYTE(v648) = 0;
                                                v772 = 0;
                                                v650 = v644;
                                                v651 = v647;
                                                v652 = 0;
                                                v653 = v646 & 7;
                                                if ( (v646 & 7) != 0 )
                                                {
                                                  v771 = 0;
                                                  v767 = -1;
                                                  v654 = 0;
                                                  v809 = 0;
                                                  v655 = 56;
                                                  do
                                                  {
                                                    v656 = *v650;
                                                    if ( (int)v83 >= 4 )
                                                      v654 |= v656 << v655;
                                                    else
                                                      v652 |= v656 << (v655 - 32);
                                                    ++v650;
                                                    LODWORD(v83) = (_DWORD)v83 + 1;
                                                    v655 -= 8;
                                                  }
                                                  while ( (int)v83 < v653 );
                                                  v809 = v654;
                                                  v657 = v654 ^ 0x699A899C;
                                                  v83 = 0LL;
                                                  v767 = v657;
                                                  v658 = v652 ^ 0x92F65A5;
                                                  v659 = 0;
                                                  v771 = v652 ^ 0x92F65A5;
                                                  if ( (v646 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v659 >= 4 )
                                                      {
                                                        v657 = __ROL4__(v657, 8);
                                                        *(_BYTE *)v651 = v657;
                                                      }
                                                      else
                                                      {
                                                        v658 = __ROL4__(v658, 8);
                                                        *(_BYTE *)v651 = v658;
                                                      }
                                                      v651 = (DirectUI *)((char *)v651 + 1);
                                                      ++v659;
                                                    }
                                                    while ( v659 < v653 );
                                                    v658 = v771;
                                                    v657 = v767;
                                                  }
                                                  v660 = v653 - 4;
                                                  if ( v653 - 4 > 0 )
                                                  {
                                                    v661 = v657 >> (8 * (4 - v660)) << (8 * (4 - v660));
                                                    v767 = v661;
                                                    goto LABEL_905;
                                                  }
                                                  v767 = 0;
                                                  v661 = 0;
                                                  if ( v660 >= 0 )
                                                  {
LABEL_905:
                                                    v662 = v646 >> 3;
                                                    if ( v646 >> 3 )
                                                    {
                                                      v663 = v809;
                                                      v664 = (char *)v651 + 7;
                                                      v665 = v650 + 2;
                                                      v666 = v662;
                                                      do
                                                      {
                                                        v667 = *(v665 - 1) | (*(v665 - 2) << 8);
                                                        v668 = v665[2] << 8;
                                                        v669 = *v665;
                                                        v665 += 8;
                                                        v670 = *(v665 - 7) | ((v669 | (v667 << 8)) << 8);
                                                        v671 = v670 ^ v658;
                                                        v672 = *(v665 - 3) | ((*(v665 - 4) | ((*(v665 - 5) | v668) << 8)) << 8);
                                                        v673 = v671 ^ v672 ^ v661 ^ 0xAC987321;
                                                        v674 = (__ROL4__(v673, 10)
                                                              + 4991 * __ROL4__(v673 + 1419157410, 5)) ^ v671;
                                                        v675 = (43881 * __ROR4__(v674 + 133239679, 9) - __ROL4__(v674, 2)) ^ v673;
                                                        v676 = (24670 * (v675 - 4991) - (v675 >> 13)) ^ v674;
                                                        v677 = (2033 * __ROL4__(v676 ^ 0xAB69, 6) - __ROL4__(v676, 2)) ^ v675;
                                                        v678 = (133239679 - (v677 ^ 0xAB69605E)) ^ v676;
                                                        v679 = (43881 * (v678 ^ 0x137F)) ^ __ROR4__(v678, 6) ^ v677;
                                                        v680 = (__ROL4__(v679, 2)
                                                              + 24670 * __ROR4__(v679 + 133239679, 15)) ^ v678;
                                                        v681 = (2033 * __ROR4__(v680 + 1419157410, 14)
                                                              - __ROL4__(v680, 8)) ^ v679;
                                                        v682 = __ROR4__(v681, 10) ^ (4991
                                                                                   * __ROR4__(v681 ^ 0xAB69605E, 12)) ^ v680;
                                                        v683 = (v682 >> 10) ^ (43881 * (v682 ^ 0x7F1)) ^ v681;
                                                        v684 = (2033 * (__ROR4__(~v683, 5) + 24670)) ^ v682;
                                                        v685 = v683 ^ (v684 - 2033) ^ 0xAB69605E;
                                                        v686 = ((v685 >> 2)
                                                              + 4991 * __ROL4__(v683 ^ (v684 - 2033) ^ 0xAB6967AF, 2)) ^ v684;
                                                        v687 = (__ROL4__(v686, 7) + 43881
                                                                                  * __ROR4__(v686 - 133239679, 6)) ^ v685;
                                                        v688 = (24670 * (v687 ^ 0x137F) + __ROR4__(v687, 9)) ^ v686;
                                                        v689 = (__ROL4__(v688, 7) + 2033 * __ROL4__(v688 ^ 0xAB69, 5)) ^ v687;
                                                        v690 = v688 ^ v689 ^ 0xAC987321;
                                                        v691 = (4991 * (__ROR4__(v690, 3) - 43881)) ^ v689;
                                                        v692 = (24670 * __ROR4__(v691 - 133239679, 1) - __ROR4__(v691, 6)) ^ v690;
                                                        v693 = (__ROL4__(v692, 14)
                                                              + 2033 * __ROL4__(v692 - 1419157410, 3)) ^ v691;
                                                        v694 = (4991 * __ROL4__(v693 - 1419157410, 15)
                                                              - __ROR4__(v693, 14)) ^ v692;
                                                        v695 = (v694 >> 3) ^ (43881 * (v694 ^ 0x605E)) ^ v693;
                                                        v767 = v663 ^ v695;
                                                        v663 = v672;
                                                        v696 = v652 ^ v694 ^ __ROL4__(v695, 2) ^ (24670
                                                                                                * __ROL4__(
                                                                                                    v695 ^ 0x7F1137F,
                                                                                                    4));
                                                        v652 = v670;
                                                        v771 = v696;
                                                        *(v664 - 4) = v696;
                                                        v771 = __ROR4__(v771, 8);
                                                        *v664 = v767;
                                                        v664 += 8;
                                                        v767 = __ROR4__(v767, 8);
                                                        *(v664 - 13) = v771;
                                                        v771 = __ROR4__(v771, 8);
                                                        *(v664 - 9) = v767;
                                                        v767 = __ROR4__(v767, 8);
                                                        *(v664 - 14) = v771;
                                                        v771 = __ROR4__(v771, 8);
                                                        *(v664 - 10) = v767;
                                                        v767 = __ROR4__(v767, 8);
                                                        *(v664 - 15) = v771;
                                                        *(v664 - 11) = v767;
                                                        v658 = __ROR4__(v771, 8);
                                                        v661 = __ROR4__(v767, 8);
                                                        v771 = v658;
                                                        v767 = v661;
                                                        --v666;
                                                      }
                                                      while ( v666 );
                                                      v648 = v772;
                                                      v83 = 0LL;
                                                      v643 = v760;
                                                      v646 = pcchLength;
                                                      v649 = (DirectUI *)v791;
                                                    }
                                                    for ( k = 0LL; k < v646; ++k )
                                                      LOBYTE(v648) = *((_BYTE *)v649 + k) ^ v648;
                                                    if ( (unsigned __int8)v648 == *(_QWORD *)((char *)j + v646) )
                                                    {
                                                      v698 = (int)v781;
                                                      v642 = v649;
                                                      v811 = v649;
                                                      v649 = 0LL;
                                                      v859 = v646;
                                                    }
                                                    else
                                                    {
                                                      v642 = v811;
                                                      v698 = -1073425151;
                                                    }
                                                    if ( v649 )
                                                    {
                                                      DirectUI::HFree(v649, (void *)v648);
                                                      v642 = v811;
                                                      v83 = 0LL;
                                                    }
                                                    if ( v698 >= 0 )
                                                    {
                                                      v802 = v642;
                                                      v642 = 0LL;
                                                      v811 = 0LL;
                                                      v787 = v859;
                                                      goto LABEL_920;
                                                    }
LABEL_919:
                                                    v643 = -1073741823;
LABEL_920:
                                                    if ( v642 )
                                                    {
                                                      v699 = GetProcessHeap();
                                                      HeapFree(v699, 0, v642);
                                                      v83 = 0LL;
                                                      v811 = 0LL;
                                                    }
LABEL_922:
                                                    v482 = v643 | 0x10000000;
                                                    if ( v482 < 0 )
                                                      goto LABEL_959;
                                                    j = v802;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v787 >= 4 )
                                                    {
                                                      LODWORD(v781) = *(_DWORD *)v802;
                                                      v701 = RtlULongLongAdd((unsigned __int64)v802, 4LL, &j);
                                                      if ( v701 < 0 )
                                                        goto LABEL_958;
                                                      v701 = RtlUIntAdd(0, v700, &dwBytes);
                                                      if ( v701 < 0 )
                                                        goto LABEL_958;
                                                      if ( v787 - (unsigned int)dwBytes >= (unsigned int)v702 )
                                                      {
                                                        v703 = *(unsigned int *)j;
                                                        v701 = RtlULongLongAdd((unsigned __int64)j, v702, &j);
                                                        if ( v701 < 0 )
                                                          goto LABEL_958;
                                                        v701 = RtlUIntAdd(dwBytes, v704, &dwBytes);
                                                        if ( v701 < 0 )
                                                          goto LABEL_958;
                                                        if ( v787 - (unsigned int)dwBytes >= (unsigned int)v703 )
                                                        {
                                                          v701 = RtlUIntAdd(dwBytes, v703, &dwBytes);
                                                          if ( v701 < 0 )
                                                            goto LABEL_958;
                                                          v706 = j;
                                                          if ( (unsigned __int64)v787 + v705 >= (unsigned __int64)j
                                                                                              + v703
                                                            && v705 + v787 - v703 - (unsigned __int64)j < 8 )
                                                          {
                                                            v707 = v83;
                                                            v701 = (int)v83;
                                                            v708 = (unsigned int)v83;
                                                            if ( !j )
                                                            {
LABEL_946:
                                                              if ( (_DWORD)v703 )
                                                              {
                                                                v716 = GetProcessHeap();
                                                                v717 = (unsigned int *)HeapAlloc(v716, 8u, v703);
                                                                v83 = 0LL;
                                                                v707 = v717;
                                                                if ( !v717 )
                                                                {
                                                                  v701 = -1073741801;
                                                                  goto LABEL_955;
                                                                }
                                                                v701 = 0;
                                                              }
                                                              if ( v706 )
                                                              {
                                                                memcpy_0(v707, v706, v703);
                                                                v83 = 0LL;
                                                              }
                                                              *((_QWORD *)&v812 + 1) = v707;
                                                              *(_QWORD *)&v812 = __PAIR64__(v703, v708);
LABEL_955:
                                                              if ( v701 < 0 || (_DWORD)v781 == (_DWORD)v812 )
                                                                goto LABEL_958;
                                                              goto LABEL_957;
                                                            }
                                                            v701 = RtlULongLongAdd(
                                                                     (unsigned __int64)j,
                                                                     (unsigned int)v703,
                                                                     &v782);
                                                            if ( v701 < 0 )
                                                              goto LABEL_955;
                                                            v710 = v782;
                                                            if ( (unsigned __int64)v706 < v782 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v701 = RtlULongLongAdd(v709, 4LL, &v782);
                                                                if ( v701 < 0 )
                                                                  break;
                                                                if ( v782 > v712 )
                                                                  goto LABEL_949;
                                                                v713 = RtlUIntAdd(4u, *v711, &v760);
                                                                v701 = v713;
                                                                if ( v713 >= 0 )
                                                                  v715 = v760;
                                                                v829 = v715;
                                                                if ( v713 < 0 )
                                                                  break;
                                                                v701 = RtlULongLongAdd(v714, v715, &pcchLength);
                                                                if ( v701 < 0 )
                                                                  break;
                                                                v709 = pcchLength;
                                                                if ( pcchLength > v710 )
                                                                  goto LABEL_949;
                                                                ++v708;
                                                                if ( pcchLength >= v710 )
                                                                  goto LABEL_944;
                                                              }
                                                              v83 = 0LL;
                                                              goto LABEL_955;
                                                            }
LABEL_944:
                                                            if ( v709 == v710 )
                                                            {
                                                              v83 = 0LL;
                                                              goto LABEL_946;
                                                            }
LABEL_949:
                                                            v701 = -1073741811;
                                                            v83 = 0LL;
LABEL_958:
                                                            v482 = v701 | 0x10000000;
                                                            goto LABEL_959;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_957:
                                                    v701 = -1073741762;
                                                    goto LABEL_958;
                                                  }
                                                  v658 = v658 >> (-8 * v660) << (-8 * v660);
                                                }
                                                else
                                                {
                                                  v661 = 0;
                                                  v767 = 0;
                                                  v658 = 0;
                                                }
                                                v771 = v658;
                                                goto LABEL_905;
                                              }
                                              v606 = 0;
                                              if ( v789 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v618 = 0;
                                                v618[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v618 = v607;
                                                v620 = GetProcessHeap();
                                                v621 = HeapAlloc(v620, 8u, v607);
                                                v83 = 0LL;
                                                if ( !v621 )
                                                {
LABEL_849:
                                                  v606 = -1073741801;
                                                  goto LABEL_861;
                                                }
                                                v619[1] = v621;
                                                memcpy_0(v621, (char *)v789 + 4, v607);
                                                v83 = 0LL;
                                              }
                                              v622 = (const void *)(pcchLength + 4);
                                              if ( pcchLength == -4LL )
                                              {
                                                *((_DWORD *)v619 + 4) = 0;
                                                v619[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v619 + 4) = v610;
                                                v623 = GetProcessHeap();
                                                v624 = HeapAlloc(v623, 8u, v610);
                                                v83 = 0LL;
                                                if ( !v624 )
                                                  goto LABEL_849;
                                                v619[3] = v624;
                                                v606 = 0;
                                                memcpy_0(v624, v622, v610);
                                                v83 = 0LL;
                                              }
                                              v625 = j;
                                              if ( j )
                                              {
                                                *((_DWORD *)v619 + 8) = v615;
                                                v626 = GetProcessHeap();
                                                v627 = HeapAlloc(v626, 8u, v615);
                                                v83 = 0LL;
                                                if ( !v627 )
                                                  goto LABEL_849;
                                                v619[5] = v627;
                                                v606 = 0;
                                                memcpy_0(v627, v625, v615);
                                                v83 = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v619 + 8) = 0;
                                                v619[5] = 0LL;
                                              }
                                              v605 = v619;
                                              v619 = 0LL;
LABEL_861:
                                              if ( v619 )
                                              {
                                                v628 = (void *)v619[1];
                                                if ( v628 )
                                                {
                                                  v629 = GetProcessHeap();
                                                  HeapFree(v629, 0, v628);
                                                  v619[1] = 0LL;
                                                }
                                                v630 = (void *)v619[3];
                                                if ( v630 )
                                                {
                                                  v631 = GetProcessHeap();
                                                  HeapFree(v631, 0, v630);
                                                  v619[3] = 0LL;
                                                }
                                                v632 = (void *)v619[5];
                                                if ( v632 )
                                                {
                                                  v633 = GetProcessHeap();
                                                  HeapFree(v633, 0, v632);
                                                  v619[5] = 0LL;
                                                }
                                                v634 = GetProcessHeap();
                                                HeapFree(v634, 0, v619);
                                                v83 = 0LL;
                                              }
                                              goto LABEL_869;
                                            }
LABEL_827:
                                            v606 = -1073741762;
                                            goto LABEL_880;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v606 = -1073741675;
                          goto LABEL_880;
                        }
                      }
                      else
                      {
LABEL_770:
                        v482 = -1073741811;
                      }
LABEL_771:
                      v83 = 0LL;
                      goto LABEL_772;
                    }
                  }
                }
                goto LABEL_1003;
              }
            }
            goto LABEL_1003;
          }
          v461 = (int *)*((_QWORD *)&v775 + 1);
          v776 = (LPVOID)*((_QWORD *)&v775 + 1);
          if ( (unsigned int)v775 > (unsigned int)v83 )
          {
            while ( (int)RtlUIntAdd(4u, *v461, &v760) >= 0 )
            {
              v846 = v760;
              if ( (int)RtlULongLongAdd(v462, (unsigned int)v760, &v776) < 0 )
                break;
              v461 = (int *)v776;
              if ( v463 + 1 >= (unsigned int)v775 )
                goto LABEL_665;
            }
            goto LABEL_1003;
          }
LABEL_665:
          v464 = RtlULongLongAdd((unsigned __int64)v461, 4LL, &v783);
          if ( v464 >= 0 && (unsigned __int64)(v465 + 3) <= *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          {
            v466 = v783;
            *v465 = 8;
            *v466 = v857;
            LODWORD(v775) = v775 + 1;
            goto LABEL_669;
          }
LABEL_1003:
          v90 = v94;
          goto LABEL_1004;
        }
        v455 = (int *)*((_QWORD *)&v775 + 1);
        v776 = (LPVOID)*((_QWORD *)&v775 + 1);
        if ( (unsigned int)v775 > (unsigned int)v83 )
        {
          while ( (int)RtlUIntAdd(4u, *v455, &v760) >= 0 )
          {
            v845 = v760;
            if ( (int)RtlULongLongAdd(v456, (unsigned int)v760, &v776) < 0 )
              break;
            v455 = (int *)v776;
            if ( v457 + 1 >= (unsigned int)v775 )
              goto LABEL_651;
          }
          goto LABEL_1003;
        }
LABEL_651:
        v458 = RtlULongLongAdd((unsigned __int64)v455, 4LL, &v783);
        if ( v458 < 0 || (unsigned __int64)v459 + v99 + 4 > *((_QWORD *)&v775 + 1) + (unsigned __int64)DWORD1(v775) )
          goto LABEL_1003;
        v460 = v783;
        *v459 = v99;
        memcpy_0(v460, v98, v99);
        LODWORD(v775) = v775 + 1;
        v83 = 0LL;
      }
      else
      {
        v458 = -1073741811;
      }
      if ( v458 < 0 )
        goto LABEL_1003;
      goto LABEL_656;
    }
    v37 = RtlUIntAdd(v36, 2 * ((int)pcchLength + 1), &v760);
    v6 = v37;
    if ( v37 >= 0 )
      v38 = v760;
    v780 = v38;
    if ( v37 < 0 )
      goto LABEL_24;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v6 = v39 | 0x10000000;
    if ( v39 < 0 )
      goto LABEL_24;
    v41 = RtlUIntAdd(v40, v40, &v760);
    v6 = v41;
    if ( v41 >= 0 )
      v42 = v760;
    v780 = v42;
    if ( v41 < 0 )
      goto LABEL_24;
    v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
    v6 = v45 | v43;
    if ( (v45 | v43) < 0 )
      goto LABEL_24;
    v46 = RtlUIntAdd(v44, v44, &v760);
    v6 = v46;
    if ( v46 >= 0 )
      v47 = v760;
    v780 = v47;
    if ( v46 < 0 )
      goto LABEL_24;
    v48 = RtlUIntAdd(dwBytes, v47, &dwBytes);
    v6 = v49 | v48;
    if ( (v49 | v48) < 0 )
      goto LABEL_24;
    DWORD1(v765) = dwBytes;
    v50 = dwBytes;
    v51 = GetProcessHeap();
    v52 = HeapAlloc(v51, 8u, v50);
    v54 = 0LL;
    if ( !v52 )
    {
      v6 = -1073741801;
      goto LABEL_24;
    }
    *((_QWORD *)&v765 + 1) = v52;
    LODWORD(v765) = 0;
    v813 = 0;
    if ( &v813 )
    {
      v6 = RtlULongLongAdd((unsigned __int64)v52, 4LL, &v783);
      if ( v6 >= 0 )
      {
        if ( v55 + 2 > (_DWORD *)((char *)v55 + DWORD1(v765)) )
        {
LABEL_42:
          v6 = -1073741789;
          goto LABEL_24;
        }
        v56 = v783;
        *v55 = v53;
        *v56 = v813;
        LODWORD(v765) = v765 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_24;
    if ( (_DWORD)v12 )
    {
      if ( *((_QWORD *)&v765 + 1) )
      {
        v58 = (int *)*((_QWORD *)&v765 + 1);
        v764 = *((_QWORD *)&v765 + 1);
        if ( (_DWORD)v765 )
        {
          while ( 1 )
          {
            v59 = RtlUIntAdd(4u, *v58, &v760);
            v6 = v59;
            if ( v59 >= 0 )
              v61 = v760;
            v795 = v61;
            if ( v59 < 0 )
              break;
            v6 = RtlULongLongAdd(v60, v61, &v764);
            if ( v6 < 0 )
              break;
            v58 = (int *)v764;
            if ( v62 + 1 >= (unsigned int)v765 )
              goto LABEL_59;
          }
        }
        else
        {
LABEL_59:
          v6 = RtlULongLongAdd((unsigned __int64)v58, 4LL, &v783);
          if ( v6 >= 0 )
          {
            if ( (unsigned __int64)v63 + v12 + 4 > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
              goto LABEL_42;
            v64 = v783;
            *v63 = v12;
            memcpy_0(v64, v11, v12);
            LODWORD(v765) = v765 + 1;
          }
        }
      }
      else
      {
        v57 = RtlUIntAdd(4u, v12, &v760);
        v53 = v795;
        v6 = v57;
        if ( v57 >= 0 )
          v53 = (unsigned int)v760;
        v795 = v53;
        if ( v57 >= 0 )
        {
          v6 = RtlUIntAdd(DWORD1(v765), v53, (_DWORD *)&v765 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v765) = v765 + 1;
            goto LABEL_64;
          }
        }
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_24;
LABEL_64:
    if ( v16 )
    {
      if ( !*((_QWORD *)&v765 + 1) )
      {
        v65 = 4LL;
        v66 = RtlUIntAdd(4u, v16, &v760);
        v53 = v797;
        v6 = v66;
        if ( v66 >= 0 )
          v53 = (unsigned int)v760;
        v797 = v53;
        if ( v66 >= 0 )
        {
          v6 = RtlUIntAdd(DWORD1(v765), v53, (_DWORD *)&v765 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v765) = v765 + 1;
            goto LABEL_85;
          }
        }
LABEL_84:
        if ( v6 < 0 )
          goto LABEL_24;
LABEL_85:
        v850 = v854;
        if ( &v850 )
        {
          if ( *((_QWORD *)&v765 + 1) )
          {
            v76 = (int *)*((_QWORD *)&v765 + 1);
            v764 = *((_QWORD *)&v765 + 1);
            if ( (_DWORD)v765 )
            {
              while ( 1 )
              {
                v77 = RtlUIntAdd(v65, *v76, &v760);
                v6 = v77;
                if ( v77 >= 0 )
                  v79 = v760;
                v798 = v79;
                if ( v77 < 0 )
                  break;
                v6 = RtlULongLongAdd(v78, v79, &v764);
                if ( v6 < 0 )
                  break;
                v76 = (int *)v764;
                if ( v80 + 1 >= (unsigned int)v765 )
                  goto LABEL_98;
              }
            }
            else
            {
LABEL_98:
              v6 = RtlULongLongAdd((unsigned __int64)v76, v65, &v783);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)(v81 + 3) > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                  goto LABEL_42;
                v82 = v783;
                *v81 = 8;
                *v82 = v850;
                LODWORD(v765) = v765 + 1;
              }
            }
          }
          else
          {
            v75 = RtlUIntAdd(v65, 8, &v760);
            v53 = v798;
            v6 = v75;
            if ( v75 >= 0 )
              v53 = (unsigned int)v760;
            v798 = v53;
            if ( v75 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v765), v53, (_DWORD *)&v765 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v765) = v765 + 1;
                goto LABEL_103;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_24;
LABEL_103:
        if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v53, &v764) < 0 )
        {
          v6 = -1073741762;
LABEL_105:
          v7 = v761;
          goto LABEL_106;
        }
        v6 = RtlULongLongAdd(v764, 1LL, &v764);
        if ( v6 >= 0 )
        {
          v115 = 2 * v764;
          if ( L"MobilePCPresentationSettings-EnablePresentationSettings" )
          {
            if ( !v115 )
              goto LABEL_134;
          }
          else if ( v115 )
          {
LABEL_134:
            v6 = -1073741811;
            goto LABEL_135;
          }
          if ( *((_QWORD *)&v765 + 1) )
          {
            v120 = (int *)*((_QWORD *)&v765 + 1);
            v764 = *((_QWORD *)&v765 + 1);
            if ( (_DWORD)v765 )
            {
              while ( 1 )
              {
                v121 = RtlUIntAdd(v65, *v120, &v760);
                v6 = v121;
                if ( v121 >= 0 )
                  v123 = v760;
                v799 = v123;
                if ( v121 < 0 )
                  break;
                v6 = RtlULongLongAdd(v122, v123, &v764);
                if ( v6 < 0 )
                  break;
                v120 = (int *)v764;
                LODWORD(v54) = (_DWORD)v54 + 1;
                if ( (unsigned int)v54 >= (unsigned int)v765 )
                  goto LABEL_156;
              }
              v54 = 0LL;
            }
            else
            {
LABEL_156:
              v54 = 0LL;
              v6 = RtlULongLongAdd((unsigned __int64)v120, v65, &v783);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)v124 + v125 + 4 <= *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                {
                  v126 = v783;
                  *v124 = v125;
                  memcpy_0(v126, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v125);
                  LODWORD(v765) = v765 + 1;
                }
                else
                {
                  v6 = -1073741789;
                }
              }
            }
          }
          else
          {
            v118 = RtlUIntAdd(v65, v115, &v760);
            v119 = v799;
            v6 = v118;
            if ( v118 >= 0 )
              v119 = v760;
            v799 = v119;
            if ( v118 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v765), v119, (_DWORD *)&v765 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v765) = v765 + 1;
                v6 = 0;
              }
            }
          }
        }
LABEL_135:
        if ( v6 < 0 )
          goto LABEL_105;
        v819 = v805;
        if ( &v819 )
        {
          if ( *((_QWORD *)&v765 + 1) )
          {
            v127 = (int *)*((_QWORD *)&v765 + 1);
            v764 = *((_QWORD *)&v765 + 1);
            if ( (_DWORD)v765 )
            {
              while ( 1 )
              {
                v128 = RtlUIntAdd(v65, *v127, &v760);
                v6 = v128;
                if ( v128 >= 0 )
                  v130 = v760;
                v800 = v130;
                if ( v128 < 0 )
                  break;
                v6 = RtlULongLongAdd(v129, v130, &v764);
                if ( v6 < 0 )
                  break;
                v127 = (int *)v764;
                if ( v131 + 1 >= (unsigned int)v765 )
                  goto LABEL_167;
              }
            }
            else
            {
LABEL_167:
              v6 = RtlULongLongAdd((unsigned __int64)v127, v65, &v783);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)(v132 + 2) > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                  goto LABEL_169;
                v133 = v783;
                *v132 = v65;
                *v133 = v819;
                LODWORD(v765) = v765 + 1;
              }
            }
          }
          else
          {
            v116 = RtlUIntAdd(v65, v65, &v760);
            v117 = v800;
            v6 = v116;
            if ( v116 >= 0 )
              v117 = v760;
            v800 = v117;
            if ( v116 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v765), v117, (_DWORD *)&v765 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v765) = v765 + 1;
LABEL_173:
                v826 = v65;
                if ( !&v826 )
                {
                  v6 = -1073741811;
                  goto LABEL_190;
                }
                if ( !*((_QWORD *)&v765 + 1) )
                {
                  v134 = RtlUIntAdd(v65, v65, &v760);
                  v135 = v801;
                  v6 = v134;
                  if ( v134 >= 0 )
                    v135 = v760;
                  v801 = v135;
                  if ( v134 >= 0 )
                  {
                    v6 = RtlUIntAdd(DWORD1(v765), v135, (_DWORD *)&v765 + 1);
                    if ( v6 >= 0 )
                    {
                      LODWORD(v765) = v765 + 1;
                      goto LABEL_191;
                    }
                  }
LABEL_190:
                  if ( v6 < 0 )
                    goto LABEL_105;
LABEL_191:
                  v143 = RtlUIntAdd(v65, v65, &v760);
                  v145 = v784;
                  v6 = v143;
                  if ( v143 >= 0 )
                    v145 = v760;
                  v784 = v145;
                  if ( v143 < 0 )
                    goto LABEL_216;
                  LODWORD(dwBytes) = v145;
                  v146 = RtlUIntAdd(v144, 8, &v760);
                  v148 = v147;
                  v6 = v146;
                  if ( v146 >= 0 )
                    v148 = v760;
                  v784 = v148;
                  if ( v146 < 0 )
                    goto LABEL_216;
                  v6 = RtlUIntAdd(v147, v148, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_216;
                  v149 = RtlUIntAdd(v65, v65, &v760);
                  v6 = v149;
                  if ( v149 >= 0 )
                    v150 = v760;
                  v784 = v150;
                  if ( v149 < 0 )
                    goto LABEL_216;
                  v6 = RtlUIntAdd(dwBytes, v150, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_216;
                  v151 = RtlUIntAdd(v65, v65, &v760);
                  v6 = v151;
                  if ( v151 >= 0 )
                    v152 = v760;
                  v784 = v152;
                  if ( v151 < 0 )
                    goto LABEL_216;
                  v6 = RtlUIntAdd(dwBytes, v152, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_216;
                  v153 = RtlUIntAdd(v65, v65, &v760);
                  v6 = v153;
                  if ( v153 >= 0 )
                    v154 = v760;
                  v784 = v154;
                  if ( v153 < 0 )
                    goto LABEL_216;
                  v6 = RtlUIntAdd(dwBytes, v154, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_216;
                  v155 = RtlUIntAdd(v65, v65, &v760);
                  v6 = v155;
                  if ( v155 >= 0 )
                    v156 = v760;
                  v784 = v156;
                  if ( v155 < 0 )
                  {
LABEL_216:
                    v157 = v903;
                  }
                  else
                  {
                    v6 = RtlUIntAdd(dwBytes, v156, &dwBytes);
                    v157 = v903;
                    if ( v6 >= 0 )
                      v157 = dwBytes;
                  }
                  LODWORD(v781) = v157;
                  if ( v6 < 0 )
                    goto LABEL_105;
                  v158 = 0LL;
                  pcchLength = 0LL;
                  v159 = 0;
                  v827 = 0LL;
                  v802 = 0LL;
                  v160 = 0;
                  LODWORD(dwBytes) = 0;
                  v161 = 0LL;
                  v789 = 0LL;
                  v778 = 0;
                  v803 = 0LL;
                  v776 = 0LL;
                  v788 = 0;
                  v851 = __rdtsc();
                  v785 = 8;
                  v162 = RtlUIntAdd(8u, SDWORD1(v765), &v785);
                  if ( v162 >= 0 )
                  {
                    v163 = (v785 + 7) & 0xFFFFFFF8;
                    if ( v163 >= v785 )
                    {
                      v785 = (v785 + 7) & 0xFFFFFFF8;
                      v164 = v163;
                      v165 = GetProcessHeap();
                      v166 = (char *)HeapAlloc(v165, 8u, v164);
                      v167 = v166;
                      if ( v166 )
                      {
                        v764 = (size_t)v166;
                        *(_DWORD *)v166 = v765;
                        v162 = RtlULongLongAdd((unsigned __int64)v166, 4LL, &v764);
                        if ( v162 >= 0 )
                        {
                          v169 = v764;
                          *(_DWORD *)v764 = DWORD1(v765);
                          v162 = RtlULongLongAdd(v169, v168, &v764);
                          if ( v162 >= 0 )
                          {
                            *(_QWORD *)&v167[v785 - 8] = v851;
                            memcpy_0((void *)v764, *((const void **)&v765 + 1), DWORD1(v765));
                            v159 = v785;
                            v158 = (unsigned __int8 *)v167;
                            pcchLength = (size_t)v167;
                            v167 = 0LL;
                          }
                        }
                        if ( v167 )
                        {
                          v170 = GetProcessHeap();
                          HeapFree(v170, 0, v167);
                        }
                      }
                      else
                      {
                        v162 = -1073741801;
                      }
                      v54 = 0LL;
                    }
                    else
                    {
                      v162 = -1073741675;
                    }
                  }
                  v6 = v162 | 0x10000000;
                  if ( v6 >= 0 )
                  {
                    v882 = 0LL;
                    v171 = 0LL;
                    v866 = 0LL;
                    v867 = 0LL;
                    v868 = 0LL;
                    v839 = 0LL;
                    v865 = 0LL;
                    v764 = 0LL;
                    if ( v158 )
                    {
                      v173 = v159;
                      if ( v159
                        && (v760 = v159 + 8LL,
                            v174 = DirectUI::HAlloc((DirectUI *)v760),
                            v763 = v174,
                            (v175 = v174) != 0LL) )
                      {
                        v176 = 0;
                        for ( m = 0LL; m < v159; ++m )
                          v176 ^= v158[m];
                        v773 = 0;
                        v178 = 0;
                        v179 = -1;
                        v180 = v158;
                        v768 = -1;
                        v181 = v174;
                        v182 = 0;
                        v183 = 0;
                        v184 = v159 & 7;
                        if ( (v159 & 7) != 0 )
                        {
                          v185 = 0;
                          v186 = 56;
                          do
                          {
                            v187 = *v180;
                            if ( v185 >= 4 )
                              v182 |= v187 << v186;
                            else
                              v183 |= v187 << (v186 - 32);
                            ++v180;
                            ++v185;
                            v186 -= 8;
                          }
                          while ( v185 < v184 );
                          v178 = v183 ^ 0xB17A307A;
                          v188 = v182 ^ 0x42F6B18D;
                          v773 = v183 ^ 0xB17A307A;
                          v189 = 0;
                          v768 = v182 ^ 0x42F6B18D;
                          if ( (v159 & 7) != 0 )
                          {
                            do
                            {
                              if ( v189 >= 4 )
                              {
                                v188 = __ROL4__(v188, 8);
                                *v181 = v188;
                              }
                              else
                              {
                                v178 = __ROL4__(v178, 8);
                                *v181 = v178;
                              }
                              ++v181;
                              ++v189;
                            }
                            while ( v189 < v184 );
                            v178 = v773;
                            v188 = v768;
                          }
                          v190 = v184 - 4;
                          if ( v184 - 4 <= 0 )
                          {
                            v179 = 0;
                            v768 = 0;
                            if ( v190 < 0 )
                            {
                              v178 = v178 >> (-8 * v190) << (-8 * v190);
                              v773 = v178;
                            }
                          }
                          else
                          {
                            v179 = v188 >> (8 * (4 - v190)) << (8 * (4 - v190));
                            v768 = v179;
                          }
                        }
                        v191 = (unsigned __int64)v159 >> 3;
                        if ( v173 >> 3 )
                        {
                          v192 = v181 + 7;
                          v193 = v180 + 2;
                          do
                          {
                            v194 = *(v193 - 1) | (*(v193 - 2) << 8);
                            v195 = v193[2] << 8;
                            v196 = *v193;
                            v193 += 8;
                            v197 = *(v193 - 7) | ((v196 | (v194 << 8)) << 8);
                            v198 = *(v193 - 3) | ((*(v193 - 4) | ((*(v193 - 5) | v195) << 8)) << 8);
                            v199 = v198 ^ v179;
                            v200 = v178 ^ v197 ^ (v199 - 19032) ^ 0xC81ECB17;
                            v201 = (__ROR4__(v200, 7) + 45493 * __ROR4__(v178 ^ v197 ^ (v199 - 19032), 15)) ^ v199;
                            v202 = (51991 * __ROR4__(v201 - 1313519016, 9) - __ROR4__(v201, 10)) ^ v200;
                            v203 = (__ROL4__(v202, 5) + 51230 * __ROL4__(v202 ^ 0xCB17, 4)) ^ v201;
                            v204 = (-937506025 - (v203 ^ 0xB1B54A58)) ^ v202;
                            v205 = (45493 * (v204 - 19032) - (v204 >> 6)) ^ v203;
                            v206 = (19032 * (__ROR4__(v205, 15) ^ 0xCB17)) ^ v204;
                            v207 = (51991 * (__ROR4__(~v206, 3) + 51230)) ^ v205;
                            v208 = (v207 + 937486993) ^ v206;
                            v209 = (45493 * (v208 ^ 0xC81E)) ^ __ROR4__(v208, 10) ^ v207;
                            v210 = __ROR4__(v209, 3) ^ (51991 * __ROL4__(v209 ^ 0x4A58, 6)) ^ v208;
                            v211 = (19032 * (__ROR4__(v210, 15) - 51230)) ^ v209;
                            v212 = (v211 >> 15) ^ (19032 * __ROL4__(v211 - 51991, 3)) ^ (v211 >> 1) ^ (19032 * (v211 ^ 0xC81E)) ^ v210;
                            v213 = (45493 * (v212 - 51991) - (v212 >> 13)) ^ v211;
                            v214 = __ROR4__(v213, 11) ^ (51991 * __ROR4__(-1313519016 - v213, 9)) ^ v212;
                            v215 = (v214 + 1313467786) ^ v213;
                            v216 = (19032 * (v215 ^ 0xB1B5) - __ROR4__(v215, 7)) ^ v214;
                            v217 = (45493 * __ROL4__(v216 ^ 0xC81E, 4) - __ROR4__(v216, 16)) ^ v215;
                            v218 = (__ROR4__(v217, 4) + 51991 * __ROR4__(-1313519016 - v217, 10)) ^ v216;
                            v219 = __ROR4__(v218, 9) ^ (51230 * __ROR4__(v218 + 1313519016, 4)) ^ v217;
                            v220 = (19032 * __ROL4__(v219 ^ 0xC81ECB17, 8) - __ROL4__(v219, 2)) ^ v218;
                            v221 = (45493 * __ROR4__(-937506025 - v220, 11) - __ROR4__(v220, 12)) ^ v219;
                            v222 = (v221 >> 8) ^ (51991 * (v221 ^ 0xB1B5)) ^ v220;
                            v773 = v183 ^ v222;
                            v183 = v197;
                            v768 = v182 ^ v222 ^ v221 ^ 0x79AB814F;
                            v182 = v198;
                            *(v192 - 4) = v773;
                            v773 = __ROR4__(v773, 8);
                            *v192 = v768;
                            v192 += 8;
                            v768 = __ROR4__(v768, 8);
                            *(v192 - 13) = v773;
                            v773 = __ROR4__(v773, 8);
                            *(v192 - 9) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v192 - 14) = v773;
                            v773 = __ROR4__(v773, 8);
                            *(v192 - 10) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v192 - 15) = v773;
                            *(v192 - 11) = v768;
                            v178 = __ROR4__(v773, 8);
                            v179 = __ROR4__(v768, 8);
                            v773 = v178;
                            v768 = v179;
                            --v191;
                          }
                          while ( v191 );
                          v171 = (_QWORD *)v764;
                          v175 = (char *)v763;
                        }
                        *(_QWORD *)&v175[v173] = v176;
                        v223 = v760;
                        v865 = v760;
                        v839 = v175;
                        v882 = &qword_1806BB098;
                        v866 = 8LL;
                        v868 = 160LL;
                        v867 = xmmword_1806BAFF0;
                        v224 = GetProcessHeap();
                        v225 = HeapAlloc(v224, 8u, 0x30uLL);
                        v226 = v225;
                        if ( v225 )
                        {
                          *v225 = v223;
                          v227 = GetProcessHeap();
                          v228 = HeapAlloc(v227, 8u, v223);
                          if ( !v228 )
                            goto LABEL_259;
                          *((_QWORD *)v226 + 1) = v228;
                          memcpy_0(v228, v175, v223);
                          v226[4] = 160;
                          v229 = GetProcessHeap();
                          v230 = HeapAlloc(v229, 8u, 0xA0uLL);
                          if ( !v230 )
                            goto LABEL_259;
                          *((_QWORD *)v226 + 3) = v230;
                          *v230 = xmmword_1806BAFF0[0];
                          v230[1] = xmmword_1806BAFF0[1];
                          v230[2] = xmmword_1806BAFF0[2];
                          v230[3] = xmmword_1806BAFF0[3];
                          v230[4] = xmmword_1806BAFF0[4];
                          v230[5] = xmmword_1806BAFF0[5];
                          v230[6] = xmmword_1806BAFF0[6];
                          v230[7] = xmmword_1806BAFF0[7];
                          v230[8] = xmmword_1806BAFF0[8];
                          v230[9] = xmmword_1806BAFF0[9];
                          v226[8] = 8;
                          v231 = GetProcessHeap();
                          v232 = HeapAlloc(v231, 8u, 8uLL);
                          if ( v232 )
                          {
                            *((_QWORD *)v226 + 5) = v232;
                            v171 = v226;
                            *v232 = qword_1806BB098;
                            v172 = 0;
                            v226 = 0LL;
                          }
                          else
                          {
LABEL_259:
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
                          }
                        }
                        else
                        {
                          v172 = -1073741801;
                        }
                        if ( v172 >= 0 )
                        {
                          v827 = v171;
                          v171 = 0LL;
                        }
                        v161 = (unsigned int *)v789;
                      }
                      else
                      {
                        v172 = -1073741823;
                      }
                      v54 = v839;
                      if ( v839 )
                      {
                        v240 = GetProcessHeap();
                        HeapFree(v240, 0, v54);
                        v54 = 0LL;
                        v839 = 0LL;
                      }
                      if ( v171 )
                      {
                        v241 = (void *)v171[1];
                        if ( v241 )
                        {
                          v242 = GetProcessHeap();
                          HeapFree(v242, 0, v241);
                          v171[1] = 0LL;
                        }
                        v243 = (void *)v171[3];
                        if ( v243 )
                        {
                          v244 = GetProcessHeap();
                          HeapFree(v244, 0, v243);
                          v171[3] = 0LL;
                        }
                        v54 = (void *)v171[5];
                        if ( v54 )
                        {
                          v245 = GetProcessHeap();
                          HeapFree(v245, 0, v54);
                          v54 = 0LL;
                          v171[5] = 0LL;
                        }
                        v246 = GetProcessHeap();
                        HeapFree(v246, 0, v171);
                      }
                      v160 = dwBytes;
                    }
                    else
                    {
                      v172 = -1073741811;
                    }
                    v6 = v172 | 0x10000000;
                    if ( v6 >= 0 )
                    {
                      v247 = (const void **)v827;
                      LODWORD(dwBytes) = 4;
                      v248 = RtlUIntAdd(4u, *(_DWORD *)v827, &dwBytes);
                      if ( v248 < 0
                        || (v248 = RtlUIntAdd(dwBytes, 4, &dwBytes), v248 < 0)
                        || (v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 4), &dwBytes), v248 < 0)
                        || (v248 = RtlUIntAdd(dwBytes, 4, &dwBytes), v248 < 0) )
                      {
                        v249 = v794;
                      }
                      else
                      {
                        v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 8), &dwBytes);
                        v249 = v794;
                        if ( v248 >= 0 )
                          v249 = dwBytes;
                        v794 = v249;
                      }
                      if ( v248 >= 0 )
                      {
                        v250 = v249;
                        v251 = GetProcessHeap();
                        v252 = HeapAlloc(v251, 8u, v250);
                        v253 = v252;
                        if ( v252 )
                        {
                          v760 = (SIZE_T)v252;
                          *v252 = *(_DWORD *)v247;
                          v248 = RtlULongLongAdd((unsigned __int64)v252, 4LL, &v760);
                          if ( v248 >= 0 )
                          {
                            memcpy_0((void *)v760, v247[1], *(unsigned int *)v247);
                            v248 = RtlULongLongAdd(v760, *(unsigned int *)v247, &v760);
                            if ( v248 >= 0 )
                            {
                              v254 = v760;
                              *(_DWORD *)v760 = *((_DWORD *)v247 + 4);
                              v248 = RtlULongLongAdd(v254, 4LL, &v760);
                              if ( v248 >= 0 )
                              {
                                memcpy_0((void *)v760, v247[3], *((unsigned int *)v247 + 4));
                                v248 = RtlULongLongAdd(v760, *((unsigned int *)v247 + 4), &v760);
                                if ( v248 >= 0 )
                                {
                                  v255 = v760;
                                  *(_DWORD *)v760 = *((_DWORD *)v247 + 8);
                                  v248 = RtlULongLongAdd(v255, 4LL, &v760);
                                  if ( v248 >= 0 )
                                  {
                                    memcpy_0((void *)v760, v247[5], *((unsigned int *)v247 + 8));
                                    v248 = RtlULongLongAdd(v760, *((unsigned int *)v247 + 8), &v760);
                                    if ( v248 >= 0 )
                                    {
                                      v160 = v794;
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
                            v256 = GetProcessHeap();
                            HeapFree(v256, 0, v253);
                          }
                        }
                        else
                        {
                          v248 = -1073741801;
                        }
                        v54 = 0LL;
                      }
                      v6 = v248 | 0x10000000;
                      if ( v6 >= 0 )
                      {
                        v869 = v54;
                        v831 = (int)v54;
                        v870 = v54;
                        v832 = (int)v54;
                        v804 = 8;
                        v257 = RtlUIntAdd(8u, (int)v781, &v804);
                        v6 = v257 | 0x10000000;
                        if ( v257 < 0 )
                        {
                          LODWORD(v260) = 0;
                        }
                        else
                        {
                          v259 = (v804 + 7) & 0xFFFFFFF8;
                          if ( v259 >= v804 )
                          {
                            v814 = (v804 + 7) & 0xFFFFFFF8;
                            v261 = RtlUIntAdd(v259, v258, &v814);
                            v262 = v815;
                            LODWORD(v260) = 0;
                            v6 = v261;
                            if ( v261 >= 0 )
                              v262 = v814;
                            v815 = v262;
                          }
                          else
                          {
                            v6 = -1073741675;
                            LODWORD(v260) = 0;
                          }
                          if ( v6 < 0 )
                            goto LABEL_505;
                          if ( !*((_QWORD *)&v765 + 1) || (unsigned int)v765 <= 1 )
                            goto LABEL_317;
                          v263 = (unsigned int *)*((_QWORD *)&v765 + 1);
                          v763 = (void *)*((_QWORD *)&v765 + 1);
                          while ( 1 )
                          {
                            v264 = *v263;
                            v6 = RtlULongLongAdd((unsigned __int64)v263, 4LL, &v763);
                            if ( v6 < 0 )
                              break;
                            v6 = RtlULongLongAdd((unsigned __int64)v763, v264, &v763);
                            if ( v6 < 0 )
                              break;
                            v263 = (unsigned int *)v763;
                            if ( v265 != -1 )
                            {
                              v6 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                              if ( v6 >= 0 )
                              {
                                v267 = v763;
                                v831 = v266;
                                if ( !v266 )
                                  v267 = 0LL;
                                v869 = v267;
                              }
                              break;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_505;
                          if ( (unsigned int)v765 > 2 )
                          {
                            v268 = (unsigned int *)*((_QWORD *)&v765 + 1);
                            v763 = (void *)*((_QWORD *)&v765 + 1);
                            while ( 1 )
                            {
                              v269 = *v268;
                              v6 = RtlULongLongAdd((unsigned __int64)v268, 4LL, &v763);
                              if ( v6 < 0 )
                                break;
                              v6 = RtlULongLongAdd((unsigned __int64)v763, v269, &v763);
                              if ( v6 < 0 )
                                break;
                              v268 = (unsigned int *)v763;
                              if ( (unsigned int)(v271 + 1) >= 2 )
                              {
                                v6 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                                if ( v6 >= 0 )
                                {
                                  v273 = v763;
                                  LODWORD(v54) = v272;
                                  if ( !v272 )
                                    v273 = 0LL;
                                  v832 = v272;
                                  v870 = v273;
                                }
                                break;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_505;
                            LODWORD(dwBytes) = 4;
                            v6 = RtlUIntAdd(4u, v270, &dwBytes);
                            if ( v6 < 0
                              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0)
                              || (v6 = RtlUIntAdd(dwBytes, v274, &dwBytes), v6 < 0)
                              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                            {
                              v275 = v816;
                            }
                            else
                            {
                              v6 = RtlUIntAdd(dwBytes, (int)v54, &dwBytes);
                              v275 = v816;
                              if ( v6 >= 0 )
                                v275 = dwBytes;
                              v816 = v275;
                            }
                            if ( v6 < 0 )
                              goto LABEL_505;
                            if ( v275 > 0x400000 )
                            {
                              v6 = -2147418113;
                              goto LABEL_505;
                            }
                            v778 = v275;
                          }
                          else
                          {
LABEL_317:
                            v6 = -1073741811;
                          }
                        }
                        if ( v6 >= 0 )
                        {
                          v276 = v778;
                          v277 = 0;
                          v278 = GetProcessHeap();
                          v279 = (unsigned int *)HeapAlloc(v278, 8u, v276);
                          if ( v279 )
                          {
                            v161 = v279;
                            v789 = v279;
                          }
                          else
                          {
                            v277 = -1073741801;
                          }
                          v6 = v277 | 0x10000000;
                          if ( v6 >= 0 )
                          {
                            if ( !v802 || !v161 )
                            {
                              v6 = -2147024809;
                              goto LABEL_505;
                            }
                            v897[0] = v802;
                            v899 = v778;
                            v898 = v160;
                            v897[1] = v161;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (v282 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v283 = ((__int64 (__fastcall *)(__int64, _QWORD *))v282)(134LL, v897);
                              v281 = v778;
                              v6 = v283 | 0x10000000;
                              if ( v283 >= 0 )
                                v281 = v899;
                              v778 = v281;
                            }
                            else
                            {
                              v280 = GetLastError();
                              v6 = v280;
                              if ( v280 > 0 )
                                v6 = (unsigned __int16)v280 | 0x80070000;
                              if ( v6 >= 0 )
                                v6 = -2147467259;
                              v281 = v778;
                            }
                            if ( v6 == -805306333 )
                            {
                              v6 = -2147024774;
                              goto LABEL_505;
                            }
                            if ( v6 >= 0 )
                            {
                              v284 = 0LL;
                              if ( v281 < 4 )
                              {
                                v285 = -1073741762;
                                goto LABEL_429;
                              }
                              v286 = *v161;
                              v260 = (char *)(v161 + 1);
                              if ( v161 + 1 < v161 )
                                goto LABEL_427;
                              if ( v281 - 4 < (unsigned int)v286 )
                              {
LABEL_376:
                                v285 = -1073741762;
LABEL_428:
                                LODWORD(v260) = 0;
                                goto LABEL_429;
                              }
                              v287 = (unsigned int *)&v260[v286];
                              if ( &v260[v286] < v260 || (unsigned int)(v286 + 4) < 4 )
                                goto LABEL_427;
                              if ( v281 - ((_DWORD)v286 + 4) < 4 )
                                goto LABEL_376;
                              v288 = *v287;
                              v289 = v287 + 1;
                              v763 = v287 + 1;
                              if ( v287 + 1 < v287 )
                                goto LABEL_427;
                              v290 = v286 + 8;
                              if ( (int)v286 + 8 < (unsigned int)(v286 + 4) )
                                goto LABEL_427;
                              if ( v281 - v290 < (unsigned int)v288 )
                                goto LABEL_376;
                              v291 = (unsigned int *)((char *)v289 + v288);
                              if ( (unsigned int *)((char *)v289 + v288) < v289 )
                                goto LABEL_427;
                              v292 = v288 + v290;
                              if ( (unsigned int)v288 + v290 < v290 )
                                goto LABEL_427;
                              if ( v281 - v292 < 4 )
                                goto LABEL_376;
                              v293 = *v291;
                              v781 = v291 + 1;
                              if ( v291 + 1 < v291 )
                                goto LABEL_427;
                              v294 = v292 + 4;
                              if ( v292 + 4 < v292 )
                                goto LABEL_427;
                              if ( v281 - v294 < (unsigned int)v293 )
                                goto LABEL_376;
                              if ( (unsigned int)v293 + v294 < v294 )
                              {
LABEL_427:
                                v285 = -1073741675;
                                goto LABEL_428;
                              }
                              if ( v281 != (_DWORD)v293 + v294 || (unsigned int)(v286 + v293 + v288) + 12LL != v281 )
                                goto LABEL_376;
                              v295 = GetProcessHeap();
                              v296 = HeapAlloc(v295, 8u, 0x30uLL);
                              if ( !v296 )
                              {
                                v285 = -1073741801;
                                LODWORD(v260) = 0;
LABEL_417:
                                if ( v285 >= 0 )
                                {
                                  v803 = v284;
                                  v284 = 0LL;
                                }
                                if ( v284 )
                                {
                                  v312 = (void *)v284[1];
                                  if ( v312 )
                                  {
                                    v313 = GetProcessHeap();
                                    HeapFree(v313, 0, v312);
                                    v284[1] = 0LL;
                                  }
                                  v314 = (void *)v284[3];
                                  if ( v314 )
                                  {
                                    v315 = GetProcessHeap();
                                    HeapFree(v315, 0, v314);
                                    v284[3] = 0LL;
                                  }
                                  v316 = (void *)v284[5];
                                  if ( v316 )
                                  {
                                    v317 = GetProcessHeap();
                                    HeapFree(v317, 0, v316);
                                    v284[5] = 0LL;
                                  }
                                  v318 = GetProcessHeap();
                                  HeapFree(v318, 0, v284);
                                }
LABEL_429:
                                v6 = v285 | 0x10000000;
                                if ( v6 < 0 )
                                  goto LABEL_505;
                                v810 = 0LL;
                                v319 = 0;
                                v852 = 0LL;
                                if ( !v803
                                  || (v320 = (unsigned __int8 *)*((_QWORD *)v803 + 1), (v781 = v320) == 0LL)
                                  || !*(_DWORD *)v803 )
                                {
                                  v319 = -1073741811;
                                  goto LABEL_470;
                                }
                                v321 = *(unsigned int *)v803 - 8LL;
                                v764 = v321;
                                v322 = DirectUI::HAlloc((DirectUI *)v321);
                                v763 = v322;
                                v324 = (DirectUI *)v322;
                                if ( !v322 )
                                {
                                  v371 = v810;
                                  goto LABEL_467;
                                }
                                LOBYTE(v323) = 0;
                                v325 = v320;
                                v326 = v322;
                                v327 = v321 & 7;
                                if ( (v321 & 7) != 0 )
                                {
                                  v766 = -1;
                                  v770 = 0;
                                  v328 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v329 = 0;
                                  v330 = 56;
                                  do
                                  {
                                    v331 = *v325;
                                    if ( v329 >= 4 )
                                      LODWORD(v260) = (v331 << v330) | (unsigned int)v260;
                                    else
                                      v328 |= v331 << (v330 - 32);
                                    ++v325;
                                    ++v329;
                                    v330 -= 8;
                                  }
                                  while ( v329 < v327 );
                                  LODWORD(dwBytes) = v328;
                                  v332 = 0;
                                  v333 = v328 ^ 0x92F65A5;
                                  v334 = (unsigned int)v260 ^ 0x699A899C;
                                  v770 = v333;
                                  v766 = (unsigned int)v260 ^ 0x699A899C;
                                  if ( (v321 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v332 >= 4 )
                                      {
                                        v334 = __ROL4__(v334, 8);
                                        *v326 = v334;
                                      }
                                      else
                                      {
                                        v333 = __ROL4__(v333, 8);
                                        *v326 = v333;
                                      }
                                      ++v326;
                                      ++v332;
                                    }
                                    while ( v332 < v327 );
                                    v333 = v770;
                                    v334 = v766;
                                  }
                                  v335 = v327 - 4;
                                  if ( v327 - 4 > 0 )
                                  {
                                    v336 = v334 >> (8 * (4 - v335)) << (8 * (4 - v335));
                                    v766 = v336;
                                    goto LABEL_453;
                                  }
                                  v766 = 0;
                                  v336 = 0;
                                  if ( v335 >= 0 )
                                  {
LABEL_453:
                                    v337 = v321 >> 3;
                                    if ( v321 >> 3 )
                                    {
                                      LODWORD(v323) = dwBytes;
                                      v338 = v326 + 7;
                                      v339 = v325 + 2;
                                      do
                                      {
                                        v340 = *(v339 - 1) | (*(v339 - 2) << 8);
                                        v341 = v339[2] << 8;
                                        v342 = *v339;
                                        v339 += 8;
                                        v343 = *(v339 - 7) | ((v342 | (v340 << 8)) << 8);
                                        v344 = v343 ^ v333;
                                        v345 = *(v339 - 3) | ((*(v339 - 4) | ((*(v339 - 5) | v341) << 8)) << 8);
                                        v346 = v344 ^ v345 ^ v336 ^ 0xAC987321;
                                        v347 = (__ROL4__(v346, 10) + 4991 * __ROL4__(v346 + 1419157410, 5)) ^ v344;
                                        v348 = (43881 * __ROR4__(v347 + 133239679, 9) - __ROL4__(v347, 2)) ^ v346;
                                        v349 = (24670 * (v348 - 4991) - (v348 >> 13)) ^ v347;
                                        v350 = (2033 * __ROL4__(v349 ^ 0xAB69, 6) - __ROL4__(v349, 2)) ^ v348;
                                        v351 = (133239679 - (v350 ^ 0xAB69605E)) ^ v349;
                                        v352 = (43881 * (v351 ^ 0x137F)) ^ __ROR4__(v351, 6) ^ v350;
                                        v353 = (__ROL4__(v352, 2) + 24670 * __ROR4__(v352 + 133239679, 15)) ^ v351;
                                        v354 = (2033 * __ROR4__(v353 + 1419157410, 14) - __ROL4__(v353, 8)) ^ v352;
                                        v355 = __ROR4__(v354, 10) ^ (4991 * __ROR4__(v354 ^ 0xAB69605E, 12)) ^ v353;
                                        v356 = (v355 >> 10) ^ (43881 * (v355 ^ 0x7F1)) ^ v354;
                                        v357 = (2033 * (__ROR4__(~v356, 5) + 24670)) ^ v355;
                                        v358 = v356 ^ (v357 - 2033) ^ 0xAB69605E;
                                        v359 = ((v358 >> 2) + 4991 * __ROL4__(v356 ^ (v357 - 2033) ^ 0xAB6967AF, 2)) ^ v357;
                                        v360 = (__ROL4__(v359, 7) + 43881 * __ROR4__(v359 - 133239679, 6)) ^ v358;
                                        v361 = (24670 * (v360 ^ 0x137F) + __ROR4__(v360, 9)) ^ v359;
                                        v362 = (__ROL4__(v361, 7) + 2033 * __ROL4__(v361 ^ 0xAB69, 5)) ^ v360;
                                        v363 = v361 ^ v362 ^ 0xAC987321;
                                        v364 = (4991 * (__ROR4__(v363, 3) - 43881)) ^ v362;
                                        v365 = (24670 * __ROR4__(v364 - 133239679, 1) - __ROR4__(v364, 6)) ^ v363;
                                        v366 = (__ROL4__(v365, 14) + 2033 * __ROL4__(v365 - 1419157410, 3)) ^ v364;
                                        v367 = (4991 * __ROL4__(v366 - 1419157410, 15) - __ROR4__(v366, 14)) ^ v365;
                                        v368 = (v367 >> 3) ^ (43881 * (v367 ^ 0x605E)) ^ v366;
                                        v766 = (unsigned int)v260 ^ v368;
                                        LODWORD(v260) = v345;
                                        v369 = (unsigned int)v323 ^ __ROL4__(v368, 2) ^ (24670
                                                                                       * __ROL4__(v368 ^ 0x7F1137F, 4));
                                        v323 = (void *)v343;
                                        v770 = v369 ^ v367;
                                        *(v338 - 4) = v369 ^ v367;
                                        v770 = __ROR4__(v770, 8);
                                        *v338 = v766;
                                        v338 += 8;
                                        v766 = __ROR4__(v766, 8);
                                        *(v338 - 13) = v770;
                                        v770 = __ROR4__(v770, 8);
                                        *(v338 - 9) = v766;
                                        v766 = __ROR4__(v766, 8);
                                        *(v338 - 14) = v770;
                                        v770 = __ROR4__(v770, 8);
                                        *(v338 - 10) = v766;
                                        v766 = __ROR4__(v766, 8);
                                        *(v338 - 15) = v770;
                                        *(v338 - 11) = v766;
                                        v333 = __ROR4__(v770, 8);
                                        v336 = __ROR4__(v766, 8);
                                        v770 = v333;
                                        v766 = v336;
                                        --v337;
                                      }
                                      while ( v337 );
                                      v321 = v764;
                                      LOBYTE(v323) = 0;
                                      v324 = (DirectUI *)v763;
                                    }
                                    for ( n = 0LL; n < v321; ++n )
                                      LOBYTE(v323) = *((_BYTE *)v324 + n) ^ (unsigned __int8)v323;
                                    if ( (unsigned __int8)v323 == *(_QWORD *)((char *)v781 + v321) )
                                    {
                                      v371 = v324;
                                      v852 = v321;
                                      v810 = v324;
                                      v324 = 0LL;
                                      v372 = 0;
                                    }
                                    else
                                    {
                                      v371 = v810;
                                      v372 = -1073425151;
                                    }
                                    if ( v324 )
                                    {
                                      DirectUI::HFree(v324, v323);
                                      v371 = v810;
                                    }
                                    if ( v372 >= 0 )
                                    {
                                      v776 = v371;
                                      v371 = 0LL;
                                      v810 = 0LL;
                                      v788 = v852;
                                      goto LABEL_468;
                                    }
LABEL_467:
                                    v319 = -1073741823;
LABEL_468:
                                    if ( v371 )
                                    {
                                      v373 = GetProcessHeap();
                                      HeapFree(v373, 0, v371);
                                      v810 = 0LL;
                                    }
LABEL_470:
                                    v6 = v319 | 0x10000000;
                                    if ( v6 < 0 )
                                      goto LABEL_505;
                                    LODWORD(dwBytes) = 0;
                                    v764 = (size_t)v776;
                                    if ( v788 >= 4 )
                                    {
                                      v374 = *(_DWORD *)v776;
                                      v376 = RtlULongLongAdd((unsigned __int64)v776, 4LL, &v764);
                                      if ( v376 < 0 )
                                        goto LABEL_504;
                                      v376 = RtlUIntAdd(0, v375, &dwBytes);
                                      if ( v376 < 0 )
                                        goto LABEL_504;
                                      if ( v788 - (unsigned int)dwBytes >= v378 )
                                      {
                                        v379 = *(unsigned int *)v764;
                                        v376 = RtlULongLongAdd(v764, v377, &v764);
                                        if ( v376 < 0 )
                                          goto LABEL_504;
                                        v376 = RtlUIntAdd(dwBytes, v380, &dwBytes);
                                        if ( v376 < 0 )
                                          goto LABEL_504;
                                        if ( v788 - (unsigned int)dwBytes >= (unsigned int)v379 )
                                        {
                                          v376 = RtlUIntAdd(dwBytes, v379, &dwBytes);
                                          if ( v376 < 0 )
                                            goto LABEL_504;
                                          v383 = (const void *)v764;
                                          if ( (unsigned __int64)v788 + v381 >= v379 + v764
                                            && v381 + v788 - v379 - v764 < 8 )
                                          {
                                            v384 = v382;
                                            v376 = v382;
                                            v385 = v382;
                                            if ( !v764 )
                                              goto LABEL_493;
                                            v376 = RtlULongLongAdd(v764, (unsigned int)v379, &v764);
                                            if ( v376 < 0 )
                                              goto LABEL_501;
                                            v387 = v764;
                                            if ( (unsigned __int64)v383 < v764 )
                                            {
                                              do
                                              {
                                                v376 = RtlULongLongAdd((unsigned __int64)v386, 4LL, &v764);
                                                if ( v376 < 0 )
                                                  goto LABEL_504;
                                                if ( v764 > v389 )
                                                  goto LABEL_496;
                                                v390 = RtlUIntAdd(4u, *v388, &v760);
                                                v376 = v390;
                                                if ( v390 >= 0 )
                                                  v392 = v760;
                                                v833 = v392;
                                                if ( v390 < 0 )
                                                  goto LABEL_504;
                                                v376 = RtlULongLongAdd(v391, v392, &v763);
                                                if ( v376 < 0 )
                                                  goto LABEL_504;
                                                v386 = v763;
                                                if ( (unsigned __int64)v763 > v387 )
                                                  goto LABEL_496;
                                                ++v385;
                                              }
                                              while ( (unsigned __int64)v763 < v387 );
                                            }
                                            if ( v386 == (void *)v387 )
                                            {
LABEL_493:
                                              if ( (_DWORD)v379 )
                                              {
                                                v393 = GetProcessHeap();
                                                v384 = (unsigned __int64)HeapAlloc(v393, 8u, v379);
                                                if ( !v384 )
                                                {
                                                  v376 = -1073741801;
                                                  goto LABEL_501;
                                                }
                                                v376 = 0;
                                              }
                                              if ( v383 )
                                                memcpy_0((void *)v384, v383, v379);
                                              *((_QWORD *)&v790 + 1) = v384;
                                              *(_QWORD *)&v790 = __PAIR64__(v379, v385);
LABEL_501:
                                              if ( v376 < 0 || v374 == (_DWORD)v790 )
                                                goto LABEL_504;
                                              goto LABEL_503;
                                            }
LABEL_496:
                                            v376 = -1073741811;
LABEL_504:
                                            v6 = v376 | 0x10000000;
                                            goto LABEL_505;
                                          }
                                        }
                                      }
                                    }
LABEL_503:
                                    v376 = -1073741762;
                                    goto LABEL_504;
                                  }
                                  v333 = v333 >> (-8 * v335) << (-8 * v335);
                                }
                                else
                                {
                                  LODWORD(dwBytes) = 0;
                                  LODWORD(v260) = -1;
                                  v336 = 0;
                                  v766 = 0;
                                  v333 = 0;
                                }
                                v770 = v333;
                                goto LABEL_453;
                              }
                              v285 = 0;
                              if ( v260 )
                              {
                                *(_DWORD *)v296 = v286;
                                v297 = GetProcessHeap();
                                v298 = HeapAlloc(v297, 8u, v286);
                                if ( !v298 )
                                {
                                  v285 = -1073741801;
                                  LODWORD(v260) = 0;
                                  goto LABEL_409;
                                }
                                v296[1] = v298;
                                memcpy_0(v298, v260, v286);
                                LODWORD(v260) = 0;
                              }
                              else
                              {
                                *(_DWORD *)v296 = 0;
                                v296[1] = 0LL;
                              }
                              v299 = v763;
                              if ( v763 )
                              {
                                *((_DWORD *)v296 + 4) = v288;
                                v300 = GetProcessHeap();
                                v301 = HeapAlloc(v300, 8u, v288);
                                if ( !v301 )
                                {
LABEL_401:
                                  v285 = -1073741801;
                                  goto LABEL_409;
                                }
                                v296[3] = v301;
                                v285 = 0;
                                memcpy_0(v301, v299, v288);
                              }
                              else
                              {
                                *((_DWORD *)v296 + 4) = 0;
                                v296[3] = 0LL;
                              }
                              v302 = v781;
                              if ( v781 )
                              {
                                *((_DWORD *)v296 + 8) = v293;
                                v303 = GetProcessHeap();
                                v304 = HeapAlloc(v303, 8u, v293);
                                if ( !v304 )
                                  goto LABEL_401;
                                v296[5] = v304;
                                v285 = 0;
                                memcpy_0(v304, v302, v293);
                              }
                              else
                              {
                                *((_DWORD *)v296 + 8) = 0;
                                v296[5] = 0LL;
                              }
                              v284 = v296;
                              v296 = 0LL;
LABEL_409:
                              if ( v296 )
                              {
                                v305 = (void *)v296[1];
                                if ( v305 )
                                {
                                  v306 = GetProcessHeap();
                                  HeapFree(v306, 0, v305);
                                  v296[1] = 0LL;
                                }
                                v307 = (void *)v296[3];
                                if ( v307 )
                                {
                                  v308 = GetProcessHeap();
                                  HeapFree(v308, 0, v307);
                                  v296[3] = 0LL;
                                }
                                v309 = (void *)v296[5];
                                if ( v309 )
                                {
                                  v310 = GetProcessHeap();
                                  HeapFree(v310, 0, v309);
                                  v296[5] = 0LL;
                                }
                                v311 = GetProcessHeap();
                                HeapFree(v311, 0, v296);
                              }
                              goto LABEL_417;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_505:
                  v394 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v395 = GetProcessHeap();
                    HeapFree(v395, 0, v394);
                  }
                  v396 = v827;
                  if ( v827 )
                  {
                    v397 = (void *)*((_QWORD *)v827 + 1);
                    if ( v397 )
                    {
                      v398 = GetProcessHeap();
                      HeapFree(v398, 0, v397);
                      v396[1] = 0LL;
                    }
                    v399 = (void *)v396[3];
                    if ( v399 )
                    {
                      v400 = GetProcessHeap();
                      HeapFree(v400, 0, v399);
                      v396[3] = 0LL;
                    }
                    v401 = (void *)v396[5];
                    if ( v401 )
                    {
                      v402 = GetProcessHeap();
                      HeapFree(v402, 0, v401);
                      v396[5] = 0LL;
                    }
                    v403 = GetProcessHeap();
                    HeapFree(v403, 0, v396);
                    v827 = 0LL;
                  }
                  v404 = v802;
                  if ( v802 )
                  {
                    v405 = GetProcessHeap();
                    HeapFree(v405, 0, v404);
                  }
                  v406 = v789;
                  if ( v789 )
                  {
                    v407 = GetProcessHeap();
                    HeapFree(v407, 0, v406);
                  }
                  v408 = v803;
                  if ( v803 )
                  {
                    v409 = (void *)*((_QWORD *)v803 + 1);
                    if ( v409 )
                    {
                      v410 = GetProcessHeap();
                      HeapFree(v410, 0, v409);
                      v408[1] = 0LL;
                    }
                    v411 = (void *)v408[3];
                    if ( v411 )
                    {
                      v412 = GetProcessHeap();
                      HeapFree(v412, 0, v411);
                      v408[3] = 0LL;
                    }
                    v413 = (void *)v408[5];
                    if ( v413 )
                    {
                      v414 = GetProcessHeap();
                      HeapFree(v414, 0, v413);
                      v408[5] = 0LL;
                    }
                    v415 = GetProcessHeap();
                    HeapFree(v415, 0, v408);
                  }
                  v416 = v776;
                  if ( v776 )
                  {
                    v417 = GetProcessHeap();
                    HeapFree(v417, 0, v416);
                  }
                  if ( v6 < 0 )
                    goto LABEL_532;
                  if ( !(_DWORD)v790 )
                  {
LABEL_531:
                    v6 = -1073425151;
LABEL_532:
                    v8 = j;
                    goto LABEL_105;
                  }
                  if ( *((_QWORD *)&v790 + 1) )
                  {
                    pcchLength = *((_QWORD *)&v790 + 1);
                    v6 = RtlULongLongAdd(*((unsigned __int64 *)&v790 + 1), 4LL, &pcchLength);
                    if ( v6 < 0 )
                    {
                      v418 = v834;
                      v419 = v872;
                    }
                    else
                    {
                      v419 = (int *)pcchLength;
                      v834 = v418;
                      if ( !v418 )
                        v419 = 0LL;
                      v872 = v419;
                    }
                    if ( v6 < 0 )
                      goto LABEL_532;
                    if ( v418 != 4 )
                      goto LABEL_542;
                    v793 = *v419;
                  }
                  else
                  {
                    v6 = -1073741811;
                  }
                  if ( v6 < 0 )
                    goto LABEL_532;
                  v6 = v793;
                  if ( v793 == -805306333 )
                    v6 = -2147024774;
                  v793 = v6;
                  if ( v6 != -2147024774 && v6 < 0 )
                    goto LABEL_532;
                  if ( (_DWORD)v790 != 6 )
                    goto LABEL_531;
                  if ( *((_QWORD *)&v790 + 1) )
                  {
                    v420 = (void *)*((_QWORD *)&v790 + 1);
                    v763 = (void *)*((_QWORD *)&v790 + 1);
                    do
                    {
                      v6 = RtlULongLongAdd((unsigned __int64)v420, 4LL, &v763);
                      if ( v6 < 0 )
                        goto LABEL_560;
                      v6 = RtlULongLongAdd((unsigned __int64)v763, v421, &v763);
                      if ( v6 < 0 )
                        goto LABEL_560;
                      v420 = v763;
                    }
                    while ( v422 == -1 );
                    v6 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                    if ( v6 < 0 )
                    {
LABEL_560:
                      v423 = v835;
                      v424 = v873;
                      goto LABEL_561;
                    }
                    v424 = v763;
                    v835 = v423;
                    if ( !v423 )
                      v424 = 0LL;
                    v873 = v424;
LABEL_561:
                    if ( v6 < 0 )
                      goto LABEL_532;
                    if ( v423 != 8 )
                      goto LABEL_542;
                    v878 = *v424;
                  }
                  else
                  {
                    v6 = -1073741811;
                  }
                  if ( v6 < 0 )
                    goto LABEL_532;
                  if ( *((_QWORD *)&v790 + 1) )
                  {
                    v425 = (void *)*((_QWORD *)&v790 + 1);
                    v763 = (void *)*((_QWORD *)&v790 + 1);
                    do
                    {
                      v6 = RtlULongLongAdd((unsigned __int64)v425, 4LL, &v763);
                      if ( v6 < 0 )
                        goto LABEL_575;
                      v6 = RtlULongLongAdd((unsigned __int64)v763, v426, &v763);
                      if ( v6 < 0 )
                        goto LABEL_575;
                      v425 = v763;
                    }
                    while ( (unsigned int)(v427 + 1) < 2 );
                    v6 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                    if ( v6 < 0 )
                    {
LABEL_575:
                      v428 = v836;
                      v429 = v874;
                      goto LABEL_576;
                    }
                    v429 = v763;
                    v836 = v428;
                    if ( !v428 )
                      v429 = 0LL;
                    v874 = v429;
LABEL_576:
                    if ( v6 < 0 )
                      goto LABEL_532;
                    if ( v428 != 4 )
                      goto LABEL_542;
                    v842 = *v429;
                  }
                  else
                  {
                    v6 = -1073741811;
                  }
                  if ( v6 < 0 )
                    goto LABEL_532;
                  if ( !*((_QWORD *)&v790 + 1) )
                  {
                    v6 = -1073741811;
                    goto LABEL_532;
                  }
                  v430 = (void *)*((_QWORD *)&v790 + 1);
                  v763 = (void *)*((_QWORD *)&v790 + 1);
                  while ( 1 )
                  {
                    v6 = RtlULongLongAdd((unsigned __int64)v430, 4LL, &v763);
                    if ( v6 < 0 )
                      break;
                    v6 = RtlULongLongAdd((unsigned __int64)v763, v431, &v763);
                    if ( v6 < 0 )
                      break;
                    v430 = v763;
                    if ( (unsigned int)(v432 + 1) >= 3 )
                    {
                      v6 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                      if ( v6 >= 0 )
                      {
                        v434 = v763;
                        v837 = v433;
                        if ( !v433 )
                          v434 = 0LL;
                        v875 = v434;
                      }
                      break;
                    }
                  }
                  if ( v6 < 0 )
                    goto LABEL_532;
                  v435 = (unsigned int *)*((_QWORD *)&v790 + 1);
                  v763 = (void *)*((_QWORD *)&v790 + 1);
                  do
                  {
                    v436 = *v435;
                    v6 = RtlULongLongAdd((unsigned __int64)v435, 4LL, &v763);
                    if ( v6 < 0 )
                      goto LABEL_599;
                    v6 = RtlULongLongAdd((unsigned __int64)v763, v436, &v763);
                    if ( v6 < 0 )
                      goto LABEL_599;
                    v435 = (unsigned int *)v763;
                  }
                  while ( (unsigned int)(v437 + 1) < 4 );
                  v6 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                  if ( v6 < 0 )
                  {
LABEL_599:
                    v438 = v838;
                    v439 = v876;
                    goto LABEL_600;
                  }
                  v439 = (unsigned int *)v763;
                  v838 = v438;
                  if ( !v438 )
                    v439 = 0LL;
                  v876 = v439;
LABEL_600:
                  if ( v6 < 0 )
                  {
                    v440 = v840;
                  }
                  else
                  {
                    if ( v438 != 4 )
                      goto LABEL_542;
                    v440 = *v439;
                    v840 = *v439;
                  }
                  if ( v6 < 0 )
                    goto LABEL_532;
                  v441 = (unsigned int *)*((_QWORD *)&v790 + 1);
                  v763 = (void *)*((_QWORD *)&v790 + 1);
                  do
                  {
                    v442 = *v441;
                    v6 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v763);
                    if ( v6 < 0 )
                      goto LABEL_613;
                    v6 = RtlULongLongAdd((unsigned __int64)v763, v442, &v763);
                    if ( v6 < 0 )
                      goto LABEL_613;
                    v441 = (unsigned int *)v763;
                  }
                  while ( (unsigned int)(v445 + 1) < 5 );
                  v6 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                  if ( v6 < 0 )
                  {
LABEL_613:
                    v446 = v841;
                    v447 = v877;
                    goto LABEL_614;
                  }
                  v447 = v763;
                  v841 = v446;
                  if ( !v446 )
                    v447 = 0LL;
                  v877 = v447;
LABEL_614:
                  if ( v6 < 0 )
                  {
                    v448 = v817;
                    goto LABEL_618;
                  }
                  if ( v446 == 4 )
                  {
                    v448 = *v447;
                    v817 = *v447;
LABEL_618:
                    if ( v6 < 0 )
                      goto LABEL_532;
                    if ( v854 == v878 )
                    {
                      v824 = v842;
                      v823 = v440;
                      v805 = v448;
                      if ( v440 > 4 || v443 > 4 )
                      {
                        v6 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v860, v444, v443);
                        if ( v793 )
                          v6 = v793;
                      }
                      goto LABEL_532;
                    }
                    goto LABEL_531;
                  }
LABEL_542:
                  v6 = -1073741789;
                  goto LABEL_532;
                }
                v136 = (int *)*((_QWORD *)&v765 + 1);
                v764 = *((_QWORD *)&v765 + 1);
                if ( (_DWORD)v765 )
                {
                  do
                  {
                    v137 = RtlUIntAdd(v65, *v136, &v760);
                    v6 = v137;
                    if ( v137 >= 0 )
                      v139 = v760;
                    v801 = v139;
                    if ( v137 < 0 )
                      goto LABEL_190;
                    v6 = RtlULongLongAdd(v138, v139, &v764);
                    if ( v6 < 0 )
                      goto LABEL_190;
                    v136 = (int *)v764;
                  }
                  while ( v140 + 1 < (unsigned int)v765 );
                }
                v6 = RtlULongLongAdd((unsigned __int64)v136, v65, &v783);
                if ( v6 < 0 )
                  goto LABEL_190;
                if ( (unsigned __int64)(v141 + 2) <= *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                {
                  v142 = v783;
                  *v141 = v65;
                  *v142 = v826;
                  LODWORD(v765) = v765 + 1;
                  goto LABEL_190;
                }
LABEL_169:
                v6 = -1073741789;
                goto LABEL_105;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_105;
        goto LABEL_173;
      }
      v67 = (int *)*((_QWORD *)&v765 + 1);
      v764 = *((_QWORD *)&v765 + 1);
      if ( (_DWORD)v765 )
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4u, *v67, &v760);
          v6 = v68;
          if ( v68 >= 0 )
            v71 = v760;
          v797 = v71;
          if ( v68 < 0 )
            break;
          v6 = RtlULongLongAdd(v70, v71, &v764);
          if ( v6 < 0 )
            goto LABEL_80;
          v67 = (int *)v764;
          if ( v72 + 1 >= (unsigned int)v765 )
            goto LABEL_77;
        }
        v65 = v69;
        goto LABEL_84;
      }
LABEL_77:
      v6 = RtlULongLongAdd((unsigned __int64)v67, 4LL, &v783);
      if ( v6 < 0 )
      {
        v65 = v53;
        goto LABEL_84;
      }
      if ( (unsigned __int64)v73 + v16 + 4 > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
        goto LABEL_42;
      v74 = v783;
      *v73 = v16;
      memcpy_0(v74, v15, v16);
      LODWORD(v765) = v765 + 1;
    }
    else
    {
      v6 = -1073741811;
    }
LABEL_80:
    v65 = 4LL;
    goto LABEL_84;
  }
  v6 = -2147024882;
LABEL_1014:
  v756 = v796;
LABEL_1015:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v791);
  if ( v6 >= 0 )
  {
    if ( v756 == 4 )
    {
      if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v830) )
        v757 = 0LL;
      v903 = *v757;
      goto LABEL_1030;
    }
    goto LABEL_1025;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_1018;
    }
    if ( v6 != -2147024774 )
      goto LABEL_1018;
LABEL_1025:
    v792 = -1073418210;
    goto LABEL_1030;
  }
  v6 = -1073418222;
LABEL_1018:
  v792 = v6;
LABEL_1030:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v830);
  v4 = v792;
  if ( v792 >= 0 && v903 )
    v3 = SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
LABEL_1033:
  *v2 = v3;
  return v4;
}
