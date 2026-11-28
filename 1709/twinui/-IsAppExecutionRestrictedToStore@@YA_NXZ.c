/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x18016F5EC
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180174BE0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180066CDC (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800E7B00 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800E7B24 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800E7B48 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E7B64 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800ED9D8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsAppExecutionRestrictedToStore()
{
  unsigned __int8 *v0; // rax
  int v1; // edi
  int v2; // ebx
  void *v3; // r14
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  unsigned __int8 *v7; // r11
  void *v8; // r15
  size_t v9; // rsi
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // r12
  unsigned int v13; // r14d
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  unsigned int v17; // r10d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // eax
  unsigned int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // eax
  unsigned __int64 v29; // rdx
  int v30; // eax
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
  unsigned int v41; // ebx
  HANDLE v42; // rax
  LPVOID v43; // rax
  int v44; // edx
  _DWORD *v45; // r10
  _DWORD *v46; // rcx
  int v47; // eax
  unsigned int v48; // edx
  int v49; // ebx
  unsigned int *v50; // r10
  int v51; // eax
  unsigned __int64 v52; // r10
  unsigned int v53; // r11d
  _DWORD *v54; // r10
  void *v55; // rcx
  __int64 v56; // r12
  int v57; // eax
  unsigned int v58; // edx
  int v59; // ebx
  unsigned int *v60; // r10
  int v61; // eax
  __int64 v62; // rcx
  unsigned __int64 v63; // r10
  unsigned int v64; // r11d
  __int64 v65; // rdx
  unsigned int *v66; // r10
  void *v67; // rcx
  int v68; // eax
  unsigned __int64 v69; // rdx
  int v70; // ebx
  unsigned int *v71; // r10
  int v72; // eax
  unsigned __int64 v73; // r10
  unsigned int v74; // r11d
  _DWORD *v75; // r10
  _QWORD *v76; // rax
  __int64 v77; // rbx
  int v78; // eax
  unsigned int v79; // edx
  int v80; // r11d
  int v81; // esi
  unsigned int *v82; // r10
  int v83; // eax
  unsigned __int64 v84; // r10
  unsigned int v85; // r11d
  _DWORD *v86; // r10
  void *v87; // rcx
  int v88; // eax
  unsigned int v89; // edx
  int v90; // ebx
  unsigned int *v91; // r10
  int v92; // eax
  unsigned __int64 v93; // r10
  unsigned int v94; // r11d
  _DWORD *v95; // r10
  void *v96; // rbx
  HANDLE v97; // rax
  void *v98; // rbx
  HANDLE v99; // rax
  HANDLE v100; // rax
  HANDLE v101; // rax
  unsigned __int8 *v102; // r14
  void *v103; // r13
  HANDLE v104; // rax
  unsigned __int8 *v105; // rax
  unsigned __int8 *v106; // r15
  size_t v107; // rsi
  HANDLE v108; // rax
  void *v109; // rax
  void *v110; // r12
  unsigned int v111; // r14d
  unsigned int v112; // r10d
  unsigned int v113; // r10d
  unsigned int v114; // r10d
  unsigned int v115; // ebx
  HANDLE v116; // rax
  void *v117; // rax
  _DWORD *v118; // r10
  _DWORD *v119; // rcx
  int v120; // r10d
  _DWORD *v121; // rcx
  int v122; // eax
  unsigned int v123; // edx
  int v124; // ebx
  unsigned int *v125; // r10
  int v126; // eax
  unsigned __int64 v127; // r10
  unsigned int v128; // r11d
  _DWORD *v129; // r10
  _DWORD *v130; // rcx
  int v131; // eax
  unsigned int v132; // ecx
  unsigned int v133; // r11d
  int v134; // eax
  unsigned int v135; // r11d
  unsigned int v136; // r10d
  int v137; // eax
  int v138; // eax
  unsigned int v139; // r10d
  int v140; // eax
  unsigned int v141; // r10d
  int v142; // eax
  unsigned int v143; // r10d
  int v144; // eax
  unsigned int v145; // r10d
  int v146; // eax
  unsigned __int8 *v147; // r13
  unsigned int v148; // r14d
  LPVOID v149; // r12
  int v150; // r15d
  int v151; // edi
  unsigned int v152; // eax
  unsigned int v153; // ebx
  HANDLE v154; // rax
  char *v155; // rax
  char *v156; // rbx
  unsigned __int64 v157; // rdx
  unsigned __int64 v158; // rcx
  HANDLE v159; // rax
  _QWORD *v160; // rsi
  int v161; // edi
  unsigned __int64 v162; // rdi
  _BYTE *v163; // rax
  char *v164; // r12
  unsigned __int8 v165; // dl
  unsigned __int64 i; // rcx
  int v167; // ebx
  unsigned __int8 *v168; // r11
  _BYTE *v169; // r14
  unsigned int v170; // r8d
  int v171; // r13d
  int v172; // r9d
  int v173; // ebx
  int v174; // r10d
  char v175; // r8
  int v176; // eax
  int v177; // eax
  unsigned int v178; // ebx
  int v179; // eax
  unsigned __int64 v180; // r15
  int v181; // esi
  unsigned __int8 *v182; // r12
  _BYTE *v183; // r14
  int v184; // r11d
  int v185; // r10d
  int v186; // eax
  int v187; // r11d
  int v188; // r10d
  int v189; // ebx
  unsigned int v190; // r9d
  int v191; // ebx
  int v192; // r9d
  int v193; // ebx
  unsigned int v194; // r9d
  int v195; // ebx
  int v196; // r9d
  int v197; // ebx
  int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  unsigned int v201; // ebx
  unsigned int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  unsigned int v211; // ebx
  int v212; // r9d
  unsigned int v213; // edi
  HANDLE v214; // rax
  _DWORD *v215; // rax
  _DWORD *v216; // rbx
  HANDLE v217; // rax
  void *v218; // rax
  HANDLE v219; // rax
  _OWORD *v220; // rax
  HANDLE v221; // rax
  _QWORD *v222; // rax
  void *v223; // r14
  HANDLE v224; // rax
  void *v225; // r14
  HANDLE v226; // rax
  void *v227; // r14
  HANDLE v228; // rax
  HANDLE v229; // rax
  void *v230; // rbx
  HANDLE v231; // rax
  void *v232; // rbx
  HANDLE v233; // rax
  void *v234; // rbx
  HANDLE v235; // rax
  void *v236; // rbx
  HANDLE v237; // rax
  HANDLE v238; // rax
  const void **v239; // rsi
  int v240; // edi
  unsigned int v241; // eax
  unsigned int v242; // ebx
  HANDLE v243; // rax
  _DWORD *v244; // rax
  void *v245; // rbx
  int v246; // eax
  unsigned __int64 v247; // rcx
  int v248; // eax
  unsigned __int64 v249; // rcx
  int v250; // eax
  HANDLE v251; // rax
  unsigned int v252; // ebx
  unsigned int v253; // esi
  int v254; // eax
  unsigned int v255; // ecx
  unsigned int v256; // eax
  int v257; // eax
  unsigned int v258; // r10d
  unsigned int *v259; // rcx
  unsigned int v260; // r14d
  int v261; // r11d
  unsigned int v262; // r11d
  unsigned __int8 *v263; // rax
  bool v264; // zf
  unsigned int v265; // ebx
  HANDLE v266; // rax
  unsigned int *v267; // rax
  unsigned int *v268; // rsi
  unsigned int *v269; // rcx
  unsigned int v270; // r14d
  unsigned int v271; // r10d
  int v272; // r11d
  unsigned int v273; // r11d
  unsigned __int8 *v274; // rax
  unsigned int v275; // eax
  signed int LastError; // eax
  unsigned int v277; // r10d
  FARPROC ProcAddress; // rax
  int v279; // eax
  int v280; // edi
  SIZE_T v281; // r15
  unsigned int v282; // edx
  int v283; // r10d
  unsigned int v284; // edx
  int v285; // r10d
  SIZE_T v286; // r14
  unsigned int v287; // edx
  int v288; // r10d
  const void *v289; // r12
  unsigned int v290; // edx
  int v291; // r10d
  SIZE_T v292; // rsi
  unsigned int v293; // edx
  int v294; // r10d
  int v295; // r10d
  HANDLE v296; // rax
  _QWORD *v297; // rax
  _QWORD *v298; // rbx
  const void *v299; // rdi
  HANDLE v300; // rax
  void *v301; // rax
  HANDLE v302; // rax
  void *v303; // rax
  const void *v304; // rdi
  HANDLE v305; // rax
  void *v306; // rax
  void *v307; // rsi
  HANDLE v308; // rax
  void *v309; // rsi
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  HANDLE v313; // rax
  _DWORD *v314; // rsi
  _QWORD *v315; // rbx
  void *v316; // rsi
  HANDLE v317; // rax
  void *v318; // rsi
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  HANDLE v322; // rax
  unsigned __int8 *v323; // rbx
  unsigned __int8 *v324; // rdi
  __int64 v325; // rsi
  SIZE_T v326; // rsi
  unsigned __int8 *v327; // rax
  unsigned __int8 *v328; // r14
  unsigned __int8 v329; // dl
  unsigned __int8 *v330; // r11
  unsigned __int8 *v331; // rbx
  int v332; // r9d
  int v333; // r12d
  int v334; // r13d
  int v335; // r10d
  char v336; // r8
  int v337; // eax
  unsigned int v338; // edi
  unsigned int v339; // r8d
  int v340; // eax
  int v341; // eax
  int v342; // r8d
  SIZE_T v343; // r15
  _BYTE *v344; // rdx
  unsigned __int8 *v345; // r14
  int v346; // ebx
  int v347; // r11d
  int v348; // eax
  int v349; // ebx
  int v350; // edi
  int v351; // r11d
  unsigned int v352; // r9d
  int v353; // edi
  unsigned int v354; // r9d
  int v355; // edi
  int v356; // r9d
  unsigned int v357; // edi
  int v358; // r9d
  int v359; // edi
  int v360; // r9d
  unsigned int v361; // edi
  int v362; // r9d
  int v363; // edi
  unsigned int v364; // r10d
  int v365; // edi
  int v366; // r10d
  int v367; // edi
  int v368; // r10d
  unsigned int v369; // edi
  int v370; // r10d
  int v371; // edi
  int v372; // r10d
  unsigned int v373; // edi
  int v374; // r10d
  int v375; // ecx
  SIZE_T j; // rax
  int v377; // edi
  HANDLE v378; // rax
  int v379; // esi
  unsigned int v380; // edx
  int v381; // edi
  unsigned __int64 v382; // rdx
  SIZE_T v383; // r15
  unsigned int v384; // edx
  __int64 v385; // r10
  void *v386; // r11
  _DWORD *v387; // rbx
  void *v388; // r12
  unsigned int v389; // r13d
  LPVOID v390; // r10
  LPVOID v391; // rsi
  unsigned int *v392; // r10
  int v393; // eax
  unsigned __int64 v394; // r10
  unsigned int v395; // r11d
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  _QWORD *v399; // rsi
  void *v400; // rbx
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  HANDLE v406; // rax
  void *v407; // rbx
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
  void *v419; // rbx
  HANDLE v420; // rax
  int v421; // r10d
  int *v422; // rax
  LPVOID v423; // rcx
  unsigned int v424; // r11d
  int v425; // eax
  int v426; // r10d
  int v427; // r10d
  unsigned __int8 *v428; // rax
  LPVOID v429; // rcx
  unsigned int v430; // r11d
  int v431; // eax
  int v432; // r10d
  int v433; // r10d
  unsigned __int8 *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r11d
  int v437; // r10d
  int v438; // r11d
  _DWORD *v439; // rsi
  unsigned int *v440; // rcx
  unsigned int v441; // ebx
  int v442; // r10d
  int v443; // r10d
  unsigned int *v444; // rax
  unsigned int v445; // ebx
  unsigned int *v446; // rcx
  unsigned int v447; // r14d
  unsigned int v448; // r11d
  int v449; // r10d
  int v450; // r10d
  _DWORD *v451; // rax
  int v452; // ecx
  unsigned int *v453; // r11
  int v454; // ebx
  unsigned __int64 v455; // r11
  int v456; // eax
  unsigned int v457; // r10d
  int v458; // ebx
  _DWORD *v459; // r11
  void *v460; // rcx
  unsigned int *v461; // r11
  int v462; // ebx
  unsigned __int64 v463; // r11
  int v464; // eax
  unsigned int v465; // r10d
  int v466; // ebx
  unsigned int *v467; // r11
  void *v468; // rcx
  unsigned int *v469; // r11
  int v470; // ebx
  unsigned __int64 v471; // r11
  int v472; // eax
  unsigned int v473; // r10d
  _DWORD *v474; // r11
  _QWORD *v475; // rax
  unsigned int v476; // ecx
  unsigned int v477; // r10d
  unsigned int v478; // r15d
  int v479; // r12d
  _QWORD *v480; // r13
  int v481; // ebx
  LPVOID v482; // r10
  unsigned int v483; // eax
  unsigned int v484; // ebx
  HANDLE v485; // rax
  char *v486; // rax
  char *v487; // rsi
  unsigned __int64 v488; // rdx
  unsigned __int64 v489; // rcx
  HANDLE v490; // rax
  int v491; // ebx
  _QWORD *v492; // r14
  int v493; // ebx
  unsigned __int64 v494; // rsi
  _BYTE *v495; // rax
  unsigned __int8 v496; // dl
  unsigned __int8 *v497; // r15
  unsigned __int64 v498; // rcx
  int v499; // ebx
  _BYTE *v500; // r11
  unsigned int v501; // r8d
  int v502; // r9d
  int v503; // ebx
  int v504; // r12d
  int v505; // r10d
  char v506; // r8
  int v507; // eax
  unsigned int v508; // ebx
  int v509; // eax
  int v510; // eax
  unsigned __int64 v511; // r12
  int v512; // r13d
  _BYTE *v513; // rsi
  int v514; // r14d
  unsigned __int8 *v515; // r15
  int v516; // r11d
  int v517; // r10d
  int v518; // eax
  int v519; // r11d
  int v520; // r10d
  int v521; // ebx
  unsigned int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  int v525; // ebx
  unsigned int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  unsigned int v533; // ebx
  unsigned int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  unsigned int v543; // ebx
  int v544; // eax
  int v545; // eax
  void *v546; // rbx
  unsigned int v547; // r15d
  HANDLE v548; // rax
  _DWORD *v549; // rax
  _DWORD *v550; // rsi
  HANDLE v551; // rax
  void *v552; // rax
  HANDLE v553; // rax
  _OWORD *v554; // rax
  HANDLE v555; // rax
  _QWORD *v556; // rax
  void *v557; // r15
  HANDLE v558; // rax
  void *v559; // r15
  HANDLE v560; // rax
  void *v561; // r15
  HANDLE v562; // rax
  HANDLE v563; // rax
  void *v564; // rsi
  HANDLE v565; // rax
  void *v566; // rsi
  HANDLE v567; // rax
  void *v568; // rsi
  HANDLE v569; // rax
  void *v570; // rsi
  HANDLE v571; // rax
  HANDLE v572; // rax
  const void **v573; // rsi
  int v574; // ebx
  unsigned int v575; // eax
  unsigned int v576; // ebx
  HANDLE v577; // rax
  _DWORD *v578; // rax
  _DWORD *v579; // r14
  int v580; // eax
  int v581; // eax
  unsigned __int64 v582; // rcx
  int v583; // eax
  unsigned __int64 v584; // rcx
  int v585; // eax
  HANDLE v586; // rax
  unsigned int v587; // esi
  unsigned int v588; // r14d
  int v589; // eax
  unsigned int v590; // ecx
  unsigned int v591; // eax
  int v592; // eax
  unsigned int v593; // r10d
  unsigned int *v594; // rcx
  unsigned int v595; // r15d
  int v596; // r11d
  unsigned int v597; // r11d
  unsigned __int8 *v598; // rax
  unsigned int *v599; // rcx
  unsigned int v600; // r15d
  unsigned int v601; // r10d
  int v602; // r11d
  unsigned int v603; // r11d
  unsigned __int8 *v604; // rax
  unsigned int v605; // ecx
  unsigned int v606; // eax
  unsigned int v607; // ebx
  HANDLE v608; // rax
  unsigned int *v609; // rax
  unsigned int *v610; // r14
  signed int v611; // eax
  unsigned int v612; // r10d
  FARPROC v613; // rax
  int v614; // eax
  int v615; // ebx
  SIZE_T v616; // r12
  unsigned int v617; // edx
  unsigned int v618; // r14d
  int v619; // r10d
  unsigned int v620; // edx
  int v621; // r10d
  SIZE_T v622; // r15
  unsigned int v623; // edx
  int v624; // r10d
  unsigned int v625; // edx
  int v626; // r10d
  SIZE_T v627; // r14
  unsigned int v628; // edx
  int v629; // r10d
  int v630; // r10d
  HANDLE v631; // rax
  _QWORD *v632; // rax
  unsigned __int64 v633; // rsi
  const void *v634; // rbx
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  void *v639; // rax
  void *v640; // rbx
  HANDLE v641; // rax
  void *v642; // rax
  void *v643; // r14
  HANDLE v644; // rax
  void *v645; // r14
  HANDLE v646; // rax
  void *v647; // r14
  HANDLE v648; // rax
  HANDLE v649; // rax
  _QWORD *v650; // rsi
  void *v651; // r14
  HANDLE v652; // rax
  void *v653; // r14
  HANDLE v654; // rax
  void *v655; // r14
  HANDLE v656; // rax
  HANDLE v657; // rax
  unsigned __int8 *v658; // rsi
  unsigned __int8 *v659; // rbx
  __int64 v660; // r15
  SIZE_T v661; // r15
  unsigned __int8 *v662; // rax
  unsigned __int8 *v663; // r14
  unsigned __int8 v664; // dl
  unsigned __int8 *v665; // r11
  unsigned __int8 *v666; // r10
  int v667; // r9d
  int v668; // esi
  int v669; // r12d
  int v670; // r8d
  char v671; // r13
  int v672; // eax
  unsigned int v673; // esi
  unsigned int v674; // r8d
  int v675; // eax
  int v676; // eax
  int v677; // r8d
  SIZE_T v678; // rax
  int v679; // r13d
  _BYTE *v680; // r14
  unsigned __int8 *v681; // r15
  SIZE_T v682; // rdx
  int v683; // ebx
  int v684; // r11d
  int v685; // eax
  int v686; // ebx
  int v687; // esi
  int v688; // r11d
  unsigned int v689; // r9d
  int v690; // esi
  unsigned int v691; // r9d
  int v692; // esi
  int v693; // r9d
  unsigned int v694; // esi
  int v695; // r9d
  int v696; // esi
  int v697; // r9d
  unsigned int v698; // esi
  int v699; // r9d
  int v700; // esi
  unsigned int v701; // r10d
  int v702; // esi
  int v703; // r10d
  int v704; // esi
  int v705; // r10d
  unsigned int v706; // r8d
  int v707; // r10d
  int v708; // r8d
  int v709; // r10d
  unsigned int v710; // r8d
  int v711; // r10d
  int v712; // ecx
  SIZE_T k; // rax
  int v714; // ebx
  HANDLE v715; // rax
  unsigned __int8 *v716; // r14
  unsigned int v717; // edx
  int v718; // ebx
  unsigned __int64 v719; // rdx
  unsigned int v720; // r10d
  SIZE_T v721; // r15
  unsigned int v722; // edx
  void *v723; // r11
  const void *v724; // rsi
  void *v725; // r14
  unsigned __int64 v726; // r10
  SIZE_T v727; // r14
  unsigned int *v728; // r10
  int v729; // eax
  unsigned __int64 v730; // r10
  unsigned int v731; // r11d
  HANDLE v732; // rax
  void *v733; // rsi
  HANDLE v734; // rax
  _QWORD *v735; // rsi
  void *v736; // r14
  HANDLE v737; // rax
  void *v738; // r14
  HANDLE v739; // rax
  void *v740; // r14
  HANDLE v741; // rax
  HANDLE v742; // rax
  void *v743; // rsi
  HANDLE v744; // rax
  void *v745; // rsi
  HANDLE v746; // rax
  void *v747; // rsi
  HANDLE v748; // rax
  void *v749; // rsi
  HANDLE v750; // rax
  void *v751; // rsi
  HANDLE v752; // rax
  HANDLE v753; // rax
  unsigned __int8 *v754; // rsi
  HANDLE v755; // rax
  unsigned int *v756; // rbx
  unsigned int v757; // r10d
  int v758; // r11d
  int *v759; // rax
  int v760; // r10d
  int v761; // r10d
  unsigned __int8 *v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  HANDLE v767; // rax
  HANDLE v768; // rax
  void *v770; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v771; // [rsp+30h] [rbp-D0h]
  unsigned int puResult[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int uAddend[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 ullAugend; // [rsp+48h] [rbp-B8h]
  LPVOID v775; // [rsp+50h] [rbp-B0h] BYREF
  int v776; // [rsp+58h] [rbp-A8h]
  void *v777; // [rsp+60h] [rbp-A0h] BYREF
  int v778; // [rsp+68h] [rbp-98h]
  int v779; // [rsp+6Ch] [rbp-94h]
  LPVOID v780; // [rsp+70h] [rbp-90h]
  int v781; // [rsp+78h] [rbp-88h]
  unsigned int v782; // [rsp+7Ch] [rbp-84h]
  size_t v783; // [rsp+80h] [rbp-80h] BYREF
  void *v784; // [rsp+88h] [rbp-78h]
  LPVOID v785; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v786; // [rsp+98h] [rbp-68h] BYREF
  SIZE_T dwBytes; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 pullResult; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v789; // [rsp+B0h] [rbp-50h]
  unsigned int v790; // [rsp+B4h] [rbp-4Ch]
  unsigned int v791; // [rsp+B8h] [rbp-48h]
  unsigned int v792; // [rsp+BCh] [rbp-44h]
  unsigned int v793; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v794; // [rsp+C4h] [rbp-3Ch] BYREF
  int v795; // [rsp+C8h] [rbp-38h]
  void *v796; // [rsp+D0h] [rbp-30h]
  unsigned __int64 psz; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v798; // [rsp+E0h] [rbp-20h]
  unsigned int v799; // [rsp+E4h] [rbp-1Ch]
  unsigned __int64 v800; // [rsp+E8h] [rbp-18h]
  LPVOID lpMem; // [rsp+F0h] [rbp-10h]
  int v802; // [rsp+F8h] [rbp-8h]
  int v803; // [rsp+FCh] [rbp-4h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v804; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v805; // [rsp+108h] [rbp+8h]
  unsigned int v806; // [rsp+10Ch] [rbp+Ch]
  unsigned int v807; // [rsp+110h] [rbp+10h]
  unsigned int v808; // [rsp+114h] [rbp+14h]
  unsigned int v809; // [rsp+118h] [rbp+18h]
  unsigned int v810; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v811; // [rsp+120h] [rbp+20h]
  unsigned int v812; // [rsp+124h] [rbp+24h] BYREF
  int v813; // [rsp+128h] [rbp+28h]
  unsigned int v814; // [rsp+12Ch] [rbp+2Ch]
  int v815; // [rsp+130h] [rbp+30h]
  unsigned int v816; // [rsp+134h] [rbp+34h] BYREF
  LPVOID v817; // [rsp+138h] [rbp+38h]
  unsigned __int8 *v818; // [rsp+140h] [rbp+40h]
  unsigned __int8 *v819; // [rsp+148h] [rbp+48h]
  unsigned int v820; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v821; // [rsp+154h] [rbp+54h]
  unsigned int v822; // [rsp+158h] [rbp+58h]
  unsigned int v823; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v824; // [rsp+160h] [rbp+60h]
  int v825; // [rsp+164h] [rbp+64h]
  unsigned int cloudSkuEnabledValue; // [rsp+168h] [rbp+68h]
  unsigned int v827; // [rsp+16Ch] [rbp+6Ch]
  int v828; // [rsp+170h] [rbp+70h]
  unsigned int v829; // [rsp+174h] [rbp+74h]
  unsigned __int64 v830; // [rsp+178h] [rbp+78h]
  LPVOID v831; // [rsp+180h] [rbp+80h]
  LPVOID v832; // [rsp+188h] [rbp+88h]
  LPVOID v833; // [rsp+190h] [rbp+90h]
  int v834; // [rsp+198h] [rbp+98h]
  int v835; // [rsp+19Ch] [rbp+9Ch]
  int v836; // [rsp+1A0h] [rbp+A0h]
  int v837; // [rsp+1A4h] [rbp+A4h]
  unsigned int v838; // [rsp+1A8h] [rbp+A8h]
  unsigned int v839; // [rsp+1ACh] [rbp+ACh]
  unsigned int v840; // [rsp+1B0h] [rbp+B0h]
  int v841; // [rsp+1B4h] [rbp+B4h]
  int v842; // [rsp+1B8h] [rbp+B8h]
  int v843; // [rsp+1C0h] [rbp+C0h]
  int v844; // [rsp+1C8h] [rbp+C8h]
  int v845; // [rsp+1D0h] [rbp+D0h]
  unsigned int v846; // [rsp+1D8h] [rbp+D8h]
  unsigned int v847; // [rsp+1DCh] [rbp+DCh]
  unsigned int v848; // [rsp+1E0h] [rbp+E0h]
  LPVOID v849; // [rsp+1E8h] [rbp+E8h]
  int v850; // [rsp+1F0h] [rbp+F0h]
  int v851; // [rsp+1F4h] [rbp+F4h]
  LPVOID v852; // [rsp+1F8h] [rbp+F8h]
  SP<unsigned char,SP_HLOCAL<unsigned char> > v853; // [rsp+200h] [rbp+100h] BYREF
  int v854; // [rsp+208h] [rbp+108h]
  int v855; // [rsp+20Ch] [rbp+10Ch]
  unsigned int v856; // [rsp+210h] [rbp+110h]
  int v857; // [rsp+214h] [rbp+114h]
  int v858; // [rsp+218h] [rbp+118h]
  int v859; // [rsp+220h] [rbp+120h]
  SIZE_T v860; // [rsp+228h] [rbp+128h]
  void *m_p; // [rsp+230h] [rbp+130h]
  unsigned __int64 v862; // [rsp+238h] [rbp+138h]
  size_t v863; // [rsp+240h] [rbp+140h]
  size_t v864; // [rsp+248h] [rbp+148h]
  unsigned __int64 v865; // [rsp+250h] [rbp+150h]
  SIZE_T v866; // [rsp+258h] [rbp+158h]
  size_t Size; // [rsp+260h] [rbp+160h]
  size_t v868; // [rsp+268h] [rbp+168h]
  unsigned __int64 v869; // [rsp+270h] [rbp+170h]
  unsigned __int64 v870; // [rsp+278h] [rbp+178h]
  unsigned int v871; // [rsp+280h] [rbp+180h]
  SIZE_T v872; // [rsp+288h] [rbp+188h]
  __int64 *v873; // [rsp+290h] [rbp+190h]
  __int64 v874; // [rsp+298h] [rbp+198h]
  unsigned __int8 *v875; // [rsp+2A0h] [rbp+1A0h]
  __int64 v876; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int8 *v877; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int8 *v878; // [rsp+2B8h] [rbp+1B8h]
  HMODULE phModule; // [rsp+2C0h] [rbp+1C0h] BYREF
  int *v880; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int8 *v881; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int8 *v882; // [rsp+2D8h] [rbp+1D8h]
  _DWORD *v883; // [rsp+2E0h] [rbp+1E0h]
  unsigned int *v884; // [rsp+2E8h] [rbp+1E8h]
  _DWORD *v885; // [rsp+2F0h] [rbp+1F0h]
  __int64 v886; // [rsp+2F8h] [rbp+1F8h]
  void *v887; // [rsp+300h] [rbp+200h]
  void *v888; // [rsp+308h] [rbp+208h]
  unsigned __int64 v889; // [rsp+310h] [rbp+210h]
  unsigned __int64 v890; // [rsp+318h] [rbp+218h]
  unsigned __int8 *v891; // [rsp+320h] [rbp+220h]
  __int64 *v892; // [rsp+328h] [rbp+228h]
  __int64 v893; // [rsp+330h] [rbp+230h]
  unsigned __int8 *v894; // [rsp+338h] [rbp+238h]
  __int64 v895; // [rsp+340h] [rbp+240h]
  unsigned __int8 *v896; // [rsp+348h] [rbp+248h]
  unsigned __int8 *v897; // [rsp+350h] [rbp+250h]
  HMODULE hModule; // [rsp+358h] [rbp+258h] BYREF
  int v899; // [rsp+360h] [rbp+260h]
  int v900; // [rsp+364h] [rbp+264h]
  void *Src; // [rsp+368h] [rbp+268h]
  void *v902; // [rsp+370h] [rbp+270h]
  _QWORD v903[2]; // [rsp+378h] [rbp+278h] BYREF
  int v904; // [rsp+388h] [rbp+288h]
  unsigned int v905; // [rsp+38Ch] [rbp+28Ch]
  int v906; // [rsp+390h] [rbp+290h]
  _QWORD v907[2]; // [rsp+398h] [rbp+298h] BYREF
  int v908; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v909; // [rsp+3ACh] [rbp+2ACh]
  int v910; // [rsp+3B0h] [rbp+2B0h]
  unsigned __int8 *v911; // [rsp+3B8h] [rbp+2B8h]
  int *v912; // [rsp+3C0h] [rbp+2C0h]
  __int64 v913; // [rsp+3C8h] [rbp+2C8h]
  _DWORD *uAugend; // [rsp+420h] [rbp+320h] BYREF
  int v915; // [rsp+428h] [rbp+328h]
  int v916; // [rsp+430h] [rbp+330h]
  int v917; // [rsp+438h] [rbp+338h]

  cloudSkuEnabledValue = 0;
  v853.m_p = 0LL;
  v825 = 0;
  v804.m_p = 0LL;
  v813 = 0;
  v824 = 0;
  v0 = (unsigned __int8 *)LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v804, v0);
  m_p = v804.m_p;
  if ( !v804.m_p )
  {
    v1 = -2147024882;
LABEL_3:
    v2 = (int)uAugend;
    goto LABEL_4;
  }
  v828 = 0;
  *(_QWORD *)uAddend = 0LL;
  ullAugend = 0LL;
  v3 = 0LL;
  v800 = 0LL;
  v4 = 0LL;
  lpMem = 0LL;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v802 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v803 = -1;
  v7 = 0LL;
  v8 = v6;
  if ( !v6 )
  {
    v1 = -1073741801;
    goto LABEL_146;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = v8;
  v770 = v8;
  v902 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v868 = 8LL;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v12 = v11;
  if ( !v11 )
  {
    v1 = -1073741801;
    goto LABEL_146;
  }
  memcpy_0(v11, v902, v868);
  v13 = v868;
  v4 = v12;
  v777 = v12;
  v862 = __rdtsc();
  LODWORD(uAugend) = 0;
  v14 = RtlUIntAdd(4u, 4u, puResult);
  v15 = v791;
  v1 = v14;
  if ( v14 >= 0 )
    v15 = puResult[0];
  v791 = v15;
  if ( v14 < 0 )
    goto LABEL_28;
  v16 = RtlUIntAdd(0, v15, (unsigned int *)&uAugend);
  v1 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_28;
  v18 = RtlUIntAdd(v17, v9, puResult);
  v1 = v18;
  if ( v18 >= 0 )
    v19 = puResult[0];
  v791 = v19;
  if ( v18 < 0 )
    goto LABEL_28;
  v20 = RtlUIntAdd((unsigned int)uAugend, v19, (unsigned int *)&uAugend);
  v1 = v20 | 0x10000000;
  if ( v20 < 0 )
    goto LABEL_28;
  v22 = RtlUIntAdd(v21, v13, puResult);
  v1 = v22;
  if ( v22 >= 0 )
    v23 = puResult[0];
  v791 = v23;
  if ( v22 < 0 )
    goto LABEL_28;
  v24 = RtlUIntAdd((unsigned int)uAugend, v23, (unsigned int *)&uAugend);
  v1 = v24 | 0x10000000;
  if ( v24 < 0 )
    goto LABEL_28;
  v26 = RtlUIntAdd(v25, 8u, puResult);
  v1 = v26;
  if ( v26 >= 0 )
    v27 = puResult[0];
  v791 = v27;
  if ( v26 < 0
    || (v28 = RtlUIntAdd((unsigned int)uAugend, v27, (unsigned int *)&uAugend), v1 = v28 | 0x10000000, v28 < 0) )
  {
LABEL_28:
    v3 = v8;
    v7 = 0LL;
    goto LABEL_146;
  }
  if ( (int)StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v29, &psz) < 0 )
  {
    v1 = -1073741762;
    goto LABEL_28;
  }
  v30 = RtlUIntAdd(4u, 2 * ((int)psz + 1), puResult);
  v1 = v30;
  if ( v30 >= 0 )
    v31 = puResult[0];
  v791 = v31;
  if ( v30 < 0 )
    goto LABEL_28;
  v32 = RtlUIntAdd((unsigned int)uAugend, v31, (unsigned int *)&uAugend);
  v1 = v32 | 0x10000000;
  if ( v32 < 0 )
    goto LABEL_28;
  v34 = RtlUIntAdd(v33, v33, puResult);
  v1 = v34;
  if ( v34 >= 0 )
    v35 = puResult[0];
  v791 = v35;
  if ( v34 < 0 )
    goto LABEL_28;
  v36 = RtlUIntAdd((unsigned int)uAugend, v35, (unsigned int *)&uAugend);
  v1 = v36 | 0x10000000;
  if ( v36 < 0 )
    goto LABEL_28;
  v38 = RtlUIntAdd(v37, v37, puResult);
  v1 = v38;
  if ( v38 >= 0 )
    v39 = puResult[0];
  v791 = v39;
  if ( v38 < 0 )
    goto LABEL_28;
  v40 = RtlUIntAdd((unsigned int)uAugend, v39, (unsigned int *)&uAugend);
  v1 = v40 | 0x10000000;
  if ( v40 < 0 )
    goto LABEL_28;
  uAddend[1] = (unsigned int)uAugend;
  v41 = (unsigned int)uAugend;
  v42 = GetProcessHeap();
  v43 = HeapAlloc(v42, 8u, v41);
  v7 = 0LL;
  if ( !v43 )
  {
    v1 = -1073741801;
LABEL_43:
    v3 = v8;
    goto LABEL_146;
  }
  ullAugend = (unsigned __int64)v43;
  uAddend[0] = 0;
  v843 = 0;
  v1 = RtlULongLongAdd((unsigned __int64)v43, 4uLL, &pullResult);
  if ( v1 >= 0 )
  {
    if ( v45 + 2 > (_DWORD *)((char *)v45 + uAddend[1]) )
    {
LABEL_46:
      v1 = -1073741789;
      goto LABEL_43;
    }
    v46 = (_DWORD *)pullResult;
    *v45 = v44;
    *v46 = v843;
    ++uAddend[0];
  }
  if ( v1 < 0 )
    goto LABEL_43;
  if ( (_DWORD)v9 )
  {
    if ( (unsigned __int8 *)ullAugend == v7 )
    {
      v47 = RtlUIntAdd(4u, v9, (unsigned int *)&uAugend);
      v48 = v805;
      v1 = v47;
      if ( v47 >= 0 )
        v48 = (unsigned int)uAugend;
      v805 = v48;
      if ( v47 >= 0 )
      {
        v1 = RtlUIntAdd(uAddend[1], v48, &uAddend[1]);
        if ( v1 >= 0 )
        {
          ++uAddend[0];
          goto LABEL_67;
        }
      }
    }
    else
    {
      v49 = (int)v7;
      v50 = (unsigned int *)ullAugend;
      v775 = (LPVOID)ullAugend;
      if ( uAddend[0] <= (unsigned int)v7 )
      {
LABEL_62:
        v1 = RtlULongLongAdd((unsigned __int64)v50, 4uLL, &pullResult);
        if ( v1 < 0 )
          goto LABEL_66;
        if ( (unsigned __int64)v54 + v9 + 4 > ullAugend + uAddend[1] )
          goto LABEL_46;
        v55 = (void *)pullResult;
        *v54 = v9;
        memcpy_0(v55, v8, v9);
        ++uAddend[0];
      }
      else
      {
        while ( 1 )
        {
          v51 = RtlUIntAdd(4u, *v50, (unsigned int *)&uAugend);
          v1 = v51;
          if ( v51 >= 0 )
            v53 = (unsigned int)uAugend;
          v805 = v53;
          if ( v51 < 0 )
            break;
          v1 = RtlULongLongAdd(v52, v53, (unsigned __int64 *)&v775);
          if ( v1 < 0 )
            break;
          v50 = (unsigned int *)v775;
          if ( ++v49 >= uAddend[0] )
            goto LABEL_62;
        }
      }
      v7 = 0LL;
    }
  }
  else
  {
    v1 = -1073741811;
  }
LABEL_66:
  if ( v1 < 0 )
    goto LABEL_43;
LABEL_67:
  if ( !v13 )
  {
    v1 = -1073741811;
    goto LABEL_85;
  }
  if ( (unsigned __int8 *)ullAugend != v7 )
  {
    v59 = (int)v7;
    v60 = (unsigned int *)ullAugend;
    v775 = (LPVOID)ullAugend;
    if ( uAddend[0] > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v61 = RtlUIntAdd(4u, *v60, (unsigned int *)&uAugend);
        v1 = v61;
        if ( v61 >= 0 )
          v64 = (unsigned int)uAugend;
        v806 = v64;
        if ( v61 < 0 )
          break;
        v1 = RtlULongLongAdd(v63, v64, (unsigned __int64 *)&v775);
        if ( v1 < 0 )
          goto LABEL_84;
        v60 = (unsigned int *)v775;
        if ( ++v59 >= uAddend[0] )
          goto LABEL_81;
      }
      v7 = 0LL;
      v56 = v62;
      goto LABEL_89;
    }
LABEL_81:
    v1 = RtlULongLongAdd((unsigned __int64)v60, 4uLL, &pullResult);
    if ( v1 < 0 )
    {
      v56 = v65;
      goto LABEL_89;
    }
    if ( (unsigned __int64)v66 + v13 + 4 > ullAugend + uAddend[1] )
      goto LABEL_46;
    v67 = (void *)pullResult;
    *v66 = v13;
    memcpy_0(v67, v12, v13);
    ++uAddend[0];
LABEL_84:
    v7 = 0LL;
LABEL_85:
    v56 = 4LL;
    goto LABEL_89;
  }
  v56 = 4LL;
  v57 = RtlUIntAdd(4u, v13, (unsigned int *)&uAugend);
  v58 = v806;
  v1 = v57;
  if ( v57 >= 0 )
    v58 = (unsigned int)uAugend;
  v806 = v58;
  if ( v57 >= 0 )
  {
    v1 = RtlUIntAdd(uAddend[1], v58, &uAddend[1]);
    if ( v1 >= 0 )
    {
      ++uAddend[0];
      goto LABEL_90;
    }
  }
LABEL_89:
  if ( v1 < 0 )
    goto LABEL_43;
LABEL_90:
  v870 = v862;
  if ( (unsigned __int8 *)ullAugend == v7 )
  {
    v68 = RtlUIntAdd(v56, 8u, (unsigned int *)&uAugend);
    v69 = v807;
    v1 = v68;
    if ( v68 >= 0 )
      v69 = (unsigned int)uAugend;
    v807 = v69;
    if ( v68 >= 0 )
    {
      v1 = RtlUIntAdd(uAddend[1], v69, &uAddend[1]);
      if ( v1 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_107;
      }
    }
  }
  else
  {
    v70 = (int)v7;
    v71 = (unsigned int *)ullAugend;
    v775 = (LPVOID)ullAugend;
    if ( uAddend[0] <= (unsigned int)v7 )
    {
LABEL_102:
      v1 = RtlULongLongAdd((unsigned __int64)v71, v56, &pullResult);
      if ( v1 >= 0 )
      {
        if ( (unsigned __int64)(v75 + 3) > ullAugend + uAddend[1] )
          goto LABEL_46;
        v76 = (_QWORD *)pullResult;
        *v75 = 8;
        *v76 = v870;
        ++uAddend[0];
      }
    }
    else
    {
      while ( 1 )
      {
        v72 = RtlUIntAdd(v56, *v71, (unsigned int *)&uAugend);
        v1 = v72;
        if ( v72 >= 0 )
          v74 = (unsigned int)uAugend;
        v807 = v74;
        if ( v72 < 0 )
          break;
        v1 = RtlULongLongAdd(v73, v74, (unsigned __int64 *)&v775);
        if ( v1 < 0 )
          break;
        v71 = (unsigned int *)v775;
        if ( ++v70 >= uAddend[0] )
          goto LABEL_102;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_43;
LABEL_107:
  if ( (int)StringCchLengthW(
              L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18",
              v69,
              (unsigned __int64 *)&uAugend) < 0 )
  {
    v1 = -1073741762;
    goto LABEL_43;
  }
  v1 = RtlULongLongAdd((unsigned __int64)uAugend, 1uLL, (unsigned __int64 *)&uAugend);
  if ( v1 >= 0 )
  {
    v77 = (unsigned int)(2 * (_DWORD)uAugend);
    if ( (_DWORD)v77 )
    {
      if ( (unsigned __int8 *)ullAugend == v7 )
      {
        v78 = RtlUIntAdd(v56, v77, (unsigned int *)&uAugend);
        v79 = v808;
        v1 = v78;
        if ( v78 >= 0 )
          v79 = (unsigned int)uAugend;
        v808 = v79;
        if ( v78 >= 0 )
        {
          v1 = RtlUIntAdd(uAddend[1], v79, &uAddend[1]);
          if ( v1 >= 0 )
          {
            ++uAddend[0];
            v1 = v80;
          }
        }
      }
      else
      {
        v81 = (int)v7;
        v82 = (unsigned int *)ullAugend;
        v775 = (LPVOID)ullAugend;
        if ( uAddend[0] <= (unsigned int)v7 )
        {
LABEL_123:
          v1 = RtlULongLongAdd((unsigned __int64)v82, v56, &pullResult);
          if ( v1 >= 0 )
          {
            if ( (unsigned __int64)v86 + v77 + 4 <= ullAugend + uAddend[1] )
            {
              v87 = (void *)pullResult;
              *v86 = v77;
              memcpy_0(v87, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v77);
              ++uAddend[0];
            }
            else
            {
              v1 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v83 = RtlUIntAdd(v56, *v82, (unsigned int *)&uAugend);
            v1 = v83;
            if ( v83 >= 0 )
              v85 = (unsigned int)uAugend;
            v808 = v85;
            if ( v83 < 0 )
              break;
            v1 = RtlULongLongAdd(v84, v85, (unsigned __int64 *)&v775);
            if ( v1 < 0 )
              break;
            v82 = (unsigned int *)v775;
            if ( ++v81 >= uAddend[0] )
              goto LABEL_123;
          }
        }
      }
    }
    else
    {
      v1 = -1073741811;
    }
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_145;
  v844 = v813;
  if ( (unsigned __int8 *)ullAugend == v7 )
  {
    v88 = RtlUIntAdd(v56, v56, (unsigned int *)&uAugend);
    v89 = v809;
    v1 = v88;
    if ( v88 >= 0 )
      v89 = (unsigned int)uAugend;
    v809 = v89;
    if ( v88 >= 0 )
    {
      v1 = RtlUIntAdd(uAddend[1], v89, &uAddend[1]);
      if ( v1 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_177;
      }
    }
  }
  else
  {
    v90 = (int)v7;
    v91 = (unsigned int *)ullAugend;
    v775 = (LPVOID)ullAugend;
    if ( uAddend[0] <= (unsigned int)v7 )
    {
LABEL_142:
      v1 = RtlULongLongAdd((unsigned __int64)v91, v56, &pullResult);
      if ( v1 >= 0 )
      {
        if ( (unsigned __int64)(v95 + 2) > ullAugend + uAddend[1] )
          goto LABEL_144;
        v121 = (_DWORD *)pullResult;
        *v95 = v56;
        *v121 = v844;
        ++uAddend[0];
      }
    }
    else
    {
      while ( 1 )
      {
        v92 = RtlUIntAdd(v56, *v91, (unsigned int *)&uAugend);
        v1 = v92;
        if ( v92 >= 0 )
          v94 = (unsigned int)uAugend;
        v809 = v94;
        if ( v92 < 0 )
          break;
        v1 = RtlULongLongAdd(v93, v94, (unsigned __int64 *)&v775);
        if ( v1 < 0 )
          break;
        v91 = (unsigned int *)v775;
        if ( ++v90 >= uAddend[0] )
          goto LABEL_142;
      }
      v7 = 0LL;
    }
  }
  if ( v1 < 0 )
    goto LABEL_145;
LABEL_177:
  v845 = v56;
  if ( (unsigned __int8 *)ullAugend == v7 )
  {
    v122 = RtlUIntAdd(v56, v56, (unsigned int *)&uAugend);
    v123 = v810;
    v1 = v122;
    if ( v122 >= 0 )
      v123 = (unsigned int)uAugend;
    v810 = v123;
    if ( v122 >= 0 )
    {
      v1 = RtlUIntAdd(uAddend[1], v123, &uAddend[1]);
      if ( v1 >= 0 )
      {
        ++uAddend[0];
        goto LABEL_194;
      }
    }
    goto LABEL_193;
  }
  v124 = (int)v7;
  v125 = (unsigned int *)ullAugend;
  v775 = (LPVOID)ullAugend;
  if ( uAddend[0] > (unsigned int)v7 )
  {
    while ( 1 )
    {
      v126 = RtlUIntAdd(v56, *v125, (unsigned int *)&uAugend);
      v1 = v126;
      if ( v126 >= 0 )
        v128 = (unsigned int)uAugend;
      v810 = v128;
      if ( v126 < 0 )
        break;
      v1 = RtlULongLongAdd(v127, v128, (unsigned __int64 *)&v775);
      if ( v1 < 0 )
        break;
      v125 = (unsigned int *)v775;
      if ( ++v124 >= uAddend[0] )
        goto LABEL_189;
    }
    v7 = 0LL;
    goto LABEL_193;
  }
LABEL_189:
  v1 = RtlULongLongAdd((unsigned __int64)v125, v56, &pullResult);
  if ( v1 >= 0 )
  {
    if ( (unsigned __int64)(v129 + 2) <= ullAugend + uAddend[1] )
    {
      v130 = (_DWORD *)pullResult;
      *v129 = v56;
      *v130 = v845;
      ++uAddend[0];
      goto LABEL_193;
    }
LABEL_144:
    v1 = -1073741789;
    goto LABEL_145;
  }
LABEL_193:
  if ( v1 < 0 )
    goto LABEL_145;
LABEL_194:
  v131 = RtlUIntAdd(v56, v56, (unsigned int *)&uAugend);
  v133 = v792;
  v1 = v131;
  if ( v131 >= 0 )
    v133 = (unsigned int)uAugend;
  v792 = v133;
  if ( v131 < 0 )
    goto LABEL_219;
  LODWORD(uAugend) = v133;
  v134 = RtlUIntAdd(v132, 8u, puResult);
  v136 = v135;
  v1 = v134;
  if ( v134 >= 0 )
    v136 = puResult[0];
  v792 = v136;
  if ( v134 < 0 )
  {
LABEL_219:
    v7 = 0LL;
LABEL_220:
    v146 = (int)uAugend;
    goto LABEL_221;
  }
  v137 = RtlUIntAdd(v135, v136, (unsigned int *)&uAugend);
  v7 = 0LL;
  v1 = v137;
  if ( v137 < 0 )
    goto LABEL_220;
  v138 = RtlUIntAdd(v56, v56, puResult);
  v1 = v138;
  if ( v138 >= 0 )
    v139 = puResult[0];
  v792 = v139;
  if ( v138 < 0 )
    goto LABEL_220;
  v1 = RtlUIntAdd((unsigned int)uAugend, v139, (unsigned int *)&uAugend);
  if ( v1 < 0 )
    goto LABEL_220;
  v140 = RtlUIntAdd(v56, v56, puResult);
  v1 = v140;
  if ( v140 >= 0 )
    v141 = puResult[0];
  v792 = v141;
  if ( v140 < 0 )
    goto LABEL_220;
  v1 = RtlUIntAdd((unsigned int)uAugend, v141, (unsigned int *)&uAugend);
  if ( v1 < 0 )
    goto LABEL_220;
  v142 = RtlUIntAdd(v56, v56, puResult);
  v1 = v142;
  if ( v142 >= 0 )
    v143 = puResult[0];
  v792 = v143;
  if ( v142 < 0 )
    goto LABEL_220;
  v1 = RtlUIntAdd((unsigned int)uAugend, v143, (unsigned int *)&uAugend);
  if ( v1 < 0 )
    goto LABEL_220;
  v144 = RtlUIntAdd(v56, v56, puResult);
  v1 = v144;
  if ( v144 >= 0 )
    v145 = puResult[0];
  v792 = v145;
  if ( v144 < 0 )
    goto LABEL_220;
  v1 = RtlUIntAdd((unsigned int)uAugend, v145, (unsigned int *)&uAugend);
  v146 = (int)uAugend;
  if ( v1 >= 0 )
    v146 = (int)uAugend;
LABEL_221:
  LODWORD(v796) = v146;
  if ( v1 < 0 )
    goto LABEL_145;
  v147 = v7;
  psz = (unsigned __int64)v7;
  v148 = (unsigned int)v7;
  v832 = v7;
  v149 = v7;
  v775 = v7;
  v150 = (int)v7;
  v795 = (int)v7;
  v817 = v7;
  v789 = (unsigned int)v7;
  v780 = v7;
  v786 = v7;
  v798 = (unsigned int)v7;
  v869 = __rdtsc();
  v793 = 8;
  v151 = RtlUIntAdd(8u, uAddend[1], &v793);
  if ( v151 >= 0 )
  {
    v152 = (v793 + 7) & 0xFFFFFFF8;
    if ( v152 >= v793 )
    {
      v793 = (v793 + 7) & 0xFFFFFFF8;
      v153 = v152;
      v154 = GetProcessHeap();
      v155 = (char *)HeapAlloc(v154, 8u, v153);
      v7 = 0LL;
      v156 = v155;
      if ( v155 )
      {
        *(_DWORD *)v155 = uAddend[0];
        uAugend = v155;
        v151 = RtlULongLongAdd((unsigned __int64)v155, 4uLL, (unsigned __int64 *)&uAugend);
        if ( v151 >= 0 )
        {
          v158 = (unsigned __int64)uAugend;
          *uAugend = uAddend[1];
          v151 = RtlULongLongAdd(v158, v157, (unsigned __int64 *)&uAugend);
          if ( v151 >= 0 )
          {
            *(_QWORD *)&v156[v793 - 8] = v869;
            memcpy_0(uAugend, (const void *)ullAugend, uAddend[1]);
            v148 = v793;
            v7 = 0LL;
            v147 = (unsigned __int8 *)v156;
            psz = (unsigned __int64)v156;
            v156 = 0LL;
          }
        }
        if ( v156 )
        {
          v159 = GetProcessHeap();
          HeapFree(v159, 0, v156);
          v7 = 0LL;
        }
      }
      else
      {
        v151 = -1073741801;
      }
    }
    else
    {
      v151 = -1073741675;
    }
  }
  v1 = v151 | 0x10000000;
  if ( v1 < 0 )
    goto LABEL_511;
  v873 = (__int64 *)v7;
  v160 = v7;
  v874 = (__int64)v7;
  v875 = v7;
  v876 = (__int64)v7;
  v849 = v7;
  v872 = (SIZE_T)v7;
  v785 = v7;
  if ( v147 )
  {
    v162 = v148;
    if ( v148
      && (dwBytes = v148 + 8LL,
          v163 = DirectUI::HAlloc(dwBytes),
          v7 = 0LL,
          *(_QWORD *)puResult = v163,
          (v164 = v163) != 0LL) )
    {
      v165 = 0;
      for ( i = 0LL; i < v148; ++i )
        v165 ^= v147[i];
      v167 = -1;
      v781 = 0;
      v917 = -1;
      v168 = v147;
      LODWORD(uAugend) = 0;
      v169 = v163;
      v170 = 0;
      v171 = 0;
      v172 = v162 & 7;
      if ( (v162 & 7) != 0 )
      {
        v173 = 0;
        v174 = 0;
        LODWORD(uAugend) = 0;
        v175 = 56;
        do
        {
          v176 = *v168;
          if ( v174 >= 4 )
            v171 |= v176 << v175;
          else
            v173 |= v176 << (v175 - 32);
          ++v174;
          v175 -= 8;
          ++v168;
        }
        while ( v174 < v172 );
        LODWORD(uAugend) = v173;
        v177 = 0;
        v170 = v173 ^ 0xB17A307A;
        v178 = v171 ^ 0x42F6B18D;
        v781 = v170;
        v917 = v171 ^ 0x42F6B18D;
        if ( (v162 & 7) != 0 )
        {
          do
          {
            if ( v177 >= 4 )
            {
              v178 = __ROL4__(v178, 8);
              *v169 = v178;
            }
            else
            {
              v170 = __ROL4__(v170, 8);
              *v169 = v170;
            }
            ++v177;
            ++v169;
          }
          while ( v177 < v172 );
          v170 = v781;
          v178 = v917;
        }
        v179 = v172 - 4;
        if ( v172 - 4 <= 0 )
        {
          v167 = 0;
          v917 = 0;
          if ( v179 < 0 )
          {
            v170 = v170 >> (-8 * v179) << (-8 * v179);
            v781 = v170;
          }
        }
        else
        {
          v167 = v178 >> (8 * (4 - v179)) << (8 * (4 - v179));
          v917 = v167;
        }
      }
      v180 = v162 >> 3;
      if ( v162 >> 3 )
      {
        v181 = (int)uAugend;
        v182 = v168 + 2;
        v183 = v169 + 7;
        do
        {
          v184 = *(v182 - 1) | (*(v182 - 2) << 8);
          v185 = v182[2] << 8;
          v186 = *v182;
          v182 += 8;
          v187 = *(v182 - 7) | ((v186 | (v184 << 8)) << 8);
          v188 = *(v182 - 3) | ((*(v182 - 4) | ((*(v182 - 5) | v185) << 8)) << 8);
          v189 = v188 ^ v167;
          v190 = v170 ^ v187 ^ (v189 - 19032) ^ 0xC81ECB17;
          v191 = (__ROR4__(v190, 7) + 45493 * __ROR4__(v170 ^ v187 ^ (v189 - 19032), 15)) ^ v189;
          v192 = (51991 * __ROR4__(v191 - 1313519016, 9) - __ROR4__(v191, 10)) ^ v190;
          v193 = (__ROL4__(v192, 5) + 51230 * __ROL4__(v192 ^ 0xCB17, 4)) ^ v191;
          v194 = (-937506025 - (v193 ^ 0xB1B54A58)) ^ v192;
          v195 = (45493 * v194 - (v194 >> 6) - 865822776) ^ v193;
          v196 = (19032 * (__ROR4__(v195, 15) ^ 0xCB17)) ^ v194;
          v197 = (51991 * (__ROR4__(~v196, 3) + 51230)) ^ v195;
          v198 = (v197 + 937486993) ^ v196;
          v199 = (45493 * (v198 ^ 0xC81E)) ^ __ROR4__(v198, 10) ^ v197;
          v200 = __ROR4__(v199, 3) ^ (51991 * __ROL4__(v199 ^ 0x4A58, 6)) ^ v198;
          v201 = (19032 * (__ROR4__(v200, 15) - 51230)) ^ v199;
          v202 = (v201 >> 15) ^ (19032 * __ROL4__(v201 - 51991, 3)) ^ (v201 >> 1) ^ (19032 * (v201 ^ 0xC81E)) ^ v200;
          v203 = (45493 * v202 - (v202 >> 13) + 1929740733) ^ v201;
          v204 = __ROR4__(v203, 11) ^ (51991 * __ROR4__(-1313519016 - v203, 9)) ^ v202;
          v205 = (v204 + 1313467786) ^ v203;
          v206 = (19032 * (v205 ^ 0xB1B5) - __ROR4__(v205, 7)) ^ v204;
          v207 = (45493 * __ROL4__(v206 ^ 0xC81E, 4) - __ROR4__(v206, 16)) ^ v205;
          v208 = (__ROR4__(v207, 4) + 51991 * __ROR4__(-1313519016 - v207, 10)) ^ v206;
          v209 = __ROR4__(v208, 9) ^ (51230 * __ROR4__(v208 + 1313519016, 4)) ^ v207;
          v210 = (19032 * __ROL4__(v209 ^ 0xC81ECB17, 8) - __ROL4__(v209, 2)) ^ v208;
          v211 = (45493 * __ROR4__(-937506025 - v210, 11) - __ROR4__(v210, 12)) ^ v209;
          v212 = (v211 >> 8) ^ (51991 * (v211 ^ 0xB1B5)) ^ v210;
          v781 = v181 ^ v212;
          v181 = v187;
          v917 = v212 ^ v211 ^ v171 ^ 0x79AB814F;
          v171 = v188;
          *(v183 - 4) = v781;
          v781 = __ROR4__(v781, 8);
          *v183 = v917;
          v183 += 8;
          v917 = __ROR4__(v917, 8);
          *(v183 - 13) = v781;
          v781 = __ROR4__(v781, 8);
          *(v183 - 9) = v917;
          v917 = __ROR4__(v917, 8);
          *(v183 - 14) = v781;
          v781 = __ROR4__(v781, 8);
          *(v183 - 10) = v917;
          v917 = __ROR4__(v917, 8);
          *(v183 - 15) = v781;
          *(v183 - 11) = v917;
          v170 = __ROR4__(v781, 8);
          v167 = __ROR4__(v917, 8);
          v781 = v170;
          v917 = v167;
          --v180;
        }
        while ( v180 );
        v160 = v785;
        v164 = *(char **)puResult;
      }
      *(_QWORD *)&v164[v162] = v165;
      v213 = dwBytes;
      v872 = dwBytes;
      v849 = v164;
      v873 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v874 = 8LL;
      v875 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v876 = 160LL;
      v214 = GetProcessHeap();
      v215 = HeapAlloc(v214, 8u, 0x30uLL);
      v7 = 0LL;
      v216 = v215;
      if ( v215 )
      {
        *v215 = v213;
        v217 = GetProcessHeap();
        v218 = HeapAlloc(v217, 8u, v213);
        v7 = 0LL;
        if ( !v218 )
          goto LABEL_262;
        *((_QWORD *)v216 + 1) = v218;
        memcpy_0(v218, v164, v213);
        v216[4] = 160;
        v219 = GetProcessHeap();
        v220 = HeapAlloc(v219, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v220 )
          goto LABEL_262;
        *((_QWORD *)v216 + 3) = v220;
        *v220 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v220[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v220[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v220[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v220[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v220[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v220[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v220[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v220[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v220[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v216[8] = 8;
        v221 = GetProcessHeap();
        v222 = HeapAlloc(v221, 8u, 8uLL);
        v7 = 0LL;
        if ( v222 )
        {
          *((_QWORD *)v216 + 5) = v222;
          v160 = v216;
          *v222 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v161 = 0;
          v216 = 0LL;
        }
        else
        {
LABEL_262:
          v161 = -1073741801;
        }
        if ( v216 )
        {
          v223 = (void *)*((_QWORD *)v216 + 1);
          if ( v223 )
          {
            v224 = GetProcessHeap();
            HeapFree(v224, 0, v223);
            *((_QWORD *)v216 + 1) = 0LL;
          }
          v225 = (void *)*((_QWORD *)v216 + 3);
          if ( v225 )
          {
            v226 = GetProcessHeap();
            HeapFree(v226, 0, v225);
            *((_QWORD *)v216 + 3) = 0LL;
          }
          v227 = (void *)*((_QWORD *)v216 + 5);
          if ( v227 )
          {
            v228 = GetProcessHeap();
            HeapFree(v228, 0, v227);
            *((_QWORD *)v216 + 5) = 0LL;
          }
          v229 = GetProcessHeap();
          HeapFree(v229, 0, v216);
          v7 = 0LL;
        }
      }
      else
      {
        v161 = -1073741801;
      }
      v150 = v795;
      if ( v161 >= 0 )
      {
        v832 = v160;
        v160 = 0LL;
      }
    }
    else
    {
      v161 = -1073741823;
    }
    v230 = v849;
    if ( v849 )
    {
      v231 = GetProcessHeap();
      HeapFree(v231, 0, v230);
      v7 = 0LL;
      v849 = 0LL;
    }
    if ( v160 )
    {
      v232 = (void *)v160[1];
      if ( v232 )
      {
        v233 = GetProcessHeap();
        HeapFree(v233, 0, v232);
        v160[1] = 0LL;
      }
      v234 = (void *)v160[3];
      if ( v234 )
      {
        v235 = GetProcessHeap();
        HeapFree(v235, 0, v234);
        v160[3] = 0LL;
      }
      v236 = (void *)v160[5];
      if ( v236 )
      {
        v237 = GetProcessHeap();
        HeapFree(v237, 0, v236);
        v160[5] = 0LL;
      }
      v238 = GetProcessHeap();
      HeapFree(v238, 0, v160);
      v7 = 0LL;
    }
    v149 = v775;
  }
  else
  {
    v161 = -1073741811;
  }
  v1 = v161 | 0x10000000;
  if ( v1 < 0 )
    goto LABEL_511;
  v239 = (const void **)v832;
  LODWORD(uAugend) = 4;
  v240 = RtlUIntAdd(4u, *(_DWORD *)v832, (unsigned int *)&uAugend);
  if ( v240 < 0
    || (v240 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v240 < 0)
    || (v240 = RtlUIntAdd((unsigned int)uAugend, *((_DWORD *)v239 + 4), (unsigned int *)&uAugend), v240 < 0)
    || (v240 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v240 < 0) )
  {
    v241 = v811;
  }
  else
  {
    v240 = RtlUIntAdd((unsigned int)uAugend, *((_DWORD *)v239 + 8), (unsigned int *)&uAugend);
    v241 = v811;
    if ( v240 >= 0 )
      v241 = (unsigned int)uAugend;
    v811 = v241;
  }
  if ( v240 >= 0 )
  {
    v242 = v241;
    v243 = GetProcessHeap();
    v244 = HeapAlloc(v243, 8u, v242);
    v7 = 0LL;
    v245 = v244;
    if ( v244 )
    {
      *v244 = *(_DWORD *)v239;
      uAugend = v244;
      v240 = RtlULongLongAdd((unsigned __int64)v244, 4uLL, (unsigned __int64 *)&uAugend);
      if ( v240 >= 0 )
      {
        memcpy_0(uAugend, v239[1], *(unsigned int *)v239);
        v246 = RtlULongLongAdd((unsigned __int64)uAugend, *(unsigned int *)v239, (unsigned __int64 *)&uAugend);
        v7 = 0LL;
        v240 = v246;
        if ( v246 >= 0 )
        {
          v247 = (unsigned __int64)uAugend;
          *uAugend = *((_DWORD *)v239 + 4);
          v240 = RtlULongLongAdd(v247, 4uLL, (unsigned __int64 *)&uAugend);
          if ( v240 >= 0 )
          {
            memcpy_0(uAugend, v239[3], *((unsigned int *)v239 + 4));
            v248 = RtlULongLongAdd((unsigned __int64)uAugend, *((unsigned int *)v239 + 4), (unsigned __int64 *)&uAugend);
            v7 = 0LL;
            v240 = v248;
            if ( v248 >= 0 )
            {
              v249 = (unsigned __int64)uAugend;
              *uAugend = *((_DWORD *)v239 + 8);
              v240 = RtlULongLongAdd(v249, 4uLL, (unsigned __int64 *)&uAugend);
              if ( v240 >= 0 )
              {
                memcpy_0(uAugend, v239[5], *((unsigned int *)v239 + 8));
                v250 = RtlULongLongAdd(
                         (unsigned __int64)uAugend,
                         *((unsigned int *)v239 + 8),
                         (unsigned __int64 *)&uAugend);
                v7 = 0LL;
                v240 = v250;
                if ( v250 >= 0 )
                {
                  v150 = v811;
                  v149 = v245;
                  v775 = v245;
                  v245 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v245 )
      {
        v251 = GetProcessHeap();
        HeapFree(v251, 0, v245);
        v7 = 0LL;
      }
    }
    else
    {
      v240 = -1073741801;
    }
  }
  v1 = v240 | 0x10000000;
  if ( v1 < 0 )
    goto LABEL_511;
  v252 = (unsigned int)v7;
  v877 = v7;
  v846 = (unsigned int)v7;
  v253 = (unsigned int)v7;
  v878 = v7;
  v847 = (unsigned int)v7;
  v812 = 8;
  v254 = RtlUIntAdd(8u, (unsigned int)v796, &v812);
  v1 = v254 | 0x10000000;
  if ( v254 >= 0 )
  {
    v256 = (v812 + 7) & 0xFFFFFFF8;
    if ( v256 >= v812 )
    {
      v823 = (v812 + 7) & 0xFFFFFFF8;
      v257 = RtlUIntAdd(v256, v255, &v823);
      v258 = v829;
      v1 = v257;
      if ( v257 >= 0 )
        v258 = v823;
      v829 = v258;
    }
    else
    {
      v1 = -1073741675;
    }
    if ( v1 < 0 )
      goto LABEL_511;
    if ( (unsigned __int8 *)ullAugend == v7 || uAddend[0] <= 1 )
    {
      v1 = -1073741811;
    }
    else
    {
      v259 = (unsigned int *)ullAugend;
      uAugend = (_DWORD *)ullAugend;
      do
      {
        v260 = *v259;
        v1 = RtlULongLongAdd((unsigned __int64)v259, 4uLL, (unsigned __int64 *)&uAugend);
        if ( v1 < 0 )
          goto LABEL_328;
        v1 = RtlULongLongAdd((unsigned __int64)uAugend, v260, (unsigned __int64 *)&uAugend);
        if ( v1 < 0 )
          goto LABEL_328;
        v259 = uAugend;
      }
      while ( v261 == -1 );
      v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
      if ( v1 < 0 )
      {
LABEL_328:
        v7 = 0LL;
        goto LABEL_329;
      }
      v263 = (unsigned __int8 *)uAugend;
      v264 = v262 == 0;
      v252 = v262;
      v7 = 0LL;
      if ( v264 )
        v263 = 0LL;
      v846 = v252;
      v877 = v263;
LABEL_329:
      if ( v1 >= 0 )
      {
        if ( uAddend[0] > 2 )
        {
          v269 = (unsigned int *)ullAugend;
          uAugend = (_DWORD *)ullAugend;
          do
          {
            v270 = *v269;
            v1 = RtlULongLongAdd((unsigned __int64)v269, 4uLL, (unsigned __int64 *)&uAugend);
            if ( v1 < 0 )
              goto LABEL_343;
            v1 = RtlULongLongAdd((unsigned __int64)uAugend, v270, (unsigned __int64 *)&uAugend);
            if ( v1 < 0 )
              goto LABEL_343;
            v269 = uAugend;
          }
          while ( (unsigned int)(v272 + 1) < 2 );
          v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
          if ( v1 < 0 )
          {
LABEL_343:
            v7 = 0LL;
            goto LABEL_344;
          }
          v274 = (unsigned __int8 *)uAugend;
          v253 = v273;
          v847 = v273;
          if ( !v273 )
            v274 = 0LL;
          v7 = 0LL;
          v878 = v274;
LABEL_344:
          if ( v1 < 0 )
            goto LABEL_511;
          LODWORD(uAugend) = 4;
          v1 = RtlUIntAdd(4u, v271, (unsigned int *)&uAugend);
          if ( v1 < 0
            || (v1 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v1 < 0)
            || (v1 = RtlUIntAdd((unsigned int)uAugend, v252, (unsigned int *)&uAugend), v1 < 0)
            || (v1 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v1 < 0) )
          {
            v275 = v827;
          }
          else
          {
            v1 = RtlUIntAdd((unsigned int)uAugend, v253, (unsigned int *)&uAugend);
            v275 = v827;
            if ( v1 >= 0 )
              v275 = (unsigned int)uAugend;
            v827 = v275;
          }
          if ( v1 < 0 )
            goto LABEL_511;
          if ( v275 > 0x400000 )
          {
            v1 = -2147418113;
            goto LABEL_511;
          }
          v789 = v275;
        }
        else
        {
          v1 = -1073741811;
        }
      }
    }
  }
  if ( v1 < 0 )
    goto LABEL_511;
  v265 = v789;
  v266 = GetProcessHeap();
  v267 = (unsigned int *)HeapAlloc(v266, 8u, v265);
  v7 = 0LL;
  if ( v267 )
  {
    v268 = v267;
    v817 = v267;
    v1 = 0x10000000;
  }
  else
  {
    v268 = (unsigned int *)v817;
    v1 = -805306345;
  }
  if ( v1 < 0 )
    goto LABEL_511;
  if ( v149 && v268 )
  {
    v909 = v789;
    v907[0] = v149;
    v908 = v150;
    v907[1] = v268;
    v910 = 0;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v279 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v907);
      v277 = v789;
      v1 = v279 | 0x10000000;
      if ( v279 >= 0 )
        v277 = v909;
      v789 = v277;
    }
    else
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( LastError > 0 )
        v1 = (unsigned __int16)LastError | 0x80070000;
      if ( v1 >= 0 )
        v1 = -2147467259;
      v277 = v789;
    }
    v7 = 0LL;
    if ( v1 == -805306333 )
    {
      v1 = -2147024774;
      goto LABEL_511;
    }
    if ( v1 < 0 )
      goto LABEL_511;
    v785 = 0LL;
    LODWORD(uAugend) = 0;
    *(_QWORD *)puResult = v268;
    if ( v277 < 4 )
      goto LABEL_376;
    v281 = *v268;
    v280 = RtlULongLongAdd((unsigned __int64)v268, 4uLL, (unsigned __int64 *)puResult);
    if ( v280 < 0 )
      goto LABEL_431;
    v280 = RtlUIntAdd(0, v282, (unsigned int *)&uAugend);
    if ( v280 < 0 )
      goto LABEL_431;
    if ( v283 - (int)uAugend < (unsigned int)v281 )
      goto LABEL_376;
    dwBytes = *(_QWORD *)puResult;
    v280 = RtlULongLongAdd(*(unsigned __int64 *)puResult, (unsigned int)v281, (unsigned __int64 *)puResult);
    if ( v280 < 0 )
      goto LABEL_431;
    v280 = RtlUIntAdd((unsigned int)uAugend, v284, (unsigned int *)&uAugend);
    if ( v280 < 0 )
      goto LABEL_431;
    if ( (unsigned int)(v285 - (_DWORD)uAugend) < 4 )
      goto LABEL_376;
    v286 = (unsigned int)**(_DWORD **)puResult;
    v280 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
    if ( v280 < 0 )
      goto LABEL_431;
    v280 = RtlUIntAdd((unsigned int)uAugend, v287, (unsigned int *)&uAugend);
    if ( v280 < 0 )
      goto LABEL_431;
    if ( v288 - (int)uAugend < (unsigned int)v286 )
      goto LABEL_376;
    v289 = *(const void **)puResult;
    v280 = RtlULongLongAdd(*(unsigned __int64 *)puResult, (unsigned int)v286, (unsigned __int64 *)puResult);
    if ( v280 < 0 )
      goto LABEL_431;
    v280 = RtlUIntAdd((unsigned int)uAugend, v290, (unsigned int *)&uAugend);
    if ( v280 < 0 )
      goto LABEL_431;
    if ( (unsigned int)(v291 - (_DWORD)uAugend) < 4 )
      goto LABEL_376;
    v292 = (unsigned int)**(_DWORD **)puResult;
    v280 = RtlULongLongAdd(*(unsigned __int64 *)puResult, 4uLL, (unsigned __int64 *)puResult);
    if ( v280 < 0 )
      goto LABEL_431;
    v280 = RtlUIntAdd((unsigned int)uAugend, v293, (unsigned int *)&uAugend);
    if ( v280 < 0 )
      goto LABEL_431;
    if ( v294 - (int)uAugend < (unsigned int)v292 )
      goto LABEL_376;
    v280 = RtlUIntAdd((unsigned int)uAugend, v292, (unsigned int *)&uAugend);
    if ( v280 < 0 )
      goto LABEL_431;
    if ( v295 != (_DWORD)uAugend || (unsigned int)(v281 + v292 + v286) + 12LL != v295 )
    {
LABEL_376:
      v280 = -1073741762;
      goto LABEL_431;
    }
    v296 = GetProcessHeap();
    v297 = HeapAlloc(v296, 8u, 0x30uLL);
    v7 = 0LL;
    v298 = v297;
    if ( !v297 )
    {
      v280 = -1073741801;
LABEL_419:
      v314 = v780;
      if ( v280 >= 0 )
        v314 = v785;
      v780 = v314;
      v315 = 0LL;
      if ( v280 < 0 )
        v315 = v785;
      if ( !v315 )
      {
LABEL_432:
        v1 = v280 | 0x10000000;
        if ( v1 < 0 )
          goto LABEL_511;
        v860 = (SIZE_T)v7;
        v323 = v7;
        v818 = v7;
        if ( !v314 || (v324 = (unsigned __int8 *)*((_QWORD *)v314 + 1), (v785 = v324) == 0LL) || *v314 == (_DWORD)v7 )
        {
          v1 = -805306355;
          goto LABEL_474;
        }
        v325 = (unsigned int)*v314;
        puResult[0] = (unsigned int)v7;
        if ( !v325 )
          goto LABEL_471;
        v326 = v325 - 8;
        v327 = (unsigned __int8 *)DirectUI::HAlloc(v326);
        v7 = 0LL;
        dwBytes = (SIZE_T)v327;
        v328 = v327;
        if ( !v327 )
        {
          v323 = v818;
          goto LABEL_471;
        }
        v329 = 0;
        LOBYTE(uAugend) = 0;
        v330 = v324;
        v331 = v327;
        v332 = v326 & 7;
        if ( (v326 & 7) != 0 )
        {
          v915 = -1;
          v778 = 0;
          v333 = 0;
          v334 = 0;
          v335 = 0;
          v336 = 56;
          do
          {
            v337 = *v330;
            if ( v335 >= 4 )
              v333 |= v337 << v336;
            else
              v334 |= v337 << (v336 - 32);
            ++v335;
            v336 -= 8;
            ++v330;
          }
          while ( v335 < v332 );
          v338 = v334 ^ 0x92F65A5;
          v339 = v333 ^ 0x699A899C;
          v778 = v334 ^ 0x92F65A5;
          v340 = 0;
          v915 = v333 ^ 0x699A899C;
          if ( (v326 & 7) != 0 )
          {
            do
            {
              if ( v340 >= 4 )
              {
                v339 = __ROL4__(v339, 8);
                *v331 = v339;
              }
              else
              {
                v338 = __ROL4__(v338, 8);
                *v331 = v338;
              }
              ++v340;
              ++v331;
            }
            while ( v340 < v332 );
            v338 = v778;
            v339 = v915;
          }
          v341 = v332 - 4;
          if ( v332 - 4 > 0 )
          {
            v342 = v339 >> (8 * (4 - v341)) << (8 * (4 - v341));
            v915 = v342;
            goto LABEL_457;
          }
          v915 = 0;
          v342 = 0;
          if ( v341 >= 0 )
          {
LABEL_457:
            v343 = v326 >> 3;
            if ( v326 >> 3 )
            {
              v344 = v331 + 7;
              v345 = v330 + 2;
              do
              {
                v346 = *(v345 - 1) | (*(v345 - 2) << 8);
                v347 = v345[2] << 8;
                v348 = *v345;
                v345 += 8;
                v349 = *(v345 - 7) | ((v348 | (v346 << 8)) << 8);
                v350 = v349 ^ v338;
                v351 = *(v345 - 3) | ((*(v345 - 4) | ((*(v345 - 5) | v347) << 8)) << 8);
                v352 = v342 ^ v350 ^ v351 ^ 0xAC987321;
                v353 = (__ROL4__(v352, 10) + 4991 * __ROL4__(v352 + 1419157410, 5)) ^ v350;
                v354 = (43881 * __ROR4__(v353 + 133239679, 9) - __ROL4__(v353, 2)) ^ v352;
                v355 = (24670 * v354 - (v354 >> 13) - 123127970) ^ v353;
                v356 = (2033 * __ROL4__(v355 ^ 0xAB69, 6) - __ROL4__(v355, 2)) ^ v354;
                v357 = (133239679 - (v356 ^ 0xAB69605E)) ^ v355;
                v358 = (43881 * (v357 ^ 0x137F)) ^ __ROR4__(v357, 6) ^ v356;
                v359 = (__ROL4__(v358, 2) + 24670 * __ROR4__(v358 + 133239679, 15)) ^ v357;
                v360 = (2033 * __ROR4__(v359 + 1419157410, 14) - __ROL4__(v359, 8)) ^ v358;
                v361 = __ROR4__(v360, 10) ^ (4991 * __ROR4__(v360 ^ 0xAB69605E, 12)) ^ v359;
                v362 = (v361 >> 10) ^ (43881 * (v361 ^ 0x7F1)) ^ v360;
                v363 = (2033 * (__ROR4__(~v362, 5) + 24670)) ^ v361;
                v364 = v362 ^ (v363 - 2033) ^ 0xAB69605E;
                v365 = ((v364 >> 2) + 4991 * __ROL4__(v362 ^ (v363 - 2033) ^ 0xAB6967AF, 2)) ^ v363;
                v366 = (__ROL4__(v365, 7) + 43881 * __ROR4__(v365 - 133239679, 6)) ^ v364;
                v367 = (24670 * (v366 ^ 0x137F) + __ROR4__(v366, 9)) ^ v365;
                v368 = (__ROL4__(v367, 7) + 2033 * __ROL4__(v367 ^ 0xAB69, 5)) ^ v366;
                v369 = v368 ^ v367 ^ 0xAC987321;
                v370 = (4991 * (__ROR4__(v369, 3) - 43881)) ^ v368;
                v371 = (24670 * __ROR4__(v370 - 133239679, 1) - __ROR4__(v370, 6)) ^ v369;
                v372 = (__ROL4__(v371, 14) + 2033 * __ROL4__(v371 - 1419157410, 3)) ^ v370;
                v373 = (4991 * __ROL4__(v372 - 1419157410, 15) - __ROR4__(v372, 14)) ^ v371;
                v374 = (v373 >> 3) ^ (43881 * (v373 ^ 0x605E)) ^ v372;
                v915 = v333 ^ v374;
                v333 = v351;
                v375 = v334 ^ __ROL4__(v374, 2) ^ (24670 * __ROL4__(v374 ^ 0x7F1137F, 4));
                v334 = v349;
                v778 = v375 ^ v373;
                *(v344 - 4) = v375 ^ v373;
                v778 = __ROR4__(v778, 8);
                *v344 = v915;
                v915 = __ROR4__(v915, 8);
                *(v344 - 5) = v778;
                v778 = __ROR4__(v778, 8);
                *(v344 - 1) = v915;
                v915 = __ROR4__(v915, 8);
                *(v344 - 6) = v778;
                v778 = __ROR4__(v778, 8);
                *(v344 - 2) = v915;
                v915 = __ROR4__(v915, 8);
                *(v344 - 7) = v778;
                *(v344 - 3) = v915;
                v344 += 8;
                v338 = __ROR4__(v778, 8);
                v342 = __ROR4__(v915, 8);
                v778 = v338;
                v915 = v342;
                --v343;
              }
              while ( v343 );
              v329 = (unsigned __int8)uAugend;
              v328 = (unsigned __int8 *)dwBytes;
            }
            v7 = 0LL;
            for ( j = 0LL; j < v326; ++j )
              v329 ^= v328[j];
            if ( v329 == *(_QWORD *)((char *)v785 + v326) )
            {
              v377 = puResult[0];
              v323 = v328;
              v818 = v328;
              v328 = 0LL;
              v860 = v326;
            }
            else
            {
              v323 = v818;
              v377 = -1073425151;
            }
            if ( v328 )
            {
              DirectUI::HFree(v328);
              v323 = v818;
              v7 = 0LL;
            }
            if ( v377 >= 0 )
            {
              v1 = 0x10000000;
              v786 = v323;
              v323 = 0LL;
              v818 = 0LL;
              v798 = v860;
              goto LABEL_472;
            }
LABEL_471:
            v1 = -805306367;
LABEL_472:
            if ( v323 )
            {
              v378 = GetProcessHeap();
              HeapFree(v378, 0, v323);
              v7 = 0LL;
              v818 = 0LL;
            }
LABEL_474:
            if ( v1 < 0 )
              goto LABEL_511;
            LODWORD(uAugend) = (_DWORD)v7;
            v785 = v786;
            if ( v798 >= 4 )
            {
              v379 = *(_DWORD *)v786;
              v795 = *(_DWORD *)v786;
              v381 = RtlULongLongAdd((unsigned __int64)v786, 4uLL, (unsigned __int64 *)&v785);
              if ( v381 < 0 )
                goto LABEL_510;
              v381 = RtlUIntAdd(0, v380, (unsigned int *)&uAugend);
              if ( v381 < 0 )
                goto LABEL_510;
              if ( v798 - (unsigned int)uAugend >= 4 )
              {
                v383 = *(unsigned int *)v785;
                v381 = RtlULongLongAdd((unsigned __int64)v785, v382, (unsigned __int64 *)&v785);
                if ( v381 < 0 )
                  goto LABEL_510;
                v381 = RtlUIntAdd((unsigned int)uAugend, v384, (unsigned int *)&uAugend);
                if ( v381 < 0 )
                  goto LABEL_510;
                if ( v798 - (unsigned int)uAugend >= (unsigned int)v383 )
                {
                  v381 = RtlUIntAdd((unsigned int)uAugend, v383, (unsigned int *)&uAugend);
                  if ( v381 < 0 )
                    goto LABEL_510;
                  v387 = v785;
                  if ( (unsigned __int64)v798 + v385 >= (unsigned __int64)v785 + v383
                    && v385 + v798 - v383 - (unsigned __int64)v785 < 8 )
                  {
                    v388 = v386;
                    v381 = (int)v386;
                    v389 = (unsigned int)v386;
                    if ( !v785 )
                    {
LABEL_498:
                      if ( (_DWORD)v383 )
                      {
                        v396 = GetProcessHeap();
                        v388 = HeapAlloc(v396, 8u, v383);
                        if ( !v388 )
                        {
                          v381 = -1073741801;
                          goto LABEL_507;
                        }
                        v381 = 0;
                      }
                      if ( v387 )
                        memcpy_0(v388, v387, v383);
                      lpMem = v388;
                      v800 = __PAIR64__(v383, v389);
LABEL_507:
                      if ( v381 < 0 || v379 == (_DWORD)v800 )
                        goto LABEL_510;
                      goto LABEL_509;
                    }
                    v381 = RtlULongLongAdd((unsigned __int64)v785, (unsigned int)v383, (unsigned __int64 *)&uAugend);
                    if ( v381 < 0 )
                      goto LABEL_507;
                    v391 = uAugend;
                    if ( v387 < uAugend )
                    {
                      while ( 1 )
                      {
                        v381 = RtlULongLongAdd((unsigned __int64)v390, 4uLL, &dwBytes);
                        if ( v381 < 0 )
                          break;
                        if ( dwBytes > (unsigned __int64)v391 )
                          goto LABEL_501;
                        v393 = RtlUIntAdd(4u, *v392, (unsigned int *)&uAugend);
                        v381 = v393;
                        if ( v393 >= 0 )
                          v395 = (unsigned int)uAugend;
                        v848 = v395;
                        if ( v393 < 0 )
                          break;
                        v381 = RtlULongLongAdd(v394, v395, (unsigned __int64 *)&v785);
                        if ( v381 < 0 )
                          break;
                        v390 = v785;
                        if ( v785 > v391 )
                          goto LABEL_501;
                        ++v389;
                        if ( v785 >= v391 )
                          goto LABEL_496;
                      }
                      v379 = v795;
                      goto LABEL_507;
                    }
LABEL_496:
                    if ( v390 == v391 )
                    {
                      v379 = v795;
                      goto LABEL_498;
                    }
LABEL_501:
                    v381 = -1073741811;
LABEL_510:
                    v1 = v381 | 0x10000000;
                    v7 = 0LL;
                    goto LABEL_511;
                  }
                }
              }
            }
LABEL_509:
            v381 = -1073741762;
            goto LABEL_510;
          }
          v338 = v338 >> (-8 * v341) << (-8 * v341);
        }
        else
        {
          v338 = 0;
          v334 = 0;
          v915 = 0;
          v333 = -1;
          v342 = 0;
        }
        v778 = v338;
        goto LABEL_457;
      }
      v316 = (void *)v315[1];
      if ( v316 )
      {
        v317 = GetProcessHeap();
        HeapFree(v317, 0, v316);
        v315[1] = 0LL;
      }
      v318 = (void *)v315[3];
      if ( v318 )
      {
        v319 = GetProcessHeap();
        HeapFree(v319, 0, v318);
        v315[3] = 0LL;
      }
      v320 = (void *)v315[5];
      if ( v320 )
      {
        v321 = GetProcessHeap();
        HeapFree(v321, 0, v320);
        v315[5] = 0LL;
      }
      v322 = GetProcessHeap();
      HeapFree(v322, 0, v315);
      v7 = 0LL;
LABEL_431:
      v314 = v780;
      goto LABEL_432;
    }
    v299 = (const void *)dwBytes;
    if ( dwBytes )
    {
      *(_DWORD *)v297 = v281;
      v300 = GetProcessHeap();
      v301 = HeapAlloc(v300, 8u, v281);
      v7 = 0LL;
      if ( !v301 )
      {
LABEL_399:
        v280 = -1073741801;
        goto LABEL_411;
      }
      v298[1] = v301;
      memcpy_0(v301, v299, v281);
      v7 = 0LL;
    }
    else
    {
      *(_DWORD *)v297 = 0;
      v297[1] = 0LL;
    }
    if ( v289 )
    {
      *((_DWORD *)v298 + 4) = v286;
      v302 = GetProcessHeap();
      v303 = HeapAlloc(v302, 8u, v286);
      v7 = 0LL;
      if ( !v303 )
        goto LABEL_399;
      v298[3] = v303;
      memcpy_0(v303, v289, v286);
      v7 = 0LL;
    }
    else
    {
      *((_DWORD *)v298 + 4) = 0;
      v298[3] = 0LL;
    }
    v304 = *(const void **)puResult;
    if ( *(_QWORD *)puResult )
    {
      *((_DWORD *)v298 + 8) = v292;
      v305 = GetProcessHeap();
      v306 = HeapAlloc(v305, 8u, v292);
      v7 = 0LL;
      if ( !v306 )
        goto LABEL_399;
      v298[5] = v306;
      memcpy_0(v306, v304, v292);
      v7 = 0LL;
    }
    else
    {
      *((_DWORD *)v298 + 8) = 0;
      v298[5] = 0LL;
    }
    v785 = v298;
    v280 = 0;
    v298 = 0LL;
LABEL_411:
    if ( v298 )
    {
      v307 = (void *)v298[1];
      if ( v307 )
      {
        v308 = GetProcessHeap();
        HeapFree(v308, 0, v307);
        v298[1] = 0LL;
      }
      v309 = (void *)v298[3];
      if ( v309 )
      {
        v310 = GetProcessHeap();
        HeapFree(v310, 0, v309);
        v298[3] = 0LL;
      }
      v311 = (void *)v298[5];
      if ( v311 )
      {
        v312 = GetProcessHeap();
        HeapFree(v312, 0, v311);
        v298[5] = 0LL;
      }
      v313 = GetProcessHeap();
      HeapFree(v313, 0, v298);
      v7 = 0LL;
    }
    goto LABEL_419;
  }
  v1 = -2147024809;
LABEL_511:
  v397 = (void *)psz;
  if ( psz )
  {
    v398 = GetProcessHeap();
    HeapFree(v398, 0, v397);
    v7 = 0LL;
  }
  v399 = v832;
  if ( v832 )
  {
    v400 = (void *)*((_QWORD *)v832 + 1);
    if ( v400 )
    {
      v401 = GetProcessHeap();
      HeapFree(v401, 0, v400);
      v399[1] = 0LL;
    }
    v402 = (void *)v399[3];
    if ( v402 )
    {
      v403 = GetProcessHeap();
      HeapFree(v403, 0, v402);
      v399[3] = 0LL;
    }
    v404 = (void *)v399[5];
    if ( v404 )
    {
      v405 = GetProcessHeap();
      HeapFree(v405, 0, v404);
      v399[5] = 0LL;
    }
    v406 = GetProcessHeap();
    HeapFree(v406, 0, v399);
    v7 = 0LL;
    v832 = 0LL;
  }
  v407 = v775;
  if ( v775 )
  {
    v408 = GetProcessHeap();
    HeapFree(v408, 0, v407);
    v7 = 0LL;
  }
  v409 = v817;
  if ( v817 )
  {
    v410 = GetProcessHeap();
    HeapFree(v410, 0, v409);
    v7 = 0LL;
  }
  v411 = v780;
  if ( v780 )
  {
    v412 = (void *)*((_QWORD *)v780 + 1);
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
    v7 = 0LL;
  }
  v419 = v786;
  if ( v786 )
  {
    v420 = GetProcessHeap();
    HeapFree(v420, 0, v419);
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_538;
  if ( !(_DWORD)v800 )
  {
LABEL_537:
    v1 = -1073425151;
    goto LABEL_538;
  }
  if ( lpMem == v7 || (unsigned int)v800 <= (unsigned int)v7 )
  {
    v1 = -1073741811;
  }
  else
  {
    uAugend = lpMem;
    v1 = RtlULongLongAdd((unsigned __int64)lpMem, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v1 < 0 )
    {
      v421 = v850;
      v422 = v880;
    }
    else
    {
      v422 = uAugend;
      v850 = v421;
      if ( !v421 )
        v422 = (int *)v7;
      v880 = v422;
    }
    if ( v1 < 0 )
      goto LABEL_538;
    if ( v421 != 4 )
      goto LABEL_549;
    v802 = *v422;
  }
  if ( v1 < 0 )
    goto LABEL_538;
  v1 = v802;
  if ( v802 == -805306333 )
    v1 = -2147024774;
  v802 = v1;
  if ( v1 != -2147024774 && v1 < 0 )
  {
LABEL_538:
    v4 = v777;
    goto LABEL_145;
  }
  if ( (_DWORD)v800 != 6 )
    goto LABEL_537;
  if ( lpMem == v7 )
  {
    v1 = -1073741811;
    goto LABEL_572;
  }
  v423 = lpMem;
  uAugend = lpMem;
  do
  {
    v1 = RtlULongLongAdd((unsigned __int64)v423, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v1 < 0 )
    {
      v7 = 0LL;
      goto LABEL_568;
    }
    v425 = RtlULongLongAdd((unsigned __int64)uAugend, v424, (unsigned __int64 *)&uAugend);
    v7 = 0LL;
    v1 = v425;
    if ( v425 < 0 )
      goto LABEL_568;
    v423 = uAugend;
  }
  while ( v426 == -1 );
  v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
  if ( v1 < 0 )
  {
LABEL_568:
    v427 = v851;
    v428 = v881;
    goto LABEL_569;
  }
  v428 = (unsigned __int8 *)uAugend;
  v851 = v427;
  if ( !v427 )
    v428 = v7;
  v881 = v428;
LABEL_569:
  if ( v1 < 0 )
    goto LABEL_538;
  if ( v427 != 8 )
  {
LABEL_549:
    v1 = -1073741789;
    goto LABEL_538;
  }
  v886 = *(_QWORD *)v428;
LABEL_572:
  if ( v1 < 0 )
    goto LABEL_538;
  if ( lpMem == v7 )
  {
    v1 = -1073741811;
    goto LABEL_588;
  }
  v429 = lpMem;
  uAugend = lpMem;
  while ( 2 )
  {
    v1 = RtlULongLongAdd((unsigned __int64)v429, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v1 < 0 )
    {
      v7 = 0LL;
      goto LABEL_584;
    }
    v431 = RtlULongLongAdd((unsigned __int64)uAugend, v430, (unsigned __int64 *)&uAugend);
    v7 = 0LL;
    v1 = v431;
    if ( v431 < 0 )
      goto LABEL_584;
    v429 = uAugend;
    if ( (unsigned int)(v432 + 1) < 2 )
      continue;
    break;
  }
  v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
  if ( v1 < 0 )
  {
LABEL_584:
    v433 = v854;
    v434 = v882;
    goto LABEL_585;
  }
  v434 = (unsigned __int8 *)uAugend;
  v854 = v433;
  if ( !v433 )
    v434 = v7;
  v882 = v434;
LABEL_585:
  if ( v1 < 0 )
    goto LABEL_538;
  if ( v433 != 4 )
    goto LABEL_549;
  v858 = *(_DWORD *)v434;
LABEL_588:
  if ( v1 < 0 )
    goto LABEL_538;
  if ( lpMem == v7 )
  {
    v1 = -1073741811;
    goto LABEL_538;
  }
  v435 = lpMem;
  uAugend = lpMem;
  do
  {
    v1 = RtlULongLongAdd((unsigned __int64)v435, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v1 < 0 )
      goto LABEL_599;
    v1 = RtlULongLongAdd((unsigned __int64)uAugend, v436, (unsigned __int64 *)&uAugend);
    if ( v1 < 0 )
      goto LABEL_599;
    v435 = uAugend;
  }
  while ( (unsigned int)(v437 + 1) < 3 );
  v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
  if ( v1 < 0 )
  {
LABEL_599:
    v439 = v883;
    goto LABEL_600;
  }
  v439 = uAugend;
  v855 = v438;
  if ( !v438 )
    v439 = 0LL;
  v883 = v439;
LABEL_600:
  if ( v1 < 0 )
    goto LABEL_613;
  v440 = (unsigned int *)lpMem;
  uAugend = lpMem;
  do
  {
    v441 = *v440;
    v1 = RtlULongLongAdd((unsigned __int64)v440, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v1 < 0 )
      goto LABEL_609;
    v1 = RtlULongLongAdd((unsigned __int64)uAugend, v441, (unsigned __int64 *)&uAugend);
    if ( v1 < 0 )
      goto LABEL_609;
    v440 = uAugend;
  }
  while ( (unsigned int)(v442 + 1) < 4 );
  v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
  if ( v1 < 0 )
  {
LABEL_609:
    v443 = v842;
    v444 = v884;
    goto LABEL_610;
  }
  v444 = uAugend;
  v842 = v443;
  if ( !v443 )
    v444 = 0LL;
  v884 = v444;
LABEL_610:
  if ( v1 < 0 )
  {
    v445 = v856;
  }
  else
  {
    if ( v443 != 4 )
      goto LABEL_612;
    v445 = *v444;
    v856 = *v444;
  }
  if ( v1 < 0 )
    goto LABEL_613;
  v446 = (unsigned int *)lpMem;
  uAugend = lpMem;
  do
  {
    v447 = *v446;
    v1 = RtlULongLongAdd((unsigned __int64)v446, 4uLL, (unsigned __int64 *)&uAugend);
    if ( v1 < 0 )
      goto LABEL_625;
    v1 = RtlULongLongAdd((unsigned __int64)uAugend, v447, (unsigned __int64 *)&uAugend);
    if ( v1 < 0 )
      goto LABEL_625;
    v446 = uAugend;
  }
  while ( (unsigned int)(v449 + 1) < 5 );
  v1 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
  if ( v1 < 0 )
  {
LABEL_625:
    v450 = v857;
    v451 = v885;
    goto LABEL_626;
  }
  v451 = uAugend;
  v857 = v450;
  if ( !v450 )
    v451 = 0LL;
  v885 = v451;
LABEL_626:
  if ( v1 < 0 )
  {
    v452 = v828;
LABEL_630:
    if ( v1 < 0 )
      goto LABEL_613;
    if ( v862 != v886 )
    {
      v1 = -1073425151;
      goto LABEL_613;
    }
    v825 = v858;
    v824 = v445;
    v813 = v452;
    if ( v445 > 4 || v448 > 4 )
    {
      v1 = -2147024774;
      goto LABEL_613;
    }
    memcpy_0(m_p, v439, v448);
    v7 = 0LL;
    if ( v802 )
      v1 = v802;
    goto LABEL_538;
  }
  if ( v450 == 4 )
  {
    v452 = *v451;
    v828 = *v451;
    goto LABEL_630;
  }
LABEL_612:
  v1 = -1073741789;
LABEL_613:
  v4 = v777;
  v7 = 0LL;
LABEL_145:
  v3 = v770;
LABEL_146:
  *(_QWORD *)uAddend = 0LL;
  v96 = (void *)ullAugend;
  if ( ullAugend )
  {
    v97 = GetProcessHeap();
    HeapFree(v97, 0, v96);
    v7 = 0LL;
    ullAugend = 0LL;
  }
  v800 = 0LL;
  v98 = lpMem;
  if ( lpMem )
  {
    v99 = GetProcessHeap();
    HeapFree(v99, 0, v98);
    v7 = 0LL;
    lpMem = 0LL;
  }
  if ( v3 )
  {
    v100 = GetProcessHeap();
    HeapFree(v100, 0, v3);
    v7 = 0LL;
  }
  if ( v4 )
  {
    v101 = GetProcessHeap();
    HeapFree(v101, 0, v4);
    v7 = 0LL;
  }
  if ( v1 < 0 )
    goto LABEL_3;
  if ( v813 == (_DWORD)v7 )
    goto LABEL_1016;
  v841 = (int)v7;
  v783 = 0LL;
  v102 = v7;
  v784 = 0LL;
  v103 = v7;
  v830 = 0LL;
  v831 = 0LL;
  v887 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v863 = 160LL;
  v104 = GetProcessHeap();
  v105 = (unsigned __int8 *)HeapAlloc(v104, 8u, 0xA0uLL);
  v7 = 0LL;
  v106 = v105;
  if ( !v105 )
    goto LABEL_1008;
  memcpy_0(v105, v887, v863);
  v107 = (unsigned int)v863;
  v102 = v106;
  v771 = v106;
  v888 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v864 = 8LL;
  v108 = GetProcessHeap();
  v109 = HeapAlloc(v108, 8u, 8uLL);
  v7 = 0LL;
  v110 = v109;
  if ( !v109 )
    goto LABEL_1008;
  memcpy_0(v109, v888, v864);
  v111 = v864;
  v103 = v110;
  v785 = v110;
  v889 = __rdtsc();
  LODWORD(uAugend) = 0;
  if ( (int)RtlUIntAdd(4u, 4u, puResult) < 0 )
    goto LABEL_1007;
  v814 = puResult[0];
  if ( (int)RtlUIntAdd(0, puResult[0], (unsigned int *)&uAugend) < 0 )
    goto LABEL_1007;
  if ( (int)RtlUIntAdd(v112, v107, puResult) < 0 )
    goto LABEL_1007;
  v814 = puResult[0];
  if ( (int)RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend) < 0 )
    goto LABEL_1007;
  if ( (int)RtlUIntAdd(v113, v111, puResult) < 0 )
    goto LABEL_1007;
  v814 = puResult[0];
  if ( (int)RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend) < 0 )
    goto LABEL_1007;
  if ( (int)RtlUIntAdd(v114, (int)v7 + 8, puResult) < 0 )
    goto LABEL_1007;
  v814 = puResult[0];
  if ( (int)RtlUIntAdd((unsigned int)uAugend, puResult[0], (unsigned int *)&uAugend) < 0 )
    goto LABEL_1007;
  HIDWORD(v783) = (_DWORD)uAugend;
  v115 = (unsigned int)uAugend;
  v116 = GetProcessHeap();
  v117 = HeapAlloc(v116, 8u, v115);
  v7 = 0LL;
  if ( !v117 )
    goto LABEL_1007;
  v784 = v117;
  LODWORD(v783) = 0;
  v859 = 4;
  if ( (int)RtlULongLongAdd((unsigned __int64)v117, 4uLL, &pullResult) < 0
    || v118 + 2 > (_DWORD *)((char *)v118 + HIDWORD(v783)) )
  {
    goto LABEL_1007;
  }
  v119 = (_DWORD *)pullResult;
  *v118 = 4;
  *v119 = v859;
  v120 = v783 + 1;
  LODWORD(v783) = v783 + 1;
  if ( !(_DWORD)v107 )
  {
    v458 = -1073741811;
    goto LABEL_647;
  }
  if ( v784 != v7 )
  {
    v453 = (unsigned int *)v784;
    v786 = v784;
    v454 = 0;
    if ( v120 )
    {
      while ( (int)RtlUIntAdd(4u, *v453, (unsigned int *)&uAugend) >= 0 )
      {
        v834 = (int)uAugend;
        v456 = RtlULongLongAdd(v455, (unsigned int)uAugend, (unsigned __int64 *)&v786);
        v7 = 0LL;
        if ( v456 < 0 )
          goto LABEL_1007;
        v453 = (unsigned int *)v786;
        if ( ++v454 >= v457 )
          goto LABEL_643;
      }
      goto LABEL_1006;
    }
LABEL_643:
    v458 = RtlULongLongAdd((unsigned __int64)v453, 4uLL, &pullResult);
    if ( v458 < 0 || (char *)v459 + v107 + 4 > (char *)v784 + HIDWORD(v783) )
      goto LABEL_1006;
    v460 = (void *)pullResult;
    *v459 = v107;
    memcpy_0(v460, v106, v107);
    v120 = v783 + 1;
    LODWORD(v783) = v783 + 1;
    v7 = 0LL;
LABEL_647:
    if ( v458 < 0 )
      goto LABEL_1007;
LABEL_648:
    if ( v111 )
    {
      if ( v784 == v7 )
      {
        if ( (int)RtlUIntAdd(4u, v111, (unsigned int *)&uAugend) < 0 )
          goto LABEL_1007;
        v835 = (int)uAugend;
        if ( (int)RtlUIntAdd(HIDWORD(v783), (unsigned int)uAugend, (unsigned int *)&v783 + 1) < 0 )
          goto LABEL_1007;
        v120 = v783 + 1;
        LODWORD(v783) = v783 + 1;
        goto LABEL_662;
      }
      v461 = (unsigned int *)v784;
      v786 = v784;
      v462 = 0;
      if ( v120 )
      {
        while ( (int)RtlUIntAdd(4u, *v461, (unsigned int *)&uAugend) >= 0 )
        {
          v835 = (int)uAugend;
          v464 = RtlULongLongAdd(v463, (unsigned int)uAugend, (unsigned __int64 *)&v786);
          v7 = 0LL;
          if ( v464 < 0 )
            goto LABEL_1007;
          v461 = (unsigned int *)v786;
          if ( ++v462 >= v465 )
            goto LABEL_657;
        }
        goto LABEL_1006;
      }
LABEL_657:
      v466 = RtlULongLongAdd((unsigned __int64)v461, 4uLL, &pullResult);
      if ( v466 < 0 || (char *)v467 + v111 + 4 > (char *)v784 + HIDWORD(v783) )
      {
LABEL_1006:
        v7 = 0LL;
        goto LABEL_1007;
      }
      v468 = (void *)pullResult;
      *v467 = v111;
      memcpy_0(v468, v110, v111);
      v120 = v783 + 1;
      LODWORD(v783) = v783 + 1;
      v7 = 0LL;
    }
    else
    {
      v466 = -1073741811;
    }
    if ( v466 < 0 )
      goto LABEL_1007;
LABEL_662:
    v890 = v889;
    if ( v784 == v7 )
    {
      if ( (int)RtlUIntAdd(4u, 8u, (unsigned int *)&uAugend) < 0 )
        goto LABEL_1007;
      v836 = (int)uAugend;
      if ( (int)RtlUIntAdd(HIDWORD(v783), (unsigned int)uAugend, (unsigned int *)&v783 + 1) < 0 )
        goto LABEL_1007;
      LODWORD(v783) = v783 + 1;
LABEL_673:
      if ( (int)RtlUIntAdd(4u, 4u, (unsigned int *)&uAugend) < 0 )
        goto LABEL_1007;
      v837 = (int)uAugend;
      puResult[0] = (unsigned int)uAugend;
      if ( (int)RtlUIntAdd(v476, 8u, (unsigned int *)&uAugend) < 0 )
        goto LABEL_1007;
      v837 = (int)uAugend;
      if ( (int)RtlUIntAdd(v477, (unsigned int)uAugend, puResult) < 0 )
        goto LABEL_1007;
      v780 = v7;
      v478 = (unsigned int)v7;
      v833 = v7;
      v786 = v7;
      v479 = (int)v7;
      LODWORD(v796) = (_DWORD)v7;
      v480 = v7;
      v817 = v7;
      v790 = (unsigned int)v7;
      v775 = v7;
      v804.m_p = v7;
      v799 = (unsigned int)v7;
      v865 = __rdtsc();
      v794 = 8;
      v481 = RtlUIntAdd(8u, HIDWORD(v783), &v794);
      if ( v481 >= 0 )
      {
        v483 = (v794 + 7) & 0xFFFFFFF8;
        if ( v483 >= v794 )
        {
          v794 = (v794 + 7) & 0xFFFFFFF8;
          v484 = v483;
          v485 = GetProcessHeap();
          v486 = (char *)HeapAlloc(v485, 8u, v484);
          v7 = 0LL;
          v487 = v486;
          if ( v486 )
          {
            *(_DWORD *)v486 = v783;
            uAugend = v486;
            v481 = RtlULongLongAdd((unsigned __int64)v486, 4uLL, (unsigned __int64 *)&uAugend);
            if ( v481 < 0
              || (v489 = (unsigned __int64)uAugend,
                  *uAugend = HIDWORD(v783),
                  v481 = RtlULongLongAdd(v489, v488, (unsigned __int64 *)&uAugend),
                  v481 < 0) )
            {
              v482 = v480;
            }
            else
            {
              *(_QWORD *)&v487[v794 - 8] = v865;
              memcpy_0(uAugend, v784, HIDWORD(v783));
              v478 = v794;
              v7 = 0LL;
              v482 = v487;
              v780 = v487;
              v487 = 0LL;
            }
            if ( v487 )
            {
              v490 = GetProcessHeap();
              HeapFree(v490, 0, v487);
              v482 = v780;
              v7 = 0LL;
            }
          }
          else
          {
            v481 = -1073741801;
            v482 = v480;
          }
        }
        else
        {
          v481 = -1073741675;
        }
      }
      v491 = v481 | 0x10000000;
      if ( v491 >= 0 )
      {
        v892 = (__int64 *)v7;
        v492 = v7;
        v893 = (__int64)v7;
        v894 = v7;
        v895 = (__int64)v7;
        v852 = v7;
        v891 = v7;
        dwBytes = (SIZE_T)v7;
        if ( v482 )
        {
          v494 = v478;
          psz = v478;
          if ( v478 && (v495 = DirectUI::HAlloc(v478 + 8LL), v7 = 0LL, (v777 = v495) != 0LL) )
          {
            v264 = v478 == 0;
            v496 = 0;
            v497 = (unsigned __int8 *)v780;
            v498 = 0LL;
            if ( !v264 )
            {
              do
                v496 ^= *((_BYTE *)v780 + v498++);
              while ( v498 < v494 );
            }
            v499 = -1;
            v782 = 0;
            v776 = -1;
            v500 = v495;
            LODWORD(uAugend) = 0;
            v501 = 0;
            v795 = 0;
            v502 = v494 & 7;
            if ( (v494 & 7) != 0 )
            {
              LODWORD(uAugend) = 0;
              v503 = 0;
              v795 = 0;
              v504 = 0;
              v505 = 0;
              v506 = 56;
              do
              {
                v507 = *v497;
                if ( v505 >= 4 )
                  v503 |= v507 << v506;
                else
                  v504 |= v507 << (v506 - 32);
                ++v505;
                v506 -= 8;
                ++v497;
              }
              while ( v505 < v502 );
              v795 = v504;
              LODWORD(uAugend) = v503;
              v508 = v503 ^ 0x42F6B18D;
              v501 = v504 ^ 0xB17A307A;
              v776 = v508;
              v782 = v504 ^ 0xB17A307A;
              v509 = 0;
              if ( (v494 & 7) != 0 )
              {
                do
                {
                  if ( v509 >= 4 )
                  {
                    v508 = __ROL4__(v508, 8);
                    *v500 = v508;
                  }
                  else
                  {
                    v501 = __ROL4__(v501, 8);
                    *v500 = v501;
                  }
                  ++v509;
                  ++v500;
                }
                while ( v509 < v502 );
                v501 = v782;
                v508 = v776;
              }
              v510 = v502 - 4;
              if ( v502 - 4 <= 0 )
              {
                v776 = 0;
                v499 = 0;
                if ( v510 < 0 )
                {
                  v501 = v501 >> (-8 * v510) << (-8 * v510);
                  v782 = v501;
                }
              }
              else
              {
                v499 = v508 >> (8 * (4 - v510)) << (8 * (4 - v510));
                v776 = v499;
              }
            }
            v511 = v494 >> 3;
            if ( v494 >> 3 )
            {
              v512 = (int)uAugend;
              v513 = v500 + 7;
              v514 = v795;
              v515 = v497 + 2;
              do
              {
                v516 = *(v515 - 1) | (*(v515 - 2) << 8);
                v517 = v515[2] << 8;
                v518 = *v515;
                v515 += 8;
                v519 = *(v515 - 7) | ((v518 | (v516 << 8)) << 8);
                v520 = *(v515 - 3) | ((*(v515 - 4) | ((*(v515 - 5) | v517) << 8)) << 8);
                v521 = v520 ^ v499;
                v522 = v519 ^ v501 ^ (v521 - 19032) ^ 0xC81ECB17;
                v523 = (__ROR4__(v522, 7) + 45493 * __ROR4__(v519 ^ v501 ^ (v521 - 19032), 15)) ^ v521;
                v524 = (51991 * __ROR4__(v523 - 1313519016, 9) - __ROR4__(v523, 10)) ^ v522;
                v525 = (__ROL4__(v524, 5) + 51230 * __ROL4__(v524 ^ 0xCB17, 4)) ^ v523;
                v526 = (-937506025 - (v525 ^ 0xB1B54A58)) ^ v524;
                v527 = (45493 * v526 - (v526 >> 6) - 865822776) ^ v525;
                v528 = (19032 * (__ROR4__(v527, 15) ^ 0xCB17)) ^ v526;
                v529 = (51991 * (__ROR4__(~v528, 3) + 51230)) ^ v527;
                v530 = (v529 + 937486993) ^ v528;
                v531 = (45493 * (v530 ^ 0xC81E)) ^ __ROR4__(v530, 10) ^ v529;
                v532 = __ROR4__(v531, 3) ^ (51991 * __ROL4__(v531 ^ 0x4A58, 6)) ^ v530;
                v533 = (19032 * (__ROR4__(v532, 15) - 51230)) ^ v531;
                v534 = (v533 >> 15) ^ (19032 * __ROL4__(v533 - 51991, 3)) ^ (v533 >> 1) ^ (19032 * (v533 ^ 0xC81E)) ^ v532;
                v535 = (45493 * v534 - (v534 >> 13) + 1929740733) ^ v533;
                v536 = __ROR4__(v535, 11) ^ (51991 * __ROR4__(-1313519016 - v535, 9)) ^ v534;
                v537 = (v536 + 1313467786) ^ v535;
                v538 = (19032 * (v537 ^ 0xB1B5) - __ROR4__(v537, 7)) ^ v536;
                v539 = (45493 * __ROL4__(v538 ^ 0xC81E, 4) - __ROR4__(v538, 16)) ^ v537;
                v540 = (__ROR4__(v539, 4) + 51991 * __ROR4__(-1313519016 - v539, 10)) ^ v538;
                v541 = __ROR4__(v540, 9) ^ (51230 * __ROR4__(v540 + 1313519016, 4)) ^ v539;
                v542 = (19032 * __ROL4__(v541 ^ 0xC81ECB17, 8) - __ROL4__(v541, 2)) ^ v540;
                v543 = (45493 * __ROR4__(-937506025 - v542, 11) - __ROR4__(v542, 12)) ^ v541;
                v544 = (v543 >> 8) ^ (51991 * (v543 ^ 0xB1B5)) ^ v542;
                v782 = v514 ^ v544;
                v514 = v519;
                v545 = v543 ^ v512 ^ v544 ^ 0x79AB814F;
                v512 = v520;
                v776 = v545;
                *(v513 - 4) = v782;
                v782 = __ROR4__(v782, 8);
                *v513 = v776;
                v513 += 8;
                v776 = __ROR4__(v776, 8);
                *(v513 - 13) = v782;
                v782 = __ROR4__(v782, 8);
                *(v513 - 9) = v776;
                v776 = __ROR4__(v776, 8);
                *(v513 - 14) = v782;
                v782 = __ROR4__(v782, 8);
                *(v513 - 10) = v776;
                v776 = __ROR4__(v776, 8);
                *(v513 - 15) = v782;
                *(v513 - 11) = v776;
                v501 = __ROR4__(v782, 8);
                v499 = __ROR4__(v776, 8);
                v782 = v501;
                v776 = v499;
                --v511;
              }
              while ( v511 );
              v492 = (_QWORD *)dwBytes;
              v480 = v775;
              v494 = psz;
            }
            v546 = v777;
            v547 = v494 + 8;
            *(_QWORD *)((char *)v777 + v494) = v496;
            v852 = v546;
            v891 = (unsigned __int8 *)(v494 + 8);
            v892 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v893 = 8LL;
            v895 = 160LL;
            v894 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
            v548 = GetProcessHeap();
            v549 = HeapAlloc(v548, 8u, 0x30uLL);
            v7 = 0LL;
            v550 = v549;
            if ( v549 )
            {
              *v549 = v547;
              v551 = GetProcessHeap();
              v552 = HeapAlloc(v551, 8u, v547);
              v7 = 0LL;
              if ( !v552 )
                goto LABEL_717;
              *((_QWORD *)v550 + 1) = v552;
              memcpy_0(v552, v546, v547);
              v550[4] = 160;
              v553 = GetProcessHeap();
              v554 = HeapAlloc(v553, 8u, 0xA0uLL);
              v7 = 0LL;
              if ( !v554 )
                goto LABEL_717;
              *((_QWORD *)v550 + 3) = v554;
              *v554 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v554[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v554[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v554[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v554[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v554[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v554[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v554[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v554[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v554[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              v550[8] = 8;
              v555 = GetProcessHeap();
              v556 = HeapAlloc(v555, 8u, 8uLL);
              v7 = 0LL;
              if ( v556 )
              {
                *((_QWORD *)v550 + 5) = v556;
                v492 = v550;
                *v556 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v493 = 0;
                v550 = 0LL;
              }
              else
              {
LABEL_717:
                v493 = -1073741801;
              }
              if ( v550 )
              {
                v557 = (void *)*((_QWORD *)v550 + 1);
                if ( v557 )
                {
                  v558 = GetProcessHeap();
                  HeapFree(v558, 0, v557);
                  *((_QWORD *)v550 + 1) = 0LL;
                }
                v559 = (void *)*((_QWORD *)v550 + 3);
                if ( v559 )
                {
                  v560 = GetProcessHeap();
                  HeapFree(v560, 0, v559);
                  *((_QWORD *)v550 + 3) = 0LL;
                }
                v561 = (void *)*((_QWORD *)v550 + 5);
                if ( v561 )
                {
                  v562 = GetProcessHeap();
                  HeapFree(v562, 0, v561);
                  *((_QWORD *)v550 + 5) = 0LL;
                }
                v563 = GetProcessHeap();
                HeapFree(v563, 0, v550);
                v7 = 0LL;
              }
            }
            else
            {
              v493 = -1073741801;
            }
            v479 = (int)v796;
            if ( v493 >= 0 )
            {
              v833 = v492;
              v492 = 0LL;
            }
          }
          else
          {
            v493 = -1073741823;
          }
          v564 = v852;
          if ( v852 )
          {
            v565 = GetProcessHeap();
            HeapFree(v565, 0, v564);
            v7 = 0LL;
            v852 = 0LL;
          }
          if ( v492 )
          {
            v566 = (void *)v492[1];
            if ( v566 )
            {
              v567 = GetProcessHeap();
              HeapFree(v567, 0, v566);
              v492[1] = 0LL;
            }
            v568 = (void *)v492[3];
            if ( v568 )
            {
              v569 = GetProcessHeap();
              HeapFree(v569, 0, v568);
              v492[3] = 0LL;
            }
            v570 = (void *)v492[5];
            if ( v570 )
            {
              v571 = GetProcessHeap();
              HeapFree(v571, 0, v570);
              v492[5] = 0LL;
            }
            v572 = GetProcessHeap();
            HeapFree(v572, 0, v492);
            v7 = 0LL;
          }
        }
        else
        {
          v493 = -1073741811;
        }
        v491 = v493 | 0x10000000;
        if ( v491 >= 0 )
        {
          v573 = (const void **)v833;
          LODWORD(uAugend) = 4;
          v574 = RtlUIntAdd(4u, *(_DWORD *)v833, (unsigned int *)&uAugend);
          if ( v574 < 0
            || (v574 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v574 < 0)
            || (v574 = RtlUIntAdd((unsigned int)uAugend, *((_DWORD *)v573 + 4), (unsigned int *)&uAugend), v574 < 0)
            || (v574 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v574 < 0) )
          {
            v575 = v815;
          }
          else
          {
            v574 = RtlUIntAdd((unsigned int)uAugend, *((_DWORD *)v573 + 8), (unsigned int *)&uAugend);
            v575 = v815;
            if ( v574 >= 0 )
              v575 = (unsigned int)uAugend;
            v815 = v575;
          }
          if ( v574 >= 0 )
          {
            v576 = v575;
            v577 = GetProcessHeap();
            v578 = HeapAlloc(v577, 8u, v576);
            v7 = 0LL;
            v579 = v578;
            if ( v578 )
            {
              v580 = *(_DWORD *)v573;
              uAugend = v579;
              *v579 = v580;
              v574 = RtlULongLongAdd((unsigned __int64)v579, 4uLL, (unsigned __int64 *)&uAugend);
              if ( v574 >= 0 )
              {
                memcpy_0(uAugend, v573[1], *(unsigned int *)v573);
                v581 = RtlULongLongAdd((unsigned __int64)uAugend, *(unsigned int *)v573, (unsigned __int64 *)&uAugend);
                v7 = 0LL;
                v574 = v581;
                if ( v581 >= 0 )
                {
                  v582 = (unsigned __int64)uAugend;
                  *uAugend = *((_DWORD *)v573 + 4);
                  v574 = RtlULongLongAdd(v582, 4uLL, (unsigned __int64 *)&uAugend);
                  if ( v574 >= 0 )
                  {
                    memcpy_0(uAugend, v573[3], *((unsigned int *)v573 + 4));
                    v583 = RtlULongLongAdd(
                             (unsigned __int64)uAugend,
                             *((unsigned int *)v573 + 4),
                             (unsigned __int64 *)&uAugend);
                    v7 = 0LL;
                    v574 = v583;
                    if ( v583 >= 0 )
                    {
                      v584 = (unsigned __int64)uAugend;
                      *uAugend = *((_DWORD *)v573 + 8);
                      v574 = RtlULongLongAdd(v584, 4uLL, (unsigned __int64 *)&uAugend);
                      if ( v574 >= 0 )
                      {
                        memcpy_0(uAugend, v573[5], *((unsigned int *)v573 + 8));
                        v585 = RtlULongLongAdd(
                                 (unsigned __int64)uAugend,
                                 *((unsigned int *)v573 + 8),
                                 (unsigned __int64 *)&uAugend);
                        v7 = 0LL;
                        v574 = v585;
                        if ( v585 >= 0 )
                        {
                          v479 = v815;
                          v786 = v579;
                          v579 = 0LL;
                        }
                      }
                    }
                  }
                }
              }
              if ( v579 )
              {
                v586 = GetProcessHeap();
                HeapFree(v586, 0, v579);
                v7 = 0LL;
              }
            }
            else
            {
              v574 = -1073741801;
            }
          }
          v491 = v574 | 0x10000000;
          if ( v491 >= 0 )
          {
            v896 = v7;
            v587 = (unsigned int)v7;
            v838 = (unsigned int)v7;
            v588 = (unsigned int)v7;
            v897 = v7;
            v839 = (unsigned int)v7;
            v816 = 8;
            v589 = RtlUIntAdd(8u, puResult[0], &v816);
            v491 = v589 | 0x10000000;
            if ( v589 >= 0 )
            {
              v591 = (v816 + 7) & 0xFFFFFFF8;
              if ( v591 >= v816 )
              {
                v820 = (v816 + 7) & 0xFFFFFFF8;
                v592 = RtlUIntAdd(v591, v590, &v820);
                v593 = v821;
                v491 = v592;
                if ( v592 >= 0 )
                  v593 = v820;
                v821 = v593;
              }
              else
              {
                v491 = -1073741675;
              }
              if ( v491 < 0 )
                goto LABEL_961;
              if ( v784 == v7 || (unsigned int)v783 <= 1 )
                goto LABEL_772;
              v594 = (unsigned int *)v784;
              uAugend = v784;
              do
              {
                v595 = *v594;
                v491 = RtlULongLongAdd((unsigned __int64)v594, 4uLL, (unsigned __int64 *)&uAugend);
                if ( v491 < 0 )
                  goto LABEL_782;
                v491 = RtlULongLongAdd((unsigned __int64)uAugend, v595, (unsigned __int64 *)&uAugend);
                if ( v491 < 0 )
                  goto LABEL_782;
                v594 = uAugend;
              }
              while ( v596 == -1 );
              v491 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
              if ( v491 < 0 )
              {
LABEL_782:
                v7 = 0LL;
                goto LABEL_783;
              }
              v598 = (unsigned __int8 *)uAugend;
              v587 = v597;
              v838 = v597;
              if ( !v597 )
                v598 = 0LL;
              v7 = 0LL;
              v896 = v598;
LABEL_783:
              if ( v491 < 0 )
                goto LABEL_961;
              if ( (unsigned int)v783 <= 2 )
              {
LABEL_772:
                v491 = -1073741811;
              }
              else
              {
                v599 = (unsigned int *)v784;
                uAugend = v784;
                do
                {
                  v600 = *v599;
                  v491 = RtlULongLongAdd((unsigned __int64)v599, 4uLL, (unsigned __int64 *)&uAugend);
                  if ( v491 < 0 )
                    goto LABEL_793;
                  v491 = RtlULongLongAdd((unsigned __int64)uAugend, v600, (unsigned __int64 *)&uAugend);
                  if ( v491 < 0 )
                    goto LABEL_793;
                  v599 = uAugend;
                }
                while ( (unsigned int)(v602 + 1) < 2 );
                v491 = RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend);
                if ( v491 < 0 )
                {
LABEL_793:
                  v7 = 0LL;
                  goto LABEL_794;
                }
                v604 = (unsigned __int8 *)uAugend;
                v588 = v603;
                v839 = v603;
                if ( !v603 )
                  v604 = 0LL;
                v7 = 0LL;
                v897 = v604;
LABEL_794:
                if ( v491 < 0 )
                  goto LABEL_961;
                LODWORD(uAugend) = 4;
                v491 = RtlUIntAdd(4u, v601, (unsigned int *)&uAugend);
                if ( v491 < 0
                  || (v491 = RtlUIntAdd((unsigned int)uAugend, v605, (unsigned int *)&uAugend), v491 < 0)
                  || (v491 = RtlUIntAdd((unsigned int)uAugend, v587, (unsigned int *)&uAugend), v491 < 0)
                  || (v491 = RtlUIntAdd((unsigned int)uAugend, 4u, (unsigned int *)&uAugend), v491 < 0) )
                {
                  v606 = v822;
                }
                else
                {
                  v491 = RtlUIntAdd((unsigned int)uAugend, v588, (unsigned int *)&uAugend);
                  v606 = v822;
                  if ( v491 >= 0 )
                    v606 = (unsigned int)uAugend;
                  v822 = v606;
                }
                if ( v491 < 0 )
                  goto LABEL_961;
                if ( v606 > 0x400000 )
                {
                  v491 = -2147418113;
                  goto LABEL_961;
                }
                v790 = v606;
              }
            }
            if ( v491 >= 0 )
            {
              v607 = v790;
              v608 = GetProcessHeap();
              v609 = (unsigned int *)HeapAlloc(v608, 8u, v607);
              v7 = 0LL;
              if ( v609 )
              {
                v610 = v609;
                v817 = v609;
                v491 = 0x10000000;
              }
              else
              {
                v610 = (unsigned int *)v817;
                v491 = -805306345;
              }
              if ( v491 >= 0 )
              {
                if ( !v786 || !v610 )
                {
                  v491 = -2147024809;
                  goto LABEL_961;
                }
                v903[0] = v786;
                v905 = v790;
                v904 = v479;
                v903[1] = v610;
                v906 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v613 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v614 = ((__int64 (__fastcall *)(__int64, _QWORD *))v613)(134LL, v903);
                  v612 = v790;
                  v491 = v614 | 0x10000000;
                  if ( v614 >= 0 )
                    v612 = v905;
                  v790 = v612;
                }
                else
                {
                  v611 = GetLastError();
                  v491 = v611;
                  if ( v611 > 0 )
                    v491 = (unsigned __int16)v611 | 0x80070000;
                  if ( v491 >= 0 )
                    v491 = -2147467259;
                  v612 = v790;
                }
                v7 = 0LL;
                if ( v491 == -805306333 )
                {
                  v491 = -2147024774;
                  goto LABEL_961;
                }
                if ( v491 >= 0 )
                {
                  psz = 0LL;
                  LODWORD(uAugend) = 0;
                  v777 = v610;
                  if ( v612 < 4 )
                  {
LABEL_829:
                    v615 = -1073741762;
                    goto LABEL_884;
                  }
                  v616 = *v610;
                  v615 = RtlULongLongAdd((unsigned __int64)v610, 4uLL, (unsigned __int64 *)&v777);
                  if ( v615 < 0 )
                    goto LABEL_884;
                  v618 = v617;
                  v615 = RtlUIntAdd(0, v617, (unsigned int *)&uAugend);
                  if ( v615 < 0 )
                    goto LABEL_884;
                  if ( v619 - (int)uAugend < (unsigned int)v616 )
                    goto LABEL_829;
                  dwBytes = (SIZE_T)v777;
                  v615 = RtlULongLongAdd((unsigned __int64)v777, (unsigned int)v616, (unsigned __int64 *)&v777);
                  if ( v615 < 0 )
                    goto LABEL_884;
                  v615 = RtlUIntAdd((unsigned int)uAugend, v620, (unsigned int *)&uAugend);
                  if ( v615 < 0 )
                    goto LABEL_884;
                  if ( v621 - (int)uAugend < v618 )
                    goto LABEL_829;
                  v622 = *(unsigned int *)v777;
                  v615 = RtlULongLongAdd((unsigned __int64)v777, v618, (unsigned __int64 *)&v777);
                  if ( v615 < 0 )
                    goto LABEL_884;
                  v615 = RtlUIntAdd((unsigned int)uAugend, v623, (unsigned int *)&uAugend);
                  if ( v615 < 0 )
                    goto LABEL_884;
                  if ( v624 - (int)uAugend < (unsigned int)v622 )
                    goto LABEL_829;
                  v796 = v777;
                  v615 = RtlULongLongAdd((unsigned __int64)v777, (unsigned int)v622, (unsigned __int64 *)&v777);
                  if ( v615 < 0 )
                    goto LABEL_884;
                  v615 = RtlUIntAdd((unsigned int)uAugend, v625, (unsigned int *)&uAugend);
                  if ( v615 < 0 )
                    goto LABEL_884;
                  if ( v626 - (int)uAugend < v618 )
                    goto LABEL_829;
                  v627 = *(unsigned int *)v777;
                  v615 = RtlULongLongAdd((unsigned __int64)v777, 4uLL, (unsigned __int64 *)&v777);
                  if ( v615 < 0 )
                    goto LABEL_884;
                  v615 = RtlUIntAdd((unsigned int)uAugend, v628, (unsigned int *)&uAugend);
                  if ( v615 < 0 )
                    goto LABEL_884;
                  if ( v629 - (int)uAugend < (unsigned int)v627 )
                    goto LABEL_829;
                  v615 = RtlUIntAdd((unsigned int)uAugend, v627, (unsigned int *)&uAugend);
                  if ( v615 < 0 )
                  {
LABEL_884:
                    v491 = v615 | 0x10000000;
                    if ( v491 < 0 )
                      goto LABEL_961;
                    v819 = v7;
                    v658 = v7;
                    v866 = (SIZE_T)v7;
                    if ( !v480
                      || (v659 = (unsigned __int8 *)v480[1], (v796 = v659) == 0LL)
                      || *(_DWORD *)v480 == (_DWORD)v7 )
                    {
                      v491 = -805306355;
                      goto LABEL_925;
                    }
                    v660 = *(unsigned int *)v480;
                    puResult[0] = (unsigned int)v7;
                    if ( v660 )
                    {
                      v661 = v660 - 8;
                      v777 = (void *)v661;
                      v662 = (unsigned __int8 *)DirectUI::HAlloc(v661);
                      v7 = 0LL;
                      psz = (unsigned __int64)v662;
                      v663 = v662;
                      if ( v662 )
                      {
                        v664 = 0;
                        LOBYTE(uAugend) = 0;
                        v665 = v659;
                        v666 = v662;
                        v667 = v661 & 7;
                        if ( (v661 & 7) != 0 )
                        {
                          v916 = -1;
                          v668 = 0;
                          v779 = 0;
                          v669 = 0;
                          v803 = 0;
                          v670 = 0;
                          v671 = 56;
                          do
                          {
                            v672 = *v665;
                            if ( v670 >= 4 )
                              v668 |= v672 << v671;
                            else
                              v669 |= v672 << (v671 - 32);
                            ++v670;
                            v671 -= 8;
                            ++v665;
                          }
                          while ( v670 < v667 );
                          v480 = v775;
                          v803 = v668;
                          v673 = v669 ^ 0x92F65A5;
                          v674 = v803 ^ 0x699A899C;
                          v779 = v669 ^ 0x92F65A5;
                          v675 = 0;
                          v916 = v803 ^ 0x699A899C;
                          if ( (v661 & 7) != 0 )
                          {
                            do
                            {
                              if ( v675 >= 4 )
                              {
                                v674 = __ROL4__(v674, 8);
                                *v666 = v674;
                              }
                              else
                              {
                                v673 = __ROL4__(v673, 8);
                                *v666 = v673;
                              }
                              ++v675;
                              ++v666;
                            }
                            while ( v675 < v667 );
                            v673 = v779;
                            v674 = v916;
                          }
                          v676 = v667 - 4;
                          if ( v667 - 4 <= 0 )
                          {
                            v916 = 0;
                            v677 = 0;
                            if ( v676 < 0 )
                            {
                              v673 = v673 >> (-8 * v676) << (-8 * v676);
                              v779 = v673;
                            }
                          }
                          else
                          {
                            v677 = v674 >> (8 * (4 - v676)) << (8 * (4 - v676));
                            v916 = v677;
                          }
                        }
                        else
                        {
                          v669 = 0;
                          v916 = 0;
                          v677 = 0;
                          v779 = 0;
                          v673 = 0;
                        }
                        v678 = v661 >> 3;
                        if ( v661 >> 3 )
                        {
                          v679 = v803;
                          v680 = v666 + 7;
                          v681 = v665 + 2;
                          v682 = v678;
                          do
                          {
                            v683 = *(v681 - 1) | (*(v681 - 2) << 8);
                            v684 = v681[2] << 8;
                            v685 = *v681;
                            v681 += 8;
                            v686 = *(v681 - 7) | ((v685 | (v683 << 8)) << 8);
                            v687 = v686 ^ v673;
                            v688 = *(v681 - 3) | ((*(v681 - 4) | ((*(v681 - 5) | v684) << 8)) << 8);
                            v689 = v677 ^ v688 ^ v687 ^ 0xAC987321;
                            v690 = (__ROL4__(v689, 10) + 4991 * __ROL4__(v689 + 1419157410, 5)) ^ v687;
                            v691 = (43881 * __ROR4__(v690 + 133239679, 9) - __ROL4__(v690, 2)) ^ v689;
                            v692 = (24670 * v691 - (v691 >> 13) - 123127970) ^ v690;
                            v693 = (2033 * __ROL4__(v692 ^ 0xAB69, 6) - __ROL4__(v692, 2)) ^ v691;
                            v694 = (133239679 - (v693 ^ 0xAB69605E)) ^ v692;
                            v695 = (43881 * (v694 ^ 0x137F)) ^ __ROR4__(v694, 6) ^ v693;
                            v696 = (__ROL4__(v695, 2) + 24670 * __ROR4__(v695 + 133239679, 15)) ^ v694;
                            v697 = (2033 * __ROR4__(v696 + 1419157410, 14) - __ROL4__(v696, 8)) ^ v695;
                            v698 = __ROR4__(v697, 10) ^ (4991 * __ROR4__(v697 ^ 0xAB69605E, 12)) ^ v696;
                            v699 = (v698 >> 10) ^ (43881 * (v698 ^ 0x7F1)) ^ v697;
                            v700 = (2033 * (__ROR4__(~v699, 5) + 24670)) ^ v698;
                            v701 = v699 ^ (v700 - 2033) ^ 0xAB69605E;
                            v702 = ((v701 >> 2) + 4991 * __ROL4__(v699 ^ (v700 - 2033) ^ 0xAB6967AF, 2)) ^ v700;
                            v703 = (__ROL4__(v702, 7) + 43881 * __ROR4__(v702 - 133239679, 6)) ^ v701;
                            v704 = (24670 * (v703 ^ 0x137F) + __ROR4__(v703, 9)) ^ v702;
                            v705 = (__ROL4__(v704, 7) + 2033 * __ROL4__(v704 ^ 0xAB69, 5)) ^ v703;
                            v706 = v704 ^ v705 ^ 0xAC987321;
                            v707 = (4991 * (__ROR4__(v706, 3) - 43881)) ^ v705;
                            v708 = (24670 * __ROR4__(v707 - 133239679, 1) - __ROR4__(v707, 6)) ^ v706;
                            v709 = (__ROL4__(v708, 14) + 2033 * __ROL4__(v708 - 1419157410, 3)) ^ v707;
                            v710 = (4991 * __ROL4__(v709 - 1419157410, 15) - __ROR4__(v709, 14)) ^ v708;
                            v711 = (v710 >> 3) ^ (43881 * (v710 ^ 0x605E)) ^ v709;
                            v916 = v679 ^ v711;
                            v679 = v688;
                            v712 = v669 ^ __ROL4__(v711, 2) ^ (24670 * __ROL4__(v711 ^ 0x7F1137F, 4));
                            v669 = v686;
                            v779 = v712 ^ v710;
                            *(v680 - 4) = v712 ^ v710;
                            v779 = __ROR4__(v779, 8);
                            *v680 = v916;
                            v680 += 8;
                            v916 = __ROR4__(v916, 8);
                            *(v680 - 13) = v779;
                            v779 = __ROR4__(v779, 8);
                            *(v680 - 9) = v916;
                            v916 = __ROR4__(v916, 8);
                            *(v680 - 14) = v779;
                            v779 = __ROR4__(v779, 8);
                            *(v680 - 10) = v916;
                            v916 = __ROR4__(v916, 8);
                            *(v680 - 15) = v779;
                            *(v680 - 11) = v916;
                            v673 = __ROR4__(v779, 8);
                            v677 = __ROR4__(v916, 8);
                            v779 = v673;
                            v916 = v677;
                            --v682;
                          }
                          while ( v682 );
                          v664 = (unsigned __int8)uAugend;
                          v663 = (unsigned __int8 *)psz;
                          v661 = (SIZE_T)v777;
                          v480 = v775;
                          v659 = (unsigned __int8 *)v796;
                        }
                        v7 = 0LL;
                        for ( k = 0LL; k < v661; ++k )
                          v664 ^= v663[k];
                        if ( v664 == *(_QWORD *)&v659[v661] )
                        {
                          v714 = puResult[0];
                          v658 = v663;
                          v819 = v663;
                          v663 = 0LL;
                          v866 = v661;
                        }
                        else
                        {
                          v658 = v819;
                          v714 = -1073425151;
                        }
                        if ( v663 )
                        {
                          DirectUI::HFree(v663);
                          v658 = v819;
                          v7 = 0LL;
                        }
                        if ( v714 >= 0 )
                        {
                          v491 = 0x10000000;
                          v804.m_p = v658;
                          v658 = 0LL;
                          v799 = v866;
                          v819 = 0LL;
                          goto LABEL_923;
                        }
                      }
                      else
                      {
                        v658 = v819;
                      }
                    }
                    v491 = -805306367;
LABEL_923:
                    if ( v658 )
                    {
                      v715 = GetProcessHeap();
                      HeapFree(v715, 0, v658);
                      v7 = 0LL;
                      v819 = 0LL;
                    }
LABEL_925:
                    if ( v491 < 0 )
                      goto LABEL_961;
                    v716 = v804.m_p;
                    LODWORD(uAugend) = (_DWORD)v7;
                    v775 = v804.m_p;
                    if ( v799 >= 4 )
                    {
                      LODWORD(v796) = *(_DWORD *)v804.m_p;
                      v718 = RtlULongLongAdd((unsigned __int64)v804.m_p, 4uLL, (unsigned __int64 *)&v775);
                      if ( v718 < 0 )
                        goto LABEL_960;
                      v718 = RtlUIntAdd(0, v717, (unsigned int *)&uAugend);
                      if ( v718 < 0 )
                        goto LABEL_960;
                      if ( v799 - (unsigned int)uAugend >= v720 )
                      {
                        v721 = *(unsigned int *)v775;
                        v718 = RtlULongLongAdd((unsigned __int64)v775, v719, (unsigned __int64 *)&v775);
                        if ( v718 < 0 )
                          goto LABEL_960;
                        v718 = RtlUIntAdd((unsigned int)uAugend, v722, (unsigned int *)&uAugend);
                        if ( v718 < 0 )
                          goto LABEL_960;
                        if ( v799 - (unsigned int)uAugend >= (unsigned int)v721 )
                        {
                          v718 = RtlUIntAdd((unsigned int)uAugend, v721, (unsigned int *)&uAugend);
                          if ( v718 < 0 )
                            goto LABEL_960;
                          v724 = v775;
                          if ( &v716[v799] >= (unsigned __int8 *)((char *)v775 + v721)
                            && v799 + v716 - (_BYTE *)v775 - v721 < 8 )
                          {
                            v775 = v723;
                            v725 = v723;
                            LODWORD(uAugend) = (_DWORD)v723;
                            v718 = (int)v723;
                            if ( !v724 )
                            {
LABEL_949:
                              if ( (_DWORD)v721 )
                              {
                                v732 = GetProcessHeap();
                                v725 = HeapAlloc(v732, 8u, v721);
                                if ( !v725 )
                                {
                                  v718 = -1073741801;
                                  goto LABEL_957;
                                }
                                v718 = 0;
                              }
                              if ( v724 )
                                memcpy_0(v725, v724, v721);
                              v830 = __PAIR64__(v721, (unsigned int)uAugend);
                              v831 = v725;
LABEL_957:
                              if ( v718 < 0 || (_DWORD)v796 == (_DWORD)v830 )
                                goto LABEL_960;
                              goto LABEL_959;
                            }
                            v718 = RtlULongLongAdd((unsigned __int64)v724, (unsigned int)v721, &dwBytes);
                            if ( v718 < 0 )
                              goto LABEL_957;
                            v727 = dwBytes;
                            if ( (unsigned __int64)v724 < dwBytes )
                            {
                              do
                              {
                                v718 = RtlULongLongAdd(v726, 4uLL, &dwBytes);
                                if ( v718 < 0 )
                                  goto LABEL_960;
                                if ( dwBytes > v727 )
                                  goto LABEL_952;
                                v729 = RtlUIntAdd(4u, *v728, puResult);
                                v718 = v729;
                                if ( v729 >= 0 )
                                  v731 = puResult[0];
                                v840 = v731;
                                if ( v729 < 0 )
                                  goto LABEL_960;
                                v718 = RtlULongLongAdd(v730, v731, &psz);
                                if ( v718 < 0 )
                                  goto LABEL_960;
                                v726 = psz;
                                if ( psz > v727 )
                                  goto LABEL_952;
                                LODWORD(uAugend) = (_DWORD)uAugend + 1;
                              }
                              while ( psz < v727 );
                            }
                            if ( v726 == v727 )
                            {
                              v725 = v775;
                              goto LABEL_949;
                            }
LABEL_952:
                            v718 = -1073741811;
LABEL_960:
                            v491 = v718 | 0x10000000;
                            v7 = 0LL;
                            goto LABEL_961;
                          }
                        }
                      }
                    }
LABEL_959:
                    v718 = -1073741762;
                    goto LABEL_960;
                  }
                  if ( v630 != (_DWORD)uAugend || (unsigned int)(v616 + v627 + v622) + 12LL != v630 )
                    goto LABEL_829;
                  v631 = GetProcessHeap();
                  v632 = HeapAlloc(v631, 8u, 0x30uLL);
                  v7 = 0LL;
                  v633 = (unsigned __int64)v632;
                  if ( !v632 )
                  {
                    v615 = -1073741801;
LABEL_872:
                    if ( v615 >= 0 )
                      v480 = (_QWORD *)psz;
                    v775 = v480;
                    v650 = 0LL;
                    if ( v615 < 0 )
                      v650 = (_QWORD *)psz;
                    if ( v650 )
                    {
                      v651 = (void *)v650[1];
                      if ( v651 )
                      {
                        v652 = GetProcessHeap();
                        HeapFree(v652, 0, v651);
                        v650[1] = 0LL;
                      }
                      v653 = (void *)v650[3];
                      if ( v653 )
                      {
                        v654 = GetProcessHeap();
                        HeapFree(v654, 0, v653);
                        v650[3] = 0LL;
                      }
                      v655 = (void *)v650[5];
                      if ( v655 )
                      {
                        v656 = GetProcessHeap();
                        HeapFree(v656, 0, v655);
                        v650[5] = 0LL;
                      }
                      v657 = GetProcessHeap();
                      HeapFree(v657, 0, v650);
                      v7 = 0LL;
                    }
                    goto LABEL_884;
                  }
                  v634 = (const void *)dwBytes;
                  if ( dwBytes )
                  {
                    *(_DWORD *)v632 = v616;
                    v635 = GetProcessHeap();
                    v636 = HeapAlloc(v635, 8u, v616);
                    v7 = 0LL;
                    if ( !v636 )
                    {
LABEL_852:
                      v615 = -1073741801;
                      goto LABEL_864;
                    }
                    *(_QWORD *)(v633 + 8) = v636;
                    memcpy_0(v636, v634, v616);
                    v7 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)v632 = 0;
                    v632[1] = 0LL;
                  }
                  v637 = v796;
                  if ( v796 )
                  {
                    *(_DWORD *)(v633 + 16) = v622;
                    v638 = GetProcessHeap();
                    v639 = HeapAlloc(v638, 8u, v622);
                    v7 = 0LL;
                    if ( !v639 )
                      goto LABEL_852;
                    *(_QWORD *)(v633 + 24) = v639;
                    memcpy_0(v639, v637, v622);
                    v7 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)(v633 + 16) = 0;
                    *(_QWORD *)(v633 + 24) = 0LL;
                  }
                  v640 = v777;
                  if ( v777 )
                  {
                    *(_DWORD *)(v633 + 32) = v627;
                    v641 = GetProcessHeap();
                    v642 = HeapAlloc(v641, 8u, v627);
                    v7 = 0LL;
                    if ( !v642 )
                      goto LABEL_852;
                    *(_QWORD *)(v633 + 40) = v642;
                    memcpy_0(v642, v640, v627);
                    v7 = 0LL;
                  }
                  else
                  {
                    *(_DWORD *)(v633 + 32) = 0;
                    *(_QWORD *)(v633 + 40) = 0LL;
                  }
                  psz = v633;
                  v615 = 0;
                  v633 = 0LL;
LABEL_864:
                  if ( v633 )
                  {
                    v643 = *(void **)(v633 + 8);
                    if ( v643 )
                    {
                      v644 = GetProcessHeap();
                      HeapFree(v644, 0, v643);
                      *(_QWORD *)(v633 + 8) = 0LL;
                    }
                    v645 = *(void **)(v633 + 24);
                    if ( v645 )
                    {
                      v646 = GetProcessHeap();
                      HeapFree(v646, 0, v645);
                      *(_QWORD *)(v633 + 24) = 0LL;
                    }
                    v647 = *(void **)(v633 + 40);
                    if ( v647 )
                    {
                      v648 = GetProcessHeap();
                      HeapFree(v648, 0, v647);
                      *(_QWORD *)(v633 + 40) = 0LL;
                    }
                    v649 = GetProcessHeap();
                    HeapFree(v649, 0, (LPVOID)v633);
                    v7 = 0LL;
                  }
                  goto LABEL_872;
                }
              }
            }
          }
        }
      }
LABEL_961:
      v733 = v780;
      if ( v780 )
      {
        v734 = GetProcessHeap();
        HeapFree(v734, 0, v733);
        v7 = 0LL;
      }
      v735 = v833;
      if ( v833 )
      {
        v736 = (void *)*((_QWORD *)v833 + 1);
        if ( v736 )
        {
          v737 = GetProcessHeap();
          HeapFree(v737, 0, v736);
          v735[1] = 0LL;
        }
        v738 = (void *)v735[3];
        if ( v738 )
        {
          v739 = GetProcessHeap();
          HeapFree(v739, 0, v738);
          v735[3] = 0LL;
        }
        v740 = (void *)v735[5];
        if ( v740 )
        {
          v741 = GetProcessHeap();
          HeapFree(v741, 0, v740);
          v735[5] = 0LL;
        }
        v742 = GetProcessHeap();
        HeapFree(v742, 0, v735);
        v7 = 0LL;
        v833 = 0LL;
      }
      v743 = v786;
      if ( v786 )
      {
        v744 = GetProcessHeap();
        HeapFree(v744, 0, v743);
        v7 = 0LL;
      }
      v745 = v817;
      if ( v817 )
      {
        v746 = GetProcessHeap();
        HeapFree(v746, 0, v745);
        v7 = 0LL;
      }
      if ( v480 )
      {
        v747 = (void *)v480[1];
        if ( v747 )
        {
          v748 = GetProcessHeap();
          HeapFree(v748, 0, v747);
          v480[1] = 0LL;
        }
        v749 = (void *)v480[3];
        if ( v749 )
        {
          v750 = GetProcessHeap();
          HeapFree(v750, 0, v749);
          v480[3] = 0LL;
        }
        v751 = (void *)v480[5];
        if ( v751 )
        {
          v752 = GetProcessHeap();
          HeapFree(v752, 0, v751);
          v480[5] = 0LL;
        }
        v753 = GetProcessHeap();
        HeapFree(v753, 0, v480);
        v7 = 0LL;
      }
      v754 = v804.m_p;
      if ( v804.m_p )
      {
        v755 = GetProcessHeap();
        HeapFree(v755, 0, v754);
        v7 = 0LL;
      }
      if ( v491 >= 0 )
      {
        if ( (_DWORD)v830 )
        {
          v756 = (unsigned int *)v831;
          if ( v831 )
          {
            uAugend = v831;
            if ( (int)RtlULongLongAdd((unsigned __int64)v831, 4uLL, (unsigned __int64 *)&uAugend) < 0 )
              goto LABEL_1005;
            v759 = uAugend;
            v900 = v758;
            if ( !v758 )
              v759 = 0LL;
            v912 = v759;
            if ( v758 != 4 )
            {
LABEL_1005:
              v102 = v771;
              v7 = 0LL;
              v103 = v785;
              goto LABEL_1008;
            }
            v841 = *v759;
            v7 = 0LL;
            if ( v841 >= 0 && v757 > 1 )
            {
              for ( uAugend = v756;
                    (int)RtlULongLongAdd((unsigned __int64)v756, 4uLL, (unsigned __int64 *)&uAugend) >= 0
                 && (int)RtlULongLongAdd((unsigned __int64)uAugend, *v756, (unsigned __int64 *)&uAugend) >= 0;
                    v756 = uAugend )
              {
                if ( v760 != -1 )
                {
                  if ( (int)RtlULongLongAdd((unsigned __int64)uAugend, 4uLL, (unsigned __int64 *)&uAugend) >= 0 )
                  {
                    v762 = (unsigned __int8 *)uAugend;
                    v899 = v761;
                    if ( !v761 )
                      v762 = v7;
                    v911 = v762;
                    if ( v761 == 8 )
                      v913 = *(_QWORD *)v762;
                  }
                  break;
                }
              }
            }
          }
        }
      }
      v102 = v771;
      v103 = v785;
      goto LABEL_1008;
    }
    v469 = (unsigned int *)v784;
    v786 = v784;
    v470 = 0;
    if ( v120 )
    {
      while ( (int)RtlUIntAdd(4u, *v469, (unsigned int *)&uAugend) >= 0 )
      {
        v836 = (int)uAugend;
        v472 = RtlULongLongAdd(v471, (unsigned int)uAugend, (unsigned __int64 *)&v786);
        v7 = 0LL;
        if ( v472 < 0 )
          goto LABEL_1007;
        v469 = (unsigned int *)v786;
        if ( ++v470 >= v473 )
          goto LABEL_670;
      }
    }
    else
    {
LABEL_670:
      if ( (int)RtlULongLongAdd((unsigned __int64)v469, 4uLL, &pullResult) >= 0
        && v474 + 3 <= (_DWORD *)((char *)v784 + HIDWORD(v783)) )
      {
        v475 = (_QWORD *)pullResult;
        *v474 = 8;
        *v475 = v890;
        LODWORD(v783) = v783 + 1;
        goto LABEL_673;
      }
    }
    goto LABEL_1006;
  }
  if ( (int)RtlUIntAdd(4u, v107, (unsigned int *)&uAugend) >= 0 )
  {
    v834 = (int)uAugend;
    if ( (int)RtlUIntAdd(HIDWORD(v783), (unsigned int)uAugend, (unsigned int *)&v783 + 1) >= 0 )
    {
      v120 = v783 + 1;
      LODWORD(v783) = v783 + 1;
      goto LABEL_648;
    }
  }
LABEL_1007:
  v102 = v106;
LABEL_1008:
  v783 = 0LL;
  v763 = v784;
  if ( v784 )
  {
    v764 = GetProcessHeap();
    HeapFree(v764, 0, v763);
    v7 = 0LL;
    v784 = 0LL;
  }
  v830 = 0LL;
  v765 = v831;
  if ( v831 )
  {
    v766 = GetProcessHeap();
    HeapFree(v766, 0, v765);
    v7 = 0LL;
    v831 = 0LL;
  }
  if ( v102 )
  {
    v767 = GetProcessHeap();
    HeapFree(v767, 0, v102);
    v7 = 0LL;
  }
  if ( v103 )
  {
    v768 = GetProcessHeap();
    HeapFree(v768, 0, v103);
    v7 = 0LL;
  }
LABEL_1016:
  v2 = v825;
  v871 = v824;
  v853.m_p = (unsigned __int8 *)m_p;
  v804.m_p = v7;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v804);
  if ( v1 >= 0 && v2 == 4 )
    cloudSkuEnabledValue = *(_DWORD *)v853.m_p;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v853);
  return cloudSkuEnabledValue == 1;
}
