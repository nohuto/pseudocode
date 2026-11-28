/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802856D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x180047B10 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180047B30 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180047B50 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800B33E4 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B3408 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?IsLaptop@@YAHXZ @ 0x1800FECD8 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  BOOL v3; // r14d
  unsigned int v4; // ebx
  HLOCAL v5; // rax
  int v6; // edi
  unsigned __int8 *v7; // r15
  void *v8; // r13
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v10; // rax
  unsigned __int8 *v11; // r10
  unsigned __int8 *v12; // r14
  size_t v13; // rsi
  HANDLE v14; // rax
  void *v15; // rax
  void *v16; // r12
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
  void *v47; // rax
  unsigned int *v48; // r9
  unsigned int v49; // r11d
  _DWORD *v50; // rcx
  int v51; // eax
  int v52; // edx
  int *v53; // r9
  int v54; // eax
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  __int64 v60; // r12
  int v61; // eax
  int v62; // edx
  int *v63; // r9
  int v64; // eax
  __int64 v65; // rcx
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  __int64 v69; // rdx
  unsigned int *v70; // r9
  void *v71; // rcx
  int v72; // eax
  size_t v73; // rdx
  int *v74; // r9
  int v75; // eax
  unsigned __int64 v76; // r9
  unsigned int v77; // r10d
  int v78; // r11d
  _DWORD *v79; // r9
  _QWORD *v80; // rax
  int v81; // eax
  int v82; // edx
  int v83; // r10d
  int v84; // ebx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  _DWORD *v89; // r9
  __int64 v90; // r11
  void *v91; // rcx
  int v92; // eax
  int v93; // edx
  int *v94; // r9
  int v95; // eax
  unsigned __int64 v96; // r9
  unsigned int v97; // r10d
  int v98; // r11d
  _DWORD *v99; // r9
  void *v100; // rbx
  HANDLE v101; // rax
  void *v102; // rbx
  HANDLE v103; // rax
  HANDLE v104; // rax
  HANDLE v105; // rax
  unsigned __int8 *v106; // r14
  void *v107; // r13
  HANDLE v108; // rax
  unsigned __int8 *v109; // rax
  unsigned __int8 *v110; // r15
  size_t v111; // rsi
  HANDLE v112; // rax
  void *v113; // rax
  void *v114; // r12
  unsigned int v115; // r14d
  unsigned int v116; // r11d
  int v117; // eax
  unsigned int v118; // r11d
  int v119; // r9d
  int v120; // eax
  unsigned int v121; // r11d
  int v122; // r9d
  int v123; // eax
  int v124; // r9d
  unsigned int v125; // ebx
  HANDLE v126; // rax
  void *v127; // rax
  unsigned int *v128; // r9
  unsigned int v129; // r11d
  _DWORD *v130; // rcx
  int v131; // r9d
  _DWORD *v132; // rcx
  int v133; // eax
  int v134; // edx
  int *v135; // r9
  int v136; // eax
  unsigned __int64 v137; // r9
  unsigned int v138; // r10d
  int v139; // r11d
  _DWORD *v140; // r9
  _DWORD *v141; // rcx
  int v142; // eax
  unsigned int v143; // ecx
  int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // r9d
  int v148; // eax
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
  void *v169; // rcx
  HANDLE v170; // rax
  _QWORD *v171; // rsi
  int v172; // edi
  unsigned __int64 v173; // rdi
  _BYTE *v174; // rax
  char *v175; // r12
  unsigned __int8 v176; // dl
  unsigned __int64 i; // rcx
  int v178; // ebx
  unsigned __int8 *v179; // r11
  _BYTE *v180; // r14
  unsigned int v181; // r8d
  int v182; // r13d
  int v183; // r9d
  int v184; // ebx
  char v185; // r8
  int v186; // eax
  unsigned int v187; // ebx
  int v188; // eax
  int v189; // eax
  unsigned __int64 v190; // r15
  int v191; // esi
  unsigned __int8 *v192; // r12
  _BYTE *v193; // r14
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
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  void *v246; // rbx
  HANDLE v247; // rax
  HANDLE v248; // rax
  const void **v249; // rsi
  int v250; // edi
  unsigned int v251; // eax
  unsigned int v252; // ebx
  HANDLE v253; // rax
  _DWORD *v254; // rax
  void *v255; // rbx
  void *v256; // r14
  int v257; // ebx
  int v258; // eax
  int v259; // ecx
  unsigned int v260; // eax
  int v261; // eax
  SIZE_T v262; // rcx
  int v263; // eax
  SIZE_T v264; // rcx
  int v265; // eax
  HANDLE v266; // rax
  int v267; // eax
  unsigned int v268; // r9d
  unsigned int *v269; // rcx
  unsigned int v270; // esi
  int v271; // r10d
  int v272; // r10d
  unsigned int *v273; // rax
  unsigned int v274; // ebx
  HANDLE v275; // rax
  unsigned int *v276; // rax
  unsigned int *v277; // rcx
  unsigned int v278; // esi
  int v279; // r9d
  int v280; // r10d
  int v281; // r10d
  unsigned int *v282; // rax
  bool v283; // zf
  int v284; // r11d
  unsigned int v285; // eax
  LPVOID v286; // rsi
  signed int LastError; // eax
  unsigned int v288; // edx
  FARPROC ProcAddress; // rax
  int v290; // eax
  signed int v291; // edi
  SIZE_T v292; // r13
  unsigned __int64 v293; // rsi
  unsigned __int64 v294; // r8
  unsigned int v295; // ecx
  SIZE_T v296; // r12
  unsigned __int64 v297; // r14
  unsigned int v298; // eax
  unsigned int v299; // r8d
  unsigned __int64 v300; // rcx
  unsigned int v301; // eax
  unsigned int v302; // r9d
  SIZE_T v303; // r15
  __int64 v304; // r8
  unsigned int v305; // eax
  unsigned int v306; // ecx
  unsigned int v307; // eax
  int v308; // r8d
  HANDLE v309; // rax
  _QWORD *v310; // rax
  _QWORD *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rax
  HANDLE v314; // rax
  void *v315; // rax
  void *v316; // rdi
  HANDLE v317; // rax
  void *v318; // rax
  void *v319; // rsi
  HANDLE v320; // rax
  void *v321; // rsi
  HANDLE v322; // rax
  void *v323; // rsi
  HANDLE v324; // rax
  HANDLE v325; // rax
  _DWORD *v326; // rsi
  _QWORD *v327; // rbx
  void *v328; // rsi
  HANDLE v329; // rax
  void *v330; // rsi
  HANDLE v331; // rax
  void *v332; // rsi
  HANDLE v333; // rax
  HANDLE v334; // rax
  DirectUI *v335; // rbx
  unsigned __int8 *v336; // rdi
  __int64 v337; // rsi
  DirectUI *v338; // rsi
  void *v339; // rax
  _BYTE *v340; // rdx
  DirectUI *v341; // r14
  unsigned __int8 *v342; // r11
  _BYTE *v343; // rbx
  int v344; // r13d
  int v345; // r9d
  int v346; // r12d
  char v347; // r8
  int v348; // eax
  unsigned int v349; // edi
  unsigned int v350; // r8d
  int v351; // eax
  int v352; // eax
  int v353; // r8d
  unsigned __int64 v354; // r15
  unsigned __int8 *v355; // r14
  int v356; // ebx
  int v357; // r11d
  int v358; // eax
  int v359; // ebx
  int v360; // edi
  int v361; // r11d
  unsigned int v362; // r9d
  int v363; // edi
  unsigned int v364; // r9d
  int v365; // edi
  int v366; // r9d
  unsigned int v367; // edi
  int v368; // r9d
  int v369; // edi
  int v370; // r9d
  unsigned int v371; // edi
  int v372; // r9d
  int v373; // edi
  unsigned int v374; // r10d
  int v375; // edi
  int v376; // r10d
  int v377; // edi
  int v378; // r10d
  unsigned int v379; // r8d
  int v380; // r10d
  int v381; // r8d
  int v382; // r10d
  unsigned int v383; // r8d
  int v384; // r10d
  int v385; // ecx
  unsigned __int64 v386; // rax
  int v387; // edi
  HANDLE v388; // rax
  int v389; // r13d
  int v390; // edx
  int v391; // edi
  __int64 v392; // rdx
  unsigned int v393; // r11d
  SIZE_T v394; // r14
  int v395; // edx
  __int64 v396; // r9
  void *v397; // r10
  void *v398; // rbx
  void *v399; // r15
  unsigned int v400; // r12d
  void *v401; // r9
  LPVOID v402; // r11
  int *v403; // r9
  unsigned __int64 v404; // r11
  int v405; // eax
  unsigned __int64 v406; // r9
  unsigned int v407; // r10d
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  _QWORD *v411; // rsi
  void *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  HANDLE v418; // rax
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  _QWORD *v422; // rsi
  void *v423; // rbx
  HANDLE v424; // rax
  void *v425; // rbx
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  HANDLE v429; // rax
  void *v430; // rbx
  HANDLE v431; // rax
  int v432; // r9d
  int *v433; // rax
  LPVOID v434; // rcx
  unsigned int v435; // r10d
  int v436; // eax
  int v437; // r9d
  int v438; // r9d
  _QWORD *v439; // rax
  LPVOID v440; // rcx
  unsigned int v441; // r10d
  int v442; // eax
  int v443; // r9d
  int v444; // r9d
  _DWORD *v445; // rax
  LPVOID v446; // rcx
  unsigned int v447; // r10d
  int v448; // r9d
  int v449; // r10d
  void *v450; // rbx
  LPVOID v451; // rcx
  unsigned int v452; // r11d
  int v453; // r9d
  int v454; // r9d
  _DWORD *v455; // rax
  unsigned int *v456; // rcx
  unsigned int v457; // esi
  unsigned int v458; // r10d
  unsigned int v459; // r11d
  int v460; // r9d
  int v461; // r9d
  _DWORD *v462; // rax
  int v463; // ecx
  int *v464; // r10
  unsigned __int64 v465; // r10
  int v466; // eax
  unsigned int v467; // r9d
  int v468; // r11d
  int v469; // ebx
  _DWORD *v470; // r10
  void *v471; // rcx
  unsigned int v472; // r11d
  int *v473; // r10
  unsigned __int64 v474; // r10
  int v475; // eax
  unsigned int v476; // r9d
  int v477; // r11d
  int v478; // ebx
  unsigned int *v479; // r10
  void *v480; // rcx
  unsigned int v481; // r11d
  int *v482; // r10
  unsigned __int64 v483; // r10
  int v484; // eax
  unsigned int v485; // r9d
  int v486; // r11d
  _DWORD *v487; // r10
  _QWORD *v488; // rax
  unsigned int v489; // ecx
  unsigned int v490; // r9d
  unsigned int v491; // r15d
  int v492; // r13d
  unsigned int *v493; // r12
  _QWORD *v494; // r14
  int v495; // ebx
  LPVOID v496; // r9
  unsigned int v497; // eax
  unsigned int v498; // ebx
  HANDLE v499; // rax
  char *v500; // rax
  char *v501; // rsi
  __int64 v502; // rdx
  size_t v503; // rcx
  HANDLE v504; // rax
  int v505; // ebx
  _QWORD *v506; // r14
  int v507; // ebx
  size_t v508; // rsi
  _BYTE *v509; // rax
  char *v510; // r13
  unsigned __int8 v511; // dl
  unsigned __int8 *v512; // r15
  size_t v513; // rcx
  int v514; // ebx
  _BYTE *v515; // r11
  unsigned int v516; // r8d
  int v517; // r9d
  int v518; // ebx
  int v519; // r12d
  char v520; // r8
  int v521; // eax
  unsigned int v522; // ebx
  int v523; // eax
  int v524; // eax
  size_t v525; // r12
  int v526; // r14d
  _BYTE *v527; // rsi
  int v528; // r13d
  unsigned __int8 *v529; // r15
  int v530; // r11d
  int v531; // r10d
  int v532; // eax
  int v533; // r11d
  int v534; // r10d
  int v535; // ebx
  unsigned int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  unsigned int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  int v543; // ebx
  int v544; // r9d
  int v545; // ebx
  int v546; // r9d
  unsigned int v547; // ebx
  unsigned int v548; // r9d
  int v549; // ebx
  int v550; // r9d
  int v551; // ebx
  int v552; // r9d
  int v553; // ebx
  int v554; // r9d
  int v555; // ebx
  int v556; // r9d
  unsigned int v557; // ebx
  int v558; // eax
  int v559; // eax
  unsigned int v560; // ebx
  HANDLE v561; // rax
  _DWORD *v562; // rax
  _DWORD *v563; // rsi
  HANDLE v564; // rax
  void *v565; // rax
  HANDLE v566; // rax
  _OWORD *v567; // rax
  HANDLE v568; // rax
  _QWORD *v569; // rax
  void *v570; // r15
  HANDLE v571; // rax
  void *v572; // r15
  HANDLE v573; // rax
  void *v574; // r15
  HANDLE v575; // rax
  HANDLE v576; // rax
  void *v577; // rsi
  HANDLE v578; // rax
  void *v579; // rsi
  HANDLE v580; // rax
  void *v581; // rsi
  HANDLE v582; // rax
  void *v583; // rsi
  HANDLE v584; // rax
  HANDLE v585; // rax
  const void **v586; // rsi
  int v587; // ebx
  int v588; // eax
  unsigned int v589; // ebx
  HANDLE v590; // rax
  _DWORD *v591; // rax
  void *v592; // r14
  int v593; // eax
  LPVOID v594; // rcx
  int v595; // eax
  LPVOID v596; // rcx
  int v597; // eax
  HANDLE v598; // rax
  int v599; // esi
  int v600; // eax
  int v601; // ecx
  unsigned int v602; // eax
  int v603; // eax
  unsigned int v604; // r9d
  unsigned int *v605; // rcx
  unsigned int v606; // r14d
  int v607; // r10d
  int v608; // r10d
  unsigned int *v609; // rax
  unsigned int v610; // ebx
  HANDLE v611; // rax
  unsigned int *v612; // rax
  unsigned int *v613; // rcx
  unsigned int v614; // r14d
  int v615; // r9d
  int v616; // r10d
  int v617; // r10d
  unsigned int *v618; // rax
  int v619; // r11d
  unsigned int v620; // eax
  signed int v621; // eax
  unsigned int v622; // edx
  FARPROC v623; // rax
  int v624; // eax
  signed int v625; // ebx
  SIZE_T v626; // r13
  __int64 v627; // rsi
  unsigned __int64 v628; // r14
  unsigned __int64 v629; // r8
  unsigned int v630; // ecx
  size_t v631; // r10
  unsigned __int64 v632; // r15
  unsigned int v633; // eax
  unsigned int v634; // r8d
  unsigned __int64 v635; // rcx
  unsigned int v636; // eax
  unsigned int v637; // r9d
  SIZE_T v638; // r12
  unsigned int v639; // eax
  unsigned int v640; // ecx
  unsigned int v641; // eax
  int v642; // r8d
  HANDLE v643; // rax
  _QWORD *v644; // rax
  size_t v645; // rsi
  HANDLE v646; // rax
  void *v647; // rax
  HANDLE v648; // rax
  size_t v649; // rbx
  void *v650; // rax
  const void *v651; // r14
  HANDLE v652; // rax
  void *v653; // rax
  void *v654; // r14
  HANDLE v655; // rax
  void *v656; // r14
  HANDLE v657; // rax
  void *v658; // r14
  HANDLE v659; // rax
  HANDLE v660; // rax
  _QWORD *v661; // rsi
  void *v662; // r15
  HANDLE v663; // rax
  void *v664; // r15
  HANDLE v665; // rax
  void *v666; // r15
  HANDLE v667; // rax
  HANDLE v668; // rax
  unsigned __int8 *v669; // rbx
  unsigned int v670; // eax
  unsigned __int64 v671; // r15
  DirectUI *v672; // rax
  _BYTE *v673; // rdx
  DirectUI *v674; // r14
  unsigned __int8 *v675; // r11
  DirectUI *v676; // r10
  int v677; // r9d
  int v678; // r13d
  int v679; // r12d
  int v680; // r8d
  char v681; // si
  int v682; // eax
  unsigned int v683; // esi
  unsigned int v684; // r8d
  int v685; // eax
  int v686; // eax
  int v687; // r8d
  unsigned __int64 v688; // r13
  int v689; // r15d
  unsigned __int8 *v690; // r14
  int v691; // ebx
  int v692; // r11d
  int v693; // eax
  int v694; // ebx
  int v695; // esi
  int v696; // r11d
  unsigned int v697; // r9d
  int v698; // esi
  unsigned int v699; // r9d
  int v700; // esi
  int v701; // r9d
  unsigned int v702; // esi
  int v703; // r9d
  int v704; // esi
  int v705; // r9d
  unsigned int v706; // esi
  int v707; // r9d
  int v708; // esi
  unsigned int v709; // r10d
  int v710; // esi
  int v711; // r10d
  int v712; // esi
  int v713; // r10d
  unsigned int v714; // esi
  int v715; // r10d
  int v716; // esi
  int v717; // r10d
  unsigned int v718; // esi
  int v719; // r10d
  int v720; // ecx
  unsigned __int64 k; // rax
  DirectUI *v722; // rsi
  int v723; // ebx
  HANDLE v724; // rax
  int v725; // edx
  int v726; // ebx
  __int64 v727; // rdx
  unsigned int v728; // r11d
  SIZE_T v729; // r15
  int v730; // edx
  __int64 v731; // r9
  void *v732; // r10
  const void *v733; // rsi
  void *v734; // r12
  unsigned int v735; // r13d
  size_t v736; // r9
  size_t v737; // r11
  int *v738; // r9
  size_t v739; // r11
  int v740; // eax
  unsigned __int64 v741; // r9
  unsigned int v742; // r10d
  HANDLE v743; // rax
  void *v744; // rsi
  HANDLE v745; // rax
  _QWORD *v746; // rsi
  void *v747; // r15
  HANDLE v748; // rax
  void *v749; // r15
  HANDLE v750; // rax
  void *v751; // r15
  HANDLE v752; // rax
  HANDLE v753; // rax
  void *v754; // rsi
  HANDLE v755; // rax
  void *v756; // rsi
  HANDLE v757; // rax
  void *v758; // rsi
  HANDLE v759; // rax
  void *v760; // rsi
  HANDLE v761; // rax
  void *v762; // rsi
  HANDLE v763; // rax
  HANDLE v764; // rax
  void *v765; // rsi
  HANDLE v766; // rax
  unsigned int *v767; // rbx
  unsigned int v768; // r9d
  int v769; // r10d
  __int64 v770; // r11
  int *v771; // rax
  int v772; // r9d
  int v773; // r9d
  _QWORD *v774; // rax
  void *v775; // rbx
  HANDLE v776; // rax
  void *v777; // rbx
  HANDLE v778; // rax
  HANDLE v779; // rax
  HANDLE v780; // rax
  int v781; // ebx
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v784; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 *v785; // [rsp+48h] [rbp-C0h]
  void *v786; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID j; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v788; // [rsp+60h] [rbp-A8h]
  size_t v789; // [rsp+68h] [rbp-A0h] BYREF
  size_t v790; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  int v792; // [rsp+80h] [rbp-88h]
  int v793; // [rsp+84h] [rbp-84h]
  int v794; // [rsp+88h] [rbp-80h]
  int v795; // [rsp+8Ch] [rbp-7Ch]
  int v796; // [rsp+90h] [rbp-78h]
  int v797; // [rsp+94h] [rbp-74h]
  char v798; // [rsp+98h] [rbp-70h]
  int v799; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v800; // [rsp+A0h] [rbp-68h]
  LPVOID v801; // [rsp+A8h] [rbp-60h]
  size_t v802; // [rsp+B0h] [rbp-58h] BYREF
  void *v803; // [rsp+B8h] [rbp-50h]
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  void *v805; // [rsp+C8h] [rbp-40h] BYREF
  int v806; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v807; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v808; // [rsp+E0h] [rbp-28h]
  unsigned int v809; // [rsp+E4h] [rbp-24h]
  int v810; // [rsp+E8h] [rbp-20h]
  LPVOID v811; // [rsp+F0h] [rbp-18h] BYREF
  int v812; // [rsp+F8h] [rbp-10h]
  unsigned int v813; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v814; // [rsp+100h] [rbp-8h] BYREF
  int v815; // [rsp+104h] [rbp-4h]
  unsigned int v816; // [rsp+108h] [rbp+0h]
  unsigned int v817; // [rsp+10Ch] [rbp+4h]
  unsigned __int64 v818; // [rsp+110h] [rbp+8h]
  LPVOID v819; // [rsp+118h] [rbp+10h]
  int v820; // [rsp+120h] [rbp+18h]
  LPVOID v821; // [rsp+128h] [rbp+20h] BYREF
  int v822; // [rsp+130h] [rbp+28h]
  unsigned int v823; // [rsp+134h] [rbp+2Ch]
  int v824; // [rsp+138h] [rbp+30h]
  int v825; // [rsp+13Ch] [rbp+34h]
  int v826; // [rsp+140h] [rbp+38h]
  int v827; // [rsp+144h] [rbp+3Ch]
  unsigned int v828; // [rsp+148h] [rbp+40h]
  unsigned int v829; // [rsp+14Ch] [rbp+44h] BYREF
  int v830; // [rsp+150h] [rbp+48h]
  int v831; // [rsp+158h] [rbp+50h]
  int v832; // [rsp+160h] [rbp+58h]
  int v833; // [rsp+164h] [rbp+5Ch]
  unsigned int v834; // [rsp+168h] [rbp+60h] BYREF
  int v835; // [rsp+16Ch] [rbp+64h]
  int v836; // [rsp+170h] [rbp+68h]
  int v837; // [rsp+174h] [rbp+6Ch]
  DirectUI *v838; // [rsp+178h] [rbp+70h]
  DirectUI *v839; // [rsp+180h] [rbp+78h]
  unsigned int v840; // [rsp+188h] [rbp+80h]
  unsigned int v841; // [rsp+18Ch] [rbp+84h]
  unsigned int v842; // [rsp+190h] [rbp+88h]
  int v843; // [rsp+194h] [rbp+8Ch]
  int v844; // [rsp+198h] [rbp+90h]
  unsigned int v845; // [rsp+19Ch] [rbp+94h]
  unsigned int v846; // [rsp+1A0h] [rbp+98h]
  int v847; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v848; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v849; // [rsp+1ACh] [rbp+A4h] BYREF
  unsigned __int64 v850; // [rsp+1B0h] [rbp+A8h]
  LPVOID v851; // [rsp+1B8h] [rbp+B0h]
  LPVOID v852; // [rsp+1C0h] [rbp+B8h]
  LPVOID v853; // [rsp+1C8h] [rbp+C0h]
  int v854; // [rsp+1D0h] [rbp+C8h]
  int v855; // [rsp+1D4h] [rbp+CCh]
  int v856; // [rsp+1D8h] [rbp+D0h]
  unsigned int v857; // [rsp+1DCh] [rbp+D4h]
  int v858; // [rsp+1E0h] [rbp+D8h]
  int v859; // [rsp+1E8h] [rbp+E0h]
  int v860; // [rsp+1F0h] [rbp+E8h]
  int v861; // [rsp+1F8h] [rbp+F0h]
  int v862; // [rsp+1FCh] [rbp+F4h]
  unsigned int v863; // [rsp+200h] [rbp+F8h]
  int v864; // [rsp+204h] [rbp+FCh]
  int v865; // [rsp+208h] [rbp+100h]
  int v866; // [rsp+20Ch] [rbp+104h]
  int v867; // [rsp+210h] [rbp+108h]
  int v868; // [rsp+214h] [rbp+10Ch]
  LPVOID v869; // [rsp+218h] [rbp+110h]
  int v870; // [rsp+220h] [rbp+118h]
  LPVOID v871; // [rsp+228h] [rbp+120h]
  int *v872; // [rsp+230h] [rbp+128h] BYREF
  int v873; // [rsp+238h] [rbp+130h]
  int v874; // [rsp+240h] [rbp+138h]
  int v875; // [rsp+248h] [rbp+140h]
  int v876; // [rsp+24Ch] [rbp+144h]
  int v877; // [rsp+250h] [rbp+148h]
  size_t v878; // [rsp+258h] [rbp+150h]
  unsigned __int64 v879; // [rsp+260h] [rbp+158h]
  DirectUI *v880; // [rsp+268h] [rbp+160h]
  size_t Size; // [rsp+270h] [rbp+168h]
  unsigned __int64 v882; // [rsp+278h] [rbp+170h]
  size_t v883; // [rsp+280h] [rbp+178h]
  size_t v884; // [rsp+288h] [rbp+180h]
  unsigned __int64 v885; // [rsp+290h] [rbp+188h]
  unsigned __int64 v886; // [rsp+298h] [rbp+190h]
  void *v887; // [rsp+2A0h] [rbp+198h]
  int *v888; // [rsp+2A8h] [rbp+1A0h]
  void *Src; // [rsp+2B0h] [rbp+1A8h]
  void *v890; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v891; // [rsp+2C0h] [rbp+1B8h]
  SIZE_T v892; // [rsp+2C8h] [rbp+1C0h]
  __int64 *v893; // [rsp+2D0h] [rbp+1C8h]
  __int64 v894; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int8 *v895; // [rsp+2E0h] [rbp+1D8h]
  __int64 v896; // [rsp+2E8h] [rbp+1E0h]
  unsigned int *v897; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v898; // [rsp+2F8h] [rbp+1F0h]
  HMODULE phModule; // [rsp+300h] [rbp+1F8h] BYREF
  int *v900; // [rsp+308h] [rbp+200h]
  _QWORD *v901; // [rsp+310h] [rbp+208h]
  _DWORD *v902; // [rsp+318h] [rbp+210h]
  void *v903; // [rsp+320h] [rbp+218h]
  _DWORD *v904; // [rsp+328h] [rbp+220h]
  _DWORD *v905; // [rsp+330h] [rbp+228h]
  __int64 v906; // [rsp+338h] [rbp+230h]
  void *v907; // [rsp+340h] [rbp+238h]
  void *v908; // [rsp+348h] [rbp+240h]
  unsigned __int64 v909; // [rsp+350h] [rbp+248h]
  unsigned __int64 v910; // [rsp+358h] [rbp+250h]
  unsigned __int8 *v911; // [rsp+360h] [rbp+258h]
  __int64 *v912; // [rsp+368h] [rbp+260h]
  __int64 v913; // [rsp+370h] [rbp+268h]
  unsigned __int8 *v914; // [rsp+378h] [rbp+270h]
  __int64 v915; // [rsp+380h] [rbp+278h]
  unsigned int *v916; // [rsp+388h] [rbp+280h]
  unsigned int *v917; // [rsp+390h] [rbp+288h]
  HMODULE hModule; // [rsp+398h] [rbp+290h] BYREF
  int v919; // [rsp+3A0h] [rbp+298h]
  int v920; // [rsp+3A4h] [rbp+29Ch]
  unsigned int v921; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v922[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v923; // [rsp+3C0h] [rbp+2B8h]
  unsigned __int64 v924; // [rsp+3C4h] [rbp+2BCh]
  _QWORD v925[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v926; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v927; // [rsp+3E4h] [rbp+2DCh]
  int v928; // [rsp+3E8h] [rbp+2E0h]
  int *v929; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v930; // [rsp+3F8h] [rbp+2F0h]
  __int64 v931; // [rsp+400h] [rbp+2F8h]
  int v932; // [rsp+408h] [rbp+300h]

  v2 = a2;
  v888 = a2;
  v844 = IsLaptop();
  v3 = v844;
  v4 = 0;
  if ( !v844 )
    goto LABEL_1080;
  v932 = 0;
  v872 = 0LL;
  v820 = 0;
  v843 = 0;
  v821 = 0LL;
  v830 = 0;
  v842 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v821, (__int64)v5);
  v887 = v821;
  if ( !v821 )
  {
    v6 = -2147024882;
LABEL_1063:
    v781 = v824;
    goto LABEL_1064;
  }
  v847 = 0;
  v7 = 0LL;
  v822 = 0;
  v8 = 0LL;
  v790 = 0LL;
  lpMem = 0LL;
  Src = &unk_1805EF7B0;
  v818 = 0LL;
  v819 = 0LL;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v835 = -1;
  v11 = 0LL;
  v12 = (unsigned __int8 *)v10;
  if ( !v10 )
  {
    v6 = -1073741801;
    goto LABEL_144;
  }
  memcpy_0(v10, Src, Size);
  v13 = (unsigned int)Size;
  v7 = v12;
  v785 = v12;
  v890 = &unk_1805EF7A0;
  v878 = 8LL;
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, 8uLL);
  v11 = 0LL;
  v16 = v15;
  if ( !v15 )
  {
    v6 = -1073741801;
    goto LABEL_144;
  }
  memcpy_0(v15, v890, v878);
  v17 = v878;
  v8 = v16;
  v801 = v16;
  v882 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v18 = RtlUIntAdd(4u, 4, &v784);
  v19 = v810;
  v6 = v18;
  if ( v18 >= 0 )
    v19 = v784;
  v810 = v19;
  if ( v18 < 0 )
    goto LABEL_26;
  v20 = RtlUIntAdd(0, v19, &dwBytes);
  v6 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_26;
  v21 = RtlUIntAdd(4u, v13, &v784);
  v6 = v21;
  if ( v21 >= 0 )
    v22 = v784;
  v810 = v22;
  if ( v21 < 0 )
    goto LABEL_26;
  v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
  v6 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_26;
  v25 = RtlUIntAdd(4u, v17, &v784);
  v6 = v25;
  if ( v25 >= 0 )
    v26 = v784;
  v810 = v26;
  if ( v25 < 0 )
    goto LABEL_26;
  v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
  v6 = v28 | v27;
  if ( (v28 | v27) < 0 )
    goto LABEL_26;
  v29 = RtlUIntAdd(4u, 8, &v784);
  v6 = v29;
  if ( v29 >= 0 )
    v30 = v784;
  v810 = v30;
  if ( v29 < 0 || (v31 = RtlUIntAdd(dwBytes, v30, &dwBytes), v6 = v33 | v31, (v33 | v31) < 0) )
  {
LABEL_26:
    v7 = v12;
    v11 = 0LL;
    goto LABEL_144;
  }
  if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v32, &pcchLength) < 0 )
  {
    v6 = -1073741762;
    goto LABEL_26;
  }
  v34 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v784);
  v6 = v34;
  if ( v34 >= 0 )
    v35 = v784;
  v810 = v35;
  if ( v34 < 0 )
    goto LABEL_26;
  v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
  v6 = v36 | 0x10000000;
  if ( v36 < 0 )
    goto LABEL_26;
  v37 = RtlUIntAdd(4u, 4, &v784);
  v6 = v37;
  if ( v37 >= 0 )
    v38 = v784;
  v810 = v38;
  if ( v37 < 0 )
    goto LABEL_26;
  v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
  v6 = v40 | v39;
  if ( (v40 | v39) < 0 )
    goto LABEL_26;
  v41 = RtlUIntAdd(4u, 4, &v784);
  v6 = v41;
  if ( v41 >= 0 )
    v42 = v784;
  v810 = v42;
  if ( v41 < 0 )
    goto LABEL_26;
  v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
  v6 = v44 | v43;
  if ( (v44 | v43) < 0 )
    goto LABEL_26;
  HIDWORD(v790) = dwBytes;
  v45 = dwBytes;
  v46 = GetProcessHeap();
  v47 = HeapAlloc(v46, 8u, v45);
  v11 = 0LL;
  if ( !v47 )
  {
    v6 = -1073741801;
LABEL_41:
    v7 = v12;
    goto LABEL_144;
  }
  lpMem = v47;
  LODWORD(v790) = 0;
  v859 = 0;
  v6 = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v805);
  if ( v6 >= 0 )
  {
    if ( v48 + 2 > (unsigned int *)((char *)v48 + HIDWORD(v790)) )
    {
LABEL_44:
      v6 = -1073741789;
      goto LABEL_41;
    }
    v50 = v805;
    *v48 = v49;
    *v50 = v859;
    LODWORD(v790) = v790 + 1;
  }
  if ( v6 < 0 )
    goto LABEL_41;
  if ( (_DWORD)v13 )
  {
    if ( lpMem == v11 )
    {
      v51 = RtlUIntAdd(v49, v13, &v784);
      v52 = v836;
      v6 = v51;
      if ( v51 >= 0 )
        v52 = v784;
      v836 = v52;
      if ( v51 >= 0 )
      {
        v6 = RtlUIntAdd(HIDWORD(v790), v52, (_DWORD *)&v790 + 1);
        if ( v6 >= 0 )
        {
          LODWORD(v790) = v790 + 1;
          goto LABEL_65;
        }
      }
    }
    else
    {
      v53 = (int *)lpMem;
      v789 = (size_t)lpMem;
      if ( (unsigned int)v790 <= (unsigned int)v11 )
      {
LABEL_60:
        v6 = RtlULongLongAdd((unsigned __int64)v53, 4LL, &v805);
        if ( v6 < 0 )
          goto LABEL_64;
        if ( (char *)v58 + v13 + 4 > (char *)lpMem + HIDWORD(v790) )
          goto LABEL_44;
        v59 = v805;
        *v58 = v13;
        memcpy_0(v59, v12, v13);
        LODWORD(v790) = v790 + 1;
      }
      else
      {
        while ( 1 )
        {
          v54 = RtlUIntAdd(4u, *v53, &v784);
          v6 = v54;
          if ( v54 >= 0 )
            v56 = v784;
          v836 = v56;
          if ( v54 < 0 )
            break;
          v6 = RtlULongLongAdd(v55, v56, &v789);
          if ( v6 < 0 )
            break;
          v53 = (int *)v789;
          if ( v57 + 1 >= (unsigned int)v790 )
            goto LABEL_60;
        }
      }
      v11 = 0LL;
    }
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_64:
  if ( v6 < 0 )
    goto LABEL_41;
LABEL_65:
  if ( !v17 )
  {
    v6 = -1073741811;
    goto LABEL_83;
  }
  if ( lpMem != v11 )
  {
    v63 = (int *)lpMem;
    v789 = (size_t)lpMem;
    if ( (unsigned int)v790 > (unsigned int)v11 )
    {
      while ( 1 )
      {
        v64 = RtlUIntAdd(4u, *v63, &v784);
        v6 = v64;
        if ( v64 >= 0 )
          v67 = v784;
        v837 = v67;
        if ( v64 < 0 )
          break;
        v6 = RtlULongLongAdd(v66, v67, &v789);
        if ( v6 < 0 )
          goto LABEL_82;
        v63 = (int *)v789;
        if ( v68 + 1 >= (unsigned int)v790 )
          goto LABEL_79;
      }
      v11 = 0LL;
      v60 = v65;
      goto LABEL_87;
    }
LABEL_79:
    v6 = RtlULongLongAdd((unsigned __int64)v63, 4LL, &v805);
    if ( v6 < 0 )
    {
      v60 = v69;
      goto LABEL_87;
    }
    if ( (char *)v70 + v17 + 4 > (char *)lpMem + HIDWORD(v790) )
      goto LABEL_44;
    v71 = v805;
    *v70 = v17;
    memcpy_0(v71, v16, v17);
    LODWORD(v790) = v790 + 1;
LABEL_82:
    v11 = 0LL;
LABEL_83:
    v60 = 4LL;
    goto LABEL_87;
  }
  v60 = 4LL;
  v61 = RtlUIntAdd(4u, v17, &v784);
  v62 = v837;
  v6 = v61;
  if ( v61 >= 0 )
    v62 = v784;
  v837 = v62;
  if ( v61 >= 0 )
  {
    v6 = RtlUIntAdd(HIDWORD(v790), v62, (_DWORD *)&v790 + 1);
    if ( v6 >= 0 )
    {
      LODWORD(v790) = v790 + 1;
      goto LABEL_88;
    }
  }
LABEL_87:
  if ( v6 < 0 )
    goto LABEL_41;
LABEL_88:
  v891 = v882;
  if ( lpMem == v11 )
  {
    v72 = RtlUIntAdd(v60, 8, &v784);
    v73 = v823;
    v6 = v72;
    if ( v72 >= 0 )
      v73 = (unsigned int)v784;
    v823 = v73;
    if ( v72 >= 0 )
    {
      v6 = RtlUIntAdd(HIDWORD(v790), v73, (_DWORD *)&v790 + 1);
      if ( v6 >= 0 )
      {
        LODWORD(v790) = v790 + 1;
        goto LABEL_105;
      }
    }
  }
  else
  {
    v74 = (int *)lpMem;
    v789 = (size_t)lpMem;
    if ( (unsigned int)v790 <= (unsigned int)v11 )
    {
LABEL_100:
      v6 = RtlULongLongAdd((unsigned __int64)v74, v60, &v805);
      if ( v6 >= 0 )
      {
        if ( v79 + 3 > (_DWORD *)((char *)lpMem + HIDWORD(v790)) )
          goto LABEL_44;
        v80 = v805;
        *v79 = 8;
        *v80 = v891;
        LODWORD(v790) = v790 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v75 = RtlUIntAdd(v60, *v74, &v784);
        v6 = v75;
        if ( v75 >= 0 )
          v77 = v784;
        v823 = v77;
        if ( v75 < 0 )
          break;
        v6 = RtlULongLongAdd(v76, v77, &v789);
        if ( v6 < 0 )
          break;
        v74 = (int *)v789;
        if ( v78 + 1 >= (unsigned int)v790 )
          goto LABEL_100;
      }
      v11 = 0LL;
    }
  }
  if ( v6 < 0 )
    goto LABEL_41;
LABEL_105:
  if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v73, &v789) < 0 )
  {
    v6 = -1073741762;
    goto LABEL_41;
  }
  v6 = RtlULongLongAdd(v789, 1LL, &v789);
  if ( v6 >= 0 )
  {
    if ( 2 * (_DWORD)v789 )
    {
      if ( lpMem == v11 )
      {
        v81 = RtlUIntAdd(v60, 2 * (int)v789, &v784);
        v82 = v825;
        v6 = v81;
        if ( v81 >= 0 )
          v82 = v784;
        v825 = v82;
        if ( v81 >= 0 )
        {
          v6 = RtlUIntAdd(HIDWORD(v790), v82, (_DWORD *)&v790 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v790) = v790 + 1;
            v6 = v83;
          }
        }
      }
      else
      {
        v84 = (int)v11;
        v85 = (int *)lpMem;
        v789 = (size_t)lpMem;
        if ( (unsigned int)v790 <= (unsigned int)v11 )
        {
LABEL_121:
          v6 = RtlULongLongAdd((unsigned __int64)v85, v60, &v805);
          if ( v6 >= 0 )
          {
            if ( (char *)v89 + v90 + 4 <= (char *)lpMem + HIDWORD(v790) )
            {
              v91 = v805;
              *v89 = v90;
              memcpy_0(v91, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v90);
              LODWORD(v790) = v790 + 1;
            }
            else
            {
              v6 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v86 = RtlUIntAdd(v60, *v85, &v784);
            v6 = v86;
            if ( v86 >= 0 )
              v88 = v784;
            v825 = v88;
            if ( v86 < 0 )
              break;
            v6 = RtlULongLongAdd(v87, v88, &v789);
            if ( v6 < 0 )
              break;
            v85 = (int *)v789;
            if ( ++v84 >= (unsigned int)v790 )
              goto LABEL_121;
          }
        }
      }
    }
    else
    {
      v6 = -1073741811;
    }
    v11 = 0LL;
  }
  if ( v6 < 0 )
    goto LABEL_143;
  v860 = v830;
  if ( lpMem == v11 )
  {
    v92 = RtlUIntAdd(v60, v60, &v784);
    v93 = v826;
    v6 = v92;
    if ( v92 >= 0 )
      v93 = v784;
    v826 = v93;
    if ( v92 >= 0 )
    {
      v6 = RtlUIntAdd(HIDWORD(v790), v93, (_DWORD *)&v790 + 1);
      if ( v6 >= 0 )
      {
        LODWORD(v790) = v790 + 1;
        goto LABEL_175;
      }
    }
  }
  else
  {
    v94 = (int *)lpMem;
    v789 = (size_t)lpMem;
    if ( (unsigned int)v790 <= (unsigned int)v11 )
    {
LABEL_140:
      v6 = RtlULongLongAdd((unsigned __int64)v94, v60, &v805);
      if ( v6 >= 0 )
      {
        if ( v99 + 2 > (_DWORD *)((char *)lpMem + HIDWORD(v790)) )
          goto LABEL_142;
        v132 = v805;
        *v99 = v60;
        *v132 = v860;
        LODWORD(v790) = v790 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v95 = RtlUIntAdd(v60, *v94, &v784);
        v6 = v95;
        if ( v95 >= 0 )
          v97 = v784;
        v826 = v97;
        if ( v95 < 0 )
          break;
        v6 = RtlULongLongAdd(v96, v97, &v789);
        if ( v6 < 0 )
          break;
        v94 = (int *)v789;
        if ( v98 + 1 >= (unsigned int)v790 )
          goto LABEL_140;
      }
      v11 = 0LL;
    }
  }
  if ( v6 < 0 )
    goto LABEL_143;
LABEL_175:
  v831 = v60;
  if ( lpMem == v11 )
  {
    v133 = RtlUIntAdd(v60, v60, &v784);
    v134 = v827;
    v6 = v133;
    if ( v133 >= 0 )
      v134 = v784;
    v827 = v134;
    if ( v133 >= 0 )
    {
      v6 = RtlUIntAdd(HIDWORD(v790), v134, (_DWORD *)&v790 + 1);
      if ( v6 >= 0 )
      {
        LODWORD(v790) = v790 + 1;
        goto LABEL_192;
      }
    }
    goto LABEL_191;
  }
  v135 = (int *)lpMem;
  v789 = (size_t)lpMem;
  if ( (unsigned int)v790 > (unsigned int)v11 )
  {
    while ( 1 )
    {
      v136 = RtlUIntAdd(v60, *v135, &v784);
      v6 = v136;
      if ( v136 >= 0 )
        v138 = v784;
      v827 = v138;
      if ( v136 < 0 )
        break;
      v6 = RtlULongLongAdd(v137, v138, &v789);
      if ( v6 < 0 )
        break;
      v135 = (int *)v789;
      if ( v139 + 1 >= (unsigned int)v790 )
        goto LABEL_187;
    }
    v11 = 0LL;
    goto LABEL_191;
  }
LABEL_187:
  v6 = RtlULongLongAdd((unsigned __int64)v135, v60, &v805);
  if ( v6 >= 0 )
  {
    if ( v140 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(v790)) )
    {
      v141 = v805;
      *v140 = v60;
      *v141 = v831;
      LODWORD(v790) = v790 + 1;
      goto LABEL_191;
    }
LABEL_142:
    v6 = -1073741789;
    goto LABEL_143;
  }
LABEL_191:
  if ( v6 < 0 )
    goto LABEL_143;
LABEL_192:
  v142 = RtlUIntAdd(v60, v60, &v784);
  v144 = v812;
  v6 = v142;
  if ( v142 >= 0 )
    v144 = v784;
  v812 = v144;
  if ( v142 < 0 )
    goto LABEL_217;
  LODWORD(dwBytes) = v144;
  v145 = RtlUIntAdd(v143, 8, &v784);
  v147 = v146;
  v6 = v145;
  if ( v145 >= 0 )
    v147 = v784;
  v812 = v147;
  if ( v145 < 0 )
  {
LABEL_217:
    v11 = 0LL;
LABEL_218:
    v157 = v831;
    goto LABEL_219;
  }
  v148 = RtlUIntAdd(v146, v147, &dwBytes);
  v11 = 0LL;
  v6 = v148;
  if ( v148 < 0 )
    goto LABEL_218;
  v149 = RtlUIntAdd(v60, v60, &v784);
  v6 = v149;
  if ( v149 >= 0 )
    v150 = v784;
  v812 = v150;
  if ( v149 < 0 )
    goto LABEL_218;
  v6 = RtlUIntAdd(dwBytes, v150, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_218;
  v151 = RtlUIntAdd(v60, v60, &v784);
  v6 = v151;
  if ( v151 >= 0 )
    v152 = v784;
  v812 = v152;
  if ( v151 < 0 )
    goto LABEL_218;
  v6 = RtlUIntAdd(dwBytes, v152, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_218;
  v153 = RtlUIntAdd(v60, v60, &v784);
  v6 = v153;
  if ( v153 >= 0 )
    v154 = v784;
  v812 = v154;
  if ( v153 < 0 )
    goto LABEL_218;
  v6 = RtlUIntAdd(dwBytes, v154, &dwBytes);
  if ( v6 < 0 )
    goto LABEL_218;
  v155 = RtlUIntAdd(v60, v60, &v784);
  v6 = v155;
  if ( v155 >= 0 )
    v156 = v784;
  v812 = v156;
  if ( v155 < 0 )
    goto LABEL_218;
  v6 = RtlUIntAdd(dwBytes, v156, &dwBytes);
  v157 = v831;
  if ( v6 >= 0 )
    v157 = dwBytes;
LABEL_219:
  v806 = v157;
  if ( v6 < 0 )
    goto LABEL_143;
  v158 = v11;
  pcchLength = (size_t)v11;
  v159 = (unsigned int)v11;
  v852 = v11;
  j = v11;
  v160 = (int)v11;
  v815 = (int)v11;
  v161 = (unsigned int *)v11;
  v789 = (size_t)v11;
  v808 = (unsigned int)v11;
  v788 = v11;
  v807 = v11;
  v816 = (unsigned int)v11;
  v879 = __rdtsc();
  v813 = 8;
  v162 = RtlUIntAdd(8u, SHIDWORD(v790), &v813);
  if ( v162 >= 0 )
  {
    v163 = (v813 + 7) & 0xFFFFFFF8;
    if ( v163 >= v813 )
    {
      v813 = (v813 + 7) & 0xFFFFFFF8;
      v164 = v163;
      v165 = GetProcessHeap();
      v166 = (char *)HeapAlloc(v165, 8u, v164);
      v11 = 0LL;
      v167 = v166;
      if ( v166 )
      {
        *(_DWORD *)v166 = v790;
        v786 = v166;
        v162 = RtlULongLongAdd((unsigned __int64)v166, 4LL, &v786);
        if ( v162 >= 0 )
        {
          v169 = v786;
          *(_DWORD *)v786 = HIDWORD(v790);
          v162 = RtlULongLongAdd((unsigned __int64)v169, v168, &v786);
          if ( v162 >= 0 )
          {
            *(_QWORD *)&v167[v813 - 8] = v879;
            memcpy_0(v786, lpMem, HIDWORD(v790));
            v159 = v813;
            v11 = 0LL;
            v158 = (unsigned __int8 *)v167;
            pcchLength = (size_t)v167;
            v167 = 0LL;
          }
        }
        if ( v167 )
        {
          v170 = GetProcessHeap();
          HeapFree(v170, 0, v167);
          v11 = 0LL;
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
  v6 = v162 | 0x10000000;
  if ( v6 < 0 )
  {
    v256 = v161;
    goto LABEL_531;
  }
  v893 = (__int64 *)v11;
  v171 = v11;
  v894 = (__int64)v11;
  v895 = v11;
  v896 = (__int64)v11;
  v869 = v11;
  v892 = (SIZE_T)v11;
  v811 = v11;
  if ( v158 )
  {
    v173 = v159;
    if ( v159
      && (v784 = v159 + 8LL, v174 = DirectUI::HAlloc((DirectUI *)v784), v11 = 0LL, v786 = v174, (v175 = v174) != 0LL) )
    {
      v176 = 0;
      for ( i = 0LL; i < v159; ++i )
        v176 ^= v158[i];
      v178 = -1;
      v799 = 0;
      v794 = -1;
      LODWORD(dwBytes) = 0;
      v179 = v158;
      v180 = v174;
      v181 = 0;
      v182 = 0;
      v183 = v173 & 7;
      if ( (v173 & 7) != 0 )
      {
        v184 = 0;
        LODWORD(dwBytes) = 0;
        v185 = 56;
        do
        {
          v186 = *v179;
          if ( (int)v11 >= 4 )
            v182 |= v186 << v185;
          else
            v184 |= v186 << (v185 - 32);
          LODWORD(v11) = (_DWORD)v11 + 1;
          v185 -= 8;
          ++v179;
        }
        while ( (int)v11 < v183 );
        LODWORD(dwBytes) = v184;
        v181 = v184 ^ 0xB17A307A;
        v187 = v182 ^ 0x42F6B18D;
        v799 = v181;
        v794 = v182 ^ 0x42F6B18D;
        v188 = 0;
        if ( (v173 & 7) != 0 )
        {
          do
          {
            if ( v188 >= 4 )
            {
              v187 = __ROL4__(v187, 8);
              *v180 = v187;
            }
            else
            {
              v181 = __ROL4__(v181, 8);
              *v180 = v181;
            }
            ++v188;
            ++v180;
          }
          while ( v188 < v183 );
          v181 = v799;
          v187 = v794;
        }
        v189 = v183 - 4;
        if ( v183 - 4 <= 0 )
        {
          v178 = 0;
          v794 = 0;
          if ( v189 < 0 )
          {
            v181 = v181 >> (-8 * v189) << (-8 * v189);
            v799 = v181;
          }
        }
        else
        {
          v178 = v187 >> (8 * (4 - v189)) << (8 * (4 - v189));
          v794 = v178;
        }
      }
      v190 = v173 >> 3;
      if ( v173 >> 3 )
      {
        v191 = dwBytes;
        v192 = v179 + 2;
        v193 = v180 + 7;
        do
        {
          v194 = *(v192 - 1) | (*(v192 - 2) << 8);
          v195 = v192[2] << 8;
          v196 = *v192;
          v192 += 8;
          v197 = *(v192 - 7) | ((v196 | (v194 << 8)) << 8);
          v198 = *(v192 - 3) | ((*(v192 - 4) | ((*(v192 - 5) | v195) << 8)) << 8);
          v199 = v198 ^ v178;
          v200 = v181 ^ v197 ^ (v199 - 19032) ^ 0xC81ECB17;
          v201 = (__ROR4__(v200, 7) + 45493 * __ROR4__(v181 ^ v197 ^ (v199 - 19032), 15)) ^ v199;
          v202 = (51991 * __ROR4__(v201 - 1313519016, 9) - __ROR4__(v201, 10)) ^ v200;
          v203 = (__ROL4__(v202, 5) + 51230 * __ROL4__(v202 ^ 0xCB17, 4)) ^ v201;
          v204 = (-937506025 - (v203 ^ 0xB1B54A58)) ^ v202;
          v205 = (45493 * v204 - (v204 >> 6) - 865822776) ^ v203;
          v206 = (19032 * (__ROR4__(v205, 15) ^ 0xCB17)) ^ v204;
          v207 = (51991 * (__ROR4__(~v206, 3) + 51230)) ^ v205;
          v208 = (v207 + 937486993) ^ v206;
          v209 = (45493 * (v208 ^ 0xC81E)) ^ __ROR4__(v208, 10) ^ v207;
          v210 = __ROR4__(v209, 3) ^ (51991 * __ROL4__(v209 ^ 0x4A58, 6)) ^ v208;
          v211 = (19032 * (__ROR4__(v210, 15) - 51230)) ^ v209;
          v212 = (v211 >> 15) ^ (19032 * __ROL4__(v211 - 51991, 3)) ^ (v211 >> 1) ^ (19032 * (v211 ^ 0xC81E)) ^ v210;
          v213 = (45493 * v212 - (v212 >> 13) + 1929740733) ^ v211;
          v214 = __ROR4__(v213, 11) ^ (51991 * __ROR4__(-1313519016 - v213, 9)) ^ v212;
          v215 = (v214 + 1313467786) ^ v213;
          v216 = (19032 * (v215 ^ 0xB1B5) - __ROR4__(v215, 7)) ^ v214;
          v217 = (45493 * __ROL4__(v216 ^ 0xC81E, 4) - __ROR4__(v216, 16)) ^ v215;
          v218 = (__ROR4__(v217, 4) + 51991 * __ROR4__(-1313519016 - v217, 10)) ^ v216;
          v219 = __ROR4__(v218, 9) ^ (51230 * __ROR4__(v218 + 1313519016, 4)) ^ v217;
          v220 = (19032 * __ROL4__(v219 ^ 0xC81ECB17, 8) - __ROL4__(v219, 2)) ^ v218;
          v221 = (45493 * __ROR4__(-937506025 - v220, 11) - __ROR4__(v220, 12)) ^ v219;
          v222 = (v221 >> 8) ^ (51991 * (v221 ^ 0xB1B5)) ^ v220;
          v799 = v191 ^ v222;
          v191 = v197;
          v794 = v182 ^ v222 ^ v221 ^ 0x79AB814F;
          v182 = v198;
          *(v193 - 4) = v799;
          v799 = __ROR4__(v799, 8);
          *v193 = v794;
          v193 += 8;
          v794 = __ROR4__(v794, 8);
          *(v193 - 13) = v799;
          v799 = __ROR4__(v799, 8);
          *(v193 - 9) = v794;
          v794 = __ROR4__(v794, 8);
          *(v193 - 14) = v799;
          v799 = __ROR4__(v799, 8);
          *(v193 - 10) = v794;
          v794 = __ROR4__(v794, 8);
          *(v193 - 15) = v799;
          *(v193 - 11) = v794;
          v181 = __ROR4__(v799, 8);
          v178 = __ROR4__(v794, 8);
          v799 = v181;
          v794 = v178;
          --v190;
        }
        while ( v190 );
        v171 = v811;
        v175 = (char *)v786;
      }
      *(_QWORD *)&v175[v173] = v176;
      v223 = v784;
      v892 = v784;
      v869 = v175;
      v893 = &qword_1805EF7A8;
      v894 = 8LL;
      v895 = (unsigned __int8 *)xmmword_1805EF700;
      v896 = 160LL;
      v224 = GetProcessHeap();
      v225 = HeapAlloc(v224, 8u, 0x30uLL);
      v11 = 0LL;
      v226 = v225;
      if ( v225 )
      {
        *v225 = v223;
        v227 = GetProcessHeap();
        v228 = HeapAlloc(v227, 8u, v223);
        v11 = 0LL;
        if ( !v228 )
          goto LABEL_260;
        *((_QWORD *)v226 + 1) = v228;
        memcpy_0(v228, v175, v223);
        v226[4] = 160;
        v229 = GetProcessHeap();
        v230 = HeapAlloc(v229, 8u, 0xA0uLL);
        v11 = 0LL;
        if ( !v230 )
          goto LABEL_260;
        *((_QWORD *)v226 + 3) = v230;
        *v230 = xmmword_1805EF700[0];
        v230[1] = xmmword_1805EF700[1];
        v230[2] = xmmword_1805EF700[2];
        v230[3] = xmmword_1805EF700[3];
        v230[4] = xmmword_1805EF700[4];
        v230[5] = xmmword_1805EF700[5];
        v230[6] = xmmword_1805EF700[6];
        v230[7] = xmmword_1805EF700[7];
        v230[8] = xmmword_1805EF700[8];
        v230[9] = xmmword_1805EF700[9];
        v226[8] = 8;
        v231 = GetProcessHeap();
        v232 = HeapAlloc(v231, 8u, 8uLL);
        v11 = 0LL;
        if ( v232 )
        {
          *((_QWORD *)v226 + 5) = v232;
          v171 = v226;
          *v232 = qword_1805EF7A8;
          v172 = 0;
          v226 = 0LL;
        }
        else
        {
LABEL_260:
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
          v11 = 0LL;
        }
      }
      else
      {
        v172 = -1073741801;
      }
      v160 = v815;
      if ( v172 >= 0 )
      {
        v852 = v171;
        v171 = 0LL;
      }
    }
    else
    {
      v172 = -1073741823;
    }
    v240 = v869;
    if ( v869 )
    {
      v241 = GetProcessHeap();
      HeapFree(v241, 0, v240);
      v11 = 0LL;
      v869 = 0LL;
    }
    if ( v171 )
    {
      v242 = (void *)v171[1];
      if ( v242 )
      {
        v243 = GetProcessHeap();
        HeapFree(v243, 0, v242);
        v171[1] = 0LL;
      }
      v244 = (void *)v171[3];
      if ( v244 )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, v244);
        v171[3] = 0LL;
      }
      v246 = (void *)v171[5];
      if ( v246 )
      {
        v247 = GetProcessHeap();
        HeapFree(v247, 0, v246);
        v171[5] = 0LL;
      }
      v248 = GetProcessHeap();
      HeapFree(v248, 0, v171);
      v11 = 0LL;
    }
    v161 = (unsigned int *)v789;
  }
  else
  {
    v172 = -1073741811;
  }
  v6 = v172 | 0x10000000;
  if ( v6 < 0 )
    goto LABEL_530;
  v249 = (const void **)v852;
  LODWORD(dwBytes) = 4;
  v250 = RtlUIntAdd(4u, *(_DWORD *)v852, &dwBytes);
  if ( v250 < 0
    || (v250 = RtlUIntAdd(dwBytes, 4, &dwBytes), v250 < 0)
    || (v250 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 4), &dwBytes), v250 < 0)
    || (v250 = RtlUIntAdd(dwBytes, 4, &dwBytes), v250 < 0) )
  {
    v251 = v828;
  }
  else
  {
    v250 = RtlUIntAdd(dwBytes, *((_DWORD *)v249 + 8), &dwBytes);
    v251 = v828;
    if ( v250 >= 0 )
      v251 = dwBytes;
    v828 = v251;
  }
  if ( v250 < 0 )
    goto LABEL_298;
  v252 = v251;
  v253 = GetProcessHeap();
  v254 = HeapAlloc(v253, 8u, v252);
  v11 = 0LL;
  v255 = v254;
  if ( !v254 )
  {
    v250 = -1073741801;
LABEL_298:
    v256 = j;
    goto LABEL_299;
  }
  *v254 = *(_DWORD *)v249;
  v784 = (SIZE_T)v254;
  v250 = RtlULongLongAdd((unsigned __int64)v254, 4LL, &v784);
  if ( v250 < 0 )
    goto LABEL_310;
  memcpy_0((void *)v784, v249[1], *(unsigned int *)v249);
  v261 = RtlULongLongAdd(v784, *(unsigned int *)v249, &v784);
  v11 = 0LL;
  v250 = v261;
  if ( v261 < 0 )
    goto LABEL_310;
  v262 = v784;
  *(_DWORD *)v784 = *((_DWORD *)v249 + 4);
  v250 = RtlULongLongAdd(v262, 4LL, &v784);
  if ( v250 < 0 )
    goto LABEL_310;
  memcpy_0((void *)v784, v249[3], *((unsigned int *)v249 + 4));
  v263 = RtlULongLongAdd(v784, *((unsigned int *)v249 + 4), &v784);
  v11 = 0LL;
  v250 = v263;
  if ( v263 < 0
    || (v264 = v784, *(_DWORD *)v784 = *((_DWORD *)v249 + 8), v250 = RtlULongLongAdd(v264, 4LL, &v784), v250 < 0)
    || (memcpy_0((void *)v784, v249[5], *((unsigned int *)v249 + 8)),
        v265 = RtlULongLongAdd(v784, *((unsigned int *)v249 + 8), &v784),
        v11 = 0LL,
        v250 = v265,
        v265 < 0) )
  {
LABEL_310:
    v256 = j;
  }
  else
  {
    v160 = v828;
    v256 = v255;
    j = v255;
    v255 = 0LL;
  }
  if ( v255 )
  {
    v266 = GetProcessHeap();
    HeapFree(v266, 0, v255);
    v11 = 0LL;
  }
LABEL_299:
  v6 = v250 | 0x10000000;
  if ( v6 >= 0 )
  {
    v257 = (int)v11;
    v897 = (unsigned int *)v11;
    v862 = (int)v11;
    v861 = (int)v11;
    v898 = (unsigned int *)v11;
    v829 = 8;
    v258 = RtlUIntAdd(8u, v806, &v829);
    v6 = v258 | 0x10000000;
    if ( v258 >= 0 )
    {
      v260 = (v829 + 7) & 0xFFFFFFF8;
      if ( v260 >= v829 )
      {
        v848 = (v829 + 7) & 0xFFFFFFF8;
        v267 = RtlUIntAdd(v260, v259, &v848);
        v268 = v845;
        v6 = v267;
        if ( v267 >= 0 )
          v268 = v848;
        v845 = v268;
      }
      else
      {
        v6 = -1073741675;
      }
      if ( v6 < 0 )
        goto LABEL_531;
      if ( lpMem == v11 || (unsigned int)v790 <= 1 )
      {
        v6 = -1073741811;
      }
      else
      {
        v269 = (unsigned int *)lpMem;
        v786 = lpMem;
        do
        {
          v270 = *v269;
          v6 = RtlULongLongAdd((unsigned __int64)v269, 4LL, &v786);
          if ( v6 < 0 )
            goto LABEL_328;
          v6 = RtlULongLongAdd((unsigned __int64)v786, v270, &v786);
          if ( v6 < 0 )
            goto LABEL_328;
          v269 = (unsigned int *)v786;
        }
        while ( v271 == -1 );
        v6 = RtlULongLongAdd((unsigned __int64)v786, 4LL, &v786);
        if ( v6 < 0 )
        {
LABEL_328:
          v11 = 0LL;
          goto LABEL_329;
        }
        v273 = (unsigned int *)v786;
        v861 = v272;
        if ( !v272 )
          v273 = 0LL;
        v11 = 0LL;
        v897 = v273;
LABEL_329:
        if ( v6 >= 0 )
        {
          if ( (unsigned int)v790 > 2 )
          {
            v277 = (unsigned int *)lpMem;
            v786 = lpMem;
            do
            {
              v278 = *v277;
              v6 = RtlULongLongAdd((unsigned __int64)v277, 4LL, &v786);
              if ( v6 < 0 )
                goto LABEL_343;
              v6 = RtlULongLongAdd((unsigned __int64)v786, v278, &v786);
              if ( v6 < 0 )
                goto LABEL_343;
              v277 = (unsigned int *)v786;
            }
            while ( (unsigned int)(v280 + 1) < 2 );
            v6 = RtlULongLongAdd((unsigned __int64)v786, 4LL, &v786);
            if ( v6 < 0 )
            {
LABEL_343:
              v11 = 0LL;
              goto LABEL_344;
            }
            v282 = (unsigned int *)v786;
            v283 = v281 == 0;
            v257 = v281;
            v11 = 0LL;
            if ( v283 )
              v282 = 0LL;
            v862 = v257;
            v898 = v282;
LABEL_344:
            if ( v6 < 0 )
              goto LABEL_531;
            LODWORD(dwBytes) = 4;
            v6 = RtlUIntAdd(4u, v279, &dwBytes);
            if ( v6 < 0
              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0)
              || (v6 = RtlUIntAdd(dwBytes, v284, &dwBytes), v6 < 0)
              || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
            {
              v285 = v846;
            }
            else
            {
              v6 = RtlUIntAdd(dwBytes, v257, &dwBytes);
              v285 = v846;
              if ( v6 >= 0 )
                v285 = dwBytes;
              v846 = v285;
            }
            if ( v6 < 0 )
              goto LABEL_531;
            if ( v285 > 0x400000 )
            {
              v6 = -2147418113;
              goto LABEL_531;
            }
            v808 = v285;
          }
          else
          {
            v6 = -1073741811;
          }
        }
      }
    }
    if ( v6 < 0 )
      goto LABEL_531;
    v274 = v808;
    v275 = GetProcessHeap();
    v276 = (unsigned int *)HeapAlloc(v275, 8u, v274);
    v11 = 0LL;
    if ( v276 )
    {
      v161 = v276;
      v789 = (size_t)v276;
      v6 = 0x10000000;
    }
    else
    {
      v6 = -805306345;
    }
    if ( v6 < 0 )
      goto LABEL_531;
    v286 = j;
    if ( j && v161 )
    {
      v927 = v808;
      v925[0] = j;
      v926 = v160;
      v925[1] = v161;
      v928 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v290 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v925);
        v288 = v808;
        v6 = v290 | 0x10000000;
        if ( v290 >= 0 )
          v288 = v927;
        v808 = v288;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
        if ( v6 >= 0 )
          v6 = -2147467259;
        v288 = v808;
      }
      v11 = 0LL;
      if ( v6 == -805306333 )
      {
        v256 = v286;
        v6 = -2147024774;
        goto LABEL_531;
      }
      if ( v6 >= 0 )
      {
        v811 = 0LL;
        if ( v288 < 4 )
          goto LABEL_377;
        v292 = *v161;
        v293 = -1LL;
        if ( v161 + 1 >= v161 )
          v293 = (unsigned __int64)(v161 + 1);
        v291 = v161 + 1 < v161 ? 0xC0000095 : 0;
        if ( v161 + 1 < v161 )
          goto LABEL_453;
        if ( v288 - 4 < (unsigned int)v292 )
        {
LABEL_377:
          v291 = -1073741762;
LABEL_453:
          v326 = v788;
          goto LABEL_454;
        }
        v294 = -1LL;
        if ( v293 + v292 >= v293 )
          v294 = v293 + v292;
        v291 = v293 + v292 < v293 ? 0xC0000095 : 0;
        if ( v293 + v292 < v293 )
          goto LABEL_453;
        v295 = -1;
        if ( (unsigned int)v292 < 0xFFFFFFFC )
          v295 = v292 + 4;
        v291 = (unsigned int)v292 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(v292 + 4) >= 4 )
        {
          if ( v288 - v295 >= 4 )
          {
            v296 = *(unsigned int *)v294;
            v297 = -1LL;
            if ( v294 + 4 >= v294 )
              v297 = v294 + 4;
            v291 = v294 + 4 < v294 ? 0xC0000095 : 0;
            if ( v294 + 4 < v294 )
              goto LABEL_452;
            v298 = v295 + 4;
            v299 = -1;
            if ( v295 + 4 >= v295 )
              v299 = v295 + 4;
            v291 = v298 < v295 ? 0xC0000095 : 0;
            if ( v298 < v295 )
              goto LABEL_452;
            if ( v288 - v299 >= (unsigned int)v296 )
            {
              v300 = -1LL;
              if ( v297 + v296 >= v297 )
                v300 = v297 + v296;
              v291 = v297 + v296 < v297 ? 0xC0000095 : 0;
              if ( v297 + v296 < v297 )
                goto LABEL_452;
              v301 = v296 + v299;
              v302 = -1;
              if ( (unsigned int)v296 + v299 >= v299 )
                v302 = v296 + v299;
              v291 = v301 < v299 ? 0xC0000095 : 0;
              if ( v301 < v299 )
                goto LABEL_452;
              if ( v288 - v302 >= 4 )
              {
                v303 = *(unsigned int *)v300;
                v304 = -1LL;
                if ( v300 + 4 >= v300 )
                  v304 = v300 + 4;
                v291 = v300 + 4 < v300 ? 0xC0000095 : 0;
                v786 = (void *)v304;
                if ( v300 + 4 < v300 )
                  goto LABEL_452;
                v305 = v302 + 4;
                v306 = -1;
                if ( v302 + 4 >= v302 )
                  v306 = v302 + 4;
                v291 = v305 < v302 ? 0xC0000095 : 0;
                if ( v305 < v302 )
                  goto LABEL_452;
                if ( v288 - v306 >= (unsigned int)v303 )
                {
                  v307 = v303 + v306;
                  v308 = -1;
                  if ( (unsigned int)v303 + v306 >= v306 )
                    v308 = v303 + v306;
                  v291 = v307 < v306 ? 0xC0000095 : 0;
                  if ( v307 < v306 )
                    goto LABEL_452;
                  if ( v288 == v308 && (unsigned int)(v292 + v303 + v296) + 12LL == v288 )
                  {
                    v309 = GetProcessHeap();
                    v310 = HeapAlloc(v309, 8u, 0x30uLL);
                    v11 = 0LL;
                    v311 = v310;
                    if ( !v310 )
                    {
                      v291 = -1073741801;
LABEL_440:
                      v326 = v788;
                      if ( v291 >= 0 )
                        v326 = v811;
                      v788 = v326;
                      v327 = 0LL;
                      if ( v291 < 0 )
                        v327 = v811;
                      if ( !v327 )
                      {
LABEL_454:
                        v6 = v291 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_530;
                        v880 = 0LL;
                        v335 = 0LL;
                        v838 = 0LL;
                        if ( !v326 || (v336 = (unsigned __int8 *)*((_QWORD *)v326 + 1), (v786 = v336) == 0LL) || !*v326 )
                        {
                          v6 = -805306355;
                          goto LABEL_495;
                        }
                        v337 = (unsigned int)*v326;
                        LODWORD(v784) = 0;
                        if ( v337 )
                        {
                          v338 = (DirectUI *)(v337 - 8);
                          v339 = DirectUI::HAlloc(v338);
                          v11 = 0LL;
                          v811 = v339;
                          v341 = (DirectUI *)v339;
                          if ( v339 )
                          {
                            v796 = 0;
                            LOBYTE(v340) = 0;
                            v342 = v336;
                            v798 = 0;
                            v343 = v339;
                            v344 = 0;
                            v345 = (unsigned __int8)v338 & 7;
                            if ( ((unsigned __int8)v338 & 7) != 0 )
                            {
                              v792 = -1;
                              v346 = 0;
                              v347 = 56;
                              do
                              {
                                v348 = *v342;
                                if ( (int)v11 >= 4 )
                                  v346 |= v348 << v347;
                                else
                                  v344 |= v348 << (v347 - 32);
                                LODWORD(v11) = (_DWORD)v11 + 1;
                                v347 -= 8;
                                ++v342;
                              }
                              while ( (int)v11 < v345 );
                              v11 = 0LL;
                              v349 = v344 ^ 0x92F65A5;
                              v350 = v346 ^ 0x699A899C;
                              v796 = v344 ^ 0x92F65A5;
                              v792 = v346 ^ 0x699A899C;
                              v351 = 0;
                              if ( ((unsigned __int8)v338 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v351 >= 4 )
                                  {
                                    v350 = __ROL4__(v350, 8);
                                    *v343 = v350;
                                  }
                                  else
                                  {
                                    v349 = __ROL4__(v349, 8);
                                    *v343 = v349;
                                  }
                                  ++v351;
                                  ++v343;
                                }
                                while ( v351 < v345 );
                                v349 = v796;
                                v350 = v792;
                              }
                              v352 = v345 - 4;
                              if ( v345 - 4 <= 0 )
                              {
                                v792 = 0;
                                v353 = 0;
                                if ( v352 < 0 )
                                {
                                  v349 = v349 >> (-8 * v352) << (-8 * v352);
                                  v796 = v349;
                                }
                              }
                              else
                              {
                                v353 = v350 >> (8 * (4 - v352)) << (8 * (4 - v352));
                                v792 = v353;
                              }
                            }
                            else
                            {
                              v346 = -1;
                              v792 = 0;
                              v353 = 0;
                              v349 = 0;
                            }
                            v354 = (unsigned __int64)v338 >> 3;
                            if ( (unsigned __int64)v338 >> 3 )
                            {
                              v340 = v343 + 7;
                              v355 = v342 + 2;
                              do
                              {
                                v356 = *(v355 - 1) | (*(v355 - 2) << 8);
                                v357 = v355[2] << 8;
                                v358 = *v355;
                                v355 += 8;
                                v359 = *(v355 - 7) | ((v358 | (v356 << 8)) << 8);
                                v360 = v359 ^ v349;
                                v361 = *(v355 - 3) | ((*(v355 - 4) | ((*(v355 - 5) | v357) << 8)) << 8);
                                v362 = v353 ^ v361 ^ v360 ^ 0xAC987321;
                                v363 = (__ROL4__(v362, 10) + 4991 * __ROL4__(v362 + 1419157410, 5)) ^ v360;
                                v364 = (43881 * __ROR4__(v363 + 133239679, 9) - __ROL4__(v363, 2)) ^ v362;
                                v365 = (24670 * v364 - (v364 >> 13) - 123127970) ^ v363;
                                v366 = (2033 * __ROL4__(v365 ^ 0xAB69, 6) - __ROL4__(v365, 2)) ^ v364;
                                v367 = (133239679 - (v366 ^ 0xAB69605E)) ^ v365;
                                v368 = (43881 * (v367 ^ 0x137F)) ^ __ROR4__(v367, 6) ^ v366;
                                v369 = (__ROL4__(v368, 2) + 24670 * __ROR4__(v368 + 133239679, 15)) ^ v367;
                                v370 = (2033 * __ROR4__(v369 + 1419157410, 14) - __ROL4__(v369, 8)) ^ v368;
                                v371 = __ROR4__(v370, 10) ^ (4991 * __ROR4__(v370 ^ 0xAB69605E, 12)) ^ v369;
                                v372 = (v371 >> 10) ^ (43881 * (v371 ^ 0x7F1)) ^ v370;
                                v373 = (2033 * (__ROR4__(~v372, 5) + 24670)) ^ v371;
                                v374 = v372 ^ (v373 - 2033) ^ 0xAB69605E;
                                v375 = ((v374 >> 2) + 4991 * __ROL4__(v372 ^ (v373 - 2033) ^ 0xAB6967AF, 2)) ^ v373;
                                v376 = (__ROL4__(v375, 7) + 43881 * __ROR4__(v375 - 133239679, 6)) ^ v374;
                                v377 = (24670 * (v376 ^ 0x137F) + __ROR4__(v376, 9)) ^ v375;
                                v378 = (__ROL4__(v377, 7) + 2033 * __ROL4__(v377 ^ 0xAB69, 5)) ^ v376;
                                v379 = v377 ^ v378 ^ 0xAC987321;
                                v380 = (4991 * (__ROR4__(v379, 3) - 43881)) ^ v378;
                                v381 = (24670 * __ROR4__(v380 - 133239679, 1) - __ROR4__(v380, 6)) ^ v379;
                                v382 = (__ROL4__(v381, 14) + 2033 * __ROL4__(v381 - 1419157410, 3)) ^ v380;
                                v383 = (4991 * __ROL4__(v382 - 1419157410, 15) - __ROR4__(v382, 14)) ^ v381;
                                v384 = (v383 >> 3) ^ (43881 * (v383 ^ 0x605E)) ^ v382;
                                v792 = v346 ^ v384;
                                v346 = v361;
                                v385 = v344 ^ __ROL4__(v384, 2) ^ (24670 * __ROL4__(v384 ^ 0x7F1137F, 4));
                                v344 = v359;
                                v796 = v385 ^ v383;
                                *(v340 - 4) = v385 ^ v383;
                                v796 = __ROR4__(v796, 8);
                                *v340 = v792;
                                v792 = __ROR4__(v792, 8);
                                *(v340 - 5) = v796;
                                v796 = __ROR4__(v796, 8);
                                *(v340 - 1) = v792;
                                v792 = __ROR4__(v792, 8);
                                *(v340 - 6) = v796;
                                v796 = __ROR4__(v796, 8);
                                *(v340 - 2) = v792;
                                v792 = __ROR4__(v792, 8);
                                *(v340 - 7) = v796;
                                *(v340 - 3) = v792;
                                v340 += 8;
                                v349 = __ROR4__(v796, 8);
                                v353 = __ROR4__(v792, 8);
                                v796 = v349;
                                v792 = v353;
                                --v354;
                              }
                              while ( v354 );
                              LOBYTE(v340) = v798;
                              v11 = 0LL;
                              v341 = (DirectUI *)v811;
                            }
                            v386 = 0LL;
                            if ( v338 )
                            {
                              do
                                LOBYTE(v340) = *((_BYTE *)v341 + v386++) ^ (unsigned __int8)v340;
                              while ( v386 < (unsigned __int64)v338 );
                            }
                            if ( (unsigned __int8)v340 == *(_QWORD *)((char *)v786 + (_QWORD)v338) )
                            {
                              v387 = v784;
                              v335 = v341;
                              v838 = v341;
                              v341 = 0LL;
                              v880 = v338;
                            }
                            else
                            {
                              v335 = v838;
                              v387 = -1073425151;
                            }
                            if ( v341 )
                            {
                              DirectUI::HFree(v341, v340);
                              v335 = v838;
                              v11 = 0LL;
                            }
                            if ( v387 >= 0 )
                            {
                              v6 = 0x10000000;
                              v807 = v335;
                              v335 = 0LL;
                              v838 = 0LL;
                              v816 = (unsigned int)v880;
                              goto LABEL_493;
                            }
                          }
                          else
                          {
                            v335 = v838;
                          }
                        }
                        v6 = -805306367;
LABEL_493:
                        if ( v335 )
                        {
                          v388 = GetProcessHeap();
                          HeapFree(v388, 0, v335);
                          v11 = 0LL;
                          v838 = 0LL;
                        }
LABEL_495:
                        if ( v6 >= 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v786 = v807;
                          if ( v816 >= 4 )
                          {
                            v389 = *(_DWORD *)v807;
                            v391 = RtlULongLongAdd((unsigned __int64)v807, 4LL, &v786);
                            if ( v391 < 0 )
                              goto LABEL_529;
                            v391 = RtlUIntAdd(0, v390, &dwBytes);
                            if ( v391 < 0 )
                              goto LABEL_529;
                            if ( v816 - (unsigned int)dwBytes >= v393 )
                            {
                              v394 = *(unsigned int *)v786;
                              v391 = RtlULongLongAdd((unsigned __int64)v786, v392, &v786);
                              if ( v391 < 0 )
                                goto LABEL_529;
                              v391 = RtlUIntAdd(dwBytes, v395, &dwBytes);
                              if ( v391 < 0 )
                                goto LABEL_529;
                              if ( v816 - (unsigned int)dwBytes >= (unsigned int)v394 )
                              {
                                v391 = RtlUIntAdd(dwBytes, v394, &dwBytes);
                                if ( v391 < 0 )
                                  goto LABEL_529;
                                v398 = v786;
                                if ( v396 + (unsigned __int64)v816 >= (unsigned __int64)v786 + v394
                                  && v816 + v396 - v394 - (unsigned __int64)v786 < 8 )
                                {
                                  v399 = v397;
                                  v391 = (int)v397;
                                  v400 = (unsigned int)v397;
                                  if ( !v786 )
                                    goto LABEL_518;
                                  v391 = RtlULongLongAdd((unsigned __int64)v786, (unsigned int)v394, &v811);
                                  if ( v391 < 0 )
                                    goto LABEL_526;
                                  v402 = v811;
                                  if ( v398 < v811 )
                                  {
                                    do
                                    {
                                      v391 = RtlULongLongAdd((unsigned __int64)v401, 4LL, &v811);
                                      if ( v391 < 0 )
                                        goto LABEL_529;
                                      if ( (unsigned __int64)v811 > v404 )
                                        goto LABEL_521;
                                      v405 = RtlUIntAdd(4u, *v403, &v784);
                                      v391 = v405;
                                      if ( v405 >= 0 )
                                        v407 = v784;
                                      v863 = v407;
                                      if ( v405 < 0 )
                                        goto LABEL_529;
                                      v391 = RtlULongLongAdd(v406, v407, &v786);
                                      if ( v391 < 0 )
                                        goto LABEL_529;
                                      v401 = v786;
                                      if ( v786 > v402 )
                                        goto LABEL_521;
                                      ++v400;
                                    }
                                    while ( v786 < v402 );
                                  }
                                  if ( v401 == v402 )
                                  {
LABEL_518:
                                    if ( (_DWORD)v394 )
                                    {
                                      v408 = GetProcessHeap();
                                      v399 = HeapAlloc(v408, 8u, v394);
                                      if ( !v399 )
                                      {
                                        v391 = -1073741801;
                                        goto LABEL_526;
                                      }
                                      v391 = 0;
                                    }
                                    if ( v398 )
                                      memcpy_0(v399, v398, v394);
                                    v819 = v399;
                                    v818 = __PAIR64__(v394, v400);
LABEL_526:
                                    if ( v391 < 0 || v389 == (_DWORD)v818 )
                                      goto LABEL_529;
                                    goto LABEL_528;
                                  }
LABEL_521:
                                  v391 = -1073741811;
LABEL_529:
                                  v6 = v391 | 0x10000000;
                                  v11 = 0LL;
                                  goto LABEL_530;
                                }
                              }
                            }
                          }
LABEL_528:
                          v391 = -1073741762;
                          goto LABEL_529;
                        }
LABEL_530:
                        v256 = j;
                        goto LABEL_531;
                      }
                      v328 = (void *)v327[1];
                      if ( v328 )
                      {
                        v329 = GetProcessHeap();
                        HeapFree(v329, 0, v328);
                        v327[1] = 0LL;
                      }
                      v330 = (void *)v327[3];
                      if ( v330 )
                      {
                        v331 = GetProcessHeap();
                        HeapFree(v331, 0, v330);
                        v327[3] = 0LL;
                      }
                      v332 = (void *)v327[5];
                      if ( v332 )
                      {
                        v333 = GetProcessHeap();
                        HeapFree(v333, 0, v332);
                        v327[5] = 0LL;
                      }
                      v334 = GetProcessHeap();
                      HeapFree(v334, 0, v327);
                      goto LABEL_452;
                    }
                    if ( v293 )
                    {
                      *(_DWORD *)v310 = v292;
                      v312 = GetProcessHeap();
                      v313 = HeapAlloc(v312, 8u, v292);
                      v11 = 0LL;
                      if ( !v313 )
                      {
LABEL_420:
                        v291 = -1073741801;
                        goto LABEL_432;
                      }
                      v311[1] = v313;
                      memcpy_0(v313, (const void *)v293, v292);
                      v11 = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)v310 = 0;
                      v310[1] = 0LL;
                    }
                    if ( v297 )
                    {
                      *((_DWORD *)v311 + 4) = v296;
                      v314 = GetProcessHeap();
                      v315 = HeapAlloc(v314, 8u, v296);
                      v11 = 0LL;
                      if ( !v315 )
                        goto LABEL_420;
                      v311[3] = v315;
                      memcpy_0(v315, (const void *)v297, v296);
                      v11 = 0LL;
                    }
                    else
                    {
                      *((_DWORD *)v311 + 4) = 0;
                      v311[3] = 0LL;
                    }
                    v316 = v786;
                    if ( v786 )
                    {
                      *((_DWORD *)v311 + 8) = v303;
                      v317 = GetProcessHeap();
                      v318 = HeapAlloc(v317, 8u, v303);
                      v11 = 0LL;
                      if ( !v318 )
                        goto LABEL_420;
                      v311[5] = v318;
                      memcpy_0(v318, v316, v303);
                      v11 = 0LL;
                    }
                    else
                    {
                      *((_DWORD *)v311 + 8) = 0;
                      v311[5] = 0LL;
                    }
                    v811 = v311;
                    v291 = 0;
                    v311 = 0LL;
LABEL_432:
                    if ( v311 )
                    {
                      v319 = (void *)v311[1];
                      if ( v319 )
                      {
                        v320 = GetProcessHeap();
                        HeapFree(v320, 0, v319);
                        v311[1] = 0LL;
                      }
                      v321 = (void *)v311[3];
                      if ( v321 )
                      {
                        v322 = GetProcessHeap();
                        HeapFree(v322, 0, v321);
                        v311[3] = 0LL;
                      }
                      v323 = (void *)v311[5];
                      if ( v323 )
                      {
                        v324 = GetProcessHeap();
                        HeapFree(v324, 0, v323);
                        v311[5] = 0LL;
                      }
                      v325 = GetProcessHeap();
                      HeapFree(v325, 0, v311);
                      v11 = 0LL;
                    }
                    goto LABEL_440;
                  }
                }
              }
            }
          }
          v291 = -1073741762;
        }
LABEL_452:
        v11 = 0LL;
        goto LABEL_453;
      }
    }
    else
    {
      v6 = -2147024809;
    }
    v256 = v286;
  }
LABEL_531:
  v409 = (void *)pcchLength;
  if ( pcchLength )
  {
    v410 = GetProcessHeap();
    HeapFree(v410, 0, v409);
    v11 = 0LL;
  }
  v411 = v852;
  if ( v852 )
  {
    v412 = (void *)*((_QWORD *)v852 + 1);
    if ( v412 )
    {
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v412);
      v411[1] = 0LL;
    }
    v414 = (void *)v411[3];
    if ( v414 )
    {
      v415 = GetProcessHeap();
      HeapFree(v415, 0, v414);
      v411[3] = 0LL;
    }
    v416 = (void *)v411[5];
    if ( v416 )
    {
      v417 = GetProcessHeap();
      HeapFree(v417, 0, v416);
      v411[5] = 0LL;
    }
    v418 = GetProcessHeap();
    HeapFree(v418, 0, v411);
    v11 = 0LL;
    v852 = 0LL;
  }
  if ( v256 )
  {
    v419 = GetProcessHeap();
    HeapFree(v419, 0, v256);
    v11 = 0LL;
  }
  v420 = (void *)v789;
  if ( v789 )
  {
    v421 = GetProcessHeap();
    HeapFree(v421, 0, v420);
    v11 = 0LL;
  }
  v422 = v788;
  if ( v788 )
  {
    v423 = (void *)*((_QWORD *)v788 + 1);
    if ( v423 )
    {
      v424 = GetProcessHeap();
      HeapFree(v424, 0, v423);
      v422[1] = 0LL;
    }
    v425 = (void *)v422[3];
    if ( v425 )
    {
      v426 = GetProcessHeap();
      HeapFree(v426, 0, v425);
      v422[3] = 0LL;
    }
    v427 = (void *)v422[5];
    if ( v427 )
    {
      v428 = GetProcessHeap();
      HeapFree(v428, 0, v427);
      v422[5] = 0LL;
    }
    v429 = GetProcessHeap();
    HeapFree(v429, 0, v422);
    v11 = 0LL;
  }
  v430 = v807;
  if ( v807 )
  {
    v431 = GetProcessHeap();
    HeapFree(v431, 0, v430);
    v11 = 0LL;
  }
  if ( v6 < 0 )
    goto LABEL_558;
  if ( !(_DWORD)v818 )
  {
LABEL_557:
    v6 = -1073425151;
    goto LABEL_558;
  }
  if ( v819 == v11 || (unsigned int)v818 <= (unsigned int)v11 )
  {
    v6 = -1073741811;
  }
  else
  {
    pcchLength = (size_t)v819;
    v6 = RtlULongLongAdd((unsigned __int64)v819, 4LL, &pcchLength);
    if ( v6 < 0 )
    {
      v432 = v858;
      v433 = v900;
    }
    else
    {
      v433 = (int *)pcchLength;
      v858 = v432;
      if ( !v432 )
        v433 = (int *)v11;
      v900 = v433;
    }
    if ( v6 < 0 )
      goto LABEL_558;
    if ( v432 != 4 )
      goto LABEL_570;
    v822 = *v433;
  }
  if ( v6 < 0 )
    goto LABEL_558;
  v6 = v822;
  if ( v822 == -805306333 )
    v6 = -2147024774;
  v822 = v6;
  if ( v6 != -2147024774 && v6 < 0 )
  {
LABEL_558:
    v8 = v801;
    goto LABEL_143;
  }
  if ( (_DWORD)v818 != 6 )
    goto LABEL_557;
  if ( v819 == v11 )
  {
    v6 = -1073741811;
    goto LABEL_593;
  }
  v434 = v819;
  v786 = v819;
  do
  {
    v6 = RtlULongLongAdd((unsigned __int64)v434, 4LL, &v786);
    if ( v6 < 0 )
    {
      v11 = 0LL;
      goto LABEL_589;
    }
    v436 = RtlULongLongAdd((unsigned __int64)v786, v435, &v786);
    v11 = 0LL;
    v6 = v436;
    if ( v436 < 0 )
      goto LABEL_589;
    v434 = v786;
  }
  while ( v437 == -1 );
  v6 = RtlULongLongAdd((unsigned __int64)v786, 4LL, &v786);
  if ( v6 < 0 )
  {
LABEL_589:
    v438 = v864;
    v439 = v901;
    goto LABEL_590;
  }
  v439 = v786;
  v864 = v438;
  if ( !v438 )
    v439 = v11;
  v901 = v439;
LABEL_590:
  if ( v6 < 0 )
    goto LABEL_558;
  if ( v438 != 8 )
  {
LABEL_570:
    v6 = -1073741789;
    goto LABEL_558;
  }
  v906 = *v439;
LABEL_593:
  if ( v6 < 0 )
    goto LABEL_558;
  if ( v819 == v11 )
  {
    v6 = -1073741811;
    goto LABEL_609;
  }
  v440 = v819;
  v786 = v819;
  while ( 2 )
  {
    v6 = RtlULongLongAdd((unsigned __int64)v440, 4LL, &v786);
    if ( v6 < 0 )
    {
      v11 = 0LL;
      goto LABEL_605;
    }
    v442 = RtlULongLongAdd((unsigned __int64)v786, v441, &v786);
    v11 = 0LL;
    v6 = v442;
    if ( v442 < 0 )
      goto LABEL_605;
    v440 = v786;
    if ( (unsigned int)(v443 + 1) < 2 )
      continue;
    break;
  }
  v6 = RtlULongLongAdd((unsigned __int64)v786, 4LL, &v786);
  if ( v6 < 0 )
  {
LABEL_605:
    v444 = v865;
    v445 = v902;
    goto LABEL_606;
  }
  v445 = v786;
  v865 = v444;
  if ( !v444 )
    v445 = v11;
  v902 = v445;
LABEL_606:
  if ( v6 < 0 )
    goto LABEL_558;
  if ( v444 != 4 )
    goto LABEL_570;
  v873 = *v445;
LABEL_609:
  if ( v6 < 0 )
    goto LABEL_558;
  if ( v819 == v11 )
  {
    v6 = -1073741811;
    goto LABEL_558;
  }
  v446 = v819;
  v786 = v819;
  do
  {
    v6 = RtlULongLongAdd((unsigned __int64)v446, 4LL, &v786);
    if ( v6 < 0 )
      goto LABEL_620;
    v6 = RtlULongLongAdd((unsigned __int64)v786, v447, &v786);
    if ( v6 < 0 )
      goto LABEL_620;
    v446 = v786;
  }
  while ( (unsigned int)(v448 + 1) < 3 );
  v6 = RtlULongLongAdd((unsigned __int64)v786, 4LL, &v786);
  if ( v6 < 0 )
  {
LABEL_620:
    v450 = v903;
    goto LABEL_621;
  }
  v450 = v786;
  v866 = v449;
  if ( !v449 )
    v450 = 0LL;
  v903 = v450;
LABEL_621:
  if ( v6 < 0 )
    goto LABEL_634;
  v451 = v819;
  v786 = v819;
  do
  {
    v6 = RtlULongLongAdd((unsigned __int64)v451, 4LL, &v786);
    if ( v6 < 0 )
      goto LABEL_630;
    v6 = RtlULongLongAdd((unsigned __int64)v786, v452, &v786);
    if ( v6 < 0 )
      goto LABEL_630;
    v451 = v786;
  }
  while ( (unsigned int)(v453 + 1) < 4 );
  v6 = RtlULongLongAdd((unsigned __int64)v786, 4LL, &v786);
  if ( v6 < 0 )
  {
LABEL_630:
    v454 = v867;
    v455 = v904;
    goto LABEL_631;
  }
  v455 = v786;
  v867 = v454;
  if ( !v454 )
    v455 = 0LL;
  v904 = v455;
LABEL_631:
  if ( v6 >= 0 )
  {
    if ( v454 != 4 )
      goto LABEL_633;
    v868 = *v455;
  }
  if ( v6 < 0 )
    goto LABEL_634;
  v456 = (unsigned int *)v819;
  v786 = v819;
  do
  {
    v457 = *v456;
    v6 = RtlULongLongAdd((unsigned __int64)v456, 4LL, &v786);
    if ( v6 < 0 )
      goto LABEL_645;
    v6 = RtlULongLongAdd((unsigned __int64)v786, v457, &v786);
    if ( v6 < 0 )
      goto LABEL_645;
    v456 = (unsigned int *)v786;
  }
  while ( (unsigned int)(v460 + 1) < 5 );
  v6 = RtlULongLongAdd((unsigned __int64)v786, 4LL, &v786);
  if ( v6 < 0 )
  {
LABEL_645:
    v461 = v870;
    v462 = v905;
    goto LABEL_646;
  }
  v462 = v786;
  v870 = v461;
  if ( !v461 )
    v462 = 0LL;
  v905 = v462;
LABEL_646:
  if ( v6 < 0 )
  {
    v463 = v847;
LABEL_650:
    if ( v6 < 0 )
      goto LABEL_634;
    if ( v882 != v906 )
    {
      v6 = -1073425151;
      goto LABEL_634;
    }
    v843 = v873;
    v842 = v459;
    v830 = v463;
    if ( v459 > 4 || v458 > 4 )
    {
      v6 = -2147024774;
      goto LABEL_634;
    }
    memcpy_0(v887, v450, v458);
    v11 = 0LL;
    if ( v822 )
      v6 = v822;
    goto LABEL_558;
  }
  if ( v461 == 4 )
  {
    v463 = *v462;
    v847 = *v462;
    goto LABEL_650;
  }
LABEL_633:
  v6 = -1073741789;
LABEL_634:
  v8 = v801;
  v11 = 0LL;
LABEL_143:
  v7 = v785;
LABEL_144:
  v790 = 0LL;
  v100 = lpMem;
  if ( lpMem )
  {
    v101 = GetProcessHeap();
    HeapFree(v101, 0, v100);
    v11 = 0LL;
    lpMem = 0LL;
  }
  v818 = 0LL;
  v102 = v819;
  if ( v819 )
  {
    v103 = GetProcessHeap();
    HeapFree(v103, 0, v102);
    v11 = 0LL;
    v819 = 0LL;
  }
  if ( v7 )
  {
    v104 = GetProcessHeap();
    HeapFree(v104, 0, v7);
    v11 = 0LL;
  }
  if ( v8 )
  {
    v105 = GetProcessHeap();
    HeapFree(v105, 0, v8);
    v11 = 0LL;
  }
  if ( v6 < 0 )
  {
    v3 = v844;
    v2 = v888;
    goto LABEL_1063;
  }
  if ( v830 == (_DWORD)v11 )
    goto LABEL_1061;
  v824 = (int)v11;
  v802 = 0LL;
  v106 = v11;
  v803 = 0LL;
  v107 = v11;
  v850 = 0LL;
  v851 = 0LL;
  v907 = &unk_1805EF7B0;
  v883 = 160LL;
  v108 = GetProcessHeap();
  v109 = (unsigned __int8 *)HeapAlloc(v108, 8u, 0xA0uLL);
  v11 = 0LL;
  v110 = v109;
  if ( !v109 )
    goto LABEL_1053;
  memcpy_0(v109, v907, v883);
  v111 = (unsigned int)v883;
  v106 = v110;
  v785 = v110;
  v908 = &unk_1805EF7A0;
  v884 = 8LL;
  v112 = GetProcessHeap();
  v113 = HeapAlloc(v112, 8u, 8uLL);
  v11 = 0LL;
  v114 = v113;
  if ( !v113 )
    goto LABEL_1053;
  memcpy_0(v113, v908, v884);
  v115 = v884;
  v107 = v114;
  v786 = v114;
  v909 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v784) < 0 )
    goto LABEL_1052;
  v832 = v784;
  if ( (int)RtlUIntAdd(0, v784, &dwBytes) < 0 )
    goto LABEL_1052;
  if ( (int)RtlUIntAdd(v116, v111, &v784) < 0 )
    goto LABEL_1052;
  v832 = v784;
  v117 = RtlUIntAdd(dwBytes, v784, &dwBytes);
  if ( (v119 | v117) < 0 )
    goto LABEL_1052;
  if ( (int)RtlUIntAdd(v118, v115, &v784) < 0 )
    goto LABEL_1052;
  v832 = v784;
  v120 = RtlUIntAdd(dwBytes, v784, &dwBytes);
  if ( (v122 | v120) < 0 )
    goto LABEL_1052;
  if ( (int)RtlUIntAdd(v121, (int)v11 + 8, &v784) < 0 )
    goto LABEL_1052;
  v832 = v784;
  v123 = RtlUIntAdd(dwBytes, v784, &dwBytes);
  if ( (v124 | v123) < 0 )
    goto LABEL_1052;
  HIDWORD(v802) = dwBytes;
  v125 = dwBytes;
  v126 = GetProcessHeap();
  v127 = HeapAlloc(v126, 8u, v125);
  v11 = 0LL;
  if ( !v127 )
    goto LABEL_1052;
  v803 = v127;
  LODWORD(v802) = 0;
  v874 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v127, 4LL, &v805) < 0
    || v128 + 2 > (unsigned int *)((char *)v128 + HIDWORD(v802)) )
  {
    goto LABEL_1052;
  }
  v130 = v805;
  *v128 = v129;
  *v130 = v874;
  v131 = v802 + 1;
  LODWORD(v802) = v802 + 1;
  if ( !(_DWORD)v111 )
  {
    v469 = -1073741811;
    goto LABEL_667;
  }
  if ( v803 != v11 )
  {
    v464 = (int *)v803;
    v807 = v803;
    if ( v131 )
    {
      while ( (int)RtlUIntAdd(4u, *v464, &v784) >= 0 )
      {
        v875 = v784;
        v466 = RtlULongLongAdd(v465, (unsigned int)v784, &v807);
        v11 = 0LL;
        if ( v466 < 0 )
          goto LABEL_1052;
        v464 = (int *)v807;
        if ( v468 + 1 >= v467 )
          goto LABEL_663;
      }
      goto LABEL_1051;
    }
LABEL_663:
    v469 = RtlULongLongAdd((unsigned __int64)v464, 4LL, &v805);
    if ( v469 < 0 || (char *)v470 + v111 + 4 > (char *)v803 + HIDWORD(v802) )
      goto LABEL_1051;
    v471 = v805;
    *v470 = v111;
    memcpy_0(v471, v110, v111);
    v131 = v802 + 1;
    v11 = 0LL;
    LODWORD(v802) = v802 + 1;
    v129 = 4;
LABEL_667:
    if ( v469 < 0 )
      goto LABEL_1052;
LABEL_668:
    if ( v115 )
    {
      if ( v803 == v11 )
      {
        if ( (int)RtlUIntAdd(v129, v115, &v784) < 0 )
          goto LABEL_1052;
        v876 = v784;
        if ( (int)RtlUIntAdd(HIDWORD(v802), v784, (_DWORD *)&v802 + 1) < 0 )
          goto LABEL_1052;
        v131 = v802 + 1;
        LODWORD(v802) = v802 + 1;
        goto LABEL_683;
      }
      v473 = (int *)v803;
      v807 = v803;
      if ( v131 )
      {
        while ( (int)RtlUIntAdd(4u, *v473, &v784) >= 0 )
        {
          v876 = v784;
          v475 = RtlULongLongAdd(v474, (unsigned int)v784, &v807);
          v11 = 0LL;
          if ( v475 < 0 )
            goto LABEL_1052;
          v473 = (int *)v807;
          if ( v477 + 1 >= v476 )
            goto LABEL_677;
        }
        goto LABEL_1051;
      }
LABEL_677:
      v478 = RtlULongLongAdd((unsigned __int64)v473, 4LL, &v805);
      if ( v478 < 0 || (char *)v479 + v115 + 4 > (char *)v803 + HIDWORD(v802) )
      {
LABEL_1051:
        v11 = 0LL;
        goto LABEL_1052;
      }
      v480 = v805;
      *v479 = v115;
      memcpy_0(v480, v114, v115);
      v131 = v802 + 1;
      LODWORD(v802) = v802 + 1;
      v11 = 0LL;
    }
    else
    {
      v478 = -1073741811;
    }
    if ( v478 < 0 )
      goto LABEL_1052;
    v472 = 4;
LABEL_683:
    v910 = v909;
    if ( v803 == v11 )
    {
      if ( (int)RtlUIntAdd(v472, 8, &v784) < 0 )
        goto LABEL_1052;
      v877 = v784;
      if ( (int)RtlUIntAdd(HIDWORD(v802), v784, (_DWORD *)&v802 + 1) < 0 )
        goto LABEL_1052;
      LODWORD(v802) = v802 + 1;
LABEL_694:
      if ( (int)RtlUIntAdd(v481, v481, &v784) < 0 )
        goto LABEL_1052;
      v854 = v784;
      if ( (int)RtlUIntAdd(v489, 8, &v806) < 0 )
        goto LABEL_1052;
      v854 = v806;
      if ( (int)RtlUIntAdd(v490, v806, &v784) < 0 )
        goto LABEL_1052;
      v801 = v11;
      v491 = (unsigned int)v11;
      v853 = v11;
      v807 = v11;
      v492 = (int)v11;
      v806 = (int)v11;
      v493 = (unsigned int *)v11;
      v821 = v11;
      v494 = v11;
      v809 = (unsigned int)v11;
      v788 = v11;
      v811 = v11;
      v817 = (unsigned int)v11;
      v885 = __rdtsc();
      v814 = 8;
      v495 = RtlUIntAdd(8u, SHIDWORD(v802), &v814);
      if ( v495 >= 0 )
      {
        v497 = (v814 + 7) & 0xFFFFFFF8;
        if ( v497 >= v814 )
        {
          v814 = (v814 + 7) & 0xFFFFFFF8;
          v498 = v497;
          v499 = GetProcessHeap();
          v500 = (char *)HeapAlloc(v499, 8u, v498);
          v11 = 0LL;
          v501 = v500;
          if ( v500 )
          {
            v789 = (size_t)v500;
            *(_DWORD *)v500 = v802;
            v495 = RtlULongLongAdd((unsigned __int64)v500, 4LL, &v789);
            if ( v495 < 0
              || (v503 = v789, *(_DWORD *)v789 = HIDWORD(v802), v495 = RtlULongLongAdd(v503, v502, &v789), v495 < 0) )
            {
              v496 = v493;
            }
            else
            {
              *(_QWORD *)&v501[v814 - 8] = v885;
              memcpy_0((void *)v789, v803, HIDWORD(v802));
              v491 = v814;
              v11 = 0LL;
              v496 = v501;
              v801 = v501;
              v501 = 0LL;
            }
            if ( v501 )
            {
              v504 = GetProcessHeap();
              HeapFree(v504, 0, v501);
              v496 = v801;
              v11 = 0LL;
            }
          }
          else
          {
            v495 = -1073741801;
            v496 = v493;
          }
        }
        else
        {
          v495 = -1073741675;
        }
      }
      v505 = v495 | 0x10000000;
      if ( v505 < 0 )
      {
LABEL_1006:
        v744 = v801;
        if ( v801 )
        {
          v745 = GetProcessHeap();
          HeapFree(v745, 0, v744);
          v11 = 0LL;
        }
        v746 = v853;
        if ( v853 )
        {
          v747 = (void *)*((_QWORD *)v853 + 1);
          if ( v747 )
          {
            v748 = GetProcessHeap();
            HeapFree(v748, 0, v747);
            v746[1] = 0LL;
          }
          v749 = (void *)v746[3];
          if ( v749 )
          {
            v750 = GetProcessHeap();
            HeapFree(v750, 0, v749);
            v746[3] = 0LL;
          }
          v751 = (void *)v746[5];
          if ( v751 )
          {
            v752 = GetProcessHeap();
            HeapFree(v752, 0, v751);
            v746[5] = 0LL;
          }
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v746);
          v11 = 0LL;
          v853 = 0LL;
        }
        v754 = v807;
        if ( v807 )
        {
          v755 = GetProcessHeap();
          HeapFree(v755, 0, v754);
          v11 = 0LL;
        }
        v756 = v821;
        if ( v821 )
        {
          v757 = GetProcessHeap();
          HeapFree(v757, 0, v756);
          v11 = 0LL;
        }
        if ( v494 )
        {
          v758 = (void *)v494[1];
          if ( v758 )
          {
            v759 = GetProcessHeap();
            HeapFree(v759, 0, v758);
            v494[1] = 0LL;
          }
          v760 = (void *)v494[3];
          if ( v760 )
          {
            v761 = GetProcessHeap();
            HeapFree(v761, 0, v760);
            v494[3] = 0LL;
          }
          v762 = (void *)v494[5];
          if ( v762 )
          {
            v763 = GetProcessHeap();
            HeapFree(v763, 0, v762);
            v494[5] = 0LL;
          }
          v764 = GetProcessHeap();
          HeapFree(v764, 0, v494);
          v11 = 0LL;
        }
        v765 = v811;
        if ( v811 )
        {
          v766 = GetProcessHeap();
          HeapFree(v766, 0, v765);
          v11 = 0LL;
        }
        if ( v505 >= 0 )
        {
          if ( (_DWORD)v850 )
          {
            v767 = (unsigned int *)v851;
            if ( v851 )
            {
              pcchLength = (size_t)v851;
              if ( (int)RtlULongLongAdd((unsigned __int64)v851, 4LL, &pcchLength) < 0 )
                goto LABEL_1050;
              v771 = (int *)pcchLength;
              v920 = v769;
              if ( !v769 )
                v771 = 0LL;
              v929 = v771;
              if ( v769 != (_DWORD)v770 )
              {
LABEL_1050:
                v106 = v785;
                v11 = 0LL;
                v107 = v786;
                goto LABEL_1053;
              }
              v824 = *v771;
              v11 = 0LL;
              if ( v824 >= 0 && v768 > 1 )
              {
                for ( j = v767;
                      (int)RtlULongLongAdd((unsigned __int64)v767, v770, &j) >= 0
                   && (int)RtlULongLongAdd((unsigned __int64)j, *v767, &j) >= 0;
                      v767 = (unsigned int *)j )
                {
                  if ( v772 != -1 )
                  {
                    if ( (int)RtlULongLongAdd((unsigned __int64)j, v770, &j) >= 0 )
                    {
                      v774 = j;
                      v919 = v773;
                      if ( !v773 )
                        v774 = v11;
                      v930 = v774;
                      if ( v773 == 8 )
                        v931 = *v774;
                    }
                    break;
                  }
                }
              }
            }
          }
        }
        v106 = v785;
        v107 = v786;
        goto LABEL_1053;
      }
      v912 = (__int64 *)v11;
      v506 = v11;
      v913 = (__int64)v11;
      v914 = v11;
      v915 = (__int64)v11;
      v871 = v11;
      v911 = v11;
      pcchLength = (size_t)v11;
      if ( v496 )
      {
        v508 = v491;
        v789 = v491;
        if ( v491 && (v509 = DirectUI::HAlloc((DirectUI *)(v491 + 8LL)), v11 = 0LL, j = v509, (v510 = v509) != 0LL) )
        {
          v283 = v491 == 0;
          v511 = 0;
          v512 = (unsigned __int8 *)v801;
          v513 = 0LL;
          if ( !v283 )
          {
            do
              v511 ^= *((_BYTE *)v801 + v513++);
            while ( v513 < v508 );
          }
          v514 = -1;
          v800 = 0;
          v795 = -1;
          LODWORD(dwBytes) = 0;
          v515 = v509;
          v815 = 0;
          v516 = 0;
          v517 = v508 & 7;
          if ( (v508 & 7) != 0 )
          {
            v815 = 0;
            v518 = 0;
            LODWORD(dwBytes) = 0;
            v519 = 0;
            v520 = 56;
            do
            {
              v521 = *v512;
              if ( (int)v11 >= 4 )
                v518 |= v521 << v520;
              else
                v519 |= v521 << (v520 - 32);
              LODWORD(v11) = (_DWORD)v11 + 1;
              v520 -= 8;
              ++v512;
            }
            while ( (int)v11 < v517 );
            v815 = v519;
            LODWORD(dwBytes) = v518;
            v522 = v518 ^ 0x42F6B18D;
            v795 = v522;
            v516 = v519 ^ 0xB17A307A;
            v523 = 0;
            v800 = v519 ^ 0xB17A307A;
            if ( (v508 & 7) != 0 )
            {
              do
              {
                if ( v523 >= 4 )
                {
                  v522 = __ROL4__(v522, 8);
                  *v515 = v522;
                }
                else
                {
                  v516 = __ROL4__(v516, 8);
                  *v515 = v516;
                }
                ++v523;
                ++v515;
              }
              while ( v523 < v517 );
              v516 = v800;
              v522 = v795;
            }
            v524 = v517 - 4;
            if ( v517 - 4 <= 0 )
            {
              v514 = 0;
              v795 = 0;
              if ( v524 < 0 )
              {
                v516 = v516 >> (-8 * v524) << (-8 * v524);
                v800 = v516;
              }
            }
            else
            {
              v514 = v522 >> (8 * (4 - v524)) << (8 * (4 - v524));
              v795 = v514;
            }
          }
          v525 = v508 >> 3;
          if ( v508 >> 3 )
          {
            v526 = dwBytes;
            v527 = v515 + 7;
            v528 = v815;
            v529 = v512 + 2;
            do
            {
              v530 = *(v529 - 1) | (*(v529 - 2) << 8);
              v531 = v529[2] << 8;
              v532 = *v529;
              v529 += 8;
              v533 = *(v529 - 7) | ((v532 | (v530 << 8)) << 8);
              v534 = *(v529 - 3) | ((*(v529 - 4) | ((*(v529 - 5) | v531) << 8)) << 8);
              v535 = v534 ^ v514;
              v536 = v516 ^ v533 ^ (v535 - 19032) ^ 0xC81ECB17;
              v537 = (__ROR4__(v536, 7) + 45493 * __ROR4__(v516 ^ v533 ^ (v535 - 19032), 15)) ^ v535;
              v538 = (51991 * __ROR4__(v537 - 1313519016, 9) - __ROR4__(v537, 10)) ^ v536;
              v539 = (__ROL4__(v538, 5) + 51230 * __ROL4__(v538 ^ 0xCB17, 4)) ^ v537;
              v540 = (-937506025 - (v539 ^ 0xB1B54A58)) ^ v538;
              v541 = (45493 * v540 - (v540 >> 6) - 865822776) ^ v539;
              v542 = (19032 * (__ROR4__(v541, 15) ^ 0xCB17)) ^ v540;
              v543 = (51991 * (__ROR4__(~v542, 3) + 51230)) ^ v541;
              v544 = (v543 + 937486993) ^ v542;
              v545 = (45493 * (v544 ^ 0xC81E)) ^ __ROR4__(v544, 10) ^ v543;
              v546 = __ROR4__(v545, 3) ^ (51991 * __ROL4__(v545 ^ 0x4A58, 6)) ^ v544;
              v547 = (19032 * (__ROR4__(v546, 15) - 51230)) ^ v545;
              v548 = (v547 >> 15) ^ (19032 * __ROL4__(v547 - 51991, 3)) ^ (v547 >> 1) ^ (19032 * (v547 ^ 0xC81E)) ^ v546;
              v549 = (45493 * v548 - (v548 >> 13) + 1929740733) ^ v547;
              v550 = __ROR4__(v549, 11) ^ (51991 * __ROR4__(-1313519016 - v549, 9)) ^ v548;
              v551 = (v550 + 1313467786) ^ v549;
              v552 = (19032 * (v551 ^ 0xB1B5) - __ROR4__(v551, 7)) ^ v550;
              v553 = (45493 * __ROL4__(v552 ^ 0xC81E, 4) - __ROR4__(v552, 16)) ^ v551;
              v554 = (__ROR4__(v553, 4) + 51991 * __ROR4__(-1313519016 - v553, 10)) ^ v552;
              v555 = __ROR4__(v554, 9) ^ (51230 * __ROR4__(v554 + 1313519016, 4)) ^ v553;
              v556 = (19032 * __ROL4__(v555 ^ 0xC81ECB17, 8) - __ROL4__(v555, 2)) ^ v554;
              v557 = (45493 * __ROR4__(-937506025 - v556, 11) - __ROR4__(v556, 12)) ^ v555;
              v558 = (v557 >> 8) ^ (51991 * (v557 ^ 0xB1B5)) ^ v556;
              v800 = v528 ^ v558;
              v528 = v533;
              v559 = v557 ^ v526 ^ v558 ^ 0x79AB814F;
              v526 = v534;
              v795 = v559;
              *(v527 - 4) = v800;
              v800 = __ROR4__(v800, 8);
              *v527 = v795;
              v527 += 8;
              v795 = __ROR4__(v795, 8);
              *(v527 - 13) = v800;
              v800 = __ROR4__(v800, 8);
              *(v527 - 9) = v795;
              v795 = __ROR4__(v795, 8);
              *(v527 - 14) = v800;
              v800 = __ROR4__(v800, 8);
              *(v527 - 10) = v795;
              v795 = __ROR4__(v795, 8);
              *(v527 - 15) = v800;
              *(v527 - 11) = v795;
              v516 = __ROR4__(v800, 8);
              v514 = __ROR4__(v795, 8);
              v800 = v516;
              v795 = v514;
              --v525;
            }
            while ( v525 );
            v506 = (_QWORD *)pcchLength;
            v508 = v789;
            v510 = (char *)j;
          }
          v560 = v508 + 8;
          *(_QWORD *)&v510[v508] = v511;
          v871 = v510;
          v911 = (unsigned __int8 *)(v508 + 8);
          v912 = &qword_1805EF7A8;
          v913 = 8LL;
          v915 = 160LL;
          v914 = (unsigned __int8 *)xmmword_1805EF700;
          v561 = GetProcessHeap();
          v562 = HeapAlloc(v561, 8u, 0x30uLL);
          v11 = 0LL;
          v563 = v562;
          if ( v562 )
          {
            *v562 = v560;
            v564 = GetProcessHeap();
            v565 = HeapAlloc(v564, 8u, v560);
            v11 = 0LL;
            if ( !v565 )
              goto LABEL_738;
            *((_QWORD *)v563 + 1) = v565;
            memcpy_0(v565, v510, v560);
            v563[4] = 160;
            v566 = GetProcessHeap();
            v567 = HeapAlloc(v566, 8u, 0xA0uLL);
            v11 = 0LL;
            if ( !v567 )
              goto LABEL_738;
            *((_QWORD *)v563 + 3) = v567;
            *v567 = xmmword_1805EF700[0];
            v567[1] = xmmword_1805EF700[1];
            v567[2] = xmmword_1805EF700[2];
            v567[3] = xmmword_1805EF700[3];
            v567[4] = xmmword_1805EF700[4];
            v567[5] = xmmword_1805EF700[5];
            v567[6] = xmmword_1805EF700[6];
            v567[7] = xmmword_1805EF700[7];
            v567[8] = xmmword_1805EF700[8];
            v567[9] = xmmword_1805EF700[9];
            v563[8] = 8;
            v568 = GetProcessHeap();
            v569 = HeapAlloc(v568, 8u, 8uLL);
            v11 = 0LL;
            if ( v569 )
            {
              *((_QWORD *)v563 + 5) = v569;
              v506 = v563;
              *v569 = qword_1805EF7A8;
              v507 = 0;
              v563 = 0LL;
            }
            else
            {
LABEL_738:
              v507 = -1073741801;
            }
            if ( v563 )
            {
              v570 = (void *)*((_QWORD *)v563 + 1);
              if ( v570 )
              {
                v571 = GetProcessHeap();
                HeapFree(v571, 0, v570);
                *((_QWORD *)v563 + 1) = 0LL;
              }
              v572 = (void *)*((_QWORD *)v563 + 3);
              if ( v572 )
              {
                v573 = GetProcessHeap();
                HeapFree(v573, 0, v572);
                *((_QWORD *)v563 + 3) = 0LL;
              }
              v574 = (void *)*((_QWORD *)v563 + 5);
              if ( v574 )
              {
                v575 = GetProcessHeap();
                HeapFree(v575, 0, v574);
                *((_QWORD *)v563 + 5) = 0LL;
              }
              v576 = GetProcessHeap();
              HeapFree(v576, 0, v563);
              v11 = 0LL;
            }
          }
          else
          {
            v507 = -1073741801;
          }
          v493 = (unsigned int *)v821;
          if ( v507 >= 0 )
          {
            v853 = v506;
            v506 = 0LL;
          }
        }
        else
        {
          v507 = -1073741823;
        }
        v577 = v871;
        if ( v871 )
        {
          v578 = GetProcessHeap();
          HeapFree(v578, 0, v577);
          v11 = 0LL;
          v871 = 0LL;
        }
        if ( v506 )
        {
          v579 = (void *)v506[1];
          if ( v579 )
          {
            v580 = GetProcessHeap();
            HeapFree(v580, 0, v579);
            v506[1] = 0LL;
          }
          v581 = (void *)v506[3];
          if ( v581 )
          {
            v582 = GetProcessHeap();
            HeapFree(v582, 0, v581);
            v506[3] = 0LL;
          }
          v583 = (void *)v506[5];
          if ( v583 )
          {
            v584 = GetProcessHeap();
            HeapFree(v584, 0, v583);
            v506[5] = 0LL;
          }
          v585 = GetProcessHeap();
          HeapFree(v585, 0, v506);
          v11 = 0LL;
        }
        v492 = v806;
      }
      else
      {
        v507 = -1073741811;
      }
      v505 = v507 | 0x10000000;
      if ( v505 >= 0 )
      {
        v586 = (const void **)v853;
        LODWORD(dwBytes) = 4;
        v587 = RtlUIntAdd(4u, *(_DWORD *)v853, &dwBytes);
        if ( v587 < 0
          || (v587 = RtlUIntAdd(dwBytes, 4, &dwBytes), v587 < 0)
          || (v587 = RtlUIntAdd(dwBytes, *((_DWORD *)v586 + 4), &dwBytes), v587 < 0)
          || (v587 = RtlUIntAdd(dwBytes, 4, &dwBytes), v587 < 0) )
        {
          v588 = v833;
        }
        else
        {
          v587 = RtlUIntAdd(dwBytes, *((_DWORD *)v586 + 8), &dwBytes);
          v588 = v833;
          if ( v587 >= 0 )
            v588 = dwBytes;
          v833 = v588;
        }
        if ( v587 >= 0 )
        {
          v589 = v588;
          v590 = GetProcessHeap();
          v591 = HeapAlloc(v590, 8u, v589);
          v11 = 0LL;
          v592 = v591;
          if ( v591 )
          {
            *v591 = *(_DWORD *)v586;
            j = v591;
            v587 = RtlULongLongAdd((unsigned __int64)v591, 4LL, &j);
            if ( v587 >= 0 )
            {
              memcpy_0(j, v586[1], *(unsigned int *)v586);
              v593 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v586, &j);
              v11 = 0LL;
              v587 = v593;
              if ( v593 >= 0 )
              {
                v594 = j;
                *(_DWORD *)j = *((_DWORD *)v586 + 4);
                v587 = RtlULongLongAdd((unsigned __int64)v594, 4LL, &j);
                if ( v587 >= 0 )
                {
                  memcpy_0(j, v586[3], *((unsigned int *)v586 + 4));
                  v595 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v586 + 4), &j);
                  v11 = 0LL;
                  v587 = v595;
                  if ( v595 >= 0 )
                  {
                    v596 = j;
                    *(_DWORD *)j = *((_DWORD *)v586 + 8);
                    v587 = RtlULongLongAdd((unsigned __int64)v596, 4LL, &j);
                    if ( v587 >= 0 )
                    {
                      memcpy_0(j, v586[5], *((unsigned int *)v586 + 8));
                      v597 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v586 + 8), &j);
                      v11 = 0LL;
                      v587 = v597;
                      if ( v597 >= 0 )
                      {
                        v492 = v833;
                        v807 = v592;
                        v592 = 0LL;
                      }
                    }
                  }
                }
              }
            }
            if ( v592 )
            {
              v598 = GetProcessHeap();
              HeapFree(v598, 0, v592);
              v11 = 0LL;
            }
          }
          else
          {
            v587 = -1073741801;
          }
        }
        v505 = v587 | 0x10000000;
        if ( v505 >= 0 )
        {
          v916 = (unsigned int *)v11;
          v855 = (int)v11;
          v599 = (int)v11;
          v917 = (unsigned int *)v11;
          v856 = (int)v11;
          v834 = 8;
          v600 = RtlUIntAdd(8u, v784, &v834);
          v505 = v600 | 0x10000000;
          if ( v600 >= 0 )
          {
            v602 = (v834 + 7) & 0xFFFFFFF8;
            if ( v602 >= v834 )
            {
              v849 = (v834 + 7) & 0xFFFFFFF8;
              v603 = RtlUIntAdd(v602, v601, &v849);
              v604 = v840;
              v505 = v603;
              if ( v603 >= 0 )
                v604 = v849;
              v840 = v604;
            }
            else
            {
              v505 = -1073741675;
            }
            if ( v505 < 0 )
              goto LABEL_1005;
            if ( v803 == v11 || (unsigned int)v802 <= 1 )
            {
              v505 = -1073741811;
            }
            else
            {
              v605 = (unsigned int *)v803;
              j = v803;
              do
              {
                v606 = *v605;
                v505 = RtlULongLongAdd((unsigned __int64)v605, 4LL, &j);
                if ( v505 < 0 )
                  goto LABEL_804;
                v505 = RtlULongLongAdd((unsigned __int64)j, v606, &j);
                if ( v505 < 0 )
                  goto LABEL_804;
                v605 = (unsigned int *)j;
              }
              while ( v607 == -1 );
              v505 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
              if ( v505 < 0 )
              {
LABEL_804:
                v11 = 0LL;
                goto LABEL_805;
              }
              v609 = (unsigned int *)j;
              v855 = v608;
              if ( !v608 )
                v609 = 0LL;
              v11 = 0LL;
              v916 = v609;
LABEL_805:
              if ( v505 >= 0 )
              {
                if ( (unsigned int)v802 > 2 )
                {
                  v613 = (unsigned int *)v803;
                  j = v803;
                  do
                  {
                    v614 = *v613;
                    v505 = RtlULongLongAdd((unsigned __int64)v613, 4LL, &j);
                    if ( v505 < 0 )
                      goto LABEL_819;
                    v505 = RtlULongLongAdd((unsigned __int64)j, v614, &j);
                    if ( v505 < 0 )
                      goto LABEL_819;
                    v613 = (unsigned int *)j;
                  }
                  while ( (unsigned int)(v616 + 1) < 2 );
                  v505 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                  if ( v505 < 0 )
                  {
LABEL_819:
                    v11 = 0LL;
                    goto LABEL_820;
                  }
                  v618 = (unsigned int *)j;
                  v599 = v617;
                  v856 = v617;
                  if ( !v617 )
                    v618 = 0LL;
                  v11 = 0LL;
                  v917 = v618;
LABEL_820:
                  if ( v505 < 0 )
                    goto LABEL_1005;
                  LODWORD(dwBytes) = 4;
                  v505 = RtlUIntAdd(4u, v615, &dwBytes);
                  if ( v505 < 0
                    || (v505 = RtlUIntAdd(dwBytes, 4, &dwBytes), v505 < 0)
                    || (v505 = RtlUIntAdd(dwBytes, v619, &dwBytes), v505 < 0)
                    || (v505 = RtlUIntAdd(dwBytes, 4, &dwBytes), v505 < 0) )
                  {
                    v620 = v841;
                  }
                  else
                  {
                    v505 = RtlUIntAdd(dwBytes, v599, &dwBytes);
                    v620 = v841;
                    if ( v505 >= 0 )
                      v620 = dwBytes;
                    v841 = v620;
                  }
                  if ( v505 < 0 )
                    goto LABEL_1005;
                  if ( v620 > 0x400000 )
                  {
                    v505 = -2147418113;
                    goto LABEL_1005;
                  }
                  v809 = v620;
                }
                else
                {
                  v505 = -1073741811;
                }
              }
            }
          }
          if ( v505 < 0 )
            goto LABEL_1005;
          v610 = v809;
          v611 = GetProcessHeap();
          v612 = (unsigned int *)HeapAlloc(v611, 8u, v610);
          v11 = 0LL;
          if ( v612 )
          {
            v493 = v612;
            v821 = v612;
            v505 = 0x10000000;
          }
          else
          {
            v505 = -805306345;
          }
          if ( v505 < 0 )
            goto LABEL_1005;
          if ( v807 && v493 )
          {
            v922[0] = v807;
            v924 = v809;
            v923 = v492;
            v922[1] = v493;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (v623 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v624 = ((__int64 (__fastcall *)(__int64, _QWORD *))v623)(134LL, v922);
              v622 = v809;
              v505 = v624 | 0x10000000;
              if ( v624 >= 0 )
                v622 = v924;
              v809 = v622;
            }
            else
            {
              v621 = GetLastError();
              v505 = v621;
              if ( v621 > 0 )
                v505 = (unsigned __int16)v621 | 0x80070000;
              if ( v505 >= 0 )
                v505 = -2147467259;
              v622 = v809;
            }
            v11 = 0LL;
            if ( v505 == -805306333 )
            {
              v505 = -2147024774;
              goto LABEL_1005;
            }
            if ( v505 < 0 )
              goto LABEL_1005;
            pcchLength = 0LL;
            if ( v622 < 4 )
              goto LABEL_852;
            v626 = *v493;
            v627 = -1LL;
            v628 = -1LL;
            if ( v493 + 1 >= v493 )
              v628 = (unsigned __int64)(v493 + 1);
            v625 = v493 + 1 < v493 ? 0xC0000095 : 0;
            if ( v493 + 1 < v493 )
              goto LABEL_873;
            if ( v622 - 4 < (unsigned int)v626 )
              goto LABEL_852;
            v629 = -1LL;
            if ( v628 + v626 >= v628 )
              v629 = v628 + v626;
            v625 = v628 + v626 < v628 ? 0xC0000095 : 0;
            if ( v628 + v626 < v628 )
              goto LABEL_873;
            v630 = -1;
            if ( (unsigned int)(v626 + 4) >= 4 )
              v630 = v626 + 4;
            v625 = (unsigned int)v626 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( (unsigned int)(v626 + 4) < 4 )
              goto LABEL_873;
            if ( v622 - v630 < 4 )
            {
LABEL_852:
              v625 = -1073741762;
LABEL_873:
              v494 = v788;
              goto LABEL_874;
            }
            v631 = *(unsigned int *)v629;
            LODWORD(v784) = *(_DWORD *)v629;
            v632 = -1LL;
            if ( v629 + 4 >= v629 )
              v632 = v629 + 4;
            v625 = v629 + 4 < v629 ? 0xC0000095 : 0;
            if ( v629 + 4 >= v629 )
            {
              v633 = v630 + 4;
              v634 = -1;
              if ( v630 + 4 >= v630 )
                v634 = v630 + 4;
              v625 = v633 < v630 ? 0xC0000095 : 0;
              if ( v633 >= v630 )
              {
                if ( v622 - v634 >= (unsigned int)v631 )
                {
                  v635 = -1LL;
                  v789 = v631;
                  if ( v632 + v631 >= v632 )
                    v635 = v632 + v631;
                  v625 = v632 + v631 < v632 ? 0xC0000095 : 0;
                  if ( v632 + v631 < v632 )
                    goto LABEL_872;
                  v636 = v631 + v634;
                  v637 = -1;
                  if ( (unsigned int)v631 + v634 >= v634 )
                    v637 = v631 + v634;
                  v625 = v636 < v634 ? 0xC0000095 : 0;
                  if ( v636 < v634 )
                    goto LABEL_872;
                  if ( v622 - v637 >= 4 )
                  {
                    v638 = *(unsigned int *)v635;
                    if ( v635 + 4 >= v635 )
                      v627 = v635 + 4;
                    j = (LPVOID)v627;
                    v625 = v635 + 4 < v635 ? 0xC0000095 : 0;
                    if ( v635 + 4 < v635 )
                      goto LABEL_872;
                    v639 = v637 + 4;
                    v640 = -1;
                    if ( v637 + 4 >= v637 )
                      v640 = v637 + 4;
                    v625 = v639 < v637 ? 0xC0000095 : 0;
                    if ( v639 < v637 )
                      goto LABEL_872;
                    if ( v622 - v640 >= (unsigned int)v638 )
                    {
                      v641 = v638 + v640;
                      v642 = -1;
                      if ( (unsigned int)v638 + v640 >= v640 )
                        v642 = v638 + v640;
                      v625 = v641 < v640 ? 0xC0000095 : 0;
                      if ( v641 < v640 )
                        goto LABEL_872;
                      if ( v622 == v642 && (unsigned int)(v626 + v638 + v631) + 12LL == v622 )
                      {
                        v643 = GetProcessHeap();
                        v644 = HeapAlloc(v643, 8u, 0x30uLL);
                        v11 = 0LL;
                        v645 = (size_t)v644;
                        if ( !v644 )
                        {
                          v625 = -1073741801;
LABEL_920:
                          v494 = v788;
                          if ( v625 >= 0 )
                            v494 = (_QWORD *)pcchLength;
                          v788 = v494;
                          v661 = 0LL;
                          if ( v625 < 0 )
                            v661 = (_QWORD *)pcchLength;
                          if ( v661 )
                          {
                            v662 = (void *)v661[1];
                            if ( v662 )
                            {
                              v663 = GetProcessHeap();
                              HeapFree(v663, 0, v662);
                              v661[1] = 0LL;
                            }
                            v664 = (void *)v661[3];
                            if ( v664 )
                            {
                              v665 = GetProcessHeap();
                              HeapFree(v665, 0, v664);
                              v661[3] = 0LL;
                            }
                            v666 = (void *)v661[5];
                            if ( v666 )
                            {
                              v667 = GetProcessHeap();
                              HeapFree(v667, 0, v666);
                              v661[5] = 0LL;
                            }
                            v668 = GetProcessHeap();
                            HeapFree(v668, 0, v661);
                            v11 = 0LL;
                          }
LABEL_874:
                          v505 = v625 | 0x10000000;
                          if ( v505 < 0 )
                            goto LABEL_1006;
                          v839 = 0LL;
                          v886 = 0LL;
                          if ( !v494
                            || (v669 = (unsigned __int8 *)v494[1], (j = v669) == 0LL)
                            || (v670 = *(_DWORD *)v494) == 0 )
                          {
                            v505 = -805306355;
                            goto LABEL_970;
                          }
                          LODWORD(v784) = 0;
                          v671 = v670 - 8LL;
                          v789 = v671;
                          v672 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v671);
                          v11 = 0LL;
                          pcchLength = (size_t)v672;
                          v674 = v672;
                          if ( v672 )
                          {
                            LOBYTE(v673) = 0;
                            v798 = 0;
                            v675 = v669;
                            v676 = v672;
                            v677 = v671 & 7;
                            if ( (v671 & 7) != 0 )
                            {
                              v793 = -1;
                              v678 = 0;
                              v797 = 0;
                              v679 = 0;
                              v835 = 0;
                              v680 = 0;
                              v681 = 56;
                              do
                              {
                                v682 = *v675;
                                if ( v680 >= 4 )
                                  v678 |= v682 << v681;
                                else
                                  v679 |= v682 << (v681 - 32);
                                ++v680;
                                v681 -= 8;
                                ++v675;
                              }
                              while ( v680 < v677 );
                              v835 = v678;
                              v683 = v679 ^ 0x92F65A5;
                              v684 = v678 ^ 0x699A899C;
                              v797 = v679 ^ 0x92F65A5;
                              v685 = 0;
                              v793 = v678 ^ 0x699A899C;
                              if ( (v671 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v685 >= 4 )
                                  {
                                    v684 = __ROL4__(v684, 8);
                                    *(_BYTE *)v676 = v684;
                                  }
                                  else
                                  {
                                    v683 = __ROL4__(v683, 8);
                                    *(_BYTE *)v676 = v683;
                                  }
                                  ++v685;
                                  v676 = (DirectUI *)((char *)v676 + 1);
                                }
                                while ( v685 < v677 );
                                v683 = v797;
                                v684 = v793;
                              }
                              v686 = v677 - 4;
                              if ( v677 - 4 <= 0 )
                              {
                                v793 = 0;
                                v687 = 0;
                                if ( v686 < 0 )
                                {
                                  v683 = v683 >> (-8 * v686) << (-8 * v686);
                                  v797 = v683;
                                }
                              }
                              else
                              {
                                v687 = v684 >> (8 * (4 - v686)) << (8 * (4 - v686));
                                v793 = v687;
                              }
                            }
                            else
                            {
                              v679 = 0;
                              v793 = 0;
                              v687 = 0;
                              v797 = 0;
                              v683 = 0;
                            }
                            v688 = v671 >> 3;
                            if ( v671 >> 3 )
                            {
                              v689 = v835;
                              v673 = (char *)v676 + 7;
                              v690 = v675 + 2;
                              do
                              {
                                v691 = *(v690 - 1) | (*(v690 - 2) << 8);
                                v692 = v690[2] << 8;
                                v693 = *v690;
                                v690 += 8;
                                v694 = *(v690 - 7) | ((v693 | (v691 << 8)) << 8);
                                v695 = v694 ^ v683;
                                v696 = *(v690 - 3) | ((*(v690 - 4) | ((*(v690 - 5) | v692) << 8)) << 8);
                                v697 = v687 ^ v696 ^ v695 ^ 0xAC987321;
                                v698 = (__ROL4__(v697, 10) + 4991 * __ROL4__(v697 + 1419157410, 5)) ^ v695;
                                v699 = (43881 * __ROR4__(v698 + 133239679, 9) - __ROL4__(v698, 2)) ^ v697;
                                v700 = (24670 * v699 - (v699 >> 13) - 123127970) ^ v698;
                                v701 = (2033 * __ROL4__(v700 ^ 0xAB69, 6) - __ROL4__(v700, 2)) ^ v699;
                                v702 = (133239679 - (v701 ^ 0xAB69605E)) ^ v700;
                                v703 = (43881 * (v702 ^ 0x137F)) ^ __ROR4__(v702, 6) ^ v701;
                                v704 = (__ROL4__(v703, 2) + 24670 * __ROR4__(v703 + 133239679, 15)) ^ v702;
                                v705 = (2033 * __ROR4__(v704 + 1419157410, 14) - __ROL4__(v704, 8)) ^ v703;
                                v706 = __ROR4__(v705, 10) ^ (4991 * __ROR4__(v705 ^ 0xAB69605E, 12)) ^ v704;
                                v707 = (v706 >> 10) ^ (43881 * (v706 ^ 0x7F1)) ^ v705;
                                v708 = (2033 * (__ROR4__(~v707, 5) + 24670)) ^ v706;
                                v709 = v707 ^ (v708 - 2033) ^ 0xAB69605E;
                                v710 = ((v709 >> 2) + 4991 * __ROL4__(v707 ^ (v708 - 2033) ^ 0xAB6967AF, 2)) ^ v708;
                                v711 = (__ROL4__(v710, 7) + 43881 * __ROR4__(v710 - 133239679, 6)) ^ v709;
                                v712 = (24670 * (v711 ^ 0x137F) + __ROR4__(v711, 9)) ^ v710;
                                v713 = (__ROL4__(v712, 7) + 2033 * __ROL4__(v712 ^ 0xAB69, 5)) ^ v711;
                                v714 = v713 ^ v712 ^ 0xAC987321;
                                v715 = (4991 * (__ROR4__(v714, 3) - 43881)) ^ v713;
                                v716 = (24670 * __ROR4__(v715 - 133239679, 1) - __ROR4__(v715, 6)) ^ v714;
                                v717 = (__ROL4__(v716, 14) + 2033 * __ROL4__(v716 - 1419157410, 3)) ^ v715;
                                v718 = (4991 * __ROL4__(v717 - 1419157410, 15) - __ROR4__(v717, 14)) ^ v716;
                                v719 = (v718 >> 3) ^ (43881 * (v718 ^ 0x605E)) ^ v717;
                                v793 = v689 ^ v719;
                                v689 = v696;
                                v720 = v679 ^ __ROL4__(v719, 2) ^ (24670 * __ROL4__(v719 ^ 0x7F1137F, 4));
                                v679 = v694;
                                v797 = v720 ^ v718;
                                *(v673 - 4) = v720 ^ v718;
                                v797 = __ROR4__(v797, 8);
                                *v673 = v793;
                                v793 = __ROR4__(v793, 8);
                                *(v673 - 5) = v797;
                                v797 = __ROR4__(v797, 8);
                                *(v673 - 1) = v793;
                                v793 = __ROR4__(v793, 8);
                                *(v673 - 6) = v797;
                                v797 = __ROR4__(v797, 8);
                                *(v673 - 2) = v793;
                                v793 = __ROR4__(v793, 8);
                                *(v673 - 7) = v797;
                                *(v673 - 3) = v793;
                                v673 += 8;
                                v683 = __ROR4__(v797, 8);
                                v687 = __ROR4__(v793, 8);
                                v797 = v683;
                                v793 = v687;
                                --v688;
                              }
                              while ( v688 );
                              LOBYTE(v673) = v798;
                              v674 = (DirectUI *)pcchLength;
                              v671 = v789;
                              v669 = (unsigned __int8 *)j;
                            }
                            v11 = 0LL;
                            for ( k = 0LL; k < v671; ++k )
                              LOBYTE(v673) = *((_BYTE *)v674 + k) ^ (unsigned __int8)v673;
                            if ( (unsigned __int8)v673 == *(_QWORD *)&v669[v671] )
                            {
                              v723 = v784;
                              v722 = v674;
                              v839 = v674;
                              v674 = 0LL;
                              v886 = v671;
                            }
                            else
                            {
                              v722 = v839;
                              v723 = -1073425151;
                            }
                            if ( v674 )
                            {
                              DirectUI::HFree(v674, v673);
                              v722 = v839;
                              v11 = 0LL;
                            }
                            if ( v723 >= 0 )
                            {
                              v505 = 0x10000000;
                              v811 = v722;
                              v722 = 0LL;
                              v817 = v886;
                              v839 = 0LL;
LABEL_967:
                              if ( v722 )
                              {
                                v724 = GetProcessHeap();
                                HeapFree(v724, 0, v722);
                                v11 = 0LL;
                                v839 = 0LL;
                              }
                              v494 = v788;
LABEL_970:
                              if ( v505 < 0 )
                                goto LABEL_1006;
                              LODWORD(dwBytes) = 0;
                              v789 = (size_t)v811;
                              if ( v817 >= 4 )
                              {
                                v806 = *(_DWORD *)v811;
                                v726 = RtlULongLongAdd((unsigned __int64)v811, 4LL, &v789);
                                if ( v726 < 0 )
                                  goto LABEL_1004;
                                v726 = RtlUIntAdd(0, v725, &dwBytes);
                                if ( v726 < 0 )
                                  goto LABEL_1004;
                                if ( v817 - (unsigned int)dwBytes >= v728 )
                                {
                                  v729 = *(unsigned int *)v789;
                                  v726 = RtlULongLongAdd(v789, v727, &v789);
                                  if ( v726 < 0 )
                                    goto LABEL_1004;
                                  v726 = RtlUIntAdd(dwBytes, v730, &dwBytes);
                                  if ( v726 < 0 )
                                    goto LABEL_1004;
                                  if ( v817 - (unsigned int)dwBytes >= (unsigned int)v729 )
                                  {
                                    v726 = RtlUIntAdd(dwBytes, v729, &dwBytes);
                                    if ( v726 < 0 )
                                      goto LABEL_1004;
                                    v733 = (const void *)v789;
                                    if ( (unsigned __int64)v817 + v731 >= v729 + v789 && v731 + v817 - v729 - v789 < 8 )
                                    {
                                      v734 = v732;
                                      v726 = (int)v732;
                                      v735 = (unsigned int)v732;
                                      if ( !v789 )
                                        goto LABEL_993;
                                      v726 = RtlULongLongAdd(v789, (unsigned int)v729, &pcchLength);
                                      if ( v726 < 0 )
                                        goto LABEL_1001;
                                      v737 = pcchLength;
                                      if ( (unsigned __int64)v733 < pcchLength )
                                      {
                                        do
                                        {
                                          v726 = RtlULongLongAdd(v736, 4LL, &pcchLength);
                                          if ( v726 < 0 )
                                            goto LABEL_1004;
                                          if ( pcchLength > v739 )
                                            goto LABEL_996;
                                          v740 = RtlUIntAdd(4u, *v738, &v784);
                                          v726 = v740;
                                          if ( v740 >= 0 )
                                            v742 = v784;
                                          v857 = v742;
                                          if ( v740 < 0 )
                                            goto LABEL_1004;
                                          v726 = RtlULongLongAdd(v741, v742, &v789);
                                          if ( v726 < 0 )
                                            goto LABEL_1004;
                                          v736 = v789;
                                          if ( v789 > v737 )
                                            goto LABEL_996;
                                          ++v735;
                                        }
                                        while ( v789 < v737 );
                                      }
                                      if ( v736 == v737 )
                                      {
LABEL_993:
                                        if ( (_DWORD)v729 )
                                        {
                                          v743 = GetProcessHeap();
                                          v734 = HeapAlloc(v743, 8u, v729);
                                          if ( !v734 )
                                          {
                                            v726 = -1073741801;
                                            goto LABEL_1001;
                                          }
                                          v726 = 0;
                                        }
                                        if ( v733 )
                                          memcpy_0(v734, v733, v729);
                                        v851 = v734;
                                        v850 = __PAIR64__(v729, v735);
LABEL_1001:
                                        if ( v726 < 0 || v806 == (_DWORD)v850 )
                                          goto LABEL_1004;
                                        goto LABEL_1003;
                                      }
LABEL_996:
                                      v726 = -1073741811;
LABEL_1004:
                                      v505 = v726 | 0x10000000;
                                      v11 = 0LL;
                                      goto LABEL_1005;
                                    }
                                  }
                                }
                              }
LABEL_1003:
                              v726 = -1073741762;
                              goto LABEL_1004;
                            }
                          }
                          else
                          {
                            v722 = v839;
                          }
                          v505 = -805306367;
                          goto LABEL_967;
                        }
                        if ( v628 )
                        {
                          *(_DWORD *)v644 = v626;
                          v646 = GetProcessHeap();
                          v647 = HeapAlloc(v646, 8u, v626);
                          v11 = 0LL;
                          if ( !v647 )
                          {
LABEL_900:
                            v625 = -1073741801;
                            goto LABEL_912;
                          }
                          *(_QWORD *)(v645 + 8) = v647;
                          memcpy_0(v647, (const void *)v628, v626);
                          v11 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v644 = 0;
                          v644[1] = 0LL;
                        }
                        if ( v632 )
                        {
                          *(_DWORD *)(v645 + 16) = v784;
                          v648 = GetProcessHeap();
                          v649 = v789;
                          v650 = HeapAlloc(v648, 8u, v789);
                          v11 = 0LL;
                          if ( !v650 )
                            goto LABEL_900;
                          *(_QWORD *)(v645 + 24) = v650;
                          memcpy_0(v650, (const void *)v632, v649);
                          v11 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v645 + 16) = 0;
                          *(_QWORD *)(v645 + 24) = 0LL;
                        }
                        v651 = j;
                        if ( j )
                        {
                          *(_DWORD *)(v645 + 32) = v638;
                          v652 = GetProcessHeap();
                          v653 = HeapAlloc(v652, 8u, v638);
                          v11 = 0LL;
                          if ( !v653 )
                            goto LABEL_900;
                          *(_QWORD *)(v645 + 40) = v653;
                          memcpy_0(v653, v651, v638);
                          v11 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)(v645 + 32) = 0;
                          *(_QWORD *)(v645 + 40) = 0LL;
                        }
                        pcchLength = v645;
                        v625 = 0;
                        v645 = 0LL;
LABEL_912:
                        if ( v645 )
                        {
                          v654 = *(void **)(v645 + 8);
                          if ( v654 )
                          {
                            v655 = GetProcessHeap();
                            HeapFree(v655, 0, v654);
                            *(_QWORD *)(v645 + 8) = 0LL;
                          }
                          v656 = *(void **)(v645 + 24);
                          if ( v656 )
                          {
                            v657 = GetProcessHeap();
                            HeapFree(v657, 0, v656);
                            *(_QWORD *)(v645 + 24) = 0LL;
                          }
                          v658 = *(void **)(v645 + 40);
                          if ( v658 )
                          {
                            v659 = GetProcessHeap();
                            HeapFree(v659, 0, v658);
                            *(_QWORD *)(v645 + 40) = 0LL;
                          }
                          v660 = GetProcessHeap();
                          HeapFree(v660, 0, (LPVOID)v645);
                          v11 = 0LL;
                        }
                        goto LABEL_920;
                      }
                    }
                  }
                }
                v625 = -1073741762;
              }
            }
LABEL_872:
            v11 = 0LL;
            goto LABEL_873;
          }
          v505 = -2147024809;
        }
      }
LABEL_1005:
      v494 = v788;
      goto LABEL_1006;
    }
    v482 = (int *)v803;
    v807 = v803;
    if ( v131 )
    {
      while ( (int)RtlUIntAdd(4u, *v482, &v784) >= 0 )
      {
        v877 = v784;
        v484 = RtlULongLongAdd(v483, (unsigned int)v784, &v807);
        v11 = 0LL;
        if ( v484 < 0 )
          goto LABEL_1052;
        v482 = (int *)v807;
        if ( v486 + 1 >= v485 )
          goto LABEL_691;
      }
    }
    else
    {
LABEL_691:
      if ( (int)RtlULongLongAdd((unsigned __int64)v482, 4LL, &v805) >= 0
        && v487 + 3 <= (_DWORD *)((char *)v803 + HIDWORD(v802)) )
      {
        v488 = v805;
        *v487 = 8;
        *v488 = v910;
        LODWORD(v802) = v802 + 1;
        goto LABEL_694;
      }
    }
    goto LABEL_1051;
  }
  if ( (int)RtlUIntAdd(v129, v111, &v784) >= 0 )
  {
    v875 = v784;
    if ( (int)RtlUIntAdd(HIDWORD(v802), v784, (_DWORD *)&v802 + 1) >= 0 )
    {
      v131 = v802 + 1;
      LODWORD(v802) = v802 + 1;
      goto LABEL_668;
    }
  }
LABEL_1052:
  v106 = v110;
LABEL_1053:
  v802 = 0LL;
  v775 = v803;
  if ( v803 )
  {
    v776 = GetProcessHeap();
    HeapFree(v776, 0, v775);
    v11 = 0LL;
    v803 = 0LL;
  }
  v850 = 0LL;
  v777 = v851;
  if ( v851 )
  {
    v778 = GetProcessHeap();
    HeapFree(v778, 0, v777);
    v11 = 0LL;
    v851 = 0LL;
  }
  if ( v106 )
  {
    v779 = GetProcessHeap();
    HeapFree(v779, 0, v106);
    v11 = 0LL;
  }
  if ( v107 )
  {
    v780 = GetProcessHeap();
    HeapFree(v780, 0, v107);
    v11 = 0LL;
  }
LABEL_1061:
  v781 = v843;
  v3 = v844;
  v2 = v888;
  v921 = v842;
  v872 = (int *)v887;
  v821 = v11;
LABEL_1064:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v821);
  if ( v6 >= 0 )
  {
    if ( v781 != 4 )
      goto LABEL_1074;
    v932 = *v872;
  }
  else
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
        goto LABEL_1067;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        goto LABEL_1067;
      case -2147024774:
LABEL_1074:
        v820 = -1073418210;
        break;
      default:
LABEL_1067:
        v820 = v6;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v872);
  v4 = v820;
  if ( v820 >= 0 && v932 )
    v3 = SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
LABEL_1080:
  *v2 = v3;
  return v4;
}
