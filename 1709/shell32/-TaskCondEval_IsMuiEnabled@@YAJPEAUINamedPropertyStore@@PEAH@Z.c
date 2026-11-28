/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027B800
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
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // edi
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r14
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // rbx
  int v10; // esi
  size_t v11; // r13
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rbx
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  size_t v19; // rdx
  unsigned int v20; // r15d
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // r10d
  unsigned int v25; // r11d
  void *v26; // rbx
  HANDLE v27; // rax
  void *v28; // rbx
  HANDLE v29; // rax
  HANDLE v30; // rax
  HANDLE v31; // rax
  void *v32; // r14
  void *v33; // r13
  HANDLE v34; // rax
  void *v35; // rax
  void *v36; // r15
  size_t v37; // rsi
  HANDLE v38; // rax
  void *v39; // rax
  void *v40; // r12
  unsigned int v41; // r14d
  unsigned int v42; // r11d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // r9d
  int v46; // eax
  unsigned int v47; // r11d
  int v48; // r9d
  int v49; // eax
  int v50; // r9d
  unsigned int v51; // ebx
  HANDLE v52; // rax
  void *v53; // rax
  unsigned int *v54; // r9
  unsigned int v55; // r11d
  _DWORD *v56; // rcx
  int v57; // r9d
  int v58; // edx
  unsigned int v59; // ecx
  int v60; // eax
  unsigned int v61; // eax
  unsigned int v62; // edx
  unsigned int v63; // eax
  unsigned int v64; // ecx
  unsigned int v65; // eax
  int v66; // edx
  unsigned int v67; // ebx
  HANDLE v68; // rax
  char *v69; // rax
  size_t v70; // rdx
  unsigned int v71; // r10d
  char *v72; // rax
  __int64 v73; // r8
  unsigned int v74; // r11d
  _DWORD *v75; // r8
  int v76; // r11d
  unsigned int v77; // r9d
  int v78; // eax
  unsigned int v79; // ecx
  _DWORD *v80; // rcx
  __int64 v81; // rax
  __int64 v82; // r9
  const void *v83; // rdx
  _DWORD *v84; // r8
  int v85; // ebx
  unsigned int v86; // r9d
  int v87; // eax
  unsigned int v88; // ecx
  _DWORD *v89; // rcx
  __int64 v90; // rax
  __int64 v91; // r9
  unsigned int v92; // edx
  _DWORD *v93; // r8
  int v94; // ebx
  unsigned int v95; // r9d
  int v96; // eax
  unsigned int v97; // ecx
  _DWORD *v98; // rcx
  __int64 v99; // rax
  unsigned int v100; // r10d
  unsigned int v101; // r11d
  int v102; // edx
  __int64 v103; // rbx
  int v104; // edx
  unsigned int v105; // ecx
  int v106; // eax
  char *v107; // r8
  int v108; // r14d
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // ecx
  char *v112; // rcx
  char *v113; // rdx
  __int64 v114; // rax
  __int64 v115; // r9
  char *v116; // r8
  int v117; // ebx
  unsigned int v118; // r9d
  int v119; // eax
  unsigned int v120; // ecx
  char *v121; // rcx
  char *v122; // rdx
  __int64 v123; // rax
  __int64 v124; // rdx
  char *v125; // r8
  int v126; // ebx
  unsigned int v127; // r9d
  int v128; // eax
  unsigned int v129; // ecx
  char *v130; // rcx
  char *v131; // rdx
  __int64 v132; // rax
  __int64 v133; // rdx
  unsigned __int8 *v134; // r13
  unsigned int v135; // r15d
  int v136; // r12d
  unsigned int v137; // ecx
  unsigned int v138; // esi
  unsigned int v139; // ebx
  HANDLE v140; // rax
  char *v141; // rax
  char *v142; // rbx
  unsigned __int64 v143; // rcx
  char *v144; // rax
  __int64 v145; // r9
  HANDLE v146; // rax
  _QWORD *v147; // r14
  int v148; // esi
  size_t v149; // rsi
  HANDLE v150; // rax
  _BYTE *v151; // rax
  unsigned __int8 v152; // dl
  unsigned __int64 i; // rcx
  int v154; // ebx
  unsigned __int8 *v155; // r11
  _BYTE *v156; // r15
  unsigned int v157; // r8d
  int v158; // r13d
  int v159; // r9d
  int v160; // ebx
  int v161; // r10d
  char v162; // r8
  int v163; // eax
  int v164; // eax
  unsigned int v165; // ebx
  int v166; // eax
  size_t v167; // r12
  int v168; // r14d
  unsigned __int8 *v169; // rsi
  _BYTE *v170; // r15
  int v171; // r11d
  int v172; // r10d
  int v173; // eax
  int v174; // r11d
  int v175; // r10d
  int v176; // ebx
  unsigned int v177; // r9d
  int v178; // ebx
  int v179; // r9d
  int v180; // ebx
  unsigned int v181; // r9d
  int v182; // ebx
  int v183; // r9d
  int v184; // ebx
  int v185; // r9d
  int v186; // ebx
  int v187; // r9d
  unsigned int v188; // ebx
  unsigned int v189; // r9d
  int v190; // ebx
  int v191; // r9d
  int v192; // ebx
  int v193; // r9d
  int v194; // ebx
  int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  unsigned int v198; // ebx
  int v199; // eax
  void *v200; // r15
  unsigned int v201; // esi
  HANDLE v202; // rax
  _DWORD *v203; // rax
  _DWORD *v204; // rbx
  HANDLE v205; // rax
  void *v206; // rax
  HANDLE v207; // rax
  _OWORD *v208; // rax
  HANDLE v209; // rax
  _QWORD *v210; // rax
  void *v211; // r15
  HANDLE v212; // rax
  void *v213; // r15
  HANDLE v214; // rax
  void *v215; // r15
  HANDLE v216; // rax
  HANDLE v217; // rax
  void *v218; // rbx
  HANDLE v219; // rax
  void *v220; // rbx
  HANDLE v221; // rax
  void *v222; // rbx
  HANDLE v223; // rax
  void *v224; // rbx
  HANDLE v225; // rax
  HANDLE v226; // rax
  const void **v227; // r14
  int v228; // esi
  unsigned int v229; // eax
  unsigned int v230; // ebx
  HANDLE v231; // rax
  _DWORD *v232; // rbx
  void *v233; // r13
  int v234; // ebx
  int v235; // r14d
  int v236; // eax
  int v237; // ecx
  unsigned int v238; // r10d
  unsigned int v239; // eax
  void *v240; // rcx
  void *v241; // rcx
  HANDLE v242; // rax
  int v243; // eax
  unsigned int v244; // r9d
  unsigned int *v245; // rcx
  unsigned int v246; // r15d
  unsigned int v247; // r10d
  int v248; // r11d
  int v249; // r11d
  void *v250; // rax
  LPVOID v251; // rcx
  int v252; // r9d
  unsigned int v253; // r11d
  int v254; // r10d
  int v255; // r10d
  void *v256; // rax
  unsigned int v257; // eax
  unsigned int v258; // ebx
  HANDLE v259; // rax
  unsigned int *v260; // rax
  unsigned int *v261; // rbx
  void *v262; // r14
  signed int LastError; // eax
  unsigned int v264; // edx
  FARPROC ProcAddress; // rax
  int v266; // eax
  signed int v267; // esi
  SIZE_T *v268; // r14
  DirectUI *v269; // rbx
  SIZE_T v270; // r13
  unsigned __int64 v271; // r14
  unsigned __int64 v272; // r8
  unsigned int v273; // ecx
  unsigned int v274; // r10d
  unsigned __int64 v275; // r15
  unsigned int v276; // eax
  unsigned int v277; // r8d
  unsigned __int64 v278; // rcx
  unsigned __int64 v279; // rax
  unsigned int v280; // eax
  unsigned int v281; // r9d
  SIZE_T v282; // r12
  size_t v283; // r8
  unsigned int v284; // eax
  unsigned int v285; // ecx
  unsigned int v286; // eax
  int v287; // r8d
  HANDLE v288; // rax
  _QWORD *v289; // rax
  SIZE_T v290; // rbx
  HANDLE v291; // rax
  void *v292; // rax
  HANDLE v293; // rax
  size_t v294; // rsi
  void *v295; // rax
  const void *v296; // rsi
  HANDLE v297; // rax
  void *v298; // rax
  void *v299; // r14
  HANDLE v300; // rax
  void *v301; // r14
  HANDLE v302; // rax
  void *v303; // r14
  HANDLE v304; // rax
  HANDLE v305; // rax
  _QWORD *v306; // rbx
  void *v307; // r14
  HANDLE v308; // rax
  void *v309; // r14
  HANDLE v310; // rax
  void *v311; // r14
  HANDLE v312; // rax
  HANDLE v313; // rax
  SIZE_T v314; // rsi
  __int64 v315; // r14
  size_t v316; // r14
  HANDLE v317; // rax
  DirectUI *v318; // rax
  void *v319; // rdx
  DirectUI *v320; // r15
  unsigned __int8 *v321; // r11
  DirectUI *v322; // rbx
  unsigned int v323; // esi
  int v324; // r9d
  int v325; // r13d
  int v326; // r10d
  char v327; // r8
  int v328; // eax
  unsigned int v329; // r8d
  int v330; // eax
  int v331; // eax
  int v332; // r8d
  size_t v333; // r12
  _BYTE *v334; // r15
  unsigned __int8 *v335; // r14
  int v336; // ebx
  int v337; // r11d
  int v338; // eax
  unsigned int v339; // ebx
  int v340; // esi
  int v341; // r11d
  unsigned int v342; // r9d
  int v343; // esi
  unsigned int v344; // r9d
  int v345; // esi
  int v346; // r9d
  unsigned int v347; // esi
  int v348; // r9d
  int v349; // esi
  int v350; // r9d
  unsigned int v351; // esi
  int v352; // r9d
  int v353; // esi
  unsigned int v354; // r10d
  int v355; // esi
  int v356; // r10d
  int v357; // esi
  int v358; // r10d
  unsigned int v359; // r8d
  int v360; // r10d
  int v361; // r8d
  int v362; // r10d
  unsigned int v363; // r8d
  int v364; // r10d
  unsigned int v365; // ecx
  size_t j; // rax
  int v367; // esi
  HANDLE v368; // rax
  int v369; // edx
  int v370; // esi
  __int64 v371; // rdx
  unsigned int v372; // r10d
  SIZE_T v373; // r15
  int v374; // edx
  __int64 v375; // r9
  void *v376; // rbx
  void *v377; // r12
  unsigned int v378; // r13d
  size_t v379; // r9
  size_t v380; // r11
  int *v381; // r9
  size_t v382; // r11
  int v383; // eax
  unsigned __int64 v384; // r9
  unsigned int v385; // r10d
  HANDLE v386; // rax
  void *v387; // rbx
  HANDLE v388; // rax
  _QWORD *v389; // r14
  void *v390; // rbx
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  HANDLE v396; // rax
  HANDLE v397; // rax
  void *v398; // rbx
  HANDLE v399; // rax
  _QWORD *v400; // r14
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  int v410; // r9d
  int *v411; // rax
  int v412; // r9d
  LPVOID v413; // rcx
  unsigned int v414; // r11d
  int v415; // r10d
  int v416; // r10d
  _QWORD *v417; // rax
  LPVOID v418; // rcx
  unsigned int v419; // r11d
  int v420; // r10d
  int v421; // r10d
  _DWORD *v422; // rax
  LPVOID v423; // rcx
  unsigned int v424; // r11d
  int v425; // r10d
  int v426; // r10d
  void *v427; // rax
  LPVOID v428; // rcx
  unsigned int v429; // r11d
  int v430; // r10d
  int v431; // r10d
  _DWORD *v432; // rax
  unsigned int *v433; // rcx
  unsigned int v434; // ebx
  int v435; // r9d
  int v436; // r11d
  int v437; // r10d
  int v438; // r10d
  _DWORD *v439; // rax
  int v440; // ecx
  int *v441; // r10
  unsigned __int64 v442; // r10
  unsigned int v443; // r9d
  int v444; // r11d
  int v445; // ebx
  _DWORD *v446; // r10
  void *v447; // rcx
  unsigned int v448; // r11d
  int *v449; // r10
  unsigned __int64 v450; // r10
  unsigned int v451; // r9d
  int v452; // r11d
  int v453; // ebx
  unsigned int *v454; // r10
  void *v455; // rcx
  unsigned int v456; // r11d
  void *v457; // rbx
  HANDLE v458; // rax
  void *v459; // rbx
  HANDLE v460; // rax
  HANDLE v461; // rax
  HANDLE v462; // rax
  SIZE_T v463; // rdx
  HLOCAL v464; // rax
  int v465; // ebx
  int *v466; // r10
  unsigned __int64 v467; // r10
  unsigned int v468; // r9d
  int v469; // r11d
  _DWORD *v470; // r10
  _QWORD *v471; // rax
  unsigned int v472; // ecx
  unsigned int v473; // r9d
  unsigned __int8 *v474; // r13
  unsigned int v475; // r15d
  int v476; // r12d
  int v477; // ebx
  unsigned int v478; // eax
  unsigned int v479; // ebx
  HANDLE v480; // rax
  _DWORD *v481; // rsi
  __int64 v482; // rdx
  void *v483; // rcx
  HANDLE v484; // rax
  int v485; // ebx
  _QWORD *v486; // r14
  int v487; // ebx
  size_t v488; // rsi
  _BYTE *v489; // rax
  unsigned __int8 v490; // dl
  unsigned __int64 kk; // rcx
  int v492; // ebx
  unsigned __int8 *v493; // r11
  _BYTE *v494; // r15
  unsigned int v495; // r8d
  int v496; // r13d
  int v497; // r9d
  int v498; // ebx
  int v499; // r10d
  char v500; // r8
  int v501; // eax
  int v502; // eax
  unsigned int v503; // ebx
  int v504; // eax
  size_t v505; // r12
  int v506; // r14d
  unsigned __int8 *v507; // rsi
  _BYTE *v508; // r15
  int v509; // r11d
  int v510; // r10d
  int v511; // eax
  int v512; // r11d
  int v513; // r10d
  int v514; // ebx
  unsigned int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  int v518; // ebx
  unsigned int v519; // r9d
  int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  unsigned int v526; // ebx
  unsigned int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  int v534; // ebx
  int v535; // r9d
  unsigned int v536; // ebx
  int v537; // eax
  void *v538; // rbx
  unsigned int v539; // r15d
  HANDLE v540; // rax
  _DWORD *v541; // rax
  _DWORD *v542; // rsi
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
  void *v556; // rsi
  HANDLE v557; // rax
  void *v558; // rsi
  HANDLE v559; // rax
  void *v560; // rsi
  HANDLE v561; // rax
  void *v562; // rsi
  HANDLE v563; // rax
  HANDLE v564; // rax
  const void **v565; // rsi
  int v566; // ebx
  unsigned int v567; // eax
  unsigned int v568; // ebx
  HANDLE v569; // rax
  _DWORD *v570; // r14
  void *v571; // r15
  int v572; // esi
  int v573; // eax
  int v574; // ecx
  unsigned int v575; // eax
  void *v576; // rcx
  void *v577; // rcx
  HANDLE v578; // rax
  int v579; // eax
  unsigned int v580; // r9d
  unsigned int *v581; // rcx
  unsigned int v582; // r14d
  int v583; // r10d
  int v584; // r10d
  void *v585; // rax
  unsigned int *v586; // rcx
  unsigned int v587; // r14d
  int v588; // r9d
  int v589; // r10d
  int v590; // r10d
  void *v591; // rax
  int v592; // r11d
  unsigned int v593; // eax
  unsigned int v594; // ebx
  HANDLE v595; // rax
  unsigned int *v596; // rax
  unsigned int *v597; // rsi
  LPVOID v598; // r14
  signed int v599; // eax
  unsigned int v600; // edx
  FARPROC v601; // rax
  int v602; // eax
  signed int v603; // ebx
  _DWORD *v604; // r14
  SIZE_T v605; // rsi
  SIZE_T v606; // r13
  unsigned __int64 v607; // r14
  unsigned __int64 v608; // r8
  unsigned int v609; // ecx
  unsigned int v610; // r10d
  unsigned __int64 v611; // r15
  unsigned int v612; // eax
  unsigned int v613; // r8d
  unsigned __int64 v614; // rcx
  unsigned __int64 v615; // rax
  unsigned int v616; // eax
  unsigned int v617; // r9d
  SIZE_T v618; // r12
  __int64 v619; // r8
  unsigned int v620; // eax
  unsigned int v621; // ecx
  unsigned int v622; // eax
  int v623; // r8d
  HANDLE v624; // rax
  _QWORD *v625; // rax
  size_t v626; // rsi
  HANDLE v627; // rax
  void *v628; // rax
  HANDLE v629; // rax
  size_t v630; // rbx
  void *v631; // rax
  void *v632; // rbx
  HANDLE v633; // rax
  void *v634; // rax
  void *v635; // r14
  HANDLE v636; // rax
  void *v637; // r14
  HANDLE v638; // rax
  void *v639; // r14
  HANDLE v640; // rax
  HANDLE v641; // rax
  _QWORD *v642; // rsi
  void *v643; // r14
  HANDLE v644; // rax
  void *v645; // r14
  HANDLE v646; // rax
  void *v647; // r14
  HANDLE v648; // rax
  HANDLE v649; // rax
  unsigned __int8 *v650; // rbx
  __int64 v651; // r14
  size_t v652; // r14
  DirectUI *v653; // rax
  void *v654; // rdx
  DirectUI *v655; // r15
  unsigned __int8 *v656; // r11
  DirectUI *v657; // rbx
  int v658; // r9d
  int v659; // r13d
  int v660; // r10d
  char v661; // r8
  int v662; // eax
  unsigned int v663; // r8d
  int v664; // eax
  int v665; // eax
  int v666; // r8d
  size_t v667; // r12
  _BYTE *v668; // r15
  unsigned __int8 *v669; // r14
  int v670; // ebx
  int v671; // r11d
  int v672; // eax
  unsigned int v673; // ebx
  int v674; // esi
  int v675; // r11d
  unsigned int v676; // r9d
  int v677; // esi
  unsigned int v678; // r9d
  int v679; // esi
  int v680; // r9d
  unsigned int v681; // esi
  int v682; // r9d
  int v683; // esi
  int v684; // r9d
  unsigned int v685; // esi
  int v686; // r9d
  int v687; // esi
  unsigned int v688; // r10d
  int v689; // esi
  int v690; // r10d
  int v691; // esi
  int v692; // r10d
  unsigned int v693; // r8d
  int v694; // r10d
  int v695; // r8d
  int v696; // r10d
  unsigned int v697; // r8d
  int v698; // r10d
  unsigned int v699; // ecx
  size_t nn; // rax
  int v701; // ebx
  HANDLE v702; // rax
  int v703; // edx
  int v704; // ebx
  __int64 v705; // rdx
  unsigned int v706; // r10d
  SIZE_T v707; // r15
  int v708; // edx
  __int64 v709; // r9
  void *v710; // rsi
  void *v711; // r12
  unsigned int v712; // r13d
  size_t v713; // r9
  size_t v714; // r11
  int *v715; // r9
  size_t v716; // r11
  int v717; // eax
  unsigned __int64 v718; // r9
  unsigned int v719; // r10d
  HANDLE v720; // rax
  void *v721; // rsi
  HANDLE v722; // rax
  _QWORD *v723; // rsi
  void *v724; // r14
  HANDLE v725; // rax
  void *v726; // r14
  HANDLE v727; // rax
  void *v728; // r14
  HANDLE v729; // rax
  HANDLE v730; // rax
  HANDLE v731; // rax
  void *v732; // rsi
  HANDLE v733; // rax
  _QWORD *v734; // r14
  void *v735; // rsi
  HANDLE v736; // rax
  void *v737; // rsi
  HANDLE v738; // rax
  void *v739; // rsi
  HANDLE v740; // rax
  HANDLE v741; // rax
  void *v742; // rsi
  HANDLE v743; // rax
  unsigned int *v744; // rbx
  int v745; // r9d
  unsigned int v746; // r10d
  __int64 v747; // r11
  int *v748; // rax
  int v749; // r9d
  int v750; // r9d
  _QWORD *v751; // rax
  void *v752; // r12
  void *v753; // r14
  HANDLE v754; // rax
  void *v755; // rax
  void *v756; // r15
  size_t v757; // r14
  HANDLE v758; // rax
  void *v759; // rax
  void *v760; // r13
  unsigned int v761; // r12d
  int v762; // eax
  int v763; // r10d
  int v764; // eax
  int v765; // eax
  int v766; // r10d
  int v767; // eax
  int v768; // r11d
  int v769; // eax
  int v770; // r10d
  int v771; // eax
  int v772; // r11d
  int v773; // eax
  int v774; // r10d
  int v775; // eax
  size_t v776; // rdx
  int v777; // r11d
  void *v778; // rbx
  HANDLE v779; // rax
  void *v780; // rbx
  HANDLE v781; // rax
  HANDLE v782; // rax
  HANDLE v783; // rax
  void *v784; // r15
  void *v785; // r14
  HANDLE v786; // rax
  void *v787; // rax
  void *v788; // r12
  size_t v789; // r14
  HANDLE v790; // rax
  void *v791; // rax
  void *v792; // r13
  unsigned int v793; // r15d
  unsigned int v794; // r11d
  int v795; // eax
  unsigned int v796; // r11d
  int v797; // r9d
  int v798; // eax
  unsigned int v799; // r11d
  int v800; // r9d
  int v801; // eax
  int v802; // r9d
  unsigned int v803; // ebx
  HANDLE v804; // rax
  void *v805; // rax
  unsigned int *v806; // r9
  unsigned int v807; // r11d
  _DWORD *v808; // rcx
  int v809; // r9d
  int v810; // eax
  int v811; // r10d
  int v812; // eax
  int v813; // r11d
  int v814; // eax
  int v815; // r10d
  int v816; // eax
  int v817; // r11d
  int v818; // eax
  int v819; // r10d
  int v820; // eax
  int v821; // r11d
  unsigned int v822; // ebx
  HANDLE v823; // rax
  void *v824; // rax
  int v825; // edx
  _DWORD *v826; // r9
  _DWORD *v827; // rcx
  int v828; // eax
  int v829; // edx
  int *v830; // r9
  int v831; // eax
  unsigned __int64 v832; // r9
  unsigned int v833; // r10d
  int v834; // r11d
  _DWORD *v835; // r9
  void *v836; // rcx
  int v837; // eax
  int v838; // edx
  int *v839; // r9
  int v840; // eax
  unsigned __int64 v841; // r9
  unsigned int v842; // r10d
  int v843; // r11d
  unsigned int *v844; // r9
  void *v845; // rcx
  int v846; // eax
  size_t v847; // rdx
  int *v848; // r9
  int v849; // eax
  unsigned __int64 v850; // r9
  unsigned int v851; // r10d
  int v852; // r11d
  _DWORD *v853; // r9
  _QWORD *v854; // rax
  int v855; // eax
  int v856; // edx
  int v857; // ebx
  int *v858; // r9
  int v859; // eax
  unsigned __int64 v860; // r9
  unsigned int v861; // r10d
  _DWORD *v862; // r9
  __int64 v863; // r11
  void *v864; // rcx
  int v865; // eax
  int v866; // edx
  int *v867; // r9
  int v868; // eax
  unsigned __int64 v869; // r9
  unsigned int v870; // r10d
  int v871; // r11d
  int v872; // edx
  _DWORD *v873; // r9
  _DWORD *v874; // rcx
  int v875; // ebx
  int v876; // eax
  int v877; // edx
  int *v878; // r9
  int v879; // eax
  unsigned __int64 v880; // r9
  unsigned int v881; // r10d
  int v882; // r11d
  int v883; // edx
  _DWORD *v884; // r9
  _DWORD *v885; // rcx
  int v886; // eax
  unsigned int v887; // ecx
  int v888; // r10d
  int v889; // eax
  unsigned int v890; // r10d
  int v891; // r9d
  int v892; // eax
  int v893; // r9d
  int v894; // eax
  int v895; // r9d
  int v896; // eax
  int v897; // r9d
  int v898; // eax
  int v899; // r9d
  int v900; // eax
  unsigned __int8 *v901; // rbx
  unsigned int v902; // r15d
  _DWORD *v903; // r13
  unsigned int v904; // r12d
  int v905; // esi
  unsigned int v906; // eax
  unsigned int v907; // ebx
  HANDLE v908; // rax
  _DWORD *v909; // rbx
  __int64 v910; // rdx
  void *v911; // rcx
  HANDLE v912; // rax
  _QWORD *v913; // r14
  int v914; // esi
  size_t v915; // rsi
  _BYTE *v916; // rax
  char *v917; // r13
  unsigned __int8 v918; // dl
  unsigned __int64 k; // rcx
  unsigned __int8 *v920; // r11
  int v921; // ebx
  _BYTE *v922; // r15
  unsigned int v923; // r8d
  int v924; // r9d
  int v925; // ebx
  int v926; // r10d
  char v927; // r8
  int v928; // eax
  unsigned int v929; // ebx
  int v930; // eax
  int v931; // eax
  size_t v932; // r12
  int v933; // r14d
  unsigned __int8 *v934; // rsi
  int v935; // r13d
  _BYTE *v936; // r15
  int v937; // r11d
  int v938; // r10d
  int v939; // eax
  int v940; // r11d
  int v941; // r10d
  int v942; // ebx
  unsigned int v943; // r9d
  int v944; // ebx
  int v945; // r9d
  int v946; // ebx
  unsigned int v947; // r9d
  int v948; // ebx
  int v949; // r9d
  int v950; // ebx
  int v951; // r9d
  int v952; // ebx
  int v953; // r9d
  unsigned int v954; // ebx
  unsigned int v955; // r9d
  int v956; // ebx
  int v957; // r9d
  int v958; // ebx
  int v959; // r9d
  int v960; // ebx
  int v961; // r9d
  int v962; // ebx
  int v963; // r9d
  unsigned int v964; // ebx
  int v965; // ecx
  unsigned int v966; // eax
  int v967; // ebx
  int v968; // eax
  unsigned int v969; // esi
  HANDLE v970; // rax
  _DWORD *v971; // rax
  _DWORD *v972; // rbx
  HANDLE v973; // rax
  void *v974; // rax
  HANDLE v975; // rax
  _OWORD *v976; // rax
  HANDLE v977; // rax
  _QWORD *v978; // rax
  void *v979; // r15
  HANDLE v980; // rax
  void *v981; // r15
  HANDLE v982; // rax
  void *v983; // r15
  HANDLE v984; // rax
  HANDLE v985; // rax
  void *v986; // rbx
  HANDLE v987; // rax
  void *v988; // rbx
  HANDLE v989; // rax
  void *v990; // rbx
  HANDLE v991; // rax
  void *v992; // rbx
  HANDLE v993; // rax
  HANDLE v994; // rax
  const void **v995; // r14
  int v996; // esi
  unsigned int v997; // eax
  unsigned int v998; // ebx
  HANDLE v999; // rax
  _DWORD *v1000; // rbx
  void *v1001; // rcx
  void *v1002; // rcx
  HANDLE v1003; // rax
  int v1004; // ebx
  int v1005; // eax
  int v1006; // ecx
  unsigned int v1007; // eax
  int v1008; // eax
  unsigned int v1009; // r9d
  unsigned int *v1010; // rcx
  unsigned int v1011; // r14d
  int v1012; // r10d
  int v1013; // r10d
  void *v1014; // rax
  unsigned int *v1015; // rcx
  unsigned int v1016; // r14d
  int v1017; // r9d
  int v1018; // r10d
  int v1019; // r10d
  void *v1020; // rax
  int v1021; // r11d
  unsigned int v1022; // eax
  unsigned int v1023; // ebx
  HANDLE v1024; // rax
  unsigned int *v1025; // rax
  unsigned int *v1026; // rbx
  signed int v1027; // eax
  unsigned int v1028; // edx
  FARPROC v1029; // rax
  int v1030; // eax
  signed int v1031; // esi
  unsigned int *v1032; // r14
  DirectUI *v1033; // rbx
  SIZE_T v1034; // r13
  unsigned __int64 v1035; // r14
  unsigned __int64 v1036; // r8
  unsigned int v1037; // ecx
  unsigned int v1038; // r10d
  unsigned __int64 v1039; // r15
  unsigned int v1040; // eax
  unsigned int v1041; // r8d
  unsigned __int64 v1042; // rcx
  unsigned __int64 v1043; // rax
  unsigned int v1044; // eax
  unsigned int v1045; // r9d
  SIZE_T v1046; // r12
  __int64 v1047; // r8
  unsigned int v1048; // eax
  unsigned int v1049; // ecx
  unsigned int v1050; // eax
  int v1051; // r8d
  HANDLE v1052; // rax
  _QWORD *v1053; // rax
  size_t v1054; // rbx
  HANDLE v1055; // rax
  void *v1056; // rax
  HANDLE v1057; // rax
  size_t v1058; // rsi
  void *v1059; // rax
  void *v1060; // rsi
  HANDLE v1061; // rax
  void *v1062; // rax
  void *v1063; // r14
  HANDLE v1064; // rax
  void *v1065; // r14
  HANDLE v1066; // rax
  void *v1067; // r14
  HANDLE v1068; // rax
  HANDLE v1069; // rax
  _QWORD *v1070; // rbx
  void *v1071; // r14
  HANDLE v1072; // rax
  void *v1073; // r14
  HANDLE v1074; // rax
  void *v1075; // r14
  HANDLE v1076; // rax
  HANDLE v1077; // rax
  unsigned __int8 *v1078; // rsi
  __int64 v1079; // r14
  SIZE_T v1080; // r14
  DirectUI *v1081; // rax
  void *v1082; // rdx
  DirectUI *v1083; // r15
  unsigned __int8 *v1084; // r11
  DirectUI *v1085; // rbx
  unsigned int v1086; // esi
  int v1087; // r9d
  int v1088; // r13d
  int v1089; // r10d
  char v1090; // r8
  int v1091; // eax
  unsigned int v1092; // r8d
  int v1093; // eax
  int v1094; // eax
  int v1095; // r8d
  SIZE_T v1096; // r12
  _BYTE *v1097; // r15
  unsigned __int8 *v1098; // r14
  int v1099; // ebx
  int v1100; // r11d
  int v1101; // eax
  unsigned int v1102; // ebx
  int v1103; // esi
  int v1104; // r11d
  unsigned int v1105; // r9d
  int v1106; // esi
  unsigned int v1107; // r9d
  int v1108; // esi
  int v1109; // r9d
  unsigned int v1110; // esi
  int v1111; // r9d
  int v1112; // esi
  int v1113; // r9d
  unsigned int v1114; // esi
  int v1115; // r9d
  int v1116; // esi
  unsigned int v1117; // r10d
  int v1118; // esi
  int v1119; // r10d
  int v1120; // esi
  int v1121; // r10d
  unsigned int v1122; // r8d
  int v1123; // r10d
  int v1124; // r8d
  int v1125; // r10d
  unsigned int v1126; // r8d
  int v1127; // r10d
  unsigned int v1128; // ecx
  SIZE_T m; // rax
  int v1130; // esi
  HANDLE v1131; // rax
  int v1132; // edx
  int v1133; // esi
  __int64 v1134; // rdx
  unsigned int v1135; // r10d
  SIZE_T v1136; // r15
  int v1137; // edx
  __int64 v1138; // r9
  void *v1139; // rbx
  void *v1140; // r12
  unsigned int v1141; // r13d
  size_t v1142; // r9
  size_t v1143; // r11
  int *v1144; // r9
  SIZE_T v1145; // r11
  int v1146; // eax
  unsigned __int64 v1147; // r9
  unsigned int v1148; // r10d
  HANDLE v1149; // rax
  void *v1150; // r14
  HANDLE v1151; // rax
  _QWORD *v1152; // r14
  void *v1153; // rbx
  HANDLE v1154; // rax
  void *v1155; // rbx
  HANDLE v1156; // rax
  void *v1157; // rbx
  HANDLE v1158; // rax
  HANDLE v1159; // rax
  void *v1160; // rbx
  HANDLE v1161; // rax
  void *v1162; // rbx
  HANDLE v1163; // rax
  _QWORD *v1164; // r14
  void *v1165; // rbx
  HANDLE v1166; // rax
  void *v1167; // rbx
  HANDLE v1168; // rax
  void *v1169; // rbx
  HANDLE v1170; // rax
  HANDLE v1171; // rax
  void *v1172; // rbx
  HANDLE v1173; // rax
  int v1174; // edx
  int v1175; // r9d
  int *v1176; // rax
  int v1177; // r9d
  LPVOID v1178; // rcx
  unsigned int v1179; // r11d
  int v1180; // r10d
  int v1181; // r10d
  _QWORD *v1182; // rax
  LPVOID v1183; // rcx
  unsigned int v1184; // r11d
  int v1185; // r10d
  int v1186; // r10d
  _DWORD *v1187; // rax
  LPVOID v1188; // rcx
  unsigned int v1189; // r11d
  int v1190; // r10d
  unsigned int v1191; // ebx
  void *v1192; // r14
  LPVOID v1193; // rcx
  unsigned int v1194; // r11d
  int v1195; // r10d
  int v1196; // r10d
  _DWORD *v1197; // rax
  unsigned int *v1198; // rcx
  unsigned int v1199; // r15d
  int v1200; // r9d
  unsigned int v1201; // r11d
  int v1202; // r10d
  int v1203; // r10d
  _DWORD *v1204; // rax
  int v1205; // ecx
  int *v1206; // r10
  unsigned __int64 v1207; // r10
  unsigned int v1208; // r9d
  int v1209; // r11d
  int v1210; // ebx
  _DWORD *v1211; // r10
  void *v1212; // rcx
  unsigned int v1213; // r11d
  int *v1214; // r10
  unsigned __int64 v1215; // r10
  unsigned int v1216; // r9d
  int v1217; // r11d
  int v1218; // ebx
  unsigned int *v1219; // r10
  void *v1220; // rcx
  unsigned int v1221; // r11d
  int *v1222; // r10
  unsigned __int64 v1223; // r10
  unsigned int v1224; // r9d
  int v1225; // r11d
  _DWORD *v1226; // r10
  _QWORD *v1227; // rax
  unsigned int v1228; // ecx
  unsigned int v1229; // r9d
  unsigned int v1230; // r12d
  unsigned int *v1231; // r13
  _QWORD *v1232; // r15
  int v1233; // ebx
  LPVOID v1234; // r9
  unsigned int v1235; // eax
  unsigned int v1236; // ebx
  HANDLE v1237; // rax
  _DWORD *v1238; // r14
  __int64 v1239; // rdx
  void *v1240; // rcx
  HANDLE v1241; // rax
  int v1242; // ebx
  int v1243; // ebx
  SIZE_T v1244; // r14
  _BYTE *v1245; // rax
  unsigned __int8 *v1246; // r13
  unsigned __int8 v1247; // dl
  unsigned __int64 n; // rcx
  int v1249; // ebx
  _BYTE *v1250; // r11
  unsigned int v1251; // r8d
  int v1252; // r9d
  unsigned int v1253; // ebx
  int v1254; // r12d
  int v1255; // r10d
  char v1256; // r8
  int v1257; // eax
  unsigned int v1258; // ebx
  int v1259; // eax
  int v1260; // eax
  SIZE_T v1261; // r12
  int v1262; // r15d
  _BYTE *v1263; // rdi
  int v1264; // r14d
  unsigned __int8 *v1265; // r13
  int v1266; // r11d
  int v1267; // r10d
  int v1268; // eax
  int v1269; // r11d
  int v1270; // r10d
  int v1271; // ebx
  unsigned int v1272; // r9d
  int v1273; // ebx
  int v1274; // r9d
  int v1275; // ebx
  unsigned int v1276; // r9d
  int v1277; // ebx
  int v1278; // r9d
  int v1279; // ebx
  int v1280; // r9d
  int v1281; // ebx
  int v1282; // r9d
  unsigned int v1283; // ebx
  unsigned int v1284; // r9d
  int v1285; // ebx
  int v1286; // r9d
  int v1287; // ebx
  int v1288; // r9d
  int v1289; // ebx
  int v1290; // r9d
  int v1291; // ebx
  int v1292; // r9d
  unsigned int v1293; // ebx
  int v1294; // eax
  int v1295; // eax
  void *v1296; // rbx
  unsigned int v1297; // r12d
  HANDLE v1298; // rax
  _DWORD *v1299; // rax
  _DWORD *v1300; // r14
  HANDLE v1301; // rax
  void *v1302; // rax
  HANDLE v1303; // rax
  _OWORD *v1304; // rax
  HANDLE v1305; // rax
  _QWORD *v1306; // rax
  void *v1307; // r12
  HANDLE v1308; // rax
  void *v1309; // r12
  HANDLE v1310; // rax
  void *v1311; // r12
  HANDLE v1312; // rax
  HANDLE v1313; // rax
  void *v1314; // r14
  HANDLE v1315; // rax
  void *v1316; // r14
  HANDLE v1317; // rax
  void *v1318; // r14
  HANDLE v1319; // rax
  void *v1320; // r14
  HANDLE v1321; // rax
  HANDLE v1322; // rax
  const void **v1323; // r14
  int v1324; // ebx
  unsigned int v1325; // eax
  unsigned int v1326; // ebx
  HANDLE v1327; // rax
  _DWORD *v1328; // r15
  void *v1329; // rcx
  void *v1330; // rcx
  HANDLE v1331; // rax
  int v1332; // r14d
  int v1333; // eax
  int v1334; // ecx
  unsigned int v1335; // eax
  int v1336; // eax
  unsigned int v1337; // r9d
  unsigned int *v1338; // rcx
  unsigned int v1339; // r15d
  int v1340; // r10d
  int v1341; // r10d
  void *v1342; // rax
  unsigned int *v1343; // rcx
  unsigned int v1344; // r15d
  int v1345; // r9d
  int v1346; // r10d
  int v1347; // r10d
  void *v1348; // rax
  int v1349; // r11d
  unsigned int v1350; // eax
  void *v1351; // r14
  HANDLE v1352; // rax
  _QWORD *v1353; // r14
  void *v1354; // r12
  HANDLE v1355; // rax
  void *v1356; // r12
  HANDLE v1357; // rax
  void *v1358; // r12
  HANDLE v1359; // rax
  HANDLE v1360; // rax
  void *v1361; // r14
  HANDLE v1362; // rax
  void *v1363; // r14
  HANDLE v1364; // rax
  void *v1365; // r14
  HANDLE v1366; // rax
  void *v1367; // r14
  HANDLE v1368; // rax
  void *v1369; // r14
  HANDLE v1370; // rax
  HANDLE v1371; // rax
  void *v1372; // r14
  HANDLE v1373; // rax
  unsigned int *v1374; // rbx
  unsigned int v1375; // r9d
  int v1376; // r10d
  __int64 v1377; // r11
  int *v1378; // rax
  int v1379; // r9d
  unsigned int v1380; // ebx
  HANDLE v1381; // rax
  unsigned int *v1382; // rax
  signed int v1383; // eax
  unsigned int v1384; // edx
  FARPROC v1385; // rax
  int v1386; // eax
  signed int v1387; // ebx
  unsigned int v1388; // r14d
  unsigned int v1389; // r10d
  unsigned __int64 v1390; // r15
  unsigned __int64 v1391; // r8
  unsigned __int64 v1392; // rax
  unsigned int v1393; // ecx
  unsigned int v1394; // r11d
  unsigned __int64 v1395; // r12
  unsigned int v1396; // eax
  unsigned int v1397; // r8d
  unsigned __int64 v1398; // rcx
  unsigned __int64 v1399; // rax
  unsigned int v1400; // eax
  unsigned int v1401; // r9d
  SIZE_T v1402; // r13
  __int64 v1403; // r8
  unsigned int v1404; // eax
  unsigned int v1405; // ecx
  unsigned int v1406; // eax
  int v1407; // r8d
  HANDLE v1408; // rax
  _QWORD *v1409; // rax
  size_t v1410; // r14
  HANDLE v1411; // rax
  size_t v1412; // rbx
  void *v1413; // rax
  HANDLE v1414; // rax
  size_t v1415; // rbx
  void *v1416; // rax
  void *v1417; // r15
  HANDLE v1418; // rax
  void *v1419; // rax
  void *v1420; // r15
  HANDLE v1421; // rax
  void *v1422; // r15
  HANDLE v1423; // rax
  void *v1424; // r15
  HANDLE v1425; // rax
  HANDLE v1426; // rax
  _QWORD *v1427; // r14
  void *v1428; // r12
  HANDLE v1429; // rax
  void *v1430; // r12
  HANDLE v1431; // rax
  void *v1432; // r12
  HANDLE v1433; // rax
  HANDLE v1434; // rax
  unsigned __int8 *v1435; // rbx
  unsigned int v1436; // eax
  unsigned __int64 v1437; // r12
  DirectUI *v1438; // rax
  unsigned __int64 v1439; // rdx
  DirectUI *v1440; // r15
  unsigned __int8 *v1441; // r11
  DirectUI *v1442; // r10
  int v1443; // r13d
  int v1444; // r8d
  int v1445; // r9d
  int v1446; // r14d
  int v1447; // eax
  unsigned int v1448; // r8d
  int v1449; // eax
  int v1450; // eax
  unsigned __int64 v1451; // rax
  int v1452; // edi
  _BYTE *v1453; // r15
  unsigned __int8 *v1454; // r12
  unsigned __int64 v1455; // rdx
  int v1456; // ebx
  int v1457; // r11d
  int v1458; // eax
  int v1459; // ebx
  int v1460; // r14d
  int v1461; // r11d
  unsigned int v1462; // r9d
  int v1463; // r14d
  unsigned int v1464; // r9d
  int v1465; // r14d
  int v1466; // r9d
  unsigned int v1467; // r14d
  int v1468; // r9d
  int v1469; // r14d
  int v1470; // r9d
  unsigned int v1471; // r14d
  int v1472; // r9d
  int v1473; // r14d
  unsigned int v1474; // r10d
  int v1475; // r14d
  int v1476; // r10d
  int v1477; // r14d
  int v1478; // r10d
  unsigned int v1479; // r14d
  int v1480; // r10d
  int v1481; // r14d
  int v1482; // r10d
  unsigned int v1483; // r14d
  int v1484; // r10d
  int v1485; // ecx
  unsigned __int64 jj; // rax
  DirectUI *v1487; // r14
  int v1488; // ebx
  HANDLE v1489; // rax
  int v1490; // edx
  int v1491; // ebx
  __int64 v1492; // rdx
  unsigned int v1493; // r10d
  SIZE_T v1494; // r12
  int v1495; // edx
  __int64 v1496; // r9
  void *v1497; // r14
  void *v1498; // r13
  size_t v1499; // r9
  size_t v1500; // r11
  int *v1501; // r9
  SIZE_T v1502; // r11
  int v1503; // eax
  unsigned __int64 v1504; // r9
  unsigned int v1505; // r10d
  HANDLE v1506; // rax
  int v1507; // r9d
  _QWORD *v1508; // rax
  void *v1509; // rbx
  HANDLE v1510; // rax
  void *v1511; // rbx
  HANDLE v1512; // rax
  HANDLE v1513; // rax
  HANDLE v1514; // rax
  int v1515; // eax
  int v1516; // ebx
  int v1517; // ebx
  int v1518; // eax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *v1521; // [rsp+40h] [rbp-C8h] BYREF
  void *ii; // [rsp+48h] [rbp-C0h] BYREF
  void *v1523; // [rsp+50h] [rbp-B8h]
  __int64 v1524; // [rsp+58h] [rbp-B0h] BYREF
  void *v1525; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v1526; // [rsp+68h] [rbp-A0h]
  SIZE_T v1527; // [rsp+70h] [rbp-98h] BYREF
  void *v1528; // [rsp+78h] [rbp-90h] BYREF
  size_t v1529; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v1530; // [rsp+88h] [rbp-80h]
  unsigned int v1531; // [rsp+90h] [rbp-78h]
  size_t v1532; // [rsp+98h] [rbp-70h] BYREF
  size_t v1533; // [rsp+A0h] [rbp-68h]
  LPVOID lpMem; // [rsp+A8h] [rbp-60h]
  int v1535; // [rsp+B0h] [rbp-58h]
  int v1536; // [rsp+B4h] [rbp-54h]
  int v1537; // [rsp+B8h] [rbp-50h]
  int v1538; // [rsp+BCh] [rbp-4Ch]
  int v1539; // [rsp+C0h] [rbp-48h]
  int v1540; // [rsp+C4h] [rbp-44h]
  int v1541; // [rsp+C8h] [rbp-40h]
  int v1542; // [rsp+CCh] [rbp-3Ch]
  int v1543; // [rsp+D0h] [rbp-38h]
  int v1544; // [rsp+D4h] [rbp-34h]
  int v1545; // [rsp+D8h] [rbp-30h]
  int v1546; // [rsp+DCh] [rbp-2Ch]
  LPVOID mm; // [rsp+E0h] [rbp-28h] BYREF
  int v1548; // [rsp+E8h] [rbp-20h]
  int v1549; // [rsp+ECh] [rbp-1Ch]
  unsigned int v1550; // [rsp+F0h] [rbp-18h]
  unsigned int v1551; // [rsp+F4h] [rbp-14h]
  LPVOID v1552; // [rsp+F8h] [rbp-10h] BYREF
  size_t pcchLength; // [rsp+100h] [rbp-8h] BYREF
  size_t v1554; // [rsp+108h] [rbp+0h] BYREF
  void *v1555; // [rsp+110h] [rbp+8h]
  size_t v1556; // [rsp+118h] [rbp+10h] BYREF
  LPVOID v1557; // [rsp+120h] [rbp+18h]
  SIZE_T v1558; // [rsp+128h] [rbp+20h] BYREF
  void *v1559; // [rsp+130h] [rbp+28h] BYREF
  size_t v1560; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v1561; // [rsp+140h] [rbp+38h]
  unsigned int v1562; // [rsp+144h] [rbp+3Ch]
  unsigned int v1563; // [rsp+148h] [rbp+40h]
  unsigned int v1564; // [rsp+14Ch] [rbp+44h]
  int v1565; // [rsp+150h] [rbp+48h]
  SIZE_T v1566; // [rsp+158h] [rbp+50h]
  unsigned int v1567; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v1568; // [rsp+164h] [rbp+5Ch] BYREF
  int v1569; // [rsp+168h] [rbp+60h]
  unsigned int v1570; // [rsp+16Ch] [rbp+64h] BYREF
  int v1571; // [rsp+170h] [rbp+68h]
  unsigned int v1572; // [rsp+174h] [rbp+6Ch]
  unsigned int v1573; // [rsp+178h] [rbp+70h]
  unsigned int v1574; // [rsp+17Ch] [rbp+74h]
  SIZE_T uBytes; // [rsp+180h] [rbp+78h]
  unsigned int v1576; // [rsp+188h] [rbp+80h]
  int v1577; // [rsp+18Ch] [rbp+84h]
  unsigned __int64 v1578; // [rsp+190h] [rbp+88h]
  LPVOID v1579; // [rsp+198h] [rbp+90h]
  unsigned __int64 v1580; // [rsp+1A0h] [rbp+98h]
  LPVOID v1581; // [rsp+1A8h] [rbp+A0h]
  size_t v1582; // [rsp+1B0h] [rbp+A8h] BYREF
  int v1583; // [rsp+1B8h] [rbp+B0h]
  int v1584; // [rsp+1BCh] [rbp+B4h]
  unsigned int v1585; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v1586; // [rsp+1C4h] [rbp+BCh]
  unsigned int v1587; // [rsp+1C8h] [rbp+C0h]
  unsigned int v1588; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1589; // [rsp+1D0h] [rbp+C8h]
  int v1590; // [rsp+1D4h] [rbp+CCh]
  int v1591; // [rsp+1D8h] [rbp+D0h]
  int v1592; // [rsp+1E0h] [rbp+D8h]
  unsigned int v1593; // [rsp+1E8h] [rbp+E0h] BYREF
  int v1594; // [rsp+1ECh] [rbp+E4h]
  int v1595; // [rsp+1F0h] [rbp+E8h]
  int v1596; // [rsp+1F4h] [rbp+ECh]
  unsigned int v1597; // [rsp+1F8h] [rbp+F0h] BYREF
  int v1598; // [rsp+1FCh] [rbp+F4h]
  int v1599; // [rsp+200h] [rbp+F8h]
  unsigned int v1600; // [rsp+204h] [rbp+FCh]
  int v1601; // [rsp+208h] [rbp+100h]
  int v1602; // [rsp+20Ch] [rbp+104h]
  int v1603; // [rsp+210h] [rbp+108h]
  unsigned int v1604; // [rsp+214h] [rbp+10Ch]
  unsigned int v1605; // [rsp+218h] [rbp+110h] BYREF
  int v1606; // [rsp+21Ch] [rbp+114h]
  unsigned int v1607; // [rsp+220h] [rbp+118h]
  DirectUI *v1608; // [rsp+228h] [rbp+120h]
  DirectUI *v1609; // [rsp+230h] [rbp+128h]
  DirectUI *v1610; // [rsp+238h] [rbp+130h]
  DirectUI *v1611; // [rsp+240h] [rbp+138h]
  int v1612; // [rsp+248h] [rbp+140h]
  unsigned int v1613; // [rsp+250h] [rbp+148h] BYREF
  unsigned int v1614; // [rsp+254h] [rbp+14Ch]
  unsigned int v1615; // [rsp+258h] [rbp+150h]
  int v1616; // [rsp+25Ch] [rbp+154h]
  int v1617; // [rsp+260h] [rbp+158h]
  unsigned int v1618; // [rsp+264h] [rbp+15Ch] BYREF
  unsigned __int64 v1619; // [rsp+268h] [rbp+160h]
  LPVOID v1620; // [rsp+270h] [rbp+168h]
  unsigned int v1621; // [rsp+278h] [rbp+170h]
  unsigned int v1622; // [rsp+27Ch] [rbp+174h]
  int v1623; // [rsp+280h] [rbp+178h]
  unsigned int v1624; // [rsp+284h] [rbp+17Ch] BYREF
  unsigned int v1625; // [rsp+288h] [rbp+180h]
  unsigned int v1626; // [rsp+28Ch] [rbp+184h]
  int v1627; // [rsp+290h] [rbp+188h]
  int v1628; // [rsp+294h] [rbp+18Ch]
  unsigned int v1629; // [rsp+298h] [rbp+190h] BYREF
  unsigned int v1630; // [rsp+29Ch] [rbp+194h]
  unsigned int v1631; // [rsp+2A0h] [rbp+198h]
  int v1632; // [rsp+2A4h] [rbp+19Ch]
  unsigned __int64 v1633; // [rsp+2A8h] [rbp+1A0h]
  LPVOID v1634; // [rsp+2B0h] [rbp+1A8h]
  LPVOID v1635; // [rsp+2B8h] [rbp+1B0h]
  LPVOID v1636; // [rsp+2C0h] [rbp+1B8h]
  LPVOID v1637; // [rsp+2C8h] [rbp+1C0h]
  LPVOID v1638; // [rsp+2D0h] [rbp+1C8h]
  void *v1639; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v1640; // [rsp+2E0h] [rbp+1D8h]
  int v1641; // [rsp+2E4h] [rbp+1DCh]
  unsigned int v1642; // [rsp+2E8h] [rbp+1E0h]
  int v1643; // [rsp+2ECh] [rbp+1E4h]
  int v1644; // [rsp+2F0h] [rbp+1E8h]
  int v1645; // [rsp+2F4h] [rbp+1ECh]
  int v1646; // [rsp+2F8h] [rbp+1F0h]
  int v1647; // [rsp+300h] [rbp+1F8h]
  int v1648; // [rsp+308h] [rbp+200h]
  int v1649; // [rsp+30Ch] [rbp+204h]
  int v1650; // [rsp+310h] [rbp+208h]
  int v1651; // [rsp+314h] [rbp+20Ch]
  int v1652; // [rsp+318h] [rbp+210h]
  int v1653; // [rsp+31Ch] [rbp+214h]
  unsigned int v1654; // [rsp+320h] [rbp+218h]
  unsigned int v1655; // [rsp+324h] [rbp+21Ch]
  int v1656; // [rsp+328h] [rbp+220h]
  int v1657; // [rsp+330h] [rbp+228h]
  int v1658; // [rsp+338h] [rbp+230h]
  int v1659; // [rsp+340h] [rbp+238h]
  int v1660; // [rsp+344h] [rbp+23Ch]
  unsigned int v1661; // [rsp+348h] [rbp+240h]
  int v1662; // [rsp+34Ch] [rbp+244h]
  int v1663; // [rsp+350h] [rbp+248h]
  int v1664; // [rsp+354h] [rbp+24Ch]
  int v1665; // [rsp+358h] [rbp+250h]
  int v1666; // [rsp+35Ch] [rbp+254h]
  int v1667; // [rsp+360h] [rbp+258h]
  LPVOID v1668; // [rsp+368h] [rbp+260h]
  int v1669; // [rsp+370h] [rbp+268h]
  unsigned __int64 v1670; // [rsp+378h] [rbp+270h]
  LPVOID v1671; // [rsp+380h] [rbp+278h]
  int v1672; // [rsp+388h] [rbp+280h]
  LPVOID v1673; // [rsp+390h] [rbp+288h]
  LPVOID v1674; // [rsp+398h] [rbp+290h]
  int v1675; // [rsp+3A0h] [rbp+298h]
  int v1676; // [rsp+3A4h] [rbp+29Ch]
  int v1677; // [rsp+3A8h] [rbp+2A0h]
  int v1678; // [rsp+3ACh] [rbp+2A4h]
  unsigned int v1679; // [rsp+3B0h] [rbp+2A8h]
  int v1680; // [rsp+3B4h] [rbp+2ACh]
  int v1681; // [rsp+3B8h] [rbp+2B0h]
  int v1682; // [rsp+3C0h] [rbp+2B8h]
  int v1683; // [rsp+3C8h] [rbp+2C0h]
  int v1684; // [rsp+3CCh] [rbp+2C4h]
  unsigned int v1685; // [rsp+3D0h] [rbp+2C8h]
  int v1686; // [rsp+3D4h] [rbp+2CCh]
  size_t v1687; // [rsp+3D8h] [rbp+2D0h]
  unsigned __int64 v1688; // [rsp+3E0h] [rbp+2D8h]
  int *v1689; // [rsp+3E8h] [rbp+2E0h]
  size_t v1690; // [rsp+3F0h] [rbp+2E8h]
  size_t v1691; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v1692; // [rsp+400h] [rbp+2F8h]
  size_t v1693; // [rsp+408h] [rbp+300h]
  size_t Size; // [rsp+410h] [rbp+308h]
  size_t v1695; // [rsp+418h] [rbp+310h]
  size_t v1696; // [rsp+420h] [rbp+318h]
  unsigned __int64 v1697; // [rsp+428h] [rbp+320h]
  SIZE_T v1698; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1699; // [rsp+438h] [rbp+330h]
  size_t v1700; // [rsp+440h] [rbp+338h]
  size_t v1701; // [rsp+448h] [rbp+340h]
  unsigned __int64 v1702; // [rsp+450h] [rbp+348h]
  size_t v1703; // [rsp+458h] [rbp+350h]
  unsigned __int64 v1704; // [rsp+460h] [rbp+358h]
  unsigned __int64 v1705; // [rsp+468h] [rbp+360h]
  int v1706; // [rsp+470h] [rbp+368h]
  void *Src; // [rsp+478h] [rbp+370h]
  void *v1708; // [rsp+480h] [rbp+378h]
  SIZE_T v1709; // [rsp+488h] [rbp+380h]
  __int64 *v1710; // [rsp+490h] [rbp+388h]
  __int64 v1711; // [rsp+498h] [rbp+390h]
  _OWORD *v1712; // [rsp+4A0h] [rbp+398h]
  __int64 v1713; // [rsp+4A8h] [rbp+3A0h]
  void *v1714; // [rsp+4B0h] [rbp+3A8h]
  void *v1715; // [rsp+4B8h] [rbp+3B0h]
  HMODULE phModule; // [rsp+4C0h] [rbp+3B8h] BYREF
  int *v1717; // [rsp+4C8h] [rbp+3C0h]
  _QWORD *v1718; // [rsp+4D0h] [rbp+3C8h]
  _DWORD *v1719; // [rsp+4D8h] [rbp+3D0h]
  _DWORD *v1720; // [rsp+4E0h] [rbp+3D8h]
  _DWORD *v1721; // [rsp+4E8h] [rbp+3E0h]
  __int64 v1722; // [rsp+4F0h] [rbp+3E8h]
  void *v1723; // [rsp+4F8h] [rbp+3F0h]
  void *v1724; // [rsp+500h] [rbp+3F8h]
  unsigned __int64 v1725; // [rsp+508h] [rbp+400h]
  unsigned __int64 v1726; // [rsp+510h] [rbp+408h]
  size_t v1727; // [rsp+518h] [rbp+410h]
  __int64 *v1728; // [rsp+520h] [rbp+418h]
  __int64 v1729; // [rsp+528h] [rbp+420h]
  _OWORD *v1730; // [rsp+530h] [rbp+428h]
  __int64 v1731; // [rsp+538h] [rbp+430h]
  void *v1732; // [rsp+540h] [rbp+438h]
  void *v1733; // [rsp+548h] [rbp+440h]
  HMODULE hModule; // [rsp+550h] [rbp+448h] BYREF
  void *v1735; // [rsp+558h] [rbp+450h]
  void *v1736; // [rsp+560h] [rbp+458h]
  unsigned __int64 v1737; // [rsp+568h] [rbp+460h]
  int v1738; // [rsp+570h] [rbp+468h]
  SIZE_T v1739; // [rsp+578h] [rbp+470h]
  __int64 *v1740; // [rsp+580h] [rbp+478h]
  __int64 v1741; // [rsp+588h] [rbp+480h]
  _OWORD *v1742; // [rsp+590h] [rbp+488h]
  __int64 v1743; // [rsp+598h] [rbp+490h]
  void *v1744; // [rsp+5A0h] [rbp+498h]
  void *v1745; // [rsp+5A8h] [rbp+4A0h]
  HMODULE v1746; // [rsp+5B0h] [rbp+4A8h] BYREF
  int *v1747; // [rsp+5B8h] [rbp+4B0h]
  _QWORD *v1748; // [rsp+5C0h] [rbp+4B8h]
  _DWORD *v1749; // [rsp+5C8h] [rbp+4C0h]
  void *v1750; // [rsp+5D0h] [rbp+4C8h]
  _DWORD *v1751; // [rsp+5D8h] [rbp+4D0h]
  _DWORD *v1752; // [rsp+5E0h] [rbp+4D8h]
  __int64 v1753; // [rsp+5E8h] [rbp+4E0h]
  void *v1754; // [rsp+5F0h] [rbp+4E8h]
  void *v1755; // [rsp+5F8h] [rbp+4F0h]
  unsigned __int64 v1756; // [rsp+600h] [rbp+4F8h]
  unsigned __int64 v1757; // [rsp+608h] [rbp+500h]
  SIZE_T v1758; // [rsp+610h] [rbp+508h]
  __int64 *v1759; // [rsp+618h] [rbp+510h]
  __int64 v1760; // [rsp+620h] [rbp+518h]
  _OWORD *v1761; // [rsp+628h] [rbp+520h]
  __int64 v1762; // [rsp+630h] [rbp+528h]
  void *v1763; // [rsp+638h] [rbp+530h]
  void *v1764; // [rsp+640h] [rbp+538h]
  HMODULE v1765; // [rsp+648h] [rbp+540h] BYREF
  int v1766; // [rsp+650h] [rbp+548h]
  int v1767; // [rsp+654h] [rbp+54Ch]
  int v1768; // [rsp+658h] [rbp+550h]
  int v1769; // [rsp+65Ch] [rbp+554h]
  int v1770; // [rsp+660h] [rbp+558h]
  _QWORD v1771[2]; // [rsp+668h] [rbp+560h] BYREF
  int v1772; // [rsp+678h] [rbp+570h]
  unsigned __int64 v1773; // [rsp+67Ch] [rbp+574h]
  _QWORD v1774[2]; // [rsp+688h] [rbp+580h] BYREF
  int v1775; // [rsp+698h] [rbp+590h]
  unsigned int v1776; // [rsp+69Ch] [rbp+594h]
  int v1777; // [rsp+6A0h] [rbp+598h]
  _QWORD v1778[2]; // [rsp+6A8h] [rbp+5A0h] BYREF
  int v1779; // [rsp+6B8h] [rbp+5B0h]
  unsigned __int64 v1780; // [rsp+6BCh] [rbp+5B4h]
  _QWORD v1781[2]; // [rsp+6C8h] [rbp+5C0h] BYREF
  unsigned int v1782; // [rsp+6D8h] [rbp+5D0h]
  unsigned __int64 v1783; // [rsp+6DCh] [rbp+5D4h]
  _QWORD *v1784; // [rsp+6E8h] [rbp+5E0h]
  void *v1785; // [rsp+6F0h] [rbp+5E8h]
  int *v1786; // [rsp+6F8h] [rbp+5F0h]
  _QWORD *v1787; // [rsp+700h] [rbp+5F8h]
  __int64 v1788; // [rsp+708h] [rbp+600h]
  int *v1789; // [rsp+710h] [rbp+608h]
  __int64 v1790; // [rsp+718h] [rbp+610h]
  HLOCAL hMem; // [rsp+720h] [rbp+618h]
  LONG_PTR lParam; // [rsp+728h] [rbp+620h] BYREF

  v2 = 0;
  v1689 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_1805F47D8;
    if ( dword_1805F47D8 )
    {
LABEL_2092:
      if ( v4 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)EnumUILanguagesProc_IsMuiEnabled, 0x98u, (LONG_PTR)&lParam);
        LOBYTE(v2) = (unsigned int)lParam > 1;
        *v3 = v2;
      }
      else
      {
        *v3 = 1;
      }
      return 0LL;
    }
    v1639 = 0LL;
    v1533 = 0LL;
    lpMem = 0LL;
    v5 = 0LL;
    v1578 = 0LL;
    v6 = 0LL;
    v1579 = 0LL;
    Src = &unk_1805EF7B0;
    v1632 = 0;
    uBytes = 0LL;
    v1582 = 0LL;
    v1569 = 0;
    v1616 = 0;
    v1594 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1532 = (size_t)v8;
    v1584 = -1;
    v9 = v8;
    v10 = -1073741801;
    if ( !v8 )
      goto LABEL_26;
    memcpy_0(v8, Src, Size);
    v11 = (unsigned int)Size;
    v5 = v9;
    v1523 = v9;
    v1708 = &unk_1805EF7A0;
    v1703 = 8LL;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v1566 = (SIZE_T)v13;
    v14 = v13;
    if ( !v13 )
      goto LABEL_26;
    memcpy_0(v13, v1708, v1703);
    v6 = v14;
    v1560 = v1703;
    v1521 = v14;
    v1670 = __rdtsc();
    v15 = Size + 4;
    v16 = -1;
    if ( (unsigned int)(Size + 4) >= 4 )
      v16 = Size + 4;
    v17 = 8;
    v10 = (unsigned int)Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( v15 >= 4 )
      v17 = v16;
    v1577 = v17;
    if ( v15 < 4 )
      goto LABEL_25;
    v18 = v17 + 8;
    v19 = 0xFFFFFFFFLL;
    if ( v17 + 8 >= 8 )
      v19 = v18;
    v10 = v17 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
    if ( v18 < 8 )
      goto LABEL_25;
    v20 = v1703 + 4;
    v21 = -1;
    if ( (unsigned int)(v1703 + 4) >= 4 )
      v21 = v1703 + 4;
    v10 = (unsigned int)v1703 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    LODWORD(v1525) = v10;
    if ( v20 >= 4 )
      v17 = v21;
    v1577 = v17;
    if ( v20 < 4 )
      goto LABEL_24;
    v22 = v17 + v19;
    v23 = -1;
    if ( v22 >= (unsigned int)v19 )
      v23 = v22;
    v10 = v22 < (unsigned int)v19 ? -805306219 : 0x10000000;
    if ( v22 < (unsigned int)v19 || (v1577 = 12, v10 = v23 + 12 < v23 ? -805306219 : 0x10000000, v23 + 12 < v23) )
    {
LABEL_24:
      v6 = v1521;
LABEL_25:
      v5 = v1523;
      goto LABEL_26;
    }
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v19, &pcchLength) < 0 )
    {
LABEL_23:
      v10 = -1073741762;
      goto LABEL_24;
    }
    v58 = 12;
    v59 = 2 * pcchLength + 6;
    v60 = -1;
    if ( v59 >= v25 )
      v60 = 2 * pcchLength + 6;
    v10 = v59 < v25 ? 0xC0000095 : 0;
    if ( v59 >= v25 )
      v58 = v60;
    v1577 = v58;
    if ( v59 < v25 )
      goto LABEL_24;
    v61 = v58 + v24;
    v62 = -1;
    if ( v61 >= v24 )
      v62 = v61;
    v10 = v61 < v24 ? -805306219 : 0x10000000;
    if ( v61 < v24 )
      goto LABEL_24;
    v1577 = 8;
    v63 = v62 + 8;
    v64 = -1;
    if ( v62 + 8 >= v62 )
      v64 = v62 + 8;
    v10 = v63 < v62 ? -805306219 : 0x10000000;
    if ( v63 < v62 )
      goto LABEL_24;
    v1577 = 8;
    v65 = v64 + 8;
    v66 = -1;
    if ( v64 + 8 >= v64 )
      v66 = v64 + 8;
    v10 = v65 < v64 ? -805306219 : 0x10000000;
    if ( v65 < v64 )
      goto LABEL_24;
    HIDWORD(v1533) = v66;
    v67 = v66;
    v68 = GetProcessHeap();
    v69 = (char *)HeapAlloc(v68, 8u, v67);
    v70 = (size_t)v69;
    if ( !v69 )
    {
      v10 = -1073741801;
      goto LABEL_24;
    }
    lpMem = v69;
    v71 = 0;
    LODWORD(v1533) = 0;
    v1657 = 0;
    v72 = v69 + 4;
    v73 = -1LL;
    if ( (unsigned __int64)v72 >= v70 )
      v73 = (__int64)v72;
    v10 = (unsigned __int64)v72 < v70 ? 0xC0000095 : 0;
    if ( (unsigned __int64)v72 >= v70 )
    {
      if ( v70 + 8 > v70 + HIDWORD(v1533) )
      {
LABEL_74:
        v10 = -1073741789;
        goto LABEL_24;
      }
      *(_DWORD *)v70 = 4;
      *(_DWORD *)v73 = v1657;
      v71 = v1533 + 1;
      LODWORD(v1533) = v1533 + 1;
    }
    if ( (unsigned __int64)v72 < v70 )
      goto LABEL_24;
    if ( lpMem )
    {
      v75 = lpMem;
      v76 = 0;
      if ( v71 )
      {
        v77 = v1586;
        while ( 1 )
        {
          v78 = -1;
          v79 = *v75 + 4;
          if ( *v75 < 0xFFFFFFFC )
            v78 = *v75 + 4;
          v10 = *v75 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v79 >= 4 )
            v77 = v78;
          v1586 = v77;
          if ( v79 < 4 )
            break;
          v80 = v75;
          v70 = (size_t)v75 + v77;
          v81 = -1LL;
          if ( v70 >= (unsigned __int64)v75 )
            v81 = (__int64)v75 + v77;
          v75 = (_DWORD *)v81;
          v10 = v70 < (unsigned __int64)v80 ? 0xC0000095 : 0;
          if ( v70 < (unsigned __int64)v80 )
            break;
          if ( ++v76 >= v71 )
            goto LABEL_92;
        }
      }
      else
      {
LABEL_92:
        v82 = -1LL;
        if ( v75 + 1 >= v75 )
          v82 = (__int64)(v75 + 1);
        v10 = v75 + 1 < v75 ? 0xC0000095 : 0;
        if ( v75 + 1 >= v75 )
        {
          if ( (char *)v75 + v11 + 4 > (char *)lpMem + HIDWORD(v1533) )
            goto LABEL_74;
          v83 = (const void *)v1532;
          *v75 = v11;
          memcpy_0((void *)v82, v83, v11);
          v71 = v1533 + 1;
          LODWORD(v1533) = v1533 + 1;
        }
      }
      if ( v10 < 0 )
        goto LABEL_24;
      v74 = HIDWORD(v1533);
    }
    else
    {
      v1586 = v11 + 4;
      v74 = v15 + HIDWORD(v1533);
      if ( v15 + HIDWORD(v1533) < HIDWORD(v1533) )
        goto LABEL_80;
      ++v71;
      HIDWORD(v1533) += v15;
      LODWORD(v1533) = v71;
    }
    if ( (_DWORD)v1560 )
    {
      if ( !lpMem )
      {
        v1587 = v20;
        if ( v20 + v74 < v74 )
          goto LABEL_80;
        v74 += v20;
        ++v71;
        v1704 = v1670;
        goto LABEL_122;
      }
      v84 = lpMem;
      v85 = 0;
      if ( v71 )
      {
        v86 = v1587;
        while ( 1 )
        {
          v87 = -1;
          v88 = *v84 + 4;
          if ( v88 >= 4 )
            v87 = *v84 + 4;
          v10 = *v84 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v88 >= 4 )
            v86 = v87;
          v1587 = v86;
          if ( v88 < 4 )
            break;
          v89 = v84;
          v70 = (size_t)v84 + v86;
          v90 = -1LL;
          if ( v70 >= (unsigned __int64)v84 )
            v90 = (__int64)v84 + v86;
          v84 = (_DWORD *)v90;
          v10 = v70 < (unsigned __int64)v89 ? 0xC0000095 : 0;
          if ( v70 < (unsigned __int64)v89 )
            break;
          if ( ++v85 >= v71 )
            goto LABEL_114;
        }
      }
      else
      {
LABEL_114:
        v91 = -1LL;
        if ( v84 + 1 >= v84 )
          v91 = (__int64)(v84 + 1);
        v10 = v84 + 1 < v84 ? 0xC0000095 : 0;
        if ( v84 + 1 >= v84 )
        {
          v92 = v1560;
          if ( (char *)v84 + (unsigned int)v1560 + 4 > (char *)lpMem + v74 )
            goto LABEL_74;
          *v84 = v1560;
          memcpy_0((void *)v91, (const void *)v1566, v92);
          v74 = HIDWORD(v1533);
          v71 = v1533 + 1;
          LODWORD(v1533) = v1533 + 1;
        }
      }
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_24;
    v1704 = v1670;
    if ( lpMem )
    {
      v93 = lpMem;
      v94 = 0;
      if ( v71 )
      {
        v95 = v1617;
        while ( 1 )
        {
          v96 = -1;
          v97 = *v93 + 4;
          if ( v97 >= 4 )
            v96 = *v93 + 4;
          v10 = *v93 >= 0xFFFFFFFC ? 0xC0000095 : 0;
          if ( v97 >= 4 )
            v95 = v96;
          v1617 = v95;
          if ( v97 < 4 )
            break;
          v98 = v93;
          v70 = (size_t)v93 + v95;
          v99 = -1LL;
          if ( v70 >= (unsigned __int64)v93 )
            v99 = (__int64)v93 + v95;
          v93 = (_DWORD *)v99;
          v10 = v70 < (unsigned __int64)v98 ? 0xC0000095 : 0;
          if ( v70 < (unsigned __int64)v98 )
            break;
          if ( ++v94 >= v71 )
            goto LABEL_135;
        }
      }
      else
      {
LABEL_135:
        v70 = -1LL;
        if ( v93 + 1 >= v93 )
          v70 = (size_t)(v93 + 1);
        v10 = v93 + 1 < v93 ? 0xC0000095 : 0;
        if ( v93 + 1 >= v93 )
        {
          if ( v93 + 3 > (_DWORD *)((char *)lpMem + v74) )
            goto LABEL_74;
          *v93 = 8;
          *(_QWORD *)v70 = v1704;
          LODWORD(v1533) = v1533 + 1;
        }
      }
      if ( v10 < 0 )
        goto LABEL_24;
LABEL_141:
      if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v70, &pcchLength) < 0 )
        goto LABEL_23;
      v102 = -1;
      if ( pcchLength + 1 >= pcchLength )
        v102 = pcchLength + 1;
      v10 = pcchLength + 1 < pcchLength ? 0xC0000095 : 0;
      if ( pcchLength + 1 >= pcchLength )
      {
        v103 = (unsigned int)(2 * v102);
        if ( (_DWORD)v103 )
        {
          if ( lpMem )
          {
            v107 = (char *)lpMem;
            v108 = 0;
            if ( v100 )
            {
              v109 = v1588;
              while ( 1 )
              {
                v110 = -1;
                v111 = *(_DWORD *)v107 + 4;
                if ( v111 >= 4 )
                  v110 = *(_DWORD *)v107 + 4;
                v10 = *(_DWORD *)v107 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                if ( v111 >= 4 )
                  v109 = v110;
                v1588 = v109;
                if ( v111 < 4 )
                  break;
                v112 = v107;
                v113 = &v107[v109];
                v114 = -1LL;
                if ( v113 >= v107 )
                  v114 = (__int64)&v107[v109];
                v107 = (char *)v114;
                v10 = v113 < v112 ? 0xC0000095 : 0;
                if ( v113 < v112 )
                  break;
                if ( ++v108 >= v100 )
                  goto LABEL_166;
              }
            }
            else
            {
LABEL_166:
              v115 = -1LL;
              if ( v107 + 4 >= v107 )
                v115 = (__int64)(v107 + 4);
              v10 = v107 + 4 < v107 ? 0xC0000095 : 0;
              if ( v107 + 4 >= v107 )
              {
                if ( &v107[v103 + 4] <= (char *)lpMem + v101 )
                {
                  *(_DWORD *)v107 = v103;
                  memcpy_0((void *)v115, L"Kernel-MUI-Number-Allowed", (unsigned int)v103);
                  v101 = HIDWORD(v1533);
                  v100 = v1533 + 1;
                  LODWORD(v1533) = v1533 + 1;
                }
                else
                {
                  v10 = -1073741789;
                }
              }
            }
          }
          else
          {
            v104 = v1588;
            v105 = v103 + 4;
            v106 = -1;
            if ( (unsigned int)(v103 + 4) >= 4 )
              v106 = v103 + 4;
            v10 = (unsigned int)v103 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( v105 >= 4 )
              v104 = v106;
            v1588 = v104;
            if ( v105 >= 4 )
            {
              if ( v104 + v101 < v101 )
              {
                v101 = -1;
                HIDWORD(v1533) = -1;
                v10 = -1073741675;
              }
              else
              {
                ++v100;
                HIDWORD(v1533) = v104 + v101;
                LODWORD(v1533) = v100;
                v101 += v104;
                v10 = 0;
              }
            }
          }
        }
        else
        {
          v10 = -1073741811;
        }
      }
      if ( v10 < 0 )
        goto LABEL_24;
      v1658 = v1569;
      if ( lpMem )
      {
        v116 = (char *)lpMem;
        v117 = 0;
        if ( v100 )
        {
          v118 = v1623;
          while ( 1 )
          {
            v119 = -1;
            v120 = *(_DWORD *)v116 + 4;
            if ( v120 >= 4 )
              v119 = *(_DWORD *)v116 + 4;
            v10 = *(_DWORD *)v116 >= 0xFFFFFFFC ? 0xC0000095 : 0;
            if ( v120 >= 4 )
              v118 = v119;
            v1623 = v118;
            if ( v120 < 4 )
              break;
            v121 = v116;
            v122 = &v116[v118];
            v123 = -1LL;
            if ( v122 >= v116 )
              v123 = (__int64)&v116[v118];
            v116 = (char *)v123;
            v10 = v122 < v121 ? 0xC0000095 : 0;
            if ( v122 < v121 )
              break;
            if ( ++v117 >= v100 )
              goto LABEL_189;
          }
        }
        else
        {
LABEL_189:
          v124 = -1LL;
          if ( v116 + 4 >= v116 )
            v124 = (__int64)(v116 + 4);
          v10 = v116 + 4 < v116 ? 0xC0000095 : 0;
          if ( v116 + 4 >= v116 )
          {
            if ( v116 + 8 > (char *)lpMem + v101 )
              goto LABEL_74;
            *(_DWORD *)v116 = 4;
            *(_DWORD *)v124 = v1658;
            v101 = HIDWORD(v1533);
            v100 = v1533 + 1;
            LODWORD(v1533) = v1533 + 1;
          }
        }
        if ( v10 < 0 )
          goto LABEL_24;
        v1612 = 0;
        if ( lpMem )
        {
          v125 = (char *)lpMem;
          v126 = 0;
          if ( v100 )
          {
            v127 = v1628;
            while ( 1 )
            {
              v128 = -1;
              v129 = *(_DWORD *)v125 + 4;
              if ( v129 >= 4 )
                v128 = *(_DWORD *)v125 + 4;
              v10 = *(_DWORD *)v125 >= 0xFFFFFFFC ? 0xC0000095 : 0;
              if ( v129 >= 4 )
                v127 = v128;
              v1628 = v127;
              if ( v129 < 4 )
                break;
              v130 = v125;
              v131 = &v125[v127];
              v132 = -1LL;
              if ( v131 >= v125 )
                v132 = (__int64)&v125[v127];
              v125 = (char *)v132;
              v10 = v131 < v130 ? 0xC0000095 : 0;
              if ( v131 < v130 )
                break;
              if ( ++v126 >= v100 )
                goto LABEL_209;
            }
          }
          else
          {
LABEL_209:
            v133 = -1LL;
            if ( v125 + 4 >= v125 )
              v133 = (__int64)(v125 + 4);
            v10 = v125 + 4 < v125 ? 0xC0000095 : 0;
            if ( v125 + 4 >= v125 )
            {
              if ( v125 + 8 > (char *)lpMem + v101 )
                goto LABEL_74;
              *(_DWORD *)v125 = 4;
              *(_DWORD *)v133 = v1612;
              v101 = HIDWORD(v1533);
              LODWORD(v1533) = v1533 + 1;
            }
          }
          if ( v10 < 0 )
            goto LABEL_24;
LABEL_215:
          v1738 = 8;
          v134 = 0LL;
          v1566 = 0LL;
          v135 = 0;
          v1635 = 0LL;
          v1528 = 0LL;
          v136 = 0;
          v1560 = 0LL;
          v1562 = 0;
          mm = 0LL;
          v1552 = 0LL;
          v1576 = 0;
          v1705 = __rdtsc();
          v137 = -1;
          if ( v101 < 0xFFFFFFF8 )
            v137 = v101 + 8;
          v138 = v101 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
          v1589 = v137;
          if ( v101 + 8 >= 8 )
          {
            if ( ((v137 + 7) & 0xFFFFFFF8) >= v137 )
            {
              v1589 = (v137 + 7) & 0xFFFFFFF8;
              v139 = v1589;
              v140 = GetProcessHeap();
              v141 = (char *)HeapAlloc(v140, 8u, v139);
              v142 = v141;
              if ( v141 )
              {
                *(_DWORD *)v141 = v1533;
                v143 = -1LL;
                v144 = v141 + 4;
                if ( v142 + 4 >= v142 )
                  v143 = (unsigned __int64)(v142 + 4);
                v138 = v142 + 4 < v142 ? 0xC0000095 : 0;
                if ( v144 >= v142 )
                {
                  v145 = -1LL;
                  *(_DWORD *)v143 = HIDWORD(v1533);
                  if ( v143 + 4 >= v143 )
                    v145 = v143 + 4;
                  v138 = v143 + 4 < v143 ? 0xC0000095 : 0;
                  if ( v143 + 4 >= v143 )
                  {
                    *(_QWORD *)&v142[v1589 - 8] = v1705;
                    memcpy_0((void *)v145, lpMem, HIDWORD(v1533));
                    v135 = v1589;
                    v134 = (unsigned __int8 *)v142;
                    v1566 = (SIZE_T)v142;
                    v142 = 0LL;
                  }
                }
                if ( v142 )
                {
                  v146 = GetProcessHeap();
                  HeapFree(v146, 0, v142);
                }
              }
              else
              {
                v138 = -1073741801;
              }
            }
            else
            {
              v138 = -1073741675;
            }
          }
          v10 = v138 | 0x10000000;
          if ( v10 < 0 )
            goto LABEL_554;
          v1710 = 0LL;
          v147 = 0LL;
          v1711 = 0LL;
          v1712 = 0LL;
          v1713 = 0LL;
          v1668 = 0LL;
          v1709 = 0LL;
          if ( v134 )
          {
            v149 = v135;
            pcchLength = v135;
            if ( v135
              && (v1527 = v135 + 8LL,
                  v150 = GetProcessHeap(),
                  v151 = HeapAlloc(v150, 0, v1527),
                  (v1532 = (size_t)v151) != 0) )
            {
              v152 = 0;
              for ( i = 0LL; i < v135; ++i )
                v152 ^= v134[i];
              v154 = -1;
              v1548 = 0;
              v1539 = -1;
              LODWORD(dwBytes) = 0;
              v155 = v134;
              v156 = v151;
              v157 = 0;
              v158 = 0;
              v159 = v149 & 7;
              if ( (v149 & 7) != 0 )
              {
                v160 = 0;
                v161 = 0;
                LODWORD(dwBytes) = 0;
                v162 = 56;
                do
                {
                  v163 = *v155;
                  if ( v161 >= 4 )
                    v158 |= v163 << v162;
                  else
                    v160 |= v163 << (v162 - 32);
                  ++v161;
                  v162 -= 8;
                  ++v155;
                }
                while ( v161 < v159 );
                LODWORD(dwBytes) = v160;
                v164 = 0;
                v157 = v160 ^ 0xB17A307A;
                v165 = v158 ^ 0x42F6B18D;
                v1548 = v157;
                v1539 = v158 ^ 0x42F6B18D;
                if ( (v149 & 7) != 0 )
                {
                  do
                  {
                    if ( v164 >= 4 )
                    {
                      v165 = __ROL4__(v165, 8);
                      *v156 = v165;
                    }
                    else
                    {
                      v157 = __ROL4__(v157, 8);
                      *v156 = v157;
                    }
                    ++v164;
                    ++v156;
                  }
                  while ( v164 < v159 );
                  v157 = v1548;
                  v165 = v1539;
                }
                v166 = v159 - 4;
                if ( v159 - 4 <= 0 )
                {
                  v154 = 0;
                  v1539 = 0;
                  if ( v166 < 0 )
                  {
                    v157 = v157 >> (-8 * v166) << (-8 * v166);
                    v1548 = v157;
                  }
                }
                else
                {
                  v154 = v165 >> (8 * (4 - v166)) << (8 * (4 - v166));
                  v1539 = v154;
                }
              }
              v167 = v149 >> 3;
              if ( v149 >> 3 )
              {
                v168 = dwBytes;
                v169 = v155 + 2;
                v170 = v156 + 7;
                do
                {
                  v171 = *(v169 - 1) | (*(v169 - 2) << 8);
                  v172 = v169[2] << 8;
                  v173 = *v169;
                  v169 += 8;
                  v174 = *(v169 - 7) | ((v173 | (v171 << 8)) << 8);
                  v175 = *(v169 - 3) | ((*(v169 - 4) | ((*(v169 - 5) | v172) << 8)) << 8);
                  v176 = v175 ^ v154;
                  v177 = v157 ^ v174 ^ (v176 - 19032) ^ 0xC81ECB17;
                  v178 = (__ROR4__(v177, 7) + 45493 * __ROR4__(v157 ^ v174 ^ (v176 - 19032), 15)) ^ v176;
                  v179 = (51991 * __ROR4__(v178 - 1313519016, 9) - __ROR4__(v178, 10)) ^ v177;
                  v180 = (__ROL4__(v179, 5) + 51230 * __ROL4__(v179 ^ 0xCB17, 4)) ^ v178;
                  v181 = (-937506025 - (v180 ^ 0xB1B54A58)) ^ v179;
                  v182 = (45493 * v181 - (v181 >> 6) - 865822776) ^ v180;
                  v183 = (19032 * (__ROR4__(v182, 15) ^ 0xCB17)) ^ v181;
                  v184 = (51991 * (__ROR4__(~v183, 3) + 51230)) ^ v182;
                  v185 = (v184 + 937486993) ^ v183;
                  v186 = (45493 * (v185 ^ 0xC81E)) ^ __ROR4__(v185, 10) ^ v184;
                  v187 = __ROR4__(v186, 3) ^ (51991 * __ROL4__(v186 ^ 0x4A58, 6)) ^ v185;
                  v188 = (19032 * (__ROR4__(v187, 15) - 51230)) ^ v186;
                  v189 = (v188 >> 15) ^ (19032 * __ROL4__(v188 - 51991, 3)) ^ (v188 >> 1) ^ (19032 * (v188 ^ 0xC81E)) ^ v187;
                  v190 = (45493 * v189 - (v189 >> 13) + 1929740733) ^ v188;
                  v191 = __ROR4__(v190, 11) ^ (51991 * __ROR4__(-1313519016 - v190, 9)) ^ v189;
                  v192 = (v191 + 1313467786) ^ v190;
                  v193 = (19032 * (v192 ^ 0xB1B5) - __ROR4__(v192, 7)) ^ v191;
                  v194 = (45493 * __ROL4__(v193 ^ 0xC81E, 4) - __ROR4__(v193, 16)) ^ v192;
                  v195 = (__ROR4__(v194, 4) + 51991 * __ROR4__(-1313519016 - v194, 10)) ^ v193;
                  v196 = __ROR4__(v195, 9) ^ (51230 * __ROR4__(v195 + 1313519016, 4)) ^ v194;
                  v197 = (19032 * __ROL4__(v196 ^ 0xC81ECB17, 8) - __ROL4__(v196, 2)) ^ v195;
                  v198 = (45493 * __ROR4__(-937506025 - v197, 11) - __ROR4__(v197, 12)) ^ v196;
                  v199 = (v198 >> 8) ^ (51991 * (v198 ^ 0xB1B5)) ^ v197;
                  v1548 = v168 ^ v199;
                  v168 = v174;
                  v1539 = v199 ^ v198 ^ v158 ^ 0x79AB814F;
                  v158 = v175;
                  *(v170 - 4) = v1548;
                  v1548 = __ROR4__(v1548, 8);
                  *v170 = v1539;
                  v170 += 8;
                  v1539 = __ROR4__(v1539, 8);
                  *(v170 - 13) = v1548;
                  v1548 = __ROR4__(v1548, 8);
                  *(v170 - 9) = v1539;
                  v1539 = __ROR4__(v1539, 8);
                  *(v170 - 14) = v1548;
                  v1548 = __ROR4__(v1548, 8);
                  *(v170 - 10) = v1539;
                  v1539 = __ROR4__(v1539, 8);
                  *(v170 - 15) = v1548;
                  *(v170 - 11) = v1539;
                  v157 = __ROR4__(v1548, 8);
                  v154 = __ROR4__(v1539, 8);
                  v1548 = v157;
                  v1539 = v154;
                  --v167;
                }
                while ( v167 );
                v149 = pcchLength;
                v147 = 0LL;
              }
              v200 = (void *)v1532;
              *(_QWORD *)(v1532 + v149) = v152;
              v201 = v1527;
              v1709 = v1527;
              v1668 = v200;
              v1710 = &qword_1805EF7A8;
              v1711 = 8LL;
              v1713 = 160LL;
              v1712 = xmmword_1805EF700;
              v202 = GetProcessHeap();
              v203 = HeapAlloc(v202, 8u, 0x30uLL);
              v204 = v203;
              if ( v203 )
              {
                *v203 = v1527;
                v205 = GetProcessHeap();
                v206 = HeapAlloc(v205, 8u, v201);
                if ( !v206 )
                  goto LABEL_261;
                *((_QWORD *)v204 + 1) = v206;
                memcpy_0(v206, v200, v201);
                v204[4] = 160;
                v207 = GetProcessHeap();
                v208 = HeapAlloc(v207, 8u, 0xA0uLL);
                if ( !v208 )
                  goto LABEL_261;
                *((_QWORD *)v204 + 3) = v208;
                *v208 = xmmword_1805EF700[0];
                v208[1] = xmmword_1805EF700[1];
                v208[2] = xmmword_1805EF700[2];
                v208[3] = xmmword_1805EF700[3];
                v208[4] = xmmword_1805EF700[4];
                v208[5] = xmmword_1805EF700[5];
                v208[6] = xmmword_1805EF700[6];
                v208[7] = xmmword_1805EF700[7];
                v208[8] = xmmword_1805EF700[8];
                v208[9] = xmmword_1805EF700[9];
                v204[8] = 8;
                v209 = GetProcessHeap();
                v210 = HeapAlloc(v209, 8u, 8uLL);
                if ( v210 )
                {
                  *((_QWORD *)v204 + 5) = v210;
                  v147 = v204;
                  *v210 = qword_1805EF7A8;
                  v148 = 0;
                  v204 = 0LL;
                }
                else
                {
LABEL_261:
                  v148 = -1073741801;
                }
                if ( v204 )
                {
                  v211 = (void *)*((_QWORD *)v204 + 1);
                  if ( v211 )
                  {
                    v212 = GetProcessHeap();
                    HeapFree(v212, 0, v211);
                    *((_QWORD *)v204 + 1) = 0LL;
                  }
                  v213 = (void *)*((_QWORD *)v204 + 3);
                  if ( v213 )
                  {
                    v214 = GetProcessHeap();
                    HeapFree(v214, 0, v213);
                    *((_QWORD *)v204 + 3) = 0LL;
                  }
                  v215 = (void *)*((_QWORD *)v204 + 5);
                  if ( v215 )
                  {
                    v216 = GetProcessHeap();
                    HeapFree(v216, 0, v215);
                    *((_QWORD *)v204 + 5) = 0LL;
                  }
                  v217 = GetProcessHeap();
                  HeapFree(v217, 0, v204);
                }
              }
              else
              {
                v148 = -1073741801;
              }
              v136 = 0;
              if ( v148 >= 0 )
              {
                v1635 = v147;
                v147 = 0LL;
              }
            }
            else
            {
              v148 = -1073741823;
            }
            v218 = v1668;
            if ( v1668 )
            {
              v219 = GetProcessHeap();
              HeapFree(v219, 0, v218);
              v1668 = 0LL;
            }
            if ( v147 )
            {
              v220 = (void *)v147[1];
              if ( v220 )
              {
                v221 = GetProcessHeap();
                HeapFree(v221, 0, v220);
                v147[1] = 0LL;
              }
              v222 = (void *)v147[3];
              if ( v222 )
              {
                v223 = GetProcessHeap();
                HeapFree(v223, 0, v222);
                v147[3] = 0LL;
              }
              v224 = (void *)v147[5];
              if ( v224 )
              {
                v225 = GetProcessHeap();
                HeapFree(v225, 0, v224);
                v147[5] = 0LL;
              }
              v226 = GetProcessHeap();
              HeapFree(v226, 0, v147);
            }
          }
          else
          {
            v148 = -1073741811;
          }
          v10 = v148 | 0x10000000;
          if ( v10 < 0 )
          {
LABEL_554:
            v233 = 0LL;
            goto LABEL_527;
          }
          v227 = (const void **)v1635;
          LODWORD(dwBytes) = 4;
          v228 = RtlUIntAdd(4u, *(_DWORD *)v1635, &dwBytes);
          if ( v228 < 0
            || (v228 = RtlUIntAdd(dwBytes, 4, &dwBytes), v228 < 0)
            || (v228 = RtlUIntAdd(dwBytes, *((_DWORD *)v227 + 4), &dwBytes), v228 < 0)
            || (v228 = RtlUIntAdd(dwBytes, 4, &dwBytes), v228 < 0) )
          {
            v229 = v1591;
          }
          else
          {
            v228 = RtlUIntAdd(dwBytes, *((_DWORD *)v227 + 8), &dwBytes);
            v229 = v1591;
            if ( v228 >= 0 )
              v229 = dwBytes;
            v1591 = v229;
          }
          if ( v228 >= 0 )
          {
            v230 = v229;
            v231 = GetProcessHeap();
            v232 = HeapAlloc(v231, 8u, v230);
            if ( v232 )
            {
              *v232 = *(_DWORD *)v227;
              v1525 = v232;
              v228 = RtlULongLongAdd((unsigned __int64)v232, 4LL, &v1525);
              if ( v228 < 0 )
                goto LABEL_310;
              memcpy_0(v1525, v227[1], *(unsigned int *)v227);
              v228 = RtlULongLongAdd((unsigned __int64)v1525, *(unsigned int *)v227, &v1525);
              if ( v228 < 0 )
                goto LABEL_310;
              v240 = v1525;
              *(_DWORD *)v1525 = *((_DWORD *)v227 + 4);
              v228 = RtlULongLongAdd((unsigned __int64)v240, 4LL, &v1525);
              if ( v228 < 0
                || (memcpy_0(v1525, v227[3], *((unsigned int *)v227 + 4)),
                    v228 = RtlULongLongAdd((unsigned __int64)v1525, *((unsigned int *)v227 + 4), &v1525),
                    v228 < 0)
                || (v241 = v1525,
                    *(_DWORD *)v1525 = *((_DWORD *)v227 + 8),
                    v228 = RtlULongLongAdd((unsigned __int64)v241, 4LL, &v1525),
                    v228 < 0)
                || (memcpy_0(v1525, v227[5], *((unsigned int *)v227 + 8)),
                    v228 = RtlULongLongAdd((unsigned __int64)v1525, *((unsigned int *)v227 + 8), &v1525),
                    v228 < 0) )
              {
LABEL_310:
                v233 = 0LL;
              }
              else
              {
                v136 = v1591;
                v233 = v232;
                v1528 = v232;
                v232 = 0LL;
              }
              if ( v232 )
              {
                v242 = GetProcessHeap();
                HeapFree(v242, 0, v232);
              }
LABEL_299:
              v10 = v228 | 0x10000000;
              if ( v10 < 0 )
                goto LABEL_527;
              v234 = 0;
              v1714 = 0LL;
              v1659 = 0;
              v235 = 0;
              v1715 = 0LL;
              v1660 = 0;
              v1593 = 8;
              v236 = RtlUIntAdd(8u, 48, &v1593);
              v10 = v236 | 0x10000000;
              if ( v236 >= 0 )
              {
                v239 = (v1593 + 7) & 0xFFFFFFF8;
                if ( v239 >= v1593 )
                {
                  v1613 = (v1593 + 7) & 0xFFFFFFF8;
                  v243 = RtlUIntAdd(v239, v237, &v1613);
                  v244 = v1614;
                  v10 = v243;
                  if ( v243 >= 0 )
                    v244 = v1613;
                  v1614 = v244;
                }
                else
                {
                  v10 = -1073741675;
                }
                if ( v10 < 0 )
                  goto LABEL_527;
                if ( !lpMem || v238 <= 1 )
                  goto LABEL_319;
                v245 = (unsigned int *)lpMem;
                ii = lpMem;
                while ( 1 )
                {
                  v246 = *v245;
                  v10 = RtlULongLongAdd((unsigned __int64)v245, 4LL, &ii);
                  if ( v10 < 0 )
                    break;
                  v10 = RtlULongLongAdd((unsigned __int64)ii, v246, &ii);
                  if ( v10 < 0 )
                    break;
                  v245 = (unsigned int *)ii;
                  if ( v248 != -1 )
                  {
                    v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                    if ( v10 >= 0 )
                    {
                      v250 = ii;
                      v234 = v249;
                      if ( !v249 )
                        v250 = 0LL;
                      v1659 = v249;
                      v1714 = v250;
                    }
                    break;
                  }
                }
                if ( v10 < 0 )
                  goto LABEL_527;
                if ( v247 > 2 )
                {
                  v251 = lpMem;
                  ii = lpMem;
                  while ( 1 )
                  {
                    v10 = RtlULongLongAdd((unsigned __int64)v251, 4LL, &ii);
                    if ( v10 < 0 )
                      break;
                    v10 = RtlULongLongAdd((unsigned __int64)ii, v253, &ii);
                    if ( v10 < 0 )
                      break;
                    v251 = ii;
                    if ( (unsigned int)(v254 + 1) >= 2 )
                    {
                      v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                      if ( v10 >= 0 )
                      {
                        v256 = ii;
                        v235 = v255;
                        v1660 = v255;
                        if ( !v255 )
                          v256 = 0LL;
                        v1715 = v256;
                      }
                      break;
                    }
                  }
                  if ( v10 < 0 )
                    goto LABEL_527;
                  LODWORD(dwBytes) = 4;
                  v10 = RtlUIntAdd(4u, v252, &dwBytes);
                  if ( v10 < 0
                    || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0)
                    || (v10 = RtlUIntAdd(dwBytes, v234, &dwBytes), v10 < 0)
                    || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0) )
                  {
                    v257 = v1615;
                  }
                  else
                  {
                    v10 = RtlUIntAdd(dwBytes, v235, &dwBytes);
                    v257 = v1615;
                    if ( v10 >= 0 )
                      v257 = dwBytes;
                    v1615 = v257;
                  }
                  if ( v10 < 0 )
                    goto LABEL_527;
                  if ( v257 > 0x400000 )
                  {
                    v10 = -2147418113;
                    goto LABEL_527;
                  }
                  v1562 = v257;
                }
                else
                {
LABEL_319:
                  v10 = -1073741811;
                }
              }
              if ( v10 >= 0 )
              {
                v258 = v1562;
                v259 = GetProcessHeap();
                v260 = (unsigned int *)HeapAlloc(v259, 8u, v258);
                if ( v260 )
                {
                  v261 = v260;
                  v1560 = (size_t)v260;
                  v10 = 0x10000000;
                }
                else
                {
                  v10 = -805306345;
                  v261 = 0LL;
                }
                if ( v10 >= 0 )
                {
                  v262 = v1528;
                  if ( !v1528 || !v261 )
                  {
                    v10 = -2147024809;
LABEL_372:
                    v233 = v262;
                    goto LABEL_527;
                  }
                  v1776 = v1562;
                  v1774[0] = v1528;
                  v1775 = v136;
                  v1774[1] = v261;
                  v1777 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v266 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1774);
                    v264 = v1562;
                    v10 = v266 | 0x10000000;
                    if ( v266 >= 0 )
                      v264 = v1776;
                    v1562 = v264;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v10 = LastError;
                    if ( LastError > 0 )
                      v10 = (unsigned __int16)LastError | 0x80070000;
                    if ( v10 >= 0 )
                      v10 = -2147467259;
                    v264 = v1562;
                  }
                  if ( v10 == -805306333 )
                  {
                    v10 = -2147024774;
                    goto LABEL_372;
                  }
                  if ( v10 < 0 )
                    goto LABEL_372;
                  v1527 = 0LL;
                  if ( v264 >= 4 )
                  {
                    v270 = *v261;
                    v271 = -1LL;
                    if ( v261 + 1 >= v261 )
                      v271 = (unsigned __int64)(v261 + 1);
                    v267 = v261 + 1 < v261 ? 0xC0000095 : 0;
                    if ( v261 + 1 < v261 )
                      goto LABEL_376;
                    if ( v264 - 4 >= (unsigned int)v270 )
                    {
                      v272 = -1LL;
                      if ( v271 + v270 >= v271 )
                        v272 = v271 + v270;
                      v267 = v271 + v270 < v271 ? 0xC0000095 : 0;
                      if ( v271 + v270 < v271 )
                        goto LABEL_376;
                      v273 = -1;
                      if ( (unsigned int)(v270 + 4) >= 4 )
                        v273 = v270 + 4;
                      v267 = (unsigned int)v270 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                      if ( (unsigned int)(v270 + 4) < 4 )
                        goto LABEL_376;
                      if ( v264 - v273 >= 4 )
                      {
                        v274 = *(_DWORD *)v272;
                        LODWORD(v1525) = *(_DWORD *)v272;
                        v275 = -1LL;
                        if ( v272 + 4 >= v272 )
                          v275 = v272 + 4;
                        v267 = v272 + 4 < v272 ? 0xC0000095 : 0;
                        if ( v272 + 4 < v272 )
                          goto LABEL_376;
                        v276 = v273 + 4;
                        v277 = -1;
                        if ( v273 + 4 >= v273 )
                          v277 = v273 + 4;
                        v267 = v276 < v273 ? 0xC0000095 : 0;
                        if ( v276 < v273 )
                          goto LABEL_376;
                        if ( v264 - v277 >= v274 )
                        {
                          v278 = -1LL;
                          pcchLength = v274;
                          v279 = v275 + v274;
                          if ( v279 >= v275 )
                            v278 = v275 + v274;
                          v267 = v279 < v275 ? 0xC0000095 : 0;
                          if ( v279 < v275 )
                            goto LABEL_376;
                          v280 = v274 + v277;
                          v281 = -1;
                          if ( v274 + v277 >= v277 )
                            v281 = v274 + v277;
                          v267 = v280 < v277 ? 0xC0000095 : 0;
                          if ( v280 < v277 )
                            goto LABEL_376;
                          if ( v264 - v281 >= 4 )
                          {
                            v282 = *(unsigned int *)v278;
                            v283 = -1LL;
                            if ( v278 + 4 >= v278 )
                              v283 = v278 + 4;
                            v267 = v278 + 4 < v278 ? 0xC0000095 : 0;
                            v1532 = v283;
                            if ( v278 + 4 < v278 )
                              goto LABEL_376;
                            v284 = v281 + 4;
                            v285 = -1;
                            if ( v281 + 4 >= v281 )
                              v285 = v281 + 4;
                            v267 = v284 < v281 ? 0xC0000095 : 0;
                            if ( v284 < v281 )
                              goto LABEL_376;
                            if ( v264 - v285 >= (unsigned int)v282 )
                            {
                              v286 = v282 + v285;
                              v287 = -1;
                              if ( (unsigned int)v282 + v285 >= v285 )
                                v287 = v282 + v285;
                              v267 = v286 < v285 ? 0xC0000095 : 0;
                              if ( v286 < v285 )
                                goto LABEL_376;
                              if ( v264 == v287 && (unsigned int)v270 + (_DWORD)v282 + v274 + 12LL == v264 )
                              {
                                v288 = GetProcessHeap();
                                v289 = HeapAlloc(v288, 8u, 0x30uLL);
                                v290 = (SIZE_T)v289;
                                if ( !v289 )
                                {
                                  v267 = -1073741801;
LABEL_441:
                                  v268 = 0LL;
                                  if ( v267 >= 0 )
                                    v268 = (SIZE_T *)v1527;
                                  mm = v268;
                                  v306 = 0LL;
                                  if ( v267 < 0 )
                                    v306 = (_QWORD *)v1527;
                                  if ( v306 )
                                  {
                                    v307 = (void *)v306[1];
                                    if ( v307 )
                                    {
                                      v308 = GetProcessHeap();
                                      HeapFree(v308, 0, v307);
                                      v306[1] = 0LL;
                                    }
                                    v309 = (void *)v306[3];
                                    if ( v309 )
                                    {
                                      v310 = GetProcessHeap();
                                      HeapFree(v310, 0, v309);
                                      v306[3] = 0LL;
                                    }
                                    v311 = (void *)v306[5];
                                    if ( v311 )
                                    {
                                      v312 = GetProcessHeap();
                                      HeapFree(v312, 0, v311);
                                      v306[5] = 0LL;
                                    }
                                    v313 = GetProcessHeap();
                                    HeapFree(v313, 0, v306);
                                    v268 = (SIZE_T *)mm;
                                  }
LABEL_377:
                                  v10 = v267 | 0x10000000;
                                  if ( v10 < 0 )
                                    goto LABEL_526;
                                  v1687 = 0LL;
                                  v269 = 0LL;
                                  v1608 = 0LL;
                                  if ( !v268 || (v314 = v268[1], (v1527 = v314) == 0) || !*(_DWORD *)v268 )
                                  {
                                    v10 = -805306355;
                                    goto LABEL_491;
                                  }
                                  v315 = *(unsigned int *)v268;
                                  if ( v315 )
                                  {
                                    v316 = v315 - 8;
                                    pcchLength = v316;
                                    v317 = GetProcessHeap();
                                    v318 = (DirectUI *)HeapAlloc(v317, 0, v316);
                                    v1532 = (size_t)v318;
                                    v320 = v318;
                                    if ( v318 )
                                    {
                                      v1543 = 0;
                                      v321 = (unsigned __int8 *)v314;
                                      LOBYTE(v319) = 0;
                                      v322 = v318;
                                      v323 = 0;
                                      v324 = v316 & 7;
                                      if ( (v316 & 7) != 0 )
                                      {
                                        v1535 = -1;
                                        v325 = 0;
                                        LODWORD(dwBytes) = 0;
                                        v326 = 0;
                                        v327 = 56;
                                        do
                                        {
                                          v328 = *v321;
                                          if ( v326 >= 4 )
                                            v325 |= v328 << v327;
                                          else
                                            v323 |= v328 << (v327 - 32);
                                          ++v326;
                                          v327 -= 8;
                                          ++v321;
                                        }
                                        while ( v326 < v324 );
                                        LODWORD(dwBytes) = v323;
                                        v323 ^= 0x92F65A5u;
                                        v329 = v325 ^ 0x699A899C;
                                        v1543 = v323;
                                        v1535 = v325 ^ 0x699A899C;
                                        v330 = 0;
                                        if ( (v316 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v330 >= 4 )
                                            {
                                              v329 = __ROL4__(v329, 8);
                                              *(_BYTE *)v322 = v329;
                                            }
                                            else
                                            {
                                              v323 = __ROL4__(v323, 8);
                                              *(_BYTE *)v322 = v323;
                                            }
                                            ++v330;
                                            v322 = (DirectUI *)((char *)v322 + 1);
                                          }
                                          while ( v330 < v324 );
                                          v323 = v1543;
                                          v329 = v1535;
                                        }
                                        v331 = v324 - 4;
                                        if ( v324 - 4 <= 0 )
                                        {
                                          v1535 = 0;
                                          v332 = 0;
                                          if ( v331 < 0 )
                                          {
                                            v323 = v323 >> (-8 * v331) << (-8 * v331);
                                            v1543 = v323;
                                          }
                                        }
                                        else
                                        {
                                          v332 = v329 >> (8 * (4 - v331)) << (8 * (4 - v331));
                                          v1535 = v332;
                                        }
                                      }
                                      else
                                      {
                                        LODWORD(dwBytes) = 0;
                                        v325 = -1;
                                        v332 = 0;
                                        v1535 = 0;
                                      }
                                      v333 = v316 >> 3;
                                      if ( v316 >> 3 )
                                      {
                                        LODWORD(v319) = dwBytes;
                                        v334 = (char *)v322 + 7;
                                        v335 = v321 + 2;
                                        do
                                        {
                                          v336 = *(v335 - 1) | (*(v335 - 2) << 8);
                                          v337 = v335[2] << 8;
                                          v338 = *v335;
                                          v335 += 8;
                                          v339 = *(v335 - 7) | ((v338 | (v336 << 8)) << 8);
                                          v340 = v339 ^ v323;
                                          v341 = *(v335 - 3) | ((*(v335 - 4) | ((*(v335 - 5) | v337) << 8)) << 8);
                                          v342 = v332 ^ v341 ^ v340 ^ 0xAC987321;
                                          v343 = (__ROL4__(v342, 10) + 4991 * __ROL4__(v342 + 1419157410, 5)) ^ v340;
                                          v344 = (43881 * __ROR4__(v343 + 133239679, 9) - __ROL4__(v343, 2)) ^ v342;
                                          v345 = (24670 * v344 - (v344 >> 13) - 123127970) ^ v343;
                                          v346 = (2033 * __ROL4__(v345 ^ 0xAB69, 6) - __ROL4__(v345, 2)) ^ v344;
                                          v347 = (133239679 - (v346 ^ 0xAB69605E)) ^ v345;
                                          v348 = (43881 * (v347 ^ 0x137F)) ^ __ROR4__(v347, 6) ^ v346;
                                          v349 = (__ROL4__(v348, 2) + 24670 * __ROR4__(v348 + 133239679, 15)) ^ v347;
                                          v350 = (2033 * __ROR4__(v349 + 1419157410, 14) - __ROL4__(v349, 8)) ^ v348;
                                          v351 = __ROR4__(v350, 10) ^ (4991 * __ROR4__(v350 ^ 0xAB69605E, 12)) ^ v349;
                                          v352 = (v351 >> 10) ^ (43881 * (v351 ^ 0x7F1)) ^ v350;
                                          v353 = (2033 * (__ROR4__(~v352, 5) + 24670)) ^ v351;
                                          v354 = v352 ^ (v353 - 2033) ^ 0xAB69605E;
                                          v355 = ((v354 >> 2) + 4991 * __ROL4__(v352 ^ (v353 - 2033) ^ 0xAB6967AF, 2)) ^ v353;
                                          v356 = (__ROL4__(v355, 7) + 43881 * __ROR4__(v355 - 133239679, 6)) ^ v354;
                                          v357 = (24670 * (v356 ^ 0x137F) + __ROR4__(v356, 9)) ^ v355;
                                          v358 = (__ROL4__(v357, 7) + 2033 * __ROL4__(v357 ^ 0xAB69, 5)) ^ v356;
                                          v359 = v357 ^ v358 ^ 0xAC987321;
                                          v360 = (4991 * (__ROR4__(v359, 3) - 43881)) ^ v358;
                                          v361 = (24670 * __ROR4__(v360 - 133239679, 1) - __ROR4__(v360, 6)) ^ v359;
                                          v362 = (__ROL4__(v361, 14) + 2033 * __ROL4__(v361 - 1419157410, 3)) ^ v360;
                                          v363 = (4991 * __ROL4__(v362 - 1419157410, 15) - __ROR4__(v362, 14)) ^ v361;
                                          v364 = (v363 >> 3) ^ (43881 * (v363 ^ 0x605E)) ^ v362;
                                          v1535 = v325 ^ v364;
                                          v325 = v341;
                                          v365 = (unsigned int)v319 ^ __ROL4__(v364, 2) ^ (24670
                                                                                         * __ROL4__(v364 ^ 0x7F1137F, 4));
                                          v319 = (void *)v339;
                                          v1543 = v365 ^ v363;
                                          *(v334 - 4) = v365 ^ v363;
                                          v1543 = __ROR4__(v1543, 8);
                                          *v334 = v1535;
                                          v334 += 8;
                                          v1535 = __ROR4__(v1535, 8);
                                          *(v334 - 13) = v1543;
                                          v1543 = __ROR4__(v1543, 8);
                                          *(v334 - 9) = v1535;
                                          v1535 = __ROR4__(v1535, 8);
                                          *(v334 - 14) = v1543;
                                          v1543 = __ROR4__(v1543, 8);
                                          *(v334 - 10) = v1535;
                                          v1535 = __ROR4__(v1535, 8);
                                          *(v334 - 15) = v1543;
                                          *(v334 - 11) = v1535;
                                          v323 = __ROR4__(v1543, 8);
                                          v332 = __ROR4__(v1535, 8);
                                          v1543 = v323;
                                          v1535 = v332;
                                          --v333;
                                        }
                                        while ( v333 );
                                        v316 = pcchLength;
                                        LOBYTE(v319) = 0;
                                        v320 = (DirectUI *)v1532;
                                      }
                                      for ( j = 0LL; j < v316; ++j )
                                        LOBYTE(v319) = *((_BYTE *)v320 + j) ^ (unsigned __int8)v319;
                                      if ( (unsigned __int8)v319 == *(_QWORD *)(v316 + v1527) )
                                      {
                                        v269 = v320;
                                        v1687 = v316;
                                        v1608 = v320;
                                        v320 = 0LL;
                                        v367 = 0;
                                      }
                                      else
                                      {
                                        v269 = v1608;
                                        v367 = -1073425151;
                                      }
                                      if ( v320 )
                                      {
                                        DirectUI::HFree(v320, v319);
                                        v269 = v1608;
                                      }
                                      if ( v367 >= 0 )
                                      {
                                        v10 = 0x10000000;
                                        v1552 = v269;
                                        v269 = 0LL;
                                        v1608 = 0LL;
                                        v1576 = v1687;
                                        goto LABEL_489;
                                      }
                                    }
                                    else
                                    {
                                      v269 = v1608;
                                    }
                                  }
                                  v10 = -805306367;
LABEL_489:
                                  if ( v269 )
                                  {
                                    v368 = GetProcessHeap();
                                    HeapFree(v368, 0, v269);
                                    v1608 = 0LL;
                                  }
LABEL_491:
                                  if ( v10 >= 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    ii = v1552;
                                    if ( v1576 >= 4 )
                                    {
                                      LODWORD(v1524) = *(_DWORD *)v1552;
                                      v370 = RtlULongLongAdd((unsigned __int64)v1552, 4LL, &ii);
                                      if ( v370 < 0 )
                                        goto LABEL_525;
                                      v370 = RtlUIntAdd(0, v369, &dwBytes);
                                      if ( v370 < 0 )
                                        goto LABEL_525;
                                      if ( v1576 - (unsigned int)dwBytes >= v372 )
                                      {
                                        v373 = *(unsigned int *)ii;
                                        v370 = RtlULongLongAdd((unsigned __int64)ii, v371, &ii);
                                        if ( v370 < 0 )
                                          goto LABEL_525;
                                        v370 = RtlUIntAdd(dwBytes, v374, &dwBytes);
                                        if ( v370 < 0 )
                                          goto LABEL_525;
                                        if ( v1576 - (unsigned int)dwBytes >= (unsigned int)v373 )
                                        {
                                          v370 = RtlUIntAdd(dwBytes, v373, &dwBytes);
                                          if ( v370 < 0 )
                                            goto LABEL_525;
                                          v376 = ii;
                                          if ( v375 + (unsigned __int64)v1576 >= (unsigned __int64)ii + v373
                                            && v1576 + v375 - v373 - (unsigned __int64)ii < 8 )
                                          {
                                            v377 = 0LL;
                                            v370 = 0;
                                            v378 = 0;
                                            if ( !ii )
                                              goto LABEL_514;
                                            v370 = RtlULongLongAdd(
                                                     (unsigned __int64)ii,
                                                     (unsigned int)v373,
                                                     &pcchLength);
                                            if ( v370 < 0 )
                                              goto LABEL_522;
                                            v380 = pcchLength;
                                            if ( (unsigned __int64)v376 < pcchLength )
                                            {
                                              do
                                              {
                                                v370 = RtlULongLongAdd(v379, 4LL, &pcchLength);
                                                if ( v370 < 0 )
                                                  goto LABEL_522;
                                                if ( pcchLength > v382 )
                                                  goto LABEL_517;
                                                v383 = RtlUIntAdd(4u, *v381, &v1525);
                                                v370 = v383;
                                                if ( v383 >= 0 )
                                                  v385 = (unsigned int)v1525;
                                                v1661 = v385;
                                                if ( v383 < 0 )
                                                  goto LABEL_522;
                                                v370 = RtlULongLongAdd(v384, v385, &v1532);
                                                if ( v370 < 0 )
                                                  goto LABEL_522;
                                                v379 = v1532;
                                                if ( v1532 > v380 )
                                                  goto LABEL_517;
                                                ++v378;
                                              }
                                              while ( v1532 < v380 );
                                            }
                                            if ( v379 == v380 )
                                            {
LABEL_514:
                                              if ( (_DWORD)v373 )
                                              {
                                                v386 = GetProcessHeap();
                                                v377 = HeapAlloc(v386, 8u, v373);
                                                if ( !v377 )
                                                {
                                                  v370 = -1073741801;
                                                  goto LABEL_522;
                                                }
                                                v370 = 0;
                                              }
                                              if ( v376 )
                                                memcpy_0(v377, v376, v373);
                                              v1579 = v377;
                                              v1578 = __PAIR64__(v373, v378);
LABEL_522:
                                              if ( v370 < 0 || (_DWORD)v1524 == (_DWORD)v1578 )
                                                goto LABEL_525;
                                              goto LABEL_524;
                                            }
LABEL_517:
                                            v370 = -1073741811;
LABEL_525:
                                            v10 = v370 | 0x10000000;
                                            goto LABEL_526;
                                          }
                                        }
                                      }
                                    }
LABEL_524:
                                    v370 = -1073741762;
                                    goto LABEL_525;
                                  }
LABEL_526:
                                  v233 = v1528;
                                  goto LABEL_527;
                                }
                                if ( v271 )
                                {
                                  *(_DWORD *)v289 = v270;
                                  v291 = GetProcessHeap();
                                  v292 = HeapAlloc(v291, 8u, v270);
                                  if ( !v292 )
                                  {
LABEL_421:
                                    v267 = -1073741801;
                                    goto LABEL_433;
                                  }
                                  *(_QWORD *)(v290 + 8) = v292;
                                  memcpy_0(v292, (const void *)v271, v270);
                                }
                                else
                                {
                                  *(_DWORD *)v289 = 0;
                                  v289[1] = 0LL;
                                }
                                if ( v275 )
                                {
                                  *(_DWORD *)(v290 + 16) = (_DWORD)v1525;
                                  v293 = GetProcessHeap();
                                  v294 = pcchLength;
                                  v295 = HeapAlloc(v293, 8u, pcchLength);
                                  if ( !v295 )
                                    goto LABEL_421;
                                  *(_QWORD *)(v290 + 24) = v295;
                                  memcpy_0(v295, (const void *)v275, v294);
                                }
                                else
                                {
                                  *(_DWORD *)(v290 + 16) = 0;
                                  *(_QWORD *)(v290 + 24) = 0LL;
                                }
                                v296 = (const void *)v1532;
                                if ( v1532 )
                                {
                                  *(_DWORD *)(v290 + 32) = v282;
                                  v297 = GetProcessHeap();
                                  v298 = HeapAlloc(v297, 8u, v282);
                                  if ( !v298 )
                                    goto LABEL_421;
                                  *(_QWORD *)(v290 + 40) = v298;
                                  memcpy_0(v298, v296, v282);
                                }
                                else
                                {
                                  *(_DWORD *)(v290 + 32) = 0;
                                  *(_QWORD *)(v290 + 40) = 0LL;
                                }
                                v1527 = v290;
                                v267 = 0;
                                v290 = 0LL;
LABEL_433:
                                if ( v290 )
                                {
                                  v299 = *(void **)(v290 + 8);
                                  if ( v299 )
                                  {
                                    v300 = GetProcessHeap();
                                    HeapFree(v300, 0, v299);
                                    *(_QWORD *)(v290 + 8) = 0LL;
                                  }
                                  v301 = *(void **)(v290 + 24);
                                  if ( v301 )
                                  {
                                    v302 = GetProcessHeap();
                                    HeapFree(v302, 0, v301);
                                    *(_QWORD *)(v290 + 24) = 0LL;
                                  }
                                  v303 = *(void **)(v290 + 40);
                                  if ( v303 )
                                  {
                                    v304 = GetProcessHeap();
                                    HeapFree(v304, 0, v303);
                                    *(_QWORD *)(v290 + 40) = 0LL;
                                  }
                                  v305 = GetProcessHeap();
                                  HeapFree(v305, 0, (LPVOID)v290);
                                }
                                goto LABEL_441;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v267 = -1073741762;
LABEL_376:
                  v268 = 0LL;
                  goto LABEL_377;
                }
              }
LABEL_527:
              v387 = (void *)v1566;
              if ( v1566 )
              {
                v388 = GetProcessHeap();
                HeapFree(v388, 0, v387);
              }
              v389 = v1635;
              if ( v1635 )
              {
                v390 = (void *)*((_QWORD *)v1635 + 1);
                if ( v390 )
                {
                  v391 = GetProcessHeap();
                  HeapFree(v391, 0, v390);
                  v389[1] = 0LL;
                }
                v392 = (void *)v389[3];
                if ( v392 )
                {
                  v393 = GetProcessHeap();
                  HeapFree(v393, 0, v392);
                  v389[3] = 0LL;
                }
                v394 = (void *)v389[5];
                if ( v394 )
                {
                  v395 = GetProcessHeap();
                  HeapFree(v395, 0, v394);
                  v389[5] = 0LL;
                }
                v396 = GetProcessHeap();
                HeapFree(v396, 0, v389);
                v1635 = 0LL;
              }
              if ( v233 )
              {
                v397 = GetProcessHeap();
                HeapFree(v397, 0, v233);
              }
              v398 = (void *)v1560;
              if ( v1560 )
              {
                v399 = GetProcessHeap();
                HeapFree(v399, 0, v398);
              }
              v400 = mm;
              if ( mm )
              {
                v401 = (void *)*((_QWORD *)mm + 1);
                if ( v401 )
                {
                  v402 = GetProcessHeap();
                  HeapFree(v402, 0, v401);
                  v400[1] = 0LL;
                }
                v403 = (void *)v400[3];
                if ( v403 )
                {
                  v404 = GetProcessHeap();
                  HeapFree(v404, 0, v403);
                  v400[3] = 0LL;
                }
                v405 = (void *)v400[5];
                if ( v405 )
                {
                  v406 = GetProcessHeap();
                  HeapFree(v406, 0, v405);
                  v400[5] = 0LL;
                }
                v407 = GetProcessHeap();
                HeapFree(v407, 0, v400);
              }
              v408 = v1552;
              if ( v1552 )
              {
                v409 = GetProcessHeap();
                HeapFree(v409, 0, v408);
              }
              if ( v10 < 0 )
                goto LABEL_24;
              if ( !(_DWORD)v1578 )
                goto LABEL_553;
              if ( v1579 )
              {
                v1560 = (size_t)v1579;
                v10 = RtlULongLongAdd((unsigned __int64)v1579, 4LL, &v1560);
                if ( v10 < 0 )
                {
                  v410 = v1662;
                  v411 = v1717;
                }
                else
                {
                  v411 = (int *)v1560;
                  v1662 = v410;
                  if ( !v410 )
                    v411 = 0LL;
                  v1717 = v411;
                }
                if ( v10 < 0 )
                  goto LABEL_24;
                if ( v410 != 4 )
                  goto LABEL_74;
                v1594 = *v411;
              }
              else
              {
                v10 = -1073741811;
              }
              if ( v10 < 0 )
                goto LABEL_24;
              v412 = v1594;
              if ( v1594 == -805306333 )
                v412 = -2147024774;
              v1594 = v412;
              if ( v412 != -2147024774 )
              {
                v10 = v412;
                if ( v412 < 0 )
                  goto LABEL_24;
              }
              if ( (_DWORD)v1578 != 6 )
              {
LABEL_553:
                v10 = -1073425151;
                goto LABEL_24;
              }
              if ( v1579 )
              {
                v413 = v1579;
                ii = v1579;
                do
                {
                  v10 = RtlULongLongAdd((unsigned __int64)v413, 4LL, &ii);
                  if ( v10 < 0 )
                    goto LABEL_581;
                  v10 = RtlULongLongAdd((unsigned __int64)ii, v414, &ii);
                  if ( v10 < 0 )
                    goto LABEL_581;
                  v413 = ii;
                }
                while ( v415 == -1 );
                v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                if ( v10 < 0 )
                {
LABEL_581:
                  v416 = v1663;
                  v417 = v1718;
                  goto LABEL_582;
                }
                v417 = ii;
                v1663 = v416;
                if ( !v416 )
                  v417 = 0LL;
                v1718 = v417;
LABEL_582:
                if ( v10 < 0 )
                  goto LABEL_24;
                if ( v416 != 8 )
                  goto LABEL_74;
                v1722 = *v417;
              }
              else
              {
                v10 = -1073741811;
              }
              if ( v10 < 0 )
                goto LABEL_24;
              if ( v1579 )
              {
                v418 = v1579;
                ii = v1579;
                do
                {
                  v10 = RtlULongLongAdd((unsigned __int64)v418, 4LL, &ii);
                  if ( v10 < 0 )
                    goto LABEL_596;
                  v10 = RtlULongLongAdd((unsigned __int64)ii, v419, &ii);
                  if ( v10 < 0 )
                    goto LABEL_596;
                  v418 = ii;
                }
                while ( (unsigned int)(v420 + 1) < 2 );
                v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                if ( v10 < 0 )
                {
LABEL_596:
                  v421 = v1664;
                  v422 = v1719;
                  goto LABEL_597;
                }
                v422 = ii;
                v1664 = v421;
                if ( !v421 )
                  v422 = 0LL;
                v1719 = v422;
LABEL_597:
                if ( v10 < 0 )
                  goto LABEL_24;
                if ( v421 != 4 )
                  goto LABEL_74;
                v1768 = *v422;
              }
              else
              {
                v10 = -1073741811;
              }
              if ( v10 < 0 )
                goto LABEL_24;
              if ( !v1579 )
              {
                v10 = -1073741811;
                goto LABEL_24;
              }
              v423 = v1579;
              ii = v1579;
              while ( 1 )
              {
                v10 = RtlULongLongAdd((unsigned __int64)v423, 4LL, &ii);
                if ( v10 < 0 )
                  break;
                v10 = RtlULongLongAdd((unsigned __int64)ii, v424, &ii);
                if ( v10 < 0 )
                  break;
                v423 = ii;
                if ( (unsigned int)(v425 + 1) >= 3 )
                {
                  v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                  if ( v10 >= 0 )
                  {
                    v427 = ii;
                    v1766 = v426;
                    if ( !v426 )
                      v427 = 0LL;
                    v1785 = v427;
                  }
                  break;
                }
              }
              if ( v10 < 0 )
                goto LABEL_24;
              v428 = v1579;
              ii = v1579;
              do
              {
                v10 = RtlULongLongAdd((unsigned __int64)v428, 4LL, &ii);
                if ( v10 < 0 )
                  goto LABEL_620;
                v10 = RtlULongLongAdd((unsigned __int64)ii, v429, &ii);
                if ( v10 < 0 )
                  goto LABEL_620;
                v428 = ii;
              }
              while ( (unsigned int)(v430 + 1) < 4 );
              v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
              if ( v10 < 0 )
              {
LABEL_620:
                v431 = v1665;
                v432 = v1720;
                goto LABEL_621;
              }
              v432 = ii;
              v1665 = v431;
              if ( !v431 )
                v432 = 0LL;
              v1720 = v432;
LABEL_621:
              if ( v10 >= 0 )
              {
                if ( v431 != 4 )
                  goto LABEL_74;
                v1666 = *v432;
              }
              if ( v10 < 0 )
                goto LABEL_24;
              v433 = (unsigned int *)v1579;
              ii = v1579;
              do
              {
                v434 = *v433;
                v10 = RtlULongLongAdd((unsigned __int64)v433, 4LL, &ii);
                if ( v10 < 0 )
                  goto LABEL_633;
                v10 = RtlULongLongAdd((unsigned __int64)ii, v434, &ii);
                if ( v10 < 0 )
                  goto LABEL_633;
                v433 = (unsigned int *)ii;
              }
              while ( (unsigned int)(v437 + 1) < 5 );
              v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
              if ( v10 < 0 )
              {
LABEL_633:
                v438 = v1667;
                v439 = v1721;
                goto LABEL_634;
              }
              v439 = ii;
              v1667 = v438;
              if ( !v438 )
                v439 = 0LL;
              v1721 = v439;
LABEL_634:
              if ( v10 < 0 )
              {
                v440 = v1616;
              }
              else
              {
                if ( v438 != 4 )
                  goto LABEL_74;
                v440 = *v439;
                v1616 = *v439;
              }
              if ( v10 < 0 )
                goto LABEL_24;
              v5 = v1523;
              v6 = v1521;
              if ( v1670 == v1722 )
              {
                LODWORD(uBytes) = v436;
                v1569 = v440;
                if ( v435 )
                  v10 = v435;
              }
              else
              {
                v10 = -1073425151;
              }
LABEL_26:
              v26 = lpMem;
              v1533 = 0LL;
              if ( lpMem )
              {
                v27 = GetProcessHeap();
                HeapFree(v27, 0, v26);
                lpMem = 0LL;
              }
              v28 = v1579;
              v1578 = 0LL;
              if ( v1579 )
              {
                v29 = GetProcessHeap();
                HeapFree(v29, 0, v28);
                v1579 = 0LL;
              }
              if ( v5 )
              {
                v30 = GetProcessHeap();
                HeapFree(v30, 0, v5);
              }
              if ( v6 )
              {
                v31 = GetProcessHeap();
                HeapFree(v31, 0, v6);
              }
              if ( v10 < 0 )
                goto LABEL_682;
              if ( !v1569 )
              {
LABEL_680:
                v463 = (unsigned int)uBytes;
                LODWORD(v1525) = uBytes;
                LODWORD(uBytes) = 0;
                v464 = LocalAlloc(0x40u, v463);
                SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1582, (__int64)v464);
                pcchLength = v1582;
                if ( !v1582 )
                {
                  v10 = -2147024882;
LABEL_682:
                  v465 = v1590;
                  goto LABEL_683;
                }
                v1627 = 0;
                v1529 = 0LL;
                v1530 = 0LL;
                v752 = 0LL;
                v1580 = 0LL;
                v753 = 0LL;
                v1581 = 0LL;
                v1735 = &unk_1805EF7B0;
                v1583 = 0;
                v1695 = 160LL;
                v754 = GetProcessHeap();
                v755 = HeapAlloc(v754, 8u, 0xA0uLL);
                v756 = v755;
                if ( !v755 )
                {
                  v10 = -1073741801;
                  goto LABEL_1069;
                }
                memcpy_0(v755, v1735, v1695);
                v757 = (unsigned int)v1695;
                v752 = v756;
                v1521 = v756;
                v1696 = 8LL;
                v1736 = &unk_1805EF7A0;
                v758 = GetProcessHeap();
                v759 = HeapAlloc(v758, 8u, 8uLL);
                v760 = v759;
                if ( !v759 )
                {
                  v10 = -1073741801;
                  v753 = 0LL;
                  goto LABEL_1069;
                }
                memcpy_0(v759, v1736, v1696);
                v761 = v1696;
                v1523 = v760;
                v1699 = __rdtsc();
                LODWORD(dwBytes) = 0;
                v762 = RtlUIntAdd(4u, 4, &v1524);
                v763 = v1565;
                v10 = v762;
                if ( v762 >= 0 )
                  v763 = v1524;
                v1565 = v763;
                if ( v762 < 0 )
                  goto LABEL_1068;
                v764 = RtlUIntAdd(0, v763, &dwBytes);
                v10 = v764 | 0x10000000;
                if ( v764 < 0 )
                  goto LABEL_1068;
                v765 = RtlUIntAdd(4u, v757, &v1524);
                v10 = v765;
                if ( v765 >= 0 )
                  v766 = v1524;
                v1565 = v766;
                if ( v765 < 0 )
                  goto LABEL_1068;
                v767 = RtlUIntAdd(dwBytes, v766, &dwBytes);
                v10 = v768 | v767;
                if ( (v768 | v767) < 0 )
                  goto LABEL_1068;
                v769 = RtlUIntAdd(4u, v761, &v1524);
                v10 = v769;
                if ( v769 >= 0 )
                  v770 = v1524;
                v1565 = v770;
                if ( v769 < 0 )
                  goto LABEL_1068;
                v771 = RtlUIntAdd(dwBytes, v770, &dwBytes);
                v10 = v772 | v771;
                if ( (v772 | v771) < 0 )
                  goto LABEL_1068;
                v773 = RtlUIntAdd(4u, 8, &v1524);
                v10 = v773;
                if ( v773 >= 0 )
                  v774 = v1524;
                v1565 = v774;
                if ( v773 < 0 )
                  goto LABEL_1068;
                v775 = RtlUIntAdd(dwBytes, v774, &dwBytes);
                v10 = v777 | v775;
                if ( (v777 | v775) < 0 )
                  goto LABEL_1068;
                if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v776, &v1532) < 0 )
                  goto LABEL_1067;
                v810 = RtlUIntAdd(4u, 2 * ((int)v1532 + 1), &v1524);
                v10 = v810;
                if ( v810 >= 0 )
                  v811 = v1524;
                v1565 = v811;
                if ( v810 < 0 )
                  goto LABEL_1068;
                v812 = RtlUIntAdd(dwBytes, v811, &dwBytes);
                v10 = v813 | v812;
                if ( (v813 | v812) < 0 )
                  goto LABEL_1068;
                v814 = RtlUIntAdd(4u, 4, &v1524);
                v10 = v814;
                if ( v814 >= 0 )
                  v815 = v1524;
                v1565 = v815;
                if ( v814 < 0 )
                  goto LABEL_1068;
                v816 = RtlUIntAdd(dwBytes, v815, &dwBytes);
                v10 = v817 | v816;
                if ( (v817 | v816) < 0 )
                  goto LABEL_1068;
                v818 = RtlUIntAdd(4u, 4, &v1524);
                v10 = v818;
                if ( v818 >= 0 )
                  v819 = v1524;
                v1565 = v819;
                if ( v818 < 0 )
                  goto LABEL_1068;
                v820 = RtlUIntAdd(dwBytes, v819, &dwBytes);
                v10 = v821 | v820;
                if ( (v821 | v820) < 0 )
                  goto LABEL_1068;
                HIDWORD(v1529) = dwBytes;
                v822 = dwBytes;
                v823 = GetProcessHeap();
                v824 = HeapAlloc(v823, 8u, v822);
                if ( !v824 )
                {
                  v10 = -1073741801;
                  goto LABEL_1068;
                }
                v1530 = v824;
                LODWORD(v1529) = 0;
                v1681 = 0;
                v10 = RtlULongLongAdd((unsigned __int64)v824, 4LL, &v1559);
                if ( v10 >= 0 )
                {
                  if ( v826 + 2 > (_DWORD *)((char *)v826 + HIDWORD(v1529)) )
                  {
LABEL_1113:
                    v10 = -1073741789;
                    goto LABEL_1068;
                  }
                  v827 = v1559;
                  *v826 = v825;
                  *v827 = v1681;
                  LODWORD(v1529) = v1529 + 1;
                }
                if ( v10 < 0 )
                  goto LABEL_1068;
                if ( (_DWORD)v757 )
                {
                  if ( v1530 )
                  {
                    v830 = (int *)v1530;
                    v1527 = (SIZE_T)v1530;
                    if ( (_DWORD)v1529 )
                    {
                      while ( 1 )
                      {
                        v831 = RtlUIntAdd(4u, *v830, &v1524);
                        v10 = v831;
                        if ( v831 >= 0 )
                          v833 = v1524;
                        v1598 = v833;
                        if ( v831 < 0 )
                          break;
                        v10 = RtlULongLongAdd(v832, v833, &v1527);
                        if ( v10 < 0 )
                          break;
                        v830 = (int *)v1527;
                        if ( v834 + 1 >= (unsigned int)v1529 )
                          goto LABEL_1129;
                      }
                    }
                    else
                    {
LABEL_1129:
                      v10 = RtlULongLongAdd((unsigned __int64)v830, 4LL, &v1559);
                      if ( v10 >= 0 )
                      {
                        if ( (char *)v835 + v757 + 4 > (char *)v1530 + HIDWORD(v1529) )
                          goto LABEL_1113;
                        v836 = v1559;
                        *v835 = v757;
                        memcpy_0(v836, v756, v757);
                        LODWORD(v1529) = v1529 + 1;
                      }
                    }
                  }
                  else
                  {
                    v828 = RtlUIntAdd(4u, v757, &v1524);
                    v829 = v1598;
                    v10 = v828;
                    if ( v828 >= 0 )
                      v829 = v1524;
                    v1598 = v829;
                    if ( v828 >= 0 )
                    {
                      v10 = RtlUIntAdd(HIDWORD(v1529), v829, (_DWORD *)&v1529 + 1);
                      if ( v10 >= 0 )
                      {
                        LODWORD(v1529) = v1529 + 1;
                        goto LABEL_1134;
                      }
                    }
                  }
                }
                else
                {
                  v10 = -1073741811;
                }
                if ( v10 < 0 )
                  goto LABEL_1068;
LABEL_1134:
                if ( v761 )
                {
                  if ( v1530 )
                  {
                    v839 = (int *)v1530;
                    v1527 = (SIZE_T)v1530;
                    if ( (_DWORD)v1529 )
                    {
                      while ( 1 )
                      {
                        v840 = RtlUIntAdd(4u, *v839, &v1524);
                        v10 = v840;
                        if ( v840 >= 0 )
                          v842 = v1524;
                        v1599 = v842;
                        if ( v840 < 0 )
                          break;
                        v10 = RtlULongLongAdd(v841, v842, &v1527);
                        if ( v10 < 0 )
                          break;
                        v839 = (int *)v1527;
                        if ( v843 + 1 >= (unsigned int)v1529 )
                          goto LABEL_1147;
                      }
                    }
                    else
                    {
LABEL_1147:
                      v10 = RtlULongLongAdd((unsigned __int64)v839, 4LL, &v1559);
                      if ( v10 >= 0 )
                      {
                        if ( (char *)v844 + v761 + 4 > (char *)v1530 + HIDWORD(v1529) )
                          goto LABEL_1113;
                        v845 = v1559;
                        *v844 = v761;
                        memcpy_0(v845, v760, v761);
                        LODWORD(v1529) = v1529 + 1;
                      }
                    }
                  }
                  else
                  {
                    v837 = RtlUIntAdd(4u, v761, &v1524);
                    v838 = v1599;
                    v10 = v837;
                    if ( v837 >= 0 )
                      v838 = v1524;
                    v1599 = v838;
                    if ( v837 >= 0 )
                    {
                      v10 = RtlUIntAdd(HIDWORD(v1529), v838, (_DWORD *)&v1529 + 1);
                      if ( v10 >= 0 )
                      {
                        LODWORD(v1529) = v1529 + 1;
                        goto LABEL_1152;
                      }
                    }
                  }
                }
                else
                {
                  v10 = -1073741811;
                }
                if ( v10 < 0 )
                  goto LABEL_1068;
LABEL_1152:
                v1737 = v1699;
                if ( v1530 )
                {
                  v848 = (int *)v1530;
                  v1527 = (SIZE_T)v1530;
                  if ( (_DWORD)v1529 )
                  {
                    while ( 1 )
                    {
                      v849 = RtlUIntAdd(4u, *v848, &v1524);
                      v10 = v849;
                      if ( v849 >= 0 )
                        v851 = v1524;
                      v1600 = v851;
                      if ( v849 < 0 )
                        break;
                      v10 = RtlULongLongAdd(v850, v851, &v1527);
                      if ( v10 < 0 )
                        break;
                      v848 = (int *)v1527;
                      if ( v852 + 1 >= (unsigned int)v1529 )
                        goto LABEL_1164;
                    }
                  }
                  else
                  {
LABEL_1164:
                    v10 = RtlULongLongAdd((unsigned __int64)v848, 4LL, &v1559);
                    if ( v10 >= 0 )
                    {
                      if ( v853 + 3 > (_DWORD *)((char *)v1530 + HIDWORD(v1529)) )
                        goto LABEL_1113;
                      v854 = v1559;
                      *v853 = 8;
                      *v854 = v1737;
                      LODWORD(v1529) = v1529 + 1;
                    }
                  }
                }
                else
                {
                  v846 = RtlUIntAdd(4u, 8, &v1524);
                  v847 = v1600;
                  v10 = v846;
                  if ( v846 >= 0 )
                    v847 = (unsigned int)v1524;
                  v1600 = v847;
                  if ( v846 >= 0 )
                  {
                    v10 = RtlUIntAdd(HIDWORD(v1529), v847, (_DWORD *)&v1529 + 1);
                    if ( v10 >= 0 )
                    {
                      LODWORD(v1529) = v1529 + 1;
                      goto LABEL_1168;
                    }
                  }
                }
                if ( v10 < 0 )
                  goto LABEL_1068;
LABEL_1168:
                if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v847, &v1527) < 0 )
                {
LABEL_1067:
                  v10 = -1073741762;
LABEL_1068:
                  v752 = v756;
                  v753 = v760;
                  goto LABEL_1069;
                }
                v10 = RtlULongLongAdd(v1527, 1LL, &v1527);
                if ( v10 >= 0 )
                {
                  if ( 2 * (_DWORD)v1527 )
                  {
                    if ( v1530 )
                    {
                      v857 = 0;
                      v858 = (int *)v1530;
                      v1527 = (SIZE_T)v1530;
                      if ( (_DWORD)v1529 )
                      {
                        while ( 1 )
                        {
                          v859 = RtlUIntAdd(4u, *v858, &v1524);
                          v10 = v859;
                          if ( v859 >= 0 )
                            v861 = v1524;
                          v1601 = v861;
                          if ( v859 < 0 )
                            break;
                          v10 = RtlULongLongAdd(v860, v861, &v1527);
                          if ( v10 < 0 )
                            break;
                          v858 = (int *)v1527;
                          if ( ++v857 >= (unsigned int)v1529 )
                            goto LABEL_1183;
                        }
                      }
                      else
                      {
LABEL_1183:
                        v10 = RtlULongLongAdd((unsigned __int64)v858, 4LL, &v1559);
                        if ( v10 >= 0 )
                        {
                          if ( (char *)v862 + v863 + 4 <= (char *)v1530 + HIDWORD(v1529) )
                          {
                            v864 = v1559;
                            *v862 = v863;
                            memcpy_0(v864, L"Kernel-MUI-Number-Allowed", (unsigned int)v863);
                            LODWORD(v1529) = v1529 + 1;
                          }
                          else
                          {
                            v10 = -1073741789;
                          }
                        }
                      }
                    }
                    else
                    {
                      v855 = RtlUIntAdd(4u, 2 * (int)v1527, &v1524);
                      v856 = v1601;
                      v10 = v855;
                      if ( v855 >= 0 )
                        v856 = v1524;
                      v1601 = v856;
                      if ( v855 >= 0 )
                      {
                        v10 = RtlUIntAdd(HIDWORD(v1529), v856, (_DWORD *)&v1529 + 1);
                        if ( v10 >= 0 )
                        {
                          LODWORD(v1529) = v1529 + 1;
                          v10 = 0;
                        }
                      }
                    }
                  }
                  else
                  {
                    v10 = -1073741811;
                  }
                }
                if ( v10 < 0 )
                  goto LABEL_1068;
                v1682 = v1569;
                if ( v1530 )
                {
                  v867 = (int *)v1530;
                  v1527 = (SIZE_T)v1530;
                  if ( (_DWORD)v1529 )
                  {
                    while ( 1 )
                    {
                      v868 = RtlUIntAdd(4u, *v867, &v1524);
                      v10 = v868;
                      if ( v868 >= 0 )
                        v870 = v1524;
                      v1602 = v870;
                      if ( v868 < 0 )
                        break;
                      v10 = RtlULongLongAdd(v869, v870, &v1527);
                      if ( v10 < 0 )
                        break;
                      v867 = (int *)v1527;
                      if ( v871 + 1 >= (unsigned int)v1529 )
                        goto LABEL_1201;
                    }
                  }
                  else
                  {
LABEL_1201:
                    v10 = RtlULongLongAdd((unsigned __int64)v867, 4LL, &v1559);
                    if ( v10 >= 0 )
                    {
                      if ( v873 + 2 > (_DWORD *)((char *)v1530 + HIDWORD(v1529)) )
                        goto LABEL_1113;
                      v874 = v1559;
                      *v873 = v872;
                      *v874 = v1682;
                      LODWORD(v1529) = v1529 + 1;
                    }
                  }
                }
                else
                {
                  v865 = RtlUIntAdd(4u, 4, &v1524);
                  v866 = v1602;
                  v10 = v865;
                  if ( v865 >= 0 )
                    v866 = v1524;
                  v1602 = v866;
                  if ( v865 >= 0 )
                  {
                    v10 = RtlUIntAdd(HIDWORD(v1529), v866, (_DWORD *)&v1529 + 1);
                    if ( v10 >= 0 )
                    {
                      LODWORD(v1529) = v1529 + 1;
                      goto LABEL_1205;
                    }
                  }
                }
                if ( v10 < 0 )
                  goto LABEL_1068;
LABEL_1205:
                v875 = (int)v1525;
                v1592 = (int)v1525;
                if ( v1530 )
                {
                  v878 = (int *)v1530;
                  v1527 = (SIZE_T)v1530;
                  if ( (_DWORD)v1529 )
                  {
                    while ( 1 )
                    {
                      v879 = RtlUIntAdd(4u, *v878, &v1524);
                      v10 = v879;
                      if ( v879 >= 0 )
                        v881 = v1524;
                      v1603 = v881;
                      if ( v879 < 0 )
                        break;
                      v10 = RtlULongLongAdd(v880, v881, &v1527);
                      if ( v10 < 0 )
                        break;
                      v878 = (int *)v1527;
                      if ( v882 + 1 >= (unsigned int)v1529 )
                        goto LABEL_1217;
                    }
                  }
                  else
                  {
LABEL_1217:
                    v10 = RtlULongLongAdd((unsigned __int64)v878, 4LL, &v1559);
                    if ( v10 >= 0 )
                    {
                      if ( v884 + 2 > (_DWORD *)((char *)v1530 + HIDWORD(v1529)) )
                        goto LABEL_1113;
                      v885 = v1559;
                      *v884 = v883;
                      *v885 = v1592;
                      LODWORD(v1529) = v1529 + 1;
                    }
                  }
                }
                else
                {
                  v876 = RtlUIntAdd(4u, 4, &v1524);
                  v877 = v1603;
                  v10 = v876;
                  if ( v876 >= 0 )
                    v877 = v1524;
                  v1603 = v877;
                  if ( v876 >= 0 )
                  {
                    v10 = RtlUIntAdd(HIDWORD(v1529), v877, (_DWORD *)&v1529 + 1);
                    if ( v10 >= 0 )
                    {
                      LODWORD(v1529) = v1529 + 1;
                      goto LABEL_1221;
                    }
                  }
                }
                if ( v10 < 0 )
                  goto LABEL_1068;
LABEL_1221:
                v886 = RtlUIntAdd(4u, 4, &v1524);
                v888 = v1571;
                v10 = v886;
                if ( v886 >= 0 )
                  v888 = v1524;
                v1571 = v888;
                if ( v886 < 0 )
                  goto LABEL_1246;
                LODWORD(dwBytes) = v888;
                v889 = RtlUIntAdd(v887, v887 + 4, &v1524);
                v891 = v890;
                v10 = v889;
                if ( v889 >= 0 )
                  v891 = v1524;
                v1571 = v891;
                if ( v889 < 0 )
                  goto LABEL_1246;
                v10 = RtlUIntAdd(v890, v891, &dwBytes);
                if ( v10 < 0 )
                  goto LABEL_1246;
                v892 = RtlUIntAdd(4u, 4, &v1524);
                v10 = v892;
                if ( v892 >= 0 )
                  v893 = v1524;
                v1571 = v893;
                if ( v892 < 0 )
                  goto LABEL_1246;
                v10 = RtlUIntAdd(dwBytes, v893, &dwBytes);
                if ( v10 < 0 )
                  goto LABEL_1246;
                v894 = RtlUIntAdd(4u, v875, &v1524);
                v10 = v894;
                if ( v894 >= 0 )
                  v895 = v1524;
                v1571 = v895;
                if ( v894 < 0 )
                  goto LABEL_1246;
                v10 = RtlUIntAdd(dwBytes, v895, &dwBytes);
                if ( v10 < 0 )
                  goto LABEL_1246;
                v896 = RtlUIntAdd(4u, 4, &v1524);
                v10 = v896;
                if ( v896 >= 0 )
                  v897 = v1524;
                v1571 = v897;
                if ( v896 < 0 )
                  goto LABEL_1246;
                v10 = RtlUIntAdd(dwBytes, v897, &dwBytes);
                if ( v10 < 0 )
                  goto LABEL_1246;
                v898 = RtlUIntAdd(4u, 4, &v1524);
                v10 = v898;
                if ( v898 >= 0 )
                  v899 = v1524;
                v1571 = v899;
                if ( v898 < 0 )
                {
LABEL_1246:
                  v900 = v1592;
                }
                else
                {
                  v10 = RtlUIntAdd(dwBytes, v899, &dwBytes);
                  v900 = v1592;
                  if ( v10 >= 0 )
                    v900 = dwBytes;
                }
                LODWORD(v1524) = v900;
                if ( v10 < 0 )
                  goto LABEL_1068;
                v901 = 0LL;
                v1637 = 0LL;
                mm = 0LL;
                v902 = 0;
                v903 = 0LL;
                v1560 = 0LL;
                v904 = 0;
                v1566 = 0LL;
                v1564 = 0;
                v1527 = 0LL;
                v1552 = 0LL;
                v1573 = 0;
                v1697 = __rdtsc();
                v1570 = 8;
                v905 = RtlUIntAdd(8u, SHIDWORD(v1529), &v1570);
                if ( v905 >= 0 )
                {
                  v906 = (v1570 + 7) & 0xFFFFFFF8;
                  if ( v906 >= v1570 )
                  {
                    v1570 = (v1570 + 7) & 0xFFFFFFF8;
                    v907 = v906;
                    v908 = GetProcessHeap();
                    v909 = HeapAlloc(v908, 8u, v907);
                    if ( v909 )
                    {
                      *v909 = v1529;
                      ii = v909;
                      v905 = RtlULongLongAdd((unsigned __int64)v909, 4LL, &ii);
                      if ( v905 >= 0 )
                      {
                        v911 = ii;
                        *(_DWORD *)ii = HIDWORD(v1529);
                        v905 = RtlULongLongAdd((unsigned __int64)v911, v910, &ii);
                        if ( v905 >= 0 )
                        {
                          *(_QWORD *)((char *)v909 + v1570 - 8) = v1697;
                          memcpy_0(ii, v1530, HIDWORD(v1529));
                          v902 = v1570;
                          mm = v909;
                          v909 = 0LL;
                        }
                      }
                      if ( v909 )
                      {
                        v912 = GetProcessHeap();
                        HeapFree(v912, 0, v909);
                      }
                      v901 = (unsigned __int8 *)mm;
                    }
                    else
                    {
                      v905 = -1073741801;
                      v901 = 0LL;
                    }
                  }
                  else
                  {
                    v905 = -1073741675;
                  }
                }
                v10 = v905 | 0x10000000;
                if ( v10 >= 0 )
                {
                  v1740 = 0LL;
                  v913 = 0LL;
                  v1741 = 0LL;
                  v1742 = 0LL;
                  v1743 = 0LL;
                  v1673 = 0LL;
                  v1739 = 0LL;
                  if ( v901 )
                  {
                    v915 = v902;
                    v1532 = v902;
                    if ( v902
                      && (v1558 = v902 + 8LL, v916 = DirectUI::HAlloc((DirectUI *)v1558),
                                              ii = v916,
                                              (v917 = v916) != 0LL) )
                    {
                      v918 = 0;
                      for ( k = 0LL; k < v902; ++k )
                        v918 ^= v901[k];
                      v920 = v901;
                      v1550 = 0;
                      v921 = -1;
                      LODWORD(dwBytes) = 0;
                      v1541 = -1;
                      v1531 = 0;
                      v922 = v916;
                      v923 = 0;
                      v924 = v915 & 7;
                      if ( (v915 & 7) != 0 )
                      {
                        v1531 = 0;
                        v925 = 0;
                        LODWORD(dwBytes) = 0;
                        v926 = 0;
                        v927 = 56;
                        do
                        {
                          v928 = *v920;
                          if ( v926 >= 4 )
                            v925 |= v928 << v927;
                          else
                            v904 |= v928 << (v927 - 32);
                          ++v926;
                          v927 -= 8;
                          ++v920;
                        }
                        while ( v926 < v924 );
                        v1531 = v904;
                        LODWORD(dwBytes) = v925;
                        v929 = v925 ^ 0x42F6B18D;
                        v923 = v904 ^ 0xB17A307A;
                        v1541 = v929;
                        v1550 = v904 ^ 0xB17A307A;
                        v930 = 0;
                        if ( (v915 & 7) != 0 )
                        {
                          do
                          {
                            if ( v930 >= 4 )
                            {
                              v929 = __ROL4__(v929, 8);
                              *v922 = v929;
                            }
                            else
                            {
                              v923 = __ROL4__(v923, 8);
                              *v922 = v923;
                            }
                            ++v930;
                            ++v922;
                          }
                          while ( v930 < v924 );
                          v923 = v1550;
                          v929 = v1541;
                        }
                        v931 = v924 - 4;
                        if ( v924 - 4 <= 0 )
                        {
                          v921 = 0;
                          v1541 = 0;
                          if ( v931 < 0 )
                          {
                            v923 = v923 >> (-8 * v931) << (-8 * v931);
                            v1550 = v923;
                          }
                        }
                        else
                        {
                          v921 = v929 >> (8 * (4 - v931)) << (8 * (4 - v931));
                          v1541 = v921;
                        }
                      }
                      v932 = v915 >> 3;
                      if ( v915 >> 3 )
                      {
                        v933 = dwBytes;
                        v934 = v920 + 2;
                        v935 = v1531;
                        v936 = v922 + 7;
                        do
                        {
                          v937 = *(v934 - 1) | (*(v934 - 2) << 8);
                          v938 = v934[2] << 8;
                          v939 = *v934;
                          v934 += 8;
                          v940 = *(v934 - 7) | ((v939 | (v937 << 8)) << 8);
                          v941 = *(v934 - 3) | ((*(v934 - 4) | ((*(v934 - 5) | v938) << 8)) << 8);
                          v942 = v941 ^ v921;
                          v943 = v923 ^ v940 ^ (v942 - 19032) ^ 0xC81ECB17;
                          v944 = (__ROR4__(v943, 7) + 45493 * __ROR4__(v923 ^ v940 ^ (v942 - 19032), 15)) ^ v942;
                          v945 = (51991 * __ROR4__(v944 - 1313519016, 9) - __ROR4__(v944, 10)) ^ v943;
                          v946 = (__ROL4__(v945, 5) + 51230 * __ROL4__(v945 ^ 0xCB17, 4)) ^ v944;
                          v947 = (-937506025 - (v946 ^ 0xB1B54A58)) ^ v945;
                          v948 = (45493 * v947 - (v947 >> 6) - 865822776) ^ v946;
                          v949 = (19032 * (__ROR4__(v948, 15) ^ 0xCB17)) ^ v947;
                          v950 = (51991 * (__ROR4__(~v949, 3) + 51230)) ^ v948;
                          v951 = (v950 + 937486993) ^ v949;
                          v952 = (45493 * (v951 ^ 0xC81E)) ^ __ROR4__(v951, 10) ^ v950;
                          v953 = __ROR4__(v952, 3) ^ (51991 * __ROL4__(v952 ^ 0x4A58, 6)) ^ v951;
                          v954 = (19032 * (__ROR4__(v953, 15) - 51230)) ^ v952;
                          v955 = (v954 >> 15) ^ (19032 * __ROL4__(v954 - 51991, 3)) ^ (v954 >> 1) ^ (19032 * (v954 ^ 0xC81E)) ^ v953;
                          v956 = (45493 * v955 - (v955 >> 13) + 1929740733) ^ v954;
                          v957 = __ROR4__(v956, 11) ^ (51991 * __ROR4__(-1313519016 - v956, 9)) ^ v955;
                          v958 = (v957 + 1313467786) ^ v956;
                          v959 = (19032 * (v958 ^ 0xB1B5) - __ROR4__(v958, 7)) ^ v957;
                          v960 = (45493 * __ROL4__(v959 ^ 0xC81E, 4) - __ROR4__(v959, 16)) ^ v958;
                          v961 = (__ROR4__(v960, 4) + 51991 * __ROR4__(-1313519016 - v960, 10)) ^ v959;
                          v962 = __ROR4__(v961, 9) ^ (51230 * __ROR4__(v961 + 1313519016, 4)) ^ v960;
                          v963 = (19032 * __ROL4__(v962 ^ 0xC81ECB17, 8) - __ROL4__(v962, 2)) ^ v961;
                          v964 = (45493 * __ROR4__(-937506025 - v963, 11) - __ROR4__(v963, 12)) ^ v962;
                          v965 = 51991 * (v964 ^ 0xB1B5);
                          v966 = v964 >> 8;
                          v967 = v933 ^ v964;
                          v933 = v941;
                          v968 = v966 ^ v965 ^ v963;
                          v1550 = v935 ^ v968;
                          v935 = v940;
                          v1541 = v968 ^ v967 ^ 0x79AB814F;
                          *(v936 - 4) = v1550;
                          v1550 = __ROR4__(v1550, 8);
                          *v936 = v1541;
                          v936 += 8;
                          v1541 = __ROR4__(v1541, 8);
                          *(v936 - 13) = v1550;
                          v1550 = __ROR4__(v1550, 8);
                          *(v936 - 9) = v1541;
                          v1541 = __ROR4__(v1541, 8);
                          *(v936 - 14) = v1550;
                          v1550 = __ROR4__(v1550, 8);
                          *(v936 - 10) = v1541;
                          v1541 = __ROR4__(v1541, 8);
                          *(v936 - 15) = v1550;
                          *(v936 - 11) = v1541;
                          v923 = __ROR4__(v1550, 8);
                          v921 = __ROR4__(v1541, 8);
                          v1550 = v923;
                          v1541 = v921;
                          --v932;
                        }
                        while ( v932 );
                        v915 = v1532;
                        v913 = 0LL;
                        v917 = (char *)ii;
                      }
                      *(_QWORD *)&v917[v915] = v918;
                      v969 = v1558;
                      v1739 = v1558;
                      v1673 = v917;
                      v1740 = &qword_1805EF7A8;
                      v1741 = 8LL;
                      v1743 = 160LL;
                      v1742 = xmmword_1805EF700;
                      v970 = GetProcessHeap();
                      v971 = HeapAlloc(v970, 8u, 0x30uLL);
                      v972 = v971;
                      if ( v971 )
                      {
                        *v971 = v969;
                        v973 = GetProcessHeap();
                        v974 = HeapAlloc(v973, 8u, v969);
                        if ( !v974 )
                          goto LABEL_1289;
                        *((_QWORD *)v972 + 1) = v974;
                        memcpy_0(v974, v917, v969);
                        v972[4] = 160;
                        v975 = GetProcessHeap();
                        v976 = HeapAlloc(v975, 8u, 0xA0uLL);
                        if ( !v976 )
                          goto LABEL_1289;
                        *((_QWORD *)v972 + 3) = v976;
                        *v976 = xmmword_1805EF700[0];
                        v976[1] = xmmword_1805EF700[1];
                        v976[2] = xmmword_1805EF700[2];
                        v976[3] = xmmword_1805EF700[3];
                        v976[4] = xmmword_1805EF700[4];
                        v976[5] = xmmword_1805EF700[5];
                        v976[6] = xmmword_1805EF700[6];
                        v976[7] = xmmword_1805EF700[7];
                        v976[8] = xmmword_1805EF700[8];
                        v976[9] = xmmword_1805EF700[9];
                        v972[8] = 8;
                        v977 = GetProcessHeap();
                        v978 = HeapAlloc(v977, 8u, 8uLL);
                        if ( v978 )
                        {
                          *((_QWORD *)v972 + 5) = v978;
                          v913 = v972;
                          *v978 = qword_1805EF7A8;
                          v914 = 0;
                          v972 = 0LL;
                        }
                        else
                        {
LABEL_1289:
                          v914 = -1073741801;
                        }
                        if ( v972 )
                        {
                          v979 = (void *)*((_QWORD *)v972 + 1);
                          if ( v979 )
                          {
                            v980 = GetProcessHeap();
                            HeapFree(v980, 0, v979);
                            *((_QWORD *)v972 + 1) = 0LL;
                          }
                          v981 = (void *)*((_QWORD *)v972 + 3);
                          if ( v981 )
                          {
                            v982 = GetProcessHeap();
                            HeapFree(v982, 0, v981);
                            *((_QWORD *)v972 + 3) = 0LL;
                          }
                          v983 = (void *)*((_QWORD *)v972 + 5);
                          if ( v983 )
                          {
                            v984 = GetProcessHeap();
                            HeapFree(v984, 0, v983);
                            *((_QWORD *)v972 + 5) = 0LL;
                          }
                          v985 = GetProcessHeap();
                          HeapFree(v985, 0, v972);
                        }
                      }
                      else
                      {
                        v914 = -1073741801;
                      }
                      v904 = 0;
                      if ( v914 >= 0 )
                      {
                        v1637 = v913;
                        v913 = 0LL;
                      }
                    }
                    else
                    {
                      v914 = -1073741823;
                    }
                    v986 = v1673;
                    if ( v1673 )
                    {
                      v987 = GetProcessHeap();
                      HeapFree(v987, 0, v986);
                      v1673 = 0LL;
                    }
                    if ( v913 )
                    {
                      v988 = (void *)v913[1];
                      if ( v988 )
                      {
                        v989 = GetProcessHeap();
                        HeapFree(v989, 0, v988);
                        v913[1] = 0LL;
                      }
                      v990 = (void *)v913[3];
                      if ( v990 )
                      {
                        v991 = GetProcessHeap();
                        HeapFree(v991, 0, v990);
                        v913[3] = 0LL;
                      }
                      v992 = (void *)v913[5];
                      if ( v992 )
                      {
                        v993 = GetProcessHeap();
                        HeapFree(v993, 0, v992);
                        v913[5] = 0LL;
                      }
                      v994 = GetProcessHeap();
                      HeapFree(v994, 0, v913);
                    }
                    v903 = 0LL;
                  }
                  else
                  {
                    v914 = -1073741811;
                  }
                  v10 = v914 | 0x10000000;
                  if ( v10 >= 0 )
                  {
                    v995 = (const void **)v1637;
                    LODWORD(dwBytes) = 4;
                    v996 = RtlUIntAdd(4u, *(_DWORD *)v1637, &dwBytes);
                    if ( v996 < 0
                      || (v996 = RtlUIntAdd(dwBytes, 4, &dwBytes), v996 < 0)
                      || (v996 = RtlUIntAdd(dwBytes, *((_DWORD *)v995 + 4), &dwBytes), v996 < 0)
                      || (v996 = RtlUIntAdd(dwBytes, 4, &dwBytes), v996 < 0) )
                    {
                      v997 = v1604;
                    }
                    else
                    {
                      v996 = RtlUIntAdd(dwBytes, *((_DWORD *)v995 + 8), &dwBytes);
                      v997 = v1604;
                      if ( v996 >= 0 )
                        v997 = dwBytes;
                      v1604 = v997;
                    }
                    if ( v996 >= 0 )
                    {
                      v998 = v997;
                      v999 = GetProcessHeap();
                      v1000 = HeapAlloc(v999, 8u, v998);
                      if ( v1000 )
                      {
                        *v1000 = *(_DWORD *)v995;
                        v1528 = v1000;
                        v996 = RtlULongLongAdd((unsigned __int64)v1000, 4LL, &v1528);
                        if ( v996 >= 0 )
                        {
                          memcpy_0(v1528, v995[1], *(unsigned int *)v995);
                          v996 = RtlULongLongAdd((unsigned __int64)v1528, *(unsigned int *)v995, &v1528);
                          if ( v996 >= 0 )
                          {
                            v1001 = v1528;
                            *(_DWORD *)v1528 = *((_DWORD *)v995 + 4);
                            v996 = RtlULongLongAdd((unsigned __int64)v1001, 4LL, &v1528);
                            if ( v996 >= 0 )
                            {
                              memcpy_0(v1528, v995[3], *((unsigned int *)v995 + 4));
                              v996 = RtlULongLongAdd((unsigned __int64)v1528, *((unsigned int *)v995 + 4), &v1528);
                              if ( v996 >= 0 )
                              {
                                v1002 = v1528;
                                *(_DWORD *)v1528 = *((_DWORD *)v995 + 8);
                                v996 = RtlULongLongAdd((unsigned __int64)v1002, 4LL, &v1528);
                                if ( v996 >= 0 )
                                {
                                  memcpy_0(v1528, v995[5], *((unsigned int *)v995 + 8));
                                  v996 = RtlULongLongAdd((unsigned __int64)v1528, *((unsigned int *)v995 + 8), &v1528);
                                  if ( v996 >= 0 )
                                  {
                                    v904 = v1604;
                                    v903 = v1000;
                                    v1560 = (size_t)v1000;
                                    v1000 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v1000 )
                        {
                          v1003 = GetProcessHeap();
                          HeapFree(v1003, 0, v1000);
                        }
                      }
                      else
                      {
                        v996 = -1073741801;
                      }
                    }
                    v10 = v996 | 0x10000000;
                    if ( v10 >= 0 )
                    {
                      v1004 = 0;
                      v1744 = 0LL;
                      v1684 = 0;
                      v1683 = 0;
                      v1745 = 0LL;
                      v1605 = 8;
                      v1005 = RtlUIntAdd(8u, v1524, &v1605);
                      v10 = v1005 | 0x10000000;
                      if ( v1005 >= 0 )
                      {
                        v1007 = (v1605 + 7) & 0xFFFFFFF8;
                        if ( v1007 >= v1605 )
                        {
                          v1624 = (v1605 + 7) & 0xFFFFFFF8;
                          v1008 = RtlUIntAdd(v1007, v1006, &v1624);
                          v1009 = v1625;
                          v10 = v1008;
                          if ( v1008 >= 0 )
                            v1009 = v1624;
                          v1625 = v1009;
                        }
                        else
                        {
                          v10 = -1073741675;
                        }
                        if ( v10 < 0 )
                          goto LABEL_1551;
                        if ( !v1530 || (unsigned int)v1529 <= 1 )
                          goto LABEL_1345;
                        v1010 = (unsigned int *)v1530;
                        ii = v1530;
                        while ( 1 )
                        {
                          v1011 = *v1010;
                          v10 = RtlULongLongAdd((unsigned __int64)v1010, 4LL, &ii);
                          if ( v10 < 0 )
                            break;
                          v10 = RtlULongLongAdd((unsigned __int64)ii, v1011, &ii);
                          if ( v10 < 0 )
                            break;
                          v1010 = (unsigned int *)ii;
                          if ( v1012 != -1 )
                          {
                            v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                            if ( v10 >= 0 )
                            {
                              v1014 = ii;
                              v1683 = v1013;
                              if ( !v1013 )
                                v1014 = 0LL;
                              v1744 = v1014;
                            }
                            break;
                          }
                        }
                        if ( v10 < 0 )
                          goto LABEL_1551;
                        if ( (unsigned int)v1529 > 2 )
                        {
                          v1015 = (unsigned int *)v1530;
                          ii = v1530;
                          while ( 1 )
                          {
                            v1016 = *v1015;
                            v10 = RtlULongLongAdd((unsigned __int64)v1015, 4LL, &ii);
                            if ( v10 < 0 )
                              break;
                            v10 = RtlULongLongAdd((unsigned __int64)ii, v1016, &ii);
                            if ( v10 < 0 )
                              break;
                            v1015 = (unsigned int *)ii;
                            if ( (unsigned int)(v1018 + 1) >= 2 )
                            {
                              v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                              if ( v10 >= 0 )
                              {
                                v1020 = ii;
                                v1004 = v1019;
                                if ( !v1019 )
                                  v1020 = 0LL;
                                v1684 = v1019;
                                v1745 = v1020;
                              }
                              break;
                            }
                          }
                          if ( v10 < 0 )
                            goto LABEL_1551;
                          LODWORD(dwBytes) = 4;
                          v10 = RtlUIntAdd(4u, v1017, &dwBytes);
                          if ( v10 < 0
                            || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0)
                            || (v10 = RtlUIntAdd(dwBytes, v1021, &dwBytes), v10 < 0)
                            || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0) )
                          {
                            v1022 = v1626;
                          }
                          else
                          {
                            v10 = RtlUIntAdd(dwBytes, v1004, &dwBytes);
                            v1022 = v1626;
                            if ( v10 >= 0 )
                              v1022 = dwBytes;
                            v1626 = v1022;
                          }
                          if ( v10 < 0 )
                            goto LABEL_1551;
                          if ( v1022 > 0x400000 )
                          {
                            v10 = -2147418113;
                            goto LABEL_1551;
                          }
                          v1564 = v1022;
                        }
                        else
                        {
LABEL_1345:
                          v10 = -1073741811;
                        }
                      }
                      if ( v10 >= 0 )
                      {
                        v1023 = v1564;
                        v1024 = GetProcessHeap();
                        v1025 = (unsigned int *)HeapAlloc(v1024, 8u, v1023);
                        if ( v1025 )
                        {
                          v1026 = v1025;
                          v1566 = (SIZE_T)v1025;
                          v10 = 0x10000000;
                        }
                        else
                        {
                          v10 = -805306345;
                          v1026 = 0LL;
                        }
                        if ( v10 >= 0 )
                        {
                          if ( !v903 || !v1026 )
                          {
                            v10 = -2147024809;
                            goto LABEL_1551;
                          }
                          v1783 = v1564;
                          v1781[0] = v903;
                          v1782 = v904;
                          v1781[1] = v1026;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1746)
                            && (v1029 = GetProcAddress(v1746, "NtQuerySystemInformation")) != 0LL )
                          {
                            v1030 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1029)(134LL, v1781);
                            v1028 = v1564;
                            v10 = v1030 | 0x10000000;
                            if ( v1030 >= 0 )
                              v1028 = v1783;
                            v1564 = v1028;
                          }
                          else
                          {
                            v1027 = GetLastError();
                            v10 = v1027;
                            if ( v1027 > 0 )
                              v10 = (unsigned __int16)v1027 | 0x80070000;
                            if ( v10 >= 0 )
                              v10 = -2147467259;
                            v1028 = v1564;
                          }
                          if ( v10 == -805306333 )
                          {
                            v10 = -2147024774;
                            goto LABEL_1551;
                          }
                          if ( v10 >= 0 )
                          {
                            v1532 = 0LL;
                            if ( v1028 >= 4 )
                            {
                              v1034 = *v1026;
                              v1035 = -1LL;
                              if ( v1026 + 1 >= v1026 )
                                v1035 = (unsigned __int64)(v1026 + 1);
                              v1031 = v1026 + 1 < v1026 ? 0xC0000095 : 0;
                              if ( v1026 + 1 < v1026 )
                                goto LABEL_1401;
                              if ( v1028 - 4 >= (unsigned int)v1034 )
                              {
                                v1036 = -1LL;
                                if ( v1035 + v1034 >= v1035 )
                                  v1036 = v1035 + v1034;
                                v1031 = v1035 + v1034 < v1035 ? 0xC0000095 : 0;
                                if ( v1035 + v1034 < v1035 )
                                  goto LABEL_1401;
                                v1037 = -1;
                                if ( (unsigned int)(v1034 + 4) >= 4 )
                                  v1037 = v1034 + 4;
                                v1031 = (unsigned int)v1034 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                if ( (unsigned int)(v1034 + 4) < 4 )
                                  goto LABEL_1401;
                                if ( v1028 - v1037 >= 4 )
                                {
                                  v1038 = *(_DWORD *)v1036;
                                  LODWORD(v1524) = *(_DWORD *)v1036;
                                  v1039 = -1LL;
                                  if ( v1036 + 4 >= v1036 )
                                    v1039 = v1036 + 4;
                                  v1031 = v1036 + 4 < v1036 ? 0xC0000095 : 0;
                                  if ( v1036 + 4 < v1036 )
                                    goto LABEL_1401;
                                  v1040 = v1037 + 4;
                                  v1041 = -1;
                                  if ( v1037 + 4 >= v1037 )
                                    v1041 = v1037 + 4;
                                  v1031 = v1040 < v1037 ? 0xC0000095 : 0;
                                  if ( v1040 < v1037 )
                                    goto LABEL_1401;
                                  if ( v1028 - v1041 >= v1038 )
                                  {
                                    v1042 = -1LL;
                                    v1558 = v1038;
                                    v1043 = v1039 + v1038;
                                    if ( v1043 >= v1039 )
                                      v1042 = v1039 + v1038;
                                    v1031 = v1043 < v1039 ? 0xC0000095 : 0;
                                    if ( v1043 < v1039 )
                                      goto LABEL_1401;
                                    v1044 = v1038 + v1041;
                                    v1045 = -1;
                                    if ( v1038 + v1041 >= v1041 )
                                      v1045 = v1038 + v1041;
                                    v1031 = v1044 < v1041 ? 0xC0000095 : 0;
                                    if ( v1044 < v1041 )
                                      goto LABEL_1401;
                                    if ( v1028 - v1045 >= 4 )
                                    {
                                      v1046 = *(unsigned int *)v1042;
                                      v1047 = -1LL;
                                      if ( v1042 + 4 >= v1042 )
                                        v1047 = v1042 + 4;
                                      v1031 = v1042 + 4 < v1042 ? 0xC0000095 : 0;
                                      ii = (void *)v1047;
                                      if ( v1042 + 4 < v1042 )
                                        goto LABEL_1401;
                                      v1048 = v1045 + 4;
                                      v1049 = -1;
                                      if ( v1045 + 4 >= v1045 )
                                        v1049 = v1045 + 4;
                                      v1031 = v1048 < v1045 ? 0xC0000095 : 0;
                                      if ( v1048 < v1045 )
                                        goto LABEL_1401;
                                      if ( v1028 - v1049 >= (unsigned int)v1046 )
                                      {
                                        v1050 = v1046 + v1049;
                                        v1051 = -1;
                                        if ( (unsigned int)v1046 + v1049 >= v1049 )
                                          v1051 = v1046 + v1049;
                                        v1031 = v1050 < v1049 ? 0xC0000095 : 0;
                                        if ( v1050 < v1049 )
                                          goto LABEL_1401;
                                        if ( v1028 == v1051
                                          && (unsigned int)v1034 + (_DWORD)v1046 + v1038 + 12LL == v1028 )
                                        {
                                          v1052 = GetProcessHeap();
                                          v1053 = HeapAlloc(v1052, 8u, 0x30uLL);
                                          v1054 = (size_t)v1053;
                                          if ( !v1053 )
                                          {
                                            v1031 = -1073741801;
LABEL_1466:
                                            v1032 = 0LL;
                                            if ( v1031 >= 0 )
                                              v1032 = (unsigned int *)v1532;
                                            v1527 = (SIZE_T)v1032;
                                            v1070 = 0LL;
                                            if ( v1031 < 0 )
                                              v1070 = (_QWORD *)v1532;
                                            if ( v1070 )
                                            {
                                              v1071 = (void *)v1070[1];
                                              if ( v1071 )
                                              {
                                                v1072 = GetProcessHeap();
                                                HeapFree(v1072, 0, v1071);
                                                v1070[1] = 0LL;
                                              }
                                              v1073 = (void *)v1070[3];
                                              if ( v1073 )
                                              {
                                                v1074 = GetProcessHeap();
                                                HeapFree(v1074, 0, v1073);
                                                v1070[3] = 0LL;
                                              }
                                              v1075 = (void *)v1070[5];
                                              if ( v1075 )
                                              {
                                                v1076 = GetProcessHeap();
                                                HeapFree(v1076, 0, v1075);
                                                v1070[5] = 0LL;
                                              }
                                              v1077 = GetProcessHeap();
                                              HeapFree(v1077, 0, v1070);
                                              v1032 = (unsigned int *)v1527;
                                            }
LABEL_1402:
                                            v10 = v1031 | 0x10000000;
                                            if ( v10 < 0 )
                                              goto LABEL_1551;
                                            v1698 = 0LL;
                                            v1033 = 0LL;
                                            v1610 = 0LL;
                                            if ( !v1032
                                              || (v1078 = (unsigned __int8 *)*((_QWORD *)v1032 + 1), (ii = v1078) == 0LL)
                                              || !*v1032 )
                                            {
                                              v10 = -805306355;
                                              goto LABEL_1516;
                                            }
                                            v1079 = *v1032;
                                            if ( v1079 )
                                            {
                                              v1080 = v1079 - 8;
                                              v1558 = v1080;
                                              v1081 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1080);
                                              v1532 = (size_t)v1081;
                                              v1083 = v1081;
                                              if ( v1081 )
                                              {
                                                v1545 = 0;
                                                v1084 = v1078;
                                                LOBYTE(v1082) = 0;
                                                v1085 = v1081;
                                                v1086 = 0;
                                                v1087 = v1080 & 7;
                                                if ( (v1080 & 7) != 0 )
                                                {
                                                  v1537 = -1;
                                                  v1088 = 0;
                                                  v1531 = 0;
                                                  v1089 = 0;
                                                  v1090 = 56;
                                                  do
                                                  {
                                                    v1091 = *v1084;
                                                    if ( v1089 >= 4 )
                                                      v1088 |= v1091 << v1090;
                                                    else
                                                      v1086 |= v1091 << (v1090 - 32);
                                                    ++v1089;
                                                    v1090 -= 8;
                                                    ++v1084;
                                                  }
                                                  while ( v1089 < v1087 );
                                                  v1531 = v1086;
                                                  v1086 ^= 0x92F65A5u;
                                                  v1092 = v1088 ^ 0x699A899C;
                                                  v1545 = v1086;
                                                  v1537 = v1088 ^ 0x699A899C;
                                                  v1093 = 0;
                                                  if ( (v1080 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v1093 >= 4 )
                                                      {
                                                        v1092 = __ROL4__(v1092, 8);
                                                        *(_BYTE *)v1085 = v1092;
                                                      }
                                                      else
                                                      {
                                                        v1086 = __ROL4__(v1086, 8);
                                                        *(_BYTE *)v1085 = v1086;
                                                      }
                                                      ++v1093;
                                                      v1085 = (DirectUI *)((char *)v1085 + 1);
                                                    }
                                                    while ( v1093 < v1087 );
                                                    v1086 = v1545;
                                                    v1092 = v1537;
                                                  }
                                                  v1094 = v1087 - 4;
                                                  if ( v1087 - 4 <= 0 )
                                                  {
                                                    v1537 = 0;
                                                    v1095 = 0;
                                                    if ( v1094 < 0 )
                                                    {
                                                      v1086 = v1086 >> (-8 * v1094) << (-8 * v1094);
                                                      v1545 = v1086;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v1095 = v1092 >> (8 * (4 - v1094)) << (8 * (4 - v1094));
                                                    v1537 = v1095;
                                                  }
                                                }
                                                else
                                                {
                                                  v1531 = 0;
                                                  v1088 = -1;
                                                  v1095 = 0;
                                                  v1537 = 0;
                                                }
                                                v1096 = v1080 >> 3;
                                                if ( v1080 >> 3 )
                                                {
                                                  LODWORD(v1082) = v1531;
                                                  v1097 = (char *)v1085 + 7;
                                                  v1098 = v1084 + 2;
                                                  do
                                                  {
                                                    v1099 = *(v1098 - 1) | (*(v1098 - 2) << 8);
                                                    v1100 = v1098[2] << 8;
                                                    v1101 = *v1098;
                                                    v1098 += 8;
                                                    v1102 = *(v1098 - 7) | ((v1101 | (v1099 << 8)) << 8);
                                                    v1103 = v1102 ^ v1086;
                                                    v1104 = *(v1098 - 3) | ((*(v1098 - 4) | ((*(v1098 - 5) | v1100) << 8)) << 8);
                                                    v1105 = v1103 ^ v1095 ^ v1104 ^ 0xAC987321;
                                                    v1106 = (__ROL4__(v1105, 10) + 4991
                                                                                 * __ROL4__(v1105 + 1419157410, 5)) ^ v1103;
                                                    v1107 = (43881 * __ROR4__(v1106 + 133239679, 9) - __ROL4__(v1106, 2)) ^ v1105;
                                                    v1108 = (24670 * v1107 - (v1107 >> 13) - 123127970) ^ v1106;
                                                    v1109 = (2033 * __ROL4__(v1108 ^ 0xAB69, 6) - __ROL4__(v1108, 2)) ^ v1107;
                                                    v1110 = (133239679 - (v1109 ^ 0xAB69605E)) ^ v1108;
                                                    v1111 = (43881 * (v1110 ^ 0x137F)) ^ __ROR4__(v1110, 6) ^ v1109;
                                                    v1112 = (__ROL4__(v1111, 2) + 24670
                                                                                * __ROR4__(v1111 + 133239679, 15)) ^ v1110;
                                                    v1113 = (2033 * __ROR4__(v1112 + 1419157410, 14) - __ROL4__(v1112, 8)) ^ v1111;
                                                    v1114 = __ROR4__(v1113, 10) ^ (4991
                                                                                 * __ROR4__(v1113 ^ 0xAB69605E, 12)) ^ v1112;
                                                    v1115 = (v1114 >> 10) ^ (43881 * (v1114 ^ 0x7F1)) ^ v1113;
                                                    v1116 = (2033 * (__ROR4__(~v1115, 5) + 24670)) ^ v1114;
                                                    v1117 = v1115 ^ (v1116 - 2033) ^ 0xAB69605E;
                                                    v1118 = ((v1117 >> 2)
                                                           + 4991 * __ROL4__(v1115 ^ (v1116 - 2033) ^ 0xAB6967AF, 2)) ^ v1116;
                                                    v1119 = (__ROL4__(v1118, 7) + 43881 * __ROR4__(v1118 - 133239679, 6)) ^ v1117;
                                                    v1120 = (24670 * (v1119 ^ 0x137F) + __ROR4__(v1119, 9)) ^ v1118;
                                                    v1121 = (__ROL4__(v1120, 7) + 2033 * __ROL4__(v1120 ^ 0xAB69, 5)) ^ v1119;
                                                    v1122 = v1120 ^ v1121 ^ 0xAC987321;
                                                    v1123 = (4991 * (__ROR4__(v1122, 3) - 43881)) ^ v1121;
                                                    v1124 = (24670 * __ROR4__(v1123 - 133239679, 1) - __ROR4__(v1123, 6)) ^ v1122;
                                                    v1125 = (__ROL4__(v1124, 14) + 2033
                                                                                 * __ROL4__(v1124 - 1419157410, 3)) ^ v1123;
                                                    v1126 = (4991 * __ROL4__(v1125 - 1419157410, 15)
                                                           - __ROR4__(v1125, 14)) ^ v1124;
                                                    v1127 = (v1126 >> 3) ^ (43881 * (v1126 ^ 0x605E)) ^ v1125;
                                                    v1537 = v1088 ^ v1127;
                                                    v1088 = v1104;
                                                    v1128 = (unsigned int)v1082 ^ __ROL4__(v1127, 2) ^ (24670 * __ROL4__(v1127 ^ 0x7F1137F, 4));
                                                    v1082 = (void *)v1102;
                                                    v1545 = v1128 ^ v1126;
                                                    *(v1097 - 4) = v1128 ^ v1126;
                                                    v1545 = __ROR4__(v1545, 8);
                                                    *v1097 = v1537;
                                                    v1097 += 8;
                                                    v1537 = __ROR4__(v1537, 8);
                                                    *(v1097 - 13) = v1545;
                                                    v1545 = __ROR4__(v1545, 8);
                                                    *(v1097 - 9) = v1537;
                                                    v1537 = __ROR4__(v1537, 8);
                                                    *(v1097 - 14) = v1545;
                                                    v1545 = __ROR4__(v1545, 8);
                                                    *(v1097 - 10) = v1537;
                                                    v1537 = __ROR4__(v1537, 8);
                                                    *(v1097 - 15) = v1545;
                                                    *(v1097 - 11) = v1537;
                                                    v1086 = __ROR4__(v1545, 8);
                                                    v1095 = __ROR4__(v1537, 8);
                                                    v1545 = v1086;
                                                    v1537 = v1095;
                                                    --v1096;
                                                  }
                                                  while ( v1096 );
                                                  v1080 = v1558;
                                                  LOBYTE(v1082) = 0;
                                                  v1083 = (DirectUI *)v1532;
                                                }
                                                for ( m = 0LL; m < v1080; ++m )
                                                  LOBYTE(v1082) = *((_BYTE *)v1083 + m) ^ (unsigned __int8)v1082;
                                                if ( (unsigned __int8)v1082 == *(_QWORD *)((char *)ii + v1080) )
                                                {
                                                  v1033 = v1083;
                                                  v1698 = v1080;
                                                  v1610 = v1083;
                                                  v1083 = 0LL;
                                                  v1130 = 0;
                                                }
                                                else
                                                {
                                                  v1033 = v1610;
                                                  v1130 = -1073425151;
                                                }
                                                if ( v1083 )
                                                {
                                                  DirectUI::HFree(v1083, v1082);
                                                  v1033 = v1610;
                                                }
                                                if ( v1130 >= 0 )
                                                {
                                                  v10 = 0x10000000;
                                                  v1552 = v1033;
                                                  v1033 = 0LL;
                                                  v1610 = 0LL;
                                                  v1573 = v1698;
                                                  goto LABEL_1514;
                                                }
                                              }
                                              else
                                              {
                                                v1033 = v1610;
                                              }
                                            }
                                            v10 = -805306367;
LABEL_1514:
                                            if ( v1033 )
                                            {
                                              v1131 = GetProcessHeap();
                                              HeapFree(v1131, 0, v1033);
                                              v1610 = 0LL;
                                            }
LABEL_1516:
                                            if ( v10 < 0 )
                                              goto LABEL_1551;
                                            LODWORD(dwBytes) = 0;
                                            ii = v1552;
                                            if ( v1573 >= 4 )
                                            {
                                              LODWORD(v1528) = *(_DWORD *)v1552;
                                              v1133 = RtlULongLongAdd((unsigned __int64)v1552, 4LL, &ii);
                                              if ( v1133 < 0 )
                                                goto LABEL_1550;
                                              v1133 = RtlUIntAdd(0, v1132, &dwBytes);
                                              if ( v1133 < 0 )
                                                goto LABEL_1550;
                                              if ( v1573 - (unsigned int)dwBytes >= v1135 )
                                              {
                                                v1136 = *(unsigned int *)ii;
                                                v1133 = RtlULongLongAdd((unsigned __int64)ii, v1134, &ii);
                                                if ( v1133 < 0 )
                                                  goto LABEL_1550;
                                                v1133 = RtlUIntAdd(dwBytes, v1137, &dwBytes);
                                                if ( v1133 < 0 )
                                                  goto LABEL_1550;
                                                if ( v1573 - (unsigned int)dwBytes >= (unsigned int)v1136 )
                                                {
                                                  v1133 = RtlUIntAdd(dwBytes, v1136, &dwBytes);
                                                  if ( v1133 < 0 )
                                                    goto LABEL_1550;
                                                  v1139 = ii;
                                                  if ( (unsigned __int64)v1573 + v1138 >= (unsigned __int64)ii + v1136
                                                    && v1138 + v1573 - v1136 - (unsigned __int64)ii < 8 )
                                                  {
                                                    v1140 = 0LL;
                                                    v1133 = 0;
                                                    v1141 = 0;
                                                    if ( !ii )
                                                      goto LABEL_1539;
                                                    v1133 = RtlULongLongAdd(
                                                              (unsigned __int64)ii,
                                                              (unsigned int)v1136,
                                                              &v1558);
                                                    if ( v1133 < 0 )
                                                      goto LABEL_1547;
                                                    v1143 = v1558;
                                                    if ( (unsigned __int64)v1139 < v1558 )
                                                    {
                                                      do
                                                      {
                                                        v1133 = RtlULongLongAdd(v1142, 4LL, &v1558);
                                                        if ( v1133 < 0 )
                                                          goto LABEL_1547;
                                                        if ( v1558 > v1145 )
                                                          goto LABEL_1542;
                                                        v1146 = RtlUIntAdd(4u, *v1144, &v1524);
                                                        v1133 = v1146;
                                                        if ( v1146 >= 0 )
                                                          v1148 = v1524;
                                                        v1685 = v1148;
                                                        if ( v1146 < 0 )
                                                          goto LABEL_1547;
                                                        v1133 = RtlULongLongAdd(v1147, v1148, &v1532);
                                                        if ( v1133 < 0 )
                                                          goto LABEL_1547;
                                                        v1142 = v1532;
                                                        if ( v1532 > v1143 )
                                                          goto LABEL_1542;
                                                        ++v1141;
                                                      }
                                                      while ( v1532 < v1143 );
                                                    }
                                                    if ( v1142 == v1143 )
                                                    {
LABEL_1539:
                                                      if ( (_DWORD)v1136 )
                                                      {
                                                        v1149 = GetProcessHeap();
                                                        v1140 = HeapAlloc(v1149, 8u, v1136);
                                                        if ( !v1140 )
                                                        {
                                                          v1133 = -1073741801;
                                                          goto LABEL_1547;
                                                        }
                                                        v1133 = 0;
                                                      }
                                                      if ( v1139 )
                                                        memcpy_0(v1140, v1139, v1136);
                                                      v1581 = v1140;
                                                      v1580 = __PAIR64__(v1136, v1141);
LABEL_1547:
                                                      if ( v1133 < 0 || (_DWORD)v1528 == (_DWORD)v1580 )
                                                        goto LABEL_1550;
                                                      goto LABEL_1549;
                                                    }
LABEL_1542:
                                                    v1133 = -1073741811;
LABEL_1550:
                                                    v10 = v1133 | 0x10000000;
                                                    goto LABEL_1551;
                                                  }
                                                }
                                              }
                                            }
LABEL_1549:
                                            v1133 = -1073741762;
                                            goto LABEL_1550;
                                          }
                                          if ( v1035 )
                                          {
                                            *(_DWORD *)v1053 = v1034;
                                            v1055 = GetProcessHeap();
                                            v1056 = HeapAlloc(v1055, 8u, v1034);
                                            if ( !v1056 )
                                            {
LABEL_1446:
                                              v1031 = -1073741801;
                                              goto LABEL_1458;
                                            }
                                            *(_QWORD *)(v1054 + 8) = v1056;
                                            memcpy_0(v1056, (const void *)v1035, v1034);
                                          }
                                          else
                                          {
                                            *(_DWORD *)v1053 = 0;
                                            v1053[1] = 0LL;
                                          }
                                          if ( v1039 )
                                          {
                                            *(_DWORD *)(v1054 + 16) = v1524;
                                            v1057 = GetProcessHeap();
                                            v1058 = v1558;
                                            v1059 = HeapAlloc(v1057, 8u, v1558);
                                            if ( !v1059 )
                                              goto LABEL_1446;
                                            *(_QWORD *)(v1054 + 24) = v1059;
                                            memcpy_0(v1059, (const void *)v1039, v1058);
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v1054 + 16) = 0;
                                            *(_QWORD *)(v1054 + 24) = 0LL;
                                          }
                                          v1060 = ii;
                                          if ( ii )
                                          {
                                            *(_DWORD *)(v1054 + 32) = v1046;
                                            v1061 = GetProcessHeap();
                                            v1062 = HeapAlloc(v1061, 8u, v1046);
                                            if ( !v1062 )
                                              goto LABEL_1446;
                                            *(_QWORD *)(v1054 + 40) = v1062;
                                            memcpy_0(v1062, v1060, v1046);
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v1054 + 32) = 0;
                                            *(_QWORD *)(v1054 + 40) = 0LL;
                                          }
                                          v1532 = v1054;
                                          v1031 = 0;
                                          v1054 = 0LL;
LABEL_1458:
                                          if ( v1054 )
                                          {
                                            v1063 = *(void **)(v1054 + 8);
                                            if ( v1063 )
                                            {
                                              v1064 = GetProcessHeap();
                                              HeapFree(v1064, 0, v1063);
                                              *(_QWORD *)(v1054 + 8) = 0LL;
                                            }
                                            v1065 = *(void **)(v1054 + 24);
                                            if ( v1065 )
                                            {
                                              v1066 = GetProcessHeap();
                                              HeapFree(v1066, 0, v1065);
                                              *(_QWORD *)(v1054 + 24) = 0LL;
                                            }
                                            v1067 = *(void **)(v1054 + 40);
                                            if ( v1067 )
                                            {
                                              v1068 = GetProcessHeap();
                                              HeapFree(v1068, 0, v1067);
                                              *(_QWORD *)(v1054 + 40) = 0LL;
                                            }
                                            v1069 = GetProcessHeap();
                                            HeapFree(v1069, 0, (LPVOID)v1054);
                                          }
                                          goto LABEL_1466;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v1031 = -1073741762;
LABEL_1401:
                            v1032 = 0LL;
                            goto LABEL_1402;
                          }
                        }
                      }
                    }
                  }
                }
LABEL_1551:
                v1150 = mm;
                if ( mm )
                {
                  v1151 = GetProcessHeap();
                  HeapFree(v1151, 0, v1150);
                }
                v1152 = v1637;
                if ( v1637 )
                {
                  v1153 = (void *)*((_QWORD *)v1637 + 1);
                  if ( v1153 )
                  {
                    v1154 = GetProcessHeap();
                    HeapFree(v1154, 0, v1153);
                    v1152[1] = 0LL;
                  }
                  v1155 = (void *)v1152[3];
                  if ( v1155 )
                  {
                    v1156 = GetProcessHeap();
                    HeapFree(v1156, 0, v1155);
                    v1152[3] = 0LL;
                  }
                  v1157 = (void *)v1152[5];
                  if ( v1157 )
                  {
                    v1158 = GetProcessHeap();
                    HeapFree(v1158, 0, v1157);
                    v1152[5] = 0LL;
                  }
                  v1159 = GetProcessHeap();
                  HeapFree(v1159, 0, v1152);
                  v1637 = 0LL;
                }
                v1160 = (void *)v1560;
                if ( v1560 )
                {
                  v1161 = GetProcessHeap();
                  HeapFree(v1161, 0, v1160);
                }
                v1162 = (void *)v1566;
                if ( v1566 )
                {
                  v1163 = GetProcessHeap();
                  HeapFree(v1163, 0, v1162);
                }
                v1164 = (_QWORD *)v1527;
                if ( v1527 )
                {
                  v1165 = *(void **)(v1527 + 8);
                  if ( v1165 )
                  {
                    v1166 = GetProcessHeap();
                    HeapFree(v1166, 0, v1165);
                    v1164[1] = 0LL;
                  }
                  v1167 = (void *)v1164[3];
                  if ( v1167 )
                  {
                    v1168 = GetProcessHeap();
                    HeapFree(v1168, 0, v1167);
                    v1164[3] = 0LL;
                  }
                  v1169 = (void *)v1164[5];
                  if ( v1169 )
                  {
                    v1170 = GetProcessHeap();
                    HeapFree(v1170, 0, v1169);
                    v1164[5] = 0LL;
                  }
                  v1171 = GetProcessHeap();
                  HeapFree(v1171, 0, v1164);
                }
                v1172 = v1552;
                if ( v1552 )
                {
                  v1173 = GetProcessHeap();
                  HeapFree(v1173, 0, v1172);
                }
                if ( v10 < 0 )
                  goto LABEL_1578;
                if ( !(_DWORD)v1580 )
                {
LABEL_1577:
                  v10 = -1073425151;
LABEL_1578:
                  v752 = v1521;
                  v753 = v1523;
LABEL_1069:
                  v778 = v1530;
                  v1529 = 0LL;
                  if ( v1530 )
                  {
                    v779 = GetProcessHeap();
                    HeapFree(v779, 0, v778);
                    v1530 = 0LL;
                  }
                  v780 = v1581;
                  v1580 = 0LL;
                  if ( v1581 )
                  {
                    v781 = GetProcessHeap();
                    HeapFree(v781, 0, v780);
                    v1581 = 0LL;
                  }
                  if ( v752 )
                  {
                    v782 = GetProcessHeap();
                    HeapFree(v782, 0, v752);
                  }
                  if ( v753 )
                  {
                    v783 = GetProcessHeap();
                    HeapFree(v783, 0, v753);
                  }
                  if ( v10 < 0 )
                    goto LABEL_682;
                  if ( !v1569 )
                  {
LABEL_2068:
                    v465 = v1632;
                    v1655 = uBytes;
                    v1639 = (void *)pcchLength;
                    v1582 = 0LL;
LABEL_683:
                    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1582);
                    if ( v10 >= 0 )
                    {
                      v1516 = v465 - 1;
                      if ( v1516 )
                      {
                        v1517 = v1516 - 2;
                        if ( v1517 )
                        {
                          if ( v1517 == 1 )
                            v1518 = 4;
                          else
                            v1518 = 0;
                        }
                        else
                        {
                          v1518 = 3;
                        }
                      }
                      else
                      {
                        v1518 = 1;
                      }
                      lParam = __PAIR64__(v1518, v1655);
                      if ( v1655 )
                      {
                        hMem = v1639;
                        v1639 = 0LL;
                      }
                      else
                      {
                        hMem = 0LL;
                      }
                      goto LABEL_2086;
                    }
                    switch ( v10 )
                    {
                      case -805306316:
                        HIDWORD(uBytes) = -1073418222;
LABEL_2086:
                        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1639);
                        if ( (uBytes & 0x8000000000000000uLL) != 0LL )
                        {
                          v4 = 1;
                          dword_1805F47D8 = 1;
                        }
                        else
                        {
                          if ( lParam == 0x400000004LL )
                            dword_1805F47D8 = *(_DWORD *)hMem;
                          LocalFree(hMem);
                          v4 = dword_1805F47D8;
                        }
                        v3 = v1689;
                        goto LABEL_2092;
                      case -805306139:
                      case -1073425151:
                        v1515 = -1073418201;
                        break;
                      case -805306306:
                        HIDWORD(uBytes) = -1073418200;
                        goto LABEL_2086;
                      default:
                        v1515 = v10;
                        break;
                    }
                    HIDWORD(uBytes) = v1515;
                    goto LABEL_2086;
                  }
                  v1590 = 0;
                  v1554 = 0LL;
                  v784 = 0LL;
                  v1555 = 0LL;
                  v785 = 0LL;
                  v1619 = 0LL;
                  v1620 = 0LL;
                  v1754 = &unk_1805EF7B0;
                  v1700 = 160LL;
                  v786 = GetProcessHeap();
                  v787 = HeapAlloc(v786, 8u, 0xA0uLL);
                  v788 = v787;
                  if ( !v787 )
                  {
LABEL_2060:
                    v1509 = v1555;
                    v1554 = 0LL;
                    if ( v1555 )
                    {
                      v1510 = GetProcessHeap();
                      HeapFree(v1510, 0, v1509);
                      v1555 = 0LL;
                    }
                    v1511 = v1620;
                    v1619 = 0LL;
                    if ( v1620 )
                    {
                      v1512 = GetProcessHeap();
                      HeapFree(v1512, 0, v1511);
                      v1620 = 0LL;
                    }
                    if ( v784 )
                    {
                      v1513 = GetProcessHeap();
                      HeapFree(v1513, 0, v784);
                    }
                    if ( v785 )
                    {
                      v1514 = GetProcessHeap();
                      HeapFree(v1514, 0, v785);
                    }
                    goto LABEL_2068;
                  }
                  memcpy_0(v787, v1754, v1700);
                  v789 = (unsigned int)v1700;
                  v784 = v788;
                  v1523 = v788;
                  v1701 = 8LL;
                  v1755 = &unk_1805EF7A0;
                  v790 = GetProcessHeap();
                  v791 = HeapAlloc(v790, 8u, 8uLL);
                  v792 = v791;
                  if ( !v791 )
                  {
                    v785 = 0LL;
                    goto LABEL_2060;
                  }
                  memcpy_0(v791, v1755, v1701);
                  v793 = v1701;
                  v1521 = v792;
                  v1756 = __rdtsc();
                  LODWORD(dwBytes) = 0;
                  if ( (int)RtlUIntAdd(4u, 4, &v1525) < 0 )
                    goto LABEL_1701;
                  v1606 = (int)v1525;
                  if ( (int)RtlUIntAdd(0, (int)v1525, &dwBytes) < 0 )
                    goto LABEL_1701;
                  if ( (int)RtlUIntAdd(v794, v789, &v1525) < 0 )
                    goto LABEL_1701;
                  v1606 = (int)v1525;
                  v795 = RtlUIntAdd(dwBytes, (int)v1525, &dwBytes);
                  if ( (v797 | v795) < 0 )
                    goto LABEL_1701;
                  if ( (int)RtlUIntAdd(v796, v793, &v1525) < 0 )
                    goto LABEL_1701;
                  v1606 = (int)v1525;
                  v798 = RtlUIntAdd(dwBytes, (int)v1525, &dwBytes);
                  if ( (v800 | v798) < 0 )
                    goto LABEL_1701;
                  if ( (int)RtlUIntAdd(v799, v799 + 4, &v1525) < 0 )
                    goto LABEL_1701;
                  v1606 = (int)v1525;
                  v801 = RtlUIntAdd(dwBytes, (int)v1525, &dwBytes);
                  if ( (v802 | v801) < 0 )
                    goto LABEL_1701;
                  HIDWORD(v1554) = dwBytes;
                  v803 = dwBytes;
                  v804 = GetProcessHeap();
                  v805 = HeapAlloc(v804, 8u, v803);
                  if ( !v805 )
                    goto LABEL_1701;
                  v1555 = v805;
                  LODWORD(v1554) = 0;
                  v1647 = 4;
                  if ( (int)RtlULongLongAdd((unsigned __int64)v805, 4LL, &v1559) < 0
                    || v806 + 2 > (unsigned int *)((char *)v806 + HIDWORD(v1554)) )
                  {
                    goto LABEL_1701;
                  }
                  v808 = v1559;
                  *v806 = v807;
                  *v808 = v1647;
                  v809 = v1554 + 1;
                  LODWORD(v1554) = v1554 + 1;
                  if ( (_DWORD)v789 )
                  {
                    if ( !v1555 )
                    {
                      if ( (int)RtlUIntAdd(v807, v789, &v1525) < 0 )
                        goto LABEL_1701;
                      v1648 = (int)v1525;
                      if ( (int)RtlUIntAdd(HIDWORD(v1554), (int)v1525, (_DWORD *)&v1554 + 1) < 0 )
                        goto LABEL_1701;
                      v809 = v1554 + 1;
                      LODWORD(v1554) = v1554 + 1;
                      goto LABEL_1683;
                    }
                    v1206 = (int *)v1555;
                    v1527 = (SIZE_T)v1555;
                    if ( v809 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v1206, &v1525) >= 0 )
                      {
                        v1648 = (int)v1525;
                        if ( (int)RtlULongLongAdd(v1207, (unsigned int)v1525, &v1527) < 0 )
                          break;
                        v1206 = (int *)v1527;
                        if ( v1209 + 1 >= v1208 )
                          goto LABEL_1678;
                      }
                      goto LABEL_1701;
                    }
LABEL_1678:
                    v1210 = RtlULongLongAdd((unsigned __int64)v1206, 4LL, &v1559);
                    if ( v1210 < 0 || (char *)v1211 + v789 + 4 > (char *)v1555 + HIDWORD(v1554) )
                      goto LABEL_1701;
                    v1212 = v1559;
                    *v1211 = v789;
                    memcpy_0(v1212, v788, v789);
                    v807 = 4;
                    v809 = v1554 + 1;
                    LODWORD(v1554) = v1554 + 1;
                  }
                  else
                  {
                    v1210 = -1073741811;
                  }
                  if ( v1210 < 0 )
                    goto LABEL_1701;
LABEL_1683:
                  if ( v793 )
                  {
                    if ( !v1555 )
                    {
                      if ( (int)RtlUIntAdd(v807, v793, &v1525) < 0 )
                        goto LABEL_1701;
                      v1649 = (int)v1525;
                      if ( (int)RtlUIntAdd(HIDWORD(v1554), (int)v1525, (_DWORD *)&v1554 + 1) < 0 )
                        goto LABEL_1701;
                      v809 = v1554 + 1;
                      LODWORD(v1554) = v1554 + 1;
                      goto LABEL_1698;
                    }
                    v1214 = (int *)v1555;
                    v1527 = (SIZE_T)v1555;
                    if ( v809 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v1214, &v1525) >= 0 )
                      {
                        v1649 = (int)v1525;
                        if ( (int)RtlULongLongAdd(v1215, (unsigned int)v1525, &v1527) < 0 )
                          break;
                        v1214 = (int *)v1527;
                        if ( v1217 + 1 >= v1216 )
                          goto LABEL_1692;
                      }
                      goto LABEL_1701;
                    }
LABEL_1692:
                    v1218 = RtlULongLongAdd((unsigned __int64)v1214, 4LL, &v1559);
                    if ( v1218 < 0 || (char *)v1219 + v793 + 4 > (char *)v1555 + HIDWORD(v1554) )
                      goto LABEL_1701;
                    v1220 = v1559;
                    *v1219 = v793;
                    memcpy_0(v1220, v792, v793);
                    v809 = v1554 + 1;
                    LODWORD(v1554) = v1554 + 1;
                  }
                  else
                  {
                    v1218 = -1073741811;
                  }
                  if ( v1218 < 0 )
                    goto LABEL_1701;
                  v1213 = 4;
LABEL_1698:
                  v1757 = v1756;
                  if ( v1555 )
                  {
                    v1222 = (int *)v1555;
                    v1527 = (SIZE_T)v1555;
                    if ( v809 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v1222, &v1525) >= 0 )
                      {
                        v1650 = (int)v1525;
                        if ( (int)RtlULongLongAdd(v1223, (unsigned int)v1525, &v1527) < 0 )
                          break;
                        v1222 = (int *)v1527;
                        if ( v1225 + 1 >= v1224 )
                          goto LABEL_1706;
                      }
                      goto LABEL_1701;
                    }
LABEL_1706:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v1222, 4LL, &v1559) < 0
                      || v1226 + 3 > (_DWORD *)((char *)v1555 + HIDWORD(v1554)) )
                    {
                      goto LABEL_1701;
                    }
                    v1227 = v1559;
                    *v1226 = 8;
                    *v1227 = v1757;
                  }
                  else
                  {
                    if ( (int)RtlUIntAdd(v1213, 8, &v1525) < 0 )
                      goto LABEL_1701;
                    v1650 = (int)v1525;
                    if ( (int)RtlUIntAdd(HIDWORD(v1554), (int)v1525, (_DWORD *)&v1554 + 1) < 0 )
                      goto LABEL_1701;
                  }
                  LODWORD(v1554) = v1554 + 1;
                  if ( (int)RtlUIntAdd(v1221, v1221, &v1525) >= 0 )
                  {
                    v1651 = (int)v1525;
                    if ( (int)RtlUIntAdd(v1228, 8, &v1524) >= 0 )
                    {
                      v1651 = v1524;
                      if ( (int)RtlUIntAdd(v1229, v1524, &v1525) >= 0 )
                      {
                        mm = 0LL;
                        v1230 = 0;
                        v1638 = 0LL;
                        v1527 = 0LL;
                        v1231 = 0LL;
                        LODWORD(v1524) = 0;
                        v1232 = 0LL;
                        v1560 = 0LL;
                        v1563 = 0;
                        v1582 = 0LL;
                        v1552 = 0LL;
                        v1574 = 0;
                        v1702 = __rdtsc();
                        v1568 = 8;
                        v1233 = RtlUIntAdd(8u, SHIDWORD(v1554), &v1568);
                        if ( v1233 >= 0 )
                        {
                          v1235 = (v1568 + 7) & 0xFFFFFFF8;
                          if ( v1235 >= v1568 )
                          {
                            v1568 = (v1568 + 7) & 0xFFFFFFF8;
                            v1236 = v1235;
                            v1237 = GetProcessHeap();
                            v1238 = HeapAlloc(v1237, 8u, v1236);
                            if ( v1238 )
                            {
                              ii = v1238;
                              *v1238 = v1554;
                              v1233 = RtlULongLongAdd((unsigned __int64)v1238, 4LL, &ii);
                              if ( v1233 < 0
                                || (v1240 = ii,
                                    *(_DWORD *)ii = HIDWORD(v1554),
                                    v1233 = RtlULongLongAdd((unsigned __int64)v1240, v1239, &ii),
                                    v1233 < 0) )
                              {
                                v1234 = 0LL;
                              }
                              else
                              {
                                *(_QWORD *)((char *)v1238 + v1568 - 8) = v1702;
                                memcpy_0(ii, v1555, HIDWORD(v1554));
                                v1230 = v1568;
                                v1234 = v1238;
                                mm = v1238;
                                v1238 = 0LL;
                              }
                              if ( v1238 )
                              {
                                v1241 = GetProcessHeap();
                                HeapFree(v1241, 0, v1238);
                                v1234 = mm;
                              }
                            }
                            else
                            {
                              v1233 = -1073741801;
                              v1234 = 0LL;
                            }
                          }
                          else
                          {
                            v1233 = -1073741675;
                          }
                        }
                        v1242 = v1233 | 0x10000000;
                        if ( v1242 < 0 )
                          goto LABEL_1841;
                        v1759 = 0LL;
                        v1760 = 0LL;
                        v1761 = 0LL;
                        v1762 = 0LL;
                        v1674 = 0LL;
                        v1758 = 0LL;
                        if ( v1234 )
                        {
                          v1244 = v1230;
                          v1558 = v1230;
                          if ( v1230
                            && (v1245 = DirectUI::HAlloc((DirectUI *)(v1230 + 8LL)), (v1532 = (size_t)v1245) != 0) )
                          {
                            v1246 = (unsigned __int8 *)mm;
                            v1247 = 0;
                            for ( n = 0LL; n < v1230; ++n )
                              v1247 ^= *((_BYTE *)mm + n);
                            v1249 = -1;
                            v1551 = 0;
                            v1542 = -1;
                            v1531 = 0;
                            v1250 = v1245;
                            LODWORD(dwBytes) = 0;
                            v1251 = 0;
                            v1252 = v1230 & 7;
                            if ( (v1230 & 7) != 0 )
                            {
                              LODWORD(dwBytes) = 0;
                              v1253 = 0;
                              v1531 = 0;
                              v1254 = 0;
                              v1255 = 0;
                              v1256 = 56;
                              do
                              {
                                v1257 = *v1246;
                                if ( v1255 >= 4 )
                                  v1253 |= v1257 << v1256;
                                else
                                  v1254 |= v1257 << (v1256 - 32);
                                ++v1255;
                                v1256 -= 8;
                                ++v1246;
                              }
                              while ( v1255 < v1252 );
                              LODWORD(dwBytes) = v1254;
                              v1531 = v1253;
                              v1258 = v1253 ^ 0x42F6B18D;
                              v1251 = v1254 ^ 0xB17A307A;
                              v1542 = v1258;
                              v1551 = v1254 ^ 0xB17A307A;
                              v1259 = 0;
                              if ( (v1244 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v1259 >= 4 )
                                  {
                                    v1258 = __ROL4__(v1258, 8);
                                    *v1250 = v1258;
                                  }
                                  else
                                  {
                                    v1251 = __ROL4__(v1251, 8);
                                    *v1250 = v1251;
                                  }
                                  ++v1259;
                                  ++v1250;
                                }
                                while ( v1259 < v1252 );
                                v1251 = v1551;
                                v1258 = v1542;
                              }
                              v1260 = v1252 - 4;
                              if ( v1252 - 4 <= 0 )
                              {
                                v1249 = 0;
                                v1542 = 0;
                                if ( v1260 < 0 )
                                {
                                  v1251 = v1251 >> (-8 * v1260) << (-8 * v1260);
                                  v1551 = v1251;
                                }
                              }
                              else
                              {
                                v1249 = v1258 >> (8 * (4 - v1260)) << (8 * (4 - v1260));
                                v1542 = v1249;
                              }
                            }
                            v1261 = v1244 >> 3;
                            if ( v1244 >> 3 )
                            {
                              v1262 = v1531;
                              v1263 = v1250 + 7;
                              v1264 = dwBytes;
                              v1265 = v1246 + 2;
                              do
                              {
                                v1266 = *(v1265 - 1) | (*(v1265 - 2) << 8);
                                v1267 = v1265[2] << 8;
                                v1268 = *v1265;
                                v1265 += 8;
                                v1269 = *(v1265 - 7) | ((v1268 | (v1266 << 8)) << 8);
                                v1270 = *(v1265 - 3) | ((*(v1265 - 4) | ((*(v1265 - 5) | v1267) << 8)) << 8);
                                v1271 = v1270 ^ v1249;
                                v1272 = v1251 ^ v1269 ^ (v1271 - 19032) ^ 0xC81ECB17;
                                v1273 = (__ROR4__(v1272, 7) + 45493 * __ROR4__(v1251 ^ v1269 ^ (v1271 - 19032), 15)) ^ v1271;
                                v1274 = (51991 * __ROR4__(v1273 - 1313519016, 9) - __ROR4__(v1273, 10)) ^ v1272;
                                v1275 = (__ROL4__(v1274, 5) + 51230 * __ROL4__(v1274 ^ 0xCB17, 4)) ^ v1273;
                                v1276 = (-937506025 - (v1275 ^ 0xB1B54A58)) ^ v1274;
                                v1277 = (45493 * v1276 - (v1276 >> 6) - 865822776) ^ v1275;
                                v1278 = (19032 * (__ROR4__(v1277, 15) ^ 0xCB17)) ^ v1276;
                                v1279 = (51991 * (__ROR4__(~v1278, 3) + 51230)) ^ v1277;
                                v1280 = (v1279 + 937486993) ^ v1278;
                                v1281 = (45493 * (v1280 ^ 0xC81E)) ^ __ROR4__(v1280, 10) ^ v1279;
                                v1282 = __ROR4__(v1281, 3) ^ (51991 * __ROL4__(v1281 ^ 0x4A58, 6)) ^ v1280;
                                v1283 = (19032 * (__ROR4__(v1282, 15) - 51230)) ^ v1281;
                                v1284 = (v1283 >> 15) ^ (19032 * __ROL4__(v1283 - 51991, 3)) ^ (v1283 >> 1) ^ (19032 * (v1283 ^ 0xC81E)) ^ v1282;
                                v1285 = (45493 * v1284 - (v1284 >> 13) + 1929740733) ^ v1283;
                                v1286 = __ROR4__(v1285, 11) ^ (51991 * __ROR4__(-1313519016 - v1285, 9)) ^ v1284;
                                v1287 = (v1286 + 1313467786) ^ v1285;
                                v1288 = (19032 * (v1287 ^ 0xB1B5) - __ROR4__(v1287, 7)) ^ v1286;
                                v1289 = (45493 * __ROL4__(v1288 ^ 0xC81E, 4) - __ROR4__(v1288, 16)) ^ v1287;
                                v1290 = (__ROR4__(v1289, 4) + 51991 * __ROR4__(-1313519016 - v1289, 10)) ^ v1288;
                                v1291 = __ROR4__(v1290, 9) ^ (51230 * __ROR4__(v1290 + 1313519016, 4)) ^ v1289;
                                v1292 = (19032 * __ROL4__(v1291 ^ 0xC81ECB17, 8) - __ROL4__(v1291, 2)) ^ v1290;
                                v1293 = (45493 * __ROR4__(-937506025 - v1292, 11) - __ROR4__(v1292, 12)) ^ v1291;
                                v1294 = (v1293 >> 8) ^ (51991 * (v1293 ^ 0xB1B5)) ^ v1292;
                                v1551 = v1264 ^ v1294;
                                v1264 = v1269;
                                v1295 = v1262 ^ v1293 ^ v1294 ^ 0x79AB814F;
                                v1262 = v1270;
                                v1542 = v1295;
                                *(v1263 - 4) = v1551;
                                v1551 = __ROR4__(v1551, 8);
                                *v1263 = v1542;
                                v1263 += 8;
                                v1542 = __ROR4__(v1542, 8);
                                *(v1263 - 13) = v1551;
                                v1551 = __ROR4__(v1551, 8);
                                *(v1263 - 9) = v1542;
                                v1542 = __ROR4__(v1542, 8);
                                *(v1263 - 14) = v1551;
                                v1551 = __ROR4__(v1551, 8);
                                *(v1263 - 10) = v1542;
                                v1542 = __ROR4__(v1542, 8);
                                *(v1263 - 15) = v1551;
                                *(v1263 - 11) = v1542;
                                v1251 = __ROR4__(v1551, 8);
                                v1249 = __ROR4__(v1542, 8);
                                v1551 = v1251;
                                v1542 = v1249;
                                --v1261;
                              }
                              while ( v1261 );
                              v1244 = v1558;
                              v2 = 0;
                              v1232 = 0LL;
                            }
                            v1296 = (void *)v1532;
                            v1297 = v1244 + 8;
                            *(_QWORD *)(v1532 + v1244) = v1247;
                            v1674 = v1296;
                            v1758 = v1244 + 8;
                            v1759 = &qword_1805EF7A8;
                            v1760 = 8LL;
                            v1762 = 160LL;
                            v1761 = xmmword_1805EF700;
                            v1298 = GetProcessHeap();
                            v1299 = HeapAlloc(v1298, 8u, 0x30uLL);
                            v1300 = v1299;
                            if ( v1299 )
                            {
                              *v1299 = v1297;
                              v1301 = GetProcessHeap();
                              v1302 = HeapAlloc(v1301, 8u, v1297);
                              if ( !v1302 )
                                goto LABEL_1753;
                              *((_QWORD *)v1300 + 1) = v1302;
                              memcpy_0(v1302, v1296, v1297);
                              v1300[4] = 160;
                              v1303 = GetProcessHeap();
                              v1304 = HeapAlloc(v1303, 8u, 0xA0uLL);
                              if ( !v1304 )
                                goto LABEL_1753;
                              *((_QWORD *)v1300 + 3) = v1304;
                              *v1304 = xmmword_1805EF700[0];
                              v1304[1] = xmmword_1805EF700[1];
                              v1304[2] = xmmword_1805EF700[2];
                              v1304[3] = xmmword_1805EF700[3];
                              v1304[4] = xmmword_1805EF700[4];
                              v1304[5] = xmmword_1805EF700[5];
                              v1304[6] = xmmword_1805EF700[6];
                              v1304[7] = xmmword_1805EF700[7];
                              v1304[8] = xmmword_1805EF700[8];
                              v1304[9] = xmmword_1805EF700[9];
                              v1300[8] = 8;
                              v1305 = GetProcessHeap();
                              v1306 = HeapAlloc(v1305, 8u, 8uLL);
                              if ( v1306 )
                              {
                                *((_QWORD *)v1300 + 5) = v1306;
                                v1232 = v1300;
                                *v1306 = qword_1805EF7A8;
                                v1243 = 0;
                                v1300 = 0LL;
                              }
                              else
                              {
LABEL_1753:
                                v1243 = -1073741801;
                              }
                              if ( v1300 )
                              {
                                v1307 = (void *)*((_QWORD *)v1300 + 1);
                                if ( v1307 )
                                {
                                  v1308 = GetProcessHeap();
                                  HeapFree(v1308, 0, v1307);
                                  *((_QWORD *)v1300 + 1) = 0LL;
                                }
                                v1309 = (void *)*((_QWORD *)v1300 + 3);
                                if ( v1309 )
                                {
                                  v1310 = GetProcessHeap();
                                  HeapFree(v1310, 0, v1309);
                                  *((_QWORD *)v1300 + 3) = 0LL;
                                }
                                v1311 = (void *)*((_QWORD *)v1300 + 5);
                                if ( v1311 )
                                {
                                  v1312 = GetProcessHeap();
                                  HeapFree(v1312, 0, v1311);
                                  *((_QWORD *)v1300 + 5) = 0LL;
                                }
                                v1313 = GetProcessHeap();
                                HeapFree(v1313, 0, v1300);
                              }
                            }
                            else
                            {
                              v1243 = -1073741801;
                            }
                            v1231 = 0LL;
                            if ( v1243 >= 0 )
                            {
                              v1638 = v1232;
                              v1232 = 0LL;
                            }
                          }
                          else
                          {
                            v1243 = -1073741823;
                          }
                          v1314 = v1674;
                          if ( v1674 )
                          {
                            v1315 = GetProcessHeap();
                            HeapFree(v1315, 0, v1314);
                            v1674 = 0LL;
                          }
                          if ( v1232 )
                          {
                            v1316 = (void *)v1232[1];
                            if ( v1316 )
                            {
                              v1317 = GetProcessHeap();
                              HeapFree(v1317, 0, v1316);
                              v1232[1] = 0LL;
                            }
                            v1318 = (void *)v1232[3];
                            if ( v1318 )
                            {
                              v1319 = GetProcessHeap();
                              HeapFree(v1319, 0, v1318);
                              v1232[3] = 0LL;
                            }
                            v1320 = (void *)v1232[5];
                            if ( v1320 )
                            {
                              v1321 = GetProcessHeap();
                              HeapFree(v1321, 0, v1320);
                              v1232[5] = 0LL;
                            }
                            v1322 = GetProcessHeap();
                            HeapFree(v1322, 0, v1232);
                          }
                        }
                        else
                        {
                          v1243 = -1073741811;
                        }
                        v1242 = v1243 | 0x10000000;
                        if ( v1242 < 0 )
                          goto LABEL_1840;
                        v1323 = (const void **)v1638;
                        LODWORD(dwBytes) = 4;
                        v1324 = RtlUIntAdd(4u, *(_DWORD *)v1638, &dwBytes);
                        if ( v1324 < 0
                          || (v1324 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1324 < 0)
                          || (v1324 = RtlUIntAdd(dwBytes, *((_DWORD *)v1323 + 4), &dwBytes), v1324 < 0)
                          || (v1324 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1324 < 0) )
                        {
                          v1325 = v1607;
                        }
                        else
                        {
                          v1324 = RtlUIntAdd(dwBytes, *((_DWORD *)v1323 + 8), &dwBytes);
                          v1325 = v1607;
                          if ( v1324 >= 0 )
                            v1325 = dwBytes;
                          v1607 = v1325;
                        }
                        if ( v1324 >= 0 )
                        {
                          v1326 = v1325;
                          v1327 = GetProcessHeap();
                          v1328 = HeapAlloc(v1327, 8u, v1326);
                          if ( v1328 )
                          {
                            *v1328 = *(_DWORD *)v1323;
                            v1528 = v1328;
                            v1324 = RtlULongLongAdd((unsigned __int64)v1328, 4LL, &v1528);
                            if ( v1324 >= 0 )
                            {
                              memcpy_0(v1528, v1323[1], *(unsigned int *)v1323);
                              v1324 = RtlULongLongAdd((unsigned __int64)v1528, *(unsigned int *)v1323, &v1528);
                              if ( v1324 >= 0 )
                              {
                                v1329 = v1528;
                                *(_DWORD *)v1528 = *((_DWORD *)v1323 + 4);
                                v1324 = RtlULongLongAdd((unsigned __int64)v1329, 4LL, &v1528);
                                if ( v1324 >= 0 )
                                {
                                  memcpy_0(v1528, v1323[3], *((unsigned int *)v1323 + 4));
                                  v1324 = RtlULongLongAdd((unsigned __int64)v1528, *((unsigned int *)v1323 + 4), &v1528);
                                  if ( v1324 >= 0 )
                                  {
                                    v1330 = v1528;
                                    *(_DWORD *)v1528 = *((_DWORD *)v1323 + 8);
                                    v1324 = RtlULongLongAdd((unsigned __int64)v1330, 4LL, &v1528);
                                    if ( v1324 >= 0 )
                                    {
                                      memcpy_0(v1528, v1323[5], *((unsigned int *)v1323 + 8));
                                      v1324 = RtlULongLongAdd(
                                                (unsigned __int64)v1528,
                                                *((unsigned int *)v1323 + 8),
                                                &v1528);
                                      if ( v1324 >= 0 )
                                      {
                                        v1527 = (SIZE_T)v1328;
                                        v1328 = 0LL;
                                        LODWORD(v1524) = v1607;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v1328 )
                            {
                              v1331 = GetProcessHeap();
                              HeapFree(v1331, 0, v1328);
                            }
                          }
                          else
                          {
                            v1324 = -1073741801;
                          }
                        }
                        v1242 = v1324 | 0x10000000;
                        if ( v1242 < 0 )
                          goto LABEL_1840;
                        v1763 = 0LL;
                        v1652 = 0;
                        v1332 = 0;
                        v1764 = 0LL;
                        v1653 = 0;
                        v1585 = 8;
                        v1333 = RtlUIntAdd(8u, (int)v1525, &v1585);
                        v1242 = v1333 | 0x10000000;
                        if ( v1333 >= 0 )
                        {
                          v1335 = (v1585 + 7) & 0xFFFFFFF8;
                          if ( v1335 >= v1585 )
                          {
                            v1629 = (v1585 + 7) & 0xFFFFFFF8;
                            v1336 = RtlUIntAdd(v1335, v1334, &v1629);
                            v1337 = v1630;
                            v1242 = v1336;
                            if ( v1336 >= 0 )
                              v1337 = v1629;
                            v1630 = v1337;
                          }
                          else
                          {
                            v1242 = -1073741675;
                          }
                          if ( v1242 < 0 )
                            goto LABEL_1840;
                          if ( !v1555 || (unsigned int)v1554 <= 1 )
                            goto LABEL_1808;
                          v1338 = (unsigned int *)v1555;
                          ii = v1555;
                          while ( 1 )
                          {
                            v1339 = *v1338;
                            v1242 = RtlULongLongAdd((unsigned __int64)v1338, 4LL, &ii);
                            if ( v1242 < 0 )
                              break;
                            v1242 = RtlULongLongAdd((unsigned __int64)ii, v1339, &ii);
                            if ( v1242 < 0 )
                              break;
                            v1338 = (unsigned int *)ii;
                            if ( v1340 != -1 )
                            {
                              v1242 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                              if ( v1242 >= 0 )
                              {
                                v1342 = ii;
                                v1652 = v1341;
                                if ( !v1341 )
                                  v1342 = 0LL;
                                v1763 = v1342;
                              }
                              break;
                            }
                          }
                          if ( v1242 < 0 )
                            goto LABEL_1840;
                          if ( (unsigned int)v1554 > 2 )
                          {
                            v1343 = (unsigned int *)v1555;
                            ii = v1555;
                            while ( 1 )
                            {
                              v1344 = *v1343;
                              v1242 = RtlULongLongAdd((unsigned __int64)v1343, 4LL, &ii);
                              if ( v1242 < 0 )
                                break;
                              v1242 = RtlULongLongAdd((unsigned __int64)ii, v1344, &ii);
                              if ( v1242 < 0 )
                                break;
                              v1343 = (unsigned int *)ii;
                              if ( (unsigned int)(v1346 + 1) >= 2 )
                              {
                                v1242 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                                if ( v1242 >= 0 )
                                {
                                  v1348 = ii;
                                  v1332 = v1347;
                                  v1653 = v1347;
                                  if ( !v1347 )
                                    v1348 = 0LL;
                                  v1764 = v1348;
                                }
                                break;
                              }
                            }
                            if ( v1242 < 0 )
                              goto LABEL_1840;
                            LODWORD(dwBytes) = 4;
                            v1242 = RtlUIntAdd(4u, v1345, &dwBytes);
                            if ( v1242 < 0
                              || (v1242 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1242 < 0)
                              || (v1242 = RtlUIntAdd(dwBytes, v1349, &dwBytes), v1242 < 0)
                              || (v1242 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1242 < 0) )
                            {
                              v1350 = v1631;
                            }
                            else
                            {
                              v1242 = RtlUIntAdd(dwBytes, v1332, &dwBytes);
                              v1350 = v1631;
                              if ( v1242 >= 0 )
                                v1350 = dwBytes;
                              v1631 = v1350;
                            }
                            if ( v1242 < 0 )
                              goto LABEL_1840;
                            if ( v1350 > 0x400000 )
                            {
                              v1242 = -2147418113;
LABEL_1840:
                              v1232 = 0LL;
LABEL_1841:
                              v1351 = mm;
                              if ( mm )
                              {
                                v1352 = GetProcessHeap();
                                HeapFree(v1352, 0, v1351);
                              }
                              v1353 = v1638;
                              if ( v1638 )
                              {
                                v1354 = (void *)*((_QWORD *)v1638 + 1);
                                if ( v1354 )
                                {
                                  v1355 = GetProcessHeap();
                                  HeapFree(v1355, 0, v1354);
                                  v1353[1] = 0LL;
                                }
                                v1356 = (void *)v1353[3];
                                if ( v1356 )
                                {
                                  v1357 = GetProcessHeap();
                                  HeapFree(v1357, 0, v1356);
                                  v1353[3] = 0LL;
                                }
                                v1358 = (void *)v1353[5];
                                if ( v1358 )
                                {
                                  v1359 = GetProcessHeap();
                                  HeapFree(v1359, 0, v1358);
                                  v1353[5] = 0LL;
                                }
                                v1360 = GetProcessHeap();
                                HeapFree(v1360, 0, v1353);
                                v1638 = 0LL;
                              }
                              v1361 = (void *)v1527;
                              if ( v1527 )
                              {
                                v1362 = GetProcessHeap();
                                HeapFree(v1362, 0, v1361);
                              }
                              v1363 = (void *)v1560;
                              if ( v1560 )
                              {
                                v1364 = GetProcessHeap();
                                HeapFree(v1364, 0, v1363);
                              }
                              if ( v1232 )
                              {
                                v1365 = (void *)v1232[1];
                                if ( v1365 )
                                {
                                  v1366 = GetProcessHeap();
                                  HeapFree(v1366, 0, v1365);
                                  v1232[1] = 0LL;
                                }
                                v1367 = (void *)v1232[3];
                                if ( v1367 )
                                {
                                  v1368 = GetProcessHeap();
                                  HeapFree(v1368, 0, v1367);
                                  v1232[3] = 0LL;
                                }
                                v1369 = (void *)v1232[5];
                                if ( v1369 )
                                {
                                  v1370 = GetProcessHeap();
                                  HeapFree(v1370, 0, v1369);
                                  v1232[5] = 0LL;
                                }
                                v1371 = GetProcessHeap();
                                HeapFree(v1371, 0, v1232);
                              }
                              v1372 = v1552;
                              if ( v1552 )
                              {
                                v1373 = GetProcessHeap();
                                HeapFree(v1373, 0, v1372);
                              }
                              if ( v1242 >= 0 )
                              {
                                if ( (_DWORD)v1619 )
                                {
                                  v1374 = (unsigned int *)v1620;
                                  if ( v1620 )
                                  {
                                    v1532 = (size_t)v1620;
                                    if ( (int)RtlULongLongAdd((unsigned __int64)v1620, 4LL, &v1532) >= 0 )
                                    {
                                      v1378 = (int *)v1532;
                                      v1770 = v1376;
                                      if ( !v1376 )
                                        v1378 = 0LL;
                                      v1789 = v1378;
                                      if ( v1376 == (_DWORD)v1377 )
                                      {
                                        v1590 = *v1378;
                                        if ( v1590 >= 0 && v1375 > 1 )
                                        {
                                          for ( ii = v1374;
                                                (int)RtlULongLongAdd((unsigned __int64)v1374, v1377, &ii) >= 0
                                             && (int)RtlULongLongAdd((unsigned __int64)ii, *v1374, &ii) >= 0;
                                                v1374 = (unsigned int *)ii )
                                          {
                                            if ( v1379 != -1 )
                                            {
                                              if ( (int)RtlULongLongAdd((unsigned __int64)ii, v1377, &ii) >= 0 )
                                              {
                                                v1508 = ii;
                                                v1706 = v1507;
                                                if ( !v1507 )
                                                  v1508 = 0LL;
                                                v1784 = v1508;
                                                if ( v1507 == 8 )
                                                  v1790 = *v1508;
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
                              v784 = v1523;
                              v785 = v1521;
                              goto LABEL_2060;
                            }
                            v1563 = v1350;
                          }
                          else
                          {
LABEL_1808:
                            v1242 = -1073741811;
                          }
                        }
                        if ( v1242 < 0 )
                          goto LABEL_1840;
                        v1380 = v1563;
                        v1381 = GetProcessHeap();
                        v1382 = (unsigned int *)HeapAlloc(v1381, 8u, v1380);
                        if ( v1382 )
                        {
                          v1231 = v1382;
                          v1560 = (size_t)v1382;
                          v1242 = 0x10000000;
                        }
                        else
                        {
                          v1242 = -805306345;
                        }
                        if ( v1242 < 0 )
                          goto LABEL_1840;
                        if ( !v1527 || !v1231 )
                        {
                          v1242 = -2147024809;
                          goto LABEL_1840;
                        }
                        v1771[0] = v1527;
                        v1772 = v1524;
                        v1773 = v1563;
                        v1771[1] = v1231;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1765)
                          && (v1385 = GetProcAddress(v1765, "NtQuerySystemInformation")) != 0LL )
                        {
                          v1386 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1385)(134LL, v1771);
                          v1384 = v1563;
                          v1242 = v1386 | 0x10000000;
                          if ( v1386 >= 0 )
                            v1384 = v1773;
                          v1563 = v1384;
                        }
                        else
                        {
                          v1383 = GetLastError();
                          v1242 = v1383;
                          if ( v1383 > 0 )
                            v1242 = (unsigned __int16)v1383 | 0x80070000;
                          if ( v1242 >= 0 )
                            v1242 = -2147467259;
                          v1384 = v1563;
                        }
                        if ( v1242 == -805306333 )
                        {
                          v1242 = -2147024774;
                          goto LABEL_1840;
                        }
                        if ( v1242 < 0 )
                          goto LABEL_1840;
                        v1532 = 0LL;
                        if ( v1384 >= 4 )
                        {
                          v1389 = *v1231;
                          LODWORD(v1525) = *v1231;
                          v1390 = -1LL;
                          if ( v1231 + 1 >= v1231 )
                            v1390 = (unsigned __int64)(v1231 + 1);
                          v1387 = v1231 + 1 < v1231 ? 0xC0000095 : 0;
                          if ( v1231 + 1 < v1231 )
                            goto LABEL_1903;
                          if ( v1384 - 4 >= v1389 )
                          {
                            v1391 = -1LL;
                            v1558 = v1389;
                            v1392 = v1390 + v1389;
                            if ( v1392 >= v1390 )
                              v1391 = v1390 + v1389;
                            v1387 = v1392 < v1390 ? 0xC0000095 : 0;
                            if ( v1392 < v1390 )
                              goto LABEL_1903;
                            v1393 = -1;
                            if ( v1389 + 4 >= 4 )
                              v1393 = v1389 + 4;
                            v1387 = v1389 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                            if ( v1389 + 4 < 4 )
                              goto LABEL_1903;
                            if ( v1384 - v1393 >= 4 )
                            {
                              v1394 = *(_DWORD *)v1391;
                              LODWORD(v1524) = *(_DWORD *)v1391;
                              v1395 = -1LL;
                              if ( v1391 + 4 >= v1391 )
                                v1395 = v1391 + 4;
                              v1387 = v1391 + 4 < v1391 ? 0xC0000095 : 0;
                              if ( v1391 + 4 < v1391 )
                                goto LABEL_1903;
                              v1396 = v1393 + 4;
                              v1397 = -1;
                              if ( v1393 + 4 >= v1393 )
                                v1397 = v1393 + 4;
                              v1387 = v1396 < v1393 ? 0xC0000095 : 0;
                              if ( v1396 < v1393 )
                                goto LABEL_1903;
                              if ( v1384 - v1397 >= v1394 )
                              {
                                v1398 = -1LL;
                                v1566 = v1394;
                                v1399 = v1395 + v1394;
                                if ( v1399 >= v1395 )
                                  v1398 = v1395 + v1394;
                                v1387 = v1399 < v1395 ? 0xC0000095 : 0;
                                if ( v1399 < v1395 )
                                  goto LABEL_1903;
                                v1400 = v1394 + v1397;
                                v1401 = -1;
                                if ( v1394 + v1397 >= v1397 )
                                  v1401 = v1394 + v1397;
                                v1387 = v1400 < v1397 ? 0xC0000095 : 0;
                                if ( v1400 < v1397 )
                                  goto LABEL_1903;
                                if ( v1384 - v1401 >= 4 )
                                {
                                  v1402 = *(unsigned int *)v1398;
                                  v1403 = -1LL;
                                  if ( v1398 + 4 >= v1398 )
                                    v1403 = v1398 + 4;
                                  ii = (void *)v1403;
                                  v1387 = v1398 + 4 < v1398 ? 0xC0000095 : 0;
                                  if ( v1398 + 4 < v1398 )
                                    goto LABEL_1903;
                                  v1404 = v1401 + 4;
                                  v1405 = -1;
                                  if ( v1401 + 4 >= v1401 )
                                    v1405 = v1401 + 4;
                                  v1387 = v1404 < v1401 ? 0xC0000095 : 0;
                                  if ( v1404 < v1401 )
                                    goto LABEL_1903;
                                  if ( v1384 - v1405 >= (unsigned int)v1402 )
                                  {
                                    v1406 = v1405 + v1402;
                                    v1407 = -1;
                                    if ( v1405 + (unsigned int)v1402 >= v1405 )
                                      v1407 = v1405 + v1402;
                                    v1387 = v1406 < v1405 ? 0xC0000095 : 0;
                                    if ( v1406 < v1405 )
                                      goto LABEL_1903;
                                    if ( v1384 == v1407 && v1389 + v1394 + (_DWORD)v1402 + 12LL == v1384 )
                                    {
                                      v1408 = GetProcessHeap();
                                      v1409 = HeapAlloc(v1408, 8u, 0x30uLL);
                                      v1410 = (size_t)v1409;
                                      if ( !v1409 )
                                      {
                                        v1387 = -1073741801;
LABEL_1968:
                                        v1232 = 0LL;
                                        if ( v1387 >= 0 )
                                          v1232 = (_QWORD *)v1532;
                                        v1582 = (size_t)v1232;
                                        v1427 = 0LL;
                                        if ( v1387 < 0 )
                                          v1427 = (_QWORD *)v1532;
                                        if ( v1427 )
                                        {
                                          v1428 = (void *)v1427[1];
                                          if ( v1428 )
                                          {
                                            v1429 = GetProcessHeap();
                                            HeapFree(v1429, 0, v1428);
                                            v1427[1] = 0LL;
                                          }
                                          v1430 = (void *)v1427[3];
                                          if ( v1430 )
                                          {
                                            v1431 = GetProcessHeap();
                                            HeapFree(v1431, 0, v1430);
                                            v1427[3] = 0LL;
                                          }
                                          v1432 = (void *)v1427[5];
                                          if ( v1432 )
                                          {
                                            v1433 = GetProcessHeap();
                                            HeapFree(v1433, 0, v1432);
                                            v1427[5] = 0LL;
                                          }
                                          v1434 = GetProcessHeap();
                                          HeapFree(v1434, 0, v1427);
                                        }
LABEL_1904:
                                        v1242 = v1387 | 0x10000000;
                                        if ( v1242 < 0 )
                                          goto LABEL_1841;
                                        v1611 = 0LL;
                                        v1388 = 0;
                                        v1688 = 0LL;
                                        if ( !v1232
                                          || (v1435 = (unsigned __int8 *)v1232[1], (ii = v1435) == 0LL)
                                          || (v1436 = *(_DWORD *)v1232) == 0 )
                                        {
                                          v1242 = -805306355;
                                          goto LABEL_2018;
                                        }
                                        LODWORD(v1525) = 0;
                                        v1437 = v1436 - 8LL;
                                        v1566 = v1437;
                                        v1438 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1437);
                                        v1532 = (size_t)v1438;
                                        v1440 = v1438;
                                        if ( v1438 )
                                        {
                                          v1546 = 0;
                                          LOBYTE(v1439) = 0;
                                          v1441 = v1435;
                                          LOBYTE(v1526) = 0;
                                          v1442 = v1438;
                                          v1443 = 0;
                                          v1444 = 0;
                                          v1445 = v1437 & 7;
                                          if ( (v1437 & 7) != 0 )
                                          {
                                            v1584 = 0;
                                            v1538 = -1;
                                            v1446 = 0;
                                            LODWORD(v1439) = 56;
                                            do
                                            {
                                              v1447 = *v1441;
                                              if ( v1444 >= 4 )
                                                v1446 |= v1447 << v1439;
                                              else
                                                v1443 |= v1447 << (v1439 - 32);
                                              ++v1444;
                                              v1439 = (unsigned int)(v1439 - 8);
                                              ++v1441;
                                            }
                                            while ( v1444 < v1445 );
                                            v1584 = v1446;
                                            LOBYTE(v1439) = 0;
                                            v1388 = v1443 ^ 0x92F65A5;
                                            v1448 = v1584 ^ 0x699A899C;
                                            v1546 = v1443 ^ 0x92F65A5;
                                            v1449 = 0;
                                            v1538 = v1584 ^ 0x699A899C;
                                            if ( (v1437 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v1449 >= 4 )
                                                {
                                                  v1448 = __ROL4__(v1448, 8);
                                                  *(_BYTE *)v1442 = v1448;
                                                }
                                                else
                                                {
                                                  v1388 = __ROL4__(v1388, 8);
                                                  *(_BYTE *)v1442 = v1388;
                                                }
                                                ++v1449;
                                                v1442 = (DirectUI *)((char *)v1442 + 1);
                                              }
                                              while ( v1449 < v1445 );
                                              v1388 = v1546;
                                              v1448 = v1538;
                                            }
                                            v1450 = v1445 - 4;
                                            if ( v1445 - 4 <= 0 )
                                            {
                                              v1538 = 0;
                                              v1444 = 0;
                                              if ( v1450 < 0 )
                                              {
                                                v1388 = v1388 >> (-8 * v1450) << (-8 * v1450);
                                                v1546 = v1388;
                                              }
                                            }
                                            else
                                            {
                                              v1444 = v1448 >> (8 * (4 - v1450)) << (8 * (4 - v1450));
                                              v1538 = v1444;
                                            }
                                          }
                                          else
                                          {
                                            v1538 = 0;
                                          }
                                          v1451 = v1437 >> 3;
                                          if ( v1437 >> 3 )
                                          {
                                            v1452 = v1584;
                                            v1453 = (char *)v1442 + 7;
                                            v1454 = v1441 + 2;
                                            v1455 = v1451;
                                            do
                                            {
                                              v1456 = *(v1454 - 1) | (*(v1454 - 2) << 8);
                                              v1457 = v1454[2] << 8;
                                              v1458 = *v1454;
                                              v1454 += 8;
                                              v1459 = *(v1454 - 7) | ((v1458 | (v1456 << 8)) << 8);
                                              v1460 = v1459 ^ v1388;
                                              v1461 = *(v1454 - 3) | ((*(v1454 - 4) | ((*(v1454 - 5) | v1457) << 8)) << 8);
                                              v1462 = v1444 ^ v1461 ^ v1460 ^ 0xAC987321;
                                              v1463 = (__ROL4__(v1462, 10) + 4991 * __ROL4__(v1462 + 1419157410, 5)) ^ v1460;
                                              v1464 = (43881 * __ROR4__(v1463 + 133239679, 9) - __ROL4__(v1463, 2)) ^ v1462;
                                              v1465 = (24670 * v1464 - (v1464 >> 13) - 123127970) ^ v1463;
                                              v1466 = (2033 * __ROL4__(v1465 ^ 0xAB69, 6) - __ROL4__(v1465, 2)) ^ v1464;
                                              v1467 = (133239679 - (v1466 ^ 0xAB69605E)) ^ v1465;
                                              v1468 = (43881 * (v1467 ^ 0x137F)) ^ __ROR4__(v1467, 6) ^ v1466;
                                              v1469 = (__ROL4__(v1468, 2) + 24670 * __ROR4__(v1468 + 133239679, 15)) ^ v1467;
                                              v1470 = (2033 * __ROR4__(v1469 + 1419157410, 14) - __ROL4__(v1469, 8)) ^ v1468;
                                              v1471 = __ROR4__(v1470, 10) ^ (4991 * __ROR4__(v1470 ^ 0xAB69605E, 12)) ^ v1469;
                                              v1472 = (v1471 >> 10) ^ (43881 * (v1471 ^ 0x7F1)) ^ v1470;
                                              v1473 = (2033 * (__ROR4__(~v1472, 5) + 24670)) ^ v1471;
                                              v1474 = v1472 ^ (v1473 - 2033) ^ 0xAB69605E;
                                              v1475 = ((v1474 >> 2)
                                                     + 4991 * __ROL4__(v1472 ^ (v1473 - 2033) ^ 0xAB6967AF, 2)) ^ v1473;
                                              v1476 = (__ROL4__(v1475, 7) + 43881 * __ROR4__(v1475 - 133239679, 6)) ^ v1474;
                                              v1477 = (24670 * (v1476 ^ 0x137F) + __ROR4__(v1476, 9)) ^ v1475;
                                              v1478 = (__ROL4__(v1477, 7) + 2033 * __ROL4__(v1477 ^ 0xAB69, 5)) ^ v1476;
                                              v1479 = v1478 ^ v1477 ^ 0xAC987321;
                                              v1480 = (4991 * (__ROR4__(v1479, 3) - 43881)) ^ v1478;
                                              v1481 = (24670 * __ROR4__(v1480 - 133239679, 1) - __ROR4__(v1480, 6)) ^ v1479;
                                              v1482 = (__ROL4__(v1481, 14) + 2033 * __ROL4__(v1481 - 1419157410, 3)) ^ v1480;
                                              v1483 = (4991 * __ROL4__(v1482 - 1419157410, 15) - __ROR4__(v1482, 14)) ^ v1481;
                                              v1484 = (v1483 >> 3) ^ (43881 * (v1483 ^ 0x605E)) ^ v1482;
                                              v1538 = v1452 ^ v1484;
                                              v1452 = v1461;
                                              v1485 = v1443 ^ __ROL4__(v1484, 2) ^ (24670
                                                                                  * __ROL4__(v1484 ^ 0x7F1137F, 4));
                                              v1443 = v1459;
                                              v1546 = v1485 ^ v1483;
                                              *(v1453 - 4) = v1485 ^ v1483;
                                              v1546 = __ROR4__(v1546, 8);
                                              *v1453 = v1538;
                                              v1453 += 8;
                                              v1538 = __ROR4__(v1538, 8);
                                              *(v1453 - 13) = v1546;
                                              v1546 = __ROR4__(v1546, 8);
                                              *(v1453 - 9) = v1538;
                                              v1538 = __ROR4__(v1538, 8);
                                              *(v1453 - 14) = v1546;
                                              v1546 = __ROR4__(v1546, 8);
                                              *(v1453 - 10) = v1538;
                                              v1538 = __ROR4__(v1538, 8);
                                              *(v1453 - 15) = v1546;
                                              *(v1453 - 11) = v1538;
                                              v1388 = __ROR4__(v1546, 8);
                                              v1444 = __ROR4__(v1538, 8);
                                              v1546 = v1388;
                                              v1538 = v1444;
                                              --v1455;
                                            }
                                            while ( v1455 );
                                            v1439 = (unsigned __int8)v1526;
                                            v2 = 0;
                                            v1440 = (DirectUI *)v1532;
                                            v1437 = v1566;
                                            v1435 = (unsigned __int8 *)ii;
                                          }
                                          for ( jj = 0LL; jj < v1437; ++jj )
                                            LOBYTE(v1439) = *((_BYTE *)v1440 + jj) ^ v1439;
                                          if ( (unsigned __int8)v1439 == *(_QWORD *)&v1435[v1437] )
                                          {
                                            v1488 = (int)v1525;
                                            v1487 = v1440;
                                            v1611 = v1440;
                                            v1440 = 0LL;
                                            v1688 = v1437;
                                          }
                                          else
                                          {
                                            v1487 = v1611;
                                            v1488 = -1073425151;
                                          }
                                          if ( v1440 )
                                          {
                                            DirectUI::HFree(v1440, (void *)v1439);
                                            v1487 = v1611;
                                          }
                                          if ( v1488 >= 0 )
                                          {
                                            v1242 = 0x10000000;
                                            v1552 = v1487;
                                            v1487 = 0LL;
                                            v1574 = v1688;
                                            v1611 = 0LL;
LABEL_2015:
                                            if ( v1487 )
                                            {
                                              v1489 = GetProcessHeap();
                                              HeapFree(v1489, 0, v1487);
                                              v1611 = 0LL;
                                            }
                                            v1232 = (_QWORD *)v1582;
LABEL_2018:
                                            if ( v1242 < 0 )
                                              goto LABEL_1841;
                                            LODWORD(dwBytes) = 0;
                                            ii = v1552;
                                            if ( v1574 >= 4 )
                                            {
                                              LODWORD(v1524) = *(_DWORD *)v1552;
                                              v1491 = RtlULongLongAdd((unsigned __int64)v1552, 4LL, &ii);
                                              if ( v1491 < 0 )
                                                goto LABEL_2052;
                                              v1491 = RtlUIntAdd(0, v1490, &dwBytes);
                                              if ( v1491 < 0 )
                                                goto LABEL_2052;
                                              if ( v1574 - (unsigned int)dwBytes >= v1493 )
                                              {
                                                v1494 = *(unsigned int *)ii;
                                                v1491 = RtlULongLongAdd((unsigned __int64)ii, v1492, &ii);
                                                if ( v1491 < 0 )
                                                  goto LABEL_2052;
                                                v1491 = RtlUIntAdd(dwBytes, v1495, &dwBytes);
                                                if ( v1491 < 0 )
                                                  goto LABEL_2052;
                                                if ( v1574 - (unsigned int)dwBytes >= (unsigned int)v1494 )
                                                {
                                                  v1491 = RtlUIntAdd(dwBytes, v1494, &dwBytes);
                                                  if ( v1491 < 0 )
                                                    goto LABEL_2052;
                                                  v1497 = ii;
                                                  if ( (unsigned __int64)v1574 + v1496 >= (unsigned __int64)ii + v1494
                                                    && v1496 + v1574 - v1494 - (unsigned __int64)ii < 8 )
                                                  {
                                                    v1531 = 0;
                                                    v1498 = 0LL;
                                                    v1491 = 0;
                                                    if ( !ii )
                                                      goto LABEL_2041;
                                                    v1491 = RtlULongLongAdd(
                                                              (unsigned __int64)ii,
                                                              (unsigned int)v1494,
                                                              &v1558);
                                                    if ( v1491 < 0 )
                                                      goto LABEL_2049;
                                                    v1500 = v1558;
                                                    if ( (unsigned __int64)v1497 < v1558 )
                                                    {
                                                      do
                                                      {
                                                        v1491 = RtlULongLongAdd(v1499, 4LL, &v1558);
                                                        if ( v1491 < 0 )
                                                          goto LABEL_2049;
                                                        if ( v1558 > v1502 )
                                                          goto LABEL_2044;
                                                        v1503 = RtlUIntAdd(4u, *v1501, &v1525);
                                                        v1491 = v1503;
                                                        if ( v1503 >= 0 )
                                                          v1505 = (unsigned int)v1525;
                                                        v1654 = v1505;
                                                        if ( v1503 < 0 )
                                                          goto LABEL_2049;
                                                        v1491 = RtlULongLongAdd(v1504, v1505, &v1532);
                                                        if ( v1491 < 0 )
                                                          goto LABEL_2049;
                                                        v1499 = v1532;
                                                        if ( v1532 > v1500 )
                                                          goto LABEL_2044;
                                                        ++v1531;
                                                      }
                                                      while ( v1532 < v1500 );
                                                    }
                                                    if ( v1499 == v1500 )
                                                    {
LABEL_2041:
                                                      if ( (_DWORD)v1494 )
                                                      {
                                                        v1506 = GetProcessHeap();
                                                        v1498 = HeapAlloc(v1506, 8u, v1494);
                                                        if ( !v1498 )
                                                        {
                                                          v1491 = -1073741801;
                                                          goto LABEL_2049;
                                                        }
                                                        v1491 = 0;
                                                      }
                                                      if ( v1497 )
                                                        memcpy_0(v1498, v1497, v1494);
                                                      v1619 = __PAIR64__(v1494, v1531);
                                                      v1620 = v1498;
LABEL_2049:
                                                      if ( v1491 < 0 || (_DWORD)v1524 == (_DWORD)v1619 )
                                                        goto LABEL_2052;
                                                      goto LABEL_2051;
                                                    }
LABEL_2044:
                                                    v1491 = -1073741811;
LABEL_2052:
                                                    v1232 = (_QWORD *)v1582;
                                                    v1242 = v1491 | 0x10000000;
                                                    goto LABEL_1841;
                                                  }
                                                }
                                              }
                                            }
LABEL_2051:
                                            v1491 = -1073741762;
                                            goto LABEL_2052;
                                          }
                                        }
                                        else
                                        {
                                          v1487 = v1611;
                                        }
                                        v1242 = -805306367;
                                        goto LABEL_2015;
                                      }
                                      if ( v1390 )
                                      {
                                        *(_DWORD *)v1409 = (_DWORD)v1525;
                                        v1411 = GetProcessHeap();
                                        v1412 = v1558;
                                        v1413 = HeapAlloc(v1411, 8u, v1558);
                                        if ( !v1413 )
                                        {
LABEL_1948:
                                          v1387 = -1073741801;
                                          goto LABEL_1960;
                                        }
                                        *(_QWORD *)(v1410 + 8) = v1413;
                                        memcpy_0(v1413, (const void *)v1390, v1412);
                                      }
                                      else
                                      {
                                        *(_DWORD *)v1409 = 0;
                                        v1409[1] = 0LL;
                                      }
                                      if ( v1395 )
                                      {
                                        *(_DWORD *)(v1410 + 16) = v1524;
                                        v1414 = GetProcessHeap();
                                        v1415 = v1566;
                                        v1416 = HeapAlloc(v1414, 8u, v1566);
                                        if ( !v1416 )
                                          goto LABEL_1948;
                                        *(_QWORD *)(v1410 + 24) = v1416;
                                        memcpy_0(v1416, (const void *)v1395, v1415);
                                      }
                                      else
                                      {
                                        *(_DWORD *)(v1410 + 16) = 0;
                                        *(_QWORD *)(v1410 + 24) = 0LL;
                                      }
                                      v1417 = ii;
                                      if ( ii )
                                      {
                                        *(_DWORD *)(v1410 + 32) = v1402;
                                        v1418 = GetProcessHeap();
                                        v1419 = HeapAlloc(v1418, 8u, v1402);
                                        if ( !v1419 )
                                          goto LABEL_1948;
                                        *(_QWORD *)(v1410 + 40) = v1419;
                                        memcpy_0(v1419, v1417, v1402);
                                      }
                                      else
                                      {
                                        *(_DWORD *)(v1410 + 32) = 0;
                                        *(_QWORD *)(v1410 + 40) = 0LL;
                                      }
                                      v1532 = v1410;
                                      v1387 = 0;
                                      v1410 = 0LL;
LABEL_1960:
                                      if ( v1410 )
                                      {
                                        v1420 = *(void **)(v1410 + 8);
                                        if ( v1420 )
                                        {
                                          v1421 = GetProcessHeap();
                                          HeapFree(v1421, 0, v1420);
                                          *(_QWORD *)(v1410 + 8) = 0LL;
                                        }
                                        v1422 = *(void **)(v1410 + 24);
                                        if ( v1422 )
                                        {
                                          v1423 = GetProcessHeap();
                                          HeapFree(v1423, 0, v1422);
                                          *(_QWORD *)(v1410 + 24) = 0LL;
                                        }
                                        v1424 = *(void **)(v1410 + 40);
                                        if ( v1424 )
                                        {
                                          v1425 = GetProcessHeap();
                                          HeapFree(v1425, 0, v1424);
                                          *(_QWORD *)(v1410 + 40) = 0LL;
                                        }
                                        v1426 = GetProcessHeap();
                                        HeapFree(v1426, 0, (LPVOID)v1410);
                                      }
                                      goto LABEL_1968;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v1387 = -1073741762;
LABEL_1903:
                        v1232 = 0LL;
                        goto LABEL_1904;
                      }
                    }
                  }
LABEL_1701:
                  v784 = v788;
                  v785 = v792;
                  goto LABEL_2060;
                }
                if ( v1581 )
                {
                  v1532 = (size_t)v1581;
                  v10 = RtlULongLongAdd((unsigned __int64)v1581, 4LL, &v1532);
                  if ( v10 < 0 )
                  {
                    v1175 = v1686;
                    v1176 = v1747;
                  }
                  else
                  {
                    v1176 = (int *)v1532;
                    v1686 = v1175;
                    if ( !v1175 )
                      v1176 = 0LL;
                    v1747 = v1176;
                  }
                  if ( v10 < 0 )
                    goto LABEL_1578;
                  if ( v1175 != v1174 )
                    goto LABEL_1588;
                  v1583 = *v1176;
                }
                else
                {
                  v10 = -1073741811;
                }
                if ( v10 < 0 )
                  goto LABEL_1578;
                v1177 = v1583;
                if ( v1583 == -805306333 )
                  v1177 = -2147024774;
                v1583 = v1177;
                if ( v1177 != -2147024774 )
                {
                  v10 = v1177;
                  if ( v1177 < 0 )
                    goto LABEL_1578;
                }
                if ( (_DWORD)v1580 != 6 )
                  goto LABEL_1577;
                if ( v1581 )
                {
                  v1178 = v1581;
                  ii = v1581;
                  do
                  {
                    v10 = RtlULongLongAdd((unsigned __int64)v1178, 4LL, &ii);
                    if ( v10 < 0 )
                      goto LABEL_1606;
                    v10 = RtlULongLongAdd((unsigned __int64)ii, v1179, &ii);
                    if ( v10 < 0 )
                      goto LABEL_1606;
                    v1178 = ii;
                  }
                  while ( v1180 == -1 );
                  v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                  if ( v10 < 0 )
                  {
LABEL_1606:
                    v1181 = v1640;
                    v1182 = v1748;
                    goto LABEL_1607;
                  }
                  v1182 = ii;
                  v1640 = v1181;
                  if ( !v1181 )
                    v1182 = 0LL;
                  v1748 = v1182;
LABEL_1607:
                  if ( v10 < 0 )
                    goto LABEL_1578;
                  if ( v1181 != 8 )
                    goto LABEL_1588;
                  v1753 = *v1182;
                }
                else
                {
                  v10 = -1073741811;
                }
                if ( v10 < 0 )
                  goto LABEL_1578;
                if ( v1581 )
                {
                  v1183 = v1581;
                  ii = v1581;
                  do
                  {
                    v10 = RtlULongLongAdd((unsigned __int64)v1183, 4LL, &ii);
                    if ( v10 < 0 )
                      goto LABEL_1621;
                    v10 = RtlULongLongAdd((unsigned __int64)ii, v1184, &ii);
                    if ( v10 < 0 )
                      goto LABEL_1621;
                    v1183 = ii;
                  }
                  while ( (unsigned int)(v1185 + 1) < 2 );
                  v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                  if ( v10 < 0 )
                  {
LABEL_1621:
                    v1186 = v1641;
                    v1187 = v1749;
                    goto LABEL_1622;
                  }
                  v1187 = ii;
                  v1641 = v1186;
                  if ( !v1186 )
                    v1187 = 0LL;
                  v1749 = v1187;
LABEL_1622:
                  if ( v10 < 0 )
                    goto LABEL_1578;
                  if ( v1186 != 4 )
                    goto LABEL_1588;
                  v1646 = *v1187;
                }
                else
                {
                  v10 = -1073741811;
                }
                if ( v10 < 0 )
                  goto LABEL_1578;
                if ( !v1581 )
                {
                  v10 = -1073741811;
                  goto LABEL_1578;
                }
                v1188 = v1581;
                ii = v1581;
                do
                {
                  v10 = RtlULongLongAdd((unsigned __int64)v1188, 4LL, &ii);
                  if ( v10 < 0 )
                    goto LABEL_1636;
                  v10 = RtlULongLongAdd((unsigned __int64)ii, v1189, &ii);
                  if ( v10 < 0 )
                    goto LABEL_1636;
                  v1188 = ii;
                }
                while ( (unsigned int)(v1190 + 1) < 3 );
                v1191 = *(_DWORD *)ii;
                v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                if ( v10 < 0 )
                {
LABEL_1636:
                  v1191 = v1642;
                  v1192 = v1750;
                  goto LABEL_1637;
                }
                v1192 = ii;
                v1642 = v1191;
                if ( !v1191 )
                  v1192 = 0LL;
                v1750 = v1192;
LABEL_1637:
                if ( v10 < 0 )
                  goto LABEL_1578;
                v1193 = v1581;
                ii = v1581;
                do
                {
                  v10 = RtlULongLongAdd((unsigned __int64)v1193, 4LL, &ii);
                  if ( v10 < 0 )
                    goto LABEL_1646;
                  v10 = RtlULongLongAdd((unsigned __int64)ii, v1194, &ii);
                  if ( v10 < 0 )
                    goto LABEL_1646;
                  v1193 = ii;
                }
                while ( (unsigned int)(v1195 + 1) < 4 );
                v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                if ( v10 < 0 )
                {
LABEL_1646:
                  v1196 = v1643;
                  v1197 = v1751;
                  goto LABEL_1647;
                }
                v1197 = ii;
                v1643 = v1196;
                if ( !v1196 )
                  v1197 = 0LL;
                v1751 = v1197;
LABEL_1647:
                if ( v10 >= 0 )
                {
                  if ( v1196 != 4 )
                    goto LABEL_1588;
                  v1644 = *v1197;
                }
                if ( v10 < 0 )
                  goto LABEL_1578;
                v1198 = (unsigned int *)v1581;
                ii = v1581;
                do
                {
                  v1199 = *v1198;
                  v10 = RtlULongLongAdd((unsigned __int64)v1198, 4LL, &ii);
                  if ( v10 < 0 )
                    goto LABEL_1659;
                  v10 = RtlULongLongAdd((unsigned __int64)ii, v1199, &ii);
                  if ( v10 < 0 )
                    goto LABEL_1659;
                  v1198 = (unsigned int *)ii;
                }
                while ( (unsigned int)(v1202 + 1) < 5 );
                v10 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                if ( v10 < 0 )
                {
LABEL_1659:
                  v1203 = v1645;
                  v1204 = v1752;
                  goto LABEL_1660;
                }
                v1204 = ii;
                v1645 = v1203;
                if ( !v1203 )
                  v1204 = 0LL;
                v1752 = v1204;
LABEL_1660:
                if ( v10 < 0 )
                {
                  v1205 = v1627;
                  goto LABEL_1664;
                }
                if ( v1203 == 4 )
                {
                  v1205 = *v1204;
                  v1627 = *v1204;
LABEL_1664:
                  if ( v10 < 0 )
                    goto LABEL_1578;
                  if ( v1699 == v1753 )
                  {
                    v1632 = v1646;
                    LODWORD(uBytes) = v1201;
                    v1569 = v1205;
                    if ( (_DWORD)v1525 )
                    {
                      if ( (unsigned int)v1525 < v1201 || (unsigned int)v1525 < v1191 )
                      {
                        v10 = -2147024774;
                        goto LABEL_1578;
                      }
                      memcpy_0((void *)pcchLength, v1192, v1191);
                      v1200 = v1583;
                    }
                    if ( v1200 )
                      v10 = v1200;
                    goto LABEL_1578;
                  }
                  goto LABEL_1577;
                }
LABEL_1588:
                v10 = -1073741789;
                goto LABEL_1578;
              }
              v1680 = 0;
              v1556 = 0LL;
              v1557 = 0LL;
              v32 = 0LL;
              v1633 = 0LL;
              v33 = 0LL;
              v1634 = 0LL;
              v1723 = &unk_1805EF7B0;
              v1690 = 160LL;
              v34 = GetProcessHeap();
              v35 = HeapAlloc(v34, 8u, 0xA0uLL);
              v36 = v35;
              if ( !v35 )
                goto LABEL_672;
              memcpy_0(v35, v1723, v1690);
              v37 = (unsigned int)v1690;
              v32 = v36;
              v1523 = v36;
              v1724 = &unk_1805EF7A0;
              v1691 = 8LL;
              v38 = GetProcessHeap();
              v39 = HeapAlloc(v38, 8u, 8uLL);
              v40 = v39;
              if ( !v39 )
              {
LABEL_672:
                v457 = v1557;
                v1556 = 0LL;
                if ( v1557 )
                {
                  v458 = GetProcessHeap();
                  HeapFree(v458, 0, v457);
                  v1557 = 0LL;
                }
                v459 = v1634;
                v1633 = 0LL;
                if ( v1634 )
                {
                  v460 = GetProcessHeap();
                  HeapFree(v460, 0, v459);
                  v1634 = 0LL;
                }
                if ( v32 )
                {
                  v461 = GetProcessHeap();
                  HeapFree(v461, 0, v32);
                }
                if ( v33 )
                {
                  v462 = GetProcessHeap();
                  HeapFree(v462, 0, v33);
                }
                goto LABEL_680;
              }
              memcpy_0(v39, v1724, v1691);
              v41 = v1691;
              v33 = v40;
              ii = v40;
              v1725 = __rdtsc();
              LODWORD(dwBytes) = 0;
              if ( (int)RtlUIntAdd(4u, 4, &v1525) < 0 )
                goto LABEL_671;
              v1595 = (int)v1525;
              if ( (int)RtlUIntAdd(0, (int)v1525, &dwBytes) < 0 )
                goto LABEL_671;
              if ( (int)RtlUIntAdd(v42, v37, &v1525) < 0 )
                goto LABEL_671;
              v1595 = (int)v1525;
              v43 = RtlUIntAdd(dwBytes, (int)v1525, &dwBytes);
              if ( (v45 | v43) < 0 )
                goto LABEL_671;
              if ( (int)RtlUIntAdd(v44, v41, &v1525) < 0 )
                goto LABEL_671;
              v1595 = (int)v1525;
              v46 = RtlUIntAdd(dwBytes, (int)v1525, &dwBytes);
              if ( (v48 | v46) < 0 )
                goto LABEL_671;
              if ( (int)RtlUIntAdd(v47, v47 + 4, &v1525) < 0 )
                goto LABEL_671;
              v1595 = (int)v1525;
              v49 = RtlUIntAdd(dwBytes, (int)v1525, &dwBytes);
              if ( (v50 | v49) < 0 )
                goto LABEL_671;
              HIDWORD(v1556) = dwBytes;
              v51 = dwBytes;
              v52 = GetProcessHeap();
              v53 = HeapAlloc(v52, 8u, v51);
              if ( !v53 )
                goto LABEL_671;
              v1557 = v53;
              LODWORD(v1556) = 0;
              v1669 = 4;
              if ( (int)RtlULongLongAdd((unsigned __int64)v53, 4LL, &v1559) < 0
                || v54 + 2 > (unsigned int *)((char *)v54 + HIDWORD(v1556)) )
              {
                goto LABEL_671;
              }
              v56 = v1559;
              *v54 = v55;
              *v56 = v1669;
              v57 = v1556 + 1;
              LODWORD(v1556) = v1556 + 1;
              if ( (_DWORD)v37 )
              {
                if ( !v1557 )
                {
                  if ( (int)RtlUIntAdd(v55, v37, &v1525) < 0 )
                    goto LABEL_671;
                  v1672 = (int)v1525;
                  if ( (int)RtlUIntAdd(HIDWORD(v1556), (int)v1525, (_DWORD *)&v1556 + 1) < 0 )
                    goto LABEL_671;
                  v57 = v1556 + 1;
                  LODWORD(v1556) = v1556 + 1;
                  goto LABEL_653;
                }
                v441 = (int *)v1557;
                v1552 = v1557;
                if ( v57 )
                {
                  while ( (int)RtlUIntAdd(4u, *v441, &v1525) >= 0 )
                  {
                    v1672 = (int)v1525;
                    if ( (int)RtlULongLongAdd(v442, (unsigned int)v1525, &v1552) < 0 )
                      break;
                    v441 = (int *)v1552;
                    if ( v444 + 1 >= v443 )
                      goto LABEL_648;
                  }
                  goto LABEL_671;
                }
LABEL_648:
                v445 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v1559);
                if ( v445 < 0 || (char *)v446 + v37 + 4 > (char *)v1557 + HIDWORD(v1556) )
                  goto LABEL_671;
                v447 = v1559;
                *v446 = v37;
                memcpy_0(v447, v36, v37);
                v55 = 4;
                v57 = v1556 + 1;
                LODWORD(v1556) = v1556 + 1;
              }
              else
              {
                v445 = -1073741811;
              }
              if ( v445 < 0 )
                goto LABEL_671;
LABEL_653:
              if ( v41 )
              {
                if ( !v1557 )
                {
                  if ( (int)RtlUIntAdd(v55, v41, &v1525) < 0 )
                    goto LABEL_671;
                  v1675 = (int)v1525;
                  if ( (int)RtlUIntAdd(HIDWORD(v1556), (int)v1525, (_DWORD *)&v1556 + 1) < 0 )
                    goto LABEL_671;
                  v57 = v1556 + 1;
                  LODWORD(v1556) = v1556 + 1;
                  goto LABEL_668;
                }
                v449 = (int *)v1557;
                v1552 = v1557;
                if ( v57 )
                {
                  while ( (int)RtlUIntAdd(4u, *v449, &v1525) >= 0 )
                  {
                    v1675 = (int)v1525;
                    if ( (int)RtlULongLongAdd(v450, (unsigned int)v1525, &v1552) < 0 )
                      break;
                    v449 = (int *)v1552;
                    if ( v452 + 1 >= v451 )
                      goto LABEL_662;
                  }
                  goto LABEL_671;
                }
LABEL_662:
                v453 = RtlULongLongAdd((unsigned __int64)v449, 4LL, &v1559);
                if ( v453 < 0 || (char *)v454 + v41 + 4 > (char *)v1557 + HIDWORD(v1556) )
                  goto LABEL_671;
                v455 = v1559;
                *v454 = v41;
                memcpy_0(v455, v40, v41);
                v57 = v1556 + 1;
                LODWORD(v1556) = v1556 + 1;
              }
              else
              {
                v453 = -1073741811;
              }
              if ( v453 < 0 )
                goto LABEL_671;
              v448 = 4;
LABEL_668:
              v1726 = v1725;
              if ( v1557 )
              {
                v466 = (int *)v1557;
                v1552 = v1557;
                if ( v57 )
                {
                  while ( (int)RtlUIntAdd(4u, *v466, &v1525) >= 0 )
                  {
                    v1656 = (int)v1525;
                    if ( (int)RtlULongLongAdd(v467, (unsigned int)v1525, &v1552) < 0 )
                      break;
                    v466 = (int *)v1552;
                    if ( v469 + 1 >= v468 )
                      goto LABEL_690;
                  }
                  goto LABEL_671;
                }
LABEL_690:
                if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4LL, &v1559) < 0
                  || v470 + 3 > (_DWORD *)((char *)v1557 + HIDWORD(v1556)) )
                {
                  goto LABEL_671;
                }
                v471 = v1559;
                *v470 = 8;
                *v471 = v1726;
              }
              else
              {
                if ( (int)RtlUIntAdd(v448, 8, &v1525) < 0 )
                  goto LABEL_671;
                v1656 = (int)v1525;
                if ( (int)RtlUIntAdd(HIDWORD(v1556), (int)v1525, (_DWORD *)&v1556 + 1) < 0 )
                  goto LABEL_671;
              }
              LODWORD(v1556) = v1556 + 1;
              if ( (int)RtlUIntAdd(v456, v456, &v1525) >= 0 )
              {
                v1676 = (int)v1525;
                LODWORD(v1528) = (_DWORD)v1525;
                if ( (int)RtlUIntAdd(v472, 8, &v1525) >= 0 )
                {
                  v1676 = (int)v1525;
                  if ( (int)RtlUIntAdd(v473, (int)v1525, &v1528) >= 0 )
                  {
                    v474 = 0LL;
                    v1566 = 0LL;
                    v475 = 0;
                    v1636 = 0LL;
                    mm = 0LL;
                    v476 = 0;
                    v1532 = 0LL;
                    v1561 = 0;
                    v1552 = 0LL;
                    v1527 = 0LL;
                    v1572 = 0;
                    v1692 = __rdtsc();
                    v1567 = 8;
                    v477 = RtlUIntAdd(8u, SHIDWORD(v1556), &v1567);
                    if ( v477 >= 0 )
                    {
                      v478 = (v1567 + 7) & 0xFFFFFFF8;
                      if ( v478 >= v1567 )
                      {
                        v1567 = (v1567 + 7) & 0xFFFFFFF8;
                        v479 = v478;
                        v480 = GetProcessHeap();
                        v481 = HeapAlloc(v480, 8u, v479);
                        if ( v481 )
                        {
                          v1521 = v481;
                          *v481 = v1556;
                          v477 = RtlULongLongAdd((unsigned __int64)v481, 4LL, &v1521);
                          if ( v477 >= 0 )
                          {
                            v483 = v1521;
                            *(_DWORD *)v1521 = HIDWORD(v1556);
                            v477 = RtlULongLongAdd((unsigned __int64)v483, v482, &v1521);
                            if ( v477 >= 0 )
                            {
                              *(_QWORD *)((char *)v481 + v1567 - 8) = v1692;
                              memcpy_0(v1521, v1557, HIDWORD(v1556));
                              v475 = v1567;
                              v474 = (unsigned __int8 *)v481;
                              v1566 = (SIZE_T)v481;
                              v481 = 0LL;
                            }
                          }
                          if ( v481 )
                          {
                            v484 = GetProcessHeap();
                            HeapFree(v484, 0, v481);
                          }
                        }
                        else
                        {
                          v477 = -1073741801;
                        }
                      }
                      else
                      {
                        v477 = -1073741675;
                      }
                    }
                    v485 = v477 | 0x10000000;
                    if ( v485 < 0 )
                      goto LABEL_1039;
                    v1728 = 0LL;
                    v486 = 0LL;
                    v1729 = 0LL;
                    v1730 = 0LL;
                    v1731 = 0LL;
                    v1671 = 0LL;
                    v1727 = 0LL;
                    if ( v474 )
                    {
                      v488 = v475;
                      pcchLength = v475;
                      if ( v475 && (v489 = DirectUI::HAlloc((DirectUI *)(v475 + 8LL)), (v1560 = (size_t)v489) != 0) )
                      {
                        v490 = 0;
                        for ( kk = 0LL; kk < v475; ++kk )
                          v490 ^= v474[kk];
                        v492 = -1;
                        v1549 = 0;
                        v1540 = -1;
                        LODWORD(dwBytes) = 0;
                        v493 = v474;
                        v494 = v489;
                        v495 = 0;
                        v496 = 0;
                        v497 = v488 & 7;
                        if ( (v488 & 7) != 0 )
                        {
                          v498 = 0;
                          v499 = 0;
                          LODWORD(dwBytes) = 0;
                          v500 = 56;
                          do
                          {
                            v501 = *v493;
                            if ( v499 >= 4 )
                              v496 |= v501 << v500;
                            else
                              v498 |= v501 << (v500 - 32);
                            ++v499;
                            v500 -= 8;
                            ++v493;
                          }
                          while ( v499 < v497 );
                          LODWORD(dwBytes) = v498;
                          v502 = 0;
                          v495 = v498 ^ 0xB17A307A;
                          v503 = v496 ^ 0x42F6B18D;
                          v1549 = v495;
                          v1540 = v496 ^ 0x42F6B18D;
                          if ( (v488 & 7) != 0 )
                          {
                            do
                            {
                              if ( v502 >= 4 )
                              {
                                v503 = __ROL4__(v503, 8);
                                *v494 = v503;
                              }
                              else
                              {
                                v495 = __ROL4__(v495, 8);
                                *v494 = v495;
                              }
                              ++v502;
                              ++v494;
                            }
                            while ( v502 < v497 );
                            v495 = v1549;
                            v503 = v1540;
                          }
                          v504 = v497 - 4;
                          if ( v497 - 4 <= 0 )
                          {
                            v492 = 0;
                            v1540 = 0;
                            if ( v504 < 0 )
                            {
                              v495 = v495 >> (-8 * v504) << (-8 * v504);
                              v1549 = v495;
                            }
                          }
                          else
                          {
                            v492 = v503 >> (8 * (4 - v504)) << (8 * (4 - v504));
                            v1540 = v492;
                          }
                        }
                        v505 = v488 >> 3;
                        if ( v488 >> 3 )
                        {
                          v506 = dwBytes;
                          v507 = v493 + 2;
                          v508 = v494 + 7;
                          do
                          {
                            v509 = *(v507 - 1) | (*(v507 - 2) << 8);
                            v510 = v507[2] << 8;
                            v511 = *v507;
                            v507 += 8;
                            v512 = *(v507 - 7) | ((v511 | (v509 << 8)) << 8);
                            v513 = *(v507 - 3) | ((*(v507 - 4) | ((*(v507 - 5) | v510) << 8)) << 8);
                            v514 = v513 ^ v492;
                            v515 = v495 ^ v512 ^ (v514 - 19032) ^ 0xC81ECB17;
                            v516 = (__ROR4__(v515, 7) + 45493 * __ROR4__(v495 ^ v512 ^ (v514 - 19032), 15)) ^ v514;
                            v517 = (51991 * __ROR4__(v516 - 1313519016, 9) - __ROR4__(v516, 10)) ^ v515;
                            v518 = (__ROL4__(v517, 5) + 51230 * __ROL4__(v517 ^ 0xCB17, 4)) ^ v516;
                            v519 = (-937506025 - (v518 ^ 0xB1B54A58)) ^ v517;
                            v520 = (45493 * v519 - (v519 >> 6) - 865822776) ^ v518;
                            v521 = (19032 * (__ROR4__(v520, 15) ^ 0xCB17)) ^ v519;
                            v522 = (51991 * (__ROR4__(~v521, 3) + 51230)) ^ v520;
                            v523 = (v522 + 937486993) ^ v521;
                            v524 = (45493 * (v523 ^ 0xC81E)) ^ __ROR4__(v523, 10) ^ v522;
                            v525 = __ROR4__(v524, 3) ^ (51991 * __ROL4__(v524 ^ 0x4A58, 6)) ^ v523;
                            v526 = (19032 * (__ROR4__(v525, 15) - 51230)) ^ v524;
                            v527 = (v526 >> 15) ^ (19032 * __ROL4__(v526 - 51991, 3)) ^ (v526 >> 1) ^ (19032 * (v526 ^ 0xC81E)) ^ v525;
                            v528 = (45493 * v527 - (v527 >> 13) + 1929740733) ^ v526;
                            v529 = __ROR4__(v528, 11) ^ (51991 * __ROR4__(-1313519016 - v528, 9)) ^ v527;
                            v530 = (v529 + 1313467786) ^ v528;
                            v531 = (19032 * (v530 ^ 0xB1B5) - __ROR4__(v530, 7)) ^ v529;
                            v532 = (45493 * __ROL4__(v531 ^ 0xC81E, 4) - __ROR4__(v531, 16)) ^ v530;
                            v533 = (__ROR4__(v532, 4) + 51991 * __ROR4__(-1313519016 - v532, 10)) ^ v531;
                            v534 = __ROR4__(v533, 9) ^ (51230 * __ROR4__(v533 + 1313519016, 4)) ^ v532;
                            v535 = (19032 * __ROL4__(v534 ^ 0xC81ECB17, 8) - __ROL4__(v534, 2)) ^ v533;
                            v536 = (45493 * __ROR4__(-937506025 - v535, 11) - __ROR4__(v535, 12)) ^ v534;
                            v537 = (v536 >> 8) ^ (51991 * (v536 ^ 0xB1B5)) ^ v535;
                            v1549 = v506 ^ v537;
                            v506 = v512;
                            v1540 = v537 ^ v536 ^ v496 ^ 0x79AB814F;
                            v496 = v513;
                            *(v508 - 4) = v1549;
                            v1549 = __ROR4__(v1549, 8);
                            *v508 = v1540;
                            v508 += 8;
                            v1540 = __ROR4__(v1540, 8);
                            *(v508 - 13) = v1549;
                            v1549 = __ROR4__(v1549, 8);
                            *(v508 - 9) = v1540;
                            v1540 = __ROR4__(v1540, 8);
                            *(v508 - 14) = v1549;
                            v1549 = __ROR4__(v1549, 8);
                            *(v508 - 10) = v1540;
                            v1540 = __ROR4__(v1540, 8);
                            *(v508 - 15) = v1549;
                            *(v508 - 11) = v1540;
                            v495 = __ROR4__(v1549, 8);
                            v492 = __ROR4__(v1540, 8);
                            v1549 = v495;
                            v1540 = v492;
                            --v505;
                          }
                          while ( v505 );
                          v488 = pcchLength;
                          v486 = 0LL;
                        }
                        v538 = (void *)v1560;
                        v539 = v488 + 8;
                        *(_QWORD *)(v1560 + v488) = v490;
                        v1671 = v538;
                        v1727 = v488 + 8;
                        v1728 = &qword_1805EF7A8;
                        v1729 = 8LL;
                        v1731 = 160LL;
                        v1730 = xmmword_1805EF700;
                        v540 = GetProcessHeap();
                        v541 = HeapAlloc(v540, 8u, 0x30uLL);
                        v542 = v541;
                        if ( v541 )
                        {
                          *v541 = v539;
                          v543 = GetProcessHeap();
                          v544 = HeapAlloc(v543, 8u, v539);
                          if ( !v544 )
                            goto LABEL_736;
                          *((_QWORD *)v542 + 1) = v544;
                          memcpy_0(v544, v538, v539);
                          v542[4] = 160;
                          v545 = GetProcessHeap();
                          v546 = HeapAlloc(v545, 8u, 0xA0uLL);
                          if ( !v546 )
                            goto LABEL_736;
                          *((_QWORD *)v542 + 3) = v546;
                          *v546 = xmmword_1805EF700[0];
                          v546[1] = xmmword_1805EF700[1];
                          v546[2] = xmmword_1805EF700[2];
                          v546[3] = xmmword_1805EF700[3];
                          v546[4] = xmmword_1805EF700[4];
                          v546[5] = xmmword_1805EF700[5];
                          v546[6] = xmmword_1805EF700[6];
                          v546[7] = xmmword_1805EF700[7];
                          v546[8] = xmmword_1805EF700[8];
                          v546[9] = xmmword_1805EF700[9];
                          v542[8] = 8;
                          v547 = GetProcessHeap();
                          v548 = HeapAlloc(v547, 8u, 8uLL);
                          if ( v548 )
                          {
                            *((_QWORD *)v542 + 5) = v548;
                            v486 = v542;
                            *v548 = qword_1805EF7A8;
                            v487 = 0;
                            v542 = 0LL;
                          }
                          else
                          {
LABEL_736:
                            v487 = -1073741801;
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
                          }
                        }
                        else
                        {
                          v487 = -1073741801;
                        }
                        v476 = 0;
                        if ( v487 >= 0 )
                        {
                          v1636 = v486;
                          v486 = 0LL;
                        }
                      }
                      else
                      {
                        v487 = -1073741823;
                      }
                      v556 = v1671;
                      if ( v1671 )
                      {
                        v557 = GetProcessHeap();
                        HeapFree(v557, 0, v556);
                        v1671 = 0LL;
                      }
                      if ( v486 )
                      {
                        v558 = (void *)v486[1];
                        if ( v558 )
                        {
                          v559 = GetProcessHeap();
                          HeapFree(v559, 0, v558);
                          v486[1] = 0LL;
                        }
                        v560 = (void *)v486[3];
                        if ( v560 )
                        {
                          v561 = GetProcessHeap();
                          HeapFree(v561, 0, v560);
                          v486[3] = 0LL;
                        }
                        v562 = (void *)v486[5];
                        if ( v562 )
                        {
                          v563 = GetProcessHeap();
                          HeapFree(v563, 0, v562);
                          v486[5] = 0LL;
                        }
                        v564 = GetProcessHeap();
                        HeapFree(v564, 0, v486);
                      }
                    }
                    else
                    {
                      v487 = -1073741811;
                    }
                    v485 = v487 | 0x10000000;
                    if ( v485 < 0 )
                    {
LABEL_1039:
                      v571 = 0LL;
                      goto LABEL_1001;
                    }
                    v565 = (const void **)v1636;
                    LODWORD(dwBytes) = 4;
                    v566 = RtlUIntAdd(4u, *(_DWORD *)v1636, &dwBytes);
                    if ( v566 < 0
                      || (v566 = RtlUIntAdd(dwBytes, 4, &dwBytes), v566 < 0)
                      || (v566 = RtlUIntAdd(dwBytes, *((_DWORD *)v565 + 4), &dwBytes), v566 < 0)
                      || (v566 = RtlUIntAdd(dwBytes, 4, &dwBytes), v566 < 0) )
                    {
                      v567 = v1596;
                    }
                    else
                    {
                      v566 = RtlUIntAdd(dwBytes, *((_DWORD *)v565 + 8), &dwBytes);
                      v567 = v1596;
                      if ( v566 >= 0 )
                        v567 = dwBytes;
                      v1596 = v567;
                    }
                    if ( v566 >= 0 )
                    {
                      v568 = v567;
                      v569 = GetProcessHeap();
                      v570 = HeapAlloc(v569, 8u, v568);
                      if ( v570 )
                      {
                        *v570 = *(_DWORD *)v565;
                        v1521 = v570;
                        v566 = RtlULongLongAdd((unsigned __int64)v570, 4LL, &v1521);
                        if ( v566 < 0 )
                          goto LABEL_785;
                        memcpy_0(v1521, v565[1], *(unsigned int *)v565);
                        v566 = RtlULongLongAdd((unsigned __int64)v1521, *(unsigned int *)v565, &v1521);
                        if ( v566 < 0 )
                          goto LABEL_785;
                        v576 = v1521;
                        *(_DWORD *)v1521 = *((_DWORD *)v565 + 4);
                        v566 = RtlULongLongAdd((unsigned __int64)v576, 4LL, &v1521);
                        if ( v566 < 0
                          || (memcpy_0(v1521, v565[3], *((unsigned int *)v565 + 4)),
                              v566 = RtlULongLongAdd((unsigned __int64)v1521, *((unsigned int *)v565 + 4), &v1521),
                              v566 < 0)
                          || (v577 = v1521,
                              *(_DWORD *)v1521 = *((_DWORD *)v565 + 8),
                              v566 = RtlULongLongAdd((unsigned __int64)v577, 4LL, &v1521),
                              v566 < 0)
                          || (memcpy_0(v1521, v565[5], *((unsigned int *)v565 + 8)),
                              v566 = RtlULongLongAdd((unsigned __int64)v1521, *((unsigned int *)v565 + 8), &v1521),
                              v566 < 0) )
                        {
LABEL_785:
                          v571 = 0LL;
                        }
                        else
                        {
                          v476 = v1596;
                          v571 = v570;
                          mm = v570;
                          v570 = 0LL;
                        }
                        if ( v570 )
                        {
                          v578 = GetProcessHeap();
                          HeapFree(v578, 0, v570);
                        }
                        goto LABEL_774;
                      }
                      v566 = -1073741801;
                    }
                    v571 = 0LL;
LABEL_774:
                    v485 = v566 | 0x10000000;
                    if ( v485 < 0 )
                    {
LABEL_1001:
                      v721 = (void *)v1566;
                      if ( v1566 )
                      {
                        v722 = GetProcessHeap();
                        HeapFree(v722, 0, v721);
                      }
                      v723 = v1636;
                      if ( v1636 )
                      {
                        v724 = (void *)*((_QWORD *)v1636 + 1);
                        if ( v724 )
                        {
                          v725 = GetProcessHeap();
                          HeapFree(v725, 0, v724);
                          v723[1] = 0LL;
                        }
                        v726 = (void *)v723[3];
                        if ( v726 )
                        {
                          v727 = GetProcessHeap();
                          HeapFree(v727, 0, v726);
                          v723[3] = 0LL;
                        }
                        v728 = (void *)v723[5];
                        if ( v728 )
                        {
                          v729 = GetProcessHeap();
                          HeapFree(v729, 0, v728);
                          v723[5] = 0LL;
                        }
                        v730 = GetProcessHeap();
                        HeapFree(v730, 0, v723);
                        v1636 = 0LL;
                      }
                      if ( v571 )
                      {
                        v731 = GetProcessHeap();
                        HeapFree(v731, 0, v571);
                      }
                      v732 = (void *)v1532;
                      if ( v1532 )
                      {
                        v733 = GetProcessHeap();
                        HeapFree(v733, 0, v732);
                      }
                      v734 = v1552;
                      if ( v1552 )
                      {
                        v735 = (void *)*((_QWORD *)v1552 + 1);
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
                      }
                      v742 = (void *)v1527;
                      if ( v1527 )
                      {
                        v743 = GetProcessHeap();
                        HeapFree(v743, 0, v742);
                      }
                      if ( v485 >= 0 )
                      {
                        if ( (_DWORD)v1633 )
                        {
                          v744 = (unsigned int *)v1634;
                          if ( v1634 )
                          {
                            v1532 = (size_t)v1634;
                            if ( (int)RtlULongLongAdd((unsigned __int64)v1634, 4LL, &v1532) >= 0 )
                            {
                              v748 = (int *)v1532;
                              v1767 = v745;
                              if ( !v745 )
                                v748 = 0LL;
                              v1786 = v748;
                              if ( v745 == (_DWORD)v747 )
                              {
                                v1680 = *v748;
                                if ( v1680 >= 0 && v746 > 1 )
                                {
                                  for ( mm = v744;
                                        (int)RtlULongLongAdd((unsigned __int64)v744, v747, &mm) >= 0
                                     && (int)RtlULongLongAdd((unsigned __int64)mm, *v744, &mm) >= 0;
                                        v744 = (unsigned int *)mm )
                                  {
                                    if ( v749 != -1 )
                                    {
                                      if ( (int)RtlULongLongAdd((unsigned __int64)mm, v747, &mm) >= 0 )
                                      {
                                        v751 = mm;
                                        v1769 = v750;
                                        if ( !v750 )
                                          v751 = 0LL;
                                        v1787 = v751;
                                        if ( v750 == 8 )
                                          v1788 = *v751;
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
                      v32 = v1523;
                      v33 = ii;
                      goto LABEL_672;
                    }
                    v1732 = 0LL;
                    v1677 = 0;
                    v572 = 0;
                    v1733 = 0LL;
                    v1678 = 0;
                    v1597 = 8;
                    v573 = RtlUIntAdd(8u, (int)v1528, &v1597);
                    v485 = v573 | 0x10000000;
                    if ( v573 >= 0 )
                    {
                      v575 = (v1597 + 7) & 0xFFFFFFF8;
                      if ( v575 >= v1597 )
                      {
                        v1618 = (v1597 + 7) & 0xFFFFFFF8;
                        v579 = RtlUIntAdd(v575, v574, &v1618);
                        v580 = v1621;
                        v485 = v579;
                        if ( v579 >= 0 )
                          v580 = v1618;
                        v1621 = v580;
                      }
                      else
                      {
                        v485 = -1073741675;
                      }
                      if ( v485 < 0 )
                        goto LABEL_1001;
                      if ( !v1557 || (unsigned int)v1556 <= 1 )
                        goto LABEL_793;
                      v581 = (unsigned int *)v1557;
                      v1521 = v1557;
                      while ( 1 )
                      {
                        v582 = *v581;
                        v485 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &v1521);
                        if ( v485 < 0 )
                          break;
                        v485 = RtlULongLongAdd((unsigned __int64)v1521, v582, &v1521);
                        if ( v485 < 0 )
                          break;
                        v581 = (unsigned int *)v1521;
                        if ( v583 != -1 )
                        {
                          v485 = RtlULongLongAdd((unsigned __int64)v1521, 4LL, &v1521);
                          if ( v485 >= 0 )
                          {
                            v585 = v1521;
                            v1677 = v584;
                            if ( !v584 )
                              v585 = 0LL;
                            v1732 = v585;
                          }
                          break;
                        }
                      }
                      if ( v485 < 0 )
                        goto LABEL_1001;
                      if ( (unsigned int)v1556 > 2 )
                      {
                        v586 = (unsigned int *)v1557;
                        v1521 = v1557;
                        while ( 1 )
                        {
                          v587 = *v586;
                          v485 = RtlULongLongAdd((unsigned __int64)v586, 4LL, &v1521);
                          if ( v485 < 0 )
                            break;
                          v485 = RtlULongLongAdd((unsigned __int64)v1521, v587, &v1521);
                          if ( v485 < 0 )
                            break;
                          v586 = (unsigned int *)v1521;
                          if ( (unsigned int)(v589 + 1) >= 2 )
                          {
                            v485 = RtlULongLongAdd((unsigned __int64)v1521, 4LL, &v1521);
                            if ( v485 >= 0 )
                            {
                              v591 = v1521;
                              v572 = v590;
                              v1678 = v590;
                              if ( !v590 )
                                v591 = 0LL;
                              v1733 = v591;
                            }
                            break;
                          }
                        }
                        if ( v485 < 0 )
                          goto LABEL_1001;
                        LODWORD(dwBytes) = 4;
                        v485 = RtlUIntAdd(4u, v588, &dwBytes);
                        if ( v485 < 0
                          || (v485 = RtlUIntAdd(dwBytes, 4, &dwBytes), v485 < 0)
                          || (v485 = RtlUIntAdd(dwBytes, v592, &dwBytes), v485 < 0)
                          || (v485 = RtlUIntAdd(dwBytes, 4, &dwBytes), v485 < 0) )
                        {
                          v593 = v1622;
                        }
                        else
                        {
                          v485 = RtlUIntAdd(dwBytes, v572, &dwBytes);
                          v593 = v1622;
                          if ( v485 >= 0 )
                            v593 = dwBytes;
                          v1622 = v593;
                        }
                        if ( v485 < 0 )
                          goto LABEL_1001;
                        if ( v593 > 0x400000 )
                        {
                          v485 = -2147418113;
                          goto LABEL_1001;
                        }
                        v1561 = v593;
                      }
                      else
                      {
LABEL_793:
                        v485 = -1073741811;
                      }
                    }
                    if ( v485 < 0 )
                      goto LABEL_1001;
                    v594 = v1561;
                    v595 = GetProcessHeap();
                    v596 = (unsigned int *)HeapAlloc(v595, 8u, v594);
                    if ( v596 )
                    {
                      v597 = v596;
                      v1532 = (size_t)v596;
                      v485 = 0x10000000;
                    }
                    else
                    {
                      v485 = -805306345;
                      v597 = 0LL;
                    }
                    if ( v485 < 0 )
                      goto LABEL_1001;
                    v598 = mm;
                    if ( !mm || !v597 )
                    {
                      v485 = -2147024809;
LABEL_846:
                      v571 = v598;
                      goto LABEL_1001;
                    }
                    v1780 = v1561;
                    v1778[0] = mm;
                    v1779 = v476;
                    v1778[1] = v597;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v601 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v602 = ((__int64 (__fastcall *)(__int64, _QWORD *))v601)(134LL, v1778);
                      v600 = v1561;
                      v485 = v602 | 0x10000000;
                      if ( v602 >= 0 )
                        v600 = v1780;
                      v1561 = v600;
                    }
                    else
                    {
                      v599 = GetLastError();
                      v485 = v599;
                      if ( v599 > 0 )
                        v485 = (unsigned __int16)v599 | 0x80070000;
                      if ( v485 >= 0 )
                        v485 = -2147467259;
                      v600 = v1561;
                    }
                    if ( v485 == -805306333 )
                    {
                      v485 = -2147024774;
                      goto LABEL_846;
                    }
                    if ( v485 < 0 )
                      goto LABEL_846;
                    v1560 = 0LL;
                    if ( v600 >= 4 )
                    {
                      v606 = *v597;
                      v607 = -1LL;
                      if ( v597 + 1 >= v597 )
                        v607 = (unsigned __int64)(v597 + 1);
                      v603 = v597 + 1 < v597 ? 0xC0000095 : 0;
                      if ( v597 + 1 < v597 )
                        goto LABEL_850;
                      if ( v600 - 4 >= (unsigned int)v606 )
                      {
                        v608 = -1LL;
                        if ( v607 + v606 >= v607 )
                          v608 = v607 + v606;
                        v603 = v607 + v606 < v607 ? 0xC0000095 : 0;
                        if ( v607 + v606 < v607 )
                          goto LABEL_850;
                        v609 = -1;
                        if ( (unsigned int)v606 < 0xFFFFFFFC )
                          v609 = v606 + 4;
                        v603 = (unsigned int)v606 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                        if ( (unsigned int)(v606 + 4) < 4 )
                          goto LABEL_850;
                        if ( v600 - v609 >= 4 )
                        {
                          v610 = *(_DWORD *)v608;
                          LODWORD(v1525) = *(_DWORD *)v608;
                          v611 = -1LL;
                          if ( v608 + 4 >= v608 )
                            v611 = v608 + 4;
                          v603 = v608 + 4 < v608 ? 0xC0000095 : 0;
                          if ( v608 + 4 < v608 )
                            goto LABEL_850;
                          v612 = v609 + 4;
                          v613 = -1;
                          if ( v609 + 4 >= v609 )
                            v613 = v609 + 4;
                          v603 = v612 < v609 ? 0xC0000095 : 0;
                          if ( v612 < v609 )
                            goto LABEL_850;
                          if ( v600 - v613 >= v610 )
                          {
                            v614 = -1LL;
                            pcchLength = v610;
                            v615 = v611 + v610;
                            if ( v615 >= v611 )
                              v614 = v611 + v610;
                            v603 = v615 < v611 ? 0xC0000095 : 0;
                            if ( v615 < v611 )
                              goto LABEL_850;
                            v616 = v610 + v613;
                            v617 = -1;
                            if ( v610 + v613 >= v613 )
                              v617 = v610 + v613;
                            v603 = v616 < v613 ? 0xC0000095 : 0;
                            if ( v616 < v613 )
                              goto LABEL_850;
                            if ( v600 - v617 >= 4 )
                            {
                              v618 = *(unsigned int *)v614;
                              v619 = -1LL;
                              if ( v614 + 4 >= v614 )
                                v619 = v614 + 4;
                              v603 = v614 + 4 < v614 ? 0xC0000095 : 0;
                              v1521 = (void *)v619;
                              if ( v614 + 4 < v614 )
                                goto LABEL_850;
                              v620 = v617 + 4;
                              v621 = -1;
                              if ( v617 + 4 >= v617 )
                                v621 = v617 + 4;
                              v603 = v620 < v617 ? 0xC0000095 : 0;
                              if ( v620 < v617 )
                                goto LABEL_850;
                              if ( v600 - v621 >= (unsigned int)v618 )
                              {
                                v622 = v618 + v621;
                                v623 = -1;
                                if ( (unsigned int)v618 + v621 >= v621 )
                                  v623 = v618 + v621;
                                v603 = v622 < v621 ? 0xC0000095 : 0;
                                if ( v622 < v621 )
                                  goto LABEL_850;
                                if ( v600 == v623 && (unsigned int)v606 + (_DWORD)v618 + v610 + 12LL == v600 )
                                {
                                  v624 = GetProcessHeap();
                                  v625 = HeapAlloc(v624, 8u, 0x30uLL);
                                  v626 = (size_t)v625;
                                  if ( !v625 )
                                  {
                                    v603 = -1073741801;
LABEL_915:
                                    v604 = 0LL;
                                    if ( v603 >= 0 )
                                      v604 = (_DWORD *)v1560;
                                    v1552 = v604;
                                    v642 = 0LL;
                                    if ( v603 < 0 )
                                      v642 = (_QWORD *)v1560;
                                    if ( v642 )
                                    {
                                      v643 = (void *)v642[1];
                                      if ( v643 )
                                      {
                                        v644 = GetProcessHeap();
                                        HeapFree(v644, 0, v643);
                                        v642[1] = 0LL;
                                      }
                                      v645 = (void *)v642[3];
                                      if ( v645 )
                                      {
                                        v646 = GetProcessHeap();
                                        HeapFree(v646, 0, v645);
                                        v642[3] = 0LL;
                                      }
                                      v647 = (void *)v642[5];
                                      if ( v647 )
                                      {
                                        v648 = GetProcessHeap();
                                        HeapFree(v648, 0, v647);
                                        v642[5] = 0LL;
                                      }
                                      v649 = GetProcessHeap();
                                      HeapFree(v649, 0, v642);
                                      v604 = v1552;
                                    }
LABEL_851:
                                    v485 = v603 | 0x10000000;
                                    if ( v485 < 0 )
                                      goto LABEL_1000;
                                    v1609 = 0LL;
                                    v605 = 0LL;
                                    v1693 = 0LL;
                                    if ( !v604
                                      || (v650 = (unsigned __int8 *)*((_QWORD *)v604 + 1), (v1521 = v650) == 0LL)
                                      || !*v604 )
                                    {
                                      v485 = -805306355;
                                      goto LABEL_965;
                                    }
                                    v651 = (unsigned int)*v604;
                                    if ( v651 )
                                    {
                                      v652 = v651 - 8;
                                      pcchLength = v652;
                                      v653 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v652);
                                      v1560 = (size_t)v653;
                                      v655 = v653;
                                      if ( v653 )
                                      {
                                        v1544 = 0;
                                        v656 = v650;
                                        LOBYTE(v654) = 0;
                                        v657 = v653;
                                        v658 = v652 & 7;
                                        if ( (v652 & 7) != 0 )
                                        {
                                          v1536 = -1;
                                          v659 = 0;
                                          LODWORD(dwBytes) = 0;
                                          v660 = 0;
                                          v661 = 56;
                                          do
                                          {
                                            v662 = *v656;
                                            if ( v660 >= 4 )
                                              v659 |= v662 << v661;
                                            else
                                              LODWORD(v605) = (v662 << (v661 - 32)) | v605;
                                            ++v660;
                                            v661 -= 8;
                                            ++v656;
                                          }
                                          while ( v660 < v658 );
                                          LODWORD(dwBytes) = v605;
                                          LODWORD(v605) = v605 ^ 0x92F65A5;
                                          v663 = v659 ^ 0x699A899C;
                                          v1544 = v605;
                                          v1536 = v659 ^ 0x699A899C;
                                          v664 = 0;
                                          if ( (v652 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v664 >= 4 )
                                              {
                                                v663 = __ROL4__(v663, 8);
                                                *(_BYTE *)v657 = v663;
                                              }
                                              else
                                              {
                                                LODWORD(v605) = __ROL4__(v605, 8);
                                                *(_BYTE *)v657 = v605;
                                              }
                                              ++v664;
                                              v657 = (DirectUI *)((char *)v657 + 1);
                                            }
                                            while ( v664 < v658 );
                                            LODWORD(v605) = v1544;
                                            v663 = v1536;
                                          }
                                          v665 = v658 - 4;
                                          if ( v658 - 4 <= 0 )
                                          {
                                            v1536 = 0;
                                            v666 = 0;
                                            if ( v665 < 0 )
                                            {
                                              LODWORD(v605) = (unsigned int)v605 >> (-8 * v665) << (-8 * v665);
                                              v1544 = v605;
                                            }
                                          }
                                          else
                                          {
                                            v666 = v663 >> (8 * (4 - v665)) << (8 * (4 - v665));
                                            v1536 = v666;
                                          }
                                        }
                                        else
                                        {
                                          LODWORD(dwBytes) = 0;
                                          v659 = -1;
                                          v666 = 0;
                                          v1536 = 0;
                                        }
                                        v667 = v652 >> 3;
                                        if ( v652 >> 3 )
                                        {
                                          LODWORD(v654) = dwBytes;
                                          v668 = (char *)v657 + 7;
                                          v669 = v656 + 2;
                                          do
                                          {
                                            v670 = *(v669 - 1) | (*(v669 - 2) << 8);
                                            v671 = v669[2] << 8;
                                            v672 = *v669;
                                            v669 += 8;
                                            v673 = *(v669 - 7) | ((v672 | (v670 << 8)) << 8);
                                            v674 = v673 ^ v605;
                                            v675 = *(v669 - 3) | ((*(v669 - 4) | ((*(v669 - 5) | v671) << 8)) << 8);
                                            v676 = v666 ^ v675 ^ v674 ^ 0xAC987321;
                                            v677 = (__ROL4__(v676, 10) + 4991 * __ROL4__(v676 + 1419157410, 5)) ^ v674;
                                            v678 = (43881 * __ROR4__(v677 + 133239679, 9) - __ROL4__(v677, 2)) ^ v676;
                                            v679 = (24670 * v678 - (v678 >> 13) - 123127970) ^ v677;
                                            v680 = (2033 * __ROL4__(v679 ^ 0xAB69, 6) - __ROL4__(v679, 2)) ^ v678;
                                            v681 = (133239679 - (v680 ^ 0xAB69605E)) ^ v679;
                                            v682 = (43881 * (v681 ^ 0x137F)) ^ __ROR4__(v681, 6) ^ v680;
                                            v683 = (__ROL4__(v682, 2) + 24670 * __ROR4__(v682 + 133239679, 15)) ^ v681;
                                            v684 = (2033 * __ROR4__(v683 + 1419157410, 14) - __ROL4__(v683, 8)) ^ v682;
                                            v685 = __ROR4__(v684, 10) ^ (4991 * __ROR4__(v684 ^ 0xAB69605E, 12)) ^ v683;
                                            v686 = (v685 >> 10) ^ (43881 * (v685 ^ 0x7F1)) ^ v684;
                                            v687 = (2033 * (__ROR4__(~v686, 5) + 24670)) ^ v685;
                                            v688 = v686 ^ (v687 - 2033) ^ 0xAB69605E;
                                            v689 = ((v688 >> 2) + 4991 * __ROL4__(v686 ^ (v687 - 2033) ^ 0xAB6967AF, 2)) ^ v687;
                                            v690 = (__ROL4__(v689, 7) + 43881 * __ROR4__(v689 - 133239679, 6)) ^ v688;
                                            v691 = (24670 * (v690 ^ 0x137F) + __ROR4__(v690, 9)) ^ v689;
                                            v692 = (__ROL4__(v691, 7) + 2033 * __ROL4__(v691 ^ 0xAB69, 5)) ^ v690;
                                            v693 = v691 ^ v692 ^ 0xAC987321;
                                            v694 = (4991 * (__ROR4__(v693, 3) - 43881)) ^ v692;
                                            v695 = (24670 * __ROR4__(v694 - 133239679, 1) - __ROR4__(v694, 6)) ^ v693;
                                            v696 = (__ROL4__(v695, 14) + 2033 * __ROL4__(v695 - 1419157410, 3)) ^ v694;
                                            v697 = (4991 * __ROL4__(v696 - 1419157410, 15) - __ROR4__(v696, 14)) ^ v695;
                                            v698 = (v697 >> 3) ^ (43881 * (v697 ^ 0x605E)) ^ v696;
                                            v1536 = v659 ^ v698;
                                            v659 = v675;
                                            v699 = (unsigned int)v654 ^ __ROL4__(v698, 2) ^ (24670
                                                                                           * __ROL4__(
                                                                                               v698 ^ 0x7F1137F,
                                                                                               4));
                                            v654 = (void *)v673;
                                            v1544 = v699 ^ v697;
                                            *(v668 - 4) = v699 ^ v697;
                                            v1544 = __ROR4__(v1544, 8);
                                            *v668 = v1536;
                                            v668 += 8;
                                            v1536 = __ROR4__(v1536, 8);
                                            *(v668 - 13) = v1544;
                                            v1544 = __ROR4__(v1544, 8);
                                            *(v668 - 9) = v1536;
                                            v1536 = __ROR4__(v1536, 8);
                                            *(v668 - 14) = v1544;
                                            v1544 = __ROR4__(v1544, 8);
                                            *(v668 - 10) = v1536;
                                            v1536 = __ROR4__(v1536, 8);
                                            *(v668 - 15) = v1544;
                                            *(v668 - 11) = v1536;
                                            LODWORD(v605) = __ROR4__(v1544, 8);
                                            v666 = __ROR4__(v1536, 8);
                                            v1544 = v605;
                                            v1536 = v666;
                                            --v667;
                                          }
                                          while ( v667 );
                                          v652 = pcchLength;
                                          LOBYTE(v654) = 0;
                                          v655 = (DirectUI *)v1560;
                                        }
                                        for ( nn = 0LL; nn < v652; ++nn )
                                          LOBYTE(v654) = *((_BYTE *)v655 + nn) ^ (unsigned __int8)v654;
                                        if ( (unsigned __int8)v654 == *(_QWORD *)((char *)v1521 + v652) )
                                        {
                                          v605 = (SIZE_T)v655;
                                          v1609 = v655;
                                          v655 = 0LL;
                                          v1693 = v652;
                                          v701 = 0;
                                        }
                                        else
                                        {
                                          v605 = (SIZE_T)v1609;
                                          v701 = -1073425151;
                                        }
                                        if ( v655 )
                                        {
                                          DirectUI::HFree(v655, v654);
                                          v605 = (SIZE_T)v1609;
                                        }
                                        if ( v701 >= 0 )
                                        {
                                          v485 = 0x10000000;
                                          v1527 = v605;
                                          v605 = 0LL;
                                          v1572 = v1693;
                                          v1609 = 0LL;
                                          goto LABEL_963;
                                        }
                                      }
                                      else
                                      {
                                        v605 = (SIZE_T)v1609;
                                      }
                                    }
                                    v485 = -805306367;
LABEL_963:
                                    if ( v605 )
                                    {
                                      v702 = GetProcessHeap();
                                      HeapFree(v702, 0, (LPVOID)v605);
                                      v1609 = 0LL;
                                    }
LABEL_965:
                                    if ( v485 >= 0 )
                                    {
                                      LODWORD(dwBytes) = 0;
                                      v1521 = (void *)v1527;
                                      if ( v1572 >= 4 )
                                      {
                                        LODWORD(v1524) = *(_DWORD *)v1527;
                                        v704 = RtlULongLongAdd(v1527, 4LL, &v1521);
                                        if ( v704 < 0 )
                                          goto LABEL_999;
                                        v704 = RtlUIntAdd(0, v703, &dwBytes);
                                        if ( v704 < 0 )
                                          goto LABEL_999;
                                        if ( v1572 - (unsigned int)dwBytes >= v706 )
                                        {
                                          v707 = *(unsigned int *)v1521;
                                          v704 = RtlULongLongAdd((unsigned __int64)v1521, v705, &v1521);
                                          if ( v704 < 0 )
                                            goto LABEL_999;
                                          v704 = RtlUIntAdd(dwBytes, v708, &dwBytes);
                                          if ( v704 < 0 )
                                            goto LABEL_999;
                                          if ( v1572 - (unsigned int)dwBytes >= (unsigned int)v707 )
                                          {
                                            v704 = RtlUIntAdd(dwBytes, v707, &dwBytes);
                                            if ( v704 < 0 )
                                              goto LABEL_999;
                                            v710 = v1521;
                                            if ( v709 + (unsigned __int64)v1572 >= (unsigned __int64)v1521 + v707
                                              && v1572 + v709 - (_QWORD)v1521 - v707 < 8 )
                                            {
                                              v711 = 0LL;
                                              v704 = 0;
                                              v712 = 0;
                                              if ( !v1521 )
                                                goto LABEL_988;
                                              v704 = RtlULongLongAdd(
                                                       (unsigned __int64)v1521,
                                                       (unsigned int)v707,
                                                       &pcchLength);
                                              if ( v704 < 0 )
                                                goto LABEL_996;
                                              v714 = pcchLength;
                                              if ( (unsigned __int64)v710 < pcchLength )
                                              {
                                                do
                                                {
                                                  v704 = RtlULongLongAdd(v713, 4LL, &pcchLength);
                                                  if ( v704 < 0 )
                                                    goto LABEL_996;
                                                  if ( pcchLength > v716 )
                                                    goto LABEL_991;
                                                  v717 = RtlUIntAdd(4u, *v715, &v1525);
                                                  v704 = v717;
                                                  if ( v717 >= 0 )
                                                    v719 = (unsigned int)v1525;
                                                  v1679 = v719;
                                                  if ( v717 < 0 )
                                                    goto LABEL_996;
                                                  v704 = RtlULongLongAdd(v718, v719, &v1560);
                                                  if ( v704 < 0 )
                                                    goto LABEL_996;
                                                  v713 = v1560;
                                                  if ( v1560 > v714 )
                                                    goto LABEL_991;
                                                  ++v712;
                                                }
                                                while ( v1560 < v714 );
                                              }
                                              if ( v713 == v714 )
                                              {
LABEL_988:
                                                if ( (_DWORD)v707 )
                                                {
                                                  v720 = GetProcessHeap();
                                                  v711 = HeapAlloc(v720, 8u, v707);
                                                  if ( !v711 )
                                                  {
                                                    v704 = -1073741801;
                                                    goto LABEL_996;
                                                  }
                                                  v704 = 0;
                                                }
                                                if ( v710 )
                                                  memcpy_0(v711, v710, v707);
                                                v1634 = v711;
                                                v1633 = __PAIR64__(v707, v712);
LABEL_996:
                                                if ( v704 < 0 || (_DWORD)v1524 == (_DWORD)v1633 )
                                                  goto LABEL_999;
                                                goto LABEL_998;
                                              }
LABEL_991:
                                              v704 = -1073741811;
LABEL_999:
                                              v485 = v704 | 0x10000000;
                                              goto LABEL_1000;
                                            }
                                          }
                                        }
                                      }
LABEL_998:
                                      v704 = -1073741762;
                                      goto LABEL_999;
                                    }
LABEL_1000:
                                    v571 = mm;
                                    goto LABEL_1001;
                                  }
                                  if ( v607 )
                                  {
                                    *(_DWORD *)v625 = v606;
                                    v627 = GetProcessHeap();
                                    v628 = HeapAlloc(v627, 8u, v606);
                                    if ( !v628 )
                                    {
LABEL_895:
                                      v603 = -1073741801;
                                      goto LABEL_907;
                                    }
                                    *(_QWORD *)(v626 + 8) = v628;
                                    memcpy_0(v628, (const void *)v607, v606);
                                  }
                                  else
                                  {
                                    *(_DWORD *)v625 = 0;
                                    v625[1] = 0LL;
                                  }
                                  if ( v611 )
                                  {
                                    *(_DWORD *)(v626 + 16) = (_DWORD)v1525;
                                    v629 = GetProcessHeap();
                                    v630 = pcchLength;
                                    v631 = HeapAlloc(v629, 8u, pcchLength);
                                    if ( !v631 )
                                      goto LABEL_895;
                                    *(_QWORD *)(v626 + 24) = v631;
                                    memcpy_0(v631, (const void *)v611, v630);
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v626 + 16) = 0;
                                    *(_QWORD *)(v626 + 24) = 0LL;
                                  }
                                  v632 = v1521;
                                  if ( v1521 )
                                  {
                                    *(_DWORD *)(v626 + 32) = v618;
                                    v633 = GetProcessHeap();
                                    v634 = HeapAlloc(v633, 8u, v618);
                                    if ( !v634 )
                                      goto LABEL_895;
                                    *(_QWORD *)(v626 + 40) = v634;
                                    memcpy_0(v634, v632, v618);
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v626 + 32) = 0;
                                    *(_QWORD *)(v626 + 40) = 0LL;
                                  }
                                  v1560 = v626;
                                  v603 = 0;
                                  v626 = 0LL;
LABEL_907:
                                  if ( v626 )
                                  {
                                    v635 = *(void **)(v626 + 8);
                                    if ( v635 )
                                    {
                                      v636 = GetProcessHeap();
                                      HeapFree(v636, 0, v635);
                                      *(_QWORD *)(v626 + 8) = 0LL;
                                    }
                                    v637 = *(void **)(v626 + 24);
                                    if ( v637 )
                                    {
                                      v638 = GetProcessHeap();
                                      HeapFree(v638, 0, v637);
                                      *(_QWORD *)(v626 + 24) = 0LL;
                                    }
                                    v639 = *(void **)(v626 + 40);
                                    if ( v639 )
                                    {
                                      v640 = GetProcessHeap();
                                      HeapFree(v640, 0, v639);
                                      *(_QWORD *)(v626 + 40) = 0LL;
                                    }
                                    v641 = GetProcessHeap();
                                    HeapFree(v641, 0, (LPVOID)v626);
                                  }
                                  goto LABEL_915;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v603 = -1073741762;
LABEL_850:
                    v604 = 0LL;
                    goto LABEL_851;
                  }
                }
              }
LABEL_671:
              v32 = v36;
              goto LABEL_672;
            }
            v228 = -1073741801;
          }
          v233 = 0LL;
          goto LABEL_299;
        }
      }
      else
      {
        v1623 = 8;
        if ( v101 + 8 < v101 )
          goto LABEL_177;
        v101 += 8;
        v1612 = 0;
        ++v100;
      }
      v1628 = 8;
      if ( v101 + 8 >= v101 )
      {
        HIDWORD(v1533) = v101 + 8;
        LODWORD(v1533) = v100 + 1;
        v101 += 8;
        goto LABEL_215;
      }
LABEL_177:
      v10 = -1073741675;
      goto LABEL_24;
    }
LABEL_122:
    v1617 = 12;
    if ( v74 + 12 >= v74 )
    {
      HIDWORD(v1533) = v74 + 12;
      LODWORD(v1533) = v71 + 1;
      goto LABEL_141;
    }
LABEL_80:
    v10 = -1073741675;
    goto LABEL_24;
  }
  return 0LL;
}
